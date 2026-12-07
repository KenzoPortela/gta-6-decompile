#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_14032a9b0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/text/text_1403def00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e2000.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_140a32350.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/peds/peds_140a36800.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4e450.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a505e0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a511f0.h"
#include "americas/src/sub_story/game/camera/camera_140a51e90.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/control/control_140bba290.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/task/ai_140fa44d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/network/network_14172ce30.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/peds/peds_141c39130.h"
#include "americas/src/sub_story/game/system/system_141d131f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7140.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7250.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/renderer/renderer_142109db0.h"
#include "americas/src/sub_story/game/network/network_14210aa40.h"
#include "americas/src/sub_story/game/task/ai_142648bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cef4c0.h"
#include "americas/src/sub_story/game/peds/peds_142d598a0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7fdd0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8870.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c88f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143600310.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_143c77900.h"
#include "americas/src/sub_story/game/physics/physics_144678570.h"
#include "americas/src/sub_story/game/physics/physics_1446788d0.h"
#include "americas/src/sub_story/game/physics/physics_14467c410.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce510.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/vfx/vfx_14525b5b0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/audio/audio_1453485c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/physics/physics_145450f30.h"
#include "americas/src/sub_story/game/physics/physics_1454510c0.h"
#include "americas/src/sub_story/game/task/ai_1454511d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e7d90.h"
#include "americas/src/sub_story/game/animation/animation_1456e7de0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/audio/audio_1456e9440.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458be360.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

int32_t sub_140a36880(struct class_14665a4f0 *a1)
{
    uint64_t v1;

    v1 = sub_140a3b1d0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_140a42280(a1, 28);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_140a368b0(struct class_14665a4f0 *a1, uint8_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4;
    struct s_1452dfc40_1 *v3;
    uint8_t local_1a;
    uint8_t local_19;

    local_1a = 0;
    local_19 = 0;
    v1 = sub_140a38ed0(a1, &local_1a, &local_19, a3, a4, a2);
    if (__builtin_expect(!!(local_19 != 0), 1)) {
        v2 = 0x400000000;
    } else {
        if (local_1a != 1) {
            return v1;
        }
        v3 = (struct s_1452dfc40_1 *)sub_1456e8780(a1);
        if (v3 == NULL) {
            return (uint64_t)(uint32_t)v1;
        }
        ((void (*)(FD_ANYARGS))sub_1456e7de0)(a1, v3,   &v4);
        v2 = 0x200000000000;
        v1 = (v4 & 0xffffffffffffff00) | 1;
    }
    a1->f0x9f8_64 = a1->f0x9f8_64 | v2;
    return v1;
}

int32_t sub_140a36940(struct class_14665a4f0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_140a36770(v1) != 0) {
        return 0;
    }
    if ((int8_t)a1->f0x9fd_8 < 0) {
        sub_140a42280(a1, 4);
        a1->f0x9fd_8 = a1->f0x9fd_8 & 0x7f;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140a36a00(v1) == 0), 1)) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)sub_140a37150(a1, 0, 1) != 0), 1)) {
                return v2;
            }
            if ((uint8_t)sub_140a36a20(a1) != 0) {
                sub_140a42280(a1, 26);
                return v2;
            }
            return sub_140a36d80(a1);
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
            return 0;
        }
        sub_140a42280(a1, 5);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_140a36a00(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)sub_140a394a0(a1) & 4) >> 2;
    return v1;
}

int32_t sub_140a36a20(struct class_14665a4f0 *a1)
{
    uint64_t rsi;
    struct s_140a36a20_32 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint32_t v6;

    if (__builtin_expect(!!((uint8_t)sub_140a36ab0(a1) != 0), 0)) {
        v1 = (struct s_140a36a20_32 *)a1->f0x10_64;
        v2 = sub_14526f740(v1);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
        } else if ((*(uint8_t *)(v2 + 52) & 0x40) != 0) {
            rsi = 0;
            v3 = 1;
        } else {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v2 + 65) & 2) != 0) {
                v3 = 1;
            } else {
                if ((*(uint8_t *)(v2 + 60) & 0x40) != 0) {
                    v4 = sub_144684450(v1->f0x9c_32);
                    if ((uint8_t)v4 == 0) {
                        v3 = 1;
                        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & v3);
                    }
                }
                if ((*(uint8_t *)(v2 + 48) & 0x10) != 0) {
                    v5 = sub_144684560(a1, v1);
                    v3 = 1;
                    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                        v3 = 0;
                    }
                } else {
                    v3 = 0;
                }
            }
        }
        v6 = (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & v3);
    } else {
        v6 = 0;
    }
    return v6;
}

int32_t sub_140a36ab0(struct class_14665a4f0 *a1)
{
    struct s_140a36ab0_32 *v1;
    uint32_t v2;
    struct s_140a36ab0_33 *v3;
    uint16_t v4;
    struct s_140a36ab0_34 *v5;
    struct s_144f02e30_0 *v6;
    struct s_140a36ab0_35 *v7;
    void *v8;
    uint64_t v9, v10;

    v1 = (struct s_140a36ab0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a36ab0_33 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            if ((uint8_t)sub_144684990(a1) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            return sub_14501bf10(v3);
        }
    }
    v5 = (struct s_140a36ab0_34 *)sub_14526f740(v1);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x34_8 & 0x40) != 0), 1)) {
        return 0;
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v6 != NULL) {
        v7 = (struct s_140a36ab0_35 *)sub_144f02e30(v6, 0);
        if (v7 != NULL) {
            v8 = (void *)v7->f0x1250_64;
            if (v8 != NULL) {
                v9 = VCALL(v8, 3)(v8, v1);
                v10 = 1;
                return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
            }
        }
    }
    v10 = 0;
    v9 = 0;
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
}

int32_t sub_140a36b80(struct class_14665a4f0 *a1, uint8_t a2)
{
    struct s_140a36b80_32 *v1, *v6;
    uint32_t v2, v8, v9, v10;
    struct s_140a36b80_34 *v3;
    uint8_t v4;
    bool v5;
    uint64_t v7, v11;

    v1 = (struct s_140a36b80_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v3 = (struct s_140a36b80_34 *)sub_144f200a0(v2);
    v4 = 1;
    v5 = v3 == NULL;
    if (v5) {
        v6 = v1;
    } else {
        v7 = sub_144f3aef0(v3->f0x9c_32);
        if (v7 == 0) {
            v6 = v1;
        } else {
            v8 = *(uint32_u *)&g_14abbef40;
            v9 = v8 - (uint32_t)sub_1450e52e0(((void *)(v7 + 16)), 57);
            v6 = (struct s_140a36b80_32 *)a1->f0x10_64;
            v4 = v9 >= *(uint32_u *)&g_149e406d8;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a36c60(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32) != 0), 0)) {
        v10 = a1->f0xd0_32 & 0x1fc0000;
        if (v10 == 0x500000) {
            return 0;
        }
        if (v4 != 0) {
            if (a2 == 0) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            }
            v11 = (sub_140a42280(a1, 21) & 0xffffffffffffff00) | 1;
            return v11;
        }
    }
    if (__builtin_expect(!!(v5), 0)) {
        return 0;
    }
    v11 = sub_140a36cc0(v1, v3);
    if (__builtin_expect(!!((a2 & (uint8_t)v11) == 1), 0)) {
        v11 = (sub_140a42280(a1, 21) & 0xffffffffffffff00) | 1;
    }
    return v11;
}

int8_t sub_140a36c60(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_140a36c60_32 *v1;
    struct s_140a36c60_33 *v2;
    void *v3;

    v1 = (struct s_140a36c60_32 *)sub_140a394e0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x118_16 != 0) {
        v2 = ((struct s_140a36c60_33 *)(*(ptr_u *)v1->f0x110_64));
        if (v2 != NULL && (*(uint32_u *)(v2->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    v3 = (void *)v1->f0x10_64;
    if (*(int8_t *)(((char *)(v3)) + 842) < 0) {
        return 1;
    }
    return (*(uint8_t *)(((char *)(v3)) + 850) & 0x20) >> 5;
}

int32_t sub_140a36cc0(struct s_140a36cc0_0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_140a36cc0_32 *v3;

    v1 = sub_144ef6280(a1->f0x9c_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v1 + 27) & 2) != 0 || (*(uint8_t *)(v1 + 167) & 2) != 0) {
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v3 = (struct s_140a36cc0_32 *)sub_140a36d40(((struct s_140a36d40_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), a2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_1456e7d90(v3->f0x4_32, v3->f0x20_64, a1) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            return v2;
        }
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    return v2;
}

void *sub_140a36d40(struct s_140a36d40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1400_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        a1 = NULL;
        return (void *)a1;
    }
    v2 = v1;
    for (;;) {
        v3 = a1->f0x278_64;
        if (v3 != 0 && v3 == (uint64_t)a2) break;
        if (v2 == 1) {
            a1 = NULL;
            return (void *)a1;
        }
        a1 = ((struct s_140a36d40_0 *)(((char *)((void *)a1)) + 640));
        v2 = v2 - 1;
    }
    return (void *)a1;
}

int8_t sub_140a36d80(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    struct s_141d131f0_2 *v2;
    struct s_141d131f0_1 *v3;
    struct s_140a36d80_33 *v4;
    struct s_142e823d0_0 *v5;

    if (*(uint8_t *)&g_14a95055c != 1) {
        return 0;
    }
    if (*(uint8_t *)&g_14a95055f == 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_141d131f0_2 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141d131f0_1 *)a1->f0x10_64;
    v4 = (struct s_140a36d80_33 *)sub_14526f740(v3);
    if (v4 != NULL && (v4->f0x34_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14210aa40(a1, v3, v2) != 0) {
        sub_140a42280(a1, 7);
        return 1;
    }
    if ((uint8_t)sub_141d131f0(a1, v3, v2) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v5 = (struct s_142e823d0_0 *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
        if (v5 != NULL) {
            sub_142e823d0(v5, v3);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    }
    return 0;
}

__regs_t sub_140a36e70(struct class_14665a4f0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4, v5, v6, v8, v9;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    bool v3;
    float v7, v20;
    uint32_t v21;
    uint64_t local_8;

    local_8 = rsi;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_140a3ce70)(a1, 0, 0,   &v2);
    v3 = (uint32_t)v1 == 54;
    if (v3) {
        return __regs(  (v1 & 0xffffffffffffff00) | (uint8_t)v3,   v2);
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = v4 >> 32;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + v5;
    *(uint64_u *)&g_146df5b88 = v6;
    if ((uint32_t)(v1 - 34) > 4) {
        v7 = (float)(int32_t)((uint32_t)v6 & 0x7fff);
        v8 = (uint32_t)(v1 - 1);
        v9 = *(int32_u *)(g_14676b890 + (v8 << 2)) + (uint64_t)g_14676b890;
        switch (v8) {
        case 0: case 1: case 3: case 5: case 6: case 7: case 11: case 16: case 19: case 21: case 22: case 39: case 40: case 41: case 43: case 49: case 52:
            v10 = 0;
            break;
        case 2: case 33: case 34: case 35: case 36: case 37:
            v11 = 0x3a7001e0;
            v10 = insert128(v11, as_u32(f32_fma(v7, as_f32((uint32_t)v11), 20.0f)), 0, 32);
            break;
        case 4: case 25:
            v12 = 0x39a00140;
            v10 = insert128(v12, as_u32(f32_fma(v7, as_f32((uint32_t)v12), 10.0f)), 0, 32);
            break;
        case 8:
            v10 = insert128(__clobbered_xmm1, as_u32(v7 * 0.00015259255f), 0, 32);
            break;
        case 9:
            v10 = insert128(__clobbered_xmm1, as_u32(v7 * 0.00015259255f), 0, 32);
            break;
        case 10:
            v10 = insert128(__clobbered_xmm1, as_u32(v7 * 0.00015259255f), 0, 32);
            break;
        case 12:
            v10 = insert128(__clobbered_xmm1, as_u32(v7 * 9.155553e-5f), 0, 32);
            break;
        case 13:
            v10 = insert128(__clobbered_xmm1, as_u32(v7 * 0.0003051851f), 0, 32);
            break;
        case 14:
            v10 = insert128(__clobbered_xmm1, as_u32(v7 * 0.0003051851f), 0, 32);
            break;
        case 15: case 31: case 32:
            v13 = 0x3a7001e0;
            v10 = insert128(v13, as_u32(f32_fma(v7, as_f32((uint32_t)v13), 10.0f)), 0, 32);
            break;
        case 17:
            v14 = 0x39a00140;
            v10 = insert128(v14, as_u32(f32_fma(v7, as_f32((uint32_t)v14), 5.0f)), 0, 32);
            break;
        case 18: case 44:
            v15 = 0x3aa00140;
            v10 = insert128(v15, as_u32(f32_fma(v7, as_f32((uint32_t)v15), 20.0f)), 0, 32);
            break;
        case 20: case 38:
            v16 = 0x39200140;
            v10 = insert128(v16, as_u32(f32_fma(v7, as_f32((uint32_t)v16), 5.0f)), 0, 32);
            break;
        case 23: case 24: case 45: case 46:
            v10 = insert128(0x39200140, as_u32(f32_fma(v7, 0.00015259255f, 3.0f)), 0, 32);
            break;
        case 26: case 27:
            v17 = 0x39000100;
            v10 = insert128(v17, as_u32(f32_fma(v7, as_f32((uint32_t)v17), 2.0f)), 0, 32);
            break;
        case 28: case 42:
            v18 = 0x39400180;
            goto L_b26;
        case 29: case 47: case 48: case 50: case 51:
            v19 = 0x38800100;
            v10 = insert128(v19, as_u32(f32_fma(v7, as_f32((uint32_t)v19), 2.0f)), 0, 32);
            break;
        case 30:
            v18 = 0x3a000100;
            goto L_b26;
        default:
            __indirect_jump(__undef64(),   v1,   v9,   g_14676b890,   a1,   v5);
        }
    } else {
        v10 = 0;
    }
L_b2:
    v20 = as_f32((uint32_t)v10) * 1000.0f;
    v2 = insert128(v10, as_u32(v20), 0, 32);
    v21 = (uint32_t)f32_to_i64_trunc(v20) + *(uint32_u *)&g_14abbef40;
    if (v21 > a1->f0x144_32) {
        a1->f0x144_32 = v21;
    }
    if ((uint32_t)v1 != 2) {
        a1->f0x1a0_32 = v1;
    }
    return __regs(  (v1 & 0xffffffffffffff00) | (uint8_t)v3,   v2);
L_b26:
    v10 = insert128(v18, as_u32(f32_fma(v7, as_f32((uint32_t)v18), 4.0f)), 0, 32);
    goto L_b2;
}

int32_t class_14665a4f0::vf22(uint128_t a2)
{
    struct s_140a36ff0_32 *v1;
    struct s_140a36ff0_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v11;
    int32_t v6;
    struct s_140a36ff0_35 *v9;
    struct s_140a36ff0_36 *v10;
    uint8_t v12;

    v1 = (struct s_140a36ff0_32 *)this->f0x10_64;
    v2 = (struct s_140a36ff0_33 *)sub_14526f740(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x38_8 & 4) != 0), 0)) {
        v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (v3 > 4) {
            return 0;
        }
        if (!(((uint32_t)21 >> (v3 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a36770(v1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x1c8_8 == 1), 1)) {
        if (__builtin_expect(!!(this->f0x1c9_8 != 0), 0)) {
            v4 = *(uint32_u *)&g_14abbef40;
            this->f0x1c0_32 = v4;
            this->f0x1c9_8 = 0;
            v5 = v4;
            v6 = v4;
        } else {
            v6 = *(uint32_u *)&g_14abbef40;
            v5 = this->f0x1c0_32;
        }
        if ((int32_t)(v5 + this->f0x1c4_32) <= v6 && *(uint8_t *)&g_149e3f10a <= 4) {
            this->f0x1c0_32 = v6;
            this->f0x1c4_32 = 70;
            this->f0x1c8_8 = 1;
            v7 = *(uint32_u *)&g_14abbef44;
            goto L_b9;
        }
    }
    v8 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(this))))) + 72);
    v9 = (struct s_140a36ff0_35 *)sub_144f200a0(v8);
    v10 = (struct s_140a36ff0_36 *)sub_144fa1860(v1->f0x9c_32);
    if (v9 == NULL || ((uint32_t)v10->f0xe40_64 & 0x800000) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v9->f0x9c_32) == 0) {
        return 0;
    }
    v11 = *(uint32_u *)&g_14abbef44;
    if (this->f0x860_32 + 1 == v11) {
        return 0;
    }
    v7 = v11;
L_b9:
    v12 = atomic_add8((uint64_t)&g_149e3f10a, 1);
    this->f0x860_32 = v7;
    return sub_140a38bd0(this, a2);
}

int8_t sub_140a37150(struct class_14665a4f0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v7, v9, v12, v13;
    struct s_140792d60_1 *v4;
    void *v5;
    int32_t v6, v8, v11;
    struct s_140a37150_32 *v10;
    uint8_t local_148[304];

    v1 = a1->f0x9f4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0), 0)) {
        return 0;
    }
    a1->f0x9f4_32 = v1 & 0xffffffef;
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 != 0x500000) {
        if (a3 == 0) {
            v3 = v2;
        } else {
            v3 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((*(uint8_t *)(v3 + 31) & 2) != 0 || (*(uint8_t *)(v3 + 171) & 2) != 0) {
                return 0;
            }
        }
        if (a2 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140a42280)(a1, 2,   &v3);
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return 1;
    }
    v4 = (struct s_140792d60_1 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    v5 = ((char *)((void *)a1)) + 592;
    if ((uint8_t)sub_145311e60(v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v4)), ((struct s_14005d3e0_40 *)(v5))) == 0) {
        return 0;
    }
    v6 = a1->f0x68_32;
    if (v6 < 1) {
        return 0;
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
        return 0;
    }
    for (;;) {
        v10 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v8 << 3) + 32)));
        if ((v10->f0xd0_32 & 0x7ff) == 434) break;
        v11 = v10->f0x68_32;
        v8 = v8 - 1;
        if (v11 < 1) goto continue_b19;
        v12 = (int64_t)v11 + 1;
        do {
            v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
            if (v13 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v13;
                v8 = v8 + 1;
            }
            v12 = v12 - 1;
        } while (v12 > 1);
    continue_b19:
        if (v8 == 0) {
            return 0;
        }
    }
    sub_1446842e0(((struct s_1405fa040_0 *)(v10)), v4);
    return 0;
}

int32_t sub_140a372b0(struct class_14665a4f0 *a1)
{
    struct s_140a372b0_32 *v1;
    struct s_140a372b0_33 *v2;
    struct s_145224ba0_1 *v3;
    bool v4, v6, v8;
    float v5, v7, v14;
    uint128_t v9, v15, v16, v17, v18, v19;
    uint32_t v10, v12, v13, v20, v22, v25, v28, v29, v32;
    uint16_t v11;
    uint64_t v21, v26, v33;
    uint8_t v23;
    struct s_140a372b0_34 *v24;
    struct s_140a372b0_35 *v27;
    void *v30, *v31;
    struct s_140a372b0_36 *v34;
    uint8_t local_128[44];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = (struct s_140a372b0_32 *)a1->f0x10_64;
    v2 = (struct s_140a372b0_33 *)sub_14526f780(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_145224ba0_1 *)v2->f0x1ca8_64;
    v4 = v3 != NULL;
    if (__builtin_expect(!!(!v4), 1)) {
        v5 = v2->f0x1cb4_f32;
        v6 = f32_unordered(v5, 3.4028235e38f);
        if (__builtin_expect(!!(!f32_lessgreater(v5, 3.4028235e38f) && !v6), 0)) {
            v7 = v2->f0x1cb8_f32;
            v8 = f32_unordered(v7, 3.4028235e38f);
            if (f32_lessgreater(v7, 3.4028235e38f) || v8) {
                sub_145071840(((struct s_1400ff690_0 *)(local_128)));
                goto L_140a37356;
            }
            return 0;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_128)));
    if (v4) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_128)), v3, 0);
        goto L_b10;
    }
L_140a37356:
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, local_a8);
    v9 = v2->f0x1cb4_64;
    local_98 = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)*(uint32_u *)&local_a8[8], 0, 1, 4, 3), v9, 0, 1, 2, 4);
    sub_145338810(((struct s_1401013c0_1 *)(local_128)), &local_98);
L_b10:
    v10 = a1->f0x91c_32;
    if (v10 != 0) {
        if ((uint32_t)sub_140b62870(((struct s_1401013c0_1 *)(local_128))) == v10) {
            return 0;
        }
    }
    v11 = v1->f0xf8_16;
    v12 = *(uint32_u *)&g_14a950804;
    v13 = *(uint32_u *)&g_14a950808;
    v14 = as_f32((uint32_t)sub_1451e9e50(v11, *(uint32_u *)&g_14a9507f4, *(uint32_u *)&g_14a9507f8, 0xfc568e90));
    v15 = (uint128_t)as_u32(v14 * v14);
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_128)), &local_b8);
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v16 = v_fsub32x4(local_c8, local_b8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v19 = sub_1451e9e50(v11, (float)(int64_t)(uint64_t)v12, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)v13), 0, 32), 0x25181830);
        v20 = v2->f0x1cc0_32;
        v21 = sub_1401a7910(v20);
        if ((uint32_t)v21 <= *(uint32_u *)&g_14a95080c) {
            v22 = v20;
            v19 = sub_1451e9e50(v1->f0xf8_16, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9507fc, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a950800), 0, 32), 0x19a4b791);
        } else {
            v22 = v20;
        }
    } else {
        v22 = v2->f0x1cc0_32;
        v19 = sub_1451e9e50(v1->f0xf8_16, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9507fc, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a950800), 0, 32), 0x19a4b791);
    }
    if ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v19)) + *(uint32_u *)&g_14abbef40 < v22) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(&local_98)));
    sub_140a3e7d0(a1, ((struct s_14048a690_39 *)(&local_98)));
    v23 = (uint8_t)sub_144f47310(v1->f0x9c_32, 0);
    if ((uint8_t)sub_140a40010(v1, ((struct s_1401013c0_1 *)(local_128)), v2->f0x1cbc_32, ((struct s_1401013c0_1 *)(&local_98)), v23, 0) == 0) {
        return 0;
    }
    v24 = (struct s_140a372b0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v24 == NULL || (v24->f0x10_8 & 0x20) == 0 || v24->f0x898_64 == 0), 1)) {
        v25 = *(uint32_u *)&local_128[40];
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) {
            return 1;
        }
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) {
            return 1;
        }
        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
        if (((v28 >> 17) & 0x3ff) != v25 >> 22) {
            return 1;
        }
        v29 = v27->f0x30_32;
        if ((v28 & v29) != v29) {
            return 1;
        }
        v30 = (void *)v27->f0x0_64;
        if (v30 == NULL) {
            return 1;
        }
        v31 = ((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32;
        if (*(uint8_t *)(((char *)(v31)) + 48) != 4) {
            return 1;
        }
        v32 = *(uint32_u *)(((char *)(v31)) + 156);
        v33 = ((uint64_t)(sub_14171f960(v32)));
        v34 = (struct s_140a372b0_36 *)sub_14536abf0(v32);
        if (__builtin_expect(!!(v33 == 0 || v34 == NULL), 0)) {
            return 1;
        }
        if ((v34->f0x20_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140a37660(struct class_14665a4f0 *a1, uint32_t a2)
{
    struct s_140a37660_32 *v1;
    uint32_t v2, v14;
    uint64_t v3, v4, v6, v9, v10, v12, v15;
    uint8_t v5, v7, v8;
    struct s_140a37660_33 *v11;
    struct s_140a37660_34 *v13;
    void *v16, *v17;
    uint8_t local_b2;
    uint8_t local_b1;
    uint8_t local_b0[120];

    v1 = (struct s_140a37660_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_145451d40(v2, 74) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a379c0(v2) == 0) {
        return 0;
    }
    v3 = sub_140a37930(v1);
    v4 = sub_140a377e0(a1, (uint8_t)a2, (uint8_t)v3);
    local_b2 = 0;
    local_b1 = 0;
    sub_140a37870(v1, &local_b1, &local_b2, (uint8_t)v3);
    v5 = local_b1;
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | v5;
    v7 = local_b2;
    if (__builtin_expect(!!(v5 == 0 && (v7 & 1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            sub_14030c270(((struct s_14030c270_0 *)(local_b0)), v1);
            sub_140a37e50(((struct s_14030c2b0_0 *)(local_b0)), a1);
            v10 = ((uint64_t)(sub_140a38250(((struct s_14030c2b0_0 *)(local_b0)))));
            v11 = (struct s_140a37660_33 *)sub_140a38360(((struct s_14030c2b0_0 *)(local_b0)));
            if (__builtin_expect(!!(v10 == 0 || v11 == NULL), 0)) {
                v8 = 0;
            } else {
                v8 = (v11->f0x28_8 & 2) >> 1;
            }
            sub_14030c370(((struct s_14030c370_0 *)(local_b0)));
            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    v12 = sub_140d149e0(v1, v5, v9, 0, v8, (uint8_t)v3);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = (uint32_t)((v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        a1->f0x748_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        return 1;
    }
    if (v5 != 0) {
        v15 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
        if (v15 != 0) {
            v16 = (void *)(v15 + 5584);
            *(uint8_t *)v16 = *(uint8_t *)v16 & 0xf7;
            v17 = (void *)(v15 + 5596);
            *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfb;
        }
    }
    return 0;
}

int8_t sub_140a377e0(struct class_14665a4f0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1->f0x868_32 + *(uint32_u *)(g_14a950b20 + ((uint64_t)a3 << 2))) {
        return 0;
    }
    if (a2 != 0) {
        a1->f0x868_32 = v1;
    }
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v3 = ((uint64_t)(sub_144f200a0(v2)));
    if (v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x9f9_8 & 1) == 0), 0)) {
        v3 = sub_140a398d0(((struct s_140439100_0 *)(a1)));
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        if (a3 == 0) {
            v3 = sub_140a37d80(a1);
            if ((uint8_t)v3 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_140a37870(struct s_140a37870_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_140a37870_32 *v2;
    struct s_140a37870_34 *v3;
    struct s_140a37870_35 *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a37870_32 *)sub_144da10f0(v1);
    if (v2 != NULL && (*(uint8_t *)(v2->f0x580_64 + 201) & 2) != 0) {
        return 0;
    }
    v3 = (struct s_140a37870_34 *)sub_144dd7540(v1);
    if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        v4 = (struct s_140a37870_35 *)sub_144e63d10(v1);
        if (v4 == NULL || (v4->f0x234_8 & 0x40) == 0) {
            *(uint8_t *)a2 = (uint8_t)sub_140a37900(v1);
            v5 = sub_140a37ae0(a1, a4);
            *(uint8_t *)a3 = v5;
            return (uint8_t)v5 | *(uint8_t *)a2;
        }
    }
    return 0;
}

int32_t sub_140a37900(uint32_t a1)
{
    struct s_144edb730_0 *v1;

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144edb730(v1, 67);
}

int8_t sub_140a37930(struct s_140a37930_0 *a1)
{
    uint8_t v1;
    struct s_144edb730_0 *v2;
    struct s_140a37930_32 *v3;
    struct s_140a37930_33 *v4;
    struct s_140a37930_34 *v5;
    struct s_140a37930_35 *v6;
    void *v7;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else if ((uint8_t)sub_144edb730(v2, 134) != 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a37900)(a1->f0x9c_32, 134)   != 0) {
                v1 = 0;
            } else {
                v3 = (struct s_140a37930_32 *)sub_1450e1520(a1->f0x9c_32);
                if (v3 == NULL) {
                    v1 = 0;
                } else {
                    v4 = (struct s_140a37930_33 *)v3->f0x88_64;
                    if (v4 == NULL) {
                        v1 = 0;
                    } else {
                        v5 = (struct s_140a37930_34 *)v4->f0x20_64;
                        if (v5 == NULL) {
                            v1 = 0;
                        } else {
                            v6 = (struct s_140a37930_35 *)v5->f0x28_64;
                            if (v6 == NULL) {
                                v1 = 0;
                            } else {
                                v7 = (void *)v6->f0x10_64;
                                if ((*(uint8_t *)(((char *)(v7)) + 840) & 0x10) != 0) {
                                    v1 = 1;
                                } else {
                                    v1 = (*(uint8_t *)(((char *)(v7)) + 844) & 0x20) >> 5;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_140a379c0(uint32_t a1)
{
    void *v1;
    struct s_140a379c0_32 *v2;
    struct s_140a379c0_33 *v3;

    v1 = (void *)sub_14062ec60(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140a38440(v1) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f8be40(a1, 0, 0) != 0) {
        return 0;
    }
    v2 = (struct s_140a379c0_32 *)sub_1450f21c0(a1);
    if (v2 != NULL && (int32_t)(v2->f0x4ac_32 << 28) > 536870912) {
        return 0;
    }
    if ((uint8_t)sub_1451540e0(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140a37a60)(a1, 0)   != 0) {
        return 0;
    }
    v3 = (struct s_140a379c0_33 *)sub_144d9f7c0(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v3->f0xf45_8, 0) != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140a37a60(uint32_t a1)
{
    struct s_140a37a60_32 *v1;
    uint32_t v2;
    struct s_140a37a60_33 *v3;
    uint64_t v4;

    v1 = (struct s_140a37a60_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x644_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140a37a60_33 *)v1->f0x648_64;
    if ((v3->f0x34_32 & 0xfffffffe) != 2) {
        return 0;
    }
    if (v1->f0x768_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140481330(v2, v3, 0xbc9403c8) == 0) {
        v4 = sub_140481330(v2, v3, 0xa56b09f2);
        return ((uint8_t)v4 ^ 1) & (v2 != 1);
    }
    return 0;
}

int8_t sub_140a37ae0(struct s_140a37ae0_0 *a1, uint8_t a2)
{
    struct s_140b162f0_0 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint64_t v5;
    struct s_140a37ae0_32 *v6;
    struct s_140a37ae0_33 *v7;

    v1 = (struct s_140b162f0_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v1, 67,   &v2);
    if (0.0f >= as_f32((uint32_t)v2)) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v4 = v3;
    } else {
        v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450ab0d0)(v3, 67)));
        if (v5 == 0) {
            v4 = v3;
        } else {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140a37bd0)(v5 + 400, 67)   != 0) {
                return 0;
            }
            v4 = a1->f0x9c_32;
        }
    }
    v6 = (struct s_140a37ae0_32 *)sub_1450e1520(v4);
    if (v6 == NULL) {
        return 1;
    }
    v6 = (struct s_140a37ae0_32 *)v6->f0x88_64;
    if (v6 == NULL) {
        return 1;
    }
    v6 = (struct s_140a37ae0_32 *)v6->f0x20_64;
    if (v6 == NULL) {
        return 1;
    }
    v6 = (struct s_140a37ae0_32 *)v6->f0x28_64;
    if (__builtin_expect(!!(v6 == NULL || v6->f0x118_16 == 0), 0)) {
        return 1;
    }
    v7 = ((struct s_140a37ae0_33 *)(*(ptr_u *)v6->f0x110_64));
    if (v7 == NULL) {
        return 1;
    }
    if ((*(uint32_u *)(v7->f0x10_64 + 28) & 0xfffffffe) == 2) {
        v6 = (struct s_140a37ae0_32 *)v6->f0x10_64;
        if ((int8_t)v6->f0x351_8 >= 0) {
            v6 = (struct s_140a37ae0_32 *)sub_144edb730(v1, 85);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_140a37bd0(struct s_140a37bd0_0 *a1)
{
    struct s_140a37bd0_38 *v1;
    uint64_t v2, v6, v7, v8;
    uint32_t v3;
    struct s_140a37bd0_35 *v4;
    struct s_140a37bd0_36 *v5;
    uint8_t local_210[16];
    uint8_t local_200[31];
    uint8_t local_1e1[89];
    uint8_t local_160[31];
    uint8_t local_141[89];
    uint8_t local_c0[31];
    uint8_t local_a1[89];

    *(uint32_u *)local_210 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_210[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_210[4] = 0xffffffff;
    }
    *(uint64_u *)&local_210[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_200)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_210)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_200)), ((struct s_1400fb230_1 *)(local_c0)));
    v2 = *(uint64_u *)&local_1e1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c0)), ((struct s_1400fb0d0_1 *)(local_200)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c0)), ((struct s_1400fb0d0_1 *)(local_160)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_200)), ((struct s_144f971b0_0 *)(local_160))) == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((struct s_140a37bd0_35 *)(*(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_200))) + 120)));
            if (v4 == NULL) goto continue_b9;
            v5 = (struct s_140a37bd0_36 *)v4->f0x28_64;
            if (v5 != NULL) {
                v3 = v3 + ((*(uint32_u *)(v5->f0x10_64 + 840) >> 4) & 1);
            }
        continue_b9:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_200)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_200)), ((struct s_144f971b0_0 *)(local_160))) != 0);
    }
    v6 = *(uint64_u *)&local_141[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_1e1[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_a1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    return v3;
}

int32_t sub_140a37d80(struct class_14665a4f0 *a1)
{
    struct s_140669080_0 *v1;
    struct s_140669080_0 *v2;
    uint32_t v3, v5;
    struct s_140a37d80_32 *v4;
    uint64_t v6;
    int64_t v7;
    uint8_t local_a0[120];

    v1 = (struct s_140669080_0 *)a1->f0x10_64;
    sub_14030c270(((struct s_14030c270_0 *)(local_a0)), v1);
    sub_140a37e50(((struct s_14030c2b0_0 *)(local_a0)), a1);
    v2 = (struct s_140669080_0 *)sub_140a38250(((struct s_14030c2b0_0 *)(local_a0)));
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        sub_14030c370(((struct s_14030c370_0 *)(local_a0)));
        return v3;
    }
    v4 = (struct s_140a37d80_32 *)sub_140a38360(((struct s_14030c2b0_0 *)(local_a0)));
    if (v4 == NULL) {
        v5 = 4;
    } else {
        v5 = (uint32_t)((v4->f0x28_8 & 2) == 0) + 3;
    }
    v6 = sub_140a37ef0(((struct s_14030c2b0_0 *)(local_a0)));
    v7 = v5;
    if (__builtin_expect(!!((uint8_t)sub_140a37e60(v1, v2, (uint32_t)v6, v7, 0) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140a37e60(v1, v2, (uint32_t)v6, v7, 1) == 0), 0)) {
            v3 = 0;
        }
    }
    sub_14030c370(((struct s_14030c370_0 *)(local_a0)));
    return v3;
}

void sub_140a37e50(struct s_140a37e50_0 *a1, void *a2)
{
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x74_8 = a1->f0x74_8 | 2;
    return;
}

int8_t sub_140a37e60(struct s_140669080_0 *a1, struct s_140669080_0 *a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;

    v1 = a5;
    if (__builtin_expect(!!(a3 != 3), 0)) {
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v2 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, v1, 0))));
            v3 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0))));
            v4 = (uint32_t)v2 >= (uint32_t)v3;
        } else if (a3 - 4 > 1) {
            v4 = 1;
        } else {
            v5 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, v1, 0))));
            v4 = (uint32_t)v5 == 3;
        }
    } else {
        v6 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, v1, 0))));
        v4 = (int32_t)v6 >= a4;
    }
    return v4;
}

int32_t sub_140a37ef0(struct s_140a37ef0_0 *a1)
{
    struct s_140a37ef0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    struct s_145311de0_0 *v6;
    struct s_140a37ef0_33 *v7;
    uint8_t local_38[32];

    if ((a1->f0x75_8 & 4) != 0) {
        return a1->f0x68_32;
    }
    a1->f0x68_32 = 0;
    v1 = (struct s_140a37ef0_32 *)sub_1451ce510(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140a37fc0(v1->f0x1c94_32) != 0), 0)) {
            v2 = v1->f0x1c8c_32;
            a1->f0x68_32 = v2;
            a1->f0x75_8 = a1->f0x75_8 | 4;
            return a1->f0x68_32;
        }
    }
    v3 = ((uint64_t)(sub_140a38250(a1)));
    if (v3 != 0) {
        v4 = ((uint64_t)(sub_140a380d0(a1)));
        if (v4 == 0) {
            a1->f0x75_8 = a1->f0x75_8 | 4;
            return a1->f0x68_32;
        }
        sub_140a37fd0(((struct s_140a37fd0_0 *)(local_38)), a1->f0x10_64, v3, ((struct s_140014c20_0 *)(v4 + 16)));
        v5 = sub_140a37ff0(((struct s_140a37ff0_0 *)(local_38)));
        a1->f0x68_32 = v5;
        a1->f0x75_8 = a1->f0x75_8 | 4;
        return a1->f0x68_32;
    }
    v6 = (struct s_145311de0_0 *)sub_140a38300(a1);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_140a37ef0_33 *)sub_145311de0(v6);
        if ((uint8_t)sub_145311e60(v7) != 0 && (v7->f0x30_32 & 0x7f) == 4) {
            a1->f0x68_32 = 3;
        }
    }
    a1->f0x75_8 = a1->f0x75_8 | 4;
    return a1->f0x68_32;
}

int8_t sub_140a37fc0(uint32_t a1)
{
    return sub_140a49280(a1, *(uint32_u *)&g_149e407d0);
}

struct s_140a37fd0_0 *sub_140a37fd0(struct s_140a37fd0_0 *a1, uint64_t a2, uint64_t a3, struct s_140a37fd0_3 *a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x18_32 = a4->f0x8_32;
    return a1;
}

uint64_t sub_140a37ff0(struct s_140a37ff0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140a38040(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = sub_140a3e1f0(a1);
    if ((uint32_t)v1 == 0) {
        v1 = sub_140a3ab80(((struct s_1400016d0_33 *)(a1->f0x0_64)), (uint16_t)*(uint32_u *)(a1->f0x10_64 + 4));
        if ((uint32_t)v1 == 0) {
            v1 = sub_140a3dfe0(a1);
            if ((uint32_t)v1 == 0) {
                v1 = a1->f0x18_32;
            }
        }
    }
    return v1;
}

int32_t sub_140a38040(struct s_140a38040_0 *a1)
{
    struct s_144edb730_0 *v1;

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 1, 0)))) == 4) {
        if ((uint8_t)sub_144edb730(v1, 73) != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144edb730(v1, 9) != 0), 0)) {
        return 2;
    }
    if ((uint8_t)sub_144edb730(v1, 6) != 0) {
        return 3;
    }
    return 0;
}

void *sub_140a380d0(struct s_140a380d0_0 *a1)
{
    struct s_140a380d0_32 *v1;
    uint64_t v2, v6;
    struct s_140a380d0_33 *v3;
    uint8_t v4;
    uint32_t v5;
    struct class_146600350 *v7;
    struct class_146600350 *v8;
    uint8_t local_130[258];

    if ((a1->f0x74_8 & 0x20) != 0) {
        return (void *)a1->f0x38_64;
    }
    v1 = (struct s_140a380d0_32 *)sub_140a38360(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140a380d0_33 *)sub_140a38300(a1);
        if (v3 == NULL) {
            v4 = 1;
        } else {
            v4 = !((v3->f0x9f4_32 >> 10) & 1);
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
        sub_144ed0120(local_130, 0, ((void *)(a1->f0x10_64)));
        sub_144ed0120(local_130, 1, sub_140a38250(a1));
        v5 = v1->f0x4_32;
        if (v5 == 0) {
            v2 = 0;
            sub_140a38240(a1, v2);
            return (void *)a1->f0x38_64;
        }
        v2 = v1->f0x8_64;
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        if (v4 == 0) {
            do {
                if (*(uint8_t *)v2 != 0) goto continue_b18;
                v7 = ((struct class_146600350 *)(*(ptr_u *)(v2 + 8)));
                if (v7 == NULL) {
                    sub_140a38240(a1, v2);
                    return (void *)a1->f0x38_64;
                }
                if ((uint8_t)sub_14519fae0(v7, ((struct s_1400704c0_1 *)(local_130))) != 0) {
                    sub_140a38240(a1, v2);
                    return (void *)a1->f0x38_64;
                }
            continue_b18:
                v2 = v2 + 40;
                v6 = v6 - 40;
            } while (v6 != 0);
            v2 = 0;
        } else {
            do {
                v8 = ((struct class_146600350 *)(*(ptr_u *)(v2 + 8)));
                if (v8 == NULL) {
                    sub_140a38240(a1, v2);
                    return (void *)a1->f0x38_64;
                }
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_130))) != 0) {
                    sub_140a38240(a1, v2);
                    return (void *)a1->f0x38_64;
                }
                v2 = v2 + 40;
                v6 = v6 - 40;
            } while (v6 != 0);
            v2 = 0;
        }
    }
    sub_140a38240(a1, v2);
    return (void *)a1->f0x38_64;
}

void sub_140a38240(struct s_140a38240_0 *a1, uint64_t a2)
{
    a1->f0x38_64 = a2;
    a1->f0x74_8 = a1->f0x74_8 | 0x20;
    return;
}

void *sub_140a38250(struct s_140a38250_0 *a1)
{
    struct s_145311de0_0 *v1;
    void *v2;
    uint32_t v3;
    struct s_140a38250_33 *v4;
    struct s_140a38250_34 *v5;
    struct s_1452cd0d0_0 *v6;

    if ((a1->f0x74_8 & 4) != 0) {
        return (void *)a1->f0x28_64;
    }
    v1 = (struct s_145311de0_0 *)sub_140a38300(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_145311dc0(v1);
        if (v2 != NULL) {
            sub_140a382f0(a1, v2);
            return (void *)a1->f0x28_64;
        }
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = (struct s_140a38250_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_140a38250_34 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 402);
        if (v5 != NULL) {
            v2 = (void *)sub_144f200a0(v5->f0x188_32);
            if (v2 != NULL) {
                sub_140a382f0(a1, v2);
                return (void *)a1->f0x28_64;
            }
        }
    }
    v6 = (struct s_1452cd0d0_0 *)sub_145311f50(v3);
    if (v6 == NULL) {
        v2 = NULL;
        sub_140a382f0(a1, v2);
        return (void *)a1->f0x28_64;
    }
    v2 = (void *)sub_1404c2c70(v6);
    sub_140a382f0(a1, v2);
    return (void *)a1->f0x28_64;
}

void sub_140a382f0(struct s_140a382f0_0 *a1, void *a2)
{
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x74_8 = a1->f0x74_8 | 4;
    return;
}

void *sub_140a38300(struct s_140a38300_0 *a1)
{
    struct s_140a38300_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x74_8 & 2) != 0), 1)) {
        return (void *)a1->f0x20_64;
    }
    v1 = (struct s_140a38300_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 398);
    }
    sub_140a37e50(a1, ((void *)(v2)));
    return (void *)a1->f0x20_64;
}

void *sub_140a38360(struct s_140a38360_0 *a1)
{
    uint32_t v1, v2, v5, v8, v12;
    uint64_t v3, v6, v7, v11;
    void *v4, *v10;
    uint8_t v9;
    uint32_t local_1c;

    if ((a1->f0x74_8 & 0x10) != 0) {
        return (void *)a1->f0x30_64;
    }
    sub_140a389e0(a1, &local_1c);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_149e407a8;
        if (v2 == 0) {
            v3 = 0;
            v4 = (void *)(v3 == 0 ? v3 : v3 + 8);
            sub_140a38430(a1, v4);
            return (void *)a1->f0x30_64;
        }
        v5 = v2 - 1;
        v6 = *(uint64_u *)&g_149e407b0;
        v7 = v5 & v1;
        v3 = v6 + v7 * 56;
        v8 = *(uint32_u *)v3;
        v9 = v8 != 0;
        if (((v8 == v1) | (v8 == 0)) == 0) {
            v10 = (void *)(v6 + 56);
            for (;;) {
                v7 = ((uint32_t)((v7 * 56 + (uint64_t)v10 - v6) >> 3) * 0xb6db6db7) & v5;
                v11 = v7 * 56;
                v3 = v6 + v11;
                v12 = *(uint32_u *)v3;
                v9 = v12 != 0;
                if (v12 == 0) break;
                if (v12 == v1) break;
            }
        }
        if (v9 != 0) {
            v4 = (void *)(v3 == 0 ? v3 : v3 + 8);
            sub_140a38430(a1, v4);
            return (void *)a1->f0x30_64;
        }
        v3 = 0;
        v4 = (void *)(v3 == 0 ? v3 : v3 + 8);
        sub_140a38430(a1, v4);
        return (void *)a1->f0x30_64;
    }
    v4 = NULL;
    sub_140a38430(a1, v4);
    return (void *)a1->f0x30_64;
}

void sub_140a38430(struct s_140a38430_0 *a1, void *a2)
{
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x74_8 = a1->f0x74_8 | 0x10;
    return;
}

int32_t sub_140a38440(void *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145450f20(a1, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 1) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 2) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 3) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 4) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 5) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 6) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 7) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 8) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 9) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 10) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 11) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 12) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 13) != 0) {
        return v2;
    }
    if ((uint32_t)sub_145450f20(a1, 14) == 0) {
        if ((uint32_t)sub_145450f20(a1, 15) == 0) {
            if ((uint32_t)sub_145450f20(a1, 16) == 0) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_145450f20(a1, 17) != 0);
            }
        }
    }
    return v2;
}

int8_t sub_140a385b0(struct class_14665a4f0 *a1)
{
    struct s_140a385b0_33 *v1, *v3;
    uint64_t v2, v8, v13, v19, v21;
    struct s_140a385b0_34 *v4;
    bool v5;
    uint8_t v6, v14;
    uint32_t v7, v10, v11, v12, v15, v17, v18, v20;
    struct s_140a385b0_35 *v9;
    struct s_145001f10_0 *v16;
    struct s_142d598a0_1 *v22;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint8_t local_48[24];

    v1 = (struct s_140a385b0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x300000), 0)) {
        v2 = sub_144e2e0f0(v1->f0x9c_32, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = (struct s_140a385b0_33 *)a1->f0x10_64;
    } else {
        v3 = v1;
    }
    v4 = (struct s_140a385b0_34 *)sub_140a38880(v3);
    v5 = v4 != NULL;
    if (__builtin_expect(!!(!v5), 1)) {
        v6 = __clobbered_rcx;
        return v5 & v6;
    }
    v7 = a1->f0xa58_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    if (v8 == (uint64_t)v4) {
        v6 = 0;
        return v5 & v6;
    }
    local_6c = 7;
    local_70 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_68[16] = 0;
        *(uint128_t *)local_68 = 0;
    }
    sub_14385cfa0(v1->f0x9c_32, v4, &local_6c, &local_70, ((uint64_t)(local_68)));
    *(uint8_t *)&local_68[13] = *(uint8_t *)&local_68[13] | 0x40;
    v12 = *(uint32_u *)local_68;
    *(uint32_u *)local_68 = v12 | 0x80000000;
    if (__builtin_expect(!!((uint8_t)(v4->f0xfa_8 - 9) <= 2), 0)) {
        v13 = sub_144eb3780(v4->f0x9c_32);
        if (v13 != 0) {
            if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v13 + 64)), 1, 1, v1, 1, 0, 1, 0) == 0) {
                v14 = v4->f0xfa_8;
                if ((v14 & 0xfe) == 10) {
                    v6 = 0;
                    return v5 & v6;
                }
                if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v4->f0x20_64)), v14) != 0) {
                    v6 = 0;
                    return v5 & v6;
                }
                if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x300000), 0)) {
                    v15 = v1->f0x9c_32;
                    v16 = (struct s_145001f10_0 *)sub_144e63d10(v15);
                    if (v16 == NULL) {
                        v17 = v15;
                    } else {
                        if (((uint64_t)(sub_145001f10(v16, 0, 1))) == (uint64_t)v4) {
                            v6 = 0;
                            return v5 & v6;
                        }
                        v17 = v1->f0x9c_32;
                    }
                    if (((uint64_t)(sub_144dc05e0(v17, 1000, 0))) == (uint64_t)v4) {
                        v6 = 0;
                        return v5 & v6;
                    }
                }
                local_70 = 0xffffffff;
                *(uint32_u *)local_68 = v12 | 0x80200000;
            }
        }
    }
    v18 = *(uint32_u *)local_68;
    v19 = local_70;
    v20 = local_6c;
    *(uint32_u *)local_48 = v18;
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_68[16];
    v21 = *(uint64_u *)&local_68[4];
    *(uint64_u *)&local_48[4] = v21;
    *(uint32_u *)&local_48[12] = *(uint32_u *)&local_68[12];
    if ((uint32_t)sub_141bab670(v1, v4, v20, v19, 0, ((uint64_t)(local_48)), 0) == -1) {
        v22 = (struct s_142d598a0_1 *)sub_144678570(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v22 != NULL) {
            sub_142d598a0(v1, v22, v4, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v6 = 0;
            return v5 & v6;
        }
    }
    sub_14546b690(((char *)((void *)a1)) + 848, v4);
    v6 = 1;
    return v5 & v6;
}

void *sub_140a38880(struct s_140a38880_0 *a1)
{
    uint32_t v1, v6, v10;
    uint64_t v2;
    struct s_144f02e30_0 *v3;
    struct s_140a38880_32 *v4;
    struct s_140a38880_33 *v5;
    struct s_140a38880_34 *v7;
    struct s_140a38880_36 *v8;
    struct s_140a38880_35 *v9;
    struct s_140d66160_0 *v11;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (__builtin_expect(!!((*(uint8_t *)(v2 + 31) & 2) == 0 && (*(uint8_t *)(v2 + 171) & 2) == 0), 1)) {
        return NULL;
    }
    if ((*(uint8_t *)(v2 + 47) & 0x20) != 0 || (*(uint8_t *)(v2 + 187) & 0x20) != 0) {
        return NULL;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_140a38880_32 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_140a38880_33 *)sub_144f3a220(v4->f0xe80_32);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_140a38880_34 *)sub_144dd7540(v6);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = (struct s_140a38880_36 *)sub_144fa1860(v6);
        if (v8 == NULL) goto L_140a38937;
    } else {
        if ((v7->f0x10_8 & 0x20) != 0 && v7->f0x898_64 != 0) goto L_140a3891b;
        v8 = (struct s_140a38880_36 *)sub_144fa1860(v6);
        if (v8 == NULL) goto L_140a3891b;
    }
    if (__builtin_expect(!!((v8->f0xfed_8 & 1) == 0 || ((v7->f0x560_8 & 0x10) != 0 && (v7->f0x551_8 & 1) != 0 && (v7->f0x54c_8 & 2) == 0)), 1)) {
        return NULL;
    }
L_140a3891b:
    if (((v7->f0x38_32 & 0x200) | (v7->f0x10_32 & 0x200000)) != 0) {
        return NULL;
    }
L_140a38937:
    v9 = (struct s_140a38880_35 *)sub_1453fb7b0(v7);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = v9->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v10) == 0) {
        v11 = (struct s_140d66160_0 *)sub_144eb3780(v10);
        if (v11 != NULL) {
            if ((uint8_t)sub_140d66160(v11, a1, 0, 1) == 0) {
                return NULL;
            }
        }
        return (void *)v9;
    }
    return NULL;
}

void sub_140a389e0(struct s_140a389e0_0 *a1, void *a2)
{
    struct s_140a389e0_32 *v1;
    bool v2;
    struct s_140a389e0_33 *v3;
    uint32_t v4, v8, v11, v13, v14, v17, v18, v20, v21, v24;
    uint64_t v5;
    uint8_t v6;
    struct s_140a389e0_34 *v7;
    struct s_140493a30_0 *v9;
    struct s_140a389e0_36 *v10;
    struct s_140a389e0_37 *v12;
    struct s_140a389e0_38 *v15;
    struct s_140a389e0_39 *v16;
    struct s_140a389e0_40 *v19;
    struct s_140a389e0_41 *v22;
    struct s_140a389e0_42 *v23;
    uint8_t local_80[80];

    if (__builtin_expect(!!((a1->f0x74_8 & 8) != 0), 1)) {
        *(uint32_u *)a2 = a1->f0x60_32;
        return;
    }
    v1 = (struct s_140a389e0_32 *)sub_1451ce510(a1);
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        sub_14032a9b0(((struct s_14032a9c0_0 *)(local_80)), ((struct s_14003d350_38 *)(((char *)((void *)v1)) + 7248)));
        *(uint128_u *)&local_80[56] = *(uint128_u *)(((char *)((void *)v1)) + 7304);
        *(uint64_u *)&local_80[72] = v1->f0x1c98_64;
        if ((uint8_t)sub_140a49270(*(uint32_u *)&local_80[64]) == 0) {
            sub_14081c2b0(((struct s_14032a9c0_0 *)(local_80)));
        } else {
            v4 = *(uint32_u *)&local_80[56];
            sub_14081c2b0(((struct s_14032a9c0_0 *)(local_80)));
            if (v4 != 0) {
                v5 = v4;
                goto L_b26;
            }
        }
        v6 = v1->f0x14f0_8;
        v3 = ((struct s_1403def00_0 *)(((char *)((void *)v1)) + 4256));
        if ((v6 & 0x10) != 0) {
            if ((v6 & 8) != 0) goto L_b14;
            v7 = ((struct s_140003730_35 *)(((char *)((void *)v1)) + 4840));
        } else {
            v7 = (struct s_140a389e0_34 *)sub_140a404f0(v1->f0x13e4_32);
            if (v7 == NULL) goto L_b14;
        }
        v8 = v7->f0x18_32;
        if (v8 != 0) {
            v5 = v8;
            goto L_b26;
        }
    }
L_b14:
    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v9 = (struct s_140493a30_0 *)sub_140a38250(a1);
        if (v9 != NULL) {
            v10 = (struct s_140a389e0_36 *)sub_1452a8db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v9, 0);
            if (v10 != NULL) {
                v11 = v10->f0xb264_32;
                if (v11 != 0) {
                    v5 = v11;
                    goto L_b26;
                }
            }
        }
    }
    v12 = (struct s_140a389e0_37 *)sub_140a38300(a1);
    if (v12 == NULL) {
        *(uint32_u *)local_80 = 0;
    } else {
        v13 = v12->f0x8e0_32;
        *(uint32_u *)local_80 = v13;
        if (v13 != 0) {
            v5 = v13;
            goto L_b26;
        }
    }
    v14 = *(uint32_u *)(a1->f0x10_64 + 156);
    v15 = (struct s_140a389e0_38 *)sub_144da10f0(v14);
    if (v15 != NULL) {
        v16 = (struct s_140a389e0_39 *)sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 402);
        if (v16 != NULL) {
            v17 = v16->f0x304_32;
            *(uint32_u *)local_80 = v17;
            if (v17 != 0) {
                v5 = v17;
                goto L_b26;
            }
        }
    }
    sub_143600310(local_80, v14);
    v18 = *(uint32_u *)local_80;
    if (v18 == 0) {
        if (!v2) {
            v19 = (struct s_140a389e0_40 *)v1->f0x1888_64;
            if (v19 != NULL) {
                v20 = v19->f0x2b68_32;
                if (v20 != 0) {
                    v5 = v20;
                    goto L_b26;
                }
            }
        }
        if (v3 != NULL) {
            v21 = v3->f0x75c_32;
            if (v21 != 0) {
                v5 = v21;
                goto L_b26;
            }
        }
        v22 = (struct s_140a389e0_41 *)sub_144fa1860(v14);
        if (v22 == NULL) {
            v5 = 0xe4df46d5;
        } else {
            v23 = (struct s_140a389e0_42 *)v22->f0x1568_64;
            if (v23 == NULL) {
                v5 = 0xe4df46d5;
            } else {
                v24 = v23->f0x1ac_32;
                if (v24 != 0) {
                    v5 = v24;
                } else {
                    v5 = 0xe4df46d5;
                }
            }
        }
    } else {
        v5 = v18;
    }
L_b26:
    sub_142e7fe30(a1, v5);
    *(uint32_u *)a2 = a1->f0x60_32;
    return;
}

int32_t sub_140a38bd0(struct class_14665a4f0 *a1, float a2)
{
    uint64_t v1, v3, v4, v9, v11, v13, v14;
    struct s_140a38bd0_34 *v2;
    struct s_140a38bd0_35 *v5;
    struct s_140a38bd0_36 *v6;
    float v7;
    struct s_140a38bd0_39 *v8;
    struct s_140a38bd0_41 *v10;
    struct s_140a38bd0_40 *v12;

    v1 = a1->vt->vf24(a1, 0);
    if (0.0f >= *(float_u *)(a1->vt->vf25(a1)   + 8)) {
        v2 = (struct s_140a38bd0_34 *)a1->vt->vf25(a1);
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v2->f0x8_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 1.2207405e-5f, 0.8f) * a2;
    }
    v5 = (struct s_140a38bd0_35 *)a1->vt->vf25(a1);
    v6 = (struct s_140a38bd0_36 *)a1->vt->vf25(a1);
    v5->f0x8_f32 = v6->f0x8_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v7 = *(float_u *)(a1->vt->vf25(a1)   + 8);
    v8 = (struct s_140a38bd0_39 *)a1->vt->vf25(a1);
    if (__builtin_expect(!!(!(0.0f >= v7)), 0)) {
        v9 = v8->f0x10_64;
        v10 = (struct s_140a38bd0_41 *)a1->vt->vf25(a1);
        if (__builtin_expect(!!(v9 == v1), 1)) {
            v10->f0x10_64 = v1;
            return 0;
        }
        v11 = v10->f0x10_64;
        *(uint64_u *)(a1->vt->vf25(a1)   + 16) = v1;
        if (v11 == 0) {
            return 0;
        }
    } else {
        v8->f0x10_64 = v1;
    }
    v12 = (struct s_140a38bd0_40 *)a1->vt->vf25(a1);
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    v12->f0x8_f32 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), 1.2207405e-5f, 0.8f) * a2;
    return sub_140a38db0(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1);
}

void *class_14665a4f0::vf25()
{
    return ((char *)((void *)this)) + 424;
}

int8_t sub_140a38db0(struct class_14665a4f0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140a38df0(a1, a2, a3, a4);
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!((uint32_t)v1 != v2), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
        v1 = (uint32_t)v1;
    }
    return (uint32_t)v1 != v2;
}

int32_t sub_140a38df0(struct class_14665a4f0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140a4e450_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_140a4e450_0 *)a1->vt->vf23(a1);
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(*(uint64_u *)a1->vt->vf25(a1)   != (uint64_t)v1), 0)) {
        *(ptr_u *)a1->vt->vf25(a1)   = v1;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            if ((uint8_t)sub_140a4e450(v1, a2) != 0) {
                v3 = a1->vt->vf24(a1, a3);
                goto L_b3;
            }
            v2 = 0;
        }
        v3 = a1->vt->vf24(a1, a3);
    } else if (a4 == 0) {
        v3 = a1->vt->vf24(a1, a3);
    } else {
        v3 = *(uint64_u *)(a1->vt->vf25(a1)   + 16);
    }
L_b3:
    v4 = (uint32_t)sub_145450f30(((struct s_140a4e450_0 *)(*(uint64_u *)a1->vt->vf25(a1))), v2, v3);
    return v4 == -1 ? a2 : v4;
}

uint64_t class_14665a4f0::vf23()
{
    return *(uint64_u *)(g_14665a4c0 + ((uint64_t)(uint32_t)sub_1405bcab0(((struct s_1400016d0_33 *)(this->f0x10_64))) << 3));
}

int32_t sub_140a38ed0(struct class_14665a4f0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    struct s_140a38ed0_33 *v1, *v5, *v12;
    uint32_t v2, v3, v8, v14, v30, v32, v37, v38, v39, v40;
    struct s_140a38ed0_35 *v4;
    struct s_140a38ed0_36 *v6;
    struct s_140a38ed0_37 *v7;
    struct s_140a38ed0_53 *v9;
    struct s_140a38ed0_38 *v10;
    uint64_t v11, v13, v15, v28, v34, v41, v42;
    struct s_140a39650_0 *v16;
    struct s_140a38ed0_41 *v17;
    struct s_140a38ed0_42 *v18;
    struct s_140a38ed0_43 *v19;
    struct s_140a38ed0_44 *v20;
    struct s_140a38ed0_45 *v21;
    uint128_t v22, v23, v24, v25;
    uint8_t v26;
    struct class_14665a4f0 *v27;
    struct s_140a38ed0_47 *v29;
    struct s_140a38ed0_48 *v31;
    struct s_1451d0260_0 *v33;
    struct s_140a38ed0_51 *v35;
    struct s_140a38ed0_52 *v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d0;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        return 0;
    }
    v1 = (struct s_140a38ed0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a39780(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a396a0(a1) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140a39500(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a39530(v2) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v4 = (struct s_140a38ed0_35 *)sub_144f200a0(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140a394c0(v4->f0x9c_32) != 0) {
        return 0;
    }
    v5 = (struct s_140a38ed0_33 *)a1->f0x10_64;
    v6 = (struct s_140a38ed0_36 *)sub_140a394e0(((struct class_1463e5de0 *)(v5->f0x20_64)), v5->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    if (a6 != 0) {
        if ((uint8_t)sub_144ef6160(v1) == 0) goto L_b13;
    }
    v7 = (struct s_140a38ed0_37 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144ffa820(v7->f0x10_32, v7->f0x48_32) == 0) {
        return 0;
    }
L_b13:
    if ((uint8_t)sub_140a395a0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_140a395f0(a1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1453c80d0(v1, v4) != 0) {
        return 0;
    }
    v8 = v4->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eb1320(v8) != 0), 0)) {
            v9 = (struct s_140a38ed0_53 *)sub_14048d720(v4);
            if (v9 != NULL && (v9->f0x5d9_8 & 0x10) != 0) {
                return 0;
            }
        }
    }
    if (v6->f0x118_16 != 0) {
        v10 = ((struct s_140a38ed0_38 *)(*(ptr_u *)v6->f0x110_64));
        if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) {
            v11 = v8;
            return (v11 & 0xffffffffffffff00) | 1;
        }
    }
    v12 = (struct s_140a38ed0_33 *)a1->f0x10_64;
    if (v12 == NULL) {
        v13 = v8;
    } else {
        v14 = v12->f0x9c_32;
        if (sub_14526f780(v14) == 0) {
            v13 = v14;
        } else {
            if ((*(uint8_t *)sub_140a394a0(v14) & 2) != 0) {
                v15 = v14;
                return (v15 & 0xffffffffffffff00) | 1;
            }
            v13 = v14;
        }
    }
    if ((a1->f0x9f9_8 & 0x10) != 0) {
        return (v13 & 0xffffffffffffff00) | 1;
    }
    if (v6->f0x20_32 == 0x60ec506 || (*(uint8_t *)(v6->f0x10_64 + 845) & 0x10) != 0) {
        return 0;
    }
    sub_14030c270(((struct s_14030c270_0 *)(&local_d0)), v1);
    v16 = (struct s_140a39650_0 *)sub_14030c2b0(((struct s_14030c2b0_0 *)(&local_d0)));
    sub_14030c370(((struct s_14030c370_0 *)(&local_d0)));
    if (v16 != NULL) {
        if (__builtin_expect(!!(sub_140a39490(v16) != 0), 0)) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    v17 = (struct s_140a38ed0_41 *)sub_1450e1520(v1->f0x9c_32);
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        return 0;
    }
    v18 = (struct s_140a38ed0_42 *)v17->f0x88_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_140a38ed0_43 *)v18->f0x20_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = (struct s_140a38ed0_44 *)v19->f0x28_64;
    if (v20 == NULL) {
        return 0;
    }
    if (v20->f0x118_16 != 0) {
        v21 = ((struct s_140a38ed0_45 *)(*(ptr_u *)v20->f0x110_64));
        if (v21 != NULL && (*(uint32_u *)(v21->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    local_108 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_108, &local_e8);
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, &local_f8);
    v22 = v_fsub32x4(local_f8, local_e8);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = (uint128_t)as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v26 = a5;
    v27 = a1;
    for (;;) {
        v27 = (struct class_14665a4f0 *)v27->f0x18_64;
        if (v27 != NULL) goto continue_140a3921d;
        if (a1->f0x740_64 != 0) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
        break;
    continue_140a3921d:
        if ((v27->f0xd0_32 & 0x7ff) == 402) {
            if ((a1->f0x740_64 | v27->f0x248_64) == 0) break;
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint32_t)sub_140632380(v1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a950828 == 0), 1)) {
        v28 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v28 != 0) {
            if ((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v28))))), v1) > 1) {
                return 0;
            }
        }
    }
    v29 = (struct s_140a38ed0_47 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((v29 != NULL && (int8_t)v29->f0x36_8 < 0) || (a1->f0x9fa_8 & 0x30) != 0) {
        return 0;
    }
    v30 = ((int32_t)(a1->f0xa04_32 << 26) >> 26) - 2;
    if (v30 <= 19 && ((uint32_t)0x80409 >> (v30 & 0x1f)) & 1) {
        return 0;
    }
    v31 = (struct s_140a38ed0_48 *)sub_144dd7510(v4->f0x9c_32);
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        if ((uint8_t)(v31->f0xfa_8 - 9) > 2) {
            return 0;
        }
        if ((uint8_t)sub_144dc0540(v1, 0) == 0) {
            return 0;
        }
        if ((uint64_t)v31 != ((uint64_t)(sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)))) {
            return 0;
        }
    }
    local_d0 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_d0 = 0;
    }
    v32 = v1->f0x9c_32;
    if ((uint8_t)sub_1452d9960(v32, 7, &local_d0) != 0) {
        return 0;
    }
    v33 = (struct s_1451d0260_0 *)sub_145311f50(v32);
    if (v33 == NULL) {
        return 0;
    }
    v34 = ((uint64_t)(sub_1451d0260(v33, v4)));
    if (v34 == 0) {
        return 0;
    }
    v35 = ((struct s_140006c10_32 *)(*(ptr_u *)v34));
    if (v35 == NULL) {
        return 0;
    }
    v36 = (struct s_140a38ed0_52 *)sub_144ed0b20(v35->f0xc_32);
    if (v36 == NULL) {
        return 0;
    }
    if (v36->f0x204_8 != 1) {
        return 0;
    }
    v37 = a1->f0x85c_32;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v38 = *(uint32_u *)&g_14a950b18;
        v39 = (uint32_t)sub_144dc06c0(v37);
        if (((v39 > v38) & v26) == 0) {
            v40 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
            if (v39 <= v38) {
                return 0;
            }
            return v40;
        }
    } else if (v26 == 0) {
        v41 = v32;
        return (v41 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a50180(a1) != 0), 0)) {
        *(uint8_t *)a3 = 1;
        v42 = v32;
        return (v42 & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0x9f9_8 & 4) != 0) {
        return ((uint64_t)v32 & 0xffffffffffffff00) | 1;
    }
    *(uint8_t *)a2 = 1;
    return 0;
}

uint64_t sub_140a39490(struct s_140a39650_0 *a1)
{
    return sub_140a39650(a1);
}

void *sub_140a394a0(uint32_t a1)
{
    return (void *)(sub_14526f780(a1) + 5408);
}

int8_t sub_140a394c0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145264770(a1, 3) ^ 1;
    return v1;
}

void *sub_140a394e0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    return (void *)sub_144ef65c0(a1, a2, 0, 1, 1);
}

int8_t sub_140a39500(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 3648) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 3704) & 0x20) >> 5;
    }
    return v2;
}

int8_t sub_140a39530(uint32_t a1)
{
    struct s_140a39530_32 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_140a39530_32 *)sub_144da10f0(a1);
    if (v1 == NULL || (v1->f0x3c3_8 & 0x20) == 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x9d0000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 0;
        }
    }
    v4 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 157);
    return v4 != 0;
}

int8_t sub_140a395a0(uint32_t a1)
{
    uint64_t v1;
    struct s_140a395a0_32 *v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 28) & 1) != 0 || (*(uint8_t *)(v1 + 168) & 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140a395a0_32 *)sub_144edb7b0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x15c9_8 & 0x20) != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140a395f0(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141147520_0 *v3;

    v1 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 100);
    v2 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_145311de0)(a1, 100)))   + 72);
    v3 = (struct s_141147520_0 *)sub_144f200a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    return sub_141147520(v3, (uint8_t)v1);
}

uint64_t sub_140a39650(struct s_140a39650_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_20;
    uint8_t local_18[16];

    local_20 = 0;
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = 0;
    } else {
        *(ptr_u *)local_18 = a1;
        *(ptr_u *)&local_18[8] = &local_20;
        ((fn_t)*(uint64_u *)(g_1466630f0 + ((uint64_t)v1 << 3)))(local_18, v1, g_1466630f0);
        v2 = local_20;
    }
    return v2;
}

int8_t sub_140a396a0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    uint8_t v4;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_145451d40(v1, 4);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return 1;
    }
    v3 = sub_144678570(v1);
    if (v3 == 0) {
        v4 = 1;
    } else {
        v5 = sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        if (v5 == 0) {
            v4 = 1;
        } else {
            v6 = *(float_u *)&g_14a950a74;
            local_58 = *(uint128_t *)(v5 + 112);
            v7 = (uint128_t)as_u32(v6 * v6);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_68, &local_48);
            v8 = v_fsub32x4(local_48, local_38);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v4 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return v4;
}

int32_t sub_140a39780(struct class_14665a4f0 *a1)
{
    struct s_140a39780_32 *v1;
    uint32_t v2;
    uint64_t v3, v10;
    uint128_t v4, v5, v7, v8;
    float v6;
    struct s_140a39780_33 *v9;
    struct s_140a39780_34 *v11;
    struct s_140a39780_35 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140a39780_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145451d40(v2, 81) == 0), 1)) {
        return 0;
    }
    if (sub_144e58980(v2) != 0) {
        return 0;
    }
    v3 = sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_145451d40(v2, 5) != 0) {
        local_58 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(local_48, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = *(float_u *)&g_14a9508c0;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = (uint128_t)as_u32(v6 * v6);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v9 = (struct s_140a39780_33 *)sub_144678570(v2);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = v2;
    } else {
        if ((uint8_t)sub_14385e800(v9, v1, 1, 0) != 0) {
            return 0;
        }
        v11 = (struct s_140a39780_34 *)sub_144e63d10(v9->f0x9c_32);
        if (v11 != NULL && (v11->f0x234_8 & 0x40) != 0) {
            return 0;
        }
        v10 = 0;
    }
    v12 = (struct s_140a39780_35 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v12 == NULL || (v12->f0x234_8 & 0x40) == 0), 0)) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_140a398d0(struct s_140a398d0_0 *a1)
{
    struct s_140a398d0_32 *v1, *v7;
    uint64_t v2, v3;
    uint32_t v4, v5, v10;
    struct s_140a398d0_33 *v6;
    struct s_140a398d0_34 *v8;
    void *v9;

    if ((a1->f0x9ff_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_140a398d0_32 *)a1->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 40) & 0x20) != 0 || (*(uint8_t *)(v2 + 180) & 0x20) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_140a39a90(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a39b00(a1) != 0) {
        return 0;
    }
    v3 = a1->f0x10_64 + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_140a39a50(v4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x380000), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144f47530(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f3a020(v4, 1) != 0) {
        return 0;
    }
    v5 = *(uint32_u *)v3;
    v6 = (struct s_140a398d0_33 *)sub_144fa1860(v5);
    if (__builtin_expect(!!(v6 != NULL && ((v6->f0xe40_8 & 0x20) != 0 || (v6->f0xe48_64 & 0x100000000000000) != 0)), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v5)))))), 0xb6b85df6) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145451d40(*(uint32_u *)v3, 184) != 0), 0)) {
        v7 = (struct s_140a398d0_32 *)a1->f0x10_64;
        v8 = (struct s_140a398d0_34 *)sub_140a394e0(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = (void *)v8->f0x10_64;
            if ((*(uint8_t *)(((char *)(v9)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v9)) + 844) & 0x20) != 0) {
                return 0;
            }
        }
    }
    if (a1->f0xa43_8 == 0 && (a1->f0x9f8_8 & 4) == 0) {
        v10 = a1->f0xd0_32 & 0x1fc0000;
        return v10 != 0x840000;
    }
    return 0;
}

int8_t sub_140a39a50(uint32_t a1)
{
    struct s_140a39a50_33 *v1;
    uint8_t v2;

    v1 = (struct s_140a39a50_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 82);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = 1;
        if ((v1->f0x3bc_8 & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140a39a90(struct s_140a39a90_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144edb730_0 *v3;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1450e52e0(((void *)(v1 + 16)), 271);
    if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 15)   <= 1999) {
            v3 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_144edb730(v3, 161);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_140a39b00(struct s_140a39b00_0 *a1)
{
    uint64_t rsi;
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9;
    struct s_140a39b00_32 *v5;
    uint32_t v10, v11;
    struct s_140a39b00_35 *v12;
    struct s_140a39b00_36 *v13;
    struct s_141a71e80_0 *v14;
    uint8_t local_148[304];

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x200000), 1)) {
        rsi = 0;
        return rsi;
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct class_146660100 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32)));
            if ((v5->f0xd0_32 & 0x7ff) == 137) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_1413c4920(v5, 0, 1, 0) == 0) goto L_b12;
                return rsi;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
L_b12:
    v9 = a1->f0x10_64;
    if (v9 == 0) {
        rsi = 0;
        return rsi;
    }
    v10 = 0;
    for (;;) {
        v11 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v9)));
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v10 < v11);
        if (v10 >= v11) {
            return rsi;
        }
        v12 = (struct s_140a39b00_35 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v9)), v10);
        if (v12 == NULL) goto continue_140a39bfb;
        v13 = (struct s_140a39b00_36 *)sub_144eda700(v12->f0x9c_32);
        if (v13 == NULL || v13->f0xf0_64 != v9) goto continue_140a39bfb;
        v14 = (struct s_141a71e80_0 *)v13->f0xf8_64;
        if (v14 == NULL) goto continue_140a39bfb;
        if ((uint8_t)sub_141a71e80(v14) == 0) {
            return rsi;
        }
    continue_140a39bfb:
        v10 = v10 + 1;
    }
}

uint64_t class_14665a4f0::vf24(uint8_t a2)
{
    struct s_140a39c60_32 *v1;
    uint64_t v2, v10, v12;
    struct s_140a39c60_33 *v3;
    struct s_140a39c60_34 *v4;
    uint8_t v5;
    struct s_140a39c60_36 *v6;
    float v7;
    struct s_140a39c60_37 *v8;
    struct s_140a39c60_35 *v9;
    uint16_t v11;

    v1 = (struct s_140a39c60_32 *)this->f0x10_64;
    v2 = a2;
    v3 = (struct s_140a39c60_33 *)sub_145311f50(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140a39c60_34 *)sub_140a39e90(((struct s_140a39e90_0 *)(v3)), (uint32_t)(int16_t)v3->f0x2d4_16);
        if (v4 != NULL) {
            v5 = v4->f0x8b_8;
            v4->f0x8b_8 = v5 | 2;
            if ((v5 & 0x40) == 0) {
                v6 = (struct s_140a39c60_36 *)v4->f0x0_64;
                if (v6 == NULL) {
                    v7 = 0.0f;
                } else {
                    v8 = (struct s_140a39c60_37 *)sub_144ed0b20(v6->f0xc_32);
                    if (v8 == NULL) {
                        v7 = 0.0f;
                    } else if ((v8->f0x215_8 & 2) == 0) {
                        v7 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v8->f0x1a8_32) * 0.001f;
                    } else {
                        v7 = 0.0f;
                    }
                }
                if (*(float_u *)&g_14a950a3c > v7) {
                    v2 = v2 | 2;
                }
            } else {
                v2 = v2 | 2;
            }
        }
    }
    sub_140a39ec0(this);
    v9 = (struct s_140a39c60_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 64;
    } else {
        v11 = v9->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v11 & 0x20) == 0 || v9->f0x898_64 == 0), 1)) {
            if ((v11 >> 11) & 1) {
                if (v9->f0x8e8_64 != 0) {
                    v10 = 2048;
                } else {
                    v10 = 64;
                }
            } else {
                v10 = 64;
            }
        } else {
            v10 = 32;
        }
    }
    v12 = (((uint64_t)((this->f0x9f4_8 & 4) == 0) << 3) + 8) | (v2 | v10);
    if (__builtin_expect(!!((uint8_t)sub_140a3b8f0(this) != 0), 0)) {
        v12 = v12 | 0x80;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a39fc0(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0), 0)) {
        v12 = v12 | 0x20000;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a3a520(this) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140a51e90(this) != 0), 0)) {
            v12 = v12 | 0x100;
        } else if ((uint8_t)sub_1456e9440(this) != 0) {
            v12 = v12 | 0x10000;
        }
    }
    if ((uint8_t)sub_140a368b0(this, 1, *(uint32_u *)&g_14a9508bc, 1) != 0) {
        v12 = v12 | 0x4000;
    }
    if ((uint8_t)sub_140a372b0(this) != 0) {
        v12 = v12 | 0x1000;
    }
    if ((uint8_t)sub_140a39f20(this) == 0) {
        v12 = (uint8_t)sub_140a3a100(this, v1) != 0 ? v12 | 0x8000 : v12;
    }
    return v12;
}

void *sub_140a39e90(struct s_140a39e90_0 *a1, uint32_t a2)
{
    return (void *)((uint32_t)(int16_t)a1->f0x2d8_16 > a2 ? (uint64_t)a1 + (int64_t)(int32_t)a2 * 160 + 784 : 0);
}

void sub_140a39ec0(struct class_14665a4f0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x340_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x340_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 832);
    }
    a1->f0x340_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int32_t sub_140a39f20(struct class_14665a4f0 *a1)
{
    struct s_140a39f20_33 *v1;
    float v2;
    uint32_t v3, v5;
    struct s_140a39f20_36 *v4;
    struct s_140830a10_0 *v6;
    uint64_t v7;

    v1 = (struct s_140a39f20_33 *)sub_140b977f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = *(float_u *)(((char *)(sub_144e2a320(v1->f0x9c_32))) + 420);
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 1.0f) {
        v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v4 = (struct s_140a39f20_36 *)sub_144f200a0(v3);
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v4 == NULL) {
            return v5;
        }
        v6 = (struct s_140830a10_0 *)sub_140b977f0(v4->f0x9c_32);
        if (v6 == NULL) {
            return v5;
        }
        v7 = sub_140830a10(v6);
        v5 = (v7 & 0xffffffffffffff00) | (uint8_t)(v7 != sub_140830a10(v1));
        return v5;
    }
    return 0;
}

int32_t sub_140a39fc0(struct s_140a39fc0_0 *a1)
{
    uint32_t v1, v5, v11;
    struct s_140a39fc0_32 *v2;
    struct s_140a39fc0_33 *v3;
    uint64_t v4;
    uint128_t v6, v7, v9, v10;
    float v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a39fc0_32 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140a39fc0_33 *)sub_14526f780(v1);
    if (v3 != NULL && (v3->f0x15d6_8 & 8) == 0) {
        return 0;
    }
    v4 = sub_140a42650(((struct s_1404e0980_0 *)(sub_144eb3780(v2->f0x9c_32) + 64)), a1);
    if ((uint32_t)v4 == -1) {
        return 0;
    }
    if ((uint8_t)sub_145305050(v2, (uint32_t)v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14502f040(v2, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bdb0(v2->f0x48_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bda0(v2->f0x68_32) == 0) {
        v5 = v2->f0x9c_32;
        if ((uint8_t)sub_144dd0a60(v5) == 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v6 = v_fsub32x4(local_38, local_28);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = *(float_u *)&g_14a9506d4;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = (uint128_t)as_u32(v8 * v8);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v11 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(sub_144eb3750(v5) == 0);
                return v11;
            }
        }
    }
    return 0;
}

int32_t sub_140a3a100(struct class_14665a4f0 *a1, struct s_140a3a100_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v4, v10, v14;
    uint32_t v2, v3, v11;
    void *v5;
    struct s_1405b78e0_1 *v6;
    struct class_146415300 *v7;
    uint8_t v8;
    struct s_140a3a100_32 *v9;
    struct s_140a3a100_34 *v12;
    struct s_140a3a100_35 *v13;
    struct s_1452e2b10_0 *v15;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_288[264];
    uint64_t local_178;
    uint8_t local_a8[13];
    uint8_t local_98[64];

    if ((uint8_t)sub_140a3a460(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        if ((uint8_t)sub_140a36830(a1) != 0) {
            return 0;
        }
    }
    v1 = ((uint64_t)(sub_140a394a0(*(uint32_u *)(a1->f0x10_64 + 156))));
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)v1 & 0x10) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140a3a8f0(a2) != 0) {
        return v2;
    }
    v3 = a1->f0xd0_32;
    if ((((v3 & 0x1fc0000) != 0x500000) & (uint8_t)sub_140439600(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3)) != 1) {
        return 0;
    }
    v4 = sub_14526f770(a2->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 6304);
    if ((uint8_t)sub_1405b7950(((struct s_140183fc0_32 *)(v5))) == 0) {
        return 0;
    }
    v6 = (struct s_1405b78e0_1 *)sub_140a3a4e0(((struct s_140183fc0_32 *)(v5)));
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_288))->ctor();
    *(ptr_u *)local_288 = (void *)&g_146661690;
    *(uint64_u *)&local_288[216] = 0;
    *(uint128_t *)&local_288[240] = 0;
    *(uint8_t *)&local_288[256] = 0;
    *(uint32_u *)&local_288[260] = 0xfffcffff;
    *(uint64_u *)&local_288[224] = 0xffffffffffff;
    *(uint64_u *)&local_288[232] = 0xbf80000000000000;
    ((struct class_146370ba0 *)((struct class_146370ba0 *)&local_178))->ctor();
    *(uint32_u *)&local_a8[8] = 0;
    *(uint8_t *)&local_a8[12] = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_98)));
    *(uint128_u *)&local_98[40] = 0;
    local_178 = (uint64_t)&g_146661740;
    *(ptr_u *)local_a8 = (void *)&g_1466617f0;
    *(uint64_u *)&local_98[56] = 0x4cbebc20;
    sub_144ff6b90(((struct class_1466c8690 *)(local_a8)));
    sub_144ff6990(((struct class_1466c8690 *)(local_a8)), 0);
    local_298 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_298, local_2a8);
    v7 = (struct class_146415300 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632))), 238);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if ((uint8_t)((struct class_1465f5630 *)((struct class_1465f5630 *)v7))->vf141() == 0) {
            v8 = 1;
        } else {
            ((struct class_146415300 *)(v7))->vf142(((struct s_140005a50_0 *)(local_2a8)));
            v8 = 0;
        }
    } else {
        v8 = 1;
    }
    v9 = (struct s_140a3a100_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((~v9->f0xa4_32 & 0x7ffe) == 0), 0)) {
        v10 = 0;
    } else {
        v11 = v9->f0xa0_32;
        v10 = sub_144d9d7a0((uint16_t)v11, v11 >> 16);
    }
    sub_140a3da50(((struct s_140183fc0_32 *)(v5)), ((struct class_146661690 *)(local_288)), local_2a8, (uint8_t)v10);
    *(uint8_t *)&local_288[85] = *(uint8_t *)&local_288[85] | 2;
    v12 = (struct s_140a3a100_34 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    sub_144ff6cb0(local_288, ((uint64_t)(uint8_t)sub_14079c4f0(v12->f0x10_32, v12->f0x48_32) << 1) + 1, 6, 0);
    v13 = (struct s_140a3a100_35 *)sub_145238d70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v13 != NULL) {
        *(uint32_u *)&local_288[232] = v13->f0x6c_32;
        *(uint64_u *)&local_288[224] = v13->f0x64_64;
    }
    v14 = sub_140a3b7d0(((struct s_140793030_0 *)(v5)), ((struct class_146661690 *)(local_288)), v6, v8);
    *(ptr_u *)local_a8 = (void *)&g_1466c8688;
    sub_144ff6b90(((struct class_1466c8690 *)(local_a8)));
    ((struct class_146370ba0 *)((struct class_146370ba0 *)&local_178))->dtor();
    *(ptr_u *)local_288 = (void *)&g_146661690;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_288[216]));
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)&local_288[208]);
    }
    *(uint64_u *)&local_288[216] = 0;
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_288))->dtor();
    if ((uint8_t)v14 != 0) {
        return ((uint64_t)&local_178 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_140a3a460(struct s_140a3a460_0 *a1)
{
    uint32_t v1, v5;
    struct s_140a3a460_32 *v2;
    struct s_140a3a460_33 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a3a460_32 *)sub_14526f780(v1);
    if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v2)) + 4256))) == 0) {
        return 0;
    }
    if (v2->f0x1880_64 == 0) {
        return 0;
    }
    v3 = (struct s_140a3a460_33 *)sub_14526f740(a1);
    if (v3 == NULL || (v3->f0x37_8 & 0x10) == 0) {
        v4 = sub_144f3aef0(v1);
        if (v4 != 0) {
            v5 = *(uint32_u *)&g_14abbef40;
            v4 = sub_1450e52e0(((void *)(v4 + 16)), 77);
            if (__builtin_expect(!!(v5 - (uint32_t)v4 < 50), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_140a3a4e0(struct s_140a3a4e0_0 *a1)
{
    struct s_1405bb360_0 *v1;

    v1 = (struct s_1405bb360_0 *)sub_1405b79d0(a1->f0x98_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1405bb360(v1, ((char *)((void *)a1)) + 344)));
}

int32_t sub_140a3a520(struct class_14665a4f0 *a1)
{
    uint32_t v1, v8, v12, v14, v16, v24, v26;
    struct s_140a3a520_32 *v2;
    struct s_140a3a520_33 *v3;
    uint16_t v4, v20;
    struct s_140a3a520_36 *v5;
    struct s_140a3a520_37 *v6;
    struct s_144fe0120_1 *v7;
    void *v9;
    struct s_144ef6ee0_0 *v10;
    uint64_t v11, v18, v22, v23;
    struct s_140a3a520_35 *v13;
    struct s_140a3a520_40 *v15;
    struct s_140a3a520_42 *v17;
    struct s_140a3a520_43 *v19;
    struct s_140a3a520_44 *v21;
    struct s_140a3a520_46 *v25;
    struct s_140a3a520_47 *v27;
    uint8_t local_38[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 11 || v1 == 24) {
        return 0;
    }
    v2 = (struct s_140a3a520_32 *)a1->f0x10_64;
    v3 = (struct s_140a3a520_33 *)sub_144dd7540(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    sub_140a3a8c0(a1);
    if (__builtin_expect(!!((uint8_t)sub_140a3ac10(a1, 1) != 0), 1)) {
        v5 = (struct s_140a3a520_36 *)sub_140a416e0(a1);
        if (v5 != NULL) {
            v6 = (struct s_140a3a520_37 *)sub_144eb3780(v5->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_144fe0120_1 *)sub_144eb37f0(((char *)((void *)v6)) + 64);
                if (v7 == NULL) {
                    v7 = (struct s_144fe0120_1 *)sub_14506c510(((char *)((void *)v6)) + 64, (uint32_t)(int8_t)v6->f0x40_8);
                }
                if (__builtin_expect(!!((((void *)v7 == v2) | (v7 == NULL)) == 0), 0)) {
                    if ((uint8_t)sub_144fe0120(v2, v7, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto L_b21;
                }
            }
        }
        if (*(uint8_t *)&g_149e3f108 >= *(uint8_t *)&g_14a95072c) {
            return 0;
        }
        v8 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v9 = (void *)sub_144f200a0(v8);
        if (v9 != NULL) {
            v10 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
            *(uint128_u *)local_38 = 0;
            v11 = sub_144ef66d0(v10, v9, 4096, 0, *(uint64_u *)local_38, *(uint64_u *)&local_38[8]);
            if ((int32_t)(*(uint8_t *)&g_149e3f108 + (uint32_t)v11) >= *(uint8_t *)&g_14a95072c) {
                return 0;
            }
        }
    } else {
        v12 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v13 = (struct s_140a3a520_35 *)sub_144f200a0(v12);
        if (v13 != NULL) {
            if (sub_140a3a8b0(*(uint32_u *)(a1->f0x10_64 + 156), v13->f0x9c_32) == 0) {
                if ((uint8_t)sub_140a3a8f0(v2) == 0) {
                    return 0;
                }
            }
        }
    }
L_b21:
    v14 = v2->f0x9c_32;
    v15 = (struct s_140a3a520_40 *)sub_14526f780(v14);
    if ((*(uint8_t *)(v15->f0x1b80_64 + 24) & 1) != 0) {
        v16 = 0;
    } else {
        v17 = (struct s_140a3a520_42 *)sub_144fcdf80(v2);
        if (v17 == NULL || v17->f0x84_32 != 9) {
            if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v15)) + 4256))) != 2) {
                return 0;
            }
        }
        if ((v15->f0x15d6_8 & 8) == 0) {
            v16 = 0;
        } else {
            v18 = sub_144ef6280(v14);
            if (v18 != 0) {
                if ((*(uint8_t *)(v18 + 81) & 0x40) != 0 || (*(uint8_t *)(v18 + 221) & 0x40) != 0) {
                    return 0;
                }
            }
            v19 = (struct s_140a3a520_43 *)sub_144e63d10(v14);
            if (sub_1450021f0(v19->f0x234_32, v19->f0xb30_32) != 0) {
                v16 = 0;
            } else {
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v20 = v3->f0x10_32;
                    if ((((uint8_t)v20 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v20 >> 11) & 1 && v3->f0x8e8_64 != 0)) goto L_140a3a760;
                }
                v21 = (struct s_140a3a520_44 *)sub_144e63d10(v14);
                if (__builtin_expect(!!((v21->f0xb79_8 & 8) != 0), 0)) {
                    v22 = ((uint64_t)(sub_1450021b0(v21->f0x688_64)));
                    if (v22 != 0 && *(uint8_t *)(v22 + 48) == 2 && (uint8_t)(*(uint8_t *)(v22 + 250) - 12) < 3) {
                        return 0;
                    }
                }
            L_140a3a760:
                v23 = ((uint64_t)(sub_144de6230(v14)));
                if (v23 != 0 && *(uint8_t *)(v23 + 48) == 2 && (uint8_t)(*(uint8_t *)(v23 + 250) - 12) < 3) {
                    v16 = 0;
                } else {
                    v24 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                    v25 = (struct s_140a3a520_46 *)sub_144f200a0(v24);
                    if (v25 == NULL) {
                        sub_14546b690(((char *)((void *)a1)) + 848, 0);
                        return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                    }
                    if ((~v25->f0xa4_32 & 0x7ffe) != 0) {
                        v26 = v25->f0xa0_32;
                        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v26, v26 >> 16) != 0), 0)) {
                            v27 = (struct s_140a3a520_47 *)sub_144f57850(v26);
                            if (v27 != NULL && v27->f0x114_32 != 0) {
                                return 0;
                            }
                        }
                    }
                    sub_14546b690(((char *)((void *)a1)) + 848, 0);
                    v16 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return v16;
}

uint64_t sub_140a3a8b0(uint32_t a1, uint32_t a2)
{
    return sub_140a3aa30(a1, a2);
}

void sub_140a3a8c0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x9f4_32;
    if (__builtin_expect(!!((v1 >> 11) & 1), 0)) {
        v2 = atomic_add8((uint64_t)&g_149e3f108, 255);
        a1->f0x9f4_32 = v1 & 0xfffff7ff;
    }
    return;
}

int32_t sub_140a3a8f0(struct s_140a3a8f0_0 *a1)
{
    struct s_140a3a8f0_32 *v1;
    struct s_140a3a8f0_33 *v2;
    void *v3;
    struct s_140a3a8f0_34 *v4;
    struct s_140a3a8f0_35 *v5;
    struct s_140a3a8f0_36 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_140a3a8f0_37 *v8;
    uint32_t v9;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140a3a8f0_32 *)sub_144fcdf30(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xb245_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_140a3a8f0_33 *)sub_1451ae730(a1, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return 0;
    }
    if ((uint8_t)sub_14505aa40(v2, 0) == 0) {
        return 0;
    }
    if ((int32_t)v1->f0xb268_32 >= 3) {
        v3 = (void *)sub_1451ad2b0(v1->f0x2a78_32);
        if (v3 != NULL) {
            v4 = (struct s_140a3a8f0_34 *)sub_1451d0230(a1->f0x9c_32, v3);
            if (v4 != NULL) {
                if ((v4->f0x8b_8 & 0x40) != 0) {
                    return 0;
                }
                if (5.0f > v4->f0x90_f32) {
                    return 0;
                }
            }
        }
    }
    v5 = (struct s_140a3a8f0_35 *)sub_145234970(v2, 1, 0);
    if (v5 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e23920(v5->f0x9c_32) != 0) {
        return 1;
    }
    if ((void *)v5 != a1) {
        return 0;
    }
    v6 = (struct s_140a3a8f0_36 *)sub_144fe39f0(v2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_144f3ea40_0 *)v6->f0x78_64;
        v8 = (struct s_140a3a8f0_37 *)sub_144eb7510(v7, 506);
        if (v8 == NULL || (v8->f0xd0_32 & 0x1fc0000) != 0x100000) {
            v9 = sub_144eb7510(v7, 519) != 0;
        } else {
            v9 = 1;
        }
        return v9;
    }
    return 0;
}

uint64_t sub_140a3aa30(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140a3aa30_32 *v2;
    struct s_140a3aa30_33 *v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint128_t local_28;

    v1 = sub_144e58980(a2);
    if (v1 != 0) {
        return v1;
    }
    v1 = ((uint64_t)(sub_140a3ab00(a1, a2)));
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_140a3aa30_32 *)sub_144e63d10(a2);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0xb79_8 & 8) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_140a3aa30_33 *)sub_1450021b0(v2->f0x688_64);
    if (v3 != NULL && v3->f0x30_8 == 2) {
        if ((uint64_t)v3 != sub_144e58980(a1)) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_28);
            v4 = local_28;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = *(float_u *)&g_14a950734;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(v6 * v6);
            return (v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint64_t)v3 : 0;
        }
    }
    return 0;
}

void *sub_140a3ab00(uint32_t a1, uint32_t a2)
{
    struct s_140a3ab00_32 *v1;
    struct s_140a3ab00_33 *v2;
    struct s_140a3ab00_34 *v3;

    v1 = (struct s_140a3ab00_32 *)sub_144e63d10(a2);
    v2 = (struct s_140a3ab00_33 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if ((v1->f0x236_8 & 0x10) == 0 || (v2 != NULL && (v2->f0x236_8 & 0x10) != 0)) {
        return NULL;
    }
    v3 = (struct s_140a3ab00_34 *)sub_140edb990(a2);
    if (v3 != NULL && v3->f0x30_8 == 2) {
        if ((uint8_t)sub_14467c410(((void *)(v3->f0x20_64)), v3->f0xfa_8) != 0) {
            return (void *)v3;
        }
    }
    return NULL;
}

int32_t sub_140a3ab80(struct s_140a3ab80_0 *a1, uint16_t a2)
{
    struct s_140a3ab80_32 *v1;
    struct s_140a3ab80_33 *v2;

    if (((uint8_t)a2 & 0x20) != 0) {
        return 0;
    }
    v1 = (struct s_140a3ab80_32 *)sub_14526f770(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140a3ab80_33 *)v1->f0x1888_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!(((uint8_t)a2 & 0x40) == 0 && v2->f0x2b64_32 == 7), 0)) {
                return 3;
            }
            if ((int8_t)a2 >= 0) {
                if ((uint8_t)sub_140a3b750(((struct s_140068730_0 *)(v2)), a1, 1) != 0) {
                    return 3;
                }
            }
        }
    }
    if (__builtin_expect(!!(!((a2 >> 8) & 1)), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140a42340(a1, 0, 1, 0) != 0), 0)) {
            return 3;
        }
    }
    return 0;
}

int8_t sub_140a3ac10(struct class_14665a4f0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v12, v13, v14, v22, v24, v26, v27;
    struct s_140a3ac10_33 *v2;
    struct s_1451d0260_0 *v3;
    struct s_140a3ac10_35 *v5, *v28;
    struct s_140a3ac10_36 *v6;
    uint8_t v7, v8, v15;
    struct s_140a3ac10_37 *v9;
    struct s_140a3ac10_38 *v10;
    uint64_t v11, v20;
    uint16_t v16;
    uint128_t v17, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_1407e7cc0_0 *v18;
    void *v19, *v21;
    struct s_140a3ac10_39 *v23;
    struct s_140a3ac10_40 *v25;
    uint8_t local_338[72];
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[512];

    if ((a1->f0xa04_8 & 0x3f) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_140a3ac10_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_140a3b040(v3, v2) == 0) {
            return 0;
        }
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_140a3ac10_35 *)sub_144dd7540(v4);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x10_8 & 8) != 0), 0)) {
        return 1;
    }
    v6 = (struct s_140a3ac10_36 *)sub_144fa1860(v4);
    if (v6 != NULL) {
        v7 = v6->f0xfed_8;
        v8 = 1;
        if ((v7 & 2) != 0 || (v7 & 1) != 0) {
            return v8;
        }
    }
    v9 = (struct s_140a3ac10_37 *)sub_144e63d10(v4);
    if (v9 != NULL) {
        v10 = (struct s_140a3ac10_38 *)sub_1450021f0(v9->f0x234_32, v9->f0xb30_32);
        if (v10 != NULL && v10->f0x30_8 == 2) {
            if ((uint8_t)sub_14467c410(((void *)(v10->f0x20_64)), v10->f0xfa_8) != 0) {
                v11 = sub_141960cf0(v10->f0x9c_32);
                v8 = 1;
                if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
                    return v8;
                }
            }
        }
    }
    v5 = (struct s_140a3ac10_35 *)sub_140a3b090(a1, v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v5 != 0), 0)) {
        return 1;
    }
    if (a2 == 0) {
        return a1->f0x358_64 != 0;
    }
    v12 = ~v2->f0xa4_32;
    if ((v12 & 0x7ffe) == 0) {
        v5 = (struct s_140a3ac10_35 *)(uint64_t)v12;
        return a1->f0x358_64 != 0;
    }
    v13 = v2->f0xa0_32;
    v5 = (struct s_140a3ac10_35 *)sub_144d9d7a0((uint16_t)v13, v13 >> 16);
    if ((uint8_t)(uint64_t)v5 != 0) {
        return a1->f0x358_64 != 0;
    }
    v14 = v2->f0x9c_32;
    v5 = (struct s_140a3ac10_35 *)sub_144dd7540(v14);
    if (v5 == NULL) {
        v15 = 1;
    } else {
        v16 = v5->f0x10_32;
        if (((uint8_t)v16 & 0x20) != 0 && v5->f0x898_64 != 0) {
            return a1->f0x358_64 != 0;
        }
        v15 = (v5->f0x8e8_64 == 0) | !((v16 >> 11) & 1);
    }
    v5 = (struct s_140a3ac10_35 *)sub_144d9f7c0(v14);
    if (v15 == 0 || v5 == NULL) {
        return a1->f0x358_64 != 0;
    }
    if (!(v5->f0x14a0_f32 >= 1.501f)) {
        return a1->f0x358_64 != 0;
    }
    v17 = *(uint32_u *)&g_14a9506f4;
    v18 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_2f0 = 8;
    local_2ec = 72;
    v19 = ((char *)((void *)v2)) + 112;
    local_298 = *(uint128_t *)v19;
    sub_144dc3790(&local_298, local_288);
    v5 = (struct s_140a3ac10_35 *)sub_1453e2820(v18, local_288, v17, ((uint64_t)(local_278)), 64, ((uint64_t)(&local_2ec)), ((uint64_t)(&local_2f0)), 0);
    if ((int32_t)(uint64_t)v5 < 1) {
        return a1->f0x358_64 != 0;
    }
    v20 = 0;
    for (;;) {
        v21 = (void *)(*(uint64_u *)(*(uint64_u *)(local_338 + (v20 << 3) + 192) - 32) & 0xfffffffffffffff0);
        v22 = *(uint32_u *)(((char *)(v21)) + 156);
        v23 = (struct s_140a3ac10_39 *)sub_144f03110(v22);
        if (v23 != NULL) {
            v24 = v23->f0x50_32;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
                if ((~v26 & v25->f0x30_32) == 0) {
                    v27 = v24 & 0xfffe0000;
                    if ((v26 & 0x7fe0000) == v27) {
                        if (v25->f0x0_64 != 0) {
                            v28 = (struct s_140a3ac10_35 *)(uint64_t)v27;
                            goto L_b33;
                        }
                    }
                }
            }
        }
        v28 = (struct s_140a3ac10_35 *)sub_144fab120(v22);
        if (v28 != NULL) {
            v28 = (struct s_140a3ac10_35 *)sub_145d9a440(v28->f0x8_64, 1);
            if ((uint8_t)(uint64_t)v28 != 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v2->f0x9c_32), &local_2a8,   &v28);
                v29 = local_2a8;
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(rsqrtps(v32), v29);
                local_2d8 = *(uint128_t *)(((char *)(v21)) + 112);
                sub_144dc3790(&local_2d8, &local_2b8);
                local_2e8 = *(uint128_t *)v19;
                sub_144dc3790(&local_2e8, &local_2c8);
                v34 = v_fsub32x4(local_2b8, local_2c8);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = *(uint32_u *)&g_14a9506f8;
                v39 = v_shuffle32x4(v_fmul32x4(v33, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37) & v_fmul32x4(rsqrtps(v37), v34)), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    ((void (*)(FD_ANYARGS))sub_145302dc0)(((char *)((void *)a1)) + 856, v21,   &v5);
                    break;
                }
            }
        }
    L_b33:
        v20 = v20 + 1;
        if ((uint32_t)(uint64_t)v5 == v20) {
            v5 = v28;
            break;
        }
    }
    return a1->f0x358_64 != 0;
}

int32_t sub_140a3b040(struct s_1451d0260_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_140a3b040_32 *v3;
    struct s_140a3b040_33 *v4;

    v1 = (void *)sub_1451d0260(a1, a2);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v3 = ((struct s_140006c10_32 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            v4 = (struct s_140a3b040_33 *)sub_144ed0b20(v3->f0xc_32);
            if (v4 != NULL) {
                v2 = sub_144fd5390(v4->f0x50_32);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
            }
        }
        v2 = 0;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_140a3b090(struct class_14665a4f0 *a1, struct s_140baa060_0 *a2)
{
    struct s_140a3b090_32 *v1;
    struct s_140a3b090_33 *v2;
    struct s_140a3b090_34 *v3;
    float v4, v6;
    uint64_t v5;
    uint32_t v7;
    uint128_t v8, v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140a3b090_32 *)a1->f0x10_64;
    v2 = (struct s_140a3b090_33 *)sub_14526f780(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140a3b090_34 *)sub_145451d80(v2);
    if (v3 != NULL && (v3->f0x34_8 & 8) != 0) {
        return 0;
    }
    v4 = v2->f0x1664_f32;
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x4c0000), 0)) {
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            v5 = sub_140baa060(a2);
            if ((int32_t)v5 <= 2) {
                v6 = f32_min_x86(*(float_u *)&g_14a94b880, *(float_u *)&g_14a94b884);
                goto L_b9;
            }
        }
    }
    if (0.0f > v4) {
        return 0;
    }
    v6 = *(float_u *)&g_14a9506d0;
    v7 = a1->f0xd0_32 & 0x1fc0000;
    if (v7 == 0x2c0000) {
        v5 = v7;
    } else {
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v4), (uint128_t)as_u32(v6), (uint128_t)as_u32(v4)));
        v5 = v7;
    }
L_b9:
    v8 = (uint128_t)as_u32(v6 * v6);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v9 = v_fsub32x4(local_48, local_58);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int32_t sub_140a3b1d0(struct class_14665a4f0 *a1)
{
    uint16_t v1;
    struct s_140a3b1d0_32 *v2;
    uint32_t v3, v5, v7, v9, v48;
    struct s_140a3b1d0_33 *v4;
    struct s_140a3b1d0_35 *v6;
    struct s_140a3b1d0_36 *v8;
    struct s_140a3b1d0_37 *v10;
    uint8_t v11;
    void *v12;
    struct s_140a3b1d0_38 *v13;
    struct s_140a3b1d0_41 *v14;
    uint32_t v15, v17, v20;
    uint64_t v16, v18, v21, v22, v23, v31;
    struct s_140a3b1d0_39 *v19;
    struct s_140066b50_0 *v24;
    uint128_t v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v41, v42, v43, v44, v46;
    struct s_1451d0260_0 *v38;
    struct s_140a3b1d0_40 *v39;
    float v40, v45;
    struct s_1451d0260_0 *v47;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;

    v1 = a1->f0x9f8_64;
    if (!((v1 >> 9) & 1)) {
        return 0;
    }
    v2 = (struct s_140a3b1d0_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140a3b1d0_33 *)sub_14526f770(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((a1->f0x9f4_8 & 8) == 0 && (v4->f0x15d8_8 & 1) == 0) {
        if ((uint8_t)sub_145451d40(v3, 176) == 0) {
            return 0;
        }
    }
    if ((a1->f0xa04_8 & 0x3f) != 0) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v6 = (struct s_140a3b1d0_35 *)sub_144f200a0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v7) != 0) {
        return 0;
    }
    if (v6->f0xa0_32 != v2->f0xa0_32) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v7) != 0) {
        return 0;
    }
    v8 = (struct s_140a3b1d0_36 *)sub_14526f740(v2);
    if (v8 != NULL && (v8->f0x38_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a3b730(v3) != 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x500000) {
        v9 = v3;
    } else {
        if ((v1 >> 11) & 1) {
            return 0;
        }
        v10 = (struct s_140a3b1d0_37 *)sub_144da10f0(v3);
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v11 = 0;
        } else {
            v12 = (void *)v10->f0x660_64;
            v13 = (struct s_140a3b1d0_38 *)sub_145203a10(v12, 435);
            if (v13 == NULL) {
                v11 = 0;
            } else if ((v13->f0x5e6_8 & 4) != 0) {
                if ((uint8_t)sub_1405b6fb0(((struct class_1463ca1c0 *)(v13)), 0) == 0) {
                    return 0;
                }
                v14 = (struct s_140a3b1d0_41 *)sub_145203a10(v12, 436);
                if (v14 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_141259a20(v14->f0x1d4_8, 2) == 0) {
                    return 0;
                }
                v11 = 1;
            } else {
                v11 = 0;
            }
        }
        v15 = a1->f0x68_32;
        if (v15 < 1) {
            v9 = v3;
        } else {
            v16 = (int64_t)v15 + 1;
            v17 = 0;
            do {
                v18 = *(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 16);
                if (v18 != 0) {
                    *(uint64_u *)(local_218 + ((int64_t)v17 << 3) + 160) = v18;
                    v17 = v17 + 1;
                }
                v16 = v16 - 1;
            } while (v16 > 1);
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v9 = v3;
            } else {
                for (;;) {
                    v19 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_218 + ((int64_t)v17 << 3) + 152)));
                    if ((v19->f0xd0_32 & 0x7ff) == 434) break;
                    v20 = v19->f0x68_32;
                    v17 = v17 - 1;
                    if (v20 < 1) goto continue_b61;
                    v21 = (int64_t)v20 + 1;
                    do {
                        v22 = *(uint64_u *)(((char *)((void *)v19)) + (v21 << 3) + 16);
                        if (v22 != 0) {
                            *(uint64_u *)(local_218 + ((int64_t)v17 << 3) + 160) = v22;
                            v17 = v17 + 1;
                        }
                        v21 = v21 - 1;
                    } while (v21 > 1);
                continue_b61:
                    if (v17 == 0) {
                        v9 = v3;
                        goto L_b28;
                    }
                }
                if (v19->f0x540_64 == 0) {
                    v9 = v3;
                } else {
                    if (__builtin_expect(!!((v11 | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1405b7b00)(v19, 255)) != 1), 0)) {
                        return 0;
                    }
                    v9 = v2->f0x9c_32;
                }
            }
        }
    }
L_b28:
    v23 = sub_144e6ea40(v9);
    if (v23 != 0) {
        v24 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v23)));
        if (__builtin_expect(!!((uint32_t)sub_1402648b0(v24, 0x6e2a4a53) == 4096), 0)) {
            if ((uint8_t)sub_140066b50(v24, 0xd74d43bf) == 0) {
                return 0;
            }
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_178);
    v25 = local_178;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        local_1d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_1d8, &local_188);
        local_1e8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_1e8, &local_198);
        v28 = v_fsub32x4(local_198, local_188);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v25), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v31 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
            if (v31 == 0) {
                return 0;
            }
            v32 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34) & v_fmul32x4(v28, rsqrtps(v34));
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v31))))), &local_1a8, 1);
            v36 = v_fmul32x4((uint128_t)local_1a8, v35);
            if (*(float_u *)&g_14a95093c > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_1b8, 0);
    local_1f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_1f8, &local_1c8);
    v37 = v_fsub32x4(local_1c8, local_1b8);
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x100000), 0)) {
        v38 = (struct s_1451d0260_0 *)sub_145311f50(v2->f0x9c_32);
        if (v38 != NULL) {
            v39 = (struct s_140a3b1d0_40 *)sub_1451d0260(v38, v6);
            if (v39 != NULL) {
                if (v39->f0x94_f32 > 0.0f) {
                    return ((uint64_t)&local_1b8 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v40 = v4->f0x1704_f32;
    if (0.0f > v40) {
        return 0;
    }
    v41 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v42 = (uint128_t)as_u32(v40 * v40);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v44) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v45 = *(float_u *)&g_14a950ab4;
        v46 = (uint128_t)as_u32(v45 * v45);
        if ((v_fcmp_uge32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v47 = (struct s_1451d0260_0 *)sub_145311f50(v2->f0x9c_32);
            if (v47 != NULL) {
                v48 = (uint32_t)sub_140849e20(v47, v6);
                return v48;
            }
        }
    }
    return 0;
}

int8_t sub_140a3b730(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144fa1860(a1) + 3672) & 8) >> 3;
    return v1;
}

int8_t sub_140a3b750(struct s_140a3b750_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3;
    struct s_140a3b750_32 *v4, *v7;
    uint64_t v5, v6;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint32_t)a3 << 4) + 0x2b48);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else if (v1 == 1) {
        v3 = a1->f0x1c98_32;
        v4 = ((struct s_140a3b750_32 *)(((char *)((void *)a1)) + 5320));
        if (v3 == 0) {
            v5 = v3;
            return v4->f0x21_8 != 1;
        }
        v6 = ((int64_t)v3 << 3) + ((int64_t)v3 << 5);
        v7 = ((struct s_140a3b750_32 *)(((char *)((void *)a1)) + v6 + 5320));
        do {
            v5 = ((uint64_t)(sub_144f3a220(v4->f0x10_32)));
            if (v5 == (uint64_t)a2) {
                return v4->f0x21_8 != 1;
            }
            v4 = ((struct s_140a3b750_32 *)(((char *)((void *)v4)) + 40));
            v6 = v6 - 40;
        } while (v6 != 0);
        v4 = v7;
        v2 = v4->f0x21_8 != 1;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_140a3b7d0(struct s_140793030_0 *a1, struct class_146661690 *a2, struct s_1405b78e0_1 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3, v5;
    uint8_t local_2818[10134];

    __chkstk();
    sub_1405b7db0(((struct s_1405b7c30_0 *)(local_2818)));
    if ((uint8_t)sub_140793030(a1, ((struct s_1405b7c30_0 *)(local_2818))) == 0) {
        v1 = 0;
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2818)));
        return v1;
    }
    v2 = sub_1405b78e0(((struct s_1405b7c30_0 *)(local_2818)), a3);
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)(uint32_t)v2 << 4) + 12) != 1) {
        v1 = 0;
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2818)));
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_140a3b8b0)(local_2818, a3,   &v3);
    if (a4 != 0) {
        *(uint8_t *)&local_2818[10133] = *(uint8_t *)&local_2818[10133] | 0x80;
    }
    v4 = sub_1405b78e0(((struct s_1405b7c30_0 *)(local_2818)), ((struct class_146661740 *)(a2)));
    v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)(uint32_t)v4 << 4) + 12) != 1) {
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2818)));
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_140a3b8b0)(local_2818, a2,   &v5);
    if (as_f32((uint32_t)v3) > as_f32((uint32_t)v5)) {
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2818)));
        return v1;
    }
    v1 = 0;
    sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2818)));
    return v1;
}

void sub_140a3b8b0(struct s_140a3b8b0_0 *a1, struct s_1453485c0_2 *a2)
{
    uint8_t local_58[72];

    sub_1453485c0(((struct s_1453485c0_0 *)(local_58)), a1, a2);
    sub_145348760(a1, ((struct s_1436a45d0_32 *)(local_58)), ((struct s_14000bb80_33 *)(sub_1405b8590(a1->f0x2550_32))));
    return;
}

int32_t sub_140a3b8f0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v5, v7, v8, v12, v22, v35, v39, v41;
    struct s_140a3b8f0_33 *v2;
    struct s_140a3b8f0_34 *v3;
    void *v4;
    struct s_140a3b8f0_35 *v6;
    struct s_140a3b8f0_36 *v9;
    struct s_140a3b8f0_49 *v10;
    struct s_140a3b8f0_37 *v11;
    int32_t v13, v15;
    uint64_t v14, v16, v20, v31, v36, v51;
    struct s_140a3b8f0_38 *v17;
    uint8_t v18;
    struct s_140a3b8f0_42 *v19;
    struct s_140a3b8f0_43 *v21;
    struct s_140a3b8f0_44 *v23;
    bool v24;
    uint128_t v25, v26, v27, v28, v29, v42, v43, v44, v47;
    struct s_140a3b8f0_50 *v30;
    struct s_140a3b8f0_45 *v32;
    struct s_140a3b8f0_46 *v33;
    struct s_140a3b8f0_47 *v34;
    struct s_140a3b8f0_48 *v37;
    float v38, v48, v49;
    struct s_140a3b8f0_51 *v40;
    struct s_140529610_0 *v45;
    struct s_140a3b8f0_52 *v46;
    struct s_145454950_0 *v50;
    uint8_t local_fd;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_140a3b8f0_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140a3b8f0_34 *)a1->f0x10_64;
    if ((uint8_t)sub_145451d40(v3->f0x9c_32, 67) != 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v4 = (void *)sub_140a36d40(((struct s_140a36d40_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v2);
    if (v4 != NULL) {
        v5 = *(uint32_u *)((a1->f0xd0_32 & 0x1fc0000) == 0x200000 ? (uint64_t)&g_14a950b10 : (uint64_t)&g_14a950b60);
        if (__builtin_expect(!!((uint32_t)sub_140a3fad0(v4, 5) < v5), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            return 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    if (__builtin_expect(!!(a1->f0x68_32 != 0), 1)) {
        v6 = (struct s_140a3b8f0_35 *)a1->f0x20_64;
        if (__builtin_expect(!!(v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 137), 0)) {
            v7 = v6->f0x540_32;
            if (v7 != 0xdd676155 && v7 != 0x5891fda9) {
                if ((uint8_t)sub_1406251e0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2) != 0) {
                    return 0;
                }
                if ((uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2) == 0) {
                    return 0;
                }
                if (sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2, 0) != (uint64_t)v3) {
                    return 0;
                }
            }
        }
    }
    v8 = v2->f0x9c_32;
    v9 = (struct s_140a3b8f0_36 *)sub_144dd7540(v8);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        if ((v9->f0x11_8 & 8) != 0 && v9->f0x8e8_64 != 0) {
            v10 = (struct s_140a3b8f0_49 *)sub_144f3a1d0(v3->f0x9c_32);
            if (v10 != NULL) {
                if ((uint8_t)sub_140d140b0(v10->f0x8_64) != 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_145234ca0(v9, 1) != 0) {
            return 0;
        }
    }
    v11 = (struct s_140a3b8f0_37 *)sub_144da10f0(v8);
    if (v11 != NULL) {
        v12 = v11->f0x190_64;
        if (__builtin_expect(!!(((uint8_t)v12 & 4) != 0), 0)) {
            v13 = v11->f0x188_32;
            if (v13 >= 1) {
                v14 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v14 << 2) + 290) << 16 == 0x20000) {
                        return 0;
                    }
                    v14 = v14 + 1;
                } while ((uint64_t)v13 != v14);
            }
        }
        if ((v12 >> 29) & 1) {
            v15 = v11->f0x188_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v16 << 2) + 290) << 16 == 0x9d0000) {
                        return 0;
                    }
                    v16 = v16 + 1;
                } while ((uint64_t)v15 != v16);
            }
        }
    }
    if (__builtin_expect(!!((v2->f0xb1_8 & 4) != 0), 1)) {
        return 0;
    }
    v17 = (struct s_140a3b8f0_38 *)sub_144e58980(v8);
    if ((uint8_t)sub_140a3c100(v17) == 0) {
        return 0;
    }
    v18 = 1;
    if (v17 != NULL) {
        if (v17->f0x30_8 != 2) {
            v17 = NULL;
        } else {
            v19 = (struct s_140a3b8f0_42 *)sub_144eb3780(v17->f0x9c_32);
            v20 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v19)) + 64)), v2);
            if ((uint8_t)sub_1451edeb0(v19->f0x8_64, (uint32_t)v20) == 0) {
                v18 = 0;
            } else {
                v21 = (struct s_140a3b8f0_43 *)sub_140a422b0(v17, (uint32_t)v20);
                if (v21 == NULL) {
                    v18 = 0;
                } else {
                    v22 = v21->f0x1c_32;
                    if (((uint8_t)v22 & 2) != 0) {
                        return 0;
                    }
                    if ((v22 >> 28) & 1) {
                        if ((uint8_t)sub_144e23920(v2->f0x9c_32) == 0) {
                            return 0;
                        }
                        v18 = 0;
                    } else {
                        v18 = 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1400818b0(v2->f0x9c_32) != 0) {
        return 0;
    }
    v23 = (struct s_140a3b8f0_44 *)sub_14526f770(v3->f0x9c_32);
    v24 = (uint8_t)sub_144ef6160(v3) != 0;
    if (__builtin_expect(!!(v24), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140a395f0(a1) != 0), 0)) {
            return 0;
        }
        local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_b8, &local_f8);
        local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_c8, &local_78);
        v26 = local_f8;
        v25 = local_78;
        if ((uint8_t)sub_140a36830(a1) == 0) {
            v27 = v_fsub32x4(v25, v26);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), u128(0x40c8000040c80000, 0x40c8000040c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((uint8_t)sub_140a505e0(v3, v2) == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_14534c8f0(v3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140d14080(v3->f0x9c_32) != 0) {
            v30 = (struct s_140a3b8f0_50 *)v23->f0x1888_64;
            if (v30 != NULL && (int32_t)v30->f0x2b70_32 > 2) {
                return 0;
            }
            if ((int32_t)sub_140baa060(v2) > 2) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140263e20(v3, v2) == 0), 1)) {
        return 0;
    }
    v31 = sub_1451d0230(v3->f0x9c_32, v2);
    if (v31 != 0) {
        v32 = ((struct s_140006c10_32 *)(*(ptr_u *)v31));
        if (v32 == NULL) {
            return 0;
        }
        v33 = (struct s_140a3b8f0_46 *)sub_144ed0b20(v32->f0xc_32);
        if (v33 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144fd5390(v33->f0x50_32) == 0) {
            return 0;
        }
    }
    v34 = (struct s_140a3b8f0_47 *)v23->f0x1b80_64;
    if (v34 != NULL && (v34->f0x18_8 & 1) != 0) {
        if ((uint8_t)sub_140876e50(v2, v34) == 0) {
            return 0;
        }
    }
    if ((v23->f0x15c9_8 & 0x20) != 0) {
        if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
            if (__builtin_expect(!!(*(uint8_t *)&g_14a950829 == 1), 1)) {
                if ((uint8_t)sub_140f59450(v3, v2) != 0) goto L_b48;
            }
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000 || (a1->f0xa04_8 & 0x3f) != 0) {
                return 0;
            }
        }
    }
L_b48:
    if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v23)) + 4256))) == 0) {
        return 0;
    }
    v35 = v2->f0x9c_32;
    v36 = sub_144ef6280(v35);
    if (v36 != 0) {
        if ((*(uint8_t *)(v36 + 16) & 8) != 0 || (*(uint8_t *)(v36 + 156) & 8) != 0) {
            return 0;
        }
    }
    v37 = (struct s_140a3b8f0_48 *)sub_144f68b80(v35);
    if (v37 != NULL && (v37->f0xcc8c_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a42020(a1->f0x850_32, &local_fc) != 0 && local_fc < *(uint32_u *)&g_14a950b1c) {
        return 0;
    }
    v38 = *(float_u *)&g_14a950ac8;
    if (__builtin_expect(!!(!v24), 0)) {
        v39 = v3->f0x9c_32;
        if ((uint8_t)sub_140d14080(v39) != 0) {
            v40 = (struct s_140a3b8f0_51 *)sub_144f3aef0(v39);
            if (v40 != NULL) {
                if ((uint32_t)sub_1450e52e0(((char *)((void *)v40)) + 16, 46) == 0) {
                    v41 = v2->f0x9c_32;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52850)(v41, 46)   != 0) {
                        sub_1453aaed0(&local_fd, v41);
                        if ((uint32_t)sub_1453aaea0(((void *)(v40->f0x4a8_64)), v40->f0x4b0_16, 5, local_fd) != 0) {
                            v38 = *(float_u *)&g_14a950acc;
                        }
                    }
                } else {
                    v38 = *(float_u *)&g_14a950acc;
                }
            }
        }
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_88, 0);
    local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    v42 = v_fsub32x4(local_98, local_88);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v38 * v38) {
        return 0;
    }
    if (__builtin_expect(!!(v18 == 0 && (uint8_t)(v17->f0xfa_8 - 9) < 3), 0)) {
        v45 = (struct s_140529610_0 *)sub_144d9f7c0(v3->f0x9c_32);
        if (v45 == NULL) {
            return 0;
        }
        v46 = (struct s_140a3b8f0_52 *)sub_144dd1230(v17->f0x9c_32);
        if (v46 != NULL) {
            if (v46->f0x14_32 != 0) {
                if (v46->f0x18_f32 > -100000000.0f) {
                    local_fd = 0;
                    local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_e8, local_a8);
                    v47 = sub_140039840(local_a8, &local_fd, 0, 0.0, 4);
                    if (local_fd != 1) {
                        return 0;
                    }
                    if (v46->f0x14_32 == 0) {
                        v48 = -100000000.0f;
                    } else {
                        v48 = v46->f0x18_f32;
                    }
                    if (v48 > as_f32((uint32_t)v47)) {
                        v49 = v48 - as_f32((uint32_t)v47);
                        if (v49 > as_f32((uint32_t)sub_140529610(v45, 1))) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v50 = (struct s_145454950_0 *)sub_144f20050(v3->f0x9c_32);
    v51 = sub_140a511f0(v50, v2);
    return ((uint64_t)(uint32_t)v51 & 0xffffffffffffff00) | ((uint8_t)v51 ^ 1);
}

int32_t sub_140a3c100(struct s_140a3c100_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 2) {
        return sub_140a42050(a1);
    }
    if (v1 == 3) {
        return sub_144686740(a1);
    }
    return 0;
}

int32_t sub_140a3c120(struct class_14665a4f0 *a1, struct s_140a3c120_1 *a2)
{
    uint32_t v1, v3, v33, v34, v78, v86, v89, v90, v100, v103, v104, v107, v108, v109;
    struct s_140a3c120_33 *v2;
    struct s_140a3c120_35 *v4, *v36;
    struct s_140a3c120_36 *v5;
    float v6, v7, v11, v12, v20, v21, v38, v40, v44, v45, v47, v81;
    uint128_t v8, v9, v10, v14, v15, v22, v23, v25, v28, v39, v41, v42, v43, v46, v48, v49, v50, v51,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v85, v94, v95, v96;
    struct s_140a3c120_37 *v13;
    struct s_140a3c120_38 *v16;
    uint8_t v17, v18, v19, v26, v53, v54;
    uint64_t v24, v31, v32, v59, v64, v87, v97, v99, v101, v105;
    struct s_140a3c120_39 *v27;
    struct s_140a3c120_40 *v29;
    struct s_140a3c120_54 *v30;
    struct s_140a3c120_41 *v35;
    struct s_140a3c120_42 *v37;
    struct s_140a3c120_43 *v52;
    struct s_140a3c120_44 *v55;
    int32_t v56;
    struct s_140a3c120_45 *v57;
    struct s_140a3c120_55 *v58;
    bool v60;
    struct s_140a3c120_56 *v61;
    struct s_144efaf60_0 *v62;
    struct s_1458be360_0 *v63;
    struct s_140a3c120_46 *v65;
    struct s_140a3c120_47 *v66;
    struct s_145454950_0 *v82;
    void *v83, *v84, *v91, *v93, *v98, *v110;
    struct s_140a3c120_48 *v88;
    struct s_140a3c120_49 *v92;
    struct s_140a3c120_50 *v102;
    struct s_140a3c120_51 *v106;
    struct s_140a3c120_52 *v111;
    struct s_140a3c120_53 *v112;
    uint8_t local_168[4];
    uint8_t local_164[20];
    uint8_t local_150[24];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    if (__builtin_expect(!!((uint8_t)sub_140a3cc30(a2, v1) == 0 || (a1->f0x9fa_8 & 0x30) != 0), 1)) {
        return 0;
    }
    v2 = (struct s_140a3c120_33 *)sub_14526f780(a2->f0x9c_32);
    v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v4 = (struct s_140a3c120_35 *)sub_144f200a0(v3);
    v5 = (struct s_140a3c120_36 *)sub_144e63d10(v4->f0x9c_32);
    local_108 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_108, &local_d8);
    sub_140982b70(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_e8);
    local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_118, &local_f8);
    v6 = *(float_u *)&g_14a9506b0;
    v7 = *(float_u *)&g_14a95069c;
    v8 = local_f8;
    v9 = local_e8;
    v10 = v_fsub32x4(local_d8, v8);
    v11 = v6 * v6;
    v12 = v7 * v7;
    if (v5 == NULL) {
        *(uint32_u *)local_168 = 0;
    } else {
        v13 = (struct s_140a3c120_37 *)sub_1450021f0(v5->f0x234_32, v5->f0xb30_32);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if (v13->f0x30_8 != 2) {
                *(uint32_u *)local_168 = 0;
            } else if ((v13->f0xfa_8 & 0xfe) != 12) {
                *(uint32_u *)local_168 = 0;
            } else {
                *(uint32_u *)local_168 = (uint32_t)sub_141960cf0(v13->f0x9c_32);
            }
        } else {
            *(uint32_u *)local_168 = 0;
        }
    }
    v14 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    v15 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
    v16 = (struct s_140a3c120_38 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v16 == NULL) {
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else {
        v20 = v16->f0xc8_f32;
        if (__builtin_expect(!!(v20 >= 0.0f), 0)) {
            v21 = v16->f0xcc_f32;
            if (!(v21 >= 0.0f) || !(v20 >= v21)) {
                v17 = 0;
            } else {
                v22 = (uint128_t)as_u32(v21 * v21);
                v23 = (uint128_t)as_u32(v20 * v20);
                v17 = 1;
                v15 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v14 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            }
        } else {
            v17 = 0;
        }
        v18 = v16->f0x3c_32 >> 25;
        v19 = (v16->f0x43_8 & 0x40) >> 6;
    }
    v24 = v2->f0x1888_64;
    v25 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    if (v24 == 0) {
        v26 = 0;
    } else {
        v24 = v24 + 7600;
        v27 = (struct s_140a3c120_39 *)sub_140a3cd30(((struct s_1405bcc30_0 *)(v24)), ((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))));
        if (v27 == NULL) {
            v26 = 0;
        } else {
            v26 = v27->f0xa8_32 == 2;
        }
    }
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v29 = (struct s_140a3c120_40 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
        if (__builtin_expect(!!((uint8_t)sub_14079c3e0(v29->f0x10_32, v29->f0x48_32) == 0), 0)) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) goto L_b77;
            v30 = (struct s_140a3c120_54 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
            v31 = sub_140a570b0(v30->f0x10_32, v30->f0x48_32);
            v24 = (uint32_t)v31;
            v32 = sub_144fd53c0();
            v33 = (uint32_t)sub_144dc06d0((uint32_t)v31, (uint32_t)v32);
            if (v33 > 0x240c83ff || v33 >= *(uint32_u *)&g_14a950724) goto L_b77;
        }
        v34 = v4->f0x9c_32;
        v35 = (struct s_140a3c120_41 *)sub_144dd7540(v34);
        if (v35 != NULL) {
            if ((v35->f0x11_8 & 8) == 0) {
                v36 = NULL;
            } else {
                v36 = (struct s_140a3c120_35 *)v35->f0x8e8_64;
            }
            v24 = *(uint32_u *)((v36 != NULL ? (uint64_t)v36 : (uint64_t)v4) + 156);
        } else {
            v24 = v34;
        }
        v37 = (struct s_140a3c120_42 *)sub_144d9f7c0((uint32_t)v24);
        if (__builtin_expect(!!(*(uint8_t *)local_168 == 0), 0)) {
            if (v26 != 0) {
                v38 = *(float_u *)&g_14a9506c0;
                v39 = (uint128_t)as_u32(v38 * v38);
                v14 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                if (__builtin_expect(!!((v18 & 1) == 0), 0)) {
                    v14 = v_fmin_x86_32x4(v15, v14);
                    goto L_b24;
                }
                *(uint32_u *)local_150 = 0;
                *(uint32_u *)local_164 = 0x42c80000;
                sub_1405bc7f0(a2, local_150, local_164, 0);
                v40 = *(float_u *)local_150;
                v24 = (uint64_t)local_150;
                goto L_b86;
            }
            v41 = v_shuffle32x4(v_fmul32x4(v9, v10), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
            if (v37 == NULL) {
                if ((v43 & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_140a3c425;
            } else {
                if ((v43 & u128(0x8000000080000000, 0x8000000080000000)) == 0 || v37->f0x1630_f32 > *(float_u *)&g_14a9506cc) goto L_140a3c425;
                if ((uint8_t)sub_140b8eed0(((struct s_14002fc40_0 *)(v37)), 0) != 0) {
                    v44 = *(float_u *)&g_14a9506b8;
                    goto L_b76;
                }
            }
            v44 = *(float_u *)&g_14a9506bc;
            goto L_b76;
        L_140a3c425:
            v45 = *(float_u *)&g_14a9506b4;
            v46 = (uint128_t)as_u32(v45 * v45);
            v14 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            if ((v18 & 1) != 0) {
                *(uint32_u *)local_150 = 0;
                *(uint32_u *)local_164 = 0x42c80000;
                sub_1405bc7f0(a2, local_150, local_164, 0);
                v47 = *(float_u *)local_164;
                v48 = (uint128_t)as_u32(v47 * v47);
                v15 = v_fmin_x86_32x4(v15, v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                v24 = (uint64_t)local_164;
            }
            v15 = v_fmax_x86_32x4(v15, v14);
            goto L_b24;
        }
        v44 = *(float_u *)&g_14a9506b8;
    L_b76:
        v49 = (uint128_t)as_u32(v44 * v44);
        v14 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    L_b77:
        if (__builtin_expect(!!((v18 & 1) == 0), 1)) {
            v14 = v_fmin_x86_32x4(v15, v14);
            goto L_b24;
        }
        *(uint32_u *)local_150 = 0;
        *(uint32_u *)local_164 = 0x42c80000;
        sub_1405bc7f0(a2, local_150, local_164, 0);
        if (v26 != 0) {
            v40 = *(float_u *)local_150;
        } else {
            v40 = *(float_u *)local_164;
        }
    L_b86:
        v50 = (uint128_t)as_u32(v40 * v40);
        v15 = v_fmin_x86_32x4(v15, v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        v14 = v_fmin_x86_32x4(v15, v14);
    }
L_b24:
    v51 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v52 = (struct s_140a3c120_43 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144ffa820(v52->f0x10_32, v52->f0x48_32) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v51, v14)) == 0) {
            return 0;
        }
    }
    v53 = *(uint8_t *)&g_14a95072d;
    v54 = v53;
    v55 = (struct s_140a3c120_44 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v55 != NULL) {
        v56 = v55->f0xbc_32;
        if (__builtin_expect(!!(v56 > -1), 0)) {
            v54 = (uint8_t)v56 < v53 ? (uint32_t)v56 : (uint32_t)v53;
        }
    }
    v57 = (struct s_140a3c120_45 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144ffa820(v57->f0x10_32, v57->f0x48_32) == 0), 0)) {
        v58 = (struct s_140a3c120_55 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
        v59 = sub_140b97820(v58->f0x10_32, v58->f0x48_32);
        v60 = a1->f0x810_f32 > a1->f0xd4_f32;
        if ((uint8_t)v59 != 0) {
            if ((v19 & v60) == 0 && ((a1->f0xd0_32 & 0x1fc0000) == 0x180000 || *(uint8_t *)&g_149e3f109 < v54)) {
                v61 = (struct s_140a3c120_56 *)sub_144f20050(a2->f0x9c_32);
                if (v61 != NULL) {
                    v62 = (struct s_144efaf60_0 *)sub_145543710(v61->f0x340_32);
                    if (v62 != NULL) {
                        v63 = (struct s_1458be360_0 *)sub_144efaf60(v62, v4);
                        if (v63 != NULL) {
                            v64 = sub_1458be360(v63);
                            v24 = (v24 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v64 == 0) {
                                return v24;
                            }
                        }
                    }
                }
            }
        }
    }
    v24 = (v24 & 0xffffffffffffff00) | 1;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        return v24;
    }
    v65 = (struct s_140a3c120_46 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144ffa820(v65->f0x10_32, v65->f0x48_32) == 0), 1)) {
        return 0;
    }
    v66 = (struct s_140a3c120_47 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    v67 = (uint128_t)as_u32(f32_min_x86((float)(int64_t)(uint64_t)(uint32_t)sub_1405bb980(v66->f0x10_32, v66->f0x48_32) * 0.001f, 15.0f));
    v68 = v_fmuladd32x4(v9, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v10);
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if (((v26 | v18) & 1) == 0 || *(uint8_t *)&g_149e3f109 >= v54) {
        return 0;
    }
    if ((v_fcmp_ugt32x4(v51, u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v71 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73) & v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
        v76 = v_shuffle32x4(v_fmul32x4(v75, v10), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = movemask32x4(v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        if (__builtin_expect(!!(v78 == 0 || (v18 & 1) == 0), 0)) {
            if ((uint8_t)v78 == 0) {
                return 0;
            }
        } else if (v26 == 0) {
            v79 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(rsqrtps(v51), v10), v75), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), u128(0x3f3504813f350481, 0x3f3504813f350481)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    v81 = *(float_u *)&g_14a9506ac;
    v82 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v82 != NULL) {
        sub_145454950(v82, ((struct s_140cac2c0_32 *)(local_150)));
        v83 = *(ptr_u *)&local_150[8];
        v84 = *(ptr_u *)&local_150[16];
        if (v83 != v84) {
            v85 = (uint128_t)as_u32(v81 * v81);
            *(ptr_u *)&local_164[4] = v84;
            do {
                v86 = *(uint32_u *)v83;
                v87 = (uint64_t)v86 & 0x1ffff;
                if (v87 == 0x1ffff) goto continue_b114;
                v88 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3))));
                if (v88 == NULL) goto continue_b114;
                v89 = *(uint32_u *)(v88->f0x28_64 + (v87 << 2));
                if (((v89 >> 17) & 0x3ff) != v86 >> 22) goto continue_b114;
                v90 = v88->f0x30_32;
                if ((v89 & v90) != v90) goto continue_b114;
                v91 = (void *)v88->f0x0_64;
                if (v91 == NULL) goto continue_b114;
                *(ptr_u *)local_150 = v83;
                v92 = ((struct s_1400016d0_33 *)(((char *)(v91)) + (uint32_t)v87 * v88->f0x8_32));
                v93 = *(ptr_u *)&local_164[4];
                for (;;) {
                    local_138 = *(uint128_t *)(((char *)((void *)v92)) + 112);
                    sub_144dc3790(&local_138, &local_128);
                    v94 = v_fsub32x4(v8, local_128);
                    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v_shuffle32x4(v85, v85, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint64_u *)&local_164[12] = sub_144da10f0(v92->f0x9c_32);
                        v97 = sub_144fe0120(a2, v92, 1, ((uint64_t)v88 & 0xffffffffffffff00) | 1, 1, 1);
                        v98 = *(ptr_u *)&local_164[12];
                        v93 = *(ptr_u *)&local_164[4];
                        if (((v98 == NULL) | ((uint8_t)v97 ^ 1)) == 0) {
                            v99 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)(v98)) + 288)), 398);
                            if ((uint32_t)v99 != -1 && (((uint32_t)(int8_t)v99 & 0xffffff00) | (uint8_t)v99) == 6) {
                                return 0;
                            }
                        }
                    }
                    v83 = ((char *)(v83)) + 4;
                    for (;;) {
                        if (v83 == v93) goto L_b62;
                        v100 = *(uint32_u *)v83;
                        v101 = (uint64_t)v100 & 0x1ffff;
                        if (v101 != 0x1ffff) {
                            v102 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3))));
                            if (v102 != NULL) {
                                v103 = *(uint32_u *)(v102->f0x28_64 + (v101 << 2));
                                if (((v103 >> 17) & 0x3ff) == v100 >> 22) {
                                    v104 = v102->f0x30_32;
                                    if ((v103 & v104) != v104) {
                                        v105 = 0;
                                        goto continue_b56;
                                    }
                                    v105 = v102->f0x8_32 * (uint32_t)v101 + v102->f0x0_64;
                                    goto continue_b56;
                                }
                            }
                        }
                        v105 = 0;
                    continue_b56:
                        if (v105 != 0) {
                            if ((uint32_t)v101 == 0x1ffff) goto L_b62;
                            v106 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3))));
                            if (v106 == NULL) goto L_b62;
                            v107 = *(uint32_u *)(v106->f0x28_64 + (v101 << 2));
                            v108 = (v107 >> 17) & 0x3ff;
                            if (v108 != v100 >> 22) goto L_b62;
                            v109 = v106->f0x30_32;
                            if ((v107 & v109) != v109) goto L_b62;
                            break;
                        }
                        v83 = ((char *)(v83)) + 4;
                    }
                    v110 = (void *)v106->f0x0_64;
                    if (v110 == NULL) goto L_b62;
                    v92 = ((struct s_1400016d0_33 *)(((char *)(v110)) + v106->f0x8_32 * (uint32_t)v101));
                    v88 = (struct s_140a3c120_48 *)(uint64_t)v108;
                }
            continue_b114:
                v83 = ((char *)(v83)) + 4;
            } while ((uint64_t)v83 != *(uint64_u *)&local_164[4]);
        }
    }
L_b62:
    if (*(uint8_t *)local_168 != 0) {
        return v24;
    }
    v111 = (struct s_140a3c120_52 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_14079c3e0(v111->f0x10_32, v111->f0x48_32) == 0 && (v18 & 1) == 0) {
        return v24;
    }
    v112 = (struct s_140a3c120_53 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v112 == NULL) {
        return v24;
    }
    if (__builtin_expect(!!((uint8_t)sub_145451dd0(((struct s_140341340_1 *)(((char *)((void *)v112)) + 5264)), ((struct s_1400016d0_33 *)(v112->f0x8_64 & 0xfffffffffffffff0))) >= 3), 0)) {
        return v24;
    }
    return 0;
}

int8_t sub_140a3cc30(struct s_140a3cc30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140a3cc30_32 *v3;
    struct s_140a3cc30_33 *v4;
    bool v5;
    struct s_140a3cc30_34 *v6;
    struct s_1405cc8e0_0 *v7;
    struct s_140a3cc30_35 *v8;
    struct s_140a3cda0_0 *v9;

    v1 = a1->f0x9c_32;
    v2 = sub_144e58980(v1);
    v3 = (struct s_140a3cc30_32 *)sub_144f200a0(a2);
    if (v3 == NULL) {
    L_b7:
        return 0;
    }
    if ((uint8_t)sub_144e72530(v3->f0x9c_32) != 0) {
        return 0;
    }
    v4 = (struct s_140a3cc30_33 *)sub_14526f780(v1);
    v5 = v2 != 0;
    if (__builtin_expect(!!(!v5), 1)) {
        if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v4)) + 4256))) != 2) {
            return 0;
        }
        if ((v4->f0x15ca_8 & 2) == 0) {
            return 0;
        }
        v6 = (struct s_140a3cc30_34 *)sub_145451d80(v4);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x34_8 & 2) != 0), 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14534c8f0(a1) != 0), 1)) {
        return 0;
    }
    v7 = (struct s_1405cc8e0_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_1405cc8e0(v7) != 0) {
            return 0;
        }
    }
    v8 = (struct s_140a3cc30_35 *)v4->f0x1b80_64;
    if (v8 != NULL && (v8->f0x18_8 & 1) != 0) {
        return 0;
    }
    v9 = (struct s_140a3cda0_0 *)sub_144e63d10(v3->f0x9c_32);
    if (v9 != NULL) {
        v9 = (struct s_140a3cda0_0 *)sub_140a3cda0(v9);
        if ((uint8_t)(uint64_t)v9 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(!v5), 1)) {
        v9 = (struct s_140a3cda0_0 *)sub_140fab880(v3);
        if (v9 != NULL) goto L_b7;
    }
    return 1;
}

void *sub_140a3cd30(struct s_140a3cd30_0 *a1, struct s_1451ab600_1 *a2)
{
    int32_t v1;
    void *v2;
    struct s_1451ab600_0 *v3;
    uint64_t v4;

    v1 = a1->f0xc10_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 80));
        v4 = v1;
        do {
            if (__builtin_expect(!!((uint8_t)sub_1451ab600(v3, a2, 1.1920929e-7f) != 0), 0)) {
                return ((char *)((void *)v3)) - 64;
            }
            v3 = ((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 192));
            v4 = v4 - 1;
        } while (v4 != 0);
        v2 = NULL;
    }
    return v2;
}

int32_t sub_140a3cda0(struct s_140a3cda0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140a3cda0_35 *v2;
    struct s_140a3cda0_36 *v3;
    struct s_140a3cda0_32 *v4;
    struct s_140a3cda0_33 *v5;
    struct s_140a3cda0_34 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x234_8 & 0x40) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((a1->f0xb79_8 & 8) != 0), 0)) {
        v2 = (struct s_140a3cda0_35 *)sub_1450021b0(a1->f0x688_64);
        if (v2 != NULL && v2->f0x30_8 == 2) {
            v3 = (struct s_140a3cda0_36 *)sub_144dd1230(v2->f0x9c_32);
            if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
                return v1;
            }
        }
    }
    v4 = (struct s_140a3cda0_32 *)sub_144dd7540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140a3cda0_33 *)v4->f0x898_64;
    if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0 && (uint8_t)(v5->f0xfa_8 - 9) <= 2) {
        v6 = (struct s_140a3cda0_34 *)sub_144dd1230(v5->f0x9c_32);
        if (v6 != NULL && (v6->f0x10_8 & 1) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_140a3ce70(struct class_14665a4f0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v11, v15, v18, v27, v28, v32, v33, v40, v42, v43, v44, v46, v50, v52, v59,
        v61;
    struct s_140a3ce70_32 *v3;
    struct s_140a3ce70_33 *v5;
    uint64_t v7, v9, v22, v31, v38, v48, v54, v56, v64, v67;
    struct s_140a3ce70_34 *v8;
    struct s_140a3ce70_35 *v10;
    struct s_140a3ce70_50 *v12;
    struct s_140a3ce70_51 *v13;
    struct s_140a3ce70_52 *v14;
    struct s_140a3ce70_36 *v16;
    bool v17, v39;
    struct s_140a3ce70_37 *v19;
    uint16_t v20;
    struct s_140a3ce70_38 *v21;
    struct s_140a3ce70_39 *v23;
    struct s_140a36d40_0 *v24;
    void *v25;
    uint8_t v26, v34, v35, v36, v37, v49;
    struct s_140a36d40_0 *v29;
    struct s_140a3ce70_40 *v30;
    struct s_140a3ce70_41 *v41;
    struct s_140a3ce70_55 *v45;
    struct s_140a3ce70_56 *v47;
    struct s_140a3ce70_42 *v51;
    struct s_140a3ce70_43 *v53;
    struct s_140a3ce70_44 *v55;
    struct s_140a3ce70_45 *v57;
    struct s_140a3ce70_46 *v58;
    struct s_140a3ce70_47 *v60;
    struct s_140a3ce70_57 *v62;
    float v63, v66, v68;
    struct s_140a3ce70_58 *v65;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
            return 34;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 0xc8) == 0), 1)) {
        if (__builtin_expect(!!(((*(float_u *)&g_14a9509c4 > a1->f0xd8_f32) & ((uint8_t)a3 ^ 1)) != 0), 1)) {
            return 4;
        }
    }
    local_e4 = a2;
    if (a2 != 1) {
        v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v2 == 27 || v2 == 8) {
            if ((uint8_t)a3 == 0) {
                return 1;
            }
        } else if (((*(uint32_u *)&g_14abbef40 < a1->f0x144_32) & ((uint8_t)a3 ^ 1)) != 0) {
            return 2;
        }
    }
    v3 = (struct s_140a3ce70_32 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v3 == NULL) {
        return 22;
    }
    v4 = a1->f0x9f8_64;
    if ((v4 >> 20) & 1) {
        return 39;
    }
    v5 = (struct s_140a3ce70_33 *)a1->f0x10_64;
    v6 = v5->f0x9c_32;
    if ((((uint8_t)sub_1450e1ac0(v6) ^ 1) | (uint8_t)a3) != 1) {
        return 46;
    }
    if ((uint8_t)sub_144f8be40(v6, 0, 0) != 0) {
        return 48;
    }
    v7 = sub_144da10f0(v6);
    if (v7 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7 + 848)), 436) != -1) {
            return 50;
        }
    }
    if ((uint8_t)sub_144eb1320(v3->f0x9c_32) != 0) {
        return 53;
    }
    v8 = (struct s_140a3ce70_34 *)sub_144edb7b0(v6);
    if (v8 == NULL) {
        *(uint64_u *)local_e0 = 0;
    } else {
        *(uint64_u *)local_e0 = v8->f0x1888_64;
    }
    if ((int8_t)v1 >= 0) {
        if ((v4 >> 21) & 1) {
            return 39;
        }
        if (__builtin_expect(!!((uint8_t)sub_144ef6160(v5) != 0), 0)) {
            if (*(uint64_u *)local_e0 == 0) {
                return 23;
            }
            if (((uint64_t)(sub_144f3a220(*(uint32_u *)(*(uint64_u *)local_e0 + 0x2b10)))) != (uint64_t)v5) {
                return 23;
            }
        }
        if (__builtin_expect(!!((a1->f0xa04_8 & 0x3f) != 0), 0)) {
            if ((uint8_t)sub_140f59450(v5, v3) == 0) {
                return 3;
            }
        }
        v9 = ((uint64_t)(sub_144f3a1d0(v5->f0x9c_32)));
        if (v9 == 0) {
            return 7;
        }
        v10 = (struct s_140a3ce70_35 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v9 + 5136)), 0);
        v11 = local_e4;
        if (v10 == NULL) {
            return 7;
        }
        if (v11 == 1) {
            if (((uint32_t)a1->f0x9f9_16 & 0x8020) == 0) {
                return 8;
            }
            v12 = (struct s_140a3ce70_50 *)v10->f0x28_64;
            if (v12 == NULL) {
                return 8;
            }
            v13 = (struct s_140a3ce70_51 *)v12->f0x28_64;
            if (v13 == NULL || v13->f0x118_16 == 0) {
                return 8;
            }
            v14 = ((struct s_140a3ce70_52 *)(*(ptr_u *)v13->f0x110_64));
            if (v14 == NULL) {
                return 8;
            }
            if ((*(uint32_u *)(v14->f0x10_64 + 28) & 0xfffffffe) != 2) {
                return 8;
            }
        } else {
            v15 = a1->f0x84c_32;
            if (v15 != 0) {
                if (__builtin_expect(!!(((*(uint32_u *)&g_14abbef40 < v15 + *(uint32_u *)g_14a950b48) & ((uint8_t)a3 ^ 1)) != 0), 0)) {
                    return 10;
                }
            }
        }
        v16 = (struct s_140a3ce70_36 *)sub_144eda700(v3->f0x9c_32);
        if (v16 != NULL) {
            v17 = (v16->f0x21_8 & 1) != 0;
            if (v17) {
                return v17 ? (uint32_t)33 : 50;
            }
        }
    }
    v18 = v5->f0x9c_32;
    v19 = (struct s_140a3ce70_37 *)sub_144dd7540(v18);
    if (v19 != NULL) {
        v20 = v19->f0x10_32;
        if (((uint8_t)v20 & 0x20) != 0 && v19->f0x898_64 != 0) {
            return 18;
        }
        if ((v20 >> 11) & 1 && v19->f0x8e8_64 != 0) {
            return 18;
        }
    }
    v21 = (struct s_140a3ce70_38 *)sub_144e63d10(v18);
    if (v21 != NULL) {
        if (sub_1450021f0(v21->f0x234_32, v21->f0xb30_32) != 0) {
            return 19;
        }
        if ((v21->f0xb79_8 & 8) != 0) {
            v22 = ((uint64_t)(sub_1450021b0(v21->f0x688_64)));
            if (v22 != 0 && *(uint8_t *)(v22 + 48) == 2 && (uint8_t)(*(uint8_t *)(v22 + 250) - 15) >= 253) {
                return 19;
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x9f4_8 & 4) != 0), 1)) {
        return 5;
    }
    v23 = (struct s_140a3ce70_39 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144ffa820(v23->f0x10_32, v23->f0x48_32) == 0), 0)) {
        return 6;
    }
    if (__builtin_expect(!!(local_e4 == 1), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v24 = ((struct s_140a36d40_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v25 = (void *)sub_140a36d40(v24, ((void *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
        if (v25 != NULL) {
            if ((uint32_t)sub_140a3fad0(v25, 3) > 999) {
                v26 = ((uint32_t)sub_140a3fad0(v25, 4) > 999) | (uint8_t)a3;
            } else {
                v26 = a3;
            }
            if (v26 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                return 11;
            }
        }
    } else {
        v27 = a1->f0x848_32;
        if (v27 != 0) {
            v28 = *(uint32_u *)&g_14abbef40;
            if (v28 < *(uint32_u *)&g_14a950b44 + v27) {
                if (((v28 < v27 + *(uint32_u *)(g_14a950b48 + ((uint64_t)(a1->f0x14c_8 >> 7) << 3))) & ((uint8_t)a3 ^ 1)) != 0) {
                    return 9;
                }
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v29 = ((struct s_140a36d40_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v30 = (struct s_140a3ce70_40 *)sub_140a36d40(v29, ((void *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            if (__builtin_expect(!!((int8_t)a1->f0x14c_8 < 0), 0)) {
                v31 = sub_140a3fad0(v30, 3);
                v32 = *(uint32_u *)&g_14a950b4c;
                if ((uint32_t)v31 >= v32) {
                    if ((((uint32_t)sub_140a3fad0(v30, 4) >= v32) | (uint8_t)a3) == 0) {
                        v33 = 11;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                        return v33;
                    }
                } else if ((uint8_t)a3 == 0) {
                    v33 = 11;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                    return v33;
                }
            } else {
                if (local_e4 == 2) {
                } else if (((v30->f0x268_32 > *(uint32_u *)&g_14abbef40) & ((uint8_t)a3 ^ 1)) != 0) {
                    v33 = 51;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                    return v33;
                }
                if (*(uint64_u *)local_e0 == 0) {
                    v34 = 1;
                } else {
                    v34 = *(int32_u *)(*(uint64_u *)local_e0 + 0x2b70) < 3;
                }
                v35 = local_e4 == 2;
                v36 = (uint8_t)sub_140f59450(v5, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
                *(uint8_t *)local_e0 = v36;
                v37 = (v35 | v34) & v36;
                v38 = sub_140a3fad0(v30, 3);
                v39 = v37 != 0;
                v40 = v39 ? (uint32_t)0 : 0xafc8;
                if ((uint32_t)v38 >= v40) {
                    if ((uint32_t)sub_140a3fad0(v30, 4) >= v40) {
                        if ((uint32_t)sub_142e82600(v30, 4, v39 ? (uint32_t)0 : 0x1d4c0) < 2) goto L_b37;
                    }
                }
                if ((uint8_t)a3 == 0) {
                    v33 = (uint32_t)*(uint8_t *)local_e0 + 11;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
                    return v33;
                }
            }
        }
    }
L_b37:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    v41 = (struct s_140a3ce70_41 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        v42 = v41->f0x34_32;
        if ((v42 >> 22) & 1) {
            return 13;
        }
        if ((v42 >> 13) & 1 && (~v5->f0xa4_32 & 0x7ffe) != 0) {
            v43 = v5->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v43, v43 >> 16) == 0) {
                v44 = v42;
            } else {
                v45 = (struct s_140a3ce70_55 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                if (__builtin_expect(!!((uint8_t)sub_1405bb140(v45->f0x10_32, v45->f0x48_32) == 0), 1)) {
                    return 14;
                }
                v44 = v41->f0x34_32;
            }
        } else {
            v44 = v42;
        }
        if ((v44 >> 19) & 1 && (~v5->f0xa4_32 & 0x7ffe) != 0) {
            v46 = v5->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v46, v46 >> 16) == 0) {
                v47 = (struct s_140a3ce70_56 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                if ((uint8_t)sub_1405bb140(v47->f0x10_32, v47->f0x48_32) != 0) {
                    return 15;
                }
            }
        }
    }
    v48 = sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v8)) + 4256)));
    v49 = (uint8_t)a3 ^ 1;
    if (__builtin_expect(!!((((uint32_t)v48 == 0) & v49) != 0), 1)) {
        return 16;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v5->f0x9c_32) != 0), 1)) {
        return 17;
    }
    if ((uint8_t)sub_14534c8f0(v5) != 0) {
        return 45;
    }
    if ((((uint8_t)sub_144fc0700(v5) ^ 1) | (uint8_t)a3) != 1) {
        return 21;
    }
    v50 = v3->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v50) != 0) {
        return 42;
    }
    v51 = (struct s_140a3ce70_42 *)sub_144db7b80(v50);
    if (v51 == NULL) {
        v52 = v50;
    } else {
        if ((uint8_t)sub_144f54fe0(v3) != 0) {
            return 40;
        }
        if ((v51->f0x14_8 & 0x10) != 0) {
            return 41;
        }
        v52 = v3->f0x9c_32;
    }
    v53 = (struct s_140a3ce70_43 *)sub_144e63d10(v52);
    if (v53 != NULL) {
        if (((v53->f0x236_8 >> 1) & v49) != 0) {
            return 24;
        }
    }
    if (sub_144e58980(v52) != 0) {
        return 26;
    }
    v54 = sub_144fa1860(v52);
    if (v54 != 0) {
        if ((*(uint8_t *)(v54 + 3648) & 0x20) != 0) {
            return 25;
        }
        if ((*(uint8_t *)(v54 + 3656) & 1) != 0) {
            return 32;
        }
    }
    v55 = (struct s_140a3ce70_44 *)sub_144d9f7c0(v52);
    if (v55 != NULL) {
        v56 = sub_144f14c70(v55->f0x14_32, 2);
        if ((((uint8_t)v56 ^ 1) | (uint8_t)a3) != 1) {
            return 28;
        }
        if ((uint8_t)sub_144f87190(((uint64_t)(uint32_t)v56 & 0xffffffffffffff00) | v55->f0xf45_8, 0) != 0) {
            return 43;
        }
    }
    v57 = (struct s_140a3ce70_45 *)v8->f0x1b80_64;
    if (v57 != NULL && (v57->f0x18_8 & 1) != 0) {
        if ((uint8_t)sub_140876e50(v3, v57) == 0) {
            return 31;
        }
        v52 = v3->f0x9c_32;
    }
    if ((uint8_t)sub_144e52850(v52) == 0) {
        v58 = (struct s_140a3ce70_46 *)sub_144ef6280(v52);
        if (v58 != NULL) {
            v59 = v58->f0x1c_32;
            if ((v59 >> 25) & 1) {
                return 44;
            }
            if (((v59 & 0x1000000) | (v58->f0xa8_32 & 0x3000000)) != 0) {
                return 44;
            }
        }
    }
    v60 = (struct s_140a3ce70_47 *)sub_144ef65c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v52, 0, 0, 1);
    v61 = local_e4;
    if (v60 != NULL) {
        if ((*(uint8_t *)(v60->f0x10_64 + 844) & 8) != 0) {
            return 29;
        }
    }
    if (v61 != 2) {
        v62 = (struct s_140a3ce70_57 *)sub_145311f50(v5->f0x9c_32);
        if (v62 == NULL) {
            v63 = 0.0f;
            if (!(v63 > *(float_u *)&g_14a9509cc)) {
                return 54;
            }
            return 49;
        }
        v64 = sub_144e63d10(v52);
        if (v64 == 0) {
            v63 = 0.0f;
            if (!(v63 > *(float_u *)&g_14a9509cc)) {
                return 54;
            }
            return 49;
        }
        v65 = (struct s_140a3ce70_58 *)v62->f0xe0_64;
        if (v65 == NULL) {
            v63 = 0.0f;
            if (!(v63 > *(float_u *)&g_14a9509cc)) {
                return 54;
            }
            return 49;
        }
        if ((int32_t)v65->f0x14_32 < 1) {
            v63 = 0.0f;
            if (!(v63 > *(float_u *)&g_14a9509cc)) {
                return 54;
            }
            return 49;
        }
        local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_98, local_78);
        local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_a8, local_88);
        if ((((uint8_t)sub_142648bd0(v65, local_88, local_78) ^ 1) | (uint8_t)a3) != 1) {
            return 47;
        }
        v66 = *(float_u *)(((char *)((void *)v65)) + ((uint64_t)(v65->f0x14_32 - 1) << 6) + 40);
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v64 + 1600)), local_d8);
        v67 = (uint64_t)local_d8;
    } else {
        if ((uint8_t)sub_1416deb60(v3, *(uint32_u *)&g_14a9509c8) != 0) {
            return 52;
        }
        local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_b8, local_d8);
        v66 = *(float_u *)&local_d8[8];
        local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_c8, local_68);
        v67 = (uint64_t)local_68;
    }
    v68 = v66 - *(float_u *)(v67 + 8);
    v63 = f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68);
    if (!(v63 > *(float_u *)&g_14a9509cc)) {
        return 54;
    }
    return 49;
}

void sub_140a3da50(struct s_140a3da50_0 *a1, struct class_146661690 *a2, void *a3, uint8_t a4)
{
    struct s_140a3da50_32 *v1;
    void *v2, *v5, *v8, *v10;
    uint64_t v3, v6, v7;
    uint16_t v4;
    struct s_1450cb0e0_0 *v9;
    struct s_1452e2b10_0 *v11;
    uint128_t local_d8;
    uint8_t local_c8[36];
    uint8_t local_98[12];
    uint8_t local_48[25];

    local_d8 = *(uint128_t *)a3;
    sub_140fa44d0(((struct class_146661740 *)(a2)), &local_d8, a4);
    v1 = (struct s_140a3da50_32 *)sub_1405b79d0(a1->f0x98_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 32;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0xffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[32] = 0;
    sub_140a3dbb0(((struct s_14001b020_1 *)(local_98)));
    sub_1454510c0(((struct s_140a3dd50_0 *)(v2)), ((struct s_1406327d0_1 *)(local_c8)));
    sub_1454511d0(((struct s_140068220_32 *)(local_c8)), ((struct s_140068730_0 *)(v1->f0x2a070_64)));
    *(ptr_u *)local_48 = v1;
    *(ptr_u *)&local_48[8] = ((char *)((void *)v1)) + 720;
    *(uint64_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[24] = 1;
    sub_140a3dd50(((struct s_140a3dd50_0 *)(v2)), ((struct s_1404e2000_1 *)(local_48)), a2);
    if (*(uint16_u *)&local_98[10] != 0) {
        v3 = *(uint64_u *)local_98;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = *(uint16_u *)&local_c8[34];
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&local_c8[24];
    v6 = (uint64_t)((uint32_t)v4 << 4) * 0xfffffffffffffffb;
    v7 = 16;
    for (;;) {
        v8 = ((char *)(v5)) + v7;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, v8);
        }
        *(uint64_u *)v8 = 0;
        v10 = ((char *)(v8)) - 8;
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)(((char *)(v8)) - 16));
        }
        *(uint64_u *)v10 = 0;
        if (v6 + v7 != -64) {
            v7 = v7 + 80;
        } else {
            break;
        }
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

struct s_140a3dbb0_0 *sub_140a3dbb0(struct s_140a3dbb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xff7fffffff7fffff;
    return a1;
}

struct s_140a3dbe0_0 *sub_140a3dbe0(struct s_140a3dbe0_0 *a1, struct s_140a3dbe0_1 *a2)
{
    int16_t v1, v2, v3, v5, v6;
    uint64_t v4, v7, v8, v11;
    void *v9, *v10, *v12, *v13, *v15;
    v256_t v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        v5 = a1->f0xa_16;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_140632be0(((void *)(a1->f0x0_64)), v5);
            v6 = a2->f0x8_16;
            v3 = a1->f0x8_16;
        } else {
            v3 = v1;
            v6 = v2;
        }
        if (v3 == v6) {
            v4 = a1->f0x0_64;
        } else {
            a1->f0x8_16 = v6;
            a1->f0xa_16 = v6;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v7 = (uint64_t)((uint32_t)v6 << 4) * 5;
            v4 = sub_144d9c140(16, v7);
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    *(uint128_u *)(((char *)(v9)) + 8) = 0;
                }
                v8 = v8 + 80;
            } while (v7 != v8);
            a1->f0x0_64 = v4;
            v3 = a1->f0x8_16;
        }
    }
    if (v3 == 0) {
        return a1;
    }
    v10 = (void *)a2->f0x0_64;
    v11 = ((uint32_t)((uint64_t)v3 * 5) << 4) + (uint64_t)v10;
    v12 = (void *)(v4 + 16);
    do {
        v13 = ((char *)(v12)) - 16;
        if (v10 != v13) {
            sub_140a41210(((struct s_14012f280_0 *)(v13)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8))));
            sub_140a410b0(v12, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 16))));
        }
        v14 = *(v256_u *)(((char *)(v10)) + 32);
        v15 = ((char *)(v10)) + 80;
        *(v256_u *)(((char *)(v12)) + 29) = *(v256_u *)(((char *)(v10)) + 45);
        *(v256_u *)(((char *)(v12)) + 16) = v14;
        v12 = ((char *)(v12)) + 80;
        v10 = v15;
    } while ((uint64_t)v10 != v11);
    return a1;
}

void sub_140a3dd00(struct class_14665a4f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140a3dd30(a1);
    sub_140a415d0(a1);
    sub_144ecf9b0(); return;
}

void sub_140a3dd30(struct class_14665a4f0 *a1)
{
    a1->f0x9f5_8 = a1->f0x9f5_8 & 0x7f;
    a1->f0x9f8_64 = a1->f0x9f8_64 & 0xffdffffffffffff7;
    return;
}

void sub_140a3dd50(struct s_140a3dd50_0 *a1, struct s_142d62520_1 *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v2, v6, v13, v17, v19, v21;
    bool v3, v18, v23, v28;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v14, v15, v16, v26;
    v256_t v7;
    void *v11, *v12;
    uint64_t v20, v22, v24, v25, v27;
    uint64_t local_95e8;
    uint8_t local_95e0[12];
    uint8_t local_95d0[16];
    uint8_t local_95c0[38272];

    __chkstk();
    local_95e8 = (uint64_t)a3;
    v1 = a1->f0x38_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x30_16;
            *(ptr_u *)&local_95d0[8] = local_95c0;
            *(uint64_u *)local_95d0 = 32;
            if (__builtin_expect(!!(v4 > 32), 0)) {
                v5 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v4 * 1196,   &ymm0h,   &xmm0);
                *(uint64_u *)&local_95d0[8] = v5;
                *(uint32_u *)local_95d0 = v4;
                v6 = *(uint32_u *)&local_95d0[4];
            } else {
                v6 = 0;
                v5 = (uint64_t)local_95c0;
            }
            if (v6 != v4) {
                v7 = concat256_128(ymm0h, xmm0);
                v8 = (uint64_t)v6 * 1196;
                v9 = v5 + v8;
                v10 = (uint64_t)v4 * 1196 - v8;
                do {
                    if (v9 != 0) {
                        *(v256_u *)v9 = v_eq32x8(v7, v7);
                        *(uint16_u *)(v9 + 32) = 0;
                        *(uint8_t *)(v9 + 34) = 0;
                        *(uint64_u *)(v9 + 36) = 32;
                    }
                    v9 = v9 + 1196;
                    v10 = v10 - 1196;
                } while (v10 != 0);
                v5 = *(uint64_u *)&local_95d0[8];
            }
            v11 = (void *)local_95e8;
            *(uint32_u *)&local_95d0[4] = v4;
            *(uint64_u *)local_95e0 = v5;
            *(uint32_u *)&local_95e0[8] = v4;
            sub_142d62520(a1, a2, local_95e0, v11);
            v12 = *(ptr_u *)&local_95d0[8];
            v13 = *(uint32_u *)&local_95d0[4];
            if (v13 != 0) {
                v14 = (uint64_t)v13 * 1196;
                v15 = 0;
                do {
                    *(uint64_u *)(((char *)(v12)) + v15 + 36) = 32;
                    v15 = v15 + 1196;
                } while (v14 != v15);
            }
            *(uint32_u *)&local_95d0[4] = 0;
            if (__builtin_expect(!!((void *)local_95c0 != v12 && v12 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (__builtin_expect(!!(v1 != v17), 1)) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = a1->f0x48_64;
            v21 = v19;
            for (;;) {
                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                    pause();
                    v20 = a1->f0x48_64;
                } else {
                    v22 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b17;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = a1->f0x48_64;
        do {
            *(uint64_u *)local_95d0 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_95d0) {
                v26 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(((char *)((void *)a1)) + 72, 1, local_95d0,   &ymm0h,   &xmm0);
                if ((uint8_t)v26 != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v28 = v25 == v27;
            v25 = v28 ? v25 : v27;
        } while (*(uint64_u *)local_95d0 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}

void sub_140a3df60(struct class_14665a4f0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 346) == 0), 1)) {
        return;
    }
    sub_140a46d60(a1, 1, 0);
    if (__builtin_expect(!!((uint8_t)sub_1456e83e0(a1) != 0), 0)) {
        v1 = sub_145255c10(*(uint16_u *)(a1->f0x10_64 + 248), *(uint32_u *)&g_14a950af4, *(uint32_u *)&g_14a950af8);
        sub_142107db0(((struct s_140439100_0 *)(a1)), v1);
    }
    sub_140a42280(a1, 2); return;
}

int32_t sub_140a3dfe0(struct s_140a3dfe0_0 *a1)
{
    struct s_140a3dfe0_34 *v1;
    float v2, v3, v5, v9, v11, v18, v22;
    uint128_t v4, v10, v12, v17, v19;
    bool v6, v13, v14;
    uint64_t v7, v8;
    uint32_t v15, v20, v21, v23, v24;
    uint8_t v16;

    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x10_64 + 5) & 2) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_140a3dfe0_34 *)sub_1430c8870(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return 0;
    }
    v3 = v1->f0x4_f32;
    v2 = v1->f0x0_f32;
    if ((uint8_t)sub_1430c88f0(a1) != 0) {
        v4 = 0;
    } else {
        v4 = v1->f0x8_32;
    }
    v5 = as_f32((uint32_t)v4) + (v3 + v2);
    v6 = f32_unordered(v5, 0.0f);
    if (!f32_lessgreater(v5, 0.0f) && !v6) {
        return 0;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff);
    v10 = insert128(v4, as_u32(v9), 0, 32);
    v11 = v9 - v2;
    v12 = insert128(v4, as_u32(v11), 0, 32);
    v13 = 0.0f >= v11;
    v14 = !(0.0f >= v2);
    v15 = v14 ? (uint32_t)v13 : 7;
    v16 = v13 & v14;
    if (v15 != 7 && v15 != 0) {
        return (uint32_t)v16;
    }
    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= 0.0f), v12, v10);
    v18 = as_f32((uint32_t)v17) - v3;
    v19 = insert128(v17, as_u32(v18), 0, 32);
    v20 = !(0.0f >= v3) ? (uint32_t)(0.0f >= v18) : 7;
    v21 = 0.0f >= v3 ? (uint32_t)v16 : (!(0.0f >= v18) ? (uint32_t)v16 : 2);
    if (v20 != 7 && v20 != 0) {
        return v21;
    }
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 <= 0.0f), v19, v17)) - as_f32((uint32_t)v4);
    v23 = !(0.0f >= as_f32((uint32_t)v4)) ? (uint32_t)(0.0f >= v22) : 7;
    v24 = 0.0f >= as_f32((uint32_t)v4) ? v21 : (!(0.0f >= v22) ? v21 : 3);
    if (v23 != 7 && v23 != 0) {
        return v24;
    }
    return 0;
}

void sub_140a3e170(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    struct s_140a3e170_33 *v2;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_140a3e170_33 *)sub_1450bd950(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (sub_145491cc0(v2->f0x330_32, v2->f0x334_8) != 0) {
            sub_142109db0(a1, *(uint32_u *)v1, 0);
        }
    }
    sub_140a42280(a1, 2); return;
}

uint64_t sub_140a3e1f0(struct s_140a3e1f0_0 *a1)
{
    uint32_t v1, v4, v5, v10, v17, v18, v25;
    struct s_140a3e1f0_33 *v2;
    struct s_140a3e1f0_34 *v3;
    struct s_140a3e1f0_37 *v6;
    struct s_140a3e1f0_38 *v7;
    struct s_1406b8d70_0 *v8;
    struct s_140a3e1f0_35 *v9;
    uint16_t v11, v20;
    uint64_t v12, v15, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38;
    void *v13, *v19;
    struct s_140a3e1f0_36 *v14;
    struct s_140a3e1f0_32 *v16;
    uint8_t local_148[16];
    uint8_t local_138[258];

    v1 = *(uint32_u *)a1->f0x10_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_140a3e1f0_33 *)a1->f0x0_64;
    v3 = (struct s_140a3e1f0_34 *)a1->f0x8_64;
    v4 = v2->f0x9c_32;
    if (sub_144e58980(v4) == 0) {
        v5 = v3->f0x9c_32;
        v6 = (struct s_140a3e1f0_37 *)sub_144dd7510(v5);
        if (v6 != NULL) {
            if (((uint8_t)v1 & 0x40) == 0) {
                if ((uint8_t)(v6->f0xfa_8 - 9) < 3) {
                    return 3;
                }
            }
            if ((int8_t)v1 >= 0 && (uint8_t)(v6->f0xfa_8 - 5) <= 1) {
                v7 = (struct s_140a3e1f0_38 *)sub_145299740(v6->f0x9c_32);
                if (v7 != NULL) {
                    if (!(v7->f0x250_f32 > 0.0f)) {
                        return 3;
                    }
                }
            }
        }
        if ((uint8_t)sub_144e72580(v4) != 0) {
            v8 = (struct s_1406b8d70_0 *)sub_144fab120(v5);
            if (v8 != NULL) {
                if (*(uint8_t *)(((char *)(sub_1406b8d70(v8))) + 122) != 0) {
                    return 3;
                }
            }
        }
    }
    v9 = (struct s_140a3e1f0_35 *)sub_144f3aef0(v4);
    if (v9 != NULL) {
        v10 = v3->f0x9c_32;
        if ((uint8_t)sub_144e52860(v10) != 0) {
            sub_1453aaed0(local_138, v10);
            if ((v1 >> 9) & 1) {
                v11 = v1;
            } else {
                if (__builtin_expect(!!((uint32_t)sub_140082c90(v2, 47, v3) != 0), 0)) {
                    return 3;
                }
                v11 = *(uint32_u *)a1->f0x10_64;
            }
            if (!((v11 >> 10) & 1)) {
                v12 = sub_140bba290(v9->f0xb04_32, ((void *)(v9->f0xb08_64)), *(uint8_t *)local_138);
                if (__builtin_expect(!!((uint32_t)v12 >= *(uint32_u *)&g_1492dd1e4), 0)) {
                    return 3;
                }
            }
            if (!((v11 >> 11) & 1)) {
                v13 = ((char *)((void *)v9)) + 1232;
                if ((uint32_t)sub_14068e100(v13, 31) != 0) {
                    if (__builtin_expect(!!(((uint64_t)(sub_14525b1e0(v13, 31))) == (uint64_t)v3), 0)) {
                        return 3;
                    }
                }
            }
        }
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, v3);
        sub_14525b3b0(local_148);
        v14 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_149dc5c20));
        v15 = sub_14172ce30(((struct s_1400262f0_0 *)(v14->f0x40_64)), v14->f0x48_16, 0xf7a312b4);
        v16 = (struct s_140a3e1f0_32 *)a1->f0x10_64;
        if (v15 != 0 && (v16->f0x1_8 & 0x10) == 0) {
            if ((uint8_t)sub_14525b5b0(((struct s_1419611d0_0 *)(v9)), ((uint64_t)(local_148)), ((void *)(v15)), local_138) != 0) {
                return 3;
            }
            v16 = (struct s_140a3e1f0_32 *)a1->f0x10_64;
        }
        v17 = v16->f0x0_32;
        v18 = *(uint32_u *)&g_14abbef40;
        v19 = ((char *)((void *)v9)) + 16;
        if ((v17 >> 13) & 1) {
            v20 = v17;
        } else {
            v21 = sub_1450e52e0(v19, 272);
            if ((uint32_t)v21 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v21, v18) < 7501) {
                    sub_140669080(v2, 1, 0);
                    return 3;
                }
            }
            v22 = sub_1450e52e0(v19, 273);
            if ((uint32_t)v22 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v22, v18) < 7501) {
                    sub_140669080(v2, 1, 0);
                    return 3;
                }
            }
            v23 = sub_1450e52e0(v19, 45);
            if ((uint32_t)v23 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v23, v18) < 7501) {
                    sub_140669080(v2, 1, 0);
                    return 3;
                }
            }
            if ((uint32_t)sub_1450e52e0(v19, 46) != 0) {
                sub_140669080(v2, 1, 0);
                return 3;
            }
            v20 = *(uint32_u *)a1->f0x10_64;
        }
        if (!((v20 >> 14) & 1)) {
            v24 = sub_1450e52e0(v19, 291);
            if ((uint32_t)v24 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v24, v18) < 7501) {
                    return 3;
                }
            }
        }
        v25 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v2, 0, 0))));
        if (__builtin_expect(!!(v25 > 3), 0)) {
            v26 = sub_1450e52e0(v19, 233);
            if ((uint32_t)v26 != 0) {
                v27 = sub_144dc06d0((uint32_t)v26, v18);
                if (*(int8_t *)(a1->f0x10_64 + 1) >= 0) {
                    v28 = sub_1450e52e0(v19, 147);
                    if ((uint32_t)v28 != 0) {
                        if ((uint32_t)sub_144dc06d0((uint32_t)v28, v18) <= (uint32_t)v27) {
                            return 3;
                        }
                    }
                }
                if ((*(uint8_t *)(a1->f0x10_64 + 2) & 4) == 0) {
                    v29 = sub_1450e52e0(v19, 148);
                    if ((uint32_t)v29 != 0) {
                        if ((uint32_t)sub_144dc06d0((uint32_t)v29, v18) <= (uint32_t)v27) {
                            return 3;
                        }
                    }
                }
                if ((*(uint8_t *)(a1->f0x10_64 + 2) & 0x10) == 0) {
                    v30 = sub_1450e52e0(v19, 149);
                    if ((uint32_t)v30 != 0) {
                        if ((uint32_t)sub_144dc06d0((uint32_t)v30, v18) <= (uint32_t)v27) {
                            return 3;
                        }
                    }
                }
                if ((*(uint8_t *)(a1->f0x10_64 + 3) & 4) == 0) {
                    v31 = sub_1450e52e0(v19, 222);
                    if ((uint32_t)v31 != 0) {
                        if ((uint32_t)sub_144dc06d0((uint32_t)v31, v18) <= (uint32_t)v27) {
                            return 3;
                        }
                    }
                }
            }
        } else {
            if (*(int8_t *)(a1->f0x10_64 + 1) >= 0) {
                v32 = sub_1450e52e0(v19, 147);
                if ((uint32_t)v32 != 0) {
                    if ((uint32_t)sub_144dc06d0((uint32_t)v32, v18) < 3001) {
                        return 3;
                    }
                }
            }
            if ((*(uint8_t *)(a1->f0x10_64 + 2) & 4) == 0) {
                v33 = sub_1450e52e0(v19, 148);
                if ((uint32_t)v33 != 0) {
                    if ((uint32_t)sub_144dc06d0((uint32_t)v33, v18) < 3001) {
                        return 3;
                    }
                }
            }
            if ((*(uint8_t *)(a1->f0x10_64 + 2) & 0x10) == 0) {
                v34 = sub_1450e52e0(v19, 149);
                if ((uint32_t)v34 != 0) {
                    if ((uint32_t)sub_144dc06d0((uint32_t)v34, v18) < 3001) {
                        return 3;
                    }
                }
            }
            if (v25 != 3) {
                if ((*(uint8_t *)(a1->f0x10_64 + 3) & 4) == 0) {
                    v35 = sub_1450e52e0(v19, 222);
                    if ((uint32_t)v35 != 0) {
                        if ((uint32_t)sub_144dc06d0((uint32_t)v35, v18) < 3001) {
                            return 3;
                        }
                    }
                    v36 = sub_1450e52e0(v19, 194);
                    if ((uint32_t)v36 != 0) {
                        if ((uint32_t)sub_144dc06d0((uint32_t)v36, v18) < 3001) {
                            return 4;
                        }
                    }
                }
                if ((*(uint8_t *)(a1->f0x10_64 + 3) & 0x40) == 0) {
                    v37 = sub_1450e52e0(v19, 242);
                    if ((uint32_t)v37 != 0) {
                        if (__builtin_expect(!!((uint32_t)sub_144dc06d0((uint32_t)v37, v18) <= 3000), 1)) {
                            return 5;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141ff7140(a1) != 0), 0)) {
        v38 = 1;
    } else {
        v38 = (uint64_t)(uint8_t)sub_141ff7250(((struct s_1400016d0_33 *)(a1->f0x0_64)), (uint8_t)*(uint32_u *)(a1->f0x10_64 + 4)) * 3;
    }
    return v38;
}

void sub_140a3e7d0(struct class_14665a4f0 *a1, struct s_140a3e7d0_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_140a3e7d0_32 *v5;
    struct s_140a3e7d0_33 *v9;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 18) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b13;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b13:
        if (v3 == 0) {
            return;
        }
    }
    v9 = (struct s_140a3e7d0_33 *)((uint64_t (*)(FD_ANYARGS))sub_140a3ffd0)(v5, 255);
    *(uint128_t *)a2 = *(uint128_t *)v9;
    a2->f0xd_64 = v9->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v9)) + 24)));
    a2->f0x30_64 = v9->f0x30_64;
    return;
}

void sub_140a3e8a0(struct class_14665a4f0 *a1, struct s_140a3e8a0_1 *a2)
{
    uint32_t v1, v30, v34, v35, v36, v40, v41;
    struct s_140a3e8a0_32 *v2;
    uint8_t v3, v9, v11, v13;
    struct s_140a3e8a0_33 *v4, *v5, *v6;
    uint128_t v7;
    void *v8;
    struct s_140a3e8a0_38 *v10;
    int32_t v12, v15, v18, v22, v24, v27;
    uint64_t v14, v16, v19, v20, v21, v23, v25, v28, v29, v31, v32, v37, v38;
    struct s_140a3e8a0_41 *v17;
    struct s_140a3e8a0_34 *v26;
    struct s_140a3e8a0_35 *v33;
    struct s_140a3e8a0_37 *v39;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 409) == 0) goto L_b4;
    }
    if (__builtin_expect(!!(a1->f0xd4_f32 >= 0.25f), 1)) {
        if (__builtin_expect(!!(sub_144e58980(a2->f0x9c_32) != 0), 0)) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        sub_140a42280(a1, 2); return;
    }
L_b4:
    v1 = a2->f0x9c_32;
    v2 = (struct s_140a3e8a0_32 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (__builtin_expect(!!(sub_144fcdf30(a2) == 0), 0)) {
            v3 = v2->f0xfa_8;
            if (v3 <= 11 && ((uint32_t)3680 >> ((uint32_t)v3 & 0x1f)) & 1) {
                v4 = (struct s_140a3e8a0_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 190);
                if (v4 != NULL) {
                    v5 = (struct s_140a3e8a0_33 *)sub_144f3a1d0(v1);
                    if (v5 != NULL) {
                        v6 = (struct s_140a3e8a0_33 *)sub_144f3f430(((struct s_1400016d0_33 *)(v5->f0x1420_64)), v5->f0x14c0_32);
                        if (v6 != NULL) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 28))(v6)   == 1) {
                                sub_142cef4c0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_178, 0.6f);
                                v7 = local_178;
                                v8 = ((char *)((void *)v4)) + 352;
                                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v8))) != 0) {
                                    sub_144fa06a0(((struct s_1401013c0_1 *)(v8)), &local_158);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, local_158)) & 7) == 0) goto L_b6;
                                }
                                local_168 = v7;
                                sub_145338810(((struct s_1401013c0_1 *)(v8)), &local_168);
                            }
                        }
                    }
                }
            }
        }
    L_b6:
        v9 = v2->f0xfa_8;
        if (__builtin_expect(!!(v9 <= 6 && v9 != 1), 1)) {
            if ((uint8_t)sub_144ef6160(a2) != 0) {
                if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
                    if (__builtin_expect(!!(sub_144eb3750(v2->f0x9c_32) == (uint64_t)a2), 0)) {
                        v10 = (struct s_140a3e8a0_38 *)sub_144dd7540(a2->f0x9c_32);
                        if (__builtin_expect(!!(v10 == NULL), 1)) {
                            v11 = 0;
                        } else {
                            v11 = ((v10->f0x38_32 & 0x200) | (v10->f0x10_32 & 0x200000)) != 0;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1401781c0(*(uint32_u *)(v2->f0x20_64 + 1036)) != 0), 0)) {
                            v12 = a1->f0x68_32;
                            if (v12 < 1) {
                                v13 = 0;
                            } else {
                                v14 = (int64_t)v12 + 1;
                                v15 = 0;
                                do {
                                    v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
                                    if (v16 != 0) {
                                        *(uint64_u *)(local_1a8 + ((int64_t)v15 << 3) + 80) = v16;
                                        v15 = v15 + 1;
                                    }
                                    v14 = v14 - 1;
                                } while (v14 > 1);
                                if (__builtin_expect(!!(v15 == 0), 1)) {
                                    v13 = 0;
                                } else {
                                    for (;;) {
                                        v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1a8 + ((int64_t)v15 << 3) + 72)));
                                        if ((v17->f0xd0_32 & 0x7ff) == 190) break;
                                        v18 = v17->f0x68_32;
                                        v15 = v15 - 1;
                                        if (v18 < 1) goto continue_b69;
                                        v19 = (int64_t)v18 + 1;
                                        do {
                                            v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                                            if (v20 != 0) {
                                                *(uint64_u *)(local_1a8 + ((int64_t)v15 << 3) + 80) = v20;
                                                v15 = v15 + 1;
                                            }
                                            v19 = v19 - 1;
                                        } while (v19 > 1);
                                    continue_b69:
                                        if (v15 == 0) {
                                            v17 = NULL;
                                            break;
                                        }
                                    }
                                    v13 = v17 != NULL;
                                }
                            }
                        } else {
                            v13 = 0;
                        }
                        if ((v11 | v13) == 0) {
                            v21 = ((uint64_t)(sub_1452da260(a2)));
                            if (v21 != 0) {
                                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v21))))), 85, 0, 1500, 5);
                            }
                        }
                    }
                }
            }
        }
    }
    v22 = a1->f0x68_32;
    if (v22 < 1) {
        return;
    }
    v23 = (int64_t)v22 + 1;
    v24 = 0;
    do {
        v25 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 16);
        if (v25 != 0) {
            *(uint64_u *)(local_1a8 + ((int64_t)v24 << 3) + 80) = v25;
            v24 = v24 + 1;
        }
        v23 = v23 - 1;
    } while (v23 > 1);
    if (v24 == 0) {
        return;
    }
    for (;;) {
        v26 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_1a8 + ((int64_t)v24 << 3) + 72)));
        if ((v26->f0xd0_32 & 0x7ff) == 411) break;
        v27 = v26->f0x68_32;
        v24 = v24 - 1;
        if (v27 < 1) goto continue_b24;
        v28 = (int64_t)v27 + 1;
        do {
            v29 = *(uint64_u *)(((char *)((void *)v26)) + (v28 << 3) + 16);
            if (v29 != 0) {
                *(uint64_u *)(local_1a8 + ((int64_t)v24 << 3) + 80) = v29;
                v24 = v24 + 1;
            }
            v28 = v28 - 1;
        } while (v28 > 1);
    continue_b24:
        if (v24 == 0) {
            return;
        }
    }
    v30 = v26->f0x158_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 == 0x1ffff) {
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
    v36 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 == 0x1ffff) {
        v38 = 0;
    } else {
        v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v39 == NULL) {
            v38 = 0;
        } else {
            v40 = v39->f0x30_32;
            v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
            v38 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0;
        }
    }
    if (__builtin_expect(!!(v32 != v38), 0)) {
        sub_143c77900(v26, ((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))), 0); return;
    }
    return;
}

void sub_140a3ed90(struct class_14665a4f0 *a1, struct s_140a3ed90_1 *a2)
{
    uint64_t v1, v5, v7, v13, v16, v18, v21, v22, v25, v27, v30, v31, v34, v35, v37, v40, v41;
    struct s_140a3ed90_33 *v2;
    int8_t v3, v4, v14;
    uint128_t v6;
    uint16_t v8;
    uint32_t v9, v32, v33;
    void *v10;
    struct s_1451d0260_0 *v11;
    struct s_140a3ed90_37 *v12;
    int32_t v15, v17, v20, v24, v26, v29, v36, v39;
    struct s_140a3ed90_34 *v19;
    struct s_1405c5f30_0 *v23;
    struct s_140a3ed90_38 *v28;
    struct s_140a3ed90_35 *v38;
    uint8_t local_208[32];
    uint8_t local_1e8[272];
    uint8_t local_d8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140a36a00(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 5;
    } else if ((uint8_t)sub_140a36a20(a1) != 0) {
        v1 = 26;
    } else if ((uint8_t)sub_140a385b0(a1) != 0) {
        v1 = 12;
    } else {
        v2 = (struct s_140a3ed90_33 *)sub_14526f780(a2->f0x9c_32);
        v3 = (uint8_t)sub_140a36800(a1);
        if (v3 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140a3f580(a1) == 0), 0)) {
                a1->f0x9fe_8 = a1->f0x9fe_8 | 0x20;
                v4 = 1;
                goto L_b20;
            }
        }
        a1->f0x9fe_8 = a1->f0x9fe_8 & 0xdf;
        if (__builtin_expect(!!((uint8_t)sub_140a367a0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
            v1 = 31;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140a36e70)(a1,   &v5);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
            } else {
                v6 = *(uint32_u *)&g_14a9508bc;
                v7 = sub_140a3f480(a1);
                if ((uint8_t)sub_140a368b0(a1, (uint8_t)v7, v6, 1) != 0) {
                    v1 = 8;
                    goto L_b72;
                }
                if ((uint8_t)sub_140a3c120(a1, a2) != 0) {
                    v1 = 6;
                    goto L_b72;
                }
                if ((uint8_t)sub_140a36830(a1) != 0) {
                    a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                    v1 = 19;
                    goto L_b72;
                }
                if (a1->f0xa43_8 == 1) {
                    v1 = 32;
                    goto L_b72;
                }
                if ((uint8_t)sub_140a36880(a1) != 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                    v8 = a1->f0xca_16;
                    if (((uint8_t)v8 & 1) == 0) {
                        a1->f0xca_16 = v8 | 2;
                        sub_144ecf9b0();
                        return;
                    }
                }
                if (__builtin_expect(!!((a1->f0x9f8_8 & 8) != 0), 0)) {
                    if (a1->f0x810_f32 > a1->f0xd4_f32) {
                        if (__builtin_expect(!!(!(v2->f0x1690_f32 > a1->f0xd8_f32)), 0)) {
                            v4 = 1;
                            goto L_b20;
                        }
                        v9 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                        v10 = (void *)sub_144f200a0(v9);
                        v11 = (struct s_1451d0260_0 *)sub_145311f50(a2->f0x9c_32);
                        v12 = (struct s_140a3ed90_37 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (v10 == NULL) {
                            v13 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                        } else if (v11 == NULL) {
                            v13 = 0;
                        } else {
                            v13 = sub_140849e20(v11, v10);
                        }
                        if (v12 == NULL) {
                            v14 = 0;
                        } else {
                            v14 = (v12->f0x43_8 & 0x40) >> 6;
                        }
                        if (((uint8_t)v13 | v14) != 0) {
                            v4 = 1;
                            goto L_b20;
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_140a36a20(a1) != 0), 0)) {
                    v1 = 26;
                    goto L_b72;
                }
                if ((uint8_t)sub_140a36d80(a1) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                if (__builtin_expect(!!((uint8_t)sub_145451d40(a2->f0x9c_32, 96) != 0), 0)) {
                    v1 = 33;
                    goto L_b72;
                }
                if ((uint8_t)sub_140a36b80(a1, 1) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_140a3a100(a1, a2) != 0) {
                    v1 = 20;
                    goto L_b72;
                }
                if ((uint8_t)sub_140a3f6e0(a1) == 0) {
                    v4 = 0;
                    goto L_b20;
                }
                a1->f0x9f8_8 = a1->f0x9f8_8 | 0x80;
            }
            v1 = 27;
        }
    }
L_b72:
    sub_140a42280(a1, v1);
    sub_144ecf9b0();
    return;
L_b20:
    if (a1->f0xd0_32 <= 0x1ffffff) {
        v15 = a1->f0x68_32;
        if (v15 >= 1) {
            v16 = (int64_t)v15 + 1;
            v17 = 0;
            do {
                v18 = *(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 16);
                if (v18 != 0) {
                    *(uint64_u *)(local_208 + ((int64_t)v17 << 3) + 32) = v18;
                    v17 = v17 + 1;
                }
                v16 = v16 - 1;
            } while (v16 > 1);
            if (v17 != 0) {
                for (;;) {
                    v19 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_208 + ((int64_t)v17 << 3) + 24)));
                    if ((v19->f0xd0_32 & 0x7ff) == 18) break;
                    v20 = v19->f0x68_32;
                    v17 = v17 - 1;
                    if (v20 < 1) goto continue_b34;
                    v21 = (int64_t)v20 + 1;
                    do {
                        v22 = *(uint64_u *)(((char *)((void *)v19)) + (v21 << 3) + 16);
                        if (v22 != 0) {
                            *(uint64_u *)(local_208 + ((int64_t)v17 << 3) + 32) = v22;
                            v17 = v17 + 1;
                        }
                        v21 = v21 - 1;
                    } while (v21 > 1);
                continue_b34:
                    if (v17 == 0) goto L_b37;
                }
                ((int32_t (*)(FD_ANYARGS))sub_140a3f350)(v19, 255);
            }
        }
    }
L_b37:
    if (__builtin_expect(!!((a1->f0x9f4_8 & 0x10) != 0), 0)) {
        v23 = (struct s_1405c5f30_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v23 != NULL) {
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_1e8))->ctor_2(((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))), 1);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            sub_1405c5f30(v23, ((struct s_140003340_34 *)(local_1e8)), ((struct class_1461bf888 *)(local_d8)));
        }
        v24 = a1->f0x68_32;
        if (v24 >= 1) {
            v25 = (int64_t)v24 + 1;
            v26 = 0;
            do {
                v27 = *(uint64_u *)(((char *)((void *)a1)) + (v25 << 3) + 16);
                if (v27 != 0) {
                    *(uint64_u *)(local_208 + ((int64_t)v26 << 3) + 32) = v27;
                    v26 = v26 + 1;
                }
                v25 = v25 - 1;
            } while (v25 > 1);
            if (v26 != 0) {
                for (;;) {
                    v28 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_208 + ((int64_t)v26 << 3) + 24)));
                    if ((v28->f0xd0_32 & 0x7ff) == 343) break;
                    v29 = v28->f0x68_32;
                    v26 = v26 - 1;
                    if (v29 < 1) goto continue_b98;
                    v30 = (int64_t)v29 + 1;
                    do {
                        v31 = *(uint64_u *)(((char *)((void *)v28)) + (v30 << 3) + 16);
                        if (v31 != 0) {
                            *(uint64_u *)(local_208 + ((int64_t)v26 << 3) + 32) = v31;
                            v26 = v26 + 1;
                        }
                        v30 = v30 - 1;
                    } while (v30 > 1);
                continue_b98:
                    if (v26 == 0) goto L_b38;
                }
                sub_144685e50(v28, ((struct s_1411e4d50_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))));
            }
        }
    }
L_b38:
    v32 = a1->f0x68_32;
    if (__builtin_expect(!!(v32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_140a38db0(a1, 2, 0, 0) != 0) {
            sub_144ecf9b0();
            return;
        }
        v33 = a1->f0x68_32;
    } else {
        v33 = v32;
    }
    if ((int32_t)v33 < 1) {
        v34 = 0;
    } else {
        v35 = (uint64_t)v33 + 1;
        v36 = 0;
        do {
            v37 = *(uint64_u *)(((char *)((void *)a1)) + (v35 << 3) + 16);
            if (v37 != 0) {
                *(uint64_u *)(local_208 + ((int64_t)v36 << 3) + 32) = v37;
                v36 = v36 + 1;
            }
            v35 = v35 - 1;
        } while (v35 > 1);
        if (v36 == 0) {
            v34 = 0;
        } else {
            for (;;) {
                v38 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_208 + ((int64_t)v36 << 3) + 24)));
                if ((v38->f0xd0_32 & 0x7ff) == 18) break;
                v39 = v38->f0x68_32;
                v36 = v36 - 1;
                if (v39 < 1) goto continue_b54;
                v40 = (int64_t)v39 + 1;
                do {
                    v41 = *(uint64_u *)(((char *)((void *)v38)) + (v40 << 3) + 16);
                    if (v41 != 0) {
                        *(uint64_u *)(local_208 + ((int64_t)v36 << 3) + 32) = v41;
                        v36 = v36 + 1;
                    }
                    v40 = v40 - 1;
                } while (v40 > 1);
            continue_b54:
                if (v36 == 0) {
                    v34 = 0;
                    goto L_b57;
                }
            }
            v34 = ((int32_t (*)(FD_ANYARGS))sub_140a32350)(v38, 255);
        }
    }
L_b57:
    if (((v4 | (uint8_t)v34) & (v3 ^ 1)) != 0) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_14665a4f0 *)(a1))->vf22(0.0);
    sub_144ecf9b0();
    return;
}

int32_t sub_140a3f350(struct s_140a3f350_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v1 == 0x80000), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140a3f370(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

int32_t sub_140a3f370(struct s_140a3f370_0 *a1, struct s_140a3f400_0 *a2)
{
    struct s_140a3f3c0_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1402a1a00(a1, 21) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140a3f3c0_0 *)sub_14516b710(((struct s_1402a1a50_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        return sub_140a3f400(a2);
    }
    return sub_140a3f3c0(v1);
}

int32_t sub_140a3f3c0(struct s_140a3f3c0_0 *a1)
{
    if ((a1->f0x1e2_8 & 0x20) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 142))(a1)   != 0) {
            return sub_140a3f400(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
    }
    return 0;
}

int8_t sub_140a3f400(struct s_140a3f400_0 *a1)
{
    uint32_t v1;
    struct s_140a3f400_32 *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140a3f400_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(sub_1450e1520(v1) == 0 || v2->f0x644_32 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 == 0 || (*(int8_t *)(v3 + 57) >= 0 && *(int8_t *)(v3 + 197) >= 0)) {
        v4 = sub_144e238f0(v1);
        if ((uint8_t)v4 != 0) {
            v4 = sub_144e2df50(v1);
            if ((uint8_t)v4 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_140a3f480(struct class_14665a4f0 *a1)
{
    struct s_140a3f480_32 *v1;
    uint64_t v2, v3, v4;
    int64_t v5;
    uint8_t v6;

    v1 = (struct s_140a3f480_32 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    v2 = sub_144ffa820(v1->f0x10_32, v1->f0x48_32);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = sub_140a570b0(v1->f0x10_32, v1->f0x48_32);
        v4 = sub_144fd53c0();
        v5 = (uint32_t)sub_144dc06d0((uint32_t)v3, (uint32_t)v4);
        v6 = a1->f0xd8_f32 > (float)v5 * 0.001f;
    } else {
        v6 = 1;
    }
    return v6;
}

int32_t class_1463445a0::vf142()
{
    uint64_t rsi;
    struct s_140a3f4f0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140a3f4f0_33 *v5;
    struct s_140a3f4f0_34 *v6;
    struct s_140a3f4f0_35 *v7;
    struct s_140a3f4f0_36 *v8;
    struct s_140a3f4f0_37 *v9;
    void *v10;

    v1 = (struct s_140a3f4f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_14526f770(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    v5 = (struct s_140a3f4f0_33 *)sub_145451d80(((void *)(v3)));
    if (v5 == NULL) {
        return v4;
    }
    if ((v5->f0x39_8 & 0x10) == 0) {
        return v4;
    }
    v6 = (struct s_140a3f4f0_34 *)sub_1450e1520(v2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140a3f4f0_35 *)v6->f0x88_64;
    if (v7 == NULL) {
        return v4;
    }
    v8 = (struct s_140a3f4f0_36 *)v7->f0x20_64;
    if (v8 == NULL) {
        return v4;
    }
    v9 = (struct s_140a3f4f0_37 *)v8->f0x28_64;
    if (v9 == NULL) {
        return v4;
    }
    v10 = (void *)v9->f0x10_64;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v10)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v10)) + 844) & 0x20) == 0), 0)) {
        return v4;
    }
    return 0;
}

int8_t sub_140a3f580(struct class_14665a4f0 *a1)
{
    struct s_140a3f580_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_140a3f580_37 *v5;
    uint32_t local_14;

    v1 = (struct s_140a3f580_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3677) & 0x10) != 0), 0)) {
        return 0 & 1;
    }
    if ((int8_t)a1->f0x9f5_8 < 0) {
        if (*(float_u *)&g_14a950838 > a1->f0xd4_f32) {
            return 0 & 1;
        }
    }
    if ((uint8_t)sub_141059320(v1) != 0) {
        return 0 & 1;
    }
    if (__builtin_expect(!!((a1->f0x9f8_8 & 8) != 0), 0)) {
        if (a1->f0x810_f32 > a1->f0xd4_f32) {
            v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v2 != 0) {
                if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xb6b85df6) != 0) {
                    return 0 & 1;
                }
            }
        }
    }
    local_14 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = sub_1452d9960(v3, 3, &local_14);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return 1 & 1;
    }
    if ((uint8_t)sub_145451d40(v3, 140) != 0) {
        v5 = (struct s_140a3f580_37 *)sub_1452503a0(v3);
        if (v5 != NULL) {
            return v5->f0x420_8 & 1;
        }
    }
    return 0 & 1;
}

int32_t sub_140a3f6e0(struct class_14665a4f0 *a1)
{
    struct s_140a3f6e0_32 *v1, *v28;
    struct s_140a3f6e0_33 *v2;
    struct s_140a3f6e0_34 *v3;
    uint32_t v4, v5, v6, v8, v12, v13, v14, v18;
    struct s_140a3f6e0_35 *v7;
    struct s_140a3f6e0_36 *v9;
    uint64_t v10;
    float v11, v25;
    struct s_140a50d20_0 *v15;
    void *v16;
    struct s_140a3f6e0_37 *v17;
    struct s_140a3f6e0_38 *v19;
    uint16_t v20;
    struct s_140a3f6e0_39 *v21;
    struct s_140a3f6e0_40 *v22;
    uint128_t v23, v24, v26, v27;
    struct s_140a3f6e0_41 *v29;
    uint8_t v30;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((a1->f0x9fa_8 & 0x30) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_140a3f6e0_32 *)a1->f0x10_64;
    v2 = (struct s_140a3f6e0_33 *)sub_14526f780(v1->f0x9c_32);
    if ((v2->f0x15ca_8 & 0x40) == 0) {
        return 0;
    }
    v3 = (struct s_140a3f6e0_34 *)sub_14526f740(v1);
    if (v3 != NULL) {
        v4 = v3->f0x34_32;
        if (__builtin_expect(!!((v4 >> 22) & 1), 1)) {
            return 0;
        }
        if ((v4 >> 13) & 1 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
            v5 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) == 0) {
                v6 = v4;
            } else {
                v7 = (struct s_140a3f6e0_35 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                if ((uint8_t)sub_1405bb140(v7->f0x10_32, v7->f0x48_32) == 0) {
                    return 0;
                }
                v6 = v3->f0x34_32;
            }
        } else {
            v6 = v4;
        }
        if ((v6 >> 19) & 1 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
            v8 = v1->f0xa0_32;
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16) == 0), 1)) {
                v9 = (struct s_140a3f6e0_36 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                if ((uint8_t)sub_1405bb140(v9->f0x10_32, v9->f0x48_32) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v2)) + 4256))) == 0) {
        return 0;
    }
    v10 = (uint64_t)(((uint32_t)a1->f0x9f8_64 >> 11) & 1) << 2;
    v11 = *(float_u *)(((char *)((void *)v2)) + v10 + 5740);
    if (0.0f >= v11) {
        return 0;
    }
    if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    v12 = *(uint32_u *)&g_14abbef40;
    v13 = a1->f0x840_32;
    if (v13 != 0 && v12 < v13 + *(uint32_u *)&g_14a950618) {
        return 0;
    }
    v14 = a1->f0x844_32;
    if (v14 != 0) {
        if (__builtin_expect(!!(v12 < v14 + *(uint32_u *)(g_14a950610 + v10)), 1)) {
            return 0;
        }
    }
    a1->f0x840_32 = v12;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v15 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
    v16 = (void *)sub_140a50d20(v15, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
    if (v16 != NULL) {
        if ((uint32_t)sub_142e82600(v16, 2, *(uint32_u *)&g_14a95060c) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            return 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    v17 = (struct s_140a3f6e0_37 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v18) != 0) {
        return 0;
    }
    v19 = (struct s_140a3f6e0_38 *)sub_144dd7540(v18);
    if (v19 != NULL) {
        v20 = v19->f0x10_32;
        if ((((uint8_t)v20 & 0x20) != 0 && v19->f0x898_64 != 0) || ((v20 >> 11) & 1 && v19->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v21 = (struct s_140a3f6e0_39 *)sub_144d9f7c0(v18);
    if (v21 != NULL) {
        if ((uint8_t)sub_145380a20(v21->f0x8_64, v21->f0x14_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v21->f0xf45_8, 0) != 0) {
            return 0;
        }
    }
    if ((a1->f0x9f4_8 & 4) != 0) {
        return 0;
    }
    v22 = (struct s_140a3f6e0_40 *)v2->f0x1b80_64;
    if (v22 != NULL && (v22->f0x18_8 & 1) != 0) {
        if ((uint8_t)sub_140876e50(v17, v22) == 0) {
            return 0;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)v17)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v23 = v_fsub32x4(local_68, local_58);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v2->f0x1674_f32;
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((a1->f0x9f9_8 & 8) != 0) {
        v25 = v25 * *(float_u *)&g_14a95061c;
    }
    v27 = (uint128_t)as_u32(v25 * v25);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v28 = (struct s_140a3f6e0_32 *)a1->f0x10_64;
    v29 = (struct s_140a3f6e0_41 *)sub_140a394e0(((struct class_1463e5de0 *)(v28->f0x20_64)), v28->f0x9c_32);
    if (v29 == NULL) {
        return 0;
    }
    v30 = v2->f0x15e0_32;
    if ((v30 & 1) != 0) {
        if ((*(uint32_u *)(v29->f0x10_64 + 840) & 0x410) == 16) goto L_b45;
    }
    if (__builtin_expect(!!((v30 & 2) != 0), 0)) {
        if ((~*(uint32_u *)(v29->f0x10_64 + 840) & 0x410) == 0) goto L_b45;
    }
    if (__builtin_expect(!!((v30 & 4) == 0 || (*(uint8_t *)(v29->f0x10_64 + 842) & 1) == 0), 1)) {
        return 0;
    }
L_b45:
    if (!(as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > v11)) {
        return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    }
    a1->f0x844_32 = *(uint32_u *)&g_14abbef40;
    return 0;
}

int32_t sub_140a3fad0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = *(uint32_u *)(((char *)(v1)) + 40);
    v3 = *(uint32_u *)(((char *)(v1)) + 56);
    v4 = *(uint32_u *)(((char *)(v1)) + 72);
    v5 = *(uint32_u *)(((char *)(v1)) + 88);
    v6 = v3 > v2 ? v3 : v2;
    v7 = v4 > v6 ? v4 : v6;
    return *(uint32_u *)&g_14abbef40 - (v5 > v7 ? v5 : v7);
}

void sub_140a3fb10(struct class_14665a4f0 *a1)
{
    uint64_t v1;

    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160))); return;
}

void sub_140a3fb60(struct class_14665a4f0 *a1)
{
    uint64_t v1, v3, v4, v9, v13, v15, v18, v19, v24, v26, v29, v30;
    uint8_t v2, v22;
    struct s_140a3fb60_33 *v5;
    struct s_140a3fb60_34 *v6;
    struct s_140a3fb60_35 *v7;
    uint32_t v8;
    struct s_1451d0260_0 *v10;
    struct s_140a3fb60_40 *v11;
    int32_t v12, v14, v17, v23, v25, v28;
    struct s_140a3fb60_36 *v16;
    struct s_1451ab600_0 *v20;
    struct s_1411e4d50_1 *v21;
    struct s_140a3fb60_37 *v27;
    struct s_1405c5f30_0 *v31;
    uint8_t local_1f8[32];
    uint8_t local_1d8[128];
    uint8_t local_c8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = 2;
    } else if (a1->f0x20_64 == 0) {
        v1 = 2;
    } else if ((a1->f0xca_8 & 1) != 0) {
        v1 = 2;
    } else {
        v2 = (uint8_t)sub_140a3f580(a1);
        if (__builtin_expect(!!(v2 != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140a368b0(a1, 1, *(uint32_u *)&g_14a9508bc, 1) != 0), 1)) {
                v1 = 8;
                goto L_b65;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_140a36e70)(a1,   &v3);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
                v1 = 27;
                goto L_b65;
            }
        }
        v4 = sub_140a372b0(a1);
        v5 = (struct s_140a3fb60_33 *)a1->f0x10_64;
        v6 = (struct s_140a3fb60_34 *)sub_144da10f0(v5->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_140a3fb60_35 *)sub_1408b2870(((void *)(v6->f0x660_64)), 435);
            if (v7 != NULL && (v7->f0x5e4_8 & 8) != 0) {
                *(uint32_u *)local_1d8 = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_1d8 = 0;
                }
                v8 = v5->f0x9c_32;
                if ((uint8_t)sub_1452d9960(v8, 4, local_1d8) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                    v9 = sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
                    if (v9 == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v10 = (struct s_1451d0260_0 *)sub_145311f50(v8);
                    if (v10 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    v11 = (struct s_140a3fb60_40 *)sub_1451d0260(v10, ((void *)(v9)));
                    if (v11 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    if (!(v11->f0x90_f32 > *(float_u *)&g_14a950a3c)) {
                        sub_144ecf9b0();
                        return;
                    }
                }
                sub_1454640f0(((struct s_140aa1750_0 *)(v7)), 9, 1);
                sub_144ecf9b0();
                return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140a41a20(a1) != 0), 0)) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 4;
        } else if ((uint8_t)v4 != 0) {
            v1 = 16;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140a385b0(a1) == 0), 1)) {
                v12 = a1->f0x68_32;
                if (v12 >= 1) {
                    v13 = (int64_t)v12 + 1;
                    v14 = 0;
                    do {
                        v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
                        if (__builtin_expect(!!(v15 != 0), 1)) {
                            *(uint64_u *)(local_1f8 + ((int64_t)v14 << 3) + 32) = v15;
                            v14 = v14 + 1;
                        }
                        v13 = v13 - 1;
                    } while (v13 > 1);
                    if (v14 != 0) {
                        for (;;) {
                            v16 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_1f8 + ((int64_t)v14 << 3) + 24)));
                            if ((v16->f0xd0_32 & 0x7ff) == 18) break;
                            v17 = v16->f0x68_32;
                            v14 = v14 - 1;
                            if (v17 < 1) goto continue_b25;
                            v18 = (int64_t)v17 + 1;
                            do {
                                v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
                                if (v19 != 0) {
                                    *(uint64_u *)(local_1f8 + ((int64_t)v14 << 3) + 32) = v19;
                                    v14 = v14 + 1;
                                }
                                v18 = v18 - 1;
                            } while (v18 > 1);
                        continue_b25:
                            if (v14 == 0) goto L_b28;
                        }
                        v20 = (struct s_1451ab600_0 *)sub_140a3ffd0(v16);
                        v21 = (struct s_1411e4d50_1 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                        if (__builtin_expect(!!((uint8_t)sub_1451ab600(v20, ((struct s_1401013c0_1 *)(sub_144edcb00(v21))), 1.1920929e-7f) == 0), 0)) {
                            sub_1411e4d50(((struct class_1464029b0 *)(local_1d8)), v21);
                            *(uint128_t *)&local_1d8[112] = 0;
                            sub_1410967b0(v16, ((struct s_140792d60_1 *)(local_1d8)));
                        }
                    }
                }
            L_b28:
                v22 = (uint8_t)sub_140a36800(a1);
                if ((v2 | v22) == 1) {
                    if (__builtin_expect(!!((uint8_t)sub_140a3c120(a1, v5) != 0), 0)) {
                        v1 = 6;
                        goto L_b65;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_140a36830(a1) != 0), 0)) {
                        a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                        v1 = 19;
                        goto L_b65;
                    }
                    if (__builtin_expect(!!(a1->f0xa43_8 == 1), 0)) {
                        v1 = 32;
                        goto L_b65;
                    }
                    v23 = a1->f0x68_32;
                    if (v23 >= 1) {
                        v24 = (int64_t)v23 + 1;
                        v25 = 0;
                        do {
                            v26 = *(uint64_u *)(((char *)((void *)a1)) + (v24 << 3) + 16);
                            if (v26 != 0) {
                                *(uint64_u *)(local_1f8 + ((int64_t)v25 << 3) + 32) = v26;
                                v25 = v25 + 1;
                            }
                            v24 = v24 - 1;
                        } while (v24 > 1);
                        if (v25 != 0) {
                            for (;;) {
                                v27 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_1f8 + ((int64_t)v25 << 3) + 24)));
                                if ((v27->f0xd0_32 & 0x7ff) == 18) break;
                                v28 = v27->f0x68_32;
                                v25 = v25 - 1;
                                if (v28 < 1) goto continue_b45;
                                v29 = (int64_t)v28 + 1;
                                do {
                                    v30 = *(uint64_u *)(((char *)((void *)v27)) + (v29 << 3) + 16);
                                    if (v30 != 0) {
                                        *(uint64_u *)(local_1f8 + ((int64_t)v25 << 3) + 32) = v30;
                                        v25 = v25 + 1;
                                    }
                                    v29 = v29 - 1;
                                } while (v29 > 1);
                            continue_b45:
                                if (v25 == 0) goto L_b49;
                            }
                            if (__builtin_expect(!!(v22 == 0), 1)) {
                                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a32350)(v27, 255)   != 0) goto L_b50;
                            }
                        }
                    }
                L_b49:
                    if (__builtin_expect(!!((uint8_t)((struct class_14665a4f0 *)(a1))->vf22(0.0) != 0), 0)) {
                        sub_144ecf9b0();
                        return;
                    }
                }
            L_b50:
                if ((a1->f0x9f4_8 & 0x10) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                v31 = (struct s_1405c5f30_0 *)sub_144dd79f0(v5->f0x9c_32);
                if (v31 == NULL) {
                    sub_144ecf9b0();
                    return;
                }
                ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_1d8))->ctor_2(((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))), 1);
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                sub_1405c5f30(v31, ((struct s_140003340_34 *)(local_1d8)), ((struct class_1461bf888 *)(local_c8)));
                sub_144ecf9b0();
                return;
            }
            v1 = 12;
        }
    }
L_b65:
    sub_140a42280(a1, v1);
    sub_144ecf9b0();
    return;
}

uint64_t sub_140a3ffd0(struct s_140a3ffd0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14516b710(((struct s_1402a1a50_0 *)(a1->f0x20_64)), a1->f0x68_32)));
    return ((uint64_t)(sub_144edcb00(((void *)(v1 != 0 ? v1 + 336 : (uint64_t)a1 + 1168)))));
}

int8_t sub_140a40010(struct s_140a40010_0 *a1, struct s_140a40120_1 *a2, uint128_t a3, struct s_144fa06b0_0 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    uint8_t v2;
    uint32_t v3;
    struct s_140a40010_32 *v4;
    struct s_140a40010_33 *v5;
    struct s_140a40010_34 *v6;
    struct s_140a40010_35 *v7;

    v1 = a6;
    v2 = a5;
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140a40010_32 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0 && v4->f0x898_64 != 0) {
        return 0;
    }
    v5 = (struct s_140a40010_33 *)sub_1450f21c0(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
            return 0;
        }
    }
    if (v2 == 0) {
        v6 = (struct s_140a40010_34 *)sub_1450bd950(v3);
        if (v6 != NULL && (v6->f0x11_8 & 1) != 0) {
            return 0;
        }
    }
    v7 = (struct s_140a40010_35 *)sub_144d9f7c0(v3);
    if (v7 == NULL || v7->f0x14_32 != 1) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v3) + 848)), 34) == -1) {
            v8 = sub_140a40120(a1, a2, a3, a4, v1, 0);
            return (uint32_t)v8 != 5;
        }
    }
    return 0;
}

int32_t sub_140a40120(struct s_140a40120_0 *a1, struct s_140a40120_1 *a2, float a3, struct s_144fa06b0_0 *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12;
    uint32_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144fa06b0(a2, ((uint64_t)(&local_58)));
    v1 = local_58;
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(local_68, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    if ((uint8_t)sub_140a402e0(a2->f0x28_32) == 0) {
        v8 = (uint128_t)as_u32(a3);
        v7 = v_fsub32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    }
    v9 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140a40290(v9) != 0), 0)) {
        v10 = *(uint32_u *)&g_148763404;
        if ((v_fcmp_uge32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 3;
        }
    }
    if ((uint8_t)sub_140a40380(v9, a5) != 0) {
        v11 = *(uint32_u *)&g_1487633fc;
        if ((v_fcmp_uge32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (uint32_t)(a6 & 2) + 2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a41680(a1, a2, a4) != 0), 0)) {
        v12 = *(uint32_u *)&g_148763400;
        if ((v_fcmp_uge32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 5;
}

int8_t sub_140a40290(uint32_t a1)
{
    struct s_140a40290_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140a40290_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
            v2 = 0;
        } else {
            v3 = sub_144ef6280(a1);
            if (__builtin_expect(!!(*(int8_t *)(v3 + 18) < 0), 1)) {
                v2 = 1;
            } else {
                v2 = *(uint8_t *)(v3 + 158) >> 7;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140a402e0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140a402e0_32 *v2;
    void *v5;
    struct s_140a402e0_33 *v6;
    struct s_140a402e0_34 *v7;
    struct s_140a402e0_35 *v8;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = (struct s_140a402e0_33 *)sub_14536abf0(*(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (struct s_140a402e0_34 *)v6->f0x18_64;
        if (v7 != NULL) {
            v8 = (struct s_140a402e0_35 *)v7->f0x10_64;
            return v8->f0xac_32 == 53;
        }
    }
    return 0;
}

int8_t sub_140a40380(uint32_t a1, uint64_t a2)
{
    struct s_140a40380_32 *v1;
    struct s_140a40380_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8, v9, v10, v11;
    struct s_140a40380_35 *v5;

    v1 = (struct s_140a40380_32 *)sub_144dd7540(a1);
    if (v1 != NULL && (v1->f0x11_8 & 8) != 0 && v1->f0x8e8_64 != 0) {
        return 0;
    }
    v2 = (struct s_140a40380_33 *)sub_145226dc0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x664_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (a2 != 0) {
            if (v4 == a2) goto L_b3;
        }
    }
    v8 = sub_144ef6280(a1);
    if (__builtin_expect(!!(*(int8_t *)(v8 + 18) > -1 && *(int8_t *)(v8 + 158) >= 0), 0)) {
        return 0;
    }
L_b3:
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(a1) + 566) & 2) != 0), 0)) {
        return 0;
    }
    v9 = sub_144f3aef0(a1);
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = sub_144dc06c0(*(uint32_u *)&g_1487633e0);
        if (__builtin_expect(!!((uint32_t)v10 <= 149), 0)) {
            return 0;
        }
    } else {
        v11 = sub_1450e52e0(((void *)(v9 + 16)), 286);
        v10 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 30);
        if ((uint32_t)v10 < 150) {
            return 0;
        }
    }
    return 1;
}

float class_1466dfc30::vf26()
{
    return this->f0xc4_f32 * this->f0xc0_f32;
}

float class_1463247f0::vf12()
{
    return this->f0x20_f32 * 4.0f * this->f0x24_f32;
}

void *sub_140a404f0(uint32_t a1)
{
    void *v1;

    if ((int32_t)a1 < 0 || *(uint16_u *)&g_147ed0ee0 <= a1) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)&g_147ed0ed8 + ((uint64_t)a1 << 3));
    }
    return v1;
}

uint64_t sub_140a40510(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
        v2 = 0;
        v3 = 17;
        for (;;) {
            v4 = ((char *)(a1)) + v2;
            if (*(uint32_u *)(((char *)(v4)) + 56) != a3) goto continue_b6;
            v5 = *(uint64_u *)(((char *)(v4)) + 8);
            if (v5 == 0) {
                v5 = *(uint64_u *)(((char *)(v4)) + 16);
            }
            v3 = v5 != 0 ? v3 * 31 + v5 : v3;
        continue_b6:
            v2 = v2 + 80;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 17;
}

float sub_140a40570(struct s_140a40570_0 *a1)
{
    return a1->f0xc4_f32 * a1->f0xc0_f32 * 3.1415927f;
}

void sub_140a40590(struct s_140a40590_0 *a1, struct s_140a40590_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v23, v25, v36, v37, v52, v63, v114, v118, v127, v131;
    void *v4, *v12, *v16, *v18, *v22, *v38, *v45, *v53, *v54, *v55, *v59, *v64, *v65, *v67, *v69, *v70,
        *v71, *v125, *v129, *v130;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    v256_t v8, v17, v19, v121, v132, v140;
    struct s_1450cb0e0_0 *v9;
    struct s_1452e2b10_0 *v10;
    uint64_t v11, v115;
    struct s_140a40590_36 *v13;
    struct s_1450caf90_0 *v14;
    struct s_1450caf90_0 *v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_140a40590_1 *v24, *v100, *v106, *v112, *v113;
    float v26, v29, v32, v35, v39, v42, v50, v57, v66, v73, v79, v82, v88, v89, v94, v95, v101, v102,
        v107, v109, v122;
    int32_t v27, v28, v30, v31, v33, v34, v40, v41, v43, v46, v48, v49, v51, v56, v58, v60, v61, v62,
        v68, v72, v74, v75, v76, v77, v80, v81, v83, v84, v86, v87, v90, v91, v96, v97, v103, v104, v108,
        v110, v123, v124, v134, v137, v138;
    struct s_140a40590_32 *v44;
    struct s_140a40590_33 *v47;
    struct s_140a40590_34 *v78;
    struct s_140a40590_35 *v85;
    bool v92, v98, v105, v111;
    struct s_140a40590_0 *v93, *v99, *v116, *v117, *v126, *v135, *v139, *v143;
    struct s_1450caf90_0 *v119;
    struct s_1450caf90_0 *v120;
    struct s_140a41210_1 *v128, *v136;
    struct s_140a41210_1 *v133;
    struct s_1450cb0e0_0 *v141;
    struct s_1452e2b10_0 *v142;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint16_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2639), 0)) {
        local_b0 = a3;
        local_a0 = (uint64_t)a2;
        for (;;) {
            v2 = v1 / 160;
            if (__builtin_expect(!!((int64_t)local_b0 < 1), 0)) {
                v3 = v1 / 80;
                v4 = ((char *)((void *)a1)) + v2 * 80 - 48;
                v5 = v2 + 1;
                do {
                    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v4)) - 24)));
                    local_90 = (uint64_t)v6;
                    if (v6 != NULL) {
                        local_98 = (uint16_t)sub_1450caf90(v6, &local_90);
                    }
                    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v4)) - 16)));
                    *(ptr_u *)local_88 = v7;
                    if (v7 != NULL) {
                        sub_1450caf90(v7, local_88);
                    }
                    v8 = *(v256_u *)v4;
                    *(v256_u *)&local_88[29] = *(v256_u *)(((char *)(v4)) + 13);
                    *(v256_u *)&local_88[16] = v8;
                    sub_142d625e0(a1, v5 - 2, v3, ((struct s_142d625e0_3 *)(&local_98)));
                    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
                    if (v9 != NULL) {
                        sub_1450cb0e0(v9, local_88);
                    }
                    *(uint64_u *)local_88 = 0;
                    v10 = (struct s_1452e2b10_0 *)local_90;
                    if (v10 != NULL) {
                        sub_1452e2b10(v10, local_98);
                    }
                    v5 = v5 - 1;
                    v4 = ((char *)(v4)) - 80;
                } while (v5 > 1);
                v11 = (uint64_t)a2 - (uint64_t)a1;
                if (v11 < 81) {
                    return;
                }
                v12 = ((char *)((void *)a1)) + 32;
                v13 = ((struct s_14012f280_0 *)(((char *)((void *)a2)) - 80));
                do {
                    v14 = (struct s_1450caf90_0 *)v13->f0x8_64;
                    local_90 = (uint64_t)v14;
                    if (v14 != NULL) {
                        local_98 = (uint16_t)sub_1450caf90(v14, &local_90);
                    }
                    v15 = (struct s_1450caf90_0 *)v13->f0x10_64;
                    *(ptr_u *)local_88 = v15;
                    if (v15 != NULL) {
                        sub_1450caf90(v15, local_88);
                    }
                    v16 = ((char *)((void *)v13)) + 32;
                    v17 = *(v256_u *)v16;
                    v18 = ((char *)((void *)v13)) + 45;
                    *(v256_u *)&local_88[29] = *(v256_u *)v18;
                    *(v256_u *)&local_88[16] = v17;
                    if ((void *)v13 != a1) {
                        sub_140a41210(v13, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
                        sub_140a410b0(((char *)((void *)v13)) + 16, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    }
                    v19 = *(v256_u *)v12;
                    v11 = v11 - 80;
                    *(v256_u *)v18 = *(v256_u *)(((char *)((void *)a1)) + 45);
                    *(v256_u *)v16 = v19;
                    sub_142d625e0(a1, 0, (v11 >> 4) * -3689348814741910323, ((struct s_142d625e0_3 *)(&local_98)));
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
                    if (v20 != NULL) {
                        sub_1450cb0e0(v20, local_88);
                    }
                    *(uint64_u *)local_88 = 0;
                    v21 = (struct s_1452e2b10_0 *)local_90;
                    if (v21 != NULL) {
                        sub_1452e2b10(v21, local_98);
                    }
                    v13 = ((struct s_14012f280_0 *)(((char *)((void *)v13)) - 80));
                } while (v11 > 80);
                return;
            }
            v22 = ((char *)((void *)a2)) - 80;
            v23 = v2 * 80;
            v24 = ((struct s_140a40590_0 *)(((char *)((void *)a1)) + v23));
            v25 = (uint64_t)v22 - (uint64_t)a1;
            *(uint64_u *)&local_88[64] = v23;
            if (__builtin_expect(!!((int64_t)v25 < 3201), 0)) {
                v26 = v24->f0x40_f32;
                v27 = v24->f0x48_32;
                v28 = a1->f0x48_32;
                if ((uint8_t)(v27 == v28 ? (uint32_t)(a1->f0x40_f32 > v26) : (uint32_t)(v27 < v28)) != 1) {
                    v29 = v26;
                    v30 = v27;
                } else {
                    sub_142d62810(v24, a1);
                    v29 = v24->f0x40_f32;
                    v30 = v24->f0x48_32;
                }
                v31 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                if ((uint8_t)(v31 == v30 ? (uint32_t)(v29 > *(float_u *)(((char *)((void *)a2)) - 16)) : (uint32_t)(v31 < v30)) == 1) {
                    sub_142d62810(((struct s_140a40590_0 *)(v22)), v24);
                    v32 = a1->f0x40_f32;
                    v33 = v24->f0x48_32;
                    local_a8 = (uint64_t)a1;
                    v34 = a1->f0x48_32;
                    if ((uint8_t)(v33 == v34 ? (uint32_t)(v32 > v24->f0x40_f32) : (uint32_t)(v33 < v34)) == 1) {
                        sub_142d62810(v24, ((struct s_140a40590_0 *)(local_a8)));
                    }
                }
            } else {
                v35 = a1->f0x40_f32;
                v36 = ((v25 >> 4) * 0xcccccccccccccccd + 1) >> 3;
                v37 = v36 * 80;
                v38 = ((char *)((void *)a1)) + v37;
                v39 = *(float_u *)(((char *)(v38)) + 64);
                v40 = *(uint32_u *)(((char *)(v38)) + 72);
                local_a8 = (uint64_t)v38;
                v41 = a1->f0x48_32;
                if (__builtin_expect(!!((uint8_t)(v40 == v41 ? (uint32_t)(v35 > v39) : (uint32_t)(v40 < v41)) != 1), 0)) {
                    v42 = v39;
                    v43 = v40;
                } else {
                    v44 = (struct s_140a40590_32 *)local_a8;
                    sub_142d62810(v44, a1);
                    v42 = as_f32(v44->f0x40_32);
                    v43 = v44->f0x48_32;
                }
                v45 = ((char *)((void *)a1)) + v36 * 160;
                v46 = *(uint32_u *)(((char *)(v45)) + 72);
                if ((uint8_t)(v46 == v43 ? (uint32_t)(v42 > *(float_u *)(((char *)(v45)) + 64)) : (uint32_t)(v46 < v43)) == 1) {
                    v47 = (struct s_140a40590_33 *)local_a8;
                    sub_142d62810(((struct s_140a40590_0 *)(v45)), v47);
                    v48 = v47->f0x48_32;
                    v49 = a1->f0x48_32;
                    if ((uint8_t)(v48 == v49 ? (uint32_t)(a1->f0x40_f32 > v47->f0x40_f32) : (uint32_t)(v48 < v49)) == 1) {
                        sub_142d62810(((struct s_140a40590_0 *)(local_a8)), a1);
                    }
                }
                v50 = v24->f0x40_f32;
                v51 = v24->f0x48_32;
                v52 = ((-v36 << 2) - v36) << 4;
                v53 = ((char *)((void *)v24)) + v52;
                v54 = ((char *)(v53)) + 64;
                v55 = ((char *)(v53)) + 72;
                v56 = *(uint32_u *)v55;
                if ((uint8_t)(v51 != v56 ? (uint32_t)(v51 < v56) : (uint32_t)(*(float_u *)v54 > v50)) != 1) {
                    v57 = v50;
                    v58 = v51;
                } else {
                    sub_142d62810(v24, ((struct s_140a40590_0 *)(v53)));
                    v57 = v24->f0x40_f32;
                    v58 = v24->f0x48_32;
                }
                v59 = ((char *)((void *)v24)) + v37;
                v60 = *(uint32_u *)(((char *)(v59)) + 72);
                if ((uint8_t)(v60 == v58 ? (uint32_t)(v57 > *(float_u *)(((char *)(v59)) + 64)) : (uint32_t)(v60 < v58)) == 1) {
                    sub_142d62810(((struct s_140a40590_0 *)(v59)), v24);
                    v61 = v24->f0x48_32;
                    v62 = *(uint32_u *)v55;
                    if ((uint8_t)(v61 == v62 ? (uint32_t)(*(float_u *)v54 > v24->f0x40_f32) : (uint32_t)(v61 < v62)) == 1) {
                        sub_142d62810(v24, ((struct s_140a40590_0 *)(v53)));
                    }
                }
                v63 = v36 << 1;
                v64 = ((char *)(v22)) + v52;
                v65 = ((char *)(v64)) + 64;
                v66 = *(float_u *)v65;
                v67 = ((char *)(v64)) + 72;
                v68 = *(uint32_u *)v67;
                v69 = ((char *)(v22)) + (((-v63 << 2) - v63) << 4);
                v70 = ((char *)(v69)) + 64;
                v71 = ((char *)(v69)) + 72;
                v72 = *(uint32_u *)v71;
                if ((uint8_t)(v68 == v72 ? (uint32_t)(*(float_u *)v70 > v66) : (uint32_t)(v68 < v72)) != 1) {
                    v73 = v66;
                    v74 = v68;
                } else {
                    sub_142d62810(((struct s_140a40590_0 *)(v64)), ((struct s_140a40590_0 *)(v69)));
                    v73 = *(float_u *)v65;
                    v74 = *(uint32_u *)v67;
                }
                v75 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                if ((uint8_t)(v75 == v74 ? (uint32_t)(v73 > *(float_u *)(((char *)((void *)a2)) - 16)) : (uint32_t)(v75 < v74)) == 1) {
                    sub_142d62810(((struct s_140a40590_0 *)(v22)), ((struct s_140a40590_0 *)(v64)));
                    v76 = *(uint32_u *)v67;
                    v77 = *(uint32_u *)v71;
                    if ((uint8_t)(v76 == v77 ? (uint32_t)(*(float_u *)v70 > *(float_u *)v65) : (uint32_t)(v76 < v77)) == 1) {
                        sub_142d62810(((struct s_140a40590_0 *)(v64)), ((struct s_140a40590_0 *)(v69)));
                    }
                }
                v78 = (struct s_140a40590_34 *)local_a8;
                v79 = v24->f0x40_f32;
                v80 = v24->f0x48_32;
                v81 = v78->f0x48_32;
                if ((uint8_t)(v80 == v81 ? (uint32_t)(v78->f0x40_f32 > v79) : (uint32_t)(v80 < v81)) != 1) {
                    v82 = v79;
                    v83 = v80;
                } else {
                    sub_142d62810(v24, ((struct s_140a40590_0 *)(local_a8)));
                    v82 = v24->f0x40_f32;
                    v83 = v24->f0x48_32;
                }
                v84 = *(uint32_u *)v67;
                if ((uint8_t)(v84 == v83 ? (uint32_t)(v82 > *(float_u *)v65) : (uint32_t)(v84 < v83)) == 1) {
                    sub_142d62810(((struct s_140a40590_0 *)(v64)), v24);
                    v85 = (struct s_140a40590_35 *)local_a8;
                    v86 = v24->f0x48_32;
                    v87 = v85->f0x48_32;
                    if ((uint8_t)(v86 == v87 ? (uint32_t)(v85->f0x40_f32 > v24->f0x40_f32) : (uint32_t)(v86 < v87)) != 0) {
                        sub_142d62810(v24, ((struct s_140a40590_0 *)(local_a8)));
                    }
                }
            }
            while ((uint64_t)v24 > (uint64_t)a1) {
                v88 = *(float_u *)(((char *)((void *)v24)) - 16);
                v89 = v24->f0x40_f32;
                v90 = *(uint32_u *)(((char *)((void *)v24)) - 8);
                v91 = v24->f0x48_32;
                v92 = v90 == v91;
                if ((uint8_t)(v92 ? (uint32_t)(v89 > v88) : (uint32_t)(v90 < v91)) != 0) break;
                if ((uint8_t)(v92 ? (uint32_t)(v88 > v89) : (uint32_t)(v91 < v90)) == 1) break;
                v24 = ((struct s_140a40590_0 *)(((char *)((void *)v24)) - 80));
            }
            v93 = ((struct s_140a40590_0 *)(((char *)((void *)a1)) + *(uint64_u *)&local_88[64] + 80));
            while ((uint64_t)v93 < (uint64_t)a2) {
                v94 = v93->f0x40_f32;
                v95 = v24->f0x40_f32;
                v96 = v93->f0x48_32;
                v97 = v24->f0x48_32;
                v98 = v96 == v97;
                if ((uint8_t)(v98 ? (uint32_t)(v95 > v94) : (uint32_t)(v96 < v97)) != 0) break;
                if ((uint8_t)(v98 ? (uint32_t)(v94 > v95) : (uint32_t)(v97 < v96)) == 1) break;
                v93 = ((struct s_140a40590_0 *)(((char *)((void *)v93)) + 80));
            }
            v99 = v93;
            v100 = v24;
            for (;;) {
                if ((uint64_t)v93 < (uint64_t)a2) {
                    v101 = v24->f0x40_f32;
                    v102 = v93->f0x40_f32;
                    v103 = v24->f0x48_32;
                    v104 = v93->f0x48_32;
                    v105 = v103 == v104;
                    if ((uint8_t)(v105 ? (uint32_t)(v102 > v101) : (uint32_t)(v103 < v104)) == 0) {
                        if ((uint8_t)(v105 ? (uint32_t)(v101 > v102) : (uint32_t)(v104 < v103)) != 0) goto L_b65;
                        if (v93 != v99) {
                            sub_142d62810(v99, v93);
                        }
                        v99 = ((struct s_140a40590_0 *)(((char *)((void *)v99)) + 80));
                    }
                    v93 = ((struct s_140a40590_0 *)(((char *)((void *)v93)) + 80));
                    continue;
                }
            L_b65:
                if ((uint64_t)v100 <= (uint64_t)a1) {
                    v106 = v100;
                } else {
                    do {
                        v107 = v24->f0x40_f32;
                        v108 = v24->f0x48_32;
                        v106 = ((struct s_140a40590_0 *)(((char *)((void *)v100)) - 80));
                        v109 = *(float_u *)(((char *)((void *)v100)) - 16);
                        v110 = *(uint32_u *)(((char *)((void *)v100)) - 8);
                        v111 = v110 == v108;
                        if (__builtin_expect(!!((uint8_t)(v111 ? (uint32_t)(v107 > v109) : (uint32_t)(v110 < v108)) == 0), 0)) {
                            if ((uint8_t)(v111 ? (uint32_t)(v109 > v107) : (uint32_t)(v108 < v110)) != 0) {
                                v106 = v100;
                                goto L_b74;
                            }
                            v112 = ((struct s_140a40590_0 *)(((char *)((void *)v24)) - 80));
                            if (v100 == v24) {
                                v24 = v112;
                            } else {
                                sub_142d62810(v112, v106);
                                v24 = v112;
                            }
                        }
                        v100 = v106;
                    } while ((uint64_t)v100 > (uint64_t)a1);
                }
            L_b74:
                if ((void *)v93 == a2 && (void *)v106 == a1) break;
                if ((void *)v106 == a1) {
                    if (v99 != v93) {
                        sub_142d62810(v24, v99);
                    }
                    v99 = ((struct s_140a40590_0 *)(((char *)((void *)v99)) + 80));
                    sub_142d62810(v24, v93);
                    v93 = ((struct s_140a40590_0 *)(((char *)((void *)v93)) + 80));
                    v24 = ((struct s_140a40590_0 *)(((char *)((void *)v24)) + 80));
                    v100 = v106;
                } else {
                    v100 = ((struct s_140a40590_0 *)(((char *)((void *)v106)) - 80));
                    if ((void *)v93 == a2) {
                        v113 = ((struct s_140a40590_0 *)(((char *)((void *)v24)) - 80));
                        if (v106 != v24) {
                            sub_142d62810(v100, v113);
                        }
                        v99 = ((struct s_140a40590_0 *)(((char *)((void *)v99)) - 80));
                        sub_142d62810(v113, v99);
                        v24 = v113;
                    } else {
                        sub_142d62810(v93, v100);
                        v93 = ((struct s_140a40590_0 *)(((char *)((void *)v93)) + 80));
                    }
                }
            }
            v114 = local_b0;
            v115 = local_a0 - (uint64_t)v99;
            local_b0 = (v114 >> 2) + (v114 >> 1);
            if (!((int64_t)((uint64_t)v24 - (uint64_t)a1) >= v115)) {
                sub_140a40590(a1, v24, local_b0);
                local_a0 = (uint64_t)a2;
                a1 = v99;
            } else {
                sub_140a40590(v99, a2, local_b0);
                local_a0 = (uint64_t)v24;
                a2 = v24;
                v99 = a1;
            }
            v1 = local_a0 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v1 < 2640), 0)) {
                a1 = v99;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v116 = ((struct s_140a40590_0 *)(((char *)((void *)a1)) + 80));
    if ((void *)v116 == a2) {
        return;
    }
    v117 = a1;
    v118 = 0xffffffffffffffb0;
    for (;;) {
        v119 = (struct s_1450caf90_0 *)v117->f0x58_64;
        local_90 = (uint64_t)v119;
        if (v119 != NULL) {
            local_98 = (uint16_t)sub_1450caf90(v119, &local_90);
        }
        v120 = (struct s_1450caf90_0 *)v117->f0x60_64;
        *(ptr_u *)local_88 = v120;
        if (v120 != NULL) {
            sub_1450caf90(v120, local_88);
        }
        v121 = *(v256_u *)(((char *)((void *)v117)) + 112);
        *(v256_u *)&local_88[29] = *(v256_u *)(((char *)((void *)v117)) + 125);
        *(v256_u *)&local_88[16] = v121;
        v122 = *(float_u *)&local_88[48];
        v123 = *(uint32_u *)&local_88[56];
        v124 = a1->f0x48_32;
        if (__builtin_expect(!!((uint8_t)(v123 == v124 ? (uint32_t)(a1->f0x40_f32 > v122) : (uint32_t)(v123 < v124)) != 0), 0)) {
            v125 = ((char *)((void *)a1)) + 32;
            v126 = v116;
            v127 = v118;
            do {
                v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v126)) - 72)));
                local_a0 = v127;
                local_b0 = (uint64_t)v126;
                local_a8 = (uint64_t)v126 - 80;
                sub_140a41210(((struct s_14012f280_0 *)(v126)), v128);
                v129 = (void *)local_b0;
                sub_140a410b0(((char *)(v129)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v129)) - 64))));
                v130 = (void *)local_b0;
                v131 = local_a0;
                v132 = *(v256_u *)(((char *)(v130)) - 48);
                *(v256_u *)(((char *)(v130)) + 45) = *(v256_u *)(((char *)(v130)) - 35);
                *(v256_u *)(((char *)(v130)) + 32) = v132;
                v126 = (struct s_140a40590_0 *)local_a8;
                v127 = v131 + 80;
            } while (v131 != -80);
            if ((void *)&local_98 != a1) {
                v133 = (struct s_140a41210_1 *)local_90;
                local_b0 = (uint64_t)&a1->f0x10_64;
                sub_140a41210(((struct s_14012f280_0 *)(a1)), v133);
                sub_140a410b0(((void *)(local_b0)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_88)));
            }
        } else {
            v134 = *(uint32_u *)(((char *)((void *)v116)) - 8);
            if ((uint8_t)(v123 != v134 ? (uint32_t)(v123 < v134) : (uint32_t)(*(float_u *)(((char *)((void *)v116)) - 16) > v122)) == 1) {
                v135 = v116;
                for (;;) {
                    v136 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v135)) - 72)));
                    local_b0 = (uint64_t)v135 - 80;
                    sub_140a41210(((struct s_14012f280_0 *)(v135)), v136);
                    sub_140a410b0(((char *)((void *)v135)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v135)) - 64))));
                    *(v256_u *)(((char *)((void *)v135)) + 45) = *(v256_u *)(((char *)((void *)v135)) - 35);
                    *(v256_u *)(((char *)((void *)v135)) + 32) = *(v256_u *)(((char *)((void *)v135)) - 48);
                    v137 = *(uint32_u *)&local_88[56];
                    v138 = *(uint32_u *)(((char *)((void *)v135)) - 88);
                    v139 = (struct s_140a40590_0 *)local_b0;
                    if ((uint8_t)(v137 != v138 ? (uint32_t)(v137 < v138) : (uint32_t)(*(float_u *)(((char *)((void *)v135)) - 96) > *(float_u *)&local_88[48])) == 0) break;
                    v135 = v139;
                }
            } else {
                v139 = v116;
            }
            if ((void *)v139 != &local_98) {
                sub_140a41210(((struct s_14012f280_0 *)(v139)), ((struct s_1400016d0_33 *)(local_90)));
                sub_140a410b0(((char *)((void *)v139)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)local_88)));
            }
            v125 = ((char *)((void *)v139)) + 32;
        }
        v140 = *(v256_u *)&local_88[16];
        *(v256_u *)(((char *)(v125)) + 13) = *(v256_u *)&local_88[29];
        *(v256_u *)v125 = v140;
        v141 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
        if (v141 != NULL) {
            sub_1450cb0e0(v141, local_88);
        }
        *(uint64_u *)local_88 = 0;
        v142 = (struct s_1452e2b10_0 *)local_90;
        if (v142 != NULL) {
            sub_1452e2b10(v142, local_98);
        }
        v143 = ((struct s_140a40590_0 *)(((char *)((void *)v116)) + 80));
        if ((void *)v143 == a2) {
            return;
        }
        v117 = v116;
        v116 = v143;
        v118 = v118 - 80;
    }
}

void sub_140a410b0(void *a1, struct s_140a410b0_1 *a2)
{
    struct s_140a410b0_1 *v1;
    struct s_140a410b0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140a410b0_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_140a41210(struct s_140a41210_0 *a1, struct s_140a41210_1 *a2)
{
    struct s_140a41210_1 *v1;
    struct s_140a41210_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_140a41210_32 *v20;
    struct s_140a41210_33 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140a41210_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 == 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a1->f0x0_16 = v33;
            a2->f0x8_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_140a414a0(struct s_140a414a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14;
    int32_t v5, v6, v7, v17, v18;
    uint64_t v15, v21;
    uint8_t v16;
    void *v19, *v24;
    uint32_t v20, v22, v23;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v1)) & 3) != 0) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v4)) & 3) != 0) {
        return;
    }
    v5 = a1->f0x40_32;
    if (v5 < 1) {
        return;
    }
    v6 = a1->f0x44_32;
    if (v6 < 1) {
        return;
    }
    v7 = v6 - 1;
    v8 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v3, v2), v4), v2);
    v9 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v1, v2), v4), v2);
    v10 = (uint32_t)(v5 - 1);
    v11 = (uint128_t)as_u32(1.0f / a1->f0x30_f32);
    v12 = (uint128_t)as_u32(1.0f / a1->f0x34_f32);
    v13 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, -1, -1), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
    v14 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v8, v9, 5, 1, -1, -1), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v15 = ~v_slt32x4(v13, 0) & v_smin32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v16 = movemask64x2(v_sext32to64x2((uint64_t)v14));
    v17 = (v16 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v14 >> 32) >= v7 ? (uint32_t)v7 : (uint32_t)(v14 >> 32));
    v18 = (v16 & 1) != 0 ? 0 : ((int32_t)v14 < v7 ? (uint32_t)v14 : (uint32_t)v7);
    if ((int32_t)v15 > (int32_t)(uint32_t)(v15 >> 32) || v17 > v18) {
        return;
    }
    v19 = (void *)a1->f0x0_64;
    v20 = v18 + 1;
    v21 = (uint32_t)v15;
    for (;;) {
        v22 = v17;
        do {
            v23 = v22 + 1;
            v24 = ((char *)(v19)) + ((uint64_t)(a1->f0x40_32 * v22 + (uint32_t)v21) << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 | a4;
            v22 = v23;
        } while (v20 != v22);
        if ((uint32_t)v21 != (uint32_t)(v15 >> 32)) {
            v21 = (uint32_t)(v21 + 1);
        } else {
            break;
        }
    }
    return;
}

void sub_140a415d0(struct class_14665a4f0 *a1)
{
    uint64_t v1, v7;
    struct s_140a415d0_32 *v2;
    uint32_t v3, v6;
    struct s_140a415d0_33 *v4;
    struct s_140a415d0_34 *v5;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x9f8_64;
    if (!((v1 >> 14) & 1)) {
        return;
    }
    a1->f0x9f8_64 = v1 & 0xffffffffffffbfff;
    v2 = (struct s_140a415d0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_140a415d0_33 *)sub_1409ebe80(v3);
    if (v4 == NULL || v4->f0xfa_8 != 0) {
        return;
    }
    v5 = (struct s_140a415d0_34 *)sub_144dd7540(v3);
    if (v5 != NULL) {
        v6 = v5->f0x8b0_32;
        if (v6 != -1) {
            v7 = sub_14096f9f0(v4, v6);
            if (v7 != 0) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_1446788d0;
                local_30 = v7;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

int32_t sub_140a41680(struct s_140a41680_0 *a1, struct s_145311e80_0 *a2, struct s_144fa06b0_0 *a3)
{
    struct s_140a41680_32 *v1;

    v1 = (struct s_140a41680_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x11_8 & 8) != 0 && v1->f0x8e8_64 != 0) {
        return 0;
    }
    return sub_140a42b70(a1, a2, a3, 0);
}

void *sub_140a416e0(struct class_14665a4f0 *a1)
{
    struct s_140a416e0_32 *v1;
    struct s_140a416e0_33 *v2;
    struct s_140a416e0_34 *v3;
    struct s_140a416e0_35 *v4;
    struct s_140a416e0_36 *v5;
    uint32_t v6;
    uint128_t v7, v8, v10, v11;
    float v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140a416e0_32 *)a1->f0x10_64;
    v2 = (struct s_140a416e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140a416e0_34 *)v2->f0x898_64;
        if (v3 != NULL) goto L_b2;
    }
    v3 = (struct s_140a416e0_34 *)sub_1409df720(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return NULL;
    }
L_b2:
    if ((uint8_t)sub_14502f040(v3, 0) != 0) {
        return NULL;
    }
    if ((uint8_t)(v3->f0xfa_8 - 7) >= 2) {
        if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) != 0) {
            return NULL;
        }
    }
    if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
        return NULL;
    }
    if ((uint8_t)sub_14525ef70(v3->f0x9c_32) == 0) {
        return NULL;
    }
    v4 = (struct s_140a416e0_35 *)v3->f0x20_64;
    if (v4 != NULL && (v4->f0x41c_8 & 4) != 0) {
        return NULL;
    }
    v5 = (struct s_140a416e0_36 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v5 != NULL) {
        v6 = v5->f0x9c_32;
        if (sub_144dd7510(v6) == (uint64_t)v3) {
            return NULL;
        }
        if (((uint64_t)(sub_140a88ac0(v6, 1))) == (uint64_t)v3) {
            return NULL;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v7 = v_fsub32x4(local_48, local_38);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = *(float_u *)&g_14a9506d4;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(v9 * v9);
    return (v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (void *)v3 : NULL;
}

void sub_140a41860(struct s_140a41860_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v10, v11, v13, v14;
    void *v3, *v17, *v18, *v20;
    float v7;
    int32_t v8, v9;
    uint32_t v12, v15, v16, v21;
    uint16_t v19;

    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v1;
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1, v2)) & 7) == 0), 0)) {
        a1->f0x8_16 = 0;
        a1->f0x40_64 = 0;
        v3 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 6, 7);
    } else {
        v4 = v_fsub32x4(v1, v2);
        v5 = *(uint128_t *)a4;
        v6 = rcpps(v5);
        v7 = as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6));
        v8 = f32_to_i32_trunc(f32_round_ceil(v7 * as_f32((uint32_t)v4)));
        v9 = f32_to_i32_trunc(f32_round_ceil(v7 * as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))));
        if (__builtin_expect(!!(v8 > 100), 0)) {
            v10 = (uint32_t)v4;
            v11 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
            v12 = 100;
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        } else {
            v12 = v8;
            v13 = v5;
        }
        if (v9 > 100) {
            v14 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
            v15 = 100;
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v_shuffle32x4(v4, v4, 1, 1, 5, 5));
        } else {
            v15 = v9;
        }
        a1->f0x40_32 = v12;
        a1->f0x44_32 = v15;
        v16 = v12 * v15;
        v17 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v17 = v_shuffle32x4(v_shuffle32x4(v13, *(uint128_u *)v17, 0, 1, 6, 7), v5, 0, 5, 2, 3);
        v18 = (void *)a1->f0x0_64;
        if (v16 > a1->f0xa_16) {
            v19 = a1->f0x8_16;
            v20 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v16 << 2);
            if (v19 != 0) {
                memcpy(v20, v18, (uint32_t)v19 << 2);
            }
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            a1->f0xa_16 = v16;
            a1->f0x0_64 = (uint64_t)v20;
            v18 = v20;
        }
        a1->f0x8_16 = v16;
        v21 = v16 & 0xffff;
        if (v21 != 0) {
            memset(v18, 0, v21 << 2); return;
        }
    }
    return;
}

int32_t sub_140a41a20(struct class_14665a4f0 *a1)
{
    uint64_t rsi;
    struct s_140a41a20_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v23, v25, v26, v29, v33;
    struct s_140a41a20_33 *v3;
    struct s_140a41a20_35 *v7;
    struct s_1451d0260_0 *v9;
    struct s_140a41a20_36 *v10;
    bool v11, v19;
    struct s_140a41a20_37 *v12;
    float v13, v30, v35, v36, v38, v49, v50, v52, v53, v55, v56, v58, v63;
    struct s_140a41a20_38 *v14;
    struct s_140a41a20_39 *v15;
    uint128_t v16, v17, v34, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v54, v57, v59,
        v60, v61, v62, v64;
    uint8_t v18, v20;
    struct s_140a41a20_40 *v21;
    struct s_140a41a20_41 *v22;
    struct s_140a41a20_42 *v24;
    void *v27;
    struct s_140a41a20_43 *v28;
    struct s_140a41a20_44 *v31;
    struct s_140a41a20_45 *v32;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140a41a20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a41a20_33 *)sub_14526f770(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((a1->f0x9f4_8 & 8) != 0 || (v3->f0x15d8_8 & 1) != 0) {
        v5 = a1->f0xa04_32 & 0x3f;
        if (v5 == 0 || v5 == 16) {
            v6 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v7 = (struct s_140a41a20_35 *)sub_144f200a0(v6);
            if (v7 == NULL) {
                return v4;
            }
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_144eb1320(v8) != 0) {
                return v4;
            }
            if ((uint8_t)sub_1450e1ac0(v8) != 0) {
                return v4;
            }
            v9 = (struct s_1451d0260_0 *)sub_145311f50(v2);
            if (v9 == NULL) {
                return v4;
            }
            v10 = (struct s_140a41a20_36 *)sub_1451d0260(v9, v7);
            v11 = v10 == NULL;
            if (!v11) {
                v12 = (struct s_140a41a20_37 *)v10->f0x0_64;
                if (v12 == NULL) {
                    v13 = 0.0f;
                } else {
                    v14 = (struct s_140a41a20_38 *)sub_144ed0b20(v12->f0xc_32);
                    if (v14 == NULL) {
                        v13 = 0.0f;
                    } else if ((v14->f0x215_8 & 2) == 0) {
                        v13 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v14->f0x1a8_32) * 0.001f;
                    } else {
                        v13 = 0.0f;
                    }
                }
                if (v13 > *(float_u *)&g_14a950a3c) {
                    return v4;
                }
            }
            v15 = (struct s_140a41a20_39 *)sub_14526f740(v1);
            if (v15 != NULL && (v15->f0x38_8 & 0x40) != 0) {
                return v4;
            }
            if (!v11) {
                if (__builtin_expect(!!(v10->f0x94_f32 > 0.0f), 0)) {
                    return 0;
                }
            }
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_f8, 0);
            v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_138 = v16;
            sub_144dc3790(&local_138, &local_108);
            v17 = v_fsub32x4(local_108, local_f8);
            v18 = (uint8_t)sub_145268800(v7);
            v19 = v18 != 0;
            if (!v19 || (a1->f0x9f9_8 & 8) == 0) {
                v20 = *(uint8_t *)&g_14a950afd;
                if (v20 != 0) {
                    v21 = (struct s_140a41a20_40 *)sub_1450e1520(v1->f0x9c_32);
                    if (v21 != NULL) {
                        v22 = (struct s_140a41a20_41 *)v21->f0x88_64;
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
                                            v28 = (struct s_140a41a20_43 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156));
                                            if (v28 != NULL) {
                                                if ((v28->f0x11cb_8 & 2) == 0) {
                                                    return v4;
                                                }
                                                v29 = v28->f0x338_32;
                                                if (*(int32_u *)((v29 < v28->f0x330_16 ? (uint64_t)v29 * 20 + v28->f0x328_64 : 0) + 12) <= v20) {
                                                    return v4;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                local_168 = v17;
                v30 = *(float_u *)(g_14a9509a0 + ((uint64_t)v18 << 2));
                v31 = (struct s_140a41a20_44 *)sub_144d9f7c0(v7->f0x9c_32);
                if (v31 != NULL) {
                    local_148 = v16;
                    sub_144dc3790(&local_148, &local_118);
                    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_128, 0);
                    v32 = (struct s_140a41a20_45 *)sub_144ecfea0(v31);
                    local_158 = *(uint128_t *)v32;
                    v33 = v32->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v33, 1,   &v34);
                    v35 = as_f32((uint32_t)v34) + v31->f0x1330_f32;
                    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
                    v37 = fmodf(v36 + v35, 6.2831855f);
                    v38 = as_f32((uint32_t)v37) - v36;
                    v39 = local_118;
                    v40 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
                    v41 = local_128;
                    v42 = v_fsub32x4(v39, v41);
                    v43 = v_shuffle32x4(v40, as_u128(atan2f(as_f32((uint32_t)v41) - as_f32((uint32_t)v39), v_shuffle32x4(v42, v42, 1, 1, 3, 3))), 0, 4, -1, -1);
                    v44 = v_select32x4(v_fcmp_ole32x4(0, v43), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v45 = v_fadd32x4(v44, v43);
                    v46 = fmodf(v45, 6.2831855f);
                    v47 = v_fsub32x4(v_shuffle32x4(v46, as_u128(fmodf(v_shuffle32x4(v45, v45, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v44);
                    v48 = v_select32x4(v_fcmp_ole32x4(v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43, v_select32x4(v_fcmp_ole32x4(v47, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v47));
                    v49 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                    v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, 0xc0490fdb));
                    v51 = fmodf(v50 + v49, 6.2831855f);
                    v52 = as_f32((uint32_t)v51) - v50;
                    v53 = *(float_u *)(v19 ? (uint64_t)&g_14a9509a4 : (uint64_t)g_14a9509a0);
                    v54 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(v51, as_u32(v52 * 0.63661975f), 0, 32));
                    v55 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v54))), 0, 32)));
                    v30 = f32_fma(f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55), *(float_u *)(v19 ? (uint64_t)&g_14a950938 : (uint64_t)&g_14a950930) - v53, v53);
                }
                if (__builtin_expect(!!(!(a1->f0xd4_f32 > v30)), 1)) {
                    v56 = v3->f0x1704_f32;
                    if (!(0.0f > v56)) {
                        v57 = local_168;
                        v58 = v56 + *(float_u *)&g_14a9509e0;
                        v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = (uint128_t)as_u32(v58 * v58);
                        v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v62) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v63 = *(float_u *)&g_14a950ab4;
                            v64 = (uint128_t)as_u32(v63 * v63);
                            v4 = (rsi & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                        }
                    }
                }
            }
        }
    }
    return v4;
}

int8_t sub_140a42020(uint32_t a1, void *a2)
{
    uint32_t v1;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)a2 = (v1 >= a1 ? -a1 : ~a1) + v1;
    }
    return a1 != 0;
}

int32_t sub_140a42050(struct s_140a42050_0 *a1)
{
    uint8_t v1;
    struct s_140a42050_34 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(sub_14546c4e0(*(uint64_u *)(sub_144eb3780(a1->f0x9c_32) + 8)) + 73) & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bda0(a1->f0x68_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bdb0(a1->f0x48_32) != 0 || (a1->f0xb1_8 & 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14502f040(a1, 0) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141c39130(a1) != 0) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 1;
    }
    v2 = (struct s_140a42050_34 *)sub_145299740(a1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    if (v2->f0x250_f32 > 0.0f) {
        return 1;
    }
    return 0;
}

void sub_140a42110(struct class_14665a4f0 *a1)
{
    struct s_140a42110_32 *v1;
    uint32_t v2;
    struct s_140a42110_33 *v3;
    struct s_140a42110_34 *v4;
    uint16_t v5;
    uint64_t v6, v8, v9, v10, v11, v12, v13;
    uint128_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140a42110_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a42110_33 *)sub_144e63d10(v2);
    v4 = (struct s_140a42110_34 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x234_8 & 0x40) == 0), 1)) {
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x10_32;
            if (__builtin_expect(!!(((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0), 0)) {
                v6 = 9;
                goto L_b18;
            }
            if ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0) {
                v6 = 15;
                goto L_b18;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140a36c60(((struct class_1463e5de0 *)(v1->f0x20_64)), v2) != 0), 0)) {
            v6 = 21;
        } else {
            v7 = *(uint32_u *)&g_14a9508bc;
            v8 = sub_140a3f480(a1);
            if (__builtin_expect(!!((uint8_t)sub_140a368b0(a1, (uint8_t)v8, v7, 1) != 0), 0)) {
                a1->f0x9f8_8 = a1->f0x9f8_8 & 0xf7;
                v6 = 8;
                sub_140a42280(a1, v6);
                sub_144ecf9b0(); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_140a36830(a1) == 0), 1)) {
                v9 = a1->f0x9f8_64;
                if (__builtin_expect(!!(((uint8_t)v9 & 8) != 0), 0)) {
                    v6 = 4;
                    a1->f0x9f8_64 = v9 & 0xffffffff7fffffff;
                    sub_140a42280(a1, v6);
                    sub_144ecf9b0(); return;
                }
                v10 = sub_140a3a100(a1, v1);
                v11 = a1->f0x9f8_64;
                v12 = (uint8_t)v10 == 0 ? v11 : v11 & 0xfffffffffffffff7;
                v6 = ((uint32_t)(uint8_t)v10 << 4) | 4;
                a1->f0x9f8_64 = v12 & 0xffffffff7fffffff;
                sub_140a42280(a1, v6);
                sub_144ecf9b0(); return;
            }
            v6 = 19;
        }
    } else {
        v6 = 18;
    }
L_b18:
    v13 = a1->f0x9f8_64 & 0xfffffffffffffff7;
    a1->f0x9f8_64 = v13 & 0xffffffff7fffffff;
    sub_140a42280(a1, v6);
    sub_144ecf9b0(); return;
}

uint64_t sub_140a42280(struct class_14665a4f0 *a1, uint32_t a2)
{
    if (a2 <= 34) {
        if (__builtin_expect(!!(((uint64_t)0x41010017d >> ((uint64_t)a2 & 0x3f)) & 1), 1)) {
            a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
            return ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, a2, 125);
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
}

uint64_t sub_140a422b0(struct s_140a422b0_0 *a1, int32_t a2)
{
    struct s_140a422b0_32 *v1;

    if (a2 >= 0) {
        v1 = (struct s_140a422b0_32 *)sub_144eb3780(a1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)(sub_1451eddb0(v1->f0x8_64, (uint32_t)a2)));
        }
    }
    return 0;
}

int8_t sub_140a422f0(float a1)
{
    uint8_t v1;

    if (!(0.101f > a1)) {
        if (__builtin_expect(!!(1.001f > a1), 0)) {
            v1 = 1;
        } else if (1.501f > a1) {
            v1 = 2;
        } else {
            v1 = 4 - (2.001f > a1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140a42340(struct s_140a42340_0 *a1, struct s_140a42340_1 *a2, uint64_t a3, struct s_140a42340_3 *a4)
{
    struct s_140a42340_32 *v1;
    struct s_140a42340_33 *v2;
    struct s_140a42340_34 *v3;
    struct s_140668f90_0 *v4;
    uint64_t v5, v8, v11;
    uint8_t v6;
    struct s_140a42340_35 *v7;
    int32_t v9, v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = (struct s_140a42340_32 *)sub_144ef6310(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
        v2 = (struct s_140a42340_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 == NULL) {
            return 0;
        }
        a2 = (struct s_140a42340_1 *)sub_144fcdfb0(v2->f0x88_32);
        if (a2 == NULL) {
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    if (a4 == NULL) {
        a4 = (struct s_140a42340_3 *)sub_1417b9e70(a1, (uint32_t)a3);
        if (a4 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_140a42340_34 *)a4->f0x78_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140668f90_0 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_140668f90(v4);
    v6 = 1;
    if ((uint32_t)v5 < 4 || a2->f0x2b58_32 != 1 || (a2->f0xb242_8 & 0x20) != 0 || a2->f0xb25c_32 == 2) {
        return v6;
    }
    v7 = (struct s_140a42340_35 *)sub_1451ad2b0(a2->f0x2a78_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = sub_14534c870(v7);
    v9 = a2->f0xb268_32;
    v10 = *(uint32_u *)&g_14a02069c;
    v11 = sub_141097410(v7->f0x9c_32, 16);
    return (v9 >= v10) | (uint8_t)v8 | (uint8_t)v11;
}

void sub_140a42440(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v9;
    struct s_140a42440_32 *v4;
    struct s_140a42440_33 *v5;
    struct s_140a42440_34 *v7;
    uint8_t v8;
    uint8_t local_138[16];
    uint8_t local_f8[128];
    uint8_t local_78[72];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xd0_32 & 0x1fc0000;
    v2 = a1->f0x9f8_64;
    if (__builtin_expect(!!(v1 == 0x100000), 0)) {
        v3 = v2 & 0xffffffff7fffffff;
    } else {
        v3 = v2 & 0xfffffffffffffff7;
        if (v1 != 0x200000) {
            v3 = v3 & 0xffffffff7fffffff;
        }
    }
    a1->f0x9f8_64 = v3;
    v4 = (struct s_140a42440_32 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v5 = (struct s_140a42440_33 *)sub_144da6540(v4->f0x9c_32);
    if (v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v6 = v5->f0x10e0_64;
    if (v6 == 0) {
        sub_144ecf9b0();
        return;
    }
    v7 = (struct s_140a42440_34 *)a1->f0x10_64;
    if (a1->f0x910_32 == 0) {
        if ((uint8_t)sub_1404a60b0(v7->f0x9c_32, 0, 1) == 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_138)), v7);
            sub_140ae4a50(((struct s_140ae4a50_0 *)(local_f8)));
            sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(local_138)));
            *(uint32_u *)&local_f8[8] = 2;
            v8 = *(uint8_t *)&local_f8[125];
            *(uint32_u *)local_f8 = 0xc77f0ba6;
            *(uint8_t *)&local_f8[125] = (v8 & 0xe7) | 0x10;
            *(uint8_t *)&local_f8[127] = *(uint8_t *)&local_f8[127] | 1;
            a1->f0x910_32 = (uint32_t)sub_1400b9980(((struct s_1400b9980_0 *)(local_f8)));
        }
    }
    v9 = ((uint64_t)(sub_144fdf400(v7->f0x9c_32)));
    if (v9 != 0) {
        sub_14100fa10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1128))), ((void *)(v9)));
    }
    *(ptr_u *)local_f8 = local_138;
    *(ptr_u *)&local_f8[8] = (void *)sub_142eac8e0;
    *(uint64_u *)local_138 = v6;
    *(ptr_u *)&local_138[8] = v7;
    *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    sub_144ecf9b0();
    return;
}

void sub_140a425d0(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    struct s_140c5a2b0_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x9f9_8 = a1->f0x9f9_8 & 0xfd;
    sub_140a3dd30(a1);
    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140c5a2b0_0 *)sub_145451dc0(((void *)(v1)));
        sub_141702310(v2, ((char *)((void *)a1)) + 2156);
        sub_140a42640(v2);
    }
    sub_144ecf9b0(); return;
}

void sub_140a42640(struct s_140c5a2b0_0 *a1)
{
    sub_140c5a2b0(a1, 1); return;
}
