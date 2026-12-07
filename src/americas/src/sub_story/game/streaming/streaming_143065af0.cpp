#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/network/network_1400fb090.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_14031e9f0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/renderer/renderer_140369840.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140529d20.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/system/system_140764360.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/system/system_1408c6c90.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d890.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e730.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/camera/camera_140b444b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80930.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be8f90.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/audio/audio_140be90b0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_140c17f60.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/task/ai_140c40600.h"
#include "americas/src/sub_story/game/control/control_140c40610.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd990.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_140d34850.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/system/system_140e827c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5700.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/system/system_140fa1010.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/audio/audio_141162a40.h"
#include "americas/src/sub_story/game/audio/audio_1411c2fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/task/ai_1411e24b0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141303a70.h"
#include "americas/src/sub_story/game/peds/peds_141303e40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141319560.h"
#include "americas/src/sub_story/game/system/system_141319730.h"
#include "americas/src/sub_story/game/system/system_1413199a0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/scene/scene_141325e20.h"
#include "americas/src/sub_story/game/peds/peds_14133e060.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/animation/animation_14136cc60.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/stats/stats_1413bcc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/peds/peds_141473980.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/network/network_141478580.h"
#include "americas/src/sub_story/game/animation/animation_141482760.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f8e0.h"
#include "americas/src/sub_story/game/script/script_1414a06b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414b6a30.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14153eb90.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be500.h"
#include "americas/src/sub_story/game/network/network_141633c20.h"
#include "americas/src/sub_story/game/network/network_141633c90.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/network/network_1416e3030.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/animation/animation_1417552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417752e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/control/control_1417f1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/audio/audio_141824110.h"
#include "americas/src/sub_story/game/task/ai_14185f780.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/text/text_1418a9850.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/scene/scene_1418fe960.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/streaming/streaming_141980210.h"
#include "americas/src/sub_story/game/streaming/streaming_141980370.h"
#include "americas/src/sub_story/game/animation/animation_1419be7e0.h"
#include "americas/src/sub_story/game/animation/animation_1419be830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419fecc0.h"
#include "americas/src/sub_story/game/script/script_1419feed0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/camera/camera_141a0f2e0.h"
#include "americas/src/sub_story/game/control/control_141a18f20.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30ed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31420.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85970.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/scene/scene_141b39b70.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97dc0.h"
#include "americas/src/sub_story/game/system/system_141b998b0.h"
#include "americas/src/sub_story/game/system/system_141b99b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/network/network_141ca3910.h"
#include "americas/src/sub_story/game/network/network_141ca3990.h"
#include "americas/src/sub_story/game/audio/audio_141cb71b0.h"
#include "americas/src/sub_story/game/audio/audio_141cb71c0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6aa0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b750.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/animation/animation_141db72d0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/system/system_141f7c9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d470.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d520.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d940.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa76e0.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3700.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff10d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1570.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1600.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1650.h"
#include "americas/src/sub_story/game/animation/animation_141ff1690.h"
#include "americas/src/sub_story/game/animation/animation_141ff18d0.h"
#include "americas/src/sub_story/game/animation/animation_141ff18e0.h"
#include "americas/src/sub_story/game/animation/animation_141ff1da0.h"
#include "americas/src/sub_story/game/animation/animation_141ff1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2000.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff20a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2130.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2180.h"
#include "americas/src/sub_story/game/task/ai_141ff2210.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2270.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2320.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff23e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff24a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2510.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2550.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff27e0.h"
#include "americas/src/sub_story/game/peds/peds_142059100.h"
#include "americas/src/sub_story/game/physics/physics_1420ad9d0.h"
#include "americas/src/sub_story/game/peds/peds_1420c68f0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142975650.h"
#include "americas/src/sub_story/game/renderer/renderer_1429774a0.h"
#include "americas/src/sub_story/game/physics/physics_142bb5b70.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076250.h"
#include "americas/src/sub_story/game/streaming/streaming_143076380.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_143084ef0.h"
#include "americas/src/sub_story/game/network/network_1433f38e0.h"
#include "americas/src/sub_story/game/task/ai_143429220.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_1436f0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/scene/scene_1440cff60.h"
#include "americas/src/sub_story/game/scene/scene_1440cff70.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_14439da40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_14501ba00.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4990.h"
#include "americas/src/sub_story/game/camera/camera_1456ddff0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2f00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/scene/scene_145854e10.h"
#include "americas/src/sub_story/game/network/network_14587a820.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"
#include "americas/src/sub_story/game/audio/audio_1459d2ad0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"
#include "americas/src/sub_story/game/stats/stats_145b61340.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb93a0.h"
#include "americas/src/sub_story/game/peds/peds_145d28dc0.h"
#include "americas/src/sub_story/game/peds/peds_145d28e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed26b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2720.h"
#include "americas/src/sub_story/game/network/network_145f02ec0.h"

void sub_143065af0(struct s_143065af0_0 *a1, uint32_t a2)
{
    a1->f0x20_32 = a2;
    return;
}

void sub_143065b00(struct s_143065b00_0 *a1, uint32_t a2)
{
    a1->f0x460_32 = a2;
    return;
}

struct class_1463c0918 *class_1463c0918::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t sub_143065b40(void *a1, struct s_1401ef860_0 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3, v4, v10;
    uint64_t v5, v6, v7, v8, v12;
    bool v11;
    uint8_t local_108[24];
    uint8_t local_e8[96];

    *(ptr_u *)&local_108[16] = local_e8;
    *(uint64_u *)local_108 = 2;
    *(uint64_u *)local_e8 = 0x8080808080808080;
    *(uint64_u *)&local_e8[8] = 0x8080808080808080;
    *(uint64_u *)&local_e8[80] = 0x8080808080808080;
    *(uint64_u *)&local_e8[88] = 0x8080808080808080;
    sub_141824380(a2, ((struct s_1400056a0_0 *)(local_108)), *(uint64_u *)a1);
    v2 = *(uint32_u *)local_108 << 4;
    v1 = *(ptr_u *)&local_108[16];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = v6 + 16;
        do {
            v9 = ((char *)(v1)) + v8;
            sub_140665a50(a2, v9);
            sub_140a88d10(a2, *(uint32_u *)v9, 1);
            if (v3 == v2) {
                v10 = v2;
                goto continue_b16;
            }
            v10 = v3 + 1;
            for (;;) {
                v11 = v10 == v2;
                if (v10 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) goto continue_b16;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b16:
            v8 = (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2) + 16;
            v3 = v10;
        } while (v8 != v7);
    }
    sub_140de2fc0(((struct s_1400056a0_0 *)(local_108)));
    v12 = *(uint64_u *)&local_108[16];
    if (((v12 == 0) | ((uint64_t)local_e8 == v12)) == 0) {
        sub_144d9c130(v12);
    }
    return 0;
}

uint64_t class_1465304f0::class_1463c0050__deleting_dtor_thunk(uint64_t a2)
{
    return ((uint64_t)(((struct class_1463c0050 *)((struct class_1463c0050 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_1463c0050__vf1_off256(struct class_146209ce0 *a2)
{
    struct s_143065cc0_32 *v1;
    int32_t v2, v11, v13, v16;
    struct s_1452feca0_0 *v3;
    uint32_t v4, v8, v22, v30, v31, v32, v33;
    struct s_143065cc0_33 *v5;
    struct s_143066090_0 *v6;
    struct s_143065cc0_34 *v7;
    uint64_t v9, v12, v14, v17, v18, v19, v23, v28, v29;
    void *v10, *v26, *v34;
    struct s_143065cc0_38 *v15;
    struct s_143065cc0_39 *v20;
    struct s_143065cc0_35 *v21, *v24, *v36;
    uint16_t v25;
    struct s_143065cc0_36 *v27;
    struct s_143065cc0_37 *v35;
    uint8_t local_178[44];
    uint32_t local_14c;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    v2 = a2->f0x10_32;
    v3 = (struct s_1452feca0_0 *)this->f0xe0_64;
    if ((uint8_t)sub_1452fec40(*(uint32_u *)(((char *)((void *)this)) - 48), v3, 0) != 0) {
        v4 = v1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v4) != 0) {
            return 7;
        }
        if (v2 != 79) {
            v5 = (struct s_143065cc0_33 *)sub_145226dc0(v4);
            if (v5 != NULL) {
                if ((uint8_t)sub_1439a4d80(v5->f0x8_64, v5->f0x680_32, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) != 0) {
                    return 7;
                }
            }
        }
    }
    v6 = (struct s_143066090_0 *)this->f0x2f0_64;
    v7 = (struct s_143065cc0_34 *)sub_145440e00(v3, v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_1452fecb0(v7->f0x48_32, 50) != 0) {
            return 7;
        }
    }
    v8 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        v9 = 0;
    } else {
        v9 = sub_1409cca30(v3, v6);
    }
    v10 = ((char *)((void *)this)) - 256;
    if (__builtin_expect(!!(v2 > 78), 0)) {
        if (__builtin_expect(!!(v2 == 79), 1)) {
            if ((uint8_t)sub_144da28f0(v8) != 0) {
                return 7;
            }
            v11 = *(uint32_u *)(((char *)((void *)this)) - 152);
            if (v11 < 1) {
                return 7;
            }
            v12 = (int64_t)v11 + 1;
            v13 = 0;
            do {
                v14 = *(uint64_u *)(((char *)((void *)this)) + (v12 << 3) - 240);
                if (v14 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v13 << 3) + 48) = v14;
                    v13 = v13 + 1;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
            if (v13 == 0) {
                return 7;
            }
            for (;;) {
                v15 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v13 << 3) + 40)));
                if ((v15->f0xd0_32 & 0x7ff) == 355) break;
                v16 = v15->f0x68_32;
                v13 = v13 - 1;
                if (v16 < 1) goto continue_b59;
                v17 = (int64_t)v16 + 1;
                do {
                    v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
                    if (v18 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v13 << 3) + 48) = v18;
                        v13 = v13 + 1;
                    }
                    v17 = v17 - 1;
                } while (v17 > 1);
            continue_b59:
                if (v13 == 0) {
                    return 7;
                }
            }
            v19 = a2->f0xbc_32;
            local_14c = a2->f0xb8_32;
            sub_145d28dc0(((struct s_145d28dc0_0 *)(v15)), ((struct s_1400016d0_33 *)(a2->f0xa8_64)), &local_14c, v19);
            v20 = (struct s_143065cc0_39 *)sub_144e371c0(v1->f0x9c_32);
            if (v20 == NULL) {
                return 1;
            }
            v20->f0x62_8 = 1;
            return 1;
        }
        if (v2 != 344) {
            return 7;
        }
        v21 = (struct s_143065cc0_35 *)sub_145245780(((struct class_14626b050 *)(a2)));
        if (v21 != NULL) {
            if ((uint8_t)sub_144da28f0(v21->f0x9c_32) != 0) {
                v22 = 7;
                v23 = 22;
                goto L_b22;
            }
        }
        v24 = (struct s_143065cc0_35 *)sub_1408866d0(a2);
        if (v24 == NULL) {
            v22 = 7;
            v21 = NULL;
            v23 = 22;
        } else {
            v21 = (uint8_t)sub_144da28f0(v24->f0x9c_32) != 0 ? v24 : NULL;
            v22 = 7;
            v23 = 22;
        }
    } else if (v2 == 32) {
        if ((a2->f0x180_8 & ((uint8_t)v9 ^ 1)) != 0) {
            return 7;
        }
        if ((uint8_t)sub_144e238f0(v8) != 0) {
            v25 = this->f0x40_16;
            if (v25 != 0) {
                v26 = (void *)this->f0x38_64;
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                v28 = (uint32_t)v25 << 2;
                v29 = 0;
                do {
                    v30 = *(uint32_u *)(((char *)(v26)) + v29);
                    if (v30 == 0x1ffff) goto continue_143065ec5;
                    v31 = v30 & 0x1ffff;
                    v32 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((v30 ^ v32) > 0x1ffff || (v33 = v27->f0x30_32, (v32 & v33) != v33)) goto continue_143065ec5;
                    v34 = (void *)v27->f0x0_64;
                    if (v34 != NULL && (*(uint8_t *)(((char *)(v34)) + v31 * v27->f0x8_32 + 520) & 0x20) != 0) goto L_b36;
                continue_143065ec5:
                    v29 = v29 + 4;
                } while (v28 != v29);
            }
            if ((uint8_t)sub_143066090(v6, (uint8_t)this->f0x438_16) != 0) {
                return 7;
            }
            v35 = (struct s_143065cc0_37 *)sub_145440e00(v3, v6);
            if (v35 != NULL) {
                if ((uint8_t)sub_1452fecb0(v35->f0x48_32, 23) != 0) {
                    return 7;
                }
            }
        }
    L_b36:
        if (1e-6f > a2->f0x10c_f32 && 1e-6f > a2->f0xf0_f32 && (a2->f0xe8_8 & 0x24) == 0) {
            return 7;
        }
        v21 = (struct s_143065cc0_35 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a2))->vf58();
        if (v21 != NULL) {
            if ((uint8_t)sub_144da28f0(v21->f0x9c_32) != 0) {
                v23 = 22;
                v22 = 7;
                goto L_b22;
            }
        }
        v36 = (struct s_143065cc0_35 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a2))->vf62();
        if (v36 == NULL) {
            v21 = NULL;
            v23 = 22;
            v22 = 7;
        } else {
            v21 = (uint8_t)sub_144da28f0(v36->f0x9c_32) != 0 ? v36 : NULL;
            v23 = 22;
            v22 = 7;
        }
    } else {
        if (__builtin_expect(!!(v2 != 69), 0)) {
            return 7;
        }
        v22 = 7;
        v21 = NULL;
        v23 = 22;
    }
L_b22:
    sub_1430660b0(((struct s_1401f16c0_32 *)(v10)), 0, v23, v21, 0);
    return v22;
}

int8_t sub_143066090(struct s_143066090_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = 1;
    if ((a2 & 1) == 0) {
        if (a1 == NULL || (a1->f0x42_8 & 2) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_1430660b0(struct s_1430660b0_0 *a1, uint8_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v2;

    if (a5 != 0) {
        v1 = a1->f0x530_64;
        if (!((v1 >> 30) & 1)) {
            a1->f0x530_64 = v1 | 0x40000000;
        }
    }
    sub_141a18f20(((struct class_1463c0918 *)(((char *)((void *)a1)) + 296)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, 0, ((uint64_t)(a4)), a3, 0);
    sub_14176ac80(a1);
    a1->f0x778_32 = a3;
    v2 = a1->f0x530_64;
    if ((v2 >> 30) & 1) {
        v2 = v2 & 0xffffffffbfffffff;
        a1->f0x530_64 = v2;
    }
    return v2;
}

int32_t class_1463c0050::vf21()
{
    struct s_143066140_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_140a96670_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143066140_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        if ((uint8_t)sub_1452fec40(this->f0xd0_32, ((struct class_146628a10 *)(this->f0x1e0_64)), 0) != 0) {
            if ((uint8_t)sub_143079080(((struct s_1401f16c0_32 *)(this)), v2) != 0) {
                sub_143084ef0(this, v1);
                v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                goto L_b7;
            }
        }
    }
    if (this->f0x284_32 == 1) {
        sub_143084f20(this);
    }
    v3 = 0;
L_b7:
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        sub_144ecf9b0();
        return v3;
    }
    if ((uint32_t)sub_1409cc9a0(((struct s_1401f16c0_32 *)(this))) == 0) {
        v4 = this->f0x530_64;
        if ((v4 >> 13) & 1) {
            v4 = v4 & 0xffffffffffffdfff;
            this->f0x530_64 = v4;
        }
    } else {
        sub_1409cc560(this, 0);
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t)sub_1408c6c90(v1->f0x30_8, v1->f0x9c_32) ^ 1));
        v4 = this->f0x530_64;
    }
    if ((v4 >> 53) & 1) {
        v5 = (struct s_140a96670_0 *)sub_140e14650(((void *)(this->f0x138_64)), this->f0x140_16);
        if (v5 == NULL) {
            sub_143076bf0(this);
        } else {
            sub_143084f70(this, v5);
        }
    }
    sub_144ecf9b0();
    return v3;
}

int32_t class_1463c0050::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1417552e0_0 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        v1 = (struct s_1417552e0_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 2) {
                if (a3 == 1) {
                    return sub_1430709c0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_143073750(this, v1);
            }
            sub_14307c850(this, v1);
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14307c9a0(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14307c970(this);
            }
            break;
        case 2:
            if (a3 != 2) {
                if (a3 == 1) {
                    return sub_14307d5f0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_14307ca10(this, v1);
            }
            sub_14307e950(this, v1);
            break;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14307efa0(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14307ed70(this, v1);
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                return sub_143067e70(this, v1);
            }
            sub_143068080(this);
            break;
        case 5:
            if (a3 == 0) {
                sub_143068100(this, v1);
            } else {
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_14307efc0(this, v1);
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1459d2ad0(this, v1);
            }
            break;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            } else {
                if (a3 == 1) {
                    return sub_14307f2b0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141b97cf0(this, v1);
            }
            break;
        case 7:
            if (!(a3 == 2)) {
                if (a3 == 1) {
                    return sub_14307f330(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            } else {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            }
            break;
        case 8:
            if (!(a3 == 2)) {
                if (a3 == 1) {
                    return sub_14307f400(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143068380(this, v1);
            } else {
                sub_143068500(this, v1);
            }
            break;
        case 9:
            if (a3 == 2) {
                sub_141ff1650(this);
            } else {
                if (a3 == 1) {
                    return sub_141ff1600(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141a291e0(this, v1);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1463c0050::vf28()
{
    struct s_1430664c0_32 *v1;
    uint64_t v2, v20, v22, v26, v27, v28, v31, v32, v44, v45, v48, v49, v60, v62, v63, v64, v66, v78;
    bool v3, v5;
    struct s_1430664c0_33 *v4;
    uint8_t v6, v7, v15, v24, v65;
    struct s_1430664c0_34 *v8;
    uint32_t v9, v33, v35, v36, v37, v39, v41, v42, v68, v74;
    struct s_1430664c0_35 *v10;
    struct s_1430664c0_36 *v11;
    struct s_1430664c0_37 *v12;
    float v13, v14, v18;
    struct s_1430664c0_38 *v16;
    uint128_t v17;
    struct s_140079270_0 *v19;
    struct s_1430664c0_39 *v21;
    struct s_140264ac0_0 *v23;
    struct s_140c17f80_0 *v25, *v69;
    uint16_t v29, v70;
    void *v30, *v38, *v43, *v71, *v77;
    struct s_1430664c0_40 *v34;
    struct s_1430664c0_41 *v40;
    struct s_1430664c0_42 *v46;
    struct s_1430664c0_43 *v47, *v53, *v58;
    struct s_1430664c0_44 *v50, *v55, *v61, *v75;
    struct s_141316530_1 *v51;
    struct s_141316ce0_2 *v52;
    struct s_141315a90_1 *v54;
    struct s_144fa4cb0_1 *v56;
    struct s_1430664c0_45 *v57;
    struct s_145302dc0_1 *v59;
    struct s_140100720_1 *v67;
    struct s_1430664c0_46 *v72;
    struct s_1429774a0_0 *v73;
    struct s_1450703d0_0 *v76;
    uint8_t local_458[21];
    uint8_t local_440[124];
    uint8_t local_2d0[24];
    uint8_t local_2b8[4];
    uint8_t local_130[216];

    v1 = (struct s_1430664c0_32 *)this->f0x10_64;
    v2 = sub_144da28f0(v1->f0x9c_32);
    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000 && (((uint8_t)v2 ^ 1) | ((this->f0x2bb_8 & 0x10) >> 4)) == 0) {
        sub_141ff26d0(this, v1);
    }
    if ((((this->f0x2bb_8 & 0x10) == 0) | (uint8_t)v2) == 0) {
        sub_1430768a0(this);
        sub_141ff24a0(((struct s_1401f16c0_32 *)(this)));
    }
    sub_140fa1010(this);
    sub_14307a1c0(this);
    v3 = (uint8_t)v2 == 0;
    if (!v3) {
        if (this->f0x224_32 == -1) {
            this->f0x234_32 = 0xbf800000;
        } else {
            this->f0x234_f32 = this->f0x234_f32 + *(float_u *)&g_14abbef4c;
        }
    }
    v4 = (struct s_1430664c0_33 *)sub_145440e00(((struct class_146628a10 *)(this->f0x1e0_64)), ((void *)(this->f0x3f0_64)));
    v5 = v4 == NULL;
    if (!v5) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0x140000) {
            v6 = v4->f0x38_8 >> 7;
            v7 = v6;
            if (v6 == 0) {
                if ((uint8_t)v2 == 1) {
                    v7 = (v4->f0x3d_8 & 2) >> 1;
                }
            }
            v8 = (struct s_1430664c0_34 *)sub_144fa1860(v1->f0x9c_32);
            if (v8 != NULL) {
                v8->f0xe40_64 = (v8->f0xe40_64 & 0xfdffffffffffffff) | ((uint64_t)v7 << 57);
            }
            if (v3) goto L_b41;
            v9 = v1->f0x9c_32;
            v10 = (struct s_1430664c0_35 *)sub_1450da490(v9);
            if (v10 == NULL || (v10->f0x5a_8 & 2) == 0) {
                v11 = (struct s_1430664c0_36 *)sub_144e63d10(v9);
                if (v11 != NULL) {
                    v12 = (struct s_1430664c0_37 *)sub_144f68150();
                    if (v12->f0x7c_f32 >= 0.01f) {
                        v13 = v12->f0x80_f32;
                        if (!(0.0f > v13)) {
                            if (f32_min_x86(1.0f, v13) > 0.7f) goto L_b37;
                        }
                    }
                    if ((uint8_t)sub_144e2dfb0(v9) == 0) {
                        v14 = as_f32(v4->f0x194_32);
                        v15 = 1;
                        v16 = (struct s_1430664c0_38 *)((void * (*)(FD_ANYARGS))sub_14026a8d0)(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1,   &v17);
                        if (v16 != NULL) {
                            v15 = (uint8_t)(v16->f0xfa_8 - 12) < 253;
                        }
                        if (v15 != 0) {
                            v18 = v4->f0x198_f32;
                            if (!(v18 > 0.0f)) {
                                v17 = (uint128_t)as_u32(v18);
                            } else {
                                v19 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
                                if (v19 == NULL) {
                                    v17 = (uint128_t)as_u32(v18);
                                } else {
                                    v20 = ((int8_t (*)(FD_ANYARGS))sub_144eea730)(v19, 1, 0,   &v17);
                                    if ((uint8_t)v20 == 0) {
                                        v14 = v4->f0x198_f32;
                                    }
                                }
                            }
                        }
                        v11->f0x904_f32 = v14;
                        *(uint128_t *)(((char *)((void *)v11)) + 2688) = v_shuffle32x4(v17, (uint128_t)v4->f0x19c_32, -1, 4, -1, -1);
                        if (!(v14 > 0.0f)) {
                            if (!(v4->f0x19c_f32 > 0.0f)) goto L_b37;
                        }
                        v11->f0x223_8 = v11->f0x223_8 | 0x10;
                        if ((uint8_t)sub_14307a370(this, v1) != 0) {
                            v11->f0xad0_32 = 0x41200000;
                            v11->f0x225_8 = v11->f0x225_8 | 1;
                        }
                    }
                }
            }
        } else if ((uint8_t)v2 == 0) goto L_b41;
    L_b37:
        v21 = (struct s_1430664c0_39 *)sub_1451cada0(v1->f0x9c_32);
        if (v21 != NULL && (v4->f0x3a_8 & 8) != 0) {
            if ((uint8_t)sub_140d34850(this) == 0) {
                v21->f0x48_8 = v21->f0x48_8 | 0x20;
            }
        }
    }
L_b41:
    v22 = sub_144e6ea40(v1->f0x9c_32);
    if (v22 != 0) {
        v23 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v22)));
        if (v5) {
            v24 = 0;
        } else {
            v24 = (v4->f0x38_8 & 0x40) >> 6;
        }
        *(uint8_t *)local_2b8 = v24;
        sub_140264ac0(v23, 0x4527e2a, local_2b8, 0x8000);
        *(uint8_t *)local_458 = 1;
        sub_140264ac0(v23, 0x5670d69d, local_458, 2);
        *(uint8_t *)local_458 = 1;
        sub_140264ac0(v23, 0x8c680c29, local_458, 2);
        v25 = (struct s_140c17f80_0 *)this->f0x1e0_64;
        if (((uint8_t)sub_1452fec40(this->f0xd0_32, ((struct class_146628a10 *)(v25)), 0) & (uint8_t)v2) != 1) {
            sub_141ff27e0(this, v1);
        } else {
            v26 = sub_140551f80(((struct class_146628a10 *)(v25)), ((void *)(this->f0x3f0_64)));
            v27 = sub_140551fa0((uint32_t)v26);
            v28 = sub_144ef6280(v1->f0x9c_32);
            if (v28 != 0) {
                if ((*(uint8_t *)(v28 + 115) & 4) != 0 || (*(uint8_t *)(v28 + 255) & 4) != 0) {
                    if ((*(uint8_t *)(v28 + 133) & 1) != 0) goto L_b53;
                    if ((((uint8_t)v27 | *(uint8_t *)(v28 + 273)) & 1) != 0) goto L_b53;
                    sub_141ff27e0(this, v1);
                    goto L_b55;
                }
            }
            if ((uint8_t)v27 == 0) {
                sub_141ff27e0(this, v1);
                goto L_b55;
            }
        L_b53:
            *(uint8_t *)local_458 = 1;
            sub_140264ac0(v23, 0x52b7301a, local_458, 2);
            sub_141ff27e0(this, v1);
        }
    }
L_b55:
    if (!v3) {
        v29 = this->f0x140_16;
        if (v29 != 0) {
            v30 = (void *)this->f0x138_64;
            v31 = (uint32_t)v29 << 2;
            v32 = 0;
            do {
                v33 = *(uint32_u *)(((char *)(v30)) + v32);
                if (v33 == 0x1ffff) goto continue_b59;
                v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                v35 = v33 & 0x1ffff;
                v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                if ((v33 ^ v36) > 0x1ffff) goto continue_b59;
                v37 = v34->f0x30_32;
                if ((v36 & v37) != v37) goto continue_b59;
                v38 = (void *)v34->f0x0_64;
                if (v38 == NULL) goto continue_b59;
                v39 = *(uint32_u *)(((char *)(v38)) + v35 * v34->f0x8_32 + 348);
                if (v39 == 0x1ffff) goto continue_b59;
                v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v41 = v39 & 0x1ffff;
                v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                if ((~v42 & v40->f0x30_32) != 0) goto continue_b59;
                if ((v42 & 0x7fe0000) != (v39 & 0xfffe0000)) goto continue_b59;
                v43 = (void *)v40->f0x0_64;
                if (v43 != NULL) {
                    sub_1425f6a50(((struct s_14003d350_38 *)(((char *)(v43)) + v41 * v40->f0x8_32)));
                }
            continue_b59:
                v32 = v32 + 4;
            } while (v31 != v32);
        }
        if ((uint8_t)sub_1409cc8b0(((struct s_1401f16c0_32 *)(this)), 0, 0, 0) != 0) {
            sub_143ddc1d0();
        }
        if (__builtin_expect(!!((uint8_t)sub_1452fec40(this->f0xd0_32, ((struct class_146628a10 *)(this->f0x1e0_64)), 0) != 0), 0)) {
            sub_14307a490(((struct s_140247060_32 *)(((char *)((void *)this)) + 1804)), v1);
            v44 = sub_140551f80(((struct class_146628a10 *)(this->f0x1e0_64)), ((void *)(this->f0x3f0_64)));
            if ((uint8_t)sub_140551fa0((uint32_t)v44) == 0) {
                v45 = sub_1458f1a00(((struct s_1401f16c0_32 *)(this)));
                if ((uint8_t)sub_140551fa0((uint32_t)v45) == 0) {
                    if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(this)), 0) == 0) {
                        if ((uint8_t)sub_1409cc8b0(((struct s_1401f16c0_32 *)(this)), 0, 0, 0) == 0) goto L_b75;
                    }
                }
            }
            v46 = (struct s_1430664c0_42 *)sub_144fa1860(v1->f0x9c_32);
            if (v46 != NULL) {
                v46->f0xe63_8 = v46->f0xe63_8 | 0x40;
            }
        }
    L_b75:
        sub_143074120(this);
        v47 = (struct s_1430664c0_43 *)this->f0x650_64;
        if (v47 == NULL) {
            sub_14307a720(this, v1);
        } else {
            v48 = this->f0x518_64;
            if (v47->f0x8_64 == 0) {
                v49 = v48 & 0xfffffffffd7fffff;
                if (((uint32_t)v48 & 0x2800000) == 0) {
                    v48 = v49;
                } else {
                    this->f0x518_64 = v49;
                    v48 = v49;
                }
            }
            if (!((v48 >> 25) & 1)) {
                v50 = (struct s_1430664c0_44 *)this->f0x3f0_64;
                if (v50 != NULL && (v50->f0x3b_8 & 4) != 0) {
                    v51 = (struct s_141316530_1 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
                    if (v51 != NULL) {
                        v52 = (struct s_141316ce0_2 *)sub_141316530(v1, v51, 0);
                        v53 = (struct s_1430664c0_43 *)this->f0x650_64;
                        v54 = (struct s_141315a90_1 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
                        sub_1424bddf0(v53, ((struct s_1400016d0_33 *)(this->f0x10_64)), v52, v54);
                        v48 = this->f0x518_64;
                        if (!((v48 >> 25) & 1)) {
                            v48 = v48 | 0x2000000;
                            this->f0x518_64 = v48;
                        }
                    }
                }
            }
            if (!((v48 >> 23) & 1)) {
                v55 = (struct s_1430664c0_44 *)this->f0x3f0_64;
                if (v55 == NULL) {
                    sub_14307a720(this, v1);
                    goto L_b100;
                }
                if ((v55->f0x3b_8 & 0x10) == 0) {
                    v56 = (struct s_144fa4cb0_1 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
                    if (v56 != NULL) {
                        v57 = (struct s_1430664c0_45 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v56, 0);
                        if (v57 != NULL && (v57->f0xa2_8 & 8) != 0) {
                            v58 = (struct s_1430664c0_43 *)this->f0x650_64;
                            v59 = (struct s_145302dc0_1 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
                            sub_1424be110(v58, v1, v59);
                        }
                        v60 = this->f0x518_64;
                        if (!((v60 >> 23) & 1)) {
                            this->f0x518_64 = v60 | 0x800000;
                        }
                    }
                }
            }
            v61 = (struct s_1430664c0_44 *)this->f0x3f0_64;
            if (v61 == NULL) {
                sub_14307a720(this, v1);
            } else if ((v61->f0x3b_8 & 0x10) == 0) {
                sub_14307a720(this, v1);
            } else {
                sub_1424bd950(((struct s_1424bd790_0 *)(this->f0x650_64)));
                v62 = this->f0x518_64;
                if (((uint32_t)v62 & 0x2800000) == 0) {
                    sub_14307a720(this, v1);
                } else {
                    this->f0x518_64 = v62 & 0xfffffffffd7fffff;
                    sub_14307a720(this, v1);
                }
            }
        }
    }
L_b100:
    *(uint8_t *)local_2b8 = 0;
    v63 = sub_143075c20(this, v1, local_2b8);
    v64 = this->f0x518_64;
    if ((uint8_t)v63 == 0) {
        if ((v64 >> 12) & 1) {
            v64 = v64 & 0xffffffffffffefff;
            this->f0x518_64 = v64;
        }
    } else {
        if (!((v64 >> 12) & 1)) {
            v64 = v64 | 0x1000;
            this->f0x518_64 = v64;
        }
        v65 = *(uint8_t *)local_2b8;
        if ((uint8_t)(((uint32_t)v64 >> 13) & 1) != v65) {
            v64 = (v64 & 0xffffffffffffdfff) | ((uint32_t)v65 << 13);
            this->f0x518_64 = v64;
        }
    }
    if ((v64 >> 12) & 1) {
        this->f0x2f8_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint32_t)sub_140a09c10(((struct s_1401f16c0_32 *)(this))) == 0) {
        v66 = this->f0x518_64;
        if (!((v66 >> 24) & 1)) {
            v67 = (struct s_140100720_1 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
            if (v67 != NULL) {
                this->f0x518_64 = v66 | 0x1000000;
                sub_140100720(local_2b8, v67);
                v68 = *(uint32_u *)local_2b8;
                if (v68 != 0) {
                    sub_143065af0(((struct class_1462f1ef0 *)(this->f0x1e0_64)), v68);
                }
            }
        }
    }
    v69 = (struct s_140c17f80_0 *)this->f0x1e0_64;
    if (v69 != NULL) {
        ((struct class_1463c0040 *)(v69))->sub_140c17f60(v1);
    }
    if (__builtin_expect(!!(this->f0x254_32 == 0), 0)) {
        v70 = this->f0x140_16;
        v71 = (void *)this->f0x138_64;
        if ((uint8_t)sub_140d8a980(v71, v70) != 0) {
            this->f0x254_32 = *(uint32_u *)&g_14abbef40;
            v72 = (struct s_1430664c0_46 *)sub_140e14650(v71, v70);
            v73 = (struct s_1429774a0_0 *)sub_14549d080(v1->f0x9c_32);
            if (v72 != NULL && v73 != NULL) {
                v74 = v72->f0xd8_32;
                if (v74 != 0) {
                    sub_1429774a0(v73, v74);
                }
            }
        }
    }
    if (!v3) {
        sub_14307a7b0(this, v1);
        v75 = (struct s_1430664c0_44 *)this->f0x3f0_64;
        if (v75 != NULL) {
            if ((uint8_t)sub_1452fecb0(v75->f0x48_32, 32) != 0) {
                v76 = (struct s_1450703d0_0 *)((void * (*)(FD_ANYARGS))sub_144f99170)(v1->f0x9c_32, 32);
                if (v76 != NULL) {
                    v77 = ((char *)((void *)this)) + 1952;
                    if ((uint8_t)((void * (*)(FD_ANYARGS))sub_145311e80)(v77, 32)   == 0) {
                        sub_1450703d0(v76, ((char *)((void *)this)) + 1532, 0);
                    } else {
                        sub_1452a2590(((struct s_1452a2590_0 *)(local_458)));
                        *(uint128_t *)local_458 = *(uint128_t *)v77;
                        *(uint64_u *)&local_458[13] = this->f0x7ad_64;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_440)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1976)));
                        *(uint64_u *)&local_440[24] = this->f0x7d0_64;
                        *(uint32_u *)&local_440[120] = 0xe4df46d5;
                        sub_140908a10(((struct s_140908a10_0 *)(local_2b8)), 0, 28, 1000, ((uint64_t)(local_458)), 1, 1);
                        sub_1452a2f40(v76, ((char *)((void *)this)) + 1532, ((struct s_1401013c0_1 *)(local_2b8)));
                        sub_1452a2430(local_130);
                        sub_1452a2430(local_2d0);
                    }
                }
            }
        }
    }
    v78 = this->f0x518_64;
    if ((v78 >> 51) & 1) {
        this->f0x518_64 = v78 & 0xfff7ffffffffffff;
    }
    sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        if ((uint32_t)sub_1409cc9a0(((struct s_1401f16c0_32 *)(this))) != 0) {
            if ((uint8_t)sub_1408c6c90(v1->f0x30_8, v1->f0x9c_32) == 0) {
                sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
            }
        }
        if ((this->f0x536_8 & 0x20) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        }
    }
    if (!v3) {
        if ((uint8_t)sub_1452fec40(this->f0xd0_32, ((struct class_146628a10 *)(this->f0x1e0_64)), 0) != 0) {
            if ((uint8_t)sub_143079080(((struct s_1401f16c0_32 *)(this)), v1->f0x9c_32) != 0) {
                sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
            }
        }
    }
    return 0;
}

void class_1463c0050::vf33(uint64_t a2, struct s_143066f50_2 *a3)
{
    struct s_140dcf0a0_2 *v1;
    uint64_t v2, v5, v8, v9, v10, v11, v12, v14, v15;
    uint32_t v3, v13, v16, v17;
    uint8_t v4, v7;
    struct s_143066f50_32 *v6;
    uint32_t local_2c;

    v1 = (struct s_140dcf0a0_2 *)this->f0x10_64;
    v2 = sub_143076250(this);
    if (a3 == NULL) {
        return;
    }
    v3 = a3->f0x10_32;
    v4 = 1;
    if (v3 == 72) {
        v5 = 224;
    } else {
        if (__builtin_expect(!!(v3 == 45), 0)) {
            v6 = (struct s_143066f50_32 *)a3->f0xb0_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v7 = 1;
                v6 = NULL;
                goto L_b18;
            }
            if ((v6->f0xd0_32 & 0x7ff) != 347) goto L_b11;
            v8 = sub_1408a62e0(this->f0x550_32);
            v9 = ((uint64_t)(sub_141a29480(v1, (uint8_t)v8, 0)));
            if (v9 == 0) {
                v4 = 1;
                goto L_b11;
            }
            if (__builtin_expect(!!((uint8_t)sub_145b61340(v6, ((void *)(v9))) == 0), 0)) {
                sub_140dcf0a0(&local_2c, ((void *)(v9)), v1);
                v10 = sub_141d0b750(v6, local_2c);
                if ((uint8_t)v10 == 0) {
                    v4 = 1;
                    goto L_b11;
                }
            }
            v11 = this->f0x530_64;
            if (((uint8_t)v11 & 8) != 0) {
                v4 = 1;
                goto L_b11;
            }
            v12 = v11 | 8;
            this->f0x530_64 = v12;
            v4 = 1;
            goto L_b11;
        }
        if (v3 != 10) {
            v7 = 1;
            v6 = NULL;
            goto L_b18;
        }
        v5 = 168;
    }
    v6 = ((struct s_143066f50_32 *)(*(ptr_u *)(((char *)((void *)a3)) + v5)));
    if (v6 == NULL) {
        v7 = 1;
        v6 = NULL;
        goto L_b18;
    }
L_b11:
    v13 = (int32_t)(v6->f0xd0_32 << 21) >> 21;
    if (v13 - 451 < 2) {
        v14 = sub_143076380(this, v6);
        v4 = (uint8_t)v14 ^ 1;
        v7 = 0;
    } else if (v13 == 354) {
        if (__builtin_expect(!!(v6->f0x550_32 == this->f0x550_32), 0)) {
            sub_145ed2720(((struct s_1401f16c0_32 *)(this)));
            v4 = 1;
            v7 = 0;
        } else {
            v7 = 0;
        }
    } else {
        if (v13 == 358) {
            v15 = sub_143076380(this, v6);
            v4 = (uint8_t)v15 ^ 1;
        }
        v7 = 0;
    }
L_b18:
    if (((uint32_t)this->f0x51b_16 & 0x2080) == 0) {
        if ((v4 & (this->f0x200_32 != 3)) == 0) {
            return;
        }
        if (v7 != 0) {
            sub_141cd6aa0(((void *)(this->f0x138_64)), this->f0x140_16, v1); return;
        }
        v16 = v6->f0xd0_32;
    } else {
        if (v7 != 0) {
            return;
        }
        v17 = v6->f0xd0_32;
        if (((this->f0xd0_32 ^ v17) & 0x3c000) != 0) {
            return;
        }
        if ((v4 & (this->f0x200_32 != 3)) == 0) {
            return;
        }
        v16 = v17;
    }
    if ((v16 & 0x7ff) != 72) {
        sub_141cd6aa0(((void *)(this->f0x138_64)), this->f0x140_16, v1); return;
    }
    sub_141a18f20(((struct class_1463c0918 *)(((char *)((void *)this)) + 296)), v1, 0, 0, 0, 0, 0);
    return;
}

int32_t class_1463c0050::vf35()
{
    return (uint32_t)((this->f0x51b_8 & 0x60) == 0) + 8;
}

int8_t class_1463c0050::vf81()
{
    struct s_143067170_32 *v1;

    v1 = (struct s_143067170_32 *)sub_1452feca0(((struct class_146628a10 *)(this->f0x1e0_64)));
    if (v1 != NULL) {
        v1 = (struct s_143067170_32 *)sub_1452fecb0(v1->f0x48_32, 12);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t class_1463c0050::vf83(struct class_1463ca1c0 *a2)
{
    uint64_t rbx;
    struct s_1430671b0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1430671b0_33 *v4, *v5;
    struct s_1430671b0_34 *v6;

    v1 = (struct s_1430671b0_32 *)this->f0x10_64;
    v2 = (a2 != NULL) & (v1 != NULL);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (struct s_1430671b0_33 *)this->f0x490_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
        if (this->f0x490_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v5 = (struct s_1430671b0_33 *)this->f0x490_64;
            if (v5 != NULL) {
                sub_1452dfd90(v5, ((char *)((void *)this)) + 1168);
            }
            this->f0x490_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v6 = (struct s_1430671b0_34 *)sub_144e371c0(v1->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x62_8 = 1;
    }
    sub_1454d6430(((char *)((void *)this)) + 1168, a2);
    return v3;
}

int8_t class_1463c0050::vf94()
{
    uint8_t v1, v7;
    struct s_143067260_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_143067260_33 *v6;

    v1 = this->f0x200_32 == 3;
    if (this->f0x850_8 != v1) {
        this->f0x850_8 = v1;
    }
    v2 = (struct s_143067260_32 *)this->f0x478_64;
    if (v2 == NULL || v2->f0x18_16 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2->f0x10_64;
    }
    if (this->f0x9a0_32 != v3) {
        this->f0x9a0_32 = v3;
    }
    v4 = this->f0xa48_64;
    if (this->f0x9b8_64 != v4) {
        this->f0x9b8_64 = v4;
    }
    v5 = this->f0xa50_64;
    if (this->f0x9d0_64 != v5) {
        this->f0x9d0_64 = v5;
    }
    v6 = (struct s_143067260_33 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0xed_8 & 1;
    }
    if (this->f0x9e8_8 != v7) {
        this->f0x9e8_8 = v7;
    }
    return v7;
}

uint64_t class_1463c0050::vf95()
{
    uint16_t v1;
    uint64_t v2, v5, v7;
    struct s_143067310_32 *v3, *v6;
    uint32_t v4, v9;
    void *v8;
    struct class_1463c0040 *v10;
    uint8_t v11;
    struct s_143067310_33 *v12;
    uint8_t local_68[76];

    if (((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) & 0xfffffff7) == 0) {
        if (this->f0x1e0_64 == 0) {
            v1 = *(uint16_u *)&g_14ab72ec0;
            if (v1 == 0) {
                v2 = 0;
            } else {
                v3 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
                v4 = this->f0x910_32;
                v5 = v1;
                v6 = v3;
                do {
                    v7 = v5 >> 1;
                    v8 = ((char *)((void *)v6)) + (v7 << 4);
                    v9 = *(uint32_u *)v8;
                    v5 = v9 >= v4 ? v7 : ~v7 + v5;
                    v6 = (struct s_143067310_32 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
                } while ((int64_t)v5 > 0);
                if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v1 << 4)) {
                    v2 = 0;
                } else if (v6->f0x0_32 != v4) {
                    v2 = 0;
                } else {
                    v2 = v6->f0x8_64;
                }
            }
            *(uint32_u *)&local_68[4] = 0;
            *(uint128_u *)&local_68[24] = 0;
            *(uint64_u *)&local_68[40] = 0;
            *(uint64_u *)&local_68[52] = 0xffffffffffffffff;
            *(uint32_u *)&local_68[60] = 256;
            *(uint8_t *)&local_68[64] = 1;
            *(uint64_u *)&local_68[68] = 0xbf800000;
            *(uint32_u *)local_68 = this->f0x8c8_32;
            *(uint64_u *)&local_68[16] = v2;
            *(uint32_u *)&local_68[8] = this->f0x940_32;
            *(uint32_u *)&local_68[48] = this->f0x550_32;
            v10 = (struct class_1463c0040 *)sub_144f97130(1664);
            ((struct class_1463c0040 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1413e6540_2 *)(local_68)));
            this->f0x1e0_64 = (uint64_t)v10;
            ((struct class_1463c0040 *)(v10))->sub_141dab110();
            v11 = (this->f0x838_8 << 2) | ((this->f0x820_8 << 1) | ((v10->f0x5a6_8 & 0xf8) | this->f0x808_8));
            v10->f0x5a6_8 = v11;
            if (this->f0x550_32 == 2) {
                v10->f0x5a6_8 = v11 | 8;
            }
        }
    }
    this->f0xa48_64 = this->f0x9b8_64;
    this->f0xa50_64 = this->f0x9d0_64;
    this->f0xa64_8 = 1;
    v12 = (struct s_143067310_33 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
    if (v12 == NULL || this->f0x9e8_8 != 1) {
        return (uint64_t)v12;
    }
    if ((v12->f0xed_8 & 1) == 0) {
        v12 = (struct s_143067310_33 *)sub_141a88c70(v12);
        if ((uint8_t)(uint64_t)v12 != 0) {
            v12 = (struct s_143067310_33 *)sub_140e14650(((void *)(this->f0x138_64)), this->f0x140_16);
            if (v12 != NULL) {
                return sub_1417bbfc0(((struct s_140551590_0 *)(v12)), 0);
            }
        }
    }
    return (uint64_t)v12;
}

int32_t class_1463c0050::vf118(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141b97dc0_0 *v2;

    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 > 9), 0)) {
            return 1;
        }
        v2 = (struct s_141b97dc0_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return sub_143067710(this, v2);
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_143067750(this, v2);
            }
            break;
        case 1:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            break;
        case 2:
            if (a3 == 0) {
                return sub_1430677f0(this);
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143067a50(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_143067e40(this);
            return 0;
        case 3:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            break;
        case 4:
            if (a3 == 0) {
                return sub_143067e70(this, v2);
            }
            if (a3 == 1) {
                sub_143068080(this);
                return 0;
            }
            break;
        case 5:
            if (a3 == 0) {
                sub_143068100(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_1430682e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            sub_1459d2ad0(this, v2);
            return 0;
        case 6:
            if (a3 == 0) {
                sub_141b97cf0(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_1430682e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1430682e0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 8:
            if (a3 == 0) {
                sub_143068380(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143068450(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_143068500(this, v2);
            return 0;
        case 9:
            if (a3 == 1) {
                return sub_141ff1600(this);
            }
            if (__builtin_expect(!!(a3 == 0), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141ff1650(this);
            return 0;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_143067710(struct class_1463c0050 *a1, struct s_143073750_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x502_8 & 4) == 0) {
        sub_1418d8dd0(((struct s_1401f16c0_32 *)(a1)), a2);
    }
    v1 = sub_143073750(a1, a2);
    sub_144ecf9b0();
    return v1;
}

int32_t sub_143067750(struct class_1463c0050 *a1, struct s_1430709c0_1 *a2)
{
    struct class_1463c0040 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_140d34a30(v1, ((uint64_t)a2 & 0xffffffffffffff00) | 1) != 0) {
        if ((a1->f0x502_8 & 4) != 0) {
            if ((uint8_t)sub_1405514e0(a1->f0x140_16) == 0) {
                if (__builtin_expect(!!(5.0f > a1->f0xd4_f32), 0)) {
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
                sub_1418d8dd0(((struct s_1401f16c0_32 *)(a1)), a2);
            }
        }
        sub_141325e20(a1);
        v2 = (uint32_t)sub_1430709c0(a1, a2);
        sub_144ecf9b0();
        return v2;
    }
    if (a1->f0xd4_f32 > 20.0f) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_1430677f0(struct class_1463c0050 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v14;
    uint32_t v2, v7, v13;
    struct class_1463c0040 *v3;
    struct s_1430677f0_32 *v6;
    bool v12;
    void *v15, *v16, *v17, *v24;
    struct s_1430677f0_33 *v18;
    struct s_141478580_3 *v19;
    uint128_t v20, v23;
    float v21, v22;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3f0_64;
    if (v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 0x6ae5, 0x41218e92);
        v2 = 1;
    } else {
        v3 = (struct class_1463c0040 *)a1->f0x1e0_64;
        if (v3 != NULL) {
            v4 = a1->f0x10_64;
            if (v4 != 0) {
                v5 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
                sub_1411c2fe0(a1, ((void *)(v4)), ((struct s_1401f16c0_34 *)(sub_145440e00(((struct class_146628a10 *)(v3)), ((void *)(v1))))), v5);
            }
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v7 = a1->f0x550_32;
            v8 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) break;
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (__builtin_expect(!!(v8 == v11), 0)) {
                    v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                    v14 = v6->f0x28_64 + v9;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
                    v15 = (void *)v6->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
                    if (v6->f0x18_64 != 0) {
                        sub_14004c030(v6, v16);
                    }
                    ((struct class_1463c04f0 *)((struct class_1463c04f0 *)v16))->ctor(a1->f0x3f0_64, a1->f0x424_32, *(uint32_u *)(a1->f0x1e0_64 + 144), 0, v7 == 2);
                    v17 = ((char *)(v16)) + 720;
                    *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfe) | ((*(uint8_t *)(a1->f0x1e0_64 + 1446) >> 2) & 1);
                    v18 = (struct s_1430677f0_33 *)a1->f0x3f0_64;
                    v19 = (struct s_141478580_3 *)sub_140fcd130(((void *)(a1->f0x1e0_64)));
                    v20 = sub_141478580(v18->f0x1a0_32, v18->f0x1a4_32, *(uint32_u *)(a1->f0x10_64 + 156), v19);
                    v21 = a1->f0x5bc_f32;
                    v22 = a1->f0x5dc_f32;
                    v23 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v21), 0, 32), (uint128_t)as_u32(f32_max_x86(v21, as_f32((uint32_t)v20))), v20);
                    if (v22 > 0.0f) {
                        *(float_u *)(((char *)(v16)) + 716) = f32_min_x86(1.0f, v22);
                        a1->f0x5dc_32 = 0xbf800000;
                    }
                    sub_141ff1da0(((struct s_140a60400_0 *)(v16)), v23);
                    if ((int8_t)a1->f0x519_8 < 0 || (a1->f0x533_8 & 1) != 0) {
                        v24 = ((char *)(v16)) + 722;
                        *(uint8_t *)v24 = *(uint8_t *)v24 | 0x30;
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
                    sub_1409cc560(a1, 1);
                    sub_14114e320(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    if (__builtin_expect(!!((int8_t)a1->f0x519_8 < 0), 0)) {
                        sub_145854e10(a1);
                        v2 = 0;
                    } else {
                        v2 = 0;
                    }
                    sub_144ecf9b0();
                    return v2;
                }
                v8 = v12 ? v8 : v11;
            }
            __trap("bp");
        }
        v2 = 1;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_143067a50(struct class_1463c0050 *a1, struct s_143067a50_1 *a2)
{
    uint16_t v1, v2, v14, v27;
    uint64_t v3, v5, v11, v15, v17, v19, v22, v24, v25;
    uint32_t v4, v6, v9;
    struct s_143067a50_1 *v7, *v10;
    struct s_143067a50_33 *v8;
    struct s_143067a50_32 *v12;
    uint32_t v13, v21, v26, v30;
    struct s_143067a50_34 *v16, *v18;
    void *v20, *v28;
    struct s_143067a50_35 *v23;
    struct s_143067a50_36 *v29;
    uint8_t local_158[40];
    uint8_t local_130;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x140_16;
    if ((uint8_t)sub_1405514e0(v1) != 0) {
        v2 = v1;
    } else if ((uint8_t)sub_1408c6c60(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v2 = v1;
    } else {
        a1->f0x2b9_8 = a1->f0x2b9_8 | 4;
        sub_1418d8dd0(((struct s_1401f16c0_32 *)(a1)), a2);
        v2 = a1->f0x140_16;
    }
    if ((uint8_t)sub_1405514e0(v2) != 0) {
        sub_141325e20(a1);
    }
    if (a1->f0x868_8 == 1) {
        if ((uint8_t)sub_143066090(((struct s_1402aadd0_37 *)(a1->f0x3f0_64)), (uint8_t)a1->f0x538_16) == 0) {
            a1->f0xca_8 = a1->f0xca_8 | 0x12;
            v3 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    v4 = a1->f0x68_32;
    if (v4 >= 1) {
        v5 = (int64_t)v4 + 1;
        v6 = 0;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 16)));
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                *(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 40) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        if (v6 != 0) {
            for (;;) {
                v8 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 32)));
                if ((v8->f0xd0_32 & 0x7ff) == 355) break;
                v9 = v8->f0x68_32;
                v6 = v6 - 1;
                if (v9 < 1) goto continue_b20;
                v10 = (struct s_143067a50_1 *)(uint64_t)((int64_t)v9 + 1);
                do {
                    v11 = *(uint64_u *)(((char *)((void *)v8)) + ((uint64_t)v10 << 3) + 16);
                    if (v11 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 40) = v11;
                        v6 = v6 + 1;
                    }
                    v10 = ((struct s_1400016d0_33 *)(((char *)((void *)v10)) - 1));
                } while ((uint64_t)v10 > 1);
            continue_b20:
                if (v6 == 0) goto L_b31;
            }
            if (a1->f0x880_8 == 1) {
                sub_14306cd20(v8);
                if (a1->f0x880_8 != 0) {
                    a1->f0x880_8 = 0;
                }
            }
            if (a1->f0x898_8 == 1) {
                sub_14306cd20(v8);
                v8->f0x2d0_8 = (a1->f0x8b0_8 << 4) | (v8->f0x2d0_8 & 0xe7) | 8;
                if (a1->f0x898_8 != 0) {
                    a1->f0x898_8 = 0;
                }
                if (a1->f0x8b0_8 != 0) {
                    a1->f0x8b0_8 = 0;
                }
            }
        }
    }
L_b31:
    v12 = (struct s_143067a50_32 *)a1->f0x3f0_64;
    if (v12 != NULL) {
        v13 = a1->f0x910_32;
        if (v13 != 0) {
            if (v12->f0x8_32 == v13) {
                if (a1->f0x9f0_8 == a1->f0x958_8) goto L_b43;
            }
            v14 = *(uint16_u *)&g_14ab72ec0;
            if (v14 == 0) {
                v15 = 0;
                a1->f0x408_64 = v15;
            } else {
                v16 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
                v17 = v14;
                v18 = v16;
                do {
                    v19 = v17 >> 1;
                    v20 = ((char *)((void *)v18)) + (v19 << 4);
                    v21 = *(uint32_u *)v20;
                    v17 = v21 >= v13 ? v19 : ~v19 + v17;
                    v18 = (struct s_143067a50_34 *)(v21 < v13 ? (uint64_t)v20 + 16 : (uint64_t)v18);
                } while ((int64_t)v17 > 0);
                if ((uint64_t)v18 == (uint64_t)v16 + ((uint32_t)v14 << 4)) {
                    v22 = 0;
                } else if (v18->f0x0_32 != v13) {
                    v22 = 0;
                } else {
                    v22 = v18->f0x8_64;
                }
                a1->f0x408_64 = v22;
            }
        }
    }
L_b43:
    if (a1->f0x408_64 == 0) {
        if ((uint8_t)sub_143066090(((struct s_1402aadd0_37 *)(v12)), (uint8_t)a1->f0x538_16) == 0) {
            if (a1->f0xd4_f32 > 0.1f) {
                a1->f0x2ec_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    } else {
        if ((uint8_t)sub_14306cd30(a1) != 0) {
            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), ((struct s_1401f16c0_34 *)(a1->f0x408_64)), 0, 0);
            if (a1->f0x928_32 != 0) {
                a1->f0x928_32 = 0;
            }
            a1->f0xca_8 = a1->f0xca_8 | 0x12;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0x408_64 = 0;
            sub_144ecf9b0(); return;
        }
        v23 = (struct s_143067a50_35 *)sub_144e371c0(a2->f0x9c_32);
        if (v23 != NULL) {
            (void)(atomic_xchg8((uint64_t)&v23->f0x62_8, 1));
        }
    }
    if ((a1->f0x519_8 & 0x10) != 0) {
        if ((uint8_t)sub_14306cea0(a1, a2) != 0) {
            v24 = a1->f0x518_64;
            if (((uint8_t)v24 & 4) == 0) {
                a1->f0x518_64 = v24 | 4;
            }
            if (a1->f0x928_32 != 0) {
                a1->f0x928_32 = 0;
            }
            ((struct class_1463c0050 *)(a1))->vf31();
            v3 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14306cd30(a1) != 0), 1)) {
            v25 = a1->f0x518_64;
            if (((uint8_t)v25 & 4) == 0) {
                a1->f0x518_64 = v25 | 4;
            }
            if (a1->f0x928_32 == 0) {
                v3 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
            a1->f0x928_32 = 0;
            v3 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    v26 = a1->f0x970_32;
    if (v26 != 0) {
        v28 = (void *)a1->f0x138_64;
        v27 = a1->f0x140_16;
        v29 = (struct s_143067a50_36 *)sub_140a09cc0(v28, v27);
        if (v29 != NULL) {
            sub_142bf8a90(v29->f0x9c_32, &local_130);
            if (v26 != ((uint32_t)local_130 & 0x7f)) {
                v30 = *(uint32_u *)(((char *)(sub_140a09cc0(v28, v27))) + 156);
                sub_1415267d0(v30, v26, 0);
            }
        }
    }
    if ((a1->f0xc8_8 & 4) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_1409cc560(a1, 0);
    sub_144ecf9b0(); return;
}

void sub_143067e40(struct class_1463c0050 *a1)
{
    uint8_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x9f0_8;
    if (v1 < a1->f0x958_8) {
        a1->f0x9f0_8 = v1 + 1;
    }
    sub_144ecf9b0(); return;
}

int32_t sub_143067e70(struct class_1463c0050 *a1, struct s_143067e70_1 *a2)
{
    uint32_t v1, v15;
    uint64_t v2, v10, v11, v12, v13, v16;
    struct s_143067e70_32 *v3;
    void *v4, *v17, *v18;
    struct s_143067e70_33 *v5;
    struct s_143067e70_34 *v6;
    struct s_143067e70_35 *v7;
    struct s_143067e70_36 *v8;
    struct s_143067e70_37 *v9;
    bool v14;
    uint8_t local_3d8[652];

    if (a1->f0x868_8 == 0) {
        a1->f0x868_8 = 1;
    }
    sub_14306af90(((struct s_1401f16c0_32 *)(a1)), 0);
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    if (v2 == 0) {
        return 1;
    }
    v3 = (struct s_143067e70_32 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (void *)(v2 + 5136);
    sub_141cd6aa0(((void *)(a1->f0x138_64)), a1->f0x140_16, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v4)), 1, 1) != 0) {
        v5 = (struct s_143067e70_33 *)v3->f0xb8_64;
        if (v5 != NULL) {
            v6 = (struct s_143067e70_34 *)v5->f0x20_64;
            if (v6 != NULL) {
                v7 = (struct s_143067e70_35 *)v6->f0x28_64;
                if (v7 != NULL) {
                    v8 = (struct s_143067e70_36 *)v7->f0x10_64;
                    if ((int8_t)v8->f0x351_8 >= 0 && v8->f0x30_32 != 3) goto L_143067f48;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v4)), 0, 1) == 0), 0)) {
        *(uint64_u *)local_3d8 = 0x300000002;
        *(uint32_u *)&local_3d8[8] = 0;
        *(uint8_t *)&local_3d8[12] = 0;
        *(uint16_u *)&local_3d8[13] = 257;
        *(uint32_u *)&local_3d8[15] = 0;
        *(uint16_u *)&local_3d8[19] = 0;
        *(uint128_u *)&local_3d8[24] = 0;
        *(uint64_u *)&local_3d8[40] = 0;
        sub_1457b85a0(((uint64_t)(((char *)((void *)v3)) + 16)), 0, ((struct s_140532b80_3 *)(local_3d8)));
    }
L_143067f48:
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
    if (*(uint8_t *)&local_3d8[624] == 0) {
        *(uint8_t *)&local_3d8[624] = 1;
    }
    if (*(uint32_u *)&local_3d8[648] != 35) {
        *(uint32_u *)&local_3d8[648] = 35;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (__builtin_expect(!!(v10 == v13), 0)) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v18))->ctor(((struct s_141416500_1 *)(local_3d8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            sub_14114e320(a1, a2);
            return 0;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_143068080(struct class_1463c0050 *a1)
{
    uint16_t v1;
    uint64_t v2;

    sub_14306bae0(a1);
    sub_141325e20(a1);
    v1 = a1->f0xca_16;
    if (((uint8_t)v1 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v2 = a1->f0x530_64;
    if ((v2 >> 43) & 1) {
        a1->f0x530_64 = v2 & 0xfffff7ffffffffff;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    a1->f0xca_16 = v1 | 0x10;
    sub_1414a06b0(((struct class_1463ca1c0 *)(a1))); return;
}

void sub_143068100(struct class_1463c0050 *a1, struct s_143068100_1 *a2)
{
    uint64_t v1, v3, v5, v6;
    struct s_143068100_32 *v2;
    struct s_141bd34a0_0 *v4;
    struct s_143068100_33 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140cdd990(((struct s_1401f16c0_32 *)(a1)), 1);
    sub_14306af90(((struct s_1401f16c0_32 *)(a1)), 0);
    a1->f0x220_64 = 0xffffffff00000000;
    v1 = a1->f0x518_64;
    if (((uint8_t)v1 & 0x84) != 0) {
        a1->f0x518_64 = v1 & 0xffffffffffffff7b;
    }
    a1->f0x2b8_8 = a1->f0x2b8_8 & 0x7f;
    if (a1->f0x910_32 != 0) {
        a1->f0x910_32 = 0;
    }
    v2 = (struct s_143068100_32 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if ((uint8_t)sub_14149f0f0(a2, v2, 0, a1->f0x77c_32, ((uint64_t)(a1))) != 0) {
        if ((int8_t)a1->f0x51b_8 >= 0) {
            if ((uint8_t)sub_14306b660(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b9;
        }
        v3 = a1->f0x530_64;
        if (!((v3 >> 9) & 1)) {
            a1->f0x530_64 = v3 | 0x200;
        }
    }
L_b9:
    if ((uint8_t)((struct class_1463c0040 *)(a1->f0x1e0_64))->sub_141ff18d0(a1->f0x3f0_64) != 0) {
        sub_141a30ed0(a1, a2, 0);
    }
    sub_14306b9c0(a1);
    sub_141ff18e0(a1, 1);
    if (v2 != NULL) {
        if ((a1->f0x531_8 & 2) != 0) {
            sub_141ff0bb0(v2, 0.75f, 0);
        } else {
            v4 = (struct s_141bd34a0_0 *)sub_1450da490(v2->f0x9c_32);
            if (v4 != NULL) {
                sub_141bd34a0(v4, 0, 1);
            }
        }
    }
    a1->f0x2f4_32 = 0;
    if ((a1->f0x519_8 & 0x20) != 0) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        a1->f0x2f4_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.061035156f) + 2000;
    }
    a1->f0x260_32 = 0;
    v7 = (struct s_143068100_33 *)sub_144fa1860(a2->f0x9c_32);
    if (v7 != NULL) {
        v7->f0xe4b_8 = v7->f0xe4b_8 & 0xef;
    }
    a1->f0x22c_64 = 0;
    a1->f0x2fc_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_1430682e0(struct class_1463c0050 *a1)
{
    uint32_t v1, v8;
    uint16_t v2;
    struct s_1430682e0_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    struct s_141ca3990_1 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x910_32;
    if (v1 == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_1430682e0_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == v1) {
        v9 = (struct s_141ca3990_1 *)v5->f0x8_64;
        if (v9 != NULL) {
            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v9, 0, 0);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}

void sub_143068380(struct class_1463c0050 *a1, struct s_143068380_1 *a2)
{
    uint64_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419be7e0(((struct s_1401f16c0_32 *)(a1)), a2->f0x9c_32) == 0) {
        v1 = a1->f0x530_64;
        if ((v1 >> 42) & 1) {
            a1->f0x530_64 = v1 & 0xfffffbffffffffff;
        }
        if (__builtin_expect(!!((a1->f0x51b_8 & 0x40) != 0), 0)) {
            sub_1457c2f00(((struct s_1401f16c0_32 *)(a1)));
        }
        a1->f0x22c_64 = 0;
        a1->f0x238_32 = 0;
        if (a1->f0x910_32 != 0) {
            a1->f0x910_32 = 0;
        }
        a1->f0x2bb_8 = a1->f0x2bb_8 & 0xf7;
        v2 = a1->f0x518_64;
        if ((v2 & 0x2080000000) != 0) {
            a1->f0x518_64 = v2 & 0xffffffdf7fffffff;
        }
    } else {
        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 12);
        ((void (*)(FD_ANYARGS))sub_1414a06b0)(a1, 12);
    }
    sub_144ecf9b0(); return;
}

void sub_143068450(struct class_1463c0050 *a1)
{
    uint32_t v1, v8;
    int16_t v2;
    struct s_143068450_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    struct s_141ca3990_1 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x910_32;
    if (v1 == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_143068450_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == v1) {
        v9 = (struct s_141ca3990_1 *)v5->f0x8_64;
        if (v9 != NULL) {
            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v9, 0, 0);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}

void sub_143068500(struct class_1463c0050 *a1, struct s_141cb71c0_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141cb71c0(a1, a2);
    sub_1459d2c00(((struct s_141b528c0_35 *)(a1)), 0);
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        v1 = a1->f0x530_64;
        if (!((v1 >> 42) & 1)) {
            a1->f0x530_64 = v1 | 0x40000000000;
        }
    }
    v2 = a1->f0x518_64;
    if ((v2 & 0x4000060000000) != 0) {
        a1->f0x518_64 = v2 & 0xfffbffff9fffffff;
    }
    v3 = a1->f0x530_64;
    if ((v3 & 0x20100000100) != 0) {
        a1->f0x530_64 = v3 & 0xfffffdfefffffeff;
    }
    sub_144ecf9b0(); return;
}

void sub_1430685c0(struct s_1430685c0_0 *a1, struct s_1430685c0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v13, v14, v16, v17, v22, v28, v29;
    uint8_t v2, v6, v9, v25;
    struct s_1430685c0_32 *v3;
    struct s_14114ebe0_0 *v5;
    uint64_t v7, v8, v15, v21;
    struct s_1430685c0_33 *v10;
    struct s_1430685c0_34 *v11;
    struct s_1430685c0_35 *v12;
    v256_t v18, v26, v27;
    uint128_t v19, v20;
    struct s_1458925a0_0 *v23;
    struct s_1430685c0_36 *v24;
    uint8_t local_29d[1];
    uint8_t local_29c[9];
    uint64_t local_290;
    uint8_t local_288[146];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[82];

    v1 = a1->f0x15c_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v2 = v3->f0x0_64 == 0;
        }
    }
    v5 = (struct s_14114ebe0_0 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
    if (v5 != NULL) {
        sub_14114ebe0(v5, a2, 0);
    }
    v6 = (uint8_t)sub_1415be500(a1);
    if (((v2 ^ 1) | v6) == 0) {
        if (__builtin_expect(!!(a1->f0x128_64 == 0), 0)) {
            sub_143068c20(a1);
        }
        a1->f0x209_8 = a1->f0x209_8 | 4;
    } else {
        v7 = a1->f0x208_64;
        v8 = v7 & 0xfffffffffffffbff;
        a1->f0x208_64 = v8;
        if (__builtin_expect(!!(!((v6 & ((uint8_t)(((uint32_t)v7 >> 20) & 1) | v2)) != 1)), 1)) {
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return;
            }
            v9 = a1->f0xfc_32;
            sub_140c40600(a1->f0xd0_64, v9, &local_290, (uint8_t)(((uint32_t)v7 >> 18) & 1));
            v10 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149251b18));
            if (v10->f0xc_32 == v10->f0x10_32) {
                return;
            }
            a1->f0x208_64 = v8 | 8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
            v13 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            v15 = local_290;
            v16 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v17 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000;
            *(uint32_u *)local_29c = v14;
            *(uint32_u *)&local_29c[4] = v17 | v16;
            *(uint8_t *)&local_29c[8] = a4;
            sub_14086e840(((struct s_14068de80_0 *)(local_288)), v15, 25);
            *(uint8_t *)&local_288[145] = *(uint8_t *)&local_288[145] | 2;
            v18 = *(v256_u *)(((char *)((void *)a2)) + 80);
            *(v256_u *)local_288 = *(v256_u *)(((char *)((void *)a2)) + 64);
            *(v256_u *)&local_288[16] = v18;
            v19 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_288[48] = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            if ((v9 & 8) != 0) {
                *(ptr_u *)local_e8 = local_29d;
                *(ptr_u *)&local_e8[8] = (void *)sub_140004380;
                *(ptr_u *)&local_e8[16] = (void *)sub_140004380;
                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                *(ptr_u *)local_108 = local_29c;
                *(ptr_u *)&local_108[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_108[8] = (void *)sub_143068d30;
                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                v21 = sub_1413ba650(a2, v15, local_288, 25, ((uint64_t)(local_108)), ((uint64_t)(local_e8)));
                if ((uint32_t)v21 != -1) {
                    a1->f0x158_32 = v21;
                    return;
                }
            } else {
                v22 = a1->f0x148_32;
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141473980)(v22, a1->f0x14c_32, 25)   != 0) {
                    sub_140019da0(v22, local_a8);
                    v23 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&g_14ab56d70));
                    *(ptr_u *)&local_128[8] = (void *)sub_140004380;
                    *(ptr_u *)local_128 = local_29d;
                    *(ptr_u *)&local_128[16] = (void *)sub_140004380;
                    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                    *(ptr_u *)&local_148[8] = (void *)sub_143068d30;
                    *(ptr_u *)local_148 = local_29c;
                    *(ptr_u *)&local_148[16] = (void *)sub_142c14400;
                    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                    if ((uint32_t)sub_1427ac990(v23, *(uint32_u *)local_a8, local_288, 25, 0, 0, ((uint64_t)(local_148)), ((uint64_t)(local_128)), ((uint64_t)(local_1a8)), 0, 0, 0) != -1) {
                        return;
                    }
                }
            }
            if ((uint8_t)a3 == 0) {
                *(ptr_u *)local_168 = local_29d;
                *(ptr_u *)&local_168[8] = (void *)sub_140004380;
                *(ptr_u *)&local_168[16] = (void *)sub_140004380;
                *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
                *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                *(ptr_u *)&local_168[24] = (void *)sub_140004380;
                *(ptr_u *)&local_188[8] = (void *)sub_143068d30;
                *(ptr_u *)local_188 = local_29c;
                *(ptr_u *)&local_188[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                v21 = sub_141276fa0(((struct s_141277140_1 *)(local_288)), local_188, local_168, local_1e8, ((uint64_t)(local_1c8)));
                a1->f0x158_32 = v21;
                return;
            }
            a1->f0x158_32 = 0xffffffff;
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
            v25 = (*(uint8_t *)&local_288[145] >> 1) & 1;
            v26 = *(v256_u *)local_288;
            v27 = *(v256_u *)&local_288[32];
            v28 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v29 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000;
            *(ptr_u *)local_c8 = local_a8;
            *(uint32_u *)local_a8 = v29 | v28;
            *(uint32_u *)&local_a8[4] = v14;
            *(uint64_u *)&local_a8[8] = v15;
            *(v256_u *)&local_a8[16] = v26;
            *(v256_u *)&local_a8[48] = v27;
            *(uint8_t *)&local_a8[80] = v25;
            *(uint8_t *)&local_a8[81] = a4;
            *(ptr_u *)&local_c8[8] = (void *)sub_143068df0;
            *(ptr_u *)&local_c8[16] = (void *)sub_143068fe0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
        } else {
            if (v2 == 0) {
                if ((uint8_t)sub_141db72d0(a1) != 0) {
                    sub_1411e24b0(a1, 0); return;
                }
            }
        }
    }
    return;
}

int32_t sub_143068b00(struct class_1463c0050 *a1, struct s_143068b00_1 *a2, struct s_143068b00_2 *a3)
{
    uint32_t v1;
    struct s_143068b00_32 *v2;
    struct s_1454c5750_0 *v3;
    struct s_143068b00_33 *v4;
    uint64_t v5;
    struct s_143068b00_34 *v6;
    struct s_143068b00_35 *v7;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14149f750(v1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405580e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_143068b00_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1454c5750_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143068b00_33 *)sub_1454c5750(v3);
    if (v4 == NULL || ((uint32_t)v4->f0x38_16 & 0x75c) == 0) {
        return 0;
    }
    if (a3 == NULL) {
        v5 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1452fecb0(a3->f0x48_32, 67) != 0), 0)) {
            return 1;
        }
        v5 = 1;
    }
    v6 = (struct s_143068b00_34 *)sub_140558120(a2->f0x9c_32, 1);
    if ((((void *)v6 == a1) | (v6 == NULL)) == 0) {
        v7 = (struct s_143068b00_35 *)sub_145440e00(((struct class_146628a10 *)(v6->f0x1e0_64)), ((void *)(v6->f0x3f0_64)));
        if (v7 != NULL) {
            if ((uint8_t)sub_1452fecb0(v7->f0x48_32, 67) != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_143068c00(struct s_143068c00_0 *a1, uint32_t a2)
{
    a1->f0x268_32 = *(uint32_u *)&g_14abbef40 < a2 ? a2 : 0;
    return;
}

void sub_143068c20(struct s_143068c20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    uint8_t v5;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0xfc_32;
    v2 = a1->f0xd0_64;
    sub_140c40600(v2, (uint8_t)v1, &local_88, 0);
    v3 = a1->f0x148_32;
    if ((uint8_t)sub_141473980(v3, a1->f0x14c_32) == 0) {
        v4 = local_88;
        if (v4 == 0) {
            v5 = v1;
        } else {
            sub_14306ade0(v4, ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 296)));
            v2 = a1->f0xd0_64;
            v5 = a1->f0xfc_32;
        }
        sub_140c40600(v2, v5, local_78, 1);
        v6 = *(uint64_u *)local_78;
        if (v6 != 0) {
            sub_14306ade0(v6, ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 312)));
        }
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_140019da0(v3, &local_7c);
        sub_142797850(((struct s_14001b020_1 *)(local_78)), local_7c, 2, 1, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
        a1->f0x154_32 = *(uint32_u *)&local_78[8];
        a1->f0x14c_64 = *(uint64_u *)local_78;
    }
    return;
}

void sub_143068d30(struct s_143068d30_0 *a1, uint32_t a2, struct s_143069020_2 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v12, v13;
    struct s_143068d30_32 *v2;
    void *v6, *v9;
    uint8_t v7;
    struct s_143069020_3 *v10;
    struct s_143068d30_33 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x8_8;
    v8 = a1->f0x0_32;
    v9 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (v8 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v8 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_143069020_3 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    sub_143069020(((struct s_140551590_0 *)(v9)), a2, a3, v10, 0, v7);
    return;
}

void sub_143068df0(struct s_143068df0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v14, v17, v18;
    struct s_143068df0_32 *v2;
    void *v6, *v7;
    v256_t v8;
    struct s_143069020_2 *v9;
    uint8_t v11, v12, v13;
    struct s_143069020_3 *v15;
    struct s_143068df0_33 *v16;
    uint32_t local_158;
    uint8_t local_154[9];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[146];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_14086e840(((struct s_14068de80_0 *)(local_c8)), a1->f0x8_64, 25);
    v8 = *(v256_u *)(((char *)((void *)a1)) + 48);
    *(v256_u *)local_c8 = *(v256_u *)(((char *)((void *)a1)) + 16);
    *(v256_u *)&local_c8[32] = v8;
    *(uint8_t *)&local_c8[145] = (*(uint8_t *)&local_c8[145] & 0xfd) | (a1->f0x50_8 << 1);
    v9 = (struct s_143069020_2 *)sub_140343680(((struct s_14068de80_0 *)(local_c8)));
    if (v9 == NULL) {
        v10 = a1->f0x4_32;
        *(uint32_u *)local_154 = v10;
        *(uint32_u *)&local_154[4] = a1->f0x0_32;
        local_158 = v10;
        *(ptr_u *)local_e8 = &local_158;
        v11 = a1->f0x51_8;
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_154[8] = v11;
        *(ptr_u *)&local_e8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_e8[8] = (void *)sub_140004380;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        *(ptr_u *)local_108 = local_154;
        *(ptr_u *)&local_108[8] = (void *)sub_143068d30;
        *(ptr_u *)&local_108[16] = (void *)sub_142c14400;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        *(uint32_u *)(((char *)(v7)) + 344) = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_c8)), local_108, local_e8, local_148, ((uint64_t)(local_128)));
    } else {
        v12 = a1->f0x51_8;
        v13 = *(uint8_t *)&local_c8[145];
        v14 = a1->f0x4_32;
        if (v14 == 0x1ffff) {
            v15 = NULL;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = v14 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) {
                v15 = NULL;
            } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                v15 = NULL;
            } else {
                v15 = (struct s_143069020_3 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
            }
        }
        sub_143069020(((struct s_140551590_0 *)(v7)), 0xffffffff, v9, v15, (v13 & 2) >> 1, v12);
    }
    return;
}

void sub_143068fe0(struct s_143068fe0_0 *a1, struct s_143068fe0_1 *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 8);
        v2 = *(v256_u *)(((char *)((void *)a2)) + 50);
        *(v256_u *)(((char *)((void *)a1)) + 40) = *(v256_u *)(((char *)((void *)a2)) + 40);
        *(v256_u *)(((char *)((void *)a1)) + 8) = v1;
        *(v256_u *)(((char *)((void *)a1)) + 50) = v2;
    }
    return;
}

void sub_143069020(struct s_143069020_0 *a1, uint32_t a2, struct s_143069020_2 *a3, struct s_143069020_3 *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v4, v6, v8, v10, v12, v21, v31, v33, v34, v37, v41, v43, v47, v52, v56, v57, v58, v61,
        v63, v65, v66, v70, v71, v75, v76, v77, v85, v88, v89, v92, v99, v100, v102, v103, v104, v106,
        v111, v112, v120, v123, v126, v133, v138, v139, v140, v146, v149;
    uint64_t v2, v5, v23, v24, v29, v30, v40, v45, v54, v60, v73, v80, v91, v94, v108, v113, v124, v125,
        v128, v134, v136, v142, v148, v150, v151;
    struct s_143069020_33 *v3;
    bool v7, v9, v14, v18, v129;
    uint64_t v11, v13, v15, v16, v17;
    int32_t v19, v38;
    struct s_143069020_35 *v20;
    void *v22, *v27, *v35, *v55, *v67, *v68, *v81, *v109, *v117, *v137, *v143;
    uint8_t v25, v42, v72, v74, v82, v83, v84, v86, v87, v93, v97, v98, v101, v110, v118, v121;
    struct s_143069020_34 *v26;
    uint128_t v28, v116;
    struct s_143069020_36 *v32;
    struct s_143069020_37 *v36;
    struct s_143ae4830_0 *v39;
    struct s_143069020_39 *v44;
    struct s_143069020_38 *v46;
    struct s_143069020_40 *v48;
    struct s_143069020_41 *v49;
    uint16_t v50, v131;
    struct s_143069020_42 *v51, *v53;
    struct s_143069020_43 *v59;
    struct s_143069020_45 *v62;
    struct s_143069020_46 *v64;
    struct s_143069020_47 *v69;
    struct s_143069020_67 *v78;
    struct s_143069020_49 *v79;
    struct s_143069020_50 *v90;
    struct s_143069020_51 *v95;
    int16_t v96;
    struct s_143069020_63 *v105;
    struct s_143069020_52 *v107;
    struct s_143069020_53 *v114;
    struct s_1424b1650_0 *v115;
    struct s_143069020_54 *v119;
    struct s_143069020_55 *v122;
    struct s_143069020_59 *v127;
    struct s_143069020_60 *v130;
    struct s_143069020_61 *v132, *v135;
    struct s_143069020_64 *v141;
    struct s_143069020_62 *v144;
    struct s_143069020_65 *v145;
    struct s_143069020_66 *v147;
    uint8_t local_c4[4];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[17];
    uint8_t local_90[32];
    uint64_t local_70;
    uint8_t local_68[32];

    if (((a3 == NULL) | (a4 == NULL)) != 0) {
        v1 = a2;
    } else {
        v2 = a4->f0xa0_32;
        local_b8 = (uint64_t)a4;
        local_b0 = a2;
        sub_14509c0b0(a3, v2, 0, 0);
        v3 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aae3868));
        v4 = v3->f0x0_32;
        for (;;) {
            v5 = v4;
            if ((v4 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)v3, v4, v4 + 1);
                v7 = v4 == v6;
                if (v4 == v6) break;
                v4 = v7 ? v5 : (uint64_t)v6;
            } else {
                v8 = atomic_cas32((uint64_t)v3, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v5 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = v3->f0x8_64;
                    v12 = v10;
                    for (;;) {
                        if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                            pause();
                            v11 = v3->f0x8_64;
                        } else {
                            v13 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b18;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = v3->f0x8_64;
                do {
                    *(uint64_u *)local_90 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 8, 1, local_90) != 0) goto L_b18;
                    }
                    v17 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_90 != (uint64_t)v16);
            L_b18:
                v4 = v5;
            }
        }
        v19 = local_b0;
        v20 = (struct s_143069020_35 *)local_b8;
        if (v19 >= 0) {
            v21 = v3->f0x1c_32;
            if (__builtin_expect(!!(v21 != 0), 1)) {
                v22 = (void *)v3->f0x20_64;
                v23 = 0;
                do {
                    if (*(uint32_u *)*(uint64_u *)(((char *)(v22)) + (v23 << 3)) != (uint32_t)v19) goto continue_14306916d;
                    v24 = *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v23 << 3));
                    sub_140323580(v3);
                    if (v24 == 0) goto L_b24;
                    v25 = ((*(uint8_t *)(v24 + 1233) & 2) >> 1) | a5;
                    goto L_b201;
                continue_14306916d:
                    v23 = v23 + 1;
                } while (v21 != v23);
            }
        }
        sub_140323580(v3);
        v24 = 0xffffffff00000000;
    L_b24:
        v25 = a5;
    L_b201:
        if (v25 == 0) {
            v26 = ((struct s_141312a20_38 *)(((char *)((void *)v3)) + 8));
        } else {
            sub_1406e2d90(a3, 0);
            if ((uint8_t)sub_144e238f0(v20->f0x9c_32) == 0) {
                v26 = ((struct s_141312a20_38 *)(((char *)((void *)v3)) + 8));
            } else {
                v27 = (void *)sub_144d9fa40(a3->f0x9c_32);
                if (v27 == NULL) {
                    v26 = ((struct s_141312a20_38 *)(((char *)((void *)v3)) + 8));
                } else {
                    v26 = ((struct s_141312a20_38 *)(((char *)((void *)a1)) + 392));
                    local_70 = (uint64_t)sub_14306a150;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_90)), a1, 0, &local_70, 8);
                    v20 = (struct s_143069020_35 *)local_b8;
                    *(ptr_u *)&local_90[24] = (void *)sub_1403b4dc0;
                    v28 = *(uint128_u *)local_90;
                    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_90[24];
                    v29 = *(uint64_u *)&local_90[16];
                    *(uint64_u *)&local_68[16] = v29;
                    *(uint128_u *)local_68 = v28;
                    sub_1403dbda0(v26, local_68);
                    sub_1403dbdb0(v27, ((struct class_1463b6720 *)(v26)), 0, 0);
                }
            }
        }
        v30 = a1->f0x208_64;
        if ((v30 >> 20) & 1) {
            v30 = v30 & 0xffffffffffefffff;
            a1->f0x208_64 = v30;
            v31 = a1->f0x15c_32;
            if (v31 != 0x1ffff) {
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v33 = v31 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                if ((~v34 & v32->f0x30_32) == 0) {
                    if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                        v35 = (void *)v32->f0x0_64;
                        if (v35 != NULL) {
                            sub_14176b370(((struct class_1462e6510 *)(((char *)(v35)) + v33 * v32->f0x8_32)), v20, 0);
                            sub_1418d1ff0(a1, v20, 0, 0);
                            v30 = a1->f0x208_64;
                        }
                    }
                }
            }
        }
        a3->f0x94_8 = a3->f0x94_8 | 0x80;
        if ((v30 >> 19) & 1) {
            a3->f0x90_8 = 255;
            v30 = v30 & 0xfffffffffff7ffff;
        }
        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v37 = (uint32_t)(((uint64_t)a3 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        a1->f0x15c_32 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
        a1->f0x170_32 = 3;
        a1->f0x208_64 = v30 & 0xfffffffffffffff7;
        if ((a1->f0xfc_8 & 8) != 0) {
            sub_141216410(v20, a3);
            sub_140369840(v20, ((struct s_140369840_1 *)(a3)), 1, 0);
        } else {
            v38 = a1->f0x270_32;
            if (v38 < 0) {
                sub_141216470(v20, a3);
                a1->f0x270_32 = (uint32_t)a3->f0xb7_8 & 0x7f;
            } else {
                sub_145290d30(a3, (uint32_t)v38);
            }
        }
        v39 = (struct s_143ae4830_0 *)sub_1405e5f00(a3->f0x9c_32);
        if (v39 != NULL) {
            sub_143ae4830(v39, v20);
        }
        v40 = a1->f0x208_64;
        if (!((v40 >> 17) & 1)) {
            if ((uint8_t)sub_14059ee00(a3) == 0) goto L_b66;
            v40 = a1->f0x208_64;
        }
        a1->f0x208_64 = v40 & 0xfffffffffffdffff;
        v41 = v20->f0x9c_32;
        if ((uint8_t)sub_144e52860(v41) != 0) {
            v42 = 1;
        } else {
            v42 = (uint8_t)sub_144e725b0(v41);
        }
        v43 = a3->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v43) == 0) {
            v44 = (struct s_143069020_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
            if (v44 != NULL) {
                v45 = v44->f0x70_64;
                v26 = (struct s_143069020_34 *)(((uint64_t)v44 + 31) & 0xfffffffffffffff0);
                if (v45 != 0) {
                    ((fn_t)v45)(v26);
                }
                if (v26 != NULL) {
                    v26->f0x0_8 = v42;
                    v26->f0x8_64 = (uint64_t)a3;
                }
                v44->f0x60_64 = (uint64_t)sub_14306a330;
                v44->f0x68_64 = (uint64_t)sub_1408d04c0;
                v44->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v46 = (struct s_143069020_38 *)sub_140a0aa60(v43);
            if (v46->f0x2a8_8 == 0) {
                v46->f0x2a8_8 = 1;
            }
            if (v42 != 0) {
                v46->f0x2b0_8 = 1;
            }
            v47 = v46->f0x180_32;
            if (!((v47 >> 23) & 1)) {
                v46->f0x180_32 = v47 | 0x800000;
                if ((v46->f0x198_64 | v46->f0x188_64) != 0) {
                    ((fn_t)v46->f0x1a0_64)(((char *)((void *)v46)) + 392, 23);
                }
            }
        }
        if ((uint8_t)sub_1451a3820(a3->f0x9c_32) == 0) {
            a1->f0x20a_8 = a1->f0x20a_8 | 0x40;
            a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
        }
    L_b66:
        v48 = (struct s_143069020_40 *)sub_144f3e9a0(v20->f0x9c_32, 0, 0xffffffff);
        if (v48 != NULL) {
            v49 = (struct s_143069020_41 *)sub_145440e00(((struct class_146628a10 *)(v48->f0x1e0_64)), ((void *)(v48->f0x3f0_64)));
            if (v49 != NULL) {
                v50 = *(uint16_u *)&g_14929bba8;
                if (v50 != 0) {
                    v51 = ((struct s_1403aba90_35 *)(*(ptr_u *)&g_14929bba0));
                    v52 = v49->f0x48_32;
                    v24 = v50;
                    v53 = v51;
                    do {
                        v54 = v24 >> 1;
                        v55 = ((char *)((void *)v53)) + v54 * 72;
                        v56 = *(uint32_u *)v55;
                        v24 = v56 >= v52 ? v54 : ~v54 + v24;
                        v53 = (struct s_143069020_42 *)(v56 < v52 ? (uint64_t)v55 + 72 : (uint64_t)v53);
                    } while ((int64_t)v24 > 0);
                    if ((uint64_t)v53 != (uint64_t)v51 + (uint64_t)v50 * 72 && v53->f0x0_32 == v52) {
                        v57 = v53->f0x24_32;
                        if (v57 != 0) {
                            v58 = a3->f0x9c_32;
                            if ((uint8_t)sub_1451a3820(v58) == 0) {
                                v59 = (struct s_143069020_43 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                                if (v59 != NULL) {
                                    v60 = v59->f0x70_64;
                                    v26 = (struct s_143069020_34 *)(((uint64_t)v59 + 31) & 0xfffffffffffffff0);
                                    if (v60 != 0) {
                                        ((fn_t)v60)(v26);
                                    }
                                    if (v26 != NULL) {
                                        v26->f0x0_32 = v57;
                                        v26->f0x8_64 = (uint64_t)a3;
                                    }
                                    v59->f0x60_64 = (uint64_t)sub_14306a3c0;
                                    v59->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v59->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                sub_1440cff60(((struct s_141312a20_38 *)(sub_140a0aa60(v58))), v57);
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((int8_t)a1->f0xfc_8 <= -1), 1)) {
            v61 = *(uint32_u *)(local_b8 + 156);
            v62 = (struct s_143069020_45 *)sub_144f3e9a0(v61, 0, 0xffffffff);
            if (v62 != NULL) {
                v26 = (struct s_143069020_34 *)sub_140a09d30(((void *)(v62->f0x138_64)), v62->f0x140_16, 1);
                if ((((void *)v26 == a1) | (v26 == NULL)) == 0) {
                    v63 = v26->f0x15c_32;
                    if (v63 != 0x1ffff) {
                        v64 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v65 = v63 & 0x1ffff;
                        v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                        if ((~v66 & v64->f0x30_32) == 0) {
                            if ((v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                                v67 = (void *)v64->f0x0_64;
                                if (v67 != NULL) {
                                    v68 = ((char *)(v67)) + v65 * v64->f0x8_32;
                                    v69 = (struct s_143069020_47 *)sub_144fa4e80(*(uint32_u *)(((char *)(v68)) + 156));
                                    if (v69 != NULL) {
                                        v70 = v69->f0x258_32;
                                        v71 = v69->f0x278_32;
                                        v72 = v69->f0x290_8;
                                        *(uint32_u *)local_c4 = v69->f0x270_32;
                                        *(uint8_t *)local_c0 = (uint8_t)sub_14059e9a0(v71, v72, 0);
                                        v73 = sub_14059ee00(((struct s_1400016d0_33 *)(v68)));
                                        v74 = 1;
                                        if (v69->f0x2b0_8 == 0) {
                                            v75 = *(uint32_u *)(local_b8 + 156);
                                            if (__builtin_expect(!!((uint8_t)sub_144e52860(v75) == 0), 0)) {
                                                v74 = (uint8_t)sub_144e725b0(v75);
                                            }
                                        }
                                        v76 = a3->f0x9c_32;
                                        v77 = v69->f0x278_32;
                                        if ((uint8_t)sub_1451a3820(v76) != 0) {
                                            v78 = (struct s_143069020_67 *)sub_140a0aa60(v76);
                                            sub_1440cff60(v78, *(uint32_u *)local_c4);
                                            sub_1440cff70(v78, v70);
                                            sub_141b1cda0(v78, *(uint8_t *)local_c0);
                                            if (v78->f0x2a8_8 != (uint8_t)v73) {
                                                v78->f0x2a8_8 = v73;
                                            }
                                            sub_145f02ec0(v78, v77);
                                            if (v74 == 0) {
                                                v26 = (struct s_143069020_34 *)(uint64_t)v77;
                                                goto L_b111;
                                            }
                                            v78->f0x2b0_8 = 1;
                                            v26 = (struct s_143069020_34 *)(uint64_t)v77;
                                            goto L_b111;
                                        }
                                        v79 = (struct s_143069020_49 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                                        if (v79 == NULL) {
                                            v26 = (struct s_143069020_34 *)(uint64_t)v77;
                                            goto L_b111;
                                        }
                                        v80 = v79->f0x70_64;
                                        v81 = (void *)(((uint64_t)v79 + 31) & 0xfffffffffffffff0);
                                        if (v80 != 0) {
                                            ((fn_t)v80)(v81);
                                        }
                                        if (v81 != NULL) {
                                            v82 = *(uint8_t *)local_c0;
                                            *(uint32_u *)v81 = *(uint32_u *)local_c4;
                                            *(uint32_u *)(((char *)(v81)) + 4) = v70;
                                            *(uint8_t *)(((char *)(v81)) + 8) = v82;
                                            *(uint8_t *)(((char *)(v81)) + 9) = v73;
                                            *(uint8_t *)(((char *)(v81)) + 10) = v74;
                                            *(uint32_u *)(((char *)(v81)) + 12) = v77;
                                            *(ptr_u *)(((char *)(v81)) + 16) = a3;
                                        }
                                        v79->f0x60_64 = (uint64_t)sub_14306a400;
                                        v79->f0x68_64 = (uint64_t)sub_141b7b630;
                                        v79->f0x70_64 = (uint64_t)sub_140004380;
                                        v26 = (struct s_143069020_34 *)(uint64_t)v77;
                                        goto L_b111;
                                    }
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!((int8_t)v26->f0x209_8 <= -1), 1)) {
                        v83 = v26->f0xa8_8;
                        v85 = v26->f0x68_32;
                        v84 = v26->f0x88_8;
                        v86 = v26->f0xa0_8;
                        v87 = 1;
                        *(uint32_u *)local_c4 = v26->f0x50_32;
                        *(uint8_t *)local_c0 = v84;
                        if (v83 == 0) {
                            if ((uint8_t)sub_144e52860(v61) == 0) {
                                v87 = (uint8_t)sub_144e725b0(v61);
                            }
                        }
                        v88 = a3->f0x9c_32;
                        v89 = v26->f0x70_32;
                        if (__builtin_expect(!!((uint8_t)sub_1451a3820(v88) != 0), 0)) {
                            v26 = (struct s_143069020_34 *)sub_140a0aa60(v88);
                            sub_1440cff60(v26, v85);
                            sub_1440cff70(v26, *(uint32_u *)local_c4);
                            sub_141b1cda0(v26, *(uint8_t *)local_c0);
                            if (v26->f0x2a8_8 != v86) {
                                v26->f0x2a8_8 = v86;
                            }
                            sub_145f02ec0(v26, v89);
                            if (v87 != 0) {
                                v26->f0x2b0_8 = 1;
                            }
                        } else {
                            v90 = (struct s_143069020_50 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                            if (v90 != NULL) {
                                v91 = v90->f0x70_64;
                                v26 = (struct s_143069020_34 *)(((uint64_t)v90 + 31) & 0xfffffffffffffff0);
                                if (v91 != 0) {
                                    ((fn_t)v91)(v26);
                                }
                                if (v26 != NULL) {
                                    v92 = *(uint32_u *)local_c4;
                                    v93 = *(uint8_t *)local_c0;
                                    v26->f0x0_32 = v85;
                                    v26->f0x8_8 = v93;
                                    v26->f0x4_32 = v92;
                                    v26->f0x9_8 = v86;
                                    v26->f0xa_8 = v87;
                                    v26->f0xc_32 = v89;
                                    v26->f0x10_64 = (uint64_t)a3;
                                }
                                v90->f0x60_64 = (uint64_t)sub_14306a400;
                                v90->f0x68_64 = (uint64_t)sub_141b7b630;
                                v90->f0x70_64 = (uint64_t)sub_140004380;
                            }
                        }
                    }
                }
            }
        }
    L_b111:
        v94 = a1->f0x208_64;
        v95 = (struct s_143069020_51 *)local_b8;
        if ((int16_t)v94 > -1) {
            v96 = v94;
            v1 = local_b0;
        } else {
            *(uint64_u *)local_c0 = v94;
            v97 = 1;
            a1->f0x208_64 = v94 & 0xffffffffffff7fff;
            v98 = a1->f0xa8_8;
            v99 = a1->f0x68_32;
            v100 = a1->f0x50_32;
            v101 = a1->f0xa0_8;
            *(uint8_t *)local_c4 = a1->f0x88_8;
            local_a8 = v99;
            if (v98 == 0) {
                v102 = v95->f0x9c_32;
                if ((uint8_t)sub_144e52860(v102) == 0) {
                    v97 = (uint8_t)sub_144e725b0(v102);
                }
            }
            v103 = a3->f0x9c_32;
            v104 = a1->f0xb0_32;
            local_ac = a1->f0x70_32;
            if (__builtin_expect(!!((uint8_t)sub_1451a3820(v103) != 0), 0)) {
                v105 = (struct s_143069020_63 *)sub_140a0aa60(v103);
                if (v104 != 0) {
                    sub_1440ce5d0(v105, v104);
                }
                sub_1440cff60(v105, local_a8);
                sub_1440cff70(v105, v100);
                sub_141b1cda0(v105, *(uint8_t *)local_c4);
                if (v105->f0x2a8_8 != v101) {
                    v105->f0x2a8_8 = v101;
                }
                sub_145f02ec0(v105, local_ac);
                if (v97 == 0) {
                    v106 = v100;
                } else {
                    v105->f0x2b0_8 = 1;
                    v106 = v100;
                }
            } else {
                v107 = (struct s_143069020_52 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                if (__builtin_expect(!!(v107 == NULL), 0)) {
                    v106 = v100;
                } else {
                    v108 = v107->f0x70_64;
                    v109 = (void *)(((uint64_t)v107 + 31) & 0xfffffffffffffff0);
                    if (v108 != 0) {
                        ((fn_t)v108)(v109);
                    }
                    if (v109 != NULL) {
                        v110 = *(uint8_t *)local_c4;
                        v111 = local_ac;
                        *(uint32_u *)v109 = local_a8;
                        *(uint32_u *)(((char *)(v109)) + 4) = v100;
                        *(uint8_t *)(((char *)(v109)) + 8) = v110;
                        *(uint8_t *)(((char *)(v109)) + 9) = v101;
                        *(uint8_t *)(((char *)(v109)) + 10) = v97;
                        *(uint32_u *)(((char *)(v109)) + 12) = v111;
                        *(uint32_u *)(((char *)(v109)) + 16) = v104;
                        *(ptr_u *)(((char *)(v109)) + 24) = a3;
                    }
                    v107->f0x60_64 = (uint64_t)sub_14306a480;
                    v107->f0x68_64 = (uint64_t)sub_1403a85f0;
                    v107->f0x70_64 = (uint64_t)sub_140004380;
                    v106 = v100;
                }
            }
            v95 = (struct s_143069020_51 *)local_b8;
            v112 = v95->f0x9c_32;
            v113 = sub_140e21510(v112);
            v96 = *(uint64_u *)local_c0;
            v1 = local_b0;
            if (((v106 == 0) | ((uint8_t)v113 ^ 1)) == 0) {
                v114 = (struct s_143069020_53 *)sub_144f3e9a0(v112, 0, 0xffffffff);
                if (v114 == NULL) {
                    v115 = NULL;
                } else {
                    v115 = (struct s_1424b1650_0 *)sub_145440e00(((struct class_146628a10 *)(v114->f0x1e0_64)), ((void *)(v114->f0x3f0_64)));
                }
                ((float (*)(FD_ANYARGS))sub_141a85970)(v95, v115, v106,   &v116);
                a1->f0x274_f32 = 1.0f - as_f32((uint32_t)v116);
            }
            v117 = ((char *)((void *)a1)) + 16;
            if ((uint8_t)sub_1451a3820(a3->f0x9c_32) == 0) {
                a1->f0x20a_8 = a1->f0x20a_8 | 0x40;
                a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
            }
            a1->f0xb0_32 = 0;
            sub_14136cc60(((struct s_14136cc60_0 *)(v117)));
            v94 = a1->f0x208_64;
        }
        if ((v94 >> 16) & 1) {
            v118 = v95->f0x30_8;
            v119 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v118 << 3))));
            v120 = (uint32_t)(((uint64_t)v95 - v119->f0x0_64) / v119->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_a4 = (((uint32_t)v118 & 0x1f) << 17) | v120 | ((*(uint32_u *)(v119->f0x28_64 + ((uint64_t)v120 << 2)) << 5) & 0xffc00000);
            v121 = a3->f0x30_8;
            v122 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v121 << 3))));
            v123 = (uint32_t)(((uint64_t)a3 - v122->f0x0_64) / v122->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_a4[4] = (((uint32_t)v121 & 0x1f) << 17) | v123 | ((*(uint32_u *)(v122->f0x28_64 + ((uint64_t)v123 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_a4[8] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v124 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v125 = *(uint64_u *)v124;
            if (v125 == 0) {
                *(uint8_t *)&local_a4[12] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v125 = *(uint64_u *)v124;
            }
            if (v125 == 0) {
                *(uint8_t *)&local_a4[13] = 0;
            }
            *(uint16_u *)&local_a4[14] = 1;
            *(uint8_t *)&local_a4[16] = 1;
            sub_1418175e0(((struct s_1418175e0_0 *)(local_a4)));
        }
        v126 = v95->f0x9c_32;
        v127 = (struct s_143069020_59 *)sub_144f3e9a0(v126, 0, 0xffffffff);
        v128 = sub_144da28f0(v126);
        v129 = v127 == NULL;
        if (__builtin_expect(!!((v129 | ((uint8_t)v128 ^ 1)) == 0), 1)) {
            v130 = (struct s_143069020_60 *)sub_145440e00(((struct class_146628a10 *)(v127->f0x1e0_64)), ((void *)(v127->f0x3f0_64)));
            if (v130 != NULL) {
                v131 = *(uint16_u *)&g_14929bba8;
                if (v131 != 0) {
                    v132 = ((struct s_140cf3050_35 *)(*(ptr_u *)&g_14929bba0));
                    v133 = v130->f0x48_32;
                    v134 = v131;
                    v135 = v132;
                    do {
                        v136 = v134 >> 1;
                        v137 = ((char *)((void *)v135)) + v136 * 72;
                        v138 = *(uint32_u *)v137;
                        v134 = v138 >= v133 ? v136 : ~v136 + v134;
                        v135 = (struct s_143069020_61 *)(v138 < v133 ? (uint64_t)v137 + 72 : (uint64_t)v135);
                    } while ((int64_t)v134 > 0);
                    if ((uint64_t)v135 != (uint64_t)v132 + (uint64_t)v131 * 72 && v135->f0x0_32 == v133) {
                        v139 = v135->f0x30_32;
                        if (v139 != 0) {
                            v140 = a3->f0x9c_32;
                            if ((uint8_t)sub_1451a3820(v140) == 0) {
                                v141 = (struct s_143069020_64 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                                if (v141 != NULL) {
                                    v142 = v141->f0x70_64;
                                    v143 = (void *)(((uint64_t)v141 + 31) & 0xfffffffffffffff0);
                                    if (v142 != 0) {
                                        ((fn_t)v142)(v143);
                                    }
                                    if (v143 != NULL) {
                                        *(uint32_u *)v143 = v139;
                                        *(ptr_u *)(((char *)(v143)) + 8) = a3;
                                    }
                                    v95 = (struct s_143069020_51 *)local_b8;
                                    v141->f0x60_64 = (uint64_t)sub_14306a510;
                                    v141->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v141->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                v144 = (struct s_143069020_62 *)sub_140a0aa60(v140);
                                if (v144->f0x278_32 == 0) {
                                    sub_145f02ec0(v144, v139 + *(uint32_u *)&g_14abbef40);
                                }
                            }
                            if ((uint8_t)sub_1451a3820(a3->f0x9c_32) == 0) {
                                a1->f0x20a_8 = a1->f0x20a_8 | 0x40;
                                a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
                            }
                        }
                    }
                }
            }
            if ((a1->f0xfc_8 & 8) != 0) {
                sub_14306a550(a3);
            }
            v145 = (struct s_143069020_65 *)sub_140a0aa60(a3->f0x9c_32);
            if (v145 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 34, 1, 1, 1, 1, 5);
                v145 = (struct s_143069020_65 *)sub_140a0aa60(a3->f0x9c_32);
                if (v145 == NULL) goto L_b169;
            }
            sub_141a0f2e0(a3, 0);
            sub_1440ce5d0(v145, v127->f0x8c8_32);
            v146 = v145->f0x180_32;
            if ((v146 >> 23) & 1) goto L_b170;
            v145->f0x180_32 = v146 | 0x800000;
            if ((v145->f0x198_64 | v145->f0x188_64) == 0) goto L_b170;
            ((fn_t)v145->f0x1a0_64)(((char *)((void *)v145)) + 392, 23);
            goto L_b170;
        }
    L_b169:
        if (!v129) {
        L_b170:
            v147 = (struct s_143069020_66 *)v127->f0x478_64;
            if (v147 != NULL) {
                sub_141ff1690(((void *)(v147->f0x20_64)), v147->f0x28_16, a3);
            }
        }
        if ((int8_t)a1->f0x20a_8 <= -1) {
            class_14633e180__vf85_off1((struct class_1462e6510 *)a3);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf41_off1(1, 0, 6);
        }
        if ((uint8_t)sub_1419fecc0(a1, v95, ((struct class_1462e68f0 *)(a3)), 1) != 0) {
            a1->f0x26c_32 = a1->f0x26c_32 | 0x1ffff;
            if ((v95->f0x34_8 & 1) == 0) {
                v148 = sub_141fa76e0(v95);
                v149 = 0;
                do {
                    if (!(((uint32_t)v148 >> (v149 & 0x1f)) & 1)) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(v149, 0, 0);
                    }
                    v149 = v149 + 1;
                } while (v149 != 31);
            }
        }
        sub_1418a9870(((struct class_1462e6510 *)(a3)), v95);
        if (a6 != 0) {
            sub_141a31270(a1);
        }
        v150 = a1->f0x1d0_64;
        if (v150 != 0) {
            v151 = a1->f0x1c8_64;
            if (v151 == 0) {
                ((fn_t)v150)(a1);
            } else {
                ((fn_t)v150)(v151, a1);
            }
        }
        if (__builtin_expect(!!(v96 < 0), 0)) {
            sub_145ed26b0(((struct s_14306a590_0 *)(a1)), v95);
        }
    }
    if (a1->f0x158_32 == v1) {
        a1->f0x158_32 = 0xffffffff;
    }
    return;
}

uint64_t sub_14306a150(struct s_14306a150_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v9, v15;
    uint64_t v2;
    struct s_14306a150_32 *v3;
    void *v6, *v7, *v8, *v10;
    struct s_1400746e0_0 *v11;
    uint8_t v12;
    struct s_144e3f3b0_1 *v13;
    struct s_14306a150_33 *v14;
    struct s_14306a150_35 *v16;
    int32_t v17;
    uint32_t local_3b9c;
    uint8_t local_3b98[64];
    uint8_t local_3b58[15136];

    __chkstk();
    if (a2 == 0) {
        return 0x3b90;
    }
    if (a1->f0x180_32 == -1) {
        return 0x3b90;
    }
    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = 0x3b90;
        a1->f0x180_32 = 0xffffffff;
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = v4;
        a1->f0x180_32 = 0xffffffff;
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = v4;
        a1->f0x180_32 = 0xffffffff;
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = v4;
        a1->f0x180_32 = 0xffffffff;
        return v2;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    v10 = (void *)sub_144d9fa40(v9);
    v11 = (struct s_1400746e0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->vf20();
    v12 = v10 == NULL;
    if (((v11 == NULL) | v12) != 0) {
        v2 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
        a1->f0x180_32 = 0xffffffff;
        return v2;
    }
    v13 = (struct s_144e3f3b0_1 *)sub_142bb5b70(v10);
    v14 = (struct s_14306a150_33 *)a1->f0x178_64;
    if (v14 != NULL) {
        v15 = v9;
    } else {
        v14 = (struct s_14306a150_33 *)sub_144f97130(64);
        if (v14 != NULL) {
            sub_14521d3d0(v14, v13, 0, 0, 1);
        }
        a1->f0x178_64 = (uint64_t)v14;
        v14->f0x10_64 = *(uint64_u *)(sub_144db7870(v10) + 168);
        v15 = *(uint32_u *)v8;
    }
    v16 = (struct s_14306a150_35 *)sub_1454e2570(v15);
    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v16)) + (uint64_t)v16->f0x10_32 * 48 + 24)), 0xbf29a13c, v14, 1);
    sub_144ec0a70(v11, a1->f0x180_32, local_3b98);
    local_3b9c = 0xffffffff;
    v2 = sub_1400746e0(v11, 0x3798bd6a, &local_3b9c);
    v17 = local_3b9c;
    if (v17 >= 0) {
        sub_14536d360(((struct class_146696f80 *)(local_3b58)), v11, ((struct s_140034e90_1 *)(a1->f0x178_64)));
        sub_14171ba00(((struct class_146696f80 *)(local_3b58)), (uint32_t)v17, ((struct s_140118050_0 *)(local_3b98)));
        v2 = sub_144e2aa90(local_3b58);
    }
    a1->f0x180_32 = 0xffffffff;
    return v2;
}

struct s_14306a330_16 *sub_14306a330(struct s_14306a330_0 *a1)
{
    struct s_14306a330_16 *v1;
    uint32_t v2;

    v1 = (struct s_14306a330_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    if (v1->f0x2a8_8 == 0) {
        v1->f0x2a8_8 = 1;
    }
    if (a1->f0x0_8 == 1) {
        v1->f0x2b0_8 = 1;
    }
    v2 = v1->f0x180_32;
    if (!((v2 >> 23) & 1)) {
        v1->f0x180_32 = v2 | 0x800000;
        if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
            return ((struct s_143069020_38 *)(((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 23)));
        }
    }
    return v1;
}

uint64_t sub_14306a3c0(struct s_14306a3c0_0 *a1)
{
    struct s_1440cff60_0 *v1;

    v1 = (struct s_1440cff60_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1440cff60)(v1, a1->f0x0_32)));
}

uint64_t sub_14306a400(struct s_14306a400_0 *a1)
{
    struct s_14306a400_33 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_14306a400_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    sub_1440cff60(v1, a1->f0x0_32);
    sub_1440cff70(v1, a1->f0x4_32);
    ((void (*)(FD_ANYARGS))sub_141b1cda0)(v1, a1->f0x8_8,   &v2);
    v3 = a1->f0x9_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if (v1->f0x2a8_8 != v3) {
        v1->f0x2a8_8 = v3;
    }
    sub_145f02ec0(v1, a1->f0xc_32);
    if (a1->f0xa_8 != 1) {
        v1 = (struct s_14306a400_33 *)v4;
    } else {
        v1->f0x2b0_8 = 1;
        v1 = (struct s_14306a400_33 *)v4;
    }
    return (uint64_t)v1;
}

uint64_t sub_14306a480(struct s_14306a480_0 *a1)
{
    struct s_14306a480_33 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = (struct s_14306a480_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        sub_1440ce5d0(v1, v2);
    }
    sub_1440cff60(v1, a1->f0x0_32);
    sub_1440cff70(v1, a1->f0x4_32);
    ((void (*)(FD_ANYARGS))sub_141b1cda0)(v1, a1->f0x8_8,   &v3);
    v4 = a1->f0x9_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (v1->f0x2a8_8 != v4) {
        v1->f0x2a8_8 = v4;
    }
    sub_145f02ec0(v1, a1->f0xc_32);
    if (a1->f0xa_8 != 1) {
        v1 = (struct s_14306a480_33 *)v5;
    } else {
        v1->f0x2b0_8 = 1;
        v1 = (struct s_14306a480_33 *)v5;
    }
    return (uint64_t)v1;
}

uint64_t sub_14306a510(struct s_14306a510_0 *a1)
{
    struct s_14306a510_33 *v1;

    v1 = (struct s_14306a510_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x278_32 != 0), 1)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145f02ec0)(v1, a1->f0x0_32 + *(uint32_u *)&g_14abbef40)));
}

void sub_14306a550(struct s_14306a550_0 *a1)
{
    if ((uint8_t)sub_140661910(((void *)(a1->f0x20_64))) == 0) {
        return;
    }
    sub_141fbba70(a1, 2);
    sub_144ec8b40(); return;
}

void sub_14306a590(struct s_14306a590_0 *a1, struct s_14306a590_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v13, v14, v19;
    uint32_t v2, v5, v6, v7, v8, v18, v27, v35, v38, v39;
    struct s_14306a590_34 *v3;
    struct s_14306a590_33 *v4;
    float v9, v10;
    bool v11, v17, v26;
    uint128_t v12;
    struct s_14306a590_35 *v15;
    struct s_14306a590_36 *v16;
    struct s_14306a590_41 *v20;
    struct s_14306a590_39 *v21;
    uint64_t v22, v23, v24, v25, v28, v31;
    void *v29, *v30, *v32, *v33;
    struct s_14306a590_42 *v34;
    struct s_14306a590_43 *v36;
    struct s_14306a590_40 *v37;
    uint8_t local_2c0[20];
    uint8_t local_2a8[32];
    uint8_t local_288[500];

    v1 = a9;
    v2 = a1->f0x15c_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14306a590_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a6;
    v8 = a8;
    v9 = as_f32(a7);
    v10 = as_f32(a5);
    v11 = v1 != 0;
    if (v11) {
        v12 = v7;
    } else {
        v12 = 0;
    }
    v13 = a10;
    a1->f0x210_32 = a3;
    a1->f0x214_32 = a4;
    a1->f0x218_8 = v1;
    a1->f0x21c_f32 = v10;
    a1->f0x220_32 = v12;
    a1->f0x224_f32 = v9;
    a1->f0x228_32 = v8;
    if (v3 != NULL) {
        v14 = v1 ^ 1;
        if ((uint8_t)sub_144edc1d0(v3->f0x9c_32) != 0) {
            v15 = (struct s_14306a590_35 *)sub_1417f1cd0(v3, v14);
            if (v15 == NULL) {
                v16 = (struct s_14306a590_36 *)sub_141564050(v3);
                if (v16 == NULL) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_14306a590_35 *)sub_1430462c0(((struct class_1466cb1e0 *)(v16->f0x170_64)));
                }
            }
            v17 = f32_unordered(v9, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v9, 0.0f) && !v17), 1)) {
                if (a4 != 0x3b19b6fb) {
                    if (a4 != 0xc41944a4 || v15 == NULL) goto L_14306a7ab;
                } else if (v15 == NULL) goto L_b32;
                v18 = v15->f0xabc_32;
                if (v18 == 0xc41944a4 || v18 == 0x3b19b6fb) goto L_14306a7ad;
                a1->f0x20c_8 = a1->f0x20c_8 | 2;
                goto L_14306a7ad;
            }
        L_14306a7ab:
            if (v15 == NULL) goto L_b32;
        L_14306a7ad:
            v19 = v15->f0xc0_32;
            if ((v19 & 4) == 0) {
                if ((v19 & 1) == 0 || v15->f0xa70_32 != 0) {
                    return;
                }
                if (v15->f0xabc_32 == a4) {
                    sub_1417f1a90(v15, v10);
                    sub_1413eff20(v15, v12); return;
                }
            }
        }
    L_b32:
        if (__builtin_expect(!!(!v11), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_14306ab30(a2->f0x9c_32) != 0), 1)) {
                return;
            }
        }
        ((struct class_1466cc990 *)((struct class_1466cc990 *)local_288))->ctor();
        *(uint32_u *)&local_288[112] = a3;
        *(uint32_u *)&local_288[116] = a4;
        if (*(uint32_u *)&local_288[192] != 0x540bb62) {
            *(uint32_u *)&local_288[192] = 0x540bb62;
        }
        *(float_u *)&local_288[220] = v9;
        *(uint32_u *)&local_288[252] = v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(float_u *)&local_288[496] = f32_max_x86(v10, 0.0f);
                *(uint64_u *)&local_288[420] = 0x4002;
                *(uint32_u *)&local_288[416] = 0xffffffff;
                if (v20->f0x8_8 != 0) goto L_b39;
                sub_1455db994();
                goto L_b39;
            }
        }
        *(float_u *)&local_288[496] = f32_max_x86(v10, 0.0f);
        *(uint64_u *)&local_288[420] = 0x4002;
        *(uint32_u *)&local_288[416] = 0xffffffff;
    L_b39:
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint64_u *)&local_288[428] = v14;
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) break;
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (__builtin_expect(!!(v22 == v25), 0)) {
                v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                v28 = v21->f0x28_64 + v23;
                *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                v29 = (void *)v21->f0x0_64;
                if (v29 == NULL) break;
                v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                if (v21->f0x18_64 != 0) {
                    sub_14004c030(v21, v30);
                }
                ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v30))->ctor_5(((struct class_1466cc990 *)(local_288)), 0);
                sub_1413eff20(((struct class_1466cb1e0 *)(v30)), v12);
                if (v13 != 0) {
                    sub_1417f1a90(((struct class_1466cb1e0 *)(v30)), v10);
                }
                v31 = a1->f0x208_64;
                if ((v31 >> 11) & 1) {
                    v32 = ((char *)(v30)) + 197;
                    *(uint8_t *)v32 = *(uint8_t *)v32 | 8;
                }
                if (!v11) {
                    v33 = ((char *)(v30)) + 1296;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
                    a1->f0x208_64 = v31 | 0x40000000;
                }
                a1->f0x264_32 = *(uint32_u *)&g_14abbef40;
                v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v35 = (uint32_t)(((uint64_t)v3 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_2c0 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                *(ptr_u *)&local_2c0[8] = v30;
                *(uint32_u *)&local_2c0[16] = v14;
                *(ptr_u *)local_2a8 = local_2c0;
                *(ptr_u *)&local_2a8[8] = (void *)sub_14306ab80;
                *(ptr_u *)&local_2a8[16] = (void *)sub_142e32440;
                *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2a8)));
                *(ptr_u *)local_288 = (void *)&g_1466cc990;
                *(ptr_u *)&local_288[48] = (void *)&g_1466cc998;
                v36 = ((struct s_14306a590_43 *)(*(ptr_u *)&local_288[168]));
                if (v36 == NULL) {
                    return;
                }
                v37 = (struct s_14306a590_40 *)v36->f0x18_64;
                v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                if (v38 == 1) {
                    VCALL(v36, 0)(v36, 1);
                }
                if (v37 == NULL) {
                    return;
                }
                v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
                if (v39 != 1) {
                    return;
                }
                VCALL(v37, 0)(v37, 1);
                return;
            }
            v22 = v26 ? v22 : v25;
        }
        __trap("bp");
    }
    if (v1 == 0) {
        a1->f0x248_32 = a3;
        a1->f0x24c_32 = a4;
        a1->f0x250_8 = v1;
        a1->f0x254_f32 = v10;
        a1->f0x258_32 = 0;
        a1->f0x25c_f32 = v9;
        a1->f0x260_32 = v8;
    } else {
        a1->f0x22c_32 = a3;
        a1->f0x230_32 = a4;
        a1->f0x234_8 = v1;
        a1->f0x238_f32 = v10;
        a1->f0x23c_32 = v7;
        a1->f0x240_f32 = v9;
        a1->f0x244_32 = v8;
    }
    return;
}

int32_t sub_14306ab30(uint32_t a1)
{
    struct s_14306ab30_32 *v1;
    uint32_t v2;

    v1 = (struct s_14306ab30_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint32_t)sub_1409cc9a0(v1) != 1) {
        v2 = 0;
    } else {
        v2 = (v1->f0x531_8 & 0x20) >> 5;
    }
    return v2;
}

void sub_14306ab80(struct s_14306ab80_0 *a1)
{
    uint32_t v1, v3, v4, v11, v12, v13, v15, v17;
    struct s_14306ab80_32 *v2;
    void *v5, *v6;
    struct s_143046200_0 *v7;
    struct s_141063c80_0 *v8;
    struct s_141162a40_0 *v9;
    struct s_14306ab80_33 *v10;
    uint64_t v14, v16, v18;
    bool v19;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    v7 = (struct s_143046200_0 *)sub_141564050(((struct s_1400016d0_33 *)(v6)));
                    if (v7 == NULL) {
                        sub_1417f1d50(((struct s_1400016d0_33 *)(v6)), ((void *)(a1->f0x8_64)), a1->f0x10_32, __noarg);
                    } else {
                        sub_143046200(v7, ((struct class_1463ca1c0 *)(a1->f0x8_64)));
                    }
                    v8 = (struct s_141063c80_0 *)sub_1405e5f00(*(uint32_u *)(((char *)(v6)) + 156));
                    if (v8 == NULL) {
                        return;
                    }
                    sub_141063c80(v8, 1, 1); return;
                }
            }
        }
    }
    v9 = (struct s_141162a40_0 *)a1->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    sub_141162a40(v9);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
    v14 = v10->f0x20_64;
    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    v16 = v13 & 0x1ffff;
    v17 = v13 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | v17;
        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
        v19 = v14 == v18;
        if (v14 != v18) {
            v14 = v19 ? v14 : v18;
        } else {
            break;
        }
    }
    if (v10->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v10, v9); return;
}

struct class_1466cc998 *class_1466cc998::deleting_dtor(uint64_t a2)
{
    struct s_14306ad00_32 *v1;
    struct s_14306ad00_33 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_1466cc998_vtbl *)((void *)&g_1466cc998));
    v1 = (struct s_14306ad00_32 *)this->f0x78_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14306ad00_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct s_14306ad80_16 *sub_14306ad80(struct s_14306ad80_0 *a1)
{
    struct s_14306ad80_16 *v1;

    v1 = (struct s_14306ad80_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x440_8 = v1->f0x440_8 | 0x10;
        v1->f0x210_32 = 0;
    }
    return v1;
}

struct s_14306adb0_16 *sub_14306adb0(struct s_14306adb0_0 *a1)
{
    struct s_14306adb0_16 *v1;

    v1 = (struct s_14306adb0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x440_8 = v1->f0x440_8 | 0x10;
        v1->f0x210_32 = 0x3f28f5c3;
    }
    return v1;
}

void sub_14306ade0(uint64_t a1, struct s_140c528f0_0 *a2)
{
    sub_140c528f0(a2, a1, 8, 1); return;
}

void sub_14306ae00(struct s_14306ae00_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_14306ae00_33 *v3;
    void *v7;

    v1 = ((uint64_t)(sub_140890620(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                sub_14114f610(((struct s_1401f16c0_32 *)(((char *)(v7)) + v4 * v3->f0x8_32)), v1, a1->f0x4_32); return;
            }
        }
    }
    return;
}

void sub_14306ae80(struct s_14306ae80_0 *a1, struct s_14306ae80_1 *a2)
{
    uint8_t v1, v2;

    a1->f0x1c_32 = 2;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v1 != 0) {
            a2->f0x18_32 = a1->f0x18_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x28_32 = a1->f0x28_32;
    return;
}

void sub_14306af50(struct class_1463c0050 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f04948)));
    sub_1436d5310(((struct s_1436d5310_0 *)(*(uint64_u *)&g_14a9b3e18)));
    a1->f0x60d_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f04948))); return;
}

void sub_14306af90(struct s_14306af90_0 *a1, uint64_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v12, v97;
    uint32_t v5, v7, v8, v9, v13, v15, v16, v17, v20, v22, v23, v24, v27, v29, v30, v31, v34, v36, v37,
        v38, v41, v43, v44, v45, v48, v50, v51, v52, v55, v57, v58, v59, v62, v64, v65, v66, v69, v71,
        v72, v73, v76, v78, v79, v80, v83, v85, v86, v87, v90, v92, v93, v94;
    struct s_14306af90_32 *v6;
    void *v10, *v18, *v25, *v32, *v39, *v46, *v53, *v60, *v67, *v74, *v81, *v88, *v95;
    int32_t v11;
    struct s_14306af90_33 *v14;
    struct s_140509850_0 *v19;
    struct s_14306af90_34 *v21;
    struct s_140509850_0 *v26;
    struct s_14306af90_35 *v28;
    struct s_140509850_0 *v33;
    struct s_14306af90_36 *v35;
    struct s_140509850_0 *v40;
    struct s_14306af90_37 *v42;
    struct s_140509850_0 *v47;
    struct s_14306af90_38 *v49;
    struct s_140509850_0 *v54;
    struct s_14306af90_39 *v56;
    struct s_140509850_0 *v61;
    struct s_14306af90_40 *v63;
    struct s_140509850_0 *v68;
    struct s_14306af90_41 *v70;
    struct s_140509850_0 *v75;
    struct s_14306af90_42 *v77;
    struct s_140509850_0 *v82;
    struct s_14306af90_43 *v84;
    struct s_140509850_0 *v89;
    struct s_14306af90_44 *v91;
    struct s_140509850_0 *v96;

    v1 = a1->f0x150_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x148_64 + v2);
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v5 ^ v8) <= 0x1ffff) {
                    v9 = v6->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 != NULL) {
                            v11 = a1->f0x224_32;
                            v12 = v7 * v6->f0x8_32;
                            if (__builtin_expect(!!(((v3 != (uint32_t)v11) | (v11 < 0)) == 0), 1)) {
                                a1->f0x224_32 = 0xffffffff;
                            }
                            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v10)) + v12)), 1);
                            v4 = a1->f0x150_16;
                        }
                    }
                }
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
            a2 = (uint32_t)a2;
            if (v3 >= v4) break;
        }
    }
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v13 = a1->f0x158_32;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((v13 ^ v16) <= 0x1ffff) {
                v17 = v14->f0x30_32;
                if ((v16 & v17) == v17) {
                    v18 = (void *)v14->f0x0_64;
                    if (v18 != NULL) {
                        v19 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v19, ((struct class_1464de9c0 *)(((char *)(v18)) + v15 * v14->f0x8_32)), 1);
                    }
                }
            }
        }
        v20 = a1->f0x15c_32;
        if (v20 != 0x1ffff) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((v20 ^ v23) <= 0x1ffff) {
                v24 = v21->f0x30_32;
                if ((v23 & v24) == v24) {
                    v25 = (void *)v21->f0x0_64;
                    if (v25 != NULL) {
                        v26 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v26, ((struct class_1464de9c0 *)(((char *)(v25)) + v22 * v21->f0x8_32)), 1);
                    }
                }
            }
        }
        v27 = a1->f0x160_32;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((v27 ^ v30) <= 0x1ffff) {
                v31 = v28->f0x30_32;
                if ((v30 & v31) == v31) {
                    v32 = (void *)v28->f0x0_64;
                    if (v32 != NULL) {
                        v33 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v33, ((struct class_1464de9c0 *)(((char *)(v32)) + v29 * v28->f0x8_32)), 1);
                    }
                }
            }
        }
        v34 = a1->f0x164_32;
        if (v34 != 0x1ffff) {
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v36 = v34 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            if ((v34 ^ v37) <= 0x1ffff) {
                v38 = v35->f0x30_32;
                if ((v37 & v38) == v38) {
                    v39 = (void *)v35->f0x0_64;
                    if (v39 != NULL) {
                        v40 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v40, ((struct class_1464de9c0 *)(((char *)(v39)) + v36 * v35->f0x8_32)), 1);
                    }
                }
            }
        }
        v41 = a1->f0x168_32;
        if (v41 != 0x1ffff) {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v43 = v41 & 0x1ffff;
            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
            if ((v41 ^ v44) <= 0x1ffff) {
                v45 = v42->f0x30_32;
                if ((v44 & v45) == v45) {
                    v46 = (void *)v42->f0x0_64;
                    if (v46 != NULL) {
                        v47 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v47, ((struct class_1464de9c0 *)(((char *)(v46)) + v43 * v42->f0x8_32)), 1);
                    }
                }
            }
        }
        v48 = a1->f0x16c_32;
        if (v48 != 0x1ffff) {
            v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v50 = v48 & 0x1ffff;
            v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
            if ((v48 ^ v51) <= 0x1ffff) {
                v52 = v49->f0x30_32;
                if ((v51 & v52) == v52) {
                    v53 = (void *)v49->f0x0_64;
                    if (v53 != NULL) {
                        v54 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v54, ((struct class_1464de9c0 *)(((char *)(v53)) + v50 * v49->f0x8_32)), 1);
                    }
                }
            }
        }
        v55 = a1->f0x170_32;
        if (v55 != 0x1ffff) {
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v57 = v55 & 0x1ffff;
            v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
            if ((v55 ^ v58) <= 0x1ffff) {
                v59 = v56->f0x30_32;
                if ((v58 & v59) == v59) {
                    v60 = (void *)v56->f0x0_64;
                    if (v60 != NULL) {
                        v61 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v61, ((struct class_1464de9c0 *)(((char *)(v60)) + v57 * v56->f0x8_32)), 1);
                    }
                }
            }
        }
        v62 = a1->f0x174_32;
        if (v62 != 0x1ffff) {
            v63 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v64 = v62 & 0x1ffff;
            v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
            if ((v62 ^ v65) <= 0x1ffff) {
                v66 = v63->f0x30_32;
                if ((v65 & v66) == v66) {
                    v67 = (void *)v63->f0x0_64;
                    if (v67 != NULL) {
                        v68 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v68, ((struct class_1464de9c0 *)(((char *)(v67)) + v64 * v63->f0x8_32)), 1);
                    }
                }
            }
        }
        v69 = a1->f0x178_32;
        if (v69 != 0x1ffff) {
            v70 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v71 = v69 & 0x1ffff;
            v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
            if ((v69 ^ v72) <= 0x1ffff) {
                v73 = v70->f0x30_32;
                if ((v72 & v73) == v73) {
                    v74 = (void *)v70->f0x0_64;
                    if (v74 != NULL) {
                        v75 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v75, ((struct class_1464de9c0 *)(((char *)(v74)) + v71 * v70->f0x8_32)), 1);
                    }
                }
            }
        }
        v76 = a1->f0x17c_32;
        if (v76 != 0x1ffff) {
            v77 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v78 = v76 & 0x1ffff;
            v79 = *(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2));
            if ((v76 ^ v79) <= 0x1ffff) {
                v80 = v77->f0x30_32;
                if ((v79 & v80) == v80) {
                    v81 = (void *)v77->f0x0_64;
                    if (v81 != NULL) {
                        v82 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v82, ((struct class_1464de9c0 *)(((char *)(v81)) + v78 * v77->f0x8_32)), 1);
                    }
                }
            }
        }
        v83 = a1->f0x180_32;
        if (v83 != 0x1ffff) {
            v84 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v85 = v83 & 0x1ffff;
            v86 = *(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2));
            if ((v83 ^ v86) <= 0x1ffff) {
                v87 = v84->f0x30_32;
                if ((v86 & v87) == v87) {
                    v88 = (void *)v84->f0x0_64;
                    if (v88 != NULL) {
                        v89 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v89, ((struct class_1464de9c0 *)(((char *)(v88)) + v85 * v84->f0x8_32)), 1);
                    }
                }
            }
        }
        v90 = a1->f0x184_32;
        if (v90 != 0x1ffff) {
            v91 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v92 = v90 & 0x1ffff;
            v93 = *(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2));
            if ((v90 ^ v93) <= 0x1ffff) {
                v94 = v91->f0x30_32;
                if ((v93 & v94) == v94) {
                    v95 = (void *)v91->f0x0_64;
                    if (v95 != NULL) {
                        v96 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1412e5b40(v96, ((struct class_1464de9c0 *)(((char *)(v95)) + v92 * v91->f0x8_32)), 1);
                    }
                }
            }
        }
    }
    v97 = a1->f0x148_64;
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    return;
}

int32_t sub_14306b660(struct s_14306b660_0 *a1)
{
    struct s_14306b660_33 *v1;
    struct s_1413141a0_2 *v2;
    struct s_14306b660_34 *v3;
    bool v4;
    struct s_14306b660_35 *v5;
    struct s_14306b660_36 *v6;
    struct s_14306b660_37 *v7;
    uint64_t v8, v9, v18;
    uint32_t v10, v11, v14, v16, v19;
    struct s_14149f280_3 *v12;
    void *v13, *v15;
    struct s_14306b660_41 *v17;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_3c;

    local_58 = 0;
    local_70 = 0;
    if ((uint8_t)sub_145d28e10(a1, &local_58, &local_70) == 0) {
        return 0;
    }
    v1 = (struct s_14306b660_33 *)local_58;
    v2 = (struct s_1413141a0_2 *)local_70;
    if (((v2 != NULL) & (v1 != NULL)) != 1) {
        return 0;
    }
    v3 = (struct s_14306b660_34 *)sub_141564050(v2);
    v4 = v3 == NULL;
    if (v4) {
        sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), local_60, v2);
        v5 = (struct s_14306b660_35 *)sub_141a88d20(*(uint32_u *)local_60, 0);
        if (v5 == NULL) {
            return 0;
        }
        v1 = (struct s_14306b660_33 *)local_58;
    } else {
        v5 = NULL;
    }
    if (v1->f0x170_32 == 7 && (v1->f0x20b_8 & 8) != 0) {
        sub_1411e24b0(v1, 0);
        v1 = (struct s_14306b660_33 *)local_58;
    }
    v1->f0x209_8 = v1->f0x209_8 | 0x20;
    sub_1417bbfc0(v1, 1);
    v6 = (struct s_14306b660_36 *)local_70;
    v6->f0xec_32 = v6->f0xec_32 | 0x100;
    v7 = (struct s_14306b660_37 *)a1->f0x10_64;
    sub_140dcf0a0(&local_4c, v6, v7);
    if (v4) {
        v8 = v5->f0x150_64;
        *(uint64_u *)local_60 = 0;
    } else {
        v8 = v3->f0x150_64;
        v9 = ((uint64_t)(sub_1408fe800(v3->f0x290_32, v3->f0x2a8_8)));
        *(uint64_u *)local_60 = v9;
        if (v9 != 0) {
            v10 = *(uint32_u *)v9;
            goto L_b15;
        }
    }
    v11 = local_4c;
    v12 = (struct s_14149f280_3 *)local_70;
    local_48 = 0;
    sub_14149f280(&local_48, local_60, v7, v12, v8, v11, 0);
    v13 = *(ptr_u *)local_60;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        if ((uint8_t)sub_141347610(v11) == 0) {
            v10 = v11;
        } else {
            sub_14149f8e0(&local_3c, v11);
            v14 = local_3c;
            sub_14149f280(&local_48, local_60, v7, ((struct s_1400016d0_33 *)(local_70)), v8, v14, 0);
            v15 = *(ptr_u *)local_60;
            if (v15 != NULL) {
                v10 = *(uint32_u *)v15;
            } else {
                v10 = v14;
            }
        }
    } else {
        v10 = *(uint32_u *)v13;
    }
L_b15:
    if (!v4) {
        local_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_64 = 0;
        }
        sub_141675010(v3, v7, v10, 0, ((uint64_t)(v7)), 0, 1, ((uint64_t)(&local_64)), 1, 0);
    }
    if (v5 != NULL) {
        local_68 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_68 = 0;
        }
        sub_141675010(v5, v7, v10, 0, ((uint64_t)(v7)), 0, 1, ((uint64_t)(&local_68)), 1, 0);
    }
    if (v7 != NULL) {
        v16 = a1->f0x2d8_32;
        if (v16 != 0) {
            sub_141303b50(v7->f0x9c_32, v16, 0);
            v17 = (struct s_14306b660_41 *)sub_140dcee40(v7, a1->f0x2d8_32);
            if (v17 != NULL) {
                v17->f0x8_8 = v17->f0x8_8 | 1;
            }
        }
    }
    if (v3 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141a88f90(((struct s_1400016d0_33 *)(local_70)), ((struct s_1400016d0_33 *)(v5))) == 0), 1)) {
            return 0;
        }
    }
    v18 = a1->f0x518_64;
    v19 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if ((int32_t)v18 < 0) {
        return v19;
    }
    a1->f0x518_64 = v18 | 0x80000000;
    return v19;
}

void sub_14306b9c0(struct class_1463c0050 *a1)
{
    struct s_1414b6a30_0 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_1414b6a30_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x464_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd), (uint128_t)as_u32(v2));
    sub_1414b6a30(v1, v3, a1->f0x2d8_32, 0);
    sub_1414b6a30(v1, v3, a1->f0x2dc_32, 0); return;
}

void sub_14306ba40(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14306ba40_32 *v2;
    void *v5;
    struct s_14306ba40_33 *v6;
    uint8_t v7;
    uint8_t local_4[4];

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
            v6 = (struct s_14306ba40_33 *)sub_140a33620(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 1);
            if (v6 != NULL) {
                v7 = v6->f0x3522_8;
                *(uint16_u *)local_4 = v6->f0x3520_16;
                *(uint8_t *)&local_4[2] = v7;
                *(uint8_t *)&local_4[3] = 0;
                sub_1441ccae0(((struct class_1465b4a10 *)(((char *)((void *)v6)) + 704)), ((struct s_140143bb0_42 *)(local_4)), &g_14a9b3f54, 0);
            }
        }
    }
    return;
}

void sub_14306bae0(struct class_1463c0050 *a1)
{
    struct s_1452dfc40_1 *v1;

    v1 = (struct s_1452dfc40_1 *)a1->f0x490_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 1168, 0);
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
    }
    return;
}

void sub_14306bb30(struct s_14306bb30_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    struct s_14306a590_1 *v2;
    struct s_14306bb30_32 *v3;
    struct s_14306bb30_33 *v7;
    void *v11, *v12, *v13, *v14, *v15;

    v1 = a1->f0x0_32;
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
            v2 = (struct s_14306a590_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) <= 0x1ffff && (v10 = v7->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v7->f0x0_64;
        if (((v2 == NULL) | (v11 == NULL)) == 0) {
            v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
            v13 = ((char *)(v12)) + 568;
            v14 = ((char *)(v12)) + 564;
            v15 = ((char *)(v12)) + 556;
            sub_14306a590(((struct s_14306a590_0 *)(v12)), v2, *(uint32_u *)v15, *(uint32_u *)(((char *)(v12)) + 560), *(uint32_u *)v13, *(uint32_u *)(((char *)(v12)) + 572), *(uint32_u *)(((char *)(v12)) + 576), *(uint32_u *)(((char *)(v12)) + 580), *(uint8_t *)v14, 0);
            *(uint64_u *)v15 = 0;
            *(uint8_t *)v14 = 1;
            *(uint128_u *)v13 = 0;
        }
    }
    return;
}

void sub_14306bc70(struct s_14306bc70_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    struct s_14306a590_1 *v2;
    struct s_14306bc70_32 *v3;
    struct s_14306bc70_33 *v7;
    void *v11, *v12, *v13, *v14, *v15;

    v1 = a1->f0x0_32;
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
            v2 = (struct s_14306a590_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) <= 0x1ffff && (v10 = v7->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v7->f0x0_64;
        if (((v2 == NULL) | (v11 == NULL)) == 0) {
            v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
            v13 = ((char *)(v12)) + 596;
            v14 = ((char *)(v12)) + 592;
            v15 = ((char *)(v12)) + 584;
            sub_14306a590(((struct s_14306a590_0 *)(v12)), v2, *(uint32_u *)v15, *(uint32_u *)(((char *)(v12)) + 588), *(uint32_u *)v13, *(uint32_u *)(((char *)(v12)) + 600), *(uint32_u *)(((char *)(v12)) + 604), *(uint32_u *)(((char *)(v12)) + 608), *(uint8_t *)v14, 0);
            *(uint64_u *)v15 = 0;
            *(uint8_t *)v14 = 1;
            *(uint128_u *)v13 = 0;
        }
    }
    return;
}

void sub_14306bdb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14306bdb0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14306bdb0_33 *v5;

    if (((a1 != 0x1ffff) & (uint8_t)sub_144da28f0(a3)) != 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = (struct s_14306bdb0_33 *)sub_1417f1cd0(((struct s_1400016d0_33 *)(((char *)(v4)) + v2 * v1->f0x8_32)), 1);
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0xc0_8 & 4) != 0 || v5->f0xa70_32 != 0 || (v5->f0x510_8 & 1) == 0 || (int32_t)(v5->f0xd0_32 << 7) > 67108863) {
        return;
    }
    if (sub_144f3e9a0(a3, 0, 0xffffffff) != 0) {
        if ((uint8_t)sub_14306ab30(a3) != 0) {
            if ((uint32_t)sub_144dc06c0(a2) != 0) {
                sub_140e28390(v5, 0.2f, 3);
                sub_140e28390(v5, 0.2f, 0);
                sub_1413f1060(v5, 0, 0, 0); return;
            }
        }
    }
    return;
}

void sub_14306bf00(uint32_t a1)
{
    struct s_14306bf00_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6;
    struct s_14306bf00_33 *v7;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = ~v3 & v1->f0x30_32;
    if (v4 != 0) {
        return;
    }
    v5 = v3 & 0x7fe0000;
    if (v5 != (a1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 != NULL) {
        v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v6)) + v2 * v1->f0x8_32 + 56)));
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, v1, v5, v4)   != 0) {
                sub_142697e10(v7); return;
            }
        }
    }
    return;
}

void sub_14306bf80(struct s_14306bf80_0 *a1, struct s_14306bf80_1 *a2, struct s_14306bf80_2 *a3)
{
    void *v1;
    struct s_14306c930_0 *v2;
    float v3;
    uint32_t v4;
    struct s_14306c930_2 *v5;
    struct s_14306bf80_32 *v6;

    v1 = (void *)a3->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14306c930_0 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v1)) + 24)), 17);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x274_f32;
    if (v3 >= 0.0f) {
        sub_1424b9e60(v1, v3, 0.0f);
        a1->f0x274_32 = 0xbf800000;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_14306c930_2 *)sub_144f3e9a0(v4, 0, 0xffffffff);
    v6 = (struct s_14306bf80_32 *)sub_1450da490(v4);
    if (__builtin_expect(!!(v6 == NULL || v6->f0x1d4_32 == 0), 0)) {
        sub_14306c910(a2, a3, v2, v5);
        sub_14306c930(v2, a3, v5); return;
    }
    return;
}

void sub_14306c050(struct s_14306c050_0 *a1, struct s_144f3ef00_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v8, v9;
    struct s_1451d0d80_0 *v6;
    struct s_14306c050_32 *v7;
    uint32_t local_34;

    v1 = a5 ^ 1;
    sub_140a96670(a1, &local_34);
    if (((local_34 == a3) & v1) != 0) {
        return;
    }
    v2 = a1->f0xe0_32;
    v3 = a1->f0xdc_32;
    v4 = a1->f0x4_32;
    a1->f0x4_32 = v4 == 0 ? a3 : (((a1->f0x0_8 & 2) == 0 ? v3 : (v2 == 0 ? v3 : v2)) == v4 ? 0 : a3);
    v5 = a1->f0x15c_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1451d0d80_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_14306c380(a1, a2, v6, a4, 1);
    return;
}

void sub_14306c130(struct s_14306c130_0 *a1, struct s_14306c130_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    void *v2;
    struct s_14306c130_32 *v5;
    uint64_t v7, v12;
    struct s_145bb93a0_0 *v9;
    struct s_14306c130_33 *v10;
    uint128_t v11;
    struct s_140f40b90_0 *v13;

    v1 = a1->f0x170_32;
    if (__builtin_expect(!!(v1 != 5), 1)) {
        v2 = ((char *)((void *)a1)) + 520;
        v3 = v1;
    } else {
        v4 = a1->f0x15c_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    v2 = ((char *)((void *)a1)) + 520;
                    v3 = v1;
                    goto L_b6;
                }
            }
        }
        v7 = a1->f0x208_64;
        if (!((v7 >> 26) & 1)) {
            a1->f0x208_64 = v7 & 0xfffffffff7ffffff;
            return;
        }
        v8 = a2->f0x9c_32;
        v9 = (struct s_145bb93a0_0 *)sub_144f3e9a0(v8, 0, 0xffffffff);
        if (v9 == NULL) {
            a1->f0x208_64 = v7 & 0xfffffffff7ffffff;
            return;
        }
        v10 = (struct s_14306c130_33 *)sub_144e23bb0(v8);
        if (v10 != NULL) {
            v11 = *(uint32_u *)(g_14616abc8 + ((uint64_t)((v10->f0x10_8 & 3) == 0) << 2));
        } else {
            v11 = 0x3f400000;
        }
        if ((uint8_t)sub_145bb93a0(v9, v11) == 0) {
            a1->f0x208_64 = v7 & 0xfffffffff7ffffff;
            return;
        }
        sub_1430685c0(a1, a2, 0, 0);
        v2 = ((char *)((void *)a1)) + 520;
        v3 = a1->f0x170_32;
    }
L_b6:
    v12 = *(uint64_u *)v2;
    v7 = v12 & 0xffffffff7bffffff;
    *(uint64_u *)v2 = v7;
    if (v3 == 7) {
        return;
    }
    if (__builtin_expect(!!(v3 != 3), 0)) {
        a1->f0x208_64 = v7 & 0xfffffffff7ffffff;
        return;
    }
    if (!((v12 >> 27) & 1)) {
        return;
    }
    v13 = (struct s_140f40b90_0 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (v13 == NULL) {
        return;
    }
    if ((uint8_t)sub_140f40b50(v13, a1) == 0) {
        return;
    }
    sub_143059f30(a1);
    a1->f0x0_8 = a1->f0x0_8 & 0xfe;
    sub_1411e24b0(a1, 1);
    v7 = a1->f0x208_64;
    a1->f0x208_64 = v7 & 0xfffffffff7ffffff;
    return;
}

void sub_14306c2b0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14306c2b0_32 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_38[48];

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
            v6 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
            if (v6 != 0) {
                *(uint64_u *)local_38 = 0x300000002;
                *(uint8_t *)&local_38[12] = 0;
                *(uint32_u *)&local_38[8] = 0;
                *(uint16_u *)&local_38[13] = 257;
                *(uint32_u *)&local_38[15] = 0;
                *(uint16_u *)&local_38[19] = 0;
                *(uint128_u *)&local_38[24] = 0;
                *(uint64_u *)&local_38[40] = 0;
                sub_140a4ab00(((void *)(v6 + 16)), ((char *)(a1)) + 8, 0, ((struct s_140532b80_3 *)(local_38)));
            }
        }
    }
    return;
}

void sub_14306c380(struct s_14306c380_0 *a1, struct s_144f3ef00_1 *a2, struct s_1451d0d80_0 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v13;
    uint64_t v3, v7, v9, v25;
    uint32_t v4, v6, v10, v11, v12, v15, v16, v17, v19, v21, v22, v23, v24;
    struct s_14306c380_34 *v5;
    struct s_14306c380_35 *v8;
    struct s_14306c380_36 *v14;
    struct s_14306c380_37 *v18;
    struct s_14306c380_38 *v20;
    struct s_14306c380_41 *v26;
    int64_t v27;
    uint32_t local_cc;
    uint8_t local_c8[44];
    uint8_t local_98[44];
    uint8_t local_68[48];

    if ((int8_t)a1->f0x20a_8 < 0) {
        return;
    }
    if (sub_1451d0d80(a3, 1) != 0) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_68)), a2);
        sub_140a96670(a1, &local_cc);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_68)), ((uint64_t)(local_c8)), local_cc, 1, 0);
        *(uint128_t *)local_98 = *(uint128_u *)local_c8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
            if (v1 != 0) {
                *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
            } else {
                sub_1455db994();
                v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
                if (v2 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
        }
        v3 = *(uint64_u *)&local_c8[32];
        v4 = *(uint32_u *)&local_c8[40];
        *(uint32_u *)&local_98[28] = 32;
        *(uint64_u *)&local_98[32] = v3;
        *(uint32_u *)&local_98[40] = v4;
        v5 = (struct s_14306c380_34 *)((void * (*)(FD_ANYARGS))sub_144f3f090)(local_98, (uint8_t)v4);
        if (v5->f0x0_64 != 0) {
            v6 = v5->f0x8_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v10 = v8->f0x30_32;
                    v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
                }
            } else {
                v9 = 0;
            }
            if (v9 == (uint64_t)a3) {
                return;
            }
        }
    }
    v12 = a1->f0x170_32;
    if (v12 > 7 || !(((uint32_t)140 >> (v12 & 0x1f)) & 1)) {
        return;
    }
    v13 = a5;
    if (a4 == 0) {
        if (v13 != 0) {
            a1->f0x170_32 = 2;
        }
    } else {
        sub_141a31270(a1);
    }
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
    if (a3 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
    v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = v22 | v21;
    v24 = v16 | v15;
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v26 = ((struct s_140065f80_16 *)(*(ptr_u *)v25));
    if (v26 == NULL) {
        v27 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v26 = ((struct s_140065f80_16 *)(*(ptr_u *)v25));
        }
        if (v26->f0x88_64 == 0) {
            v27 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_98 = local_c8;
    *(ptr_u *)&local_98[8] = (void *)sub_14306c750;
    *(uint32_u *)local_c8 = v24;
    *(uint32_u *)&local_c8[4] = v17;
    *(uint32_u *)&local_c8[8] = v23;
    *(uint8_t *)&local_c8[12] = a4;
    *(uint8_t *)&local_c8[13] = v13;
    *(ptr_u *)&local_98[16] = (void *)sub_142f91b50;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(v27, ((struct s_140007b80_0 *)(local_98)));
    return;
}

void sub_14306c750(struct s_14306c750_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11, v12, v15, v16, v17, v19;
    struct s_14306c750_32 *v2;
    struct s_14306c750_33 *v6;
    struct s_1419fecc0_1 *v8;
    struct s_14306c750_34 *v9;
    struct s_14306c750_36 *v13;
    struct s_14306c750_35 *v14;
    struct s_14306c750_37 *v18;
    struct s_143ae4830_0 *v20;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_14306c750_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_1419fecc0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    v12 = a1->f0x4_32;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v13 = NULL;
        } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = NULL;
        } else {
            v13 = (struct s_14306c750_36 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
        }
    }
    if (v6 == NULL) {
        return;
    }
    v17 = v6->f0x15c_32;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
    if ((~v19 & v18->f0x30_32) != 0) {
        return;
    }
    if (__builtin_expect(!!((v19 & 0x7fe0000) != (v17 & 0xfffe0000) || v13 == NULL || v8 == NULL || v18->f0x0_64 == 0), 0)) {
        return;
    }
    v20 = (struct s_143ae4830_0 *)sub_1405e5f00(v13->f0x9c_32);
    if (v20 != NULL) {
        sub_143ae4830(v20, v8);
    }
    if ((uint8_t)sub_1419fecc0(v6, v8, v13, a1->f0xd_8) != 0) {
        v6->f0x26c_32 = v6->f0x26c_32 | 0x1ffff;
    }
    if (a1->f0xc_8 == 1) {
        sub_1411e24b0(v6, 0);
    }
    if (v6->f0x170_32 != 7 || a1->f0xd_8 == 1) {
        v6->f0x170_32 = 3;
    }
    return;
}

void sub_14306c910(struct s_14306cc40_0 *a1, struct s_14306cc40_1 *a2, void *a3, struct s_14306cc40_2 *a4)
{
    uint64_t v1;

    v1 = sub_14306cc40(a1, a2, a4);
    sub_14374b3f0(a3, (uint8_t)v1); return;
}

__regs_t sub_14306c930(struct s_14306c930_0 *a1, struct s_14306c930_1 *a2, struct s_14306c930_2 *a3)
{
    uint128_t xmm0;
    struct s_14306c930_33 *rax;
    float v1, v3, v5, v16, v17, v18, v19;
    bool v2;
    uint128_t v4;
    int32_t v6, v7, v10, v14, v15, v21;
    uint8_t v8, v9;
    uint64_t v11, v13;
    void *v12;
    uint32_t v20;

    if (a3 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14306c930_33 *)a3->f0x3f0_64;
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((rax->f0x3b_8 & 1) == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (a3->f0x224_32 != -1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14306c930_33 *)((int32_t (*)(FD_ANYARGS))sub_14059ee00)(a2,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x88_f32;
    v2 = 1e-6f >= v1;
    if (!v2) {
        v3 = v1 - a1->f0x80_f32;
        v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
        xmm0 = insert128(v4, as_u32(v5), 0, 32);
        if (1e-6f >= v5) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v6 = a2->f0x9c_32;
    rax = (struct s_14306c930_33 *)sub_144fa4e80(v6);
    if (v2) {
        if (rax != NULL) {
            v7 = *(uint32_u *)(((char *)((void *)rax)) + 632);
            v8 = *(uint8_t *)(((char *)((void *)rax)) + 656);
            v9 = v8;
            if ((uint8_t)sub_14059e9a0(v7, v8, 0) != 0) {
                v10 = v7;
                goto L_b13;
            }
        }
        if ((uint8_t)sub_1451a3820(v6) != 0) {
            return __tailcall(sub_141b1cda0(((struct s_141312a20_38 *)(sub_140a0aa60(v6))), 1));
        }
        rax = (struct s_14306c930_33 *)((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, a2, 34, 0, 1, 5,   &xmm0);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v11 = *(uint64_u *)(((char *)((void *)rax)) + 112);
        v12 = (void *)(((uint64_t)rax + 31) & 0xfffffffffffffff0);
        if (v11 != 0) {
            ((fn_t)v11)(v12,   &xmm0);
        }
        if (v12 != NULL) {
            *(ptr_u *)(((char *)(v12)) + 8) = a2;
        }
        *(ptr_u *)(((char *)((void *)rax)) + 96) = (void *)sub_14306cc10;
        *(ptr_u *)(((char *)((void *)rax)) + 104) = (void *)sub_1408d04c0;
        *(ptr_u *)(((char *)((void *)rax)) + 112) = (void *)sub_140004380;
        rax = (struct s_14306c930_33 *)sub_14306cc10;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v10 = *(uint32_u *)(((char *)((void *)rax)) + 632);
    v9 = *(uint8_t *)(((char *)((void *)rax)) + 656);
L_b13:
    v13 = sub_14059e9a0(v10, v9, 0);
    if ((uint8_t)v13 != 0) {
        rax = (struct s_14306c930_33 *)v13;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v14 = *(uint32_u *)(((char *)((void *)rax)) + 624);
    if (v14 == 0) {
        rax = (struct s_14306c930_33 *)v13;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v15 = *(uint32_u *)(((char *)((void *)rax)) + 600);
    v16 = (float)(int64_t)(uint64_t)v14;
    v17 = v1 + (float)(int64_t)(uint64_t)v15 / v16;
    v18 = 1.0f - v17;
    if (__builtin_expect(!!(*(int32_u *)&g_147f04978 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f04978);
        if (*(uint32_u *)&g_147f04978 != -1) {
            xmm0 = __clobbered_xmm0;
        } else {
            *(float_u *)&g_147f04974 = 1.0f / v16;
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_147f04978,   &xmm0);
        }
    } else {
        xmm0 = (uint128_t)as_u32(v17);
    }
    if (!(v18 > *(float_u *)&g_147f04974)) {
        rax = (struct s_14306c930_33 *)a2;
    } else {
        v19 = v1 * v16;
        v20 = v14 - f32_to_i32_trunc(v19);
        v21 = v20 > 1 ? v20 : 1;
        if (v21 > v15) {
            return __tailcall(sub_1440cff70(((struct s_141312a20_38 *)(sub_140a0aa60(a2->f0x9c_32))), v21));
        }
        rax = (struct s_14306c930_33 *)a2;
        xmm0 = (uint128_t)as_u32(v19);
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14306cc10(struct s_14306cc10_0 *a1)
{
    struct s_141b1cda0_0 *v1;

    v1 = (struct s_141b1cda0_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141b1cda0(v1, 1); return;
}

int32_t sub_14306cc40(struct s_14306cc40_0 *a1, struct s_14306cc40_1 *a2, struct s_14306cc40_2 *a3)
{
    uint64_t rbp;
    bool v1;
    struct s_14306cc40_32 *v2, *v4;
    uint64_t v3;
    struct s_14306cc40_33 *v5;

    if ((uint8_t)sub_14059ee00(a2) == 0) {
        return 0;
    }
    v1 = a3 == NULL;
    if (!v1) {
        v2 = (struct s_14306cc40_32 *)a3->f0x3f0_64;
        if (v2 == NULL || ((uint32_t)v2->f0x3a_16 & 0x118) == 0) {
            if ((uint8_t)sub_140d8aa30(a3, 0) == 0) {
                return 0;
            }
            rbp = 0;
        }
    }
    if ((a2->f0x34_8 & 1) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
    if (v3 != 0 && ((*(uint8_t *)(v3 + 18) & 0xc0) != 0 || (*(uint8_t *)(v3 + 21) & 0x20) != 0)) {
        return 0;
    }
    if (!v1) {
        v4 = (struct s_14306cc40_32 *)a3->f0x3f0_64;
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x3a_8 & 0x10) != 0), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_140d8aa30(a3, 0) != 0), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v5 = (struct s_14306cc40_33 *)sub_145440e00(((struct class_146628a10 *)(a3->f0x1e0_64)), v4);
        if (v5 != NULL && (int8_t)v5->f0x42_8 < 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14303a4b0(a1->f0x30_8, a1->f0x9c_32) != 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_14306cd20(struct s_14306cd20_0 *a1)
{
    a1->f0x2d0_8 = a1->f0x2d0_8 | 0x40;
    return;
}

int8_t sub_14306cd30(struct class_1463c0050 *a1)
{
    uint8_t v1, v5, v8;
    struct s_14306cd30_32 *v2;
    uint64_t v3, v4, v6, v10, v12, v15, v16;
    uint32_t v7;
    int32_t v9, v11, v14;
    struct s_14306cd30_33 *v13;
    uint8_t local_158[48];
    uint32_t local_128;

    if (__builtin_expect(!!((uint8_t)sub_140e827c0(((struct s_1401f16c0_34 *)(a1->f0x3f0_64))) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_14306cd30_32 *)a1->f0x3f0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x77b14c55)   == 0) {
            v1 = 0;
        } else {
            v3 = sub_1408a62e0(a1->f0x550_32);
            v4 = ((uint64_t)(sub_140fcd130(((void *)(a1->f0x1e0_64)))));
            sub_141633c90(&local_128, ((struct s_141633c90_1 *)(v2)), (uint8_t)v3, 1, v4);
            v1 = local_128 != 0;
        }
    }
    if (a1->f0x928_32 == 0) {
        v5 = 0;
    } else {
        v6 = sub_143066090(((struct s_1402aadd0_37 *)(a1->f0x3f0_64)), (uint8_t)a1->f0x538_16);
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return 1;
        }
        v7 = *(uint32_u *)&g_14abbef40 - a1->f0x2ec_32;
        v5 = v7 < 3500;
    }
    v8 = 1;
    if (((v1 | v5) & 1) != 0) {
        return v8;
    }
    v9 = a1->f0x68_32;
    if (v9 < 1) {
        return v8;
    }
    v10 = (int64_t)v9 + 1;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 16);
        if (v12 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v11 << 3) + 48) = v12;
            v11 = v11 + 1;
        }
        v10 = v10 - 1;
    } while (v10 > 1);
    if (v11 == 0) {
        return v8;
    }
    for (;;) {
        v13 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v11 << 3) + 40)));
        if ((v13->f0xd0_32 & 0x7ff) == 355) break;
        v14 = v13->f0x68_32;
        v11 = v11 - 1;
        if (v14 < 1) goto continue_b23;
        v15 = (int64_t)v14 + 1;
        do {
            v16 = *(uint64_u *)(((char *)((void *)v13)) + (v15 << 3) + 16);
            if (v16 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v11 << 3) + 48) = v16;
                v11 = v11 + 1;
            }
            v15 = v15 - 1;
        } while (v15 > 1);
    continue_b23:
        if (v11 == 0) {
            return v8;
        }
    }
    return a1->f0x539_8 & 1;
}

int32_t sub_14306cea0(struct class_1463c0050 *a1, struct s_1424b9bd0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_14306cea0_32 *v2;
    uint8_t local_21;

    if ((a1->f0x531_8 & 2) != 0) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x2b9_8 & 0x40) != 0) {
            return v1;
        }
        v2 = (struct s_14306cea0_32 *)a1->f0x3f0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0 && (v2->f0x3a_8 & 0x10) == 0) {
                if (sub_1424b8480(a2, v2) == 0) {
                    return v1;
                }
            }
        }
        local_21 = 0;
        if ((uint8_t)sub_1424b9bd0(a2, &local_21) != 0) {
            if (local_21 != 1) {
                return v1;
            }
            if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
                return v1;
            }
        }
        v3 = a1->f0x77c_32;
        v1 = (rsi & 0xffffffffffffff00) | ((v3 == 12) | (v3 == 9));
    }
    return v1;
}

void sub_14306cf70(struct class_1463c0050 *a1, void *a2, void *a3)
{
    uint64_t v1, v30;
    struct s_14306cf70_32 *v2;
    float v3, v24, v31;
    uint128_t v4, v5, v7, v8, v17, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29, v32;
    uint32_t v6, v9, v11, v12, v13, v14;
    struct s_14306cf70_33 *v10;
    void *v15, *v16, *v26;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint128_t local_88;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    v1 = a1->f0x530_64;
    if ((v1 >> 13) & 1) {
        a1->f0x530_64 = v1 & 0xffffffffffffdfff;
    }
    v2 = (struct s_14306cf70_32 *)sub_144fbd310(1);
    v3 = *(float_u *)&g_14abbef4c;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v3), insert128(0x3e4ccccd, as_u32(0.2f / v3), 0, 32), u128(0x4040000040400000, 0x4040000040400000));
    if ((uint8_t)sub_14306dc30(((struct s_1401f16c0_32 *)(a1))) == 0) {
        v5 = 0;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_a8, v2->f0x2c24_16, v2->f0x2c26_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8))))), v6);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_90, v2->f0x2c20_16, v2->f0x2c22_8);
        v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v6);
        v9 = a1->f0x15c_32;
        v5 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 2, 3), v8, 0, 1, 4, 4);
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) <= 0x1ffff) {
                v13 = v10->f0x30_32;
                v14 = v12 & v13;
                if (v14 == v13) {
                    v15 = (void *)v10->f0x0_64;
                    if (v15 != NULL) {
                        v16 = ((char *)(v15)) + v11 * v10->f0x8_32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, 0xd5cbb7e8, v14)   != 0) {
                            if ((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v16))) != 0 && *(uint64_u *)(((char *)(v16)) + 496) != 0) {
                                *(uint128_t *)local_a8 = 0;
                                if ((uint8_t)sub_1436f0c90(((struct s_1401b7430_0 *)(v16)), local_a8) != 0) {
                                    v5 = *(uint128_t *)local_a8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = v_fmul32x4(v5, v5);
    a1->f0xa0c_32 = v5;
    a1->f0xa2c_32 = (uint32_t)(v5 >> 32);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rsqrtps(v19);
    v21 = ~(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v19)) & v5;
    v22 = rcpps(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77));
    v23 = v_fneg32x4(v22);
    v24 = as_f32((uint32_t)v4) * *(float_u *)&g_14abbef4c;
    v25 = v_fmul32x4(v_fmuladd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21, v_fneg32x4(v21)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), u128(0x3f8000003f800000, 0x3f8000003f800000))), v22, v23));
    v26 = ((char *)((void *)a1)) + 464;
    v27 = *(uint128_t *)v26;
    v28 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24));
    v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fsub32x4(v25, v27), v27);
    *(uint128_t *)v26 = v29;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 3) == 0) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 3) != 3) {
            v30 = a1->f0x530_64;
            if (!((v30 >> 13) & 1)) {
                a1->f0x530_64 = v30 | 0x2000;
            }
        }
    }
    *(uint32_u *)local_a8 = 0;
    local_88 = v_fmul32x4(v29, u128(0x4300000043000000, 0x4300000043000000));
    sub_143626890(&local_88, a3, local_a8);
    v31 = *(float_u *)local_a8 * 0.15915494f;
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f), (uint128_t)as_u32(v31 + 1.0f), (uint128_t)as_u32(v31));
    *(uint32_u *)a2 = ~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v32))), 0, 32);
    return;
}

void sub_14306d2f0(struct class_1463c0050 *a1)
{
    struct s_14306d2f0_33 *v1;
    struct s_14306d2f0_32 *v2;
    uint64_t v3, v4, v5, v34, v53, v54;
    uint128_t v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v27, v30, v32, v33, v37,
        v40, v41, v42, v46, v47, v51, v52, v55, v56, v58, v62;
    uint8_t v9, v36, v39;
    bool v10, v45;
    float v11, v21, v23, v25, v26, v28, v31, v43, v44, v50, v57, v59, v60, v61, v63, v64, v65;
    uint32_t v29, v35;
    struct s_14306d2f0_34 *v38;
    void *v48;
    struct s_140c3e1c0_2 *v49;
    uint64_t local_160;
    uint8_t local_158[25];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    if ((uint8_t)sub_14306d9a0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 648))); return;
    }
    v1 = (struct s_14306d2f0_33 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
    if (v1 == NULL) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 648))); return;
    }
    v2 = (struct s_14306d2f0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v3 == 0) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 648))); return;
    }
    v4 = (uint64_t)v1 + 208;
    local_160 = v3;
    v5 = (uint64_t)v1 + 32;
    v6 = *(uint128_t *)(((v1->f0x29c_8 & 2) == 0 ? v5 : v4) + 16);
    if (__builtin_expect(!!((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0) == 0), 1)) {
        if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 1) == 0) {
            v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            local_118 = v7;
            sub_144dc3790(&local_118, local_158);
            v8 = v_fadd32x4(v6, *(uint128_u *)local_158);
            goto L_b8;
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_128 = v7;
    sub_144dc3790(&local_128, local_158);
    v8 = v_fsub32x4(*(uint128_t *)local_158, v6);
L_b8:
    v9 = (uint8_t)sub_1408a62e0(a1->f0x550_32);
    v10 = v9 != 0;
    if (v10) {
        v11 = -1.55f;
    } else {
        v11 = -1.75f;
    }
    local_138 = v7;
    sub_144dc3790(&local_138, &local_f8);
    v12 = sub_140440d80(v2);
    v13 = v_fsub32x4(v8, local_f8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fmul32x4(v18, v13);
    v20 = atan2f(v_fmuladd32x4(v_fneg32x4(v13), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), 0x40490fdb, 0xc0490fdb));
    v22 = fmodf(v21 + as_f32((uint32_t)v20), 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    v25 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + 3.1415927f), v20, v24), v24)) - as_f32((uint32_t)v12);
    v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, 0xc0490fdb));
    v27 = fmodf(v26 + v25, 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v26;
    v29 = v2->f0x9c_32;
    v30 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
    v31 = as_f32((uint32_t)v30) - v11;
    v32 = insert128(v30, as_u32(v31 * 0.3030303f), 0, 32);
    v33 = (uint32_t)-(int32_t)(0.0f != v31);
    v34 = sub_144e6ea40(v29);
    if (v34 == 0) {
        v35 = v29;
        v36 = 1;
    } else {
        v36 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v34))))), 0x6e2a4a53) != 1;
        v35 = v2->f0x9c_32;
    }
    v37 = v33 & v32;
    v38 = (struct s_14306d2f0_34 *)sub_14306d9d0(v35);
    if (v38 == NULL) {
        v39 = 0;
    } else {
        sub_145350840(local_158, v38->f0x9c_32);
        v40 = *(uint128_t *)local_158;
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43)) > 1e-6f;
    }
    v45 = v9 == 0;
    if (v10) {
        if (v10) {
            v46 = 0x3e99999a;
            v47 = 0x3f4ccccd;
        } else {
            v46 = 0x3e99999a;
            v47 = 0x3f333333;
        }
    } else if (v45) {
        v46 = 0x3e4ccccd;
        v47 = 0x3f333333;
    } else {
        v46 = 0x3e4ccccd;
        v47 = 0x3f4ccccd;
    }
    if ((((uint8_t)((uint32_t)v_fcmp_olt32x4(v37, v46) | (uint32_t)v_fcmp_olt32x4(v47, v37)) | v36) & 1) != 0 || v39 != 0) {
        v48 = ((char *)((void *)a1)) + 648;
        if (a1->f0x29c_32 != 1) {
            v49 = (struct s_140c3e1c0_2 *)local_160;
            sub_140c3e1c0(((struct class_146400d50 *)(v48)), 0xb69b0e37, v49);
            sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(v49))), local_158, 1);
            sub_1404ddea0(((struct class_146400d50 *)(v48)), ((uint64_t)(local_158)));
        }
        v50 = f32_fma(*(float_u *)&g_14abbef4c, 2.0f, a1->f0x2a0_f32);
        v51 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v50 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50)), 0, 32));
        a1->f0x2a0_32 = v51;
        if (v10) {
            v52 = 0x40333333;
        } else {
            v52 = 0xc0333333;
        }
        v53 = *(uint64_u *)atan2f;
        v54 = (v1->f0x29c_8 & 2) == 0 ? v5 : v4;
        v55 = *(uint32_u *)v54;
        v56 = *(uint32_u *)(v54 + 32);
        v57 = *(float_u *)(v54 + 24);
        v58 = ((fn_t)v53)(*(uint128_u *)(v54 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v54 + 20), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v59 = as_f32((uint32_t)v52) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57) + -1.0f), ((fn_t)v53)(v56, v55), v58));
        v60 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v59 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v59), insert128(v52, as_u32(v59), 0, 32), insert128(v52, as_u32(v59 + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v59), 0, 32))) - as_f32((uint32_t)v12);
        v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v62 = fmodf(v61 + v60, 6.2831855f);
        v63 = as_f32((uint32_t)v62) - v61;
        *(uint64_u *)&local_158[16] = 0x3f00000000000000;
        v64 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32))), as_f32((uint32_t)v51), as_f32((uint32_t)v12));
        *(uint128_t *)local_158 = 0;
        *(uint8_t *)&local_158[24] = 2;
        sub_144e2d0f0(local_158, v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v64 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64 + 3.1415927f), insert128(v51, as_u32(v64), 0, 32), insert128(v51, as_u32(v64 + 6.2831855f), 0, 32)), insert128(v51, as_u32(v64 + -6.2831855f), 0, 32)));
        sub_144fb8210(((struct s_140030e40_0 *)(local_158)), local_108, 1);
        sub_1404ddea0(((struct class_146400d50 *)(v48)), ((uint64_t)(local_108)));
    } else {
        v65 = f32_fma(*(float_u *)&g_14abbef4c, -2.0f, a1->f0x2a0_f32);
        a1->f0x2a0_32 = v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v65 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v65)), 0, 32));
    }
    return;
}

int8_t sub_14306d9a0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
        v1 = v2 != 0;
    }
    return v1;
}

void *sub_14306d9d0(uint32_t a1)
{
    void *v1;
    struct s_14306d9d0_32 *v2;

    v1 = (void *)sub_144de6230(a1);
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_14306d9d0_32 *)sub_144e63d10(a1);
    if (v2 != NULL && (v2->f0xb79_8 & 8) != 0) {
        return sub_1450021b0(v2->f0x688_64);
    }
    return NULL;
}

void sub_14306da10(struct class_1463c0050 *a1, float a2, struct s_14173b460_1 *a3, float a4, uint32_t a5)
{
    struct s_14306da10_32 *v1;
    int32_t v2, v4, v7, v11, v13, v16;
    uint64_t v3, v5, v8, v9, v12, v14, v17, v18, v20, v21, v22, v23, v26;
    struct s_14306da10_33 *v6;
    struct s_140079270_0 *v10;
    struct s_14306da10_34 *v15;
    struct s_14306da10_35 *v19;
    bool v24;
    uint32_t v25;
    void *v27, *v28;
    uint8_t local_158[320];

    v1 = (struct s_14306da10_32 *)a1->f0x10_64;
    if (!(a4 > a2) && !(a2 > as_f32(a5))) {
        return;
    }
    v2 = a1->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 56) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        while (v4 != 0) {
            v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 48)));
            if ((v6->f0xd0_32 & 0x7ff) == 216) {
                return;
            }
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 56) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
    v10 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eea730(v10, 1, 0) == 0) {
        return;
    }
    v11 = a1->f0x68_32;
    if (v11 < 1) {
        return;
    }
    v12 = (int64_t)v11 + 1;
    v13 = 0;
    do {
        v14 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
        if (v14 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 56) = v14;
            v13 = v13 + 1;
        }
        v12 = v12 - 1;
    } while (v12 > 1);
    if (v13 == 0) {
        return;
    }
    for (;;) {
        v15 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_158 + ((int64_t)v13 << 3) + 48)));
        if ((v15->f0xd0_32 & 0x7ff) == 355) break;
        v16 = v15->f0x68_32;
        v13 = v13 - 1;
        if (v16 < 1) goto continue_b31;
        v17 = (int64_t)v16 + 1;
        do {
            v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
            if (v18 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 56) = v18;
                v13 = v13 + 1;
            }
            v17 = v17 - 1;
        } while (v17 > 1);
    continue_b31:
        if (v13 == 0) {
            return;
        }
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v28))->ctor(a3, 0.0, 0, 0, 0);
            sub_141799710(((struct class_1466d9f80 *)(v28)), 0.08726646f);
            sub_14020d670(v15, ((struct class_1463ca1c0 *)(v28)), 0); return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}

int32_t sub_14306dc30(struct s_14306dc30_0 *a1)
{
    struct s_14306dc30_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_24;

    v1 = (struct s_14306dc30_32 *)a1->f0x3f0_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77b14c55)   != 0) {
            v2 = sub_1408a62e0(a1->f0x550_32);
            v3 = ((uint64_t)(sub_140fcd130(((void *)(a1->f0x1e0_64)))));
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_141633c90(&local_24, ((struct s_141633c90_1 *)(v1)), (uint8_t)v2, 1, v3);
            if (local_24 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_14306dcb0(struct s_14306dcb0_0 *a1, struct s_14306eee0_1 *a2, struct s_14306dcb0_2 *a3, struct s_14306dcb0_3 *a4)
{
    struct s_14306dcb0_32 *v1, *v11;
    struct s_14306dcb0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v19, v20, v21, v31, v32, v35, v37, v39, v41, v43, v49, v51, v53,
        v57, v58, v59, v60, v63, v77, v79, v80;
    bool v7, v12, v54, v61, v65;
    uint32_t v8, v14, v17, v18, v23, v25, v26, v28, v46, v47, v48, v50, v52, v62, v66, v67, v68, v69,
        v75, v76;
    void *v10, *v16, *v22, *v27, *v64, *v74, *v78, *v81, *v82;
    struct s_14306dcb0_35 *v13;
    struct s_14306dcb0_36 *v24;
    struct s_14306dcb0_38 *v29;
    struct s_14306dcb0_39 *v30;
    uint8_t v33, v34, v36, v38, v40, v42, v44;
    struct s_14306dcb0_40 *v45;
    struct s_14306dcb0_41 *v55;
    struct s_14306eee0_1 *v56;
    v256_t v70, v83, v84, v85, v86, v88, v89, v90, v92;
    uint128_t v71, v87, v91;
    struct s_14306dcb0_34 *v72;
    uint16_t v73;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    sub_140c40610(a3->f0x8_64, (uint8_t)a3->f0x34_32, &local_60, a4->f0x0_8);
    v1 = (struct s_14306dcb0_32 *)sub_14176ac90(((void *)(a1->f0x10_64)), a1->f0x18_16, a3->f0x0_32, local_60, 0);
    if (v1 != NULL && a4->f0x6_8 != 1) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab83d70));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 1)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            v11 = ((struct s_1408a6810_49 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            v12 = v10 == NULL;
            if (v12 || v2->f0x18_64 == 0) {
                if (v12) break;
            } else {
                sub_14004c030(v2, v11);
            }
            sub_14306eee0(((struct s_140551590_0 *)(v11)), a2, a3, a4->f0x1_8);
            v1 = v11;
            break;
        }
        v3 = v7 ? v3 : v6;
    }
    if (v1 == NULL) {
        if (a4->f0x7_8 != 1) {
            return;
        }
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab83d70));
        v14 = v13->f0xc_32;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v15 = 0;
        } else {
            v16 = (void *)v13->f0x28_64;
            v17 = v13->f0x30_32;
            v15 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v16)) + ((uint64_t)((uint32_t)v15 & 0x1ffff) << 2)) & v17) == 0) break;
                v18 = (uint32_t)v15 + 1;
                if (v14 == v18) {
                    return;
                }
                v15 = v18;
            }
        }
        if ((uint32_t)v15 == v14) {
            return;
        }
        v19 = v13->f0x0_64;
        local_68 = (uint64_t)a4;
        local_70 = (uint64_t)a2;
        local_80 = v19;
        local_84 = v13->f0x8_32;
        local_90 = *(uint64_u *)&g_14abbe2e8;
        v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        local_98 = v20;
        local_78 = v20 + 1;
        do {
            v21 = local_84 * (uint32_t)v15;
            if ((*(uint8_t *)(local_80 + v21) & 4) == 0) {
                v22 = (void *)(v21 + local_80);
                v23 = *(uint32_u *)(((char *)(v22)) + 348);
                if (v23 != 0x1ffff) {
                    v24 = (struct s_14306dcb0_36 *)local_90;
                    v25 = v23 & 0x1ffff;
                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                    if ((~v26 & v24->f0x30_32) == 0) {
                        if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                            v27 = *(ptr_u *)local_90;
                            if (v27 != NULL) {
                                v28 = *(uint32_u *)(((char *)(v27)) + v25 * *(uint32_u *)(local_90 + 8) + 156);
                                v29 = (struct s_14306dcb0_38 *)sub_144de6230(v28);
                                if (v29 != NULL) {
                                    if (v29->f0x30_8 == 3) {
                                        v30 = (struct s_14306dcb0_39 *)sub_144de6230(v28);
                                        if (v30 == NULL) goto L_b45;
                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v30, 0)   != 0) {
                                            v31 = sub_144d9fa40(v30->f0x9c_32);
                                            if (v31 == 0) goto L_b45;
                                            v32 = local_98;
                                            v33 = *(uint8_t *)(v31 + v32 + 24);
                                            if (v33 != 30) {
                                                v34 = v33;
                                            } else {
                                                v35 = local_78;
                                                v36 = *(uint8_t *)(v31 + v35 + 24);
                                                if (v36 != 30) {
                                                    v34 = v36;
                                                } else {
                                                    v37 = local_98;
                                                    v38 = *(uint8_t *)(v31 + v37 + 26);
                                                    if (v38 != 30) {
                                                        v34 = v38;
                                                    } else {
                                                        v39 = local_98;
                                                        v40 = *(uint8_t *)(v31 + v39 + 27);
                                                        if (v40 != 30) {
                                                            v34 = v40;
                                                        } else {
                                                            v41 = local_98;
                                                            v42 = *(uint8_t *)(v31 + v41 + 28);
                                                            if (v42 != 30) {
                                                                v34 = v42;
                                                            } else {
                                                                v43 = local_98;
                                                                v44 = *(uint8_t *)(v31 + v43 + 29);
                                                                if (v44 == 30) goto L_b45;
                                                                v34 = v44;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v45 = ((struct s_14003d620_32 *)(*(ptr_u *)(v31 + ((uint64_t)v34 << 3) + 160)));
                                            if (v45 == NULL || (v45->f0xa4_8 & 0xfe) != 2) goto L_b45;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                sub_140be9200(((struct s_140be9200_0 *)(v22)));
                v46 = ((uint64_t)v22 - v13->f0x0_64) / v13->f0x8_32;
                v47 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                v49 = v13->f0x20_64;
                v50 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                v51 = v48 & 0x1ffff;
                v52 = v48 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v13->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | v52;
                    v53 = atomic_cas64((uint64_t)&v13->f0x20_64, v49, (v49 & 0xffffffff00000000) + v51 + 0x100000000);
                    v54 = v49 == v53;
                    if (v49 != v53) {
                        v49 = v54 ? v49 : v53;
                    } else {
                        break;
                    }
                }
                if (v13->f0x18_64 != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v13, v22, 0);
                }
                v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab83d70));
                a4 = (struct s_14306dcb0_3 *)local_68;
                v56 = (struct s_14306eee0_1 *)local_70;
                v57 = v55->f0x20_64;
                for (;;) {
                    if ((uint32_t)v57 == 0x1fffe) {
                        return;
                    }
                    v58 = (uint64_t)(uint32_t)v57 << 2;
                    v59 = (*(uint32_u *)(v55->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
                    v60 = atomic_cas64((uint64_t)&v55->f0x20_64, v57, v59);
                    v61 = v57 == v60;
                    if (__builtin_expect(!!(v57 != v60), 1)) {
                        v57 = v61 ? v57 : v60;
                    } else {
                        break;
                    }
                }
                v62 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                v63 = v55->f0x28_64 + v58;
                *(uint32_u *)v63 = *(uint32_u *)v63 | v55->f0x30_32;
                v64 = (void *)v55->f0x0_64;
                v1 = ((struct s_1408a6810_49 *)(((char *)(v64)) + v55->f0x8_32 * (uint32_t)v57));
                v65 = v64 == NULL;
                if (v65 || v55->f0x18_64 == 0) {
                    if (v65) {
                        return;
                    }
                } else {
                    sub_14004c030(v55, v1);
                }
                sub_14306eee0(((struct s_140551590_0 *)(v1)), v56, a3, a4->f0x1_8);
                goto L_b11;
            }
        L_b45:
            v66 = v15 + 1;
            v67 = v14 > v66 ? v14 : v66;
            v68 = v67 - 1;
            for (;;) {
                if (v68 == (uint32_t)v15) {
                    v15 = v67;
                    break;
                }
                v69 = (uint32_t)v15 + 1;
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v69 & 0x1ffff) << 2)) & v13->f0x30_32) == 0) {
                    v15 = v69;
                    break;
                }
                v15 = v69;
            }
        } while ((uint32_t)v15 != v14);
        return;
    }
L_b11:
    v70 = and256(v_sext32to64x4(v_ashr32x4(v_shl32x4(v_zext8to32x4(a4->f0x2_32), 31), 31)), *(v256_u *)&g_14616ac60);
    v71 = trunc128_256(v70) | extract128_256(v70, 128);
    v1->f0x208_64 = (uint64_t)(v71 | v_shuffle32x4(v71, v71, 2, 3, 2, 3)) | (v1->f0x208_64 & 0xfffffffffe5effff);
    v72 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
    v73 = a1->f0x18_16;
    v74 = (void *)a1->f0x10_64;
    v75 = (uint32_t)(((uint64_t)v1 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
    v76 = (*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v75 << 2)) & 0xfffe0000) | v75;
    if (v73 != a1->f0x1a_16) {
        v77 = v73;
        v78 = v74;
    } else {
        v79 = (uint64_t)v73 << 2;
        v78 = (void *)sub_144d9c140(4, v79 + 64);
        if (v73 != 0) {
            v80 = 0;
            for (;;) {
                v81 = ((char *)(v78)) + v80;
                if (v81 != NULL) {
                    *(uint32_u *)v81 = *(uint32_u *)(((char *)(v74)) + v80);
                }
                v80 = v80 + 4;
                if (v79 == v80) break;
            }
        }
        v82 = ((char *)(v78)) + v79;
        v83 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 8), (uint128_t)((uint64_t)v82 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)((uint64_t)v82 + 4), 0, 2)), v256(0, 0, 0, 0));
        v84 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 24), (uint128_t)((uint64_t)v82 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 16), (uint128_t)((uint64_t)v82 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v83));
        v85 = v_eq32x8(v83, v83);
        v86 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v85);
        v87 = ((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86));
        v88 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v87, v87, 0, 2, 1, 3)), 31);
        v89 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 56), (uint128_t)((uint64_t)v82 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 48), (uint128_t)((uint64_t)v82 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 40), (uint128_t)((uint64_t)v82 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 32), (uint128_t)((uint64_t)v82 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v85);
        v91 = ((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90));
        __unknown("unlifted vpmaskmovd mem=rw",   v78,   v73,   trunc128_256(v88),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v88, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v92 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v91, v91, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v78,   v73,   trunc128_256(v92),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v92, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        if (__builtin_expect(!!(v74 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v74)));
        }
        a1->f0x1a_16 = v73 + 16;
        a1->f0x10_64 = (uint64_t)v78;
        v77 = a1->f0x18_16;
    }
    a1->f0x18_16 = v77 + 1;
    *(uint32_u *)(((char *)(v78)) + ((uint64_t)(uint16_t)v77 << 2)) = v76;
    return;
}

void sub_14306e390(struct s_14306e390_0 *a1)
{
    a1->f0x20a_8 = a1->f0x20a_8 | 6;
    return;
}

int32_t sub_14306e3a0(struct s_14306e3a0_0 *a1, struct s_1418d1ff0_1 *a2, struct s_14306e3a0_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v6, v8, v14;
    struct s_14306e3a0_32 *v2;
    uint16_t v3;
    struct s_14306e3a0_33 *v4, *v7;
    uint32_t v5, v10, v11, v12, v18, v21;
    void *v9, *v15;
    struct s_14306e3a0_34 *v13;
    uint8_t v16, v20;
    struct s_14306e3a0_35 *v17;
    struct s_14306e3a0_36 *v19;
    uint8_t local_58[5];
    uint8_t local_50[32];

    v1 = sub_14306e600(((void *)(a1->f0x138_64)), a1->f0x140_16, a2, a3, a4, a5, a6);
    v2 = (struct s_14306e3a0_32 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
    if (v2 != NULL) {
        v3 = *(uint16_u *)&g_14929bba8;
        if (v3 != 0) {
            v4 = ((struct s_1403aba90_35 *)(*(ptr_u *)&g_14929bba0));
            v5 = v2->f0x48_32;
            v6 = v3;
            v7 = v4;
            do {
                v8 = v6 >> 1;
                v9 = ((char *)((void *)v7)) + v8 * 72;
                v10 = *(uint32_u *)v9;
                v6 = v10 >= v5 ? v8 : ~v8 + v6;
                v7 = (struct s_14306e3a0_33 *)(v10 < v5 ? (uint64_t)v9 + 72 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v3 * 72 && v7->f0x0_32 == v5) {
                v11 = v7->f0x24_32;
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = a3->f0x9c_32;
                    if ((uint8_t)sub_1451a3820(v12) == 0) {
                        v13 = (struct s_14306e3a0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                        if (v13 != NULL) {
                            v14 = v13->f0x70_64;
                            v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                            if (v14 != 0) {
                                ((fn_t)v14)(v15);
                            }
                            if (v15 != NULL) {
                                *(uint32_u *)v15 = v11;
                                *(ptr_u *)(((char *)(v15)) + 8) = a3;
                            }
                            v13->f0x60_64 = (uint64_t)sub_14306a3c0;
                            v13->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v13->f0x70_64 = (uint64_t)sub_140004380;
                        }
                    } else {
                        sub_1440cff60(((struct s_141312a20_38 *)(sub_140a0aa60(v12))), v11);
                    }
                }
            }
        }
    }
    v16 = a7;
    v17 = (struct s_14306e3a0_35 *)a1->f0x478_64;
    if (v17 != NULL) {
        sub_141ff1690(((void *)(v17->f0x20_64)), v17->f0x28_16, a3);
    }
    if ((v16 & (uint8_t)v1) != 1) {
        return v1;
    }
    if ((uint8_t)sub_141b999a0(a3) != 0) {
        v18 = a3->f0xb4_32;
        if ((v18 & 0x3e) == 30) {
            return v1;
        }
        if ((uint8_t)sub_144fbbe40(v18, a3->f0xcc_32) != 0 && (int8_t)a3->f0x102_8 > -1) {
            return v1;
        }
    }
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v20 = a8;
    v21 = (uint32_t)(((uint64_t)a3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_58 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    *(uint8_t *)&local_58[4] = v20;
    *(ptr_u *)local_50 = local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_14306e700;
    *(ptr_u *)&local_50[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return v1;
}

int8_t sub_14306e600(void *a1, uint16_t a2, struct s_1418d1ff0_1 *a3, struct s_14306ea70_2 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2, v7, v8, v9, v10, v15, v16, v17, v18;
    uint64_t v3, v5, v6, v12, v13, v14;
    struct s_14306e600_32 *v4;
    void *v11;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (a2 == 0) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    if (v3 == 0) {
        v5 = (uint32_t)a2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(a1)) + v6);
            if (v7 == 0x1ffff) goto continue_14306e6c7;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v7 ^ v9) > 0x1ffff || (v10 = v4->f0x30_32, (v9 & v10) != v10)) goto continue_14306e6c7;
            v11 = (void *)v4->f0x0_64;
            if (v11 != NULL) {
                v12 = v8 * v4->f0x8_32;
                if (*(uint32_u *)(((char *)(v11)) + v12 + 200) == v2) {
                    sub_14306e840(((struct s_140551590_0 *)(((char *)(v11)) + v12)), a3, a4, v1);
                    return 1;
                }
            }
        continue_14306e6c7:
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    }
    v13 = (uint32_t)a2 << 2;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(a1)) + v14);
        if (v15 == 0x1ffff) goto continue_14306e66f;
        v16 = v15 & 0x1ffff;
        v17 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v15 ^ v17) > 0x1ffff || (v18 = v4->f0x30_32, (v17 & v18) != v18)) goto continue_14306e66f;
        v11 = (void *)v4->f0x0_64;
        if (v11 != NULL) {
            v12 = v16 * v4->f0x8_32;
            if (*(uint64_u *)(((char *)(v11)) + v12 + 208) == v3) {
                sub_14306e840(((struct s_140551590_0 *)(((char *)(v11)) + v12)), a3, a4, v1);
                return 1;
            }
        }
    continue_14306e66f:
        v14 = v14 + 4;
    } while (v13 != v14);
    return 0;
}

void sub_14306e700(struct s_14306e700_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v11;
    struct s_14306e700_32 *v2;
    void *v5, *v6;
    uint8_t v9;
    struct s_1414dd630_1 *v10;
    struct s_14176aa50_0 *v12;
    uint8_t local_25[1];
    uint32_t local_24;
    uint64_t local_20;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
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
    sub_145253d10(v6, 1);
    v7 = *(uint32_u *)(((char *)(v6)) + 180);
    v8 = v7 & 0x3e;
    if (v8 == 30) {
        sub_142bf89c0(((struct class_1462e6510 *)(v6)), 25); return;
    }
    if ((uint8_t)sub_144fbbe40(v7, *(uint32_u *)(((char *)(v6)) + 204)) != 0 && *(int8_t *)(((char *)(v6)) + 258) >= 0) {
        sub_142bf89c0(((struct class_1462e6510 *)(v6)), 25); return;
    }
    v9 = a1->f0x4_8;
    sub_141215fe0(((struct class_1462e68f0 *)(v6)), 25);
    if (v8 != 44 || v9 == 0) {
        return;
    }
    v10 = (struct s_1414dd630_1 *)sub_141b99b50(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v6);
    if (v10 == NULL) {
        return;
    }
    sub_1433f3920(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), ((uint64_t)(&local_24)), v10, v6);
    v11 = local_24;
    if (v11 == 0) {
        return;
    }
    v12 = ((struct s_14176aa50_0 *)(*(ptr_u *)&g_149df7ad8));
    local_20 = 0;
    sub_14176aa50(v12, v10, v11, ((uint64_t)(&local_20)), ((uint64_t)(local_25)), 0);
    return;
}

void sub_14306e840(struct s_14306e840_0 *a1, struct s_1418d1ff0_1 *a2, struct s_14306ea70_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11;
    struct s_14306e840_33 *v2;
    void *v5;
    struct s_14306e840_34 *v6;
    struct s_14306e840_35 *v8;
    uint64_t v12;
    struct s_14306e840_38 *v13;
    int64_t v14;
    uint8_t local_60[24];
    uint8_t local_48[32];

    v1 = a1->f0x15c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL && (uint64_t)v5 + v3 * v2->f0x8_32 != (uint64_t)a3) {
                sub_1418d1ff0(a1, a2, 0, 0);
                a4 = (uint32_t)a4;
            }
        }
    }
    if ((uint8_t)a4 != 0) {
        sub_14306ea70(a1, a2, a3); return;
    }
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    a1->f0x15c_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
    v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = v10 | v9;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v13 = ((struct s_140065f80_16 *)(*(ptr_u *)v12));
    if (v13 == NULL) {
        v14 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v13 = ((struct s_140065f80_16 *)(*(ptr_u *)v12));
        }
        if (v13->f0x88_64 == 0) {
            v14 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(uint32_u *)local_60 = v11;
    *(ptr_u *)&local_60[8] = a2;
    *(ptr_u *)&local_60[16] = a3;
    *(ptr_u *)local_48 = local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_14306ecf0;
    *(ptr_u *)&local_48[16] = (void *)sub_142523990;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(v14, ((struct s_140007b80_0 *)(local_48)));
    return;
}

void sub_14306ea70(struct s_14306ea70_0 *a1, struct s_14306ea70_1 *a2, struct s_14306ea70_2 *a3)
{
    struct s_14306ea70_33 *v1;
    uint32_t v2, v5, v7, v12, v15;
    struct s_14306ea70_34 *v3;
    uint64_t v4, v9, v16, v17, v18, v19;
    struct s_143ae4830_0 *v6;
    struct s_14306ea70_35 *v8;
    uint8_t v10, v13;
    struct s_14306ea70_36 *v11;
    struct s_14306ea70_37 *v14;
    uint8_t local_3c[17];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x15c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x170_32 = 3;
    a1->f0x270_32 = (uint32_t)a3->f0xb7_8 & 0x7f;
    v3 = (struct s_14306ea70_34 *)a3->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    if (v4 != a1->f0xd0_64) {
        a1->f0xd0_64 = v4;
        sub_141ff1570(a1);
        sub_143068c20(a1);
    }
    v5 = a3->f0x9c_32;
    v6 = (struct s_143ae4830_0 *)sub_1405e5f00(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        sub_143ae4830(v6, a2);
        v7 = a3->f0x9c_32;
    }
    v8 = (struct s_14306ea70_35 *)sub_1410d4cd0(v7);
    if (v8 != NULL) {
        v8->f0x10_8 = v8->f0x10_8 | 2;
    }
    v9 = a1->f0x208_64;
    a1->f0x208_64 = (v9 & 0xfffffffeffffffef) | 0x10;
    if ((v9 >> 16) & 1) {
        v10 = a2->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_3c = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v13 = a3->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_3c[4] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_3c[8] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v17 = *(uint64_u *)v16;
        if (v17 == 0) {
            *(uint8_t *)&local_3c[12] = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint64_u *)v16;
        }
        if (v17 == 0) {
            *(uint8_t *)&local_3c[13] = 0;
        }
        *(uint16_u *)&local_3c[14] = 1;
        *(uint8_t *)&local_3c[16] = 1;
        sub_1418175e0(((struct s_1418175e0_0 *)(local_3c)));
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0 && (a1->f0xfc_8 & 8) != 0) {
        sub_14306a550(a3);
    }
    v18 = a1->f0x1e0_64;
    if (v18 == 0) {
        return;
    }
    v19 = a1->f0x1d8_64;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        ((fn_t)v18)(a1); return;
    }
    ((fn_t)v18)(v19, a1); return;
}

void sub_14306ecf0(struct s_14306ecf0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_14306ecf0_33 *v2;
    void *v6, *v7, *v13;
    struct s_14306ecf0_34 *v8;
    uint64_t v9, v12;
    struct s_14306ecf0_37 *v11;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[93];
    uint8_t local_58[48];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_140a96670(((struct s_140551590_0 *)(v7)), &local_c0);
    v8 = (struct s_14306ecf0_34 *)a1->f0x8_64;
    v9 = ((uint64_t)(sub_140890620(v8->f0x9c_32)));
    if (v9 != 0) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_58)), v8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = local_c0;
        local_bc = 0xfffffffe;
        sub_1405487b0(((struct s_1437e7dc0_0 *)(local_58)), ((uint64_t)(local_b8)), v10, &local_bc, 0);
        if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_b8))) != 0) {
            *(uint64_u *)local_b8 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_b8[12] = 0x1ffff;
            *(uint32_u *)&local_b8[8] = (*(uint32_u *)(a1->f0x10_64 + 236) >> 1) & 0x80;
            sub_14133e5b0(((void *)(v9)), v10, 3, ((uint64_t)(local_b8)));
        }
    }
    sub_14306ea70(((struct s_140551590_0 *)(v7)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1419feed0(((struct s_1419feed0_0 *)(local_b8)));
    v11 = (struct s_14306ecf0_37 *)a1->f0x10_64;
    v12 = ((uint64_t)(sub_1450da490(v11->f0x9c_32)));
    if (v12 != 0) {
        if ((*(uint8_t *)(v12 + 18) & 0xc0) != 0 || (*(uint8_t *)(v12 + 21) & 0x20) != 0) {
            v13 = (void *)(v12 + 89);
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x10;
            *(uint8_t *)&local_b8[84] = 0;
        }
    }
    *(uint8_t *)&local_b8[92] = *(uint8_t *)&local_b8[92] | 1;
    sub_1419fefb0(((struct class_1462e68f0 *)(v11)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_c0, 3, ((uint64_t)(local_b8)));
    return;
}

void sub_14306eed0(struct s_141b39cd0_0 *a1, struct s_141b39cd0_1 *a2)
{
    sub_141b39cd0(a1, a2); return;
}

struct s_14306eee0_0 *sub_14306eee0(struct s_14306eee0_0 *a1, struct s_14306eee0_1 *a2, struct s_14306eee0_2 *a3, uint8_t a4)
{
    struct s_1417752e0_0 *v1;
    v256_t v2, v9, v10, v14, v18, v19, v20, v21, v22, v24;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v11, v12, v13, v15, v16, v26, v27, v30, v31, v32;
    void *v8, *v17, *v25, *v29;
    uint128_t v23;
    uint32_t v28, v33, v35, v37;
    struct s_14306eee0_34 *v34;
    struct s_14306eee0_33 *v36;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;

    a1->f0x0_8 = (a1->f0x0_8 & 0xf8) | (a4 << 1);
    a1->f0x4_64 = 0xffffffff00000000;
    a1->f0xc_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0;
    a1->f0x10_64 = (uint64_t)&g_1461c0200;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x88_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0xa0_8 = 0;
    sub_14136cc60(((struct s_14136cc60_0 *)(((char *)((void *)a1)) + 16)));
    v1 = ((struct s_1417752e0_0 *)(((char *)((void *)a1)) + 200));
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    sub_1417752e0(v1);
    *(uint128_u *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x130_16 = 1;
    a1->f0x138_64 = 0;
    a1->f0x140_16 = 1;
    a1->f0x148_32 = 0;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 332)));
    a1->f0x158_64 = 0x1ffffffffffff;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 352)), 0);
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0xffffffff;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 392)))->ctor();
    a1->f0x22c_64 = 0;
    a1->f0x248_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 612) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 620) = 0xffffffff0001ffff;
    a1->f0x274_32 = 0xbf800000;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 20);
    *(v256_u *)v1 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 220) = v2;
    a1->f0xfc_32 = a3->f0x34_32;
    if ((void *)&a1->f0x100_64 != &a3->f0x38_64) {
        v3 = a1->f0x108_16;
        v4 = a3->f0x40_16;
        if (__builtin_expect(!!(v3 == v4 || a1->f0x10a_16 == 0), 0)) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = a1->f0x100_64;
            if (v7 == 0) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = a1->f0x108_16;
                v6 = a3->f0x40_16;
            }
        }
        if (__builtin_expect(!!(v5 != v6), 0)) {
            a1->f0x108_16 = v6;
            a1->f0x10a_16 = v6;
            if (v6 == 0) {
                a1->f0x100_64 = 0;
                goto L_b16;
            }
            local_b0 = (uint64_t)v1;
            local_a8 = (uint64_t)a2;
            v8 = (void *)sub_144d9c140(4, (uint32_t)v6 << 2);
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v6 + 0x3fffffffffffffff;
            v12 = v11 & 0x3fffffffffffffff;
            v13 = v12 - ((uint32_t)v11 & 7) + 8;
            v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            v16 = 0;
            do {
                v17 = ((char *)(v8)) + v15;
                v15 = v15 + 32;
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 24), (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
                v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v16,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
                v16 = v16 + 8;
            } while (v13 != v16);
            a1->f0x100_64 = (uint64_t)v8;
            v6 = a1->f0x108_16;
            v1 = (struct s_1417752e0_0 *)local_b0;
            a2 = (struct s_14306eee0_1 *)local_a8;
        } else {
            v8 = (void *)a1->f0x100_64;
        }
        if (v6 != 0) {
            v25 = (void *)a3->f0x38_64;
            v26 = (uint32_t)v6 << 2;
            v27 = 0;
            do {
                *(uint32_u *)(((char *)(v8)) + v27) = *(uint32_u *)(((char *)(v25)) + v27);
                v27 = v27 + 4;
            } while (v26 != v27);
        }
    }
L_b16:
    if ((void *)v1 != a3) {
        a1->f0x114_32 = 0;
        v28 = a3->f0x4c_32;
        if (v28 != 0) {
            v29 = (void *)a3->f0x50_64;
            v30 = (uint64_t)v28 << 2;
            if (a1->f0x110_32 < v28) {
                v31 = a1->f0x118_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x118_64 = 0;
                a1->f0x110_32 = 0;
                v32 = sub_144d9c140(4, v30);
                a1->f0x118_64 = v32;
                if (v32 == 0) {
                    __trap("bp");
                }
                a1->f0x110_32 = v28;
            }
            memcpy(((void *)(a1->f0x118_64)), v29, v30);
            a1->f0x114_32 = v28;
        }
    }
    a1->f0x26c_32 = a1->f0x26c_32 | 0x1ffff;
    v33 = a1->f0xd8_32;
    if (v33 == 0) {
        if ((a1->f0xfd_8 & 1) != 0) {
            v34 = (struct s_14306eee0_34 *)sub_1450a16e0(a2->f0x9c_32);
            if (v34 != NULL) {
                sub_1402253c0(v34->f0x2d0_32, ((void *)(v34->f0x2d8_64)), &local_9c, 0xd239b990);
                v35 = local_9c;
                if (v35 != 0) {
                    if (sub_1414739b0(v35) != 0) {
                        a1->f0x148_32 = v35;
                    }
                }
            }
        }
    } else {
        v36 = (struct s_14306eee0_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v33);
        if (v36 != NULL) {
            v37 = v36->f0x28_32;
            if (v37 != 0) {
                if (sub_1414739b0(v37) != 0) {
                    a1->f0x148_32 = v37;
                }
            }
            if (a1->f0xd0_64 == 0) {
                a1->f0xd0_64 = v36->f0x20_64;
            }
        }
        if ((a1->f0xfc_8 & 1) != 0) {
            a1->f0x170_32 = 1;
        }
    }
    sub_143068c20(a1);
    a1->f0x22c_64 = 0;
    a1->f0x234_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 568) = 0;
    return a1;
}

struct class_1463c04f0 *class_1463c04f0::ctor(uint64_t a2, float a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v8, v9, v10;
    void *v4, *v5;
    uint128_t v6, v7;

    v1 = a6;
    v2 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463c04f0_vtbl *)((void *)&g_1463c04f0));
    this->f0x100_16 = 0;
    this->f0x104_64 = 0xffffffff00000000;
    this->f0x110_64 = (uint64_t)&g_14651fb48;
    this->f0x118_32 = 0;
    this->f0x11c_8 = 0;
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 288)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 296)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 312)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 328)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 344)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 360)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 376)));
    *(v256_u *)(((char *)((void *)this)) + 392) = v256(0, 0, 0, 0);
    this->f0x1a8_32 = 3;
    this->f0x1ac_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1b8_32 = 8;
    this->f0x240_64 = 0x1ffffffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (this->f0x248_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)v3;
            }
            sub_140038160(((void *)(*(uint64_u *)v4)), ((char *)((void *)this)) + 584);
        }
    } else {
        this->f0x248_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (this->f0x250_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)v3;
            }
            sub_140038160(((void *)(*(uint64_u *)v5)), ((char *)((void *)this)) + 592);
        }
    } else {
        this->f0x250_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0xfffffff0fffffff;
    this->f0x268_32 = 0;
    this->f0x270_64 = a2;
    this->f0x278_32 = a4;
    this->f0x27c_32 = v2;
    this->f0x290_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x298_32 = 0x1ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v3 == 0) {
        this->f0x29c_32 = 0;
    }
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), 0));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)(((char *)((void *)this)) + 688) = v_shuffle32x4(v_fmul32x4(v7, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v8 << 64) | v8, 0, 1, -1, 4);
    this->f0x2c0_32 = 0;
    this->f0x2c4_32 = as_u32(a3);
    this->f0x2c8_64 = 0x3f800000;
    this->f0x2d0_8 = v1 << 7;
    this->f0x2d1_8 = 0;
    this->f0x2d2_8 = this->f0x2d2_8 & 0xc0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x163;
    this->f0x2d4_32 = 0;
    if ((*(uint8_t *)&g_14a95503c & 8) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a955038, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x800000000) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a9550b8, 0x800000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_14306f840(struct s_14306f840_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    uint64_t v2;
    struct s_14306f840_32 *v3;
    struct s_14306f840_33 *v7;
    void *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (((v2 == 0) | (v10 == NULL)) == 0) {
                sub_14176b370(((struct class_1462e6510 *)(((char *)(v10)) + v8 * v7->f0x8_32)), ((void *)(v2)), 1); return;
            }
        }
    }
    return;
}

void sub_14306f8f0(struct s_14306f8f0_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_14306f8f0_33 *v2;
    void *v5;
    struct s_14114fe10_0 *v6;
    uint8_t local_30[16];
    uint8_t local_20[12];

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
    v6 = (struct s_14114fe10_0 *)sub_140890620(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    *(uint32_u *)&local_30[8] = 0;
    *(uint64_u *)local_30 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_30[8] = 0;
    }
    *(uint32_u *)&local_30[12] = 0x1ffff;
    v7 = a1->f0x8_32;
    *(ptr_u *)local_20 = ((char *)((void *)a1)) + 12;
    *(uint32_u *)&local_20[8] = v7;
    sub_14114fe10(v6, ((struct s_140004ce0_1 *)(local_20)), 3, ((struct s_14114fe10_3 *)(local_30)));
    return;
}

void sub_14306fa00(struct s_14306fa00_0 *a1, struct s_14306fa00_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = 3;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 12;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 4) {
            a1->f0x4_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 12, v2, v3);
        a1->f0x8_32 = v1;
    }
    return;
}

void sub_14306fa50(struct s_14306fa50_0 *a1)
{
    a1->f0x4_64 = 3;
    return;
}

void sub_14306fa60(struct s_14306fa60_0 *a1, struct s_14306fa60_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v7, v9, v10;
    struct s_1451d0d80_0 *v2;
    struct s_14306fa60_32 *v3;
    uint8_t v6;
    struct s_14306fa60_33 *v8;
    struct s_1451d0d80_0 *v11;

    v1 = a1->f0x15c_32;
    if ((uint8_t)sub_141ff10d0(v1, a2->f0x9c_32) != 0) {
        if (v1 == 0x1ffff) {
            v2 = NULL;
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = NULL;
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v2 = (struct s_1451d0d80_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
        if (sub_1451d0d80(v2, 1) == 0) {
            return;
        }
    }
    v6 = a1->f0x0_8;
    if (__builtin_expect(!!((uint8_t)((v6 & 2) == 0) != a3), 1)) {
        return;
    }
    a1->f0x0_8 = (v6 & 0xfd) | (a3 << 1);
    v7 = a1->f0x15c_32;
    a1->f0x4_32 = 0;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (struct s_1451d0d80_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            sub_14306c380(a1, a2, v11, a4, a5); return;
        }
    }
    v11 = NULL;
    sub_14306c380(a1, a2, v11, a4, a5); return;
}

void sub_14306fb70(struct s_14306fb70_0 *a1)
{
    a1->f0x708_32 = 0;
    a1->f0x700_64 = 0;
    return;
}

void sub_14306fb90(struct s_14306fb90_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    uint32_t v3, v4;
    uint8_t local_30[12];

    v1 = a1->f0x708_32;
    if (v1 == 10) {
        return;
    }
    sub_145450140(local_30);
    v2 = *(uint64_u *)a2;
    v3 = *(uint32_u *)&g_14abbef44;
    *(uint64_u *)local_30 = v2;
    *(uint32_u *)&local_30[8] = v3;
    if (v1 <= 9) {
        v4 = a1->f0x700_32;
        v5 = v4 != 9 ? v4 + 1 : 0;
        v6 = (uint64_t)a1 + 1672 + (int64_t)v5 * 12;
        *(uint32_u *)(v6 + 8) = *(uint32_u *)&local_30[8];
        *(uint64_u *)v6 = *(uint64_u *)local_30;
        a1->f0x700_32 = v5;
        a1->f0x708_32 = v1 + 1;
        v2 = *(uint32_u *)a2;
    }
    if (a1->f0x680_32 != (uint32_t)v2) {
        a1->f0x680_32 = v2;
    }
    return;
}

struct class_1463c04f0 *class_1463c04f0::vf4()
{
    struct s_14306fc30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c04f0 *v10;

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
            v10 = ((struct class_1463c04f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c04f0 *)(v10))->ctor(this->f0x270_64, this->f0x2c4_32, this->f0x278_32, this->f0x27c_32, 0);
            *(uint32_u *)(((char *)((void *)v10)) + 644) = this->f0x284_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463c04f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_141ff1f90(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_141ff2000(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_14306fe20(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_14153eb90(this);
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14306ff50(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1410fa2c0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14306feb0(this);
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_141ff2030(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14306ff70(this);
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143070280(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143070050(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            return 1;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_14306fe20(struct class_1463c04f0 *a1)
{
    uint32_t v1, v3;
    struct s_140747fe0_1 *v2;

    if (!(20.0f > a1->f0xd4_f32)) {
        return 1;
    }
    if (sub_1410faa20(((void *)(a1->f0x270_64))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1410fa3c0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412eb0d0(((struct class_14651fb48 *)(((char *)((void *)a1)) + 272)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140747fe0_1 *)sub_1430708d0(((struct s_140a60400_0 *)(a1)));
        if (v2 != NULL) {
            sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 584)), v2);
        }
        v3 = (uint32_t)(uint8_t)sub_141633c20(((struct s_140a60400_0 *)(a1))) | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        v1 = 0;
    }
    return v1;
}

int32_t sub_14306feb0(struct class_1463c04f0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_1410faa20(((void *)(a1->f0x270_64)))));
    if (v1 == 0) {
        return 1;
    }
    if (sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x128_64))) == 0) {
        return 1;
    }
    if (sub_1430708d0(((struct s_140a60400_0 *)(a1))) == 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_1430704a0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(v1))) != 0) {
            sub_1430707d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401f16c0_32 *)(a1->f0x18_64)));
        }
        a1->f0x100_16 = 0;
        a1->f0x108_32 = 0xffffffff;
        a1->f0x2cc_32 = 0;
        sub_1410fa680(a1, 1);
        v2 = 0;
    }
    return v2;
}

void sub_14306ff50(struct class_1463c04f0 *a1)
{
    if ((*(uint8_t *)(a1->f0x270_64 + 60) & 8) != 0) {
        sub_143070960(a1); return;
    }
    return;
}

int32_t sub_14306ff70(struct class_1463c04f0 *a1)
{
    struct s_1403854c0_0 *v1;
    struct s_141633c90_1 *v2;
    uint32_t v3;
    uint8_t local_2c[4];

    v1 = (struct s_1403854c0_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x128_64)));
    v2 = (struct s_141633c90_1 *)sub_1410faa20(((void *)(a1->f0x270_64)));
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 1;
    }
    if (sub_1430708d0(((struct s_140a60400_0 *)(a1))) == 0) {
        return 1;
    }
    sub_141633c90(local_2c, v2, a1->f0x2d0_8 >> 7, 1, 0);
    if (sub_1403854c0(v1, local_2c) == 0) {
        v3 = 1;
    } else {
        if ((uint8_t)sub_1430704a0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v2) != 0) {
            sub_1430707d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401f16c0_32 *)(a1->f0x18_64)));
        }
        a1->f0x100_16 = 0;
        a1->f0x108_32 = 0xffffffff;
        sub_1410fa680(a1, 1);
        v3 = 0;
    }
    return v3;
}

void sub_143070050(struct class_1463c04f0 *a1)
{
    struct s_143070050_32 *v1;
    struct s_143070050_33 *v2;
    struct s_140dec010_0 *v3;
    struct s_1452dfc40_1 *v4;
    struct s_143070050_34 *v5;
    struct class_1463fbe50 *v6;
    struct s_143070050_35 *v7;
    struct s_143070050_36 *v8;
    uint8_t v9, v13;
    bool v10;
    uint128_t v11;
    uint64_t v12;
    uint8_t local_f8[21];
    uint8_t local_e0[47];
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint8_t local_60[44];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143070050_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_143070050_33 *)a1->f0x10_64;
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[36] = 0xffffffff;
    *(uint32_u *)&local_60[32] = v1->f0x774_32;
    *(uint32_u *)&local_60[16] = (uint32_t)sub_140a09c10(v1);
    *(uint64_u *)&local_60[8] = ((uint64_u)(sub_145440e00(((struct class_146628a10 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)))));
    *(uint64_u *)local_60 = sub_140e14650(((void *)(v1->f0x138_64)), v1->f0x140_16);
    sub_141f7d940(v2, ((struct s_1416b7410_2 *)(local_60)));
    v3 = (struct s_140dec010_0 *)v1->f0x650_64;
    if (v3 != NULL) {
        sub_1424bdd30(((struct s_1424bd790_0 *)(v3)));
    }
    if ((v1->f0x51e_8 & 0x10) != 0) {
        *(uint8_t *)local_f8 = 0;
        *(uint8_t *)&local_f8[1] = (a1->f0x2d0_8 >> 5) & 1;
        v4 = (struct s_1452dfc40_1 *)sub_1424bb800(v2, v1, local_f8);
    } else {
        v5 = (struct s_143070050_34 *)sub_144da10f0(v2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
            if (v6 != NULL) {
                v7 = (struct s_143070050_35 *)sub_1454c5750(((struct s_140321750_0 *)(v6)));
                if (v7 == NULL) {
                    v8 = (struct s_143070050_36 *)((struct class_1463fbe50 *)(v6))->vf67(0);
                    if (v8 == NULL) goto L_b15;
                    v9 = 1;
                } else {
                    v10 = ((uint8_t)v7->f0x38_32 & 0x20) == 0;
                    v9 = v10;
                    v8 = (struct s_143070050_36 *)((struct class_1463fbe50 *)(v6))->vf67(0);
                    if (__builtin_expect(!!(v8 == NULL), 0)) {
                        if (v10) goto L_b15;
                        sub_144ecf9b0();
                        return;
                    }
                }
                if ((v8->f0x57_8 & 4) != 0 || v9 == 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
        }
    L_b15:
        sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
        sub_143070490(((struct class_1463b5c60 *)(v1->f0x650_64)), ((struct s_1401013c0_1 *)(local_a8)));
        sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
        v11 = *(uint128_t *)local_a8;
        *(uint32_u *)&local_e0[40] = 0;
        *(uint32_u *)&local_e0[43] = 0;
        v12 = *(uint64_u *)&local_a8[13];
        *(uint128_t *)local_f8 = v11;
        *(uint64_u *)&local_f8[13] = v12;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_e0)), ((struct s_1400028d0_0 *)(local_90)));
        *(uint64_u *)&local_e0[24] = *(uint64_u *)&local_90[24];
        *(uint8_t *)&local_e0[40] = a1->f0x2d0_8 & 1;
        *(uint8_t *)&local_e0[41] = (uint8_t)sub_141319560(a1);
        v13 = a1->f0x2d0_8;
        *(uint8_t *)&local_e0[42] = (v13 >> 3) & 1;
        *(uint8_t *)&local_e0[43] = (v13 >> 4) & 1;
        v4 = (struct s_1452dfc40_1 *)sub_1424bbfe0(v2, ((struct s_1401013c0_1 *)(local_f8)));
    }
    if (v4 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 0);
    }
    sub_144ecf9b0();
    return;
}

void sub_143070280(struct class_1463c04f0 *a1)
{
    uint8_t v1, v2, v6, v9;
    struct s_143070280_32 *v3;
    struct s_143070280_33 *v4;
    uint32_t v5, v13, v16;
    struct s_143070280_34 *v7;
    uint64_t v8, v12;
    struct s_143070280_35 *v10, *v15;
    struct s_140d34a30_0 *v11;
    struct s_143070280_36 *v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x2d2_8;
    v2 = v1;
    v3 = (struct s_143070280_32 *)a1->f0x10_64;
    v4 = (struct s_143070280_33 *)a1->f0x20_64;
    a1->f0x2d2_8 = v1 & 0xfd;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v5 = v4->f0xd0_32;
        if (!((v5 & 0x7ff) == 13)) {
            if ((int32_t)(v5 << 21) >> 21 != 347) {
                v6 = 0;
                goto L_b15;
            }
            v8 = ((uint64_t)(sub_140c7b450(v3, sub_141927050(v4, 0))));
            if (v8 == 0) {
                v6 = 0;
                goto L_b15;
            }
            if ((*(uint8_t *)(v8 + 12) & 2) != 0 && (*(uint8_t *)(v8 + 8) & 1) != 0) {
                v9 = v1 | 2;
                a1->f0x2d2_8 = v9;
                v2 = v9;
            }
            if ((a1->f0x2d1_8 & 0x20) != 0) {
                v6 = 0;
                goto L_b15;
            }
            v6 = 0;
        } else {
            if ((uint8_t)sub_14134c740(v4, 1, 0, 0, 0) != 0) {
                a1->f0x2d2_8 = a1->f0x2d2_8 | 2;
            }
            v6 = (uint8_t)sub_14134c740(v4, 0, 0, 0, 0);
            if ((a1->f0x2d1_8 & 0x20) != 0) goto L_b15;
            v7 = (struct s_143070280_34 *)sub_141160a80(v3, 0, 0);
            if (v7 == NULL || (v7->f0xd_8 & 4) == 0) goto L_b15;
        }
        sub_141303ba0(a1, 0, 0.25f);
        sub_141303b00(a1, 1);
        a1->f0x2d1_8 = a1->f0x2d1_8 | 0x20;
    L_b15:
        if ((a1->f0x2d2_8 & 2) == 0) {
            v2 = 0;
        } else {
            v10 = (struct s_143070280_35 *)a1->f0x18_64;
            if (v10 == NULL) {
                v2 = 0;
            } else {
                v11 = (struct s_140d34a30_0 *)v10->f0x1e8_64;
                if (v11 != NULL) {
                    v12 = sub_140d34a30(v11, 0);
                    v2 = 1;
                    if ((uint8_t)v12 != 0) goto L_b22;
                }
                if ((a1->f0x2d1_8 & 0x20) != 0) {
                    v2 = (v10->f0x51a_8 & 0x20) >> 5;
                } else {
                    v2 = 0;
                }
            }
        }
    L_b22:
        if (v6 != 0) {
            if ((uint8_t)sub_1405580e0(v3->f0x9c_32) != 0) goto L_b31;
        }
        if ((a1->f0x2d2_8 & 2) != 0) {
            v13 = v3->f0x9c_32;
            if ((uint8_t)sub_1405580e0(v13) != 0) {
                if ((uint8_t)sub_14149f750(v13, 0) != 0) {
                    v14 = (struct s_143070280_36 *)sub_144e23bb0(v13);
                    if (v14 != NULL) {
                        if (((((v14->f0x10_8 & 3) != 0) | v2) & 1) != 0) goto L_b31;
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
        if (v2 == 0) {
            sub_144ecf9b0(); return;
        }
    }
L_b31:
    v15 = (struct s_143070280_35 *)a1->f0x18_64;
    if (v15 != NULL) {
        v16 = (uint32_t)(uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) | 4;
        sub_14573c3b0(v15, v16);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    sub_144ecf9b0(); return;
}

void sub_143070490(struct s_140dec010_0 *a1, struct s_140dec010_1 *a2)
{
    if (a1 != NULL) {
        sub_140dec010(a1, a2); return;
    }
    return;
}

int8_t sub_1430704a0(struct class_1463c04f0 *a1, struct s_1430704a0_1 *a2, void *a3)
{
    struct s_1430704a0_32 *v1, *v4;
    struct s_1410ead40_0 *v2;
    struct s_1430704a0_33 *v3;
    bool v5;
    uint32_t v6, v7, v8, v9, v12, v13, v14, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v33, v34;
    uint64_t v10, v22, v35;
    struct s_1430704a0_34 *v11;
    void *v15;
    struct s_1430704a0_35 *v16;
    uint8_t v31;

    v1 = (struct s_1430704a0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1410ead40_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(a3 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_1430704a0_33 *)sub_1410ead40(v2, ((uint64_t)(a3)), ((struct s_1400016d0_33 *)(((char *)((void *)v1)) + 296)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1430704a0_32 *)a1->f0x18_64;
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5), 1)) {
        v6 = v3->f0x4_16;
    } else {
        v3->f0x18_64 = ((uint64_t)(sub_140fcd130(((void *)(v4->f0x1e0_64)))));
        v3->f0x28_32 = (uint32_t)sub_140a09c10(v4);
        v7 = (((uint32_t)v4->f0x2ba_8 >> 2) & 0xffffffe0) | ((uint32_t)v3->f0x4_16 & 0xffffffdf);
        v8 = (((uint32_t)v4->f0x2bb_8 & 1) << 6) | (v7 & 0xffffffbf);
        v3->f0x4_16 = v7;
        v3->f0x4_16 = v8;
        v9 = v4->f0x7f0_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0x1ffff;
            } else {
                v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v13 >> 17) & 0x3ff) != v9 >> 22) {
                    v12 = 0x1ffff;
                } else {
                    v14 = v11->f0x30_32;
                    if ((v13 & v14) != v14) {
                        v12 = 0x1ffff;
                    } else {
                        v15 = (void *)v11->f0x0_64;
                        if (v15 == NULL) {
                            v12 = 0x1ffff;
                        } else if (*(uint8_t *)(((char *)(v15)) + v11->f0x8_32 * (uint32_t)v10 + 48) != 2) {
                            v12 = 0x1ffff;
                        } else {
                            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v17 = (uint32_t)(((uint64_t)v15 + (uint32_t)v10 * v11->f0x8_32 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                            v12 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                        }
                    }
                }
            }
        } else {
            v12 = 0x1ffff;
        }
        v3->f0x60_32 = v12;
        v18 = v4->f0x500_32;
        v19 = ((v18 >> 21) & 0x100) | (((v18 >> 8) & 0x80) | (v8 & 0xfffffe7f));
        v3->f0x4_16 = v19;
        v6 = v19;
    }
    v3->f0x44_32 = a1->f0x2c4_32;
    v20 = (~a1->f0x2d0_32 & 1) | (v6 & 0xfffffffe);
    v3->f0x4_16 = v20;
    v21 = (v20 & 0xfffffffd) + ((uint64_t)((uint32_t)a1->f0x2d0_8 >> 7) << 1);
    v3->f0x4_16 = v21;
    v3->f0x4_16 = (((uint32_t)a1->f0x2d2_8 & 0x10) << 8) | (v21 & 0xffffefff);
    v22 = sub_141319560(a1);
    v23 = v3->f0x4_16;
    v24 = (uint8_t)v22 == 0 ? v23 : v23 | 0x10;
    v25 = v24 | 0x200;
    v3->f0x4_16 = v25;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v3->f0x3c_32 = a1->f0x2cc_32;
        if (v5) {
            v26 = v25;
        } else {
            v3->f0x5c_32 = v4->f0x374_32;
            v26 = v25;
        }
    } else {
        v27 = v24 | 0x204;
        v3->f0x4_16 = v27;
        if (v5) {
            v26 = v27;
        } else {
            v3->f0x50_32 = v4->f0x370_32;
            v3->f0x54_64 = v4->f0x360_64;
            v26 = v27;
        }
    }
    v3->f0x40_32 = a1->f0x2c8_32;
    v28 = (v26 & 0xfffffff7) + ((uint64_t)(((uint32_t)a1->f0x2d1_8 >> 4) & 1) << 3);
    v3->f0x4_16 = v28;
    v29 = (uint8_t)sub_14149f750(a2->f0x9c_32, 0) == 0 ? v28 : v28 | 0x800;
    v30 = v29 & 0xfbff;
    v3->f0x4_16 = v30;
    if ((a1->f0x2d2_8 & 8) == 0) {
        v31 = v30;
    } else {
        v32 = v29 | 0x400;
        v3->f0x4_16 = v32;
        v31 = v32;
    }
    v33 = a1->f0x284_32;
    if (v33 != 0) {
        v3->f0x48_32 = v33;
    }
    v34 = v3->f0x0_32;
    a1->f0x104_32 = v34;
    if (!v5) {
        sub_141303e40(v4, v34, 1);
        v31 = v3->f0x4_16;
    }
    if ((v31 & 0x10) == 0) {
        v35 = sub_141ff20a0(a1);
        return (uint8_t)v35 ^ 1;
    }
    return 0;
}

void sub_1430707d0(struct s_1430707d0_0 *a1, struct s_14587a820_0 *a2)
{
    struct s_1430707d0_32 *v1;
    struct s_140315990_0 *v2;
    struct class_1467137a0 *v3;
    struct s_1430707d0_33 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint8_t local_28[16];

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_1430707d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140315990_0 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_1467137a0 *)sub_144f97130(24);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_140315990(v2, 0x8c788a3, 0); return;
    }
    sub_14587a820(a2, ((struct s_14587a820_1 *)(local_28)));
    v4 = ((struct s_140057810_32 *)(*(ptr_u *)&local_28[8]));
    v3->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
    v5 = *(uint64_u *)local_28;
    *(uint128_u *)&v3->f0x8_64 = 0;
    if (v5 == 0) {
        if (v4 == NULL) goto L_b11;
    } else {
        v3->f0x8_64 = v5;
        v3->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) goto L_b11;
        v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    }
    v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v7 == 1) {
        VCALL(v4, 2)(v4, __noarg, v3);
    }
L_b11:
    if ((uint8_t)sub_140315990(v2, 0x8c788a3, v3) == 0) {
        v3->vt->vf0_deleting_dtor(v3, 1); return;
    }
    return;
}

void *sub_1430708d0(struct s_1430708d0_0 *a1)
{
    struct s_1403854c0_0 *v1;
    void *v2;
    struct s_1430708d0_32 *v3;
    struct s_1430708d0_33 *v4;
    uint32_t v5, v6, v7;
    uint32_t local_14;

    v1 = (struct s_1403854c0_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x128_64)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        local_14 = 0;
        v3 = (struct s_1430708d0_32 *)a1->f0x18_64;
        if (v3 == NULL) {
            v2 = (void *)sub_1403854c0(v1, ((void *)(a1->f0x280_32 != 0 ? (uint64_t)&a1->f0x280_32 : (uint64_t)&local_14)));
            return v2;
        }
        v4 = (struct s_1430708d0_33 *)sub_140fcd130(((void *)(v3->f0x1e0_64)));
        if (v4 == NULL) {
            v2 = (void *)sub_1403854c0(v1, ((void *)(a1->f0x280_32 != 0 ? (uint64_t)&a1->f0x280_32 : (uint64_t)&local_14)));
            return v2;
        }
        if ((int8_t)a1->f0x2d0_8 < 0) {
            v5 = v4->f0x18_32;
            if (v5 != 0) {
                v6 = v5;
                local_14 = v6;
                v2 = (void *)sub_1403854c0(v1, ((void *)(a1->f0x280_32 != 0 ? (uint64_t)&a1->f0x280_32 : (uint64_t)&local_14)));
                return v2;
            }
            v7 = v4->f0x14_32;
        } else {
            v7 = v4->f0x14_32;
        }
        local_14 = v7;
        v2 = (void *)sub_1403854c0(v1, ((void *)(a1->f0x280_32 != 0 ? (uint64_t)&a1->f0x280_32 : (uint64_t)&local_14)));
    }
    return v2;
}

void sub_143070960(struct class_1463c04f0 *a1)
{
    struct s_141980370_0 *v1;
    struct s_1424b10c0_1 *v2;

    v1 = (struct s_141980370_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1424b10c0_1 *)sub_141980370(v1);
    sub_1424b10c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2); return;
}

void sub_143070990(void *a1, uint32_t a2, void *a3)
{
    struct s_143070990_32 *v1;
    uint32_t v2;

    v1 = (struct s_143070990_32 *)sub_140a09d30(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc8_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}

int32_t sub_1430709c0(struct class_1463c0050 *a1, struct s_1430709c0_1 *a2)
{
    struct class_1463c0040 *v1;
    uint32_t v2, v3, v5, v6, v12, v16, v19, v24, v26, v27, v28, v31, v34, v35, v37, v38, v40, v41, v43,
        v44, v57, v58, v60, v65, v66, v68, v73, v74;
    struct s_1430709c0_33 *v4;
    void *v7, *v11, *v21, *v29, *v30, *v61, *v69;
    struct s_1430709c0_34 *v8;
    uint64_t v9, v13, v14, v15, v17, v18, v22, v23, v33, v42, v47, v51, v55, v59, v62, v67, v70, v75,
        v76, v77, v78, v79, v80, v81, v82;
    uint16_t v10, v20;
    struct s_1430709c0_35 *v25;
    uint8_t v32, v36, v45, v46, v49, v50, v52, v53;
    struct s_1430709c0_37 *v39;
    struct s_1430709c0_43 *v48;
    uint128_t v54;
    float v56;
    struct s_1430709c0_44 *v63, *v64;
    struct s_1430709c0_45 *v71, *v72;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_194[12];
    uint8_t local_188[44];
    uint8_t local_158[44];
    uint8_t local_70[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (int32_t)a1->f0xd0_32 >> 25;
    if (v3 == 8 || v3 == 5) {
        v4 = (struct s_1430709c0_33 *)sub_145440e00(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64)));
    } else {
        v4 = (struct s_1430709c0_33 *)sub_1452feca0(((struct class_146628a10 *)(v1)));
    }
    if (v4 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v5 = a1->f0x550_32;
    if (v5 - 1 <= 1) {
        v6 = a2->f0x9c_32;
        v7 = (void *)sub_144f12500(v6);
        if (v7 != NULL) {
            sub_1452d3dc0(v7, (uint8_t)(v5 == 2 ? (uint32_t)3 : 9), local_158, local_188);
            if (*(uint8_t *)local_188 == 4) {
                v8 = (struct s_1430709c0_34 *)sub_144fa1860(v6);
                if (v8 != NULL) {
                    v8->f0xe63_8 = v8->f0xe63_8 | 0x40;
                }
            }
        }
    }
    sub_14306bae0(a1);
    v9 = sub_140d34a30(((struct class_1463c0040 *)(a1->f0x1e0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0x770_32 == 9));
    if ((a1->f0x2b9_8 & 2) != 0) {
        if ((uint8_t)sub_140f40b90(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b15;
    }
    if ((uint8_t)sub_1405514e0(a1->f0x140_16) != 0) {
        sub_141325e20(a1);
    }
L_b15:
    v10 = a1->f0x140_16;
    v11 = (void *)a1->f0x138_64;
    if ((uint8_t)sub_143071340(v11, v10) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
    } else {
        if ((a1->f0x2b8_8 & 2) == 0) {
            if ((a1->f0x519_8 & 0x10) != 0) {
                v12 = a1->f0x77c_32;
                if ((uint8_t)sub_14149f0f0(a2, ((struct s_1400016d0_33 *)(sub_140a09cc0(v11, v10))), v4, v12, ((uint64_t)(a1))) != 0) {
                    if ((int8_t)a1->f0x51b_8 >= 0) {
                        if ((uint8_t)sub_14306b660(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b29;
                    }
                    v13 = a1->f0x530_64;
                    if ((v13 >> 9) & 1) {
                        v14 = 5;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    a1->f0x530_64 = v13 | 0x200;
                    v15 = 5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
            }
        L_b29:
            if ((uint8_t)sub_1419be7e0(((struct s_1401f16c0_32 *)(a1)), a2->f0x9c_32) != 0) {
                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 12);
                sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v16 = a2->f0x9c_32;
            v17 = sub_144da10f0(v16);
            if (v17 == 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
            v18 = sub_144e92640(((struct s_1404e0980_0 *)(v17 + 288)), 340);
            v19 = *(uint32_u *)&g_14abbef40;
            if ((uint32_t)v18 != -1) {
                a1->f0x2e4_32 = v19 + 250;
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            if (v19 < a1->f0x2e4_32) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            if ((a1->f0x2b8_8 & 4) == 0) {
                if (10.0f > a1->f0xd4_f32) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1420c68f0)(v16, 84)   != 0) {
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    v20 = a1->f0x140_16;
                    if (v20 != 0) {
                        v21 = (void *)a1->f0x138_64;
                        v22 = (uint32_t)v20 << 2;
                        *(ptr_u *)&local_194[4] = v21;
                        v23 = 0;
                        do {
                            v24 = *(uint32_u *)(((char *)(v21)) + v23);
                            if (v24 == 0x1ffff) goto continue_b41;
                            v25 = ((struct s_1430709c0_35 *)(*(ptr_u *)&g_14ab83d70));
                            v26 = v24 & 0x1ffff;
                            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                            if ((v24 ^ v27) > 0x1ffff) goto continue_b41;
                            v28 = v25->f0x30_32;
                            if ((v27 & v28) != v28) goto continue_b41;
                            v29 = (void *)v25->f0x0_64;
                            if (v29 == NULL) goto continue_b41;
                            v30 = ((char *)(v29)) + v26 * v25->f0x8_32;
                            if (*(uint32_u *)(((char *)(v30)) + 368) == 5) goto continue_b41;
                            sub_140a96670(((struct s_140551590_0 *)(v30)), local_194);
                            if (*(uint32_u *)local_194 == 0) {
                                v21 = *(ptr_u *)&local_194[4];
                                goto continue_b41;
                            }
                            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), a2);
                            sub_140a96670(((struct s_140551590_0 *)(v30)), &local_198);
                            sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_188)), local_198, 1, 1);
                            v31 = *(uint32_u *)&local_188[28] & 0xfffffff7;
                            *(uint32_u *)&local_188[28] = v31;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                local_1ac = v31;
                                sub_1455db994();
                                v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                local_1a0 = *(uint64_u *)&local_188[16];
                                if (v32 != 0) {
                                    v33 = local_1a0;
                                    v34 = local_1ac;
                                    v35 = *(uint32_u *)&local_188[24];
                                } else {
                                    sub_1455db994();
                                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    local_1a4 = *(uint32_u *)&local_188[24];
                                    if (v36 == 0) {
                                        sub_1455db994();
                                    }
                                    v33 = local_1a0;
                                    v34 = local_1ac;
                                    v35 = local_1a4;
                                }
                            } else {
                                v33 = *(uint64_u *)&local_188[16];
                                v34 = v31;
                                v35 = *(uint32_u *)&local_188[24];
                            }
                            v37 = *(uint32_u *)&local_188[40];
                            v38 = *(uint32_u *)(((char *)(v30)) + 348);
                            if (v38 != 0x1ffff) {
                                v39 = ((struct s_1430709c0_37 *)(*(ptr_u *)&g_14abbe2e8));
                                local_1a8 = v37;
                                v40 = v38 & 0x1ffff;
                                v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                                if ((~v41 & v39->f0x30_32) != 0 || (v41 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                                    v42 = 0;
                                } else {
                                    v42 = v40 * v39->f0x8_32 + v39->f0x0_64;
                                }
                                v43 = local_1a8;
                            } else {
                                v43 = v37;
                                v42 = 0;
                            }
                            *(uint128_t *)local_158 = *(uint128_u *)local_188;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                local_1ac = v34;
                                local_1a0 = v33;
                                local_1a4 = v35;
                                local_1a8 = v43;
                                sub_1455db994();
                                v43 = local_1a8;
                                v44 = local_1a4;
                                v34 = local_1ac;
                                v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_158[16] = local_1a0;
                                if (v45 != 0) {
                                    *(uint32_u *)&local_158[24] = v44;
                                } else {
                                    sub_1455db994();
                                    v43 = local_1a8;
                                    v34 = local_1ac;
                                    v46 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint32_u *)&local_158[24] = local_1a4;
                                    if (v46 == 0) {
                                        sub_1455db994();
                                        v34 = local_1ac;
                                        v43 = local_1a8;
                                    }
                                }
                            } else {
                                *(uint64_u *)&local_158[16] = v33;
                                *(uint32_u *)&local_158[24] = v35;
                            }
                            *(uint32_u *)&local_158[28] = v34;
                            *(uint64_u *)&local_158[32] = v42;
                            *(uint32_u *)&local_158[40] = v43;
                            if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_158))) != 0) {
                                v2 = 0;
                                sub_144ecf9b0();
                                return v2;
                            }
                            v21 = *(ptr_u *)&local_194[4];
                        continue_b41:
                            v23 = v23 + 4;
                        } while (v22 != v23);
                    }
                }
            }
            if ((uint8_t)v9 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1415be3a0(((void *)(a1->f0x138_64)), a1->f0x140_16) != 0 || (a1->f0x500_8 & 0x20) != 0), 0)) {
                    v47 = a1->f0x138_64;
                    v48 = (struct s_1430709c0_43 *)sub_140e14650(((void *)(v47)), a1->f0x140_16);
                    if (v48 != NULL && v48->f0x170_32 == 1) {
                        if (10.0f > a1->f0xd4_f32) {
                            v2 = 0;
                            sub_144ecf9b0();
                            return v2;
                        }
                        v2 = 1;
                        sub_144ecf9b0();
                        return v2;
                    }
                    if ((a1->f0x2b9_8 & 1) != 0 && a1->f0x770_32 == 2 && (a1->f0x530_8 & 1) == 0 && (v4->f0x3a_8 & 8) == 0) {
                        if ((uint8_t)sub_140c181f0(a2, 0) == 0) {
                            v47 = __clobbered_rcx;
                        } else {
                            if (sub_140529da0(a2->f0x9c_32) == 0) {
                                sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                                v2 = 0;
                                sub_144ecf9b0();
                                return v2;
                            }
                            if ((uint8_t)sub_141313a40(a2) == 0) {
                                sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                                v2 = 0;
                                sub_144ecf9b0();
                                return v2;
                            }
                            v47 = __clobbered_rcx;
                        }
                    }
                    v49 = a1->f0x2b8_8;
                    if ((v49 & 4) == 0) {
                        v50 = v49;
                    } else {
                        sub_140a2ef30(((struct s_140a2ef30_0 *)(local_158)), 0, 0);
                        sub_1430713c0(a1, ((struct s_1430713c0_1 *)(local_158)), 0);
                        a1->f0x2b8_8 = a1->f0x2b8_8 & 0xfb;
                        v51 = sub_143071580(a2, ((struct s_1418d5c10_60 *)(local_158)), v4, a1);
                        v52 = a1->f0x2b8_8;
                        v50 = v52;
                        if ((uint8_t)v51 == 0) {
                            if ((v52 & 8) != 0) {
                                sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                                v2 = 0;
                                sub_144ecf9b0();
                                return v2;
                            }
                        } else {
                            v53 = v52 | 4;
                            a1->f0x2b8_8 = v53;
                            v50 = v53;
                        }
                    }
                    if ((v50 & 4) != 0) {
                        if ((a1->f0xd0_32 & 0xfe000000) != 0x10000000) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                            v2 = 0;
                            sub_144ecf9b0();
                            return v2;
                        }
                        sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v4, 1, 0);
                    ((void (*)(FD_ANYARGS))sub_141ca3910)(a1->f0x3f0_64, a2, 0,   &v54);
                    a1->f0x424_32 = v54;
                    v55 = a1->f0x1e0_64 + 1440;
                    v56 = *(float_u *)v55;
                    if (v56 >= 0.0f) {
                        a1->f0x424_f32 = v56;
                        *(uint32_u *)v55 = 0xbf800000;
                    }
                    v57 = a1->f0x628_32;
                    v58 = a1->f0x630_32;
                    if (((v58 != 0) & (v57 != 0)) == 1) {
                        v59 = 0;
                        v60 = v58;
                        do {
                            v61 = (void *)a1->f0x620_64;
                            v62 = v59 << 3;
                            v63 = ((struct s_1430709c0_44 *)(*(ptr_u *)(((char *)(v61)) + v62)));
                            if (v63 == NULL) goto continue_b99;
                            do {
                                v64 = (struct s_1430709c0_44 *)v63->f0x10_64;
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 24);
                                v60 = v60 - 1;
                                v63 = v64;
                            } while (v63 != NULL);
                            v61 = (void *)a1->f0x620_64;
                        continue_b99:
                            *(uint64_u *)(((char *)(v61)) + v62) = 0;
                            v59 = v59 + 1;
                        } while (v59 < v57 && v60 != 0);
                    }
                    a1->f0x630_32 = 0;
                    v65 = a1->f0x640_32;
                    v66 = a1->f0x648_32;
                    if (((v66 != 0) & (v65 != 0)) == 1) {
                        v67 = 0;
                        v68 = v66;
                        do {
                            v69 = (void *)a1->f0x638_64;
                            v70 = v67 << 3;
                            v71 = ((struct s_1430709c0_45 *)(*(ptr_u *)(((char *)(v69)) + v70)));
                            if (v71 == NULL) goto continue_b106;
                            do {
                                v72 = (struct s_1430709c0_45 *)v71->f0x10_64;
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v71, 24);
                                v68 = v68 - 1;
                                v71 = v72;
                            } while (v71 != NULL);
                            v69 = (void *)a1->f0x638_64;
                        continue_b106:
                            *(uint64_u *)(((char *)(v69)) + v70) = 0;
                            v67 = v67 + 1;
                        } while (v67 < v65 && v68 != 0);
                    }
                    a1->f0x648_32 = 0;
                    a1->f0xca_8 = a1->f0xca_8 | 0x12;
                    sub_141ff2130(a1, 0);
                    v73 = a1->f0x604_32;
                    v74 = a1->f0x770_32;
                    v75 = sub_140a09c10(((struct s_1401f16c0_32 *)(a1)));
                    sub_1424ba320(a2, v48, v4, (uint32_t)v75, v74, v73);
                    if ((a1->f0x2b9_8 & 1) != 0) {
                        if (sub_144fa1860(a2->f0x9c_32) != 0) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 8;
                        }
                    }
                    if ((a1->f0x500_8 & 0x20) != 0) {
                        v76 = 1;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v76);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    if ((a1->f0x519_8 & 0x10) != 0) {
                        v77 = 5;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v77);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    v78 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
                    if ((uint8_t)sub_1417552e0(a2, (uint8_t)v78, 0) != 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
                        if (a1->f0x770_32 != 24) {
                            v2 = 0;
                            sub_144ecf9b0();
                            return v2;
                        }
                        sub_1414b6bb0(a2);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    if ((uint8_t)sub_141ff2180(a1) != 0) {
                        v79 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v79);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    if ((uint8_t)sub_141ff2210(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                        v80 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v80);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    v81 = a1->f0x530_64;
                    if (!((v81 >> 43) & 1)) {
                        a1->f0x530_64 = v81 | 0x80000000000;
                    }
                    v82 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v82);
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
            }
            if (!(a1->f0xd4_f32 > 20.0f)) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
    }
    sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int8_t sub_143071340(void *a1, uint16_t a2)
{
    struct s_143071340_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v7;
    void *v8;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v2 = (uint32_t)a2 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a1)) + v3);
        if (v4 == 0x1ffff) goto continue_1430713a3;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v4 ^ v6) > 0x1ffff || (v7 = v1->f0x30_32, (v6 & v7) != v7)) goto continue_1430713a3;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_1430713a3;
        if ((*(uint8_t *)(((char *)(v8)) + v5 * v1->f0x8_32 + 520) & 1) != 0) {
            return 1;
        }
    continue_1430713a3:
        v3 = v3 + 4;
    } while (v2 != v3);
    return 0;
}

void sub_1430713c0(struct class_1463c0050 *a1, struct s_1430713c0_1 *a2, uint64_t a3)
{
    struct s_1430713c0_32 *v1;
    struct class_1463c0040 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_1430713c0_32 *)a1->f0x10_64;
    a2->f0x0_64 = (uint64_t)v1;
    v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
    a2->f0x8_64 = ((uint64_t)(sub_145440e00(((struct class_146628a10 *)(v2)), ((void *)(a1->f0x3f0_64)))));
    a2->f0x98_64 = (uint64_t)v2;
    a2->f0xa0_64 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
    v3 = a1->f0x770_32;
    a2->f0xc0_32 = v3;
    v4 = a1->f0x500_32;
    a2->f0xc9_8 = (uint8_t)(v4 >> 12) & 1;
    a2->f0xcb_8 = (uint8_t)(v4 >> 8) & 1;
    a2->f0xcc_8 = (uint8_t)(v4 >> 9) & 1;
    a2->f0xcf_8 = (uint8_t)(v4 >> 11) & 1;
    a2->f0xd0_8 = (uint8_t)(v4 >> 13) & 1;
    a2->f0xd5_8 = (uint8_t)(v4 >> 26) & 1;
    a2->f0xdd_8 = (uint8_t)(v4 >> 29) & 1;
    if (*(uint8_t *)&g_146aa53a6 == 1) {
        a2->f0xd3_8 = (uint8_t)(v4 >> 30) & 1;
    }
    a2->f0xca_8 = (uint8_t)(v4 >> 23) & 1;
    a2->f0xd8_8 = !((v4 >> 28) & 1);
    a2->f0xb0_64 = ((uint64_t)(sub_140fcd130(v2)));
    if (v3 == 2) {
        a2->f0xc8_8 = 1;
        a2->f0xd4_8 = 1;
    }
    v5 = a1->f0xd0_32;
    if ((v5 & 0xfe000000) != 0x10000000) {
        v6 = v5;
    } else {
        if ((uint8_t)sub_14149f750(v1->f0x9c_32, 0) != 0) {
            a2->f0xca_8 = 1;
        }
        a2->f0xdd_8 = 1;
        v6 = a1->f0xd0_32;
    }
    if ((v6 & 0xfe000000) == 0xa000000) {
        a2->f0xd9_8 = 1;
        a2->f0xdc_16 = 257;
    }
    if (sub_140551970(((struct s_1401f16c0_32 *)(a1))) == 0 || a1->f0x708_32 == 0) {
        return;
    }
    memcpy(((char *)((void *)a2)) + 16, ((char *)((void *)a1)) + 1672, 132); return;
}

int8_t sub_143071580(struct s_143071580_0 *a1, struct s_143071580_1 *a2, struct s_143071580_2 *a3, struct class_1463c0050 *a4)
{
    struct class_146600350 *v1;
    uint64_t v2, v3, v7, v8;
    struct class_1463c0040 *v4;
    uint32_t v5, v6;
    uint8_t local_138[258];

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct class_146600350 *)a3->f0x10_64;
    if (v1 != NULL) {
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
        sub_144ed0120(local_138, 0, a1);
        v2 = a2->f0xa0_64;
        if (v2 != 0) {
            sub_144ed0120(local_138, 1, ((void *)(v2)));
        }
        v3 = sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_138)));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct class_1463c0040 *)a2->f0x98_64;
    if (v4 != NULL && (v4->f0x5a6_8 & 2) != 0) {
        return 0;
    }
    v5 = a3->f0x48_32;
    if ((uint8_t)sub_1452fecb0(v5, 8) == 0) {
        v6 = v5;
    } else {
        v7 = sub_1430716e0(a1, a3, v4, a4, a2->f0xa0_64);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
        v6 = a3->f0x48_32;
    }
    if ((uint8_t)sub_1452fecb0(v6, 52) != 0) {
        v8 = sub_143071b70(a1, a3, ((struct s_143071b70_2 *)(a2)));
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1430716e0(struct s_1430716e0_0 *a1, struct s_1430716e0_1 *a2, struct s_1430716e0_2 *a3, struct class_1463c0050 *a4, uint64_t a5)
{
    uint32_t v1, v4, v7, v9, v14, v18, v19, v20, v24;
    uint64_t v2, v10, v11, v12, v17, v21;
    struct s_1430716e0_32 *v3;
    bool v5;
    struct s_1430716e0_40 *v6;
    float v8;
    struct s_1430716e0_33 *v13;
    struct s_1430716e0_35 *v15;
    struct s_1430716e0_36 *v16;
    struct s_1430716e0_37 *v22;
    struct s_1430716e0_38 *v23;
    struct s_1430716e0_39 *v25;
    uint8_t local_3c[6];
    uint8_t local_34[4];

    v1 = a2->f0x48_32;
    if ((uint8_t)sub_1452fecb0(v1, 26) != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1452fecb0(v1, 40) != 0), 1)) {
            v2 = v1;
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(a1, 40)   != 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v2 = a2->f0x48_32;
        }
        if ((uint8_t)sub_1452fecb0((uint32_t)v2, 39) == 0) {
            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144edcba0)(a1, 39)   != 0), 1)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v2 = a2->f0x48_32;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452fecb0((uint32_t)v2, 58) == 0), 0)) {
        v3 = (struct s_1430716e0_32 *)((void * (*)(FD_ANYARGS))sub_145203940)(a1->f0x9c_32, 58);
        if (v3 != NULL) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if ((v3->f0xbb0_8 & 1) != 0) {
                return v2;
            }
        }
    }
    v4 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_141f7d470)(a2, 58);
    v5 = a4 == NULL;
    if (__builtin_expect(!!((v5 | (v4 == 2)) != 0), 0)) {
        if (v4 == 2) goto L_b18;
    } else {
        if (((uint8_t)sub_1452fec40(a4->f0xd0_32, ((struct class_146628a10 *)(a4->f0x1e0_64)), 1) != 0 && (a4->f0x500_32 & 4) != 0) || (a3 != NULL && (a3->f0x5a6_8 & 1) != 0)) goto L_b18;
        if ((uint8_t)sub_14149f0f0(a1, ((struct s_1400016d0_33 *)(sub_140a09cc0(((void *)(a4->f0x138_64)), a4->f0x140_16))), a2, 4, ((uint64_t)(a4))) != 0) goto L_b18;
    }
    v6 = (struct s_1430716e0_40 *)sub_144dd1230(a1->f0x9c_32);
    v7 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    if (v4 == 3 || v4 == 0) {
        if ((uint8_t)sub_143072230(a1, a2, a4 != NULL) != 0) {
            return (uint64_t)v7;
        }
        if ((uint8_t)sub_140dcf140(a1->f0x9c_32) != 0) {
            return (uint64_t)v7;
        }
    } else if (((v6 == NULL) | (v4 != 1)) == 0) {
        v8 = v6->f0x44_f32;
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (!f32_lessgreater(v8, 1.0f)) {
            if (!f32_unordered(v8, 1.0f)) {
                return v2;
            }
        }
    }
L_b18:
    v9 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v9) == 0) {
        v2 = v9;
    } else {
        v10 = sub_144ef6280(v9);
        if (v10 == 0) {
            v2 = v9;
        } else {
            v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v10 + 142) & 4) != 0 || (*(uint8_t *)(v10 + 282) & 4) != 0) {
                return v2;
            }
        }
    }
    v11 = a5;
    if ((uint8_t)sub_1452fecb0(a2->f0x48_32, 50) == 0 || v5) {
        v12 = 50;
    } else {
        if ((uint8_t)sub_143072330(a1, a2, a4, a3, 0, a4->f0x770_32, ((uint64_t)(local_34)), v11) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v12 = __clobbered_rdx;
    }
    if ((uint8_t)sub_144edd090(a1, (v12 & 0xffffffffffffff00) | 1, 1) != 0) {
        if ((uint8_t)sub_1452fecb0(a2->f0x48_32, 7) != 0) {
            v13 = (struct s_1430716e0_33 *)sub_144edcc30(a1, 0);
            if (__builtin_expect(!!(v13 != NULL && (*(uint8_t *)(v13->f0x10_64 + 841) & 4) != 0), 0)) {
                if (v11 == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                if (((uint64_t)(sub_141515520(a1->f0x9c_32))) != v11) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((uint8_t)sub_1410976a0(a1) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140d15e70(a1->f0x9c_32) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_141ff2270(a1, a2, ((struct s_141ff2270_2 *)(a3))) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v14 = a1->f0x9c_32;
    if ((uint8_t)sub_140a39500(v14) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v15 = (struct s_1430716e0_35 *)sub_144dd7510(v14);
    if (v15 != NULL) {
        v16 = (struct s_1430716e0_36 *)sub_144dd7540(v14);
        if (v16 != NULL && (v16->f0x15_8 & 8) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        v17 = sub_1450e1ce0(v15->f0x9c_32, a1, 1, 1, 0);
        if ((uint32_t)v17 != -1) {
            if ((uint8_t)sub_145305050(v15, (uint32_t)v17) != 0) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v14) != 0) {
        if ((uint8_t)sub_141ff22e0() != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v18 = a2->f0x48_32;
    if ((uint8_t)sub_1452fecb0(v18, 54) == 0) {
        v19 = v14;
        v20 = v18;
    } else {
        if ((uint32_t)sub_1424b90d0(a2, a1) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v19 = a1->f0x9c_32;
        v20 = a2->f0x48_32;
    }
    v21 = sub_143073470(v19, v20);
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v21 != 0) {
        return v2;
    }
    *(uint32_u *)local_3c = 0;
    *(uint16_u *)&local_3c[4] = 256;
    *(uint8_t *)&local_3c[1] = 1;
    if ((uint8_t)sub_1452fecb0(v20, 36) != 0) {
        if ((uint8_t)sub_140521ad0(a1, ((struct s_140521ad0_1 *)(local_3c))) != 0) {
            return v2;
        }
        v19 = a1->f0x9c_32;
        v20 = a2->f0x48_32;
    }
    if ((uint8_t)sub_141ff2320(v19, v20) == 0) {
        return v2;
    }
    v22 = (struct s_1430716e0_37 *)sub_1450da490(v19);
    if (v22 == NULL || v22->f0x1d0_32 != 2) {
        return 0;
    }
    v23 = (struct s_1430716e0_38 *)sub_1420ad9d0(((struct s_140194570_16 *)(v22)));
    if (v23 == NULL || v23->f0x30_8 != 4) {
        return 0;
    }
    v24 = v23->f0x9c_32;
    v25 = (struct s_1430716e0_39 *)sub_144fa4e80(v24);
    if (v25 == NULL || v25->f0x2c8_32 == 0) {
        if (sub_144eaa5c0(v24) != 0) {
            if ((uint8_t)sub_1452fec90(v20) == 0) {
                return v2;
            }
            if (__builtin_expect(!!((uint8_t)sub_143073520(a1, v23) == 0), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_143071b70(struct s_143071b70_0 *a1, struct s_143071b70_1 *a2, struct s_143071b70_2 *a3)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v5;
    struct s_143071b70_32 *v4;
    struct s_143071b70_33 *v6;
    uint8_t v7;
    uint8_t local_108[219];

    memcpy(local_108, a3, 224);
    *(uint8_t *)&local_108[218] = 1;
    *(uint64_u *)&local_108[176] = a3->f0xb0_64;
    if ((uint8_t)sub_1452fecb0(a2->f0x48_32, 52) != 0) {
        *(uint8_t *)&local_108[215] = 1;
    }
    v1 = sub_143071cd0(a1, a2, ((struct s_143071cd0_2 *)(local_108)));
    v2 = ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_140d6c740(a1, a2) == 0) {
        return v2;
    }
    if ((uint32_t)sub_143071ee0(a1, a2, ((struct s_143071ee0_2 *)(a3))) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140676c50(a1->f0x9c_32, 0) != 0) {
        return v2;
    }
    v3 = VCALL(a2, 1)(a2, 0xb0220d24);
    v4 = (struct s_143071b70_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x38_32;
    if ((uint8_t)sub_14096afb0(v5, v4->f0x544_32, 1) != 0 && a3->f0xdd_8 != 1) {
        return v2;
    }
    v6 = (struct s_143071b70_33 *)v4->f0x898_64;
    if (__builtin_expect(!!(((v6 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0), 0)) {
        v7 = v6->f0xfa_8;
        if (((uint8_t)v3 | ((v7 != 1) & ((uint8_t)((((uint64_t)v5 & 0xffffffffffffff00) | v7) - 7) < 254))) != 1) {
            return v2;
        }
        if ((uint8_t)sub_144f1bda0(v6->f0x68_32) != 0) {
            v8 = sub_1452fecb0(a2->f0x48_32, 20);
            return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
        }
    }
    return 0;
}

int32_t sub_143071cd0(struct s_1413199d0_0 *a1, struct s_1409cca50_0 *a2, struct s_143071cd0_2 *a3)
{
    uint32_t v1, v4, v5;
    uint8_t v2, v8, v9;
    void *v3;
    uint64_t v6, v7, v10, v11;
    uint8_t local_88[40];
    uint8_t local_60[40];

    v1 = a3->f0xc0_32;
    v2 = v1 != 9 ? (uint32_t)a3->f0xc9_8 : 1;
    v3 = (void *)a3->f0x98_64;
    v4 = *(uint32_u *)(v3 == NULL ? (uint64_t)a3 + 196 : (uint64_t)v3 + 1120);
    v5 = v4 + 1;
    if (__builtin_expect(!!(v5 > 1), 0)) {
        v6 = sub_1409cca50(a2);
        *(uint16_u *)&local_88[28] = 0;
        *(uint32_u *)&local_88[24] = 0;
        *(uint8_t *)&local_88[32] = 0;
        *(uint64_u *)&local_88[8] = a3->f0xb0_64;
        *(uint32_u *)local_88 = v4;
        *(uint8_t *)&local_88[28] = a3->f0xca_8;
        *(uint64_u *)&local_88[16] = a3->f0xa0_64;
        *(uint8_t *)&local_88[31] = a3->f0xd2_8;
        *(uint32_u *)&local_88[36] = v1;
        *(uint8_t *)&local_88[33] = a3->f0xd8_8;
        *(uint8_t *)&local_88[34] = a3->f0xd9_8;
        *(uint8_t *)&local_88[30] = a3->f0xdb_8;
        v7 = sub_1413199d0(a1, a2, ((struct s_1413199d0_2 *)(local_88)));
        v8 = a3->f0xcb_8;
        v9 = a3->f0xd8_8;
        v10 = sub_1413199a0((uint32_t)v7, v8, 1, v9);
        if ((uint8_t)v10 != 0) {
            if ((((uint8_t)v6 | v2) & 1) == 0) {
                *(uint32_u *)&local_60[23] = 0;
                *(uint64_u *)&local_60[16] = 0;
                *(ptr_u *)local_60 = a2;
                *(uint8_t *)&local_60[25] = v8;
                *(uint8_t *)&local_60[26] = a3->f0xca_8;
                *(uint64_u *)&local_60[8] = a3->f0xa0_64;
                *(uint8_t *)&local_60[27] = a3->f0xd2_8;
                *(uint8_t *)&local_60[28] = a3->f0xd7_8;
                *(uint8_t *)&local_60[29] = v9;
                *(uint32_u *)&local_60[36] = a3->f0xc0_32;
                *(uint8_t *)&local_60[30] = 0;
                *(uint8_t *)&local_60[31] = a3->f0xd9_8;
                *(uint8_t *)&local_60[32] = a3->f0xda_8;
                v10 = sub_141319730(a1, ((struct s_141319730_1 *)(local_60)));
                if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
                    return 0;
                }
            }
            return (v10 & 0xffffffffffffff00) | 1;
        }
        v11 = 0;
    } else if (v2 != 0) {
        v11 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    } else {
        *(uint8_t *)&local_88[26] = 0;
        *(uint16_u *)&local_88[24] = 0;
        *(ptr_u *)local_88 = a2;
        *(uint8_t *)&local_88[25] = a3->f0xcb_8;
        *(uint8_t *)&local_88[26] = a3->f0xca_8;
        *(uint64_u *)&local_88[8] = a3->f0xa0_64;
        *(uint8_t *)&local_88[27] = a3->f0xd2_8;
        *(uint8_t *)&local_88[28] = a3->f0xd7_8;
        *(uint32_u *)&local_88[36] = v1;
        *(uint32_u *)&local_88[29] = pshufb((uint128_t)a3->f0xd8_64, 0x2010300);
        *(uint64_u *)&local_88[16] = a3->f0xb0_64;
        v11 = sub_141319730(a1, ((struct s_141319730_1 *)(local_88)));
    }
    return v11;
}

int32_t sub_143071ee0(struct s_143071ee0_0 *a1, struct s_143071ee0_1 *a2, struct s_143071ee0_2 *a3)
{
    struct s_143071ee0_32 *v1;
    void *v2, *v3;
    struct s_143071ee0_33 *v4;
    struct s_143071ee0_34 *v5;
    struct s_143071ee0_35 *v6;
    uint32_t v7;
    struct s_143071ee0_36 *v8;
    struct s_143071ee0_37 *v9;
    uint64_t v10;

    v1 = (struct s_143071ee0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_143072140(a1) != 0) {
            return 14;
        }
        if (__builtin_expect(!!(a3->f0xdc_8 == 0), 0)) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 356) != -1) {
                return 87;
            }
        }
        if (a3->f0xc0_32 != 11) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 366) != -1) {
                return 39;
            }
        }
        v2 = ((char *)((void *)v1)) + 288;
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 132) != -1) {
            return 51;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 133) != -1) {
            return 51;
        }
        v3 = ((char *)((void *)v1)) + 848;
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 3) != -1) {
            return 61;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 161) != -1) {
            return 59;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 347) != -1) {
            return 75;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452fec90)(a2->f0x48_32, 91)   != 0) {
            if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
                v4 = (struct s_143071ee0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 1);
                if (v4 != NULL) {
                    if ((v4->f0x515_8 & 1) != 0) {
                        return 91;
                    }
                }
            }
        }
        v5 = (struct s_143071ee0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 445);
        if (v5 != NULL) {
            v6 = (struct s_143071ee0_35 *)sub_142c405a0(((struct s_1400016d0_33 *)(v5->f0x10_64)), 1);
            if (v6 != NULL) {
                if (v6->f0x10_32 == 3) {
                    return 90;
                }
            }
        }
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_143071ee0_36 *)sub_1450f21c0(v7);
    if (v8 != NULL) {
        if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0) {
            return 50;
        }
    }
    v9 = (struct s_143071ee0_37 *)sub_144d9f7c0(v7);
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v9->f0x14_32, 2) != 0) {
        if (a3->f0xcd_8 != 1) {
            return 36;
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1406253c0)(a1, 2)   == 0) {
            return 36;
        }
    }
    v10 = ((int8_t (*)(FD_ANYARGS))sub_14537e520)(v9->f0x6e68_64, 2);
    if ((uint8_t)v10 != 0) {
        return 16;
    }
    if ((uint8_t)sub_144f87190(((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | v9->f0xf45_8, 0) != 0) {
        return 60;
    }
    return 0;
}

int32_t sub_143072140(struct s_143072140_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v8;
    void *v3;
    struct s_143072140_32 *v5;

    v1 = a1->f0x9c_32;
    v2 = sub_144da10f0(v1);
    if (v2 != 0) {
        v3 = (void *)(v2 + 288);
        v4 = sub_144e92640(((struct s_1404e0980_0 *)(v3)), 61);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v4 != -1) {
            return rdi;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 437) != -1) {
            return rdi;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 438) != -1) {
            return rdi;
        }
    }
    v5 = (struct s_143072140_32 *)sub_144fa1860(v1);
    if (v5 != NULL) {
        v6 = v5->f0xe40_64;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (((uint8_t)v6 & 4) != 0) {
            return rdi;
        }
        v7 = v5->f0xe58_64;
        if ((int8_t)v7 < 0) {
            return rdi;
        }
        if ((uint8_t)sub_144f8be30(v6, v7) != 0) {
            return rdi;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145304df0(((struct class_1462e6510 *)(a1)), 0, 100) != 0), 0)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v8 = sub_144e6ea40(a1->f0x9c_32);
    if (v8 == 0) {
        rdi = 0;
        return rdi;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0x3f33ec53);
}

int32_t sub_143072230(struct s_143072230_0 *a1, struct s_143072230_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    struct s_143072230_32 *v2;
    struct s_143072230_33 *v5;
    uint128_t v6;
    uint64_t v7;
    uint8_t local_58[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143072230_32 *)sub_144e23bb0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v4 = v2->f0x210_32;
        if ((uint8_t)sub_14088dc30(v3, v4, 1) == 0) {
            if ((uint8_t)sub_140458480((uint8_t)v3, v4) == 0) goto L_b5;
        }
        v5 = (struct s_143072230_33 *)sub_144e63d10(v1);
        if (v5 == NULL) {
            return 0;
        }
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v5)) + 1600)), local_58);
        if (*(float_u *)&local_58[8] >= v5->f0x5b4_f32) {
            return 0;
        }
    }
L_b5:
    v6 = sub_140d6cf70(a1, ((struct s_140d6cf70_1 *)(a2)));
    if (a3 != 0) {
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 1.1f), 0, 32);
    }
    if (a2 == NULL) {
        v7 = 0;
    } else {
        v7 = (uint32_t)sub_1452fec90(a2->f0x48_32);
    }
    return sub_1430736c0(a1->f0x9c_32, v6, v7);
}

int32_t sub_143072330(struct s_143072330_0 *a1, struct s_143072330_1 *a2, struct class_1463c0050 *a3, struct s_143072330_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v25, *v26, *v47, *v53, *v70;
    uint64_t v2, v5, v10, v13, v17, v19, v20, v22, v29, v33, v37, v38, v39, v52, v54, v55, v56, v57, v66,
        v67, v68, v69, v77, v78, v89, v96, v97, v98, v100, v101;
    uint32_t v3, v7, v8, v14, v18, v23, v30, v35, v42, v44, v45, v46, v59, v60, v62, v63, v64, v73, v83,
        v84, v99;
    struct s_143072330_32 *v4;
    struct s_143072330_33 *v6;
    bool v9, v12, v15, v16, v32, v74, v88, v95;
    int8_t v11, v34, v40, v71, v72, v75, v76, v92, v93;
    struct s_143072330_35 *v21;
    struct s_143072330_36 *v24;
    struct s_143072330_40 *v27;
    int32_t v28, v51;
    struct s_143072330_39 *v31;
    struct class_1463c0040 *v36;
    struct s_143072330_41 *v41;
    struct s_143072330_52 *v43;
    uint128_t v48;
    struct s_144f3ea40_0 *v49;
    struct s_143072330_34 *v50;
    struct s_143072330_53 *v58;
    struct s_143072330_54 *v61;
    struct s_144e92640_0 *v65;
    struct s_143072330_42 *v79;
    struct s_143072330_43 *v80;
    struct s_143072330_44 *v81;
    struct s_143072330_45 *v82;
    struct s_143072330_46 *v85;
    struct s_143072330_47 *v86;
    float v87;
    struct s_143072330_48 *v90;
    struct s_143072330_49 *v91;
    struct s_143072330_50 *v94;
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint32_t local_ac;
    uint8_t local_a8[8];
    uint8_t local_a0[4];
    uint8_t local_99[33];
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (void *)a7;
    v2 = a5;
    *(uint32_u *)v1 = 0;
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v3) == 0) {
        v4 = (struct s_143072330_32 *)sub_1450f21c0(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) {
                if (__builtin_expect(!!(v2 != 0), 1)) {
                    *(uint8_t *)v2 = 1;
                }
                *(uint32_u *)v1 = 46;
                v5 = v3;
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
        v6 = (struct s_143072330_33 *)sub_144d9f7c0(v3);
        if (v6 != NULL) {
            if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v6->f0x6e68_64))) != 0) {
                *(uint32_u *)v1 = 25;
                v5 = v3;
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
        v7 = a6;
        if (((v7 == 1) | (a2 == NULL)) != 0) {
            v5 = v3;
        } else {
            if ((uint32_t)sub_140ce7dc0(a1, a2, a3, v7) == 2) {
                *(uint32_u *)v1 = 21;
                v5 = v3;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v5 = a1->f0x9c_32;
        }
        v8 = a2->f0x48_32;
        if ((uint8_t)sub_143073470((uint32_t)v5, v8) != 0) {
            if ((uint8_t)sub_1452fecb0(v8, 16) == 0) {
                *(uint32_u *)v1 = 58;
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = a3 == NULL;
        if (v9) {
            if (a4 == NULL) {
                local_ac = 0;
                v10 = 0;
                v11 = 0;
            } else {
                v12 = a4->f0x460_32 == 2;
                v11 = (uint8_t)sub_1451c3a20(a2->f0x5c_32, a2->f0x60_32, 7, v12) != 0;
                v10 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_1451c3a20(a2->f0x5c_32, a2->f0x60_32, 13, v12) != 0);
                v13 = VCALL(a2, 1)(a2, 0x77b14c55);
                if ((uint8_t)v13 == 0) {
                    local_ac = 0;
                } else {
                    local_ac = (v13 & 0xffffffffffffff00) | ((a2->f0x278_8 & 8) >> 3);
                }
            }
            v5 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
            if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) goto L_b48;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xb0220d24)   == 0) {
                v14 = 0;
            } else {
                v14 = (uint32_t)sub_141f7c9f0(a2);
            }
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) != 0 && (a3->f0x500_32 & 4) != 0 && (a3->f0x519_8 & 0x10) != 0), 1)) {
                if ((uint8_t)sub_14306cea0(a3, a1) != 0) {
                    *(uint32_u *)v1 = 68;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
            v15 = (uint8_t)sub_14094d8d0(((struct s_1401f16c0_32 *)(a3)), 7) != 0;
            v16 = (uint8_t)sub_14094d8d0(((struct s_1401f16c0_32 *)(a3)), 13) != 0;
            v17 = sub_140300360(((struct s_1401f16c0_32 *)(a3)));
            v18 = a1->f0x9c_32;
            local_ac = v17;
            v5 = (v5 & 0xffffffffffffff00) | (v16 & v15);
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v18) == 0), 0)) {
                if ((uint8_t)sub_140d6c740(a1, a2) == 0) {
                    *(uint32_u *)v1 = 19;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                goto L_b48;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xb0220d24)   != 0) {
                if ((uint8_t)sub_141f7c9f0(a2) != 0) {
                    v19 = sub_140d6c740(a1, a2);
                    v14 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    goto L_b35;
                }
            }
            v20 = sub_140551f80(((struct class_146628a10 *)(a3->f0x1e0_64)), ((void *)(a3->f0x3f0_64)));
            v14 = (uint32_t)sub_140551fa0((uint32_t)v20);
            v19 = sub_140d6c740(a1, a2);
        L_b35:
            if (__builtin_expect(!!((uint8_t)v19 == 0), 0)) {
                *(uint32_u *)v1 = 19;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_140d8a980(((void *)(a3->f0x138_64)), a3->f0x140_16) != 0) {
                v21 = (struct s_143072330_35 *)a3->f0x3f0_64;
                if (v21 != NULL && (v21->f0x3b_8 & 1) != 0) {
                    if (a3->f0xd4_f32 > 2.5f) {
                        if ((uint8_t)sub_1406ceb60(a1->f0x9c_32) != 0) {
                            *(uint32_u *)v1 = 71;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
        v22 = sub_140bee4e0();
        if ((uint8_t)v22 == 0) {
            *(uint32_u *)local_b4 = (v22 & 0xffffffffffffff00) | 1;
            v22 = sub_14069a980();
            if ((uint8_t)v22 == 0) {
                *(uint32_u *)local_b8 = v14;
                goto L_b49;
            }
        }
        if ((uint8_t)v14 != 0) {
            *(uint32_u *)v1 = 69;
            return (v5 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)local_b8 = 0;
        *(uint32_u *)local_b4 = (v22 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            *(uint32_u *)v1 = 69;
            return (v5 & 0xffffffffffffff00) | 1;
        L_b48:
            *(uint32_u *)local_b4 = 0;
            *(uint32_u *)local_b8 = 0;
        }
    L_b49:
        *(uint32_u *)local_a0 = v5;
        v23 = a1->f0x9c_32;
        *(uint64_u *)&local_99[9] = sub_144dd7540(v23);
        v24 = (struct s_143072330_36 *)sub_144da10f0(v23);
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v5 = v23;
        } else {
            if (__builtin_expect(!!(a6 != 9), 0)) {
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v24)) + 288)), 266) != -1) {
                    *(uint32_u *)v1 = 44;
                    v5 = v23;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
            if (*(uint8_t *)local_a0 != 0) {
                v25 = ((char *)((void *)v24)) + 288;
                if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v25)), 437) != -1), 0)) {
                    *(uint32_u *)v1 = 27;
                    v5 = v23;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v25)), 438) != -1) {
                    *(uint32_u *)v1 = 29;
                    v5 = v23;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v2 = a5;
            }
            v26 = ((char *)((void *)v24)) + 288;
            *(ptr_u *)&local_99[25] = v26;
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v26)), 105) == -1) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eb1320)(v23, 105)   == 0) goto L_143072829;
            }
            if (*(uint8_t *)local_a0 != 0 || (*(uint64_u *)&local_99[9] != 0 && (*(uint8_t *)(*(uint64_u *)&local_99[9] + 16) & 0x20) != 0 && *(uint64_u *)(*(uint64_u *)&local_99[9] + 2200) != 0)) {
                if (v2 != 0) {
                    *(uint8_t *)v2 = 1;
                }
                *(uint32_u *)v1 = 57;
                v5 = v23;
                return (v5 & 0xffffffffffffff00) | 1;
            }
        L_143072829:
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140aa9ab0)(a1, 105)   != 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(a1, 105)   == 0) {
                    v27 = (struct s_143072330_40 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x668_64)), 438);
                    if (v27 == NULL) {
                        if ((v24->f0x3c6_8 & 1) != 0) {
                            v28 = v24->f0x3b8_32;
                            if (v28 >= 1) {
                                v29 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v24)) + (v29 << 2) + 850) << 16 == 0x1300000) {
                                        *(uint32_u *)v1 = 30;
                                        v5 = v23;
                                        return (v5 & 0xffffffffffffff00) | 1;
                                    }
                                    v29 = v29 + 1;
                                } while ((uint64_t)v28 != v29);
                            }
                        }
                    } else {
                        v30 = (int32_t)(v27->f0xd0_32 << 7) >> 25;
                        if (v30 == 4 || v30 == 2) {
                            *(uint32_u *)v1 = 30;
                            v5 = v23;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                        if ((((uint8_t)*(uint32_u *)local_b8 ^ 1) | (v30 != 1)) == 0) {
                            *(uint32_u *)v1 = 65;
                            v5 = v23;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
            v31 = (struct s_143072330_39 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x668_64)), 437);
            if (v31 != NULL && v31->f0xa08_32 - 1 <= 2) {
                if (v2 == 0) {
                    *(uint32_u *)v1 = 27;
                    v5 = v23;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                *(uint8_t *)v2 = 1;
                *(uint32_u *)v1 = 27;
                v5 = v23;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v32 = a3 != NULL;
            v33 = sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 142);
            v34 = v32 & *(uint8_t *)local_b4;
            *(uint8_t *)local_b0 = v34;
            if (v34 != 1) {
                v5 = 0;
            } else {
                v35 = a3->f0xd0_32;
                v36 = (struct class_1463c0040 *)a3->f0x1e0_64;
                *(uint64_u *)local_a8 = v33;
                if ((uint8_t)sub_1452fec40(v35, ((struct class_146628a10 *)(v36)), 0) == 0) {
                    v33 = *(uint64_u *)local_a8;
                    v5 = 0;
                } else {
                    v37 = sub_1412a8910(((struct s_1401f16c0_32 *)(a3)), 1, 1);
                    v33 = *(uint64_u *)local_a8;
                    v5 = ((uint64_t)(uint32_t)v37 & 0xffffffffffffff00) | ((uint8_t)v37 ^ 1);
                }
            }
            if (v33 != 0) {
                if ((uint8_t)v5 == 0) {
                    if ((uint8_t)sub_1452fecb0(a2->f0x48_32, 18) != 0) {
                        v5 = v33;
                        goto L_b110;
                    }
                    if (*(uint8_t *)local_b0 == 0) {
                        v38 = 0;
                    } else {
                        v38 = (uint32_t)sub_1412a8910(((struct s_1401f16c0_32 *)(a3)), 1, 1);
                    }
                    if ((uint8_t)sub_141482760(((struct class_1466d3ea0 *)(v33)), v38) != 0) {
                        v5 = v33;
                        goto L_b110;
                    }
                    v5 = v33;
                }
                if (v2 != 0) {
                    *(uint8_t *)v2 = 1;
                }
                *(uint32_u *)v1 = 32;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)v5 != 0) {
                if ((uint8_t)sub_1430735f0(a1, a2) == 0) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
                        *(uint32_u *)v1 = 56;
                        return v5;
                    }
                }
            }
        L_b110:
            v39 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v24)) + 848)), 451);
            v40 = (a6 != 11) & ((uint32_t)v39 == -1);
            if (__builtin_expect(!!(v9 || v40 == 0), 0)) {
                if (v40 == 0) {
                    v5 = a1->f0x9c_32;
                    goto L_b129;
                }
                if (v9) goto L_143072a9b;
            } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1413949c0)(a3, 195)   != 0) {
                v5 = a1->f0x9c_32;
                goto L_b129;
            }
            if (__builtin_expect(!!((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) != 0), 0)) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
            } else {
            L_143072a9b:
                v5 = sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 366);
                if (v5 != 0) {
                    if ((uint8_t)((struct class_146405e60 *)((struct class_146405e60 *)v5))->vf50() == 0) {
                        if ((uint8_t)sub_143458830(((struct s_1400016d0_33 *)(*(uint64_u *)(v5 + 16)))) == 0) {
                            if (v2 != 0) {
                                *(uint8_t *)v2 = 1;
                            }
                            *(uint32_u *)v1 = 42;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v5 = sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 207);
                if (v5 != 0) {
                    if ((uint8_t)((struct class_146404bd0 *)((struct class_146404bd0 *)v5))->vf50() != 0) {
                        v5 = 0;
                    } else {
                        if ((*(uint8_t *)(v5 + 2608) & 2) == 0) {
                            v41 = (struct s_143072330_41 *)sub_145252a20(a1->f0x9c_32);
                            if (v41 != NULL) {
                                v42 = v41->f0x800_32;
                                if (v42 != 0x1ffff) {
                                    v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
                                    v44 = v42 & 0x1ffff;
                                    v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                                    if ((v42 ^ v45) <= 0x1ffff) {
                                        v46 = v43->f0x30_32;
                                        if ((v45 & v46) == v46) {
                                            v47 = (void *)v43->f0x0_64;
                                            if (v47 != NULL) {
                                                if ((uint8_t)sub_143429220(((struct s_143429220_0 *)(((char *)(v47)) + v44 * v43->f0x8_32))) != 0) {
                                                    v48 = sub_145255c10(a1->f0xf8_16, 0.0f, 1.0f);
                                                    if (!(*(float_u *)(v5 + 216) > as_f32((uint32_t)v48))) {
                                                        v5 = 0;
                                                        goto L_b228;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (v2 != 0) {
                                *(uint8_t *)v2 = 1;
                            }
                            *(uint32_u *)v1 = 43;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                        v5 = 0;
                    }
                }
            }
        L_b228:
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(*(uint64_u *)&local_99[25])), 132) != -1) {
                if (v2 != 0) {
                    *(uint8_t *)v2 = 1;
                }
                *(uint32_u *)v1 = 50;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v49 = (struct s_144f3ea40_0 *)v24->f0x650_64;
            *(uint32_u *)&local_99[21] = v5;
            *(ptr_u *)&local_99[1] = v24;
            v50 = (struct s_143072330_34 *)sub_144f3ea40(v49, 137);
            if (v50 != NULL) {
                v51 = v50->f0x68_32;
                *(ptr_u *)local_a8 = v50;
                if (v51 >= 1) {
                    v52 = 0;
                    do {
                        if (v52 >= v50->f0x68_32) goto continue_b238;
                        v53 = *(ptr_u *)(((char *)((void *)v50)) + (v52 << 3) + 32);
                        if (__builtin_expect(!!(v53 != NULL), 0)) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 50))(v53, v50)   != 0) goto L_b244;
                            v50 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_a8));
                        }
                    continue_b238:
                        v52 = v52 + 1;
                    } while ((uint64_t)v51 != v52);
                }
                if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(*(uint64_u *)&local_99[25])), 133) != -1), 1)) {
                    if (v2 != 0) {
                        *(uint8_t *)v2 = 1;
                    }
                    *(uint32_u *)v1 = 51;
                    v5 = v51;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v54 = sub_141ff2320(a1->f0x9c_32, a2->f0x48_32);
                if (((*(uint8_t *)local_b0 ^ 1) | (uint8_t)v54) == 0) {
                    if (*(uint8_t *)&local_99[21] == 0) {
                        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(a3->f0x1e0_64)), ((void *)(a3->f0x3f0_64))) == 0) goto L_b244;
                    }
                    if (*(uint8_t *)local_b8 == 0) {
                        if ((uint8_t)sub_140551960(((struct s_1401f16c0_32 *)(a3))) == 0) {
                            if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a3)), 0) == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_1409cca30(((struct class_146628a10 *)(a3->f0x1e0_64)), ((void *)(a3->f0x3f0_64))) == 0), 0)) {
                                    v55 = sub_1458f1a00(((struct s_1401f16c0_32 *)(a3)));
                                    if ((uint8_t)sub_140551fa0((uint32_t)v55) == 0) {
                                        v56 = sub_1458f1a00(((struct s_1401f16c0_32 *)(a3)));
                                        if ((uint8_t)sub_1400fb090((uint32_t)v56, 0) == 0) {
                                            if (*(uint8_t *)&local_99[21] == 0 || (a2->f0x3a_8 & 0x10) == 0) goto L_b244;
                                            v57 = sub_141039e80(a1->f0x9c_32, 1);
                                            v58 = ((struct s_1401a8fa0_43 *)(*(ptr_u *)local_a8));
                                            if ((uint8_t)v57 == 0) goto L_b244;
                                            v59 = v58->f0x1a0_32;
                                            if ((uint8_t)sub_14501bbd0(v59, v58->f0x1f0_8) == 0) goto L_b244;
                                            v60 = v59 & 0x1ffff;
                                            if (v60 == 0x1ffff) goto L_b244;
                                            v61 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
                                            if (v61 == NULL) goto L_b244;
                                            v62 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v60 << 2));
                                            if (((v62 >> 17) & 0x3ff) != v59 >> 22) goto L_b244;
                                            v63 = v61->f0x30_32;
                                            if ((v62 & v63) != v63 || v61->f0x0_64 == 0) goto L_b244;
                                            if (v2 != 0) {
                                                *(uint8_t *)v2 = 1;
                                                *(uint32_u *)v1 = 52;
                                                v5 = v2;
                                                return (v5 & 0xffffffffffffff00) | 1;
                                            }
                                            *(uint32_u *)v1 = 52;
                                            v5 = v2;
                                            return (v5 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!(v2 == 0), 0)) {
                        *(uint32_u *)v1 = 52;
                        v5 = v2;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    *(uint8_t *)v2 = 1;
                    *(uint32_u *)v1 = 52;
                    v5 = v2;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
        L_b244:
            v64 = a1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v64) == 0) {
                v65 = ((struct s_1404e0980_0 *)(*(ptr_u *)&local_99[25]));
                *(uint32_u *)local_b0 = (uint32_t)sub_144e92640(v65, 137);
                *(uint32_u *)local_a8 = (uint32_t)sub_144e92640(v65, 398);
                v66 = sub_144e92640(v65, 18);
                v67 = sub_144e92640(((struct s_1404e0980_0 *)(*(uint64_u *)&local_99[25])), 453);
                if (((uint32_t)v66 & *(uint32_u *)local_a8) == -1) {
                    v5 = v64;
                    v24 = ((struct s_143072330_36 *)(*(ptr_u *)&local_99[1]));
                } else {
                    if (((uint32_t)v67 & *(uint32_u *)local_b0) == -1) {
                        if (v2 != 0) {
                            *(uint8_t *)v2 = 1;
                        }
                        *(uint32_u *)v1 = 34;
                        v5 = v64;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v5 = v64;
                    v24 = ((struct s_143072330_36 *)(*(ptr_u *)&local_99[1]));
                }
            } else {
                v5 = v64;
                v24 = ((struct s_143072330_36 *)(*(ptr_u *)&local_99[1]));
            }
        }
    L_b129:
        v68 = sub_140e69890((uint32_t)v5);
        *(ptr_u *)&local_99[1] = v24;
        if (__builtin_expect(!!((uint8_t)v68 != 0), 1)) {
            if (*(uint8_t *)local_b4 != 0) {
                if (!v9) {
                    if ((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) != 0) goto L_b149;
                }
                v69 = VCALL(a2, 1)(a2, 0xb0220d24);
                v5 = a1->f0x9c_32;
                if ((uint8_t)v69 != 0) goto L_b149;
            }
            v70 = (void *)sub_144f12500((uint32_t)v5);
            if (v70 != NULL) {
                sub_1452d3dc0(v70, 13, local_60, local_78);
                sub_1452d3dc0(v70, 7, local_70, local_99);
                v71 = *(uint8_t *)local_99;
                v72 = *(uint8_t *)local_78;
                if (v9) {
                    if (a4 != NULL) {
                        v73 = a4->f0x460_32;
                        v74 = v71 == 7;
                        v75 = v73 == 2;
                        if (((v72 == 7) & (v73 == 1)) != 0 || (v74 & v75) != 0) {
                            v5 = (uint64_t)local_99;
                            *(uint32_u *)v1 = 47;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v5 = ((uint64_t)local_99 & 0xffffffffffffff00) | (uint8_t)(v71 == 7);
                    v76 = v72 == 7;
                    v77 = sub_140300400(a2, 0);
                } else {
                    if ((v72 == 7 && a3->f0x550_32 == 1) || (v71 == 7 && a3->f0x550_32 == 2)) {
                        v5 = (uint64_t)local_99;
                        *(uint32_u *)v1 = 47;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v5 = ((uint64_t)local_99 & 0xffffffffffffff00) | (uint8_t)(v71 == 7);
                    v76 = v72 == 7;
                    v77 = sub_14114fdc0(((struct s_1401f16c0_32 *)(a3)));
                }
                if ((uint8_t)v77 == 0) {
                    v5 = a1->f0x9c_32;
                } else {
                    if ((v76 | (uint8_t)v5) != 0) {
                        *(uint32_u *)v1 = 47;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v5 = a1->f0x9c_32;
                }
            }
        }
    L_b149:
        v78 = sub_144fa1860((uint32_t)v5);
        if (__builtin_expect(!!(v78 != 0), 1)) {
            if (__builtin_expect(!!((*(uint8_t *)(v78 + 3672) & 8) != 0), 0)) {
                *(uint32_u *)v1 = 31;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((*(uint8_t *)(v78 + 3656) & 1) != 0) {
                if (v2 != 0) {
                    *(uint8_t *)v2 = 1;
                }
                *(uint32_u *)v1 = 33;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!((((uint8_t)*(uint32_u *)local_b8 ^ 1) | ((*(uint8_t *)(v78 + 3648) & 0x10) == 0)) == 0), 1)) {
                *(uint64_u *)local_78 = 0;
                v79 = (struct s_143072330_42 *)sub_144d9f7c0((uint32_t)v5);
                if (v79 != NULL) {
                    v80 = (struct s_143072330_43 *)v79->f0x6e70_64;
                    if (v80 != NULL) {
                        *(uint32_u *)local_70 = 0;
                        *(ptr_u *)local_60 = local_70;
                        *(ptr_u *)&local_70[8] = local_78;
                        *(ptr_u *)&local_60[8] = (void *)sub_141ff23e0;
                        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        sub_144ecfc10(v80->f0x14_32, ((void *)(v80->f0x18_64)), ((struct s_144ecfc10_2 *)(local_60)));
                        v81 = ((struct s_143072330_44 *)(*(ptr_u *)local_78));
                        if (v81 == NULL) {
                            v5 = (uint64_t)local_78;
                        } else {
                            v82 = (struct s_143072330_45 *)v81->f0x80_64;
                            if (v82->f0x90_f32 > 3.0f) {
                                if (v2 != 0) {
                                    *(uint8_t *)v2 = 1;
                                }
                                *(uint32_u *)v1 = 64;
                                v5 = (uint64_t)local_78;
                                return (v5 & 0xffffffffffffff00) | 1;
                            }
                            if (v82->f0xa0_8 == 1) {
                                if (v2 != 0) {
                                    *(uint8_t *)v2 = 1;
                                }
                                *(uint32_u *)v1 = 66;
                                v5 = (uint64_t)local_78;
                                return (v5 & 0xffffffffffffff00) | 1;
                            }
                            v5 = (uint64_t)local_78;
                        }
                    }
                }
            }
        }
        v83 = (uint32_t)sub_141f7d470(a2);
        if (__builtin_expect(!!(v83 != 2), 1)) {
            v84 = a1->f0x9c_32;
            v85 = (struct s_143072330_46 *)sub_144e63d10(v84);
            v86 = (struct s_143072330_47 *)sub_144dd1230(v84);
            if (((v85 == NULL) | ((v83 != 3) & (v83 != 0))) == 0 && (v85->f0x234_8 & 0x40) != 0) {
                *(uint32_u *)v1 = 18;
                v5 = v83;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if (((v86 == NULL) | (v83 != 1)) != 0) {
                v5 = v83;
            } else {
                v87 = v86->f0x44_f32;
                v88 = f32_unordered(v87, 1.0f);
                if (!f32_lessgreater(v87, 1.0f) && !v88) {
                    *(uint32_u *)v1 = 18;
                    v5 = v83;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v5 = v83;
            }
        }
        if ((a1->f0xb1_8 & 4) == 0) {
            v89 = VCALL(a2, 1)(a2, 0xb0220d24);
            v5 = (uint32_t)v89;
            if ((uint8_t)v89 != 0) {
                if ((uint8_t)sub_1424b0260(a1, a2->f0x290_32, 0, ((struct s_140026960_0 *)(a8))) == 0) {
                    *(uint32_u *)v1 = 36;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
            sub_1408ec280(local_60, a1->f0x9c_32);
            if ((*(uint8_t *)local_60 & 2) != 0) {
                if ((uint32_t)sub_1424b8a70(a1, a2) == 1) {
                    *(uint32_u *)v1 = 24;
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
            v90 = ((struct s_1402ee3f0_37 *)(*(ptr_u *)&local_99[9]));
            if (v90 == NULL) {
                return 0;
            }
            v91 = (struct s_143072330_49 *)sub_145234b10(v90);
            if (((uint8_t)v89 | (v91 == NULL)) == 0) {
                v92 = v91->f0xfa_8;
                v5 = (v5 & 0xffffffffffffff00) | ((v90->f0x4e4_32 == 0x61f507c5) & ((v92 == 1) | ((uint8_t)((((uint64_t)v91 & 0xffffffffffffff00) | v92) - 5) < 2)));
            } else {
                v5 = 0;
            }
            v93 = (uint8_t)sub_145234ca0(v90, 0);
            if (v93 != 0 && (((uint8_t)*(uint32_u *)local_a0 & ((uint8_t)local_ac ^ 1)) | (uint8_t)v5) != 0) {
                *(uint32_u *)v1 = 37;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((v90->f0x54c_8 & 0x20) != 0) {
                *(uint32_u *)v1 = 40;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((v90->f0x10_8 & 0x20) == 0) {
                v94 = NULL;
            } else {
                v94 = (struct s_143072330_50 *)v90->f0x898_64;
            }
            v95 = v94 == NULL;
            if (v95) {
                v5 = 0;
            } else if ((uint8_t)sub_14158e020(a1->f0x9c_32, v94) == 0) {
                v5 = 0;
            } else {
                v5 = (uint32_t)sub_14164fe90(v94->f0x30_8, v94->f0x9c_32);
            }
            v96 = VCALL(a2, 1)(a2, 0xb0220d24);
            if ((uint8_t)v5 != 0 && (uint8_t)v96 != 0) {
                *(uint32_u *)v1 = 41;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if (((v93 ^ 1) | (a6 != 21)) == 0) {
                *(uint32_u *)v1 = 37;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v97 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
            if (v97 != 0) {
                if ((uint8_t)sub_14501bf10(v90) != 0) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v97 + 5136)), 0, 1) != 0) {
                        *(uint32_u *)v1 = 39;
                        return v5;
                    }
                }
            }
            if (v95) {
                return 0;
            }
            v98 = sub_14501bf10(((struct s_1402ee3f0_37 *)(*(uint64_u *)&local_99[9])));
            if (v9 || (uint8_t)v98 != 0) {
                return 0;
            }
            v99 = a1->f0x9c_32;
            v100 = ((uint64_t)(sub_140558120(v99, 0)));
            v101 = ((uint64_t)(sub_140558120(v99, 1)));
            if (v100 == 0 || v101 == 0) {
                return 0;
            }
            if ((uint8_t)sub_140ea5700(a1, v94, a3->f0x550_32, a2->f0x40_32, a2->f0x48_32, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_140638e80(v99) != 0) {
                return 0;
            }
            if (*(uint64_u *)&local_99[1] != 0) {
                if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_99[1] + 1616))), 161) != 0) {
                    return 0;
                }
            }
            *(uint32_u *)v1 = 39;
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)v1 = 35;
    } else {
        if (v2 != 0) {
            *(uint8_t *)v2 = 1;
        }
        *(uint32_u *)v1 = 45;
        v5 = v3;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

uint64_t sub_143073470(uint32_t a1, uint32_t a2)
{
    struct s_143073470_32 *v1;
    struct s_143073470_33 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v7, v8;
    uint8_t v9;
    uint16_t v10;

    v1 = (struct s_143073470_32 *)sub_144f12500(a1);
    v2 = (struct s_143073470_33 *)sub_144ef6280(a1);
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        return 0;
    }
    v3 = sub_1452fecb0(a2, 13);
    if ((uint8_t)v3 == 0) {
        if (v2 == NULL) {
            v4 = a2;
            v5 = 0;
            goto L_b11;
        }
        v4 = v2->f0x68_32;
    } else {
        v6 = v2->f0x68_32;
        if (((uint8_t)v6 & 8) != 0 || (v2->f0xf4_8 & 8) != 0) {
            return 0;
        }
        v4 = v6;
    }
    v5 = (v3 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v4 & 0x40) == 0) {
        v7 = v2->f0xf4_32;
        v8 = (v4 & 0x10) | (v7 & 0x40) | ((v7 | v4) & 0x20);
        if (v8 != 0) {
            v4 = v8;
        } else {
            v4 = v8;
            v5 = (v7 & 0x10) >> 4;
        }
    }
L_b11:
    if (v1 == NULL) {
        v9 = 0;
    } else {
        v10 = v1->f0x218_32;
        if ((v10 >> 14) & 1) {
            v9 = 1;
        } else {
            v9 = (uint32_t)v10 >> 15;
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v9);
}

int32_t sub_143073520(struct s_143073520_0 *a1, struct s_143073520_1 *a2)
{
    struct s_143073520_32 *v1;
    void *v2;
    struct s_143073520_33 *v3;
    uint32_t v4;

    v1 = (struct s_143073520_32 *)sub_144f661b0(a1, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14134c740(v1, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
        return 0;
    }
    v2 = (void *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        return 0;
    }
    if (a2 == NULL) {
        v3 = (struct s_143073520_33 *)sub_1450da490(a1->f0x9c_32);
        if (v3 == NULL || v3->f0x1d0_32 != 2) {
            return 0;
        }
        a2 = (struct s_143073520_1 *)sub_1420ad9d0(((struct s_140194570_16 *)(v3)));
        if (a2 == NULL || a2->f0x30_8 != 4) {
            return 0;
        }
    }
    v4 = a2->f0x9c_32;
    if (sub_144eaa5c0(v4) != 0) {
        if (__builtin_expect(!!(((uint64_t)(sub_144de6230(v4))) == (uint64_t)a1), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1430735f0(struct s_1430735f0_0 *a1, struct s_1430735f0_1 *a2)
{
    uint64_t v1;
    struct s_1430735f0_32 *v2;
    struct s_1430735f0_33 *v3;

    v1 = sub_144da28f0(a1->f0x9c_32);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452fec90(a2->f0x48_32) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xb0220d24)   == 0 || (a2->f0x41_8 & 0x10) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140551fa0(a2->f0x290_32) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1430735f0_32 *)sub_140074070(a1, 0);
    if (v2 != NULL) {
        if (v2->f0x98_32 == 0xb7bbd827) {
            return 0;
        }
        if ((uint8_t)sub_1450e1330(v2, 179) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1430735f0_33 *)sub_145097580(a1->f0x9c_32, 0);
    if (v3 != NULL) {
        v3 = (struct s_1430735f0_33 *)sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0x2fd10230);
        if (v3 != NULL) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1430736c0(uint32_t a1, float a2, uint8_t a3)
{
    struct s_1430736c0_32 *v1;
    struct s_1430736c0_33 *v2, *v3;

    v1 = (struct s_1430736c0_32 *)sub_144dd1230(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1430736c0_33 *)sub_144e63d10(a1);
    if (v2 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v3 = v2;
        return v2->f0x5f0_f32 > a2;
    }
    v3 = (struct s_1430736c0_33 *)sub_144da28f0(a1);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_1430736c0_33 *)sub_144dd7510(a1);
        if (v3 != NULL) {
            v3 = (struct s_1430736c0_33 *)v3->f0x20_64;
            if (v3 != NULL && (v3->f0x41c_8 & 8) != 0) {
                return 0;
            }
        }
    }
    return v2->f0x5f0_f32 > a2;
}

int32_t sub_143073750(struct class_1463c0050 *a1, struct s_143073750_1 *a2)
{
    uint8_t v1, v15, v32, v40;
    struct class_1463c0040 *v2, *v72;
    uint32_t v3, v8, v10, v11, v13, v19, v20, v21, v22, v23, v34, v60, v62, v63, v64, v67, v69, v70, v78;
    struct s_142975650_1 *v4;
    uint64_t v5, v9, v12, v14, v16, v18, v25, v28, v31, v33, v39, v41, v42, v58, v59;
    struct s_142975650_0 *v6;
    struct s_141319640_1 *v7;
    struct s_143073750_32 *v17;
    struct s_143073750_34 *v24;
    void *v26, *v35, *v36, *v45, *v48, *v51, *v54, *v57, *v65, *v66, *v71, *v73;
    struct s_143073750_33 *v27;
    struct s_1413e70d0_1 *v29;
    struct s_143073750_35 *v30;
    struct s_143073750_36 *v37;
    uint16_t v38, v44, v47, v50, v53, v56;
    struct s_14542dfb0_0 *v43;
    struct s_14542dfb0_0 *v46;
    struct s_14542dfb0_0 *v49;
    struct s_14542dfb0_0 *v52;
    bool v55;
    struct s_143073750_37 *v61;
    struct s_143073750_38 *v68;
    struct s_143073750_39 *v74;
    struct s_143073750_40 *v75;
    struct s_143073750_41 *v76;
    struct s_141316e80_0 *v77;
    uint8_t local_139;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_124;
    uint8_t local_120[224];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    a1->f0x2bb_8 = (a1->f0x2bb_8 & 0xef) | (v1 << 4);
    a1->f0x2b8_8 = a1->f0x2b8_8 & 0x7f;
    if (a1->f0x300_32 == 0) {
        a1->f0x300_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_141ff24a0(((struct s_1401f16c0_32 *)(a1)));
    v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (v2 == NULL || v2->f0x18_64 == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (struct s_142975650_1 *)sub_145440e00(((struct class_146628a10 *)(v2)), ((void *)(a1->f0x3f0_64)));
    if (v1 != 0) {
        sub_143074120(a1);
        if ((uint8_t)sub_140b444b0(0) != 0) {
            v5 = a1->f0x518_64;
            if (!((v5 >> 61) & 1)) {
                a1->f0x518_64 = v5 | 0x2000000000000000;
            }
        }
        if (v4 != NULL) {
            v6 = (struct s_142975650_0 *)sub_14549d080(a2->f0x9c_32);
            if (v6 != NULL) {
                sub_142975650(v6, v4);
            }
        }
    }
    v7 = (struct s_141319640_1 *)sub_1452feca0(((struct class_146628a10 *)(a1->f0x1e0_64)));
    if ((a1->f0x519_8 & 0x10) != 0) {
        v8 = a1->f0x77c_32;
        if ((uint8_t)sub_14149f0f0(a2, ((struct s_1400016d0_33 *)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16))), v7, v8, ((uint64_t)(a1))) != 0) {
            if ((int8_t)a1->f0x51b_8 >= 0) {
                if ((uint8_t)sub_14306b660(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b17;
            }
            v9 = a1->f0x530_64;
            if ((v9 >> 9) & 1) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            a1->f0x530_64 = v9 | 0x200;
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
L_b17:
    sub_140a2ef30(((struct s_140a2ef30_0 *)(local_120)), 0, 0);
    sub_1430713c0(a1, ((struct s_1430713c0_1 *)(local_120)), 0);
    if (v7 != NULL) {
        if ((uint8_t)sub_143071580(a2, ((struct s_1418d5c10_60 *)(local_120)), v7, a1) != 0) {
            a1->f0x2b8_8 = a1->f0x2b8_8 | 4;
        }
    }
    if ((a1->f0x518_64 & 0x100000002) == 0) {
        if ((uint8_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_120))) == 0) {
            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 59);
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        v10 = a1->f0x530_64;
        if ((a1->f0x519_8 & 0x10) != 0) {
            if (!((v10 >> 9) & 1)) {
                v11 = a1->f0x77c_32;
                if ((uint8_t)sub_14149f0f0(a2, ((struct s_1400016d0_33 *)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16))), v7, v11, ((uint64_t)(a1))) == 0) goto L_b109;
                if ((int8_t)a1->f0x51b_8 >= 0) {
                    if ((uint8_t)sub_14306b660(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b109;
                }
                v12 = a1->f0x530_64;
                if (!((v12 >> 9) & 1)) {
                    a1->f0x530_64 = v12 | 0x200;
                }
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
            goto L_b21;
        }
        if ((v10 & 0x80000001) != 0) goto L_b21;
    L_b109:
        v13 = a1->f0x770_32;
        v14 = sub_143074160(a2, ((struct s_140001440_32 *)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16))), v13);
        if ((uint8_t)sub_1430741a0(a1, a2, (uint8_t)v14) == 0) {
            if ((uint8_t)sub_1430742b0(a1, a2, 0) == 0) goto L_b21;
        }
        v15 = a1->f0x2b8_8;
        if ((v15 & 4) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        a1->f0x2b8_8 = v15 | 8;
    }
L_b21:
    v16 = a1->f0x518_64;
    local_130 = (uint64_t)v7;
    local_139 = v1;
    if ((v16 & 0x100000000) != 0) {
        a1->f0x518_64 = v16 & 0xfffffffeffffffff;
    }
    if ((a1->f0x500_8 & 1) != 0) {
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v18 = v17->f0x0_64;
        v19 = v17->f0x8_32;
        local_138 = v18;
        v20 = a2->f0x9c_32;
        v21 = (uint32_t)(((uint64_t)a1 - v18) / v19) & 0x1ffff;
        v22 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v21 << 2));
        v23 = (v22 & 0xfffe0000) | v21;
        if ((uint8_t)sub_14501ba00(v20) == 0) {
            v24 = (struct s_143073750_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20027, 0, 1, 5);
            if (v24 != NULL) {
                v25 = v24->f0x70_64;
                v26 = (void *)(((uint64_t)v24 + 31) & 0xfffffffffffffff0);
                if (v25 != 0) {
                    ((fn_t)v25)(v26);
                }
                if (v26 != NULL) {
                    *(uint32_u *)v26 = v23;
                    *(ptr_u *)(((char *)(v26)) + 8) = a2;
                }
                v24->f0x60_64 = (uint64_t)sub_143074510;
                v24->f0x68_64 = (uint64_t)sub_1408d04c0;
                v24->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v27 = (struct s_143073750_33 *)sub_14549d080(v20);
            if (v23 != 0x1ffff) {
                if (((local_138 == 0) | ((~v22 & v17->f0x30_32) != 0)) == 0 && (*(uint8_t *)(local_138 + v19 * v21 + 198) & 1) == 0) {
                    v27->f0x19d_8 = v27->f0x19d_8 | 1;
                }
            }
        }
    }
    v28 = sub_14133e060(a2);
    v29 = (struct s_1413e70d0_1 *)local_130;
    a1->f0x2ba_8 = (a1->f0x2ba_8 & 0xbf) | ((uint8_t)v28 << 6);
    sub_143074590(a1, ((struct s_14005bce0_43 *)(v29)));
    v30 = (struct s_143073750_35 *)sub_144fa1860(a2->f0x9c_32);
    if (v30 != NULL) {
        v31 = v30->f0xe48_64;
        v30->f0xe48_64 = v31 | 0x10000000;
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) != 0) {
            v30->f0xe48_64 = v31 | 0x14000000;
        }
    }
    if (a1->f0x550_32 + 1 <= 1) {
        v32 = (a1->f0x500_32 >> 8) & 1;
        v33 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
        v34 = (uint32_t)sub_1413e70d0(a2, v29, sub_140fcd130(((void *)(a1->f0x1e0_64))), v32, v33, 1, 0);
        if (v34 != a1->f0x550_32) {
            a1->f0x550_32 = v34;
        }
        if (v34 != a1->f0x568_32) {
            a1->f0x568_32 = v34;
        }
        if ((a1->f0x2b8_8 & 4) == 0) {
            if (v34 == -1) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    sub_1418d8dd0(((struct s_1401f16c0_32 *)(a1)), a2);
    if ((a1->f0x2b9_8 & 2) != 0) {
        if ((uint8_t)sub_140f40b90(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_143073be6;
    }
    if ((uint8_t)sub_1405514e0(a1->f0x140_16) != 0) {
        sub_141325e20(a1);
    }
L_143073be6:
    sub_14114e320(a1, a2);
    sub_14114ebe0(((struct s_1401f16c0_32 *)(a1)), a2, 2);
    sub_141980210(a1, a2);
    v35 = ((char *)((void *)a1)) + 1176;
    v36 = ((char *)((void *)a1)) + 256;
    if (a1->f0x4b0_64 != 0) {
        v37 = (struct s_143073750_36 *)sub_1453b9a20(((struct class_1466dff70 *)(v35)));
        if (v37 != NULL) {
            v38 = a1->f0x4a8_16;
            if (v38 != 0) {
                v39 = 0;
                do {
                    sub_1453b5fd0(v37->f0x1790_32, ((void *)(v37->f0x1798_64)), *(uint32_u *)(a1->f0x4a0_64 + (v39 << 2)), a1->f0x4b0_64);
                    v39 = v39 + 1;
                } while (v38 != v39);
            }
        }
    }
    a1->f0x4a8_16 = 0;
    a1->f0x4b8_64 = (uint64_t)a2;
    a1->f0x4b0_64 = (uint64_t)v36;
    v40 = local_139;
    if (a1->f0x4aa_16 <= 3) {
        v41 = a1->f0x4a0_64;
        v42 = sub_144d9c140(4, 16);
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        a1->f0x4aa_16 = 4;
        a1->f0x4a0_64 = v42;
        if (a1->f0x4b0_64 == 0) goto L_b73;
    }
    v43 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v35)));
    if (v43 != NULL) {
        v45 = (void *)a1->f0x4a0_64;
        v44 = a1->f0x4a8_16;
        a1->f0x4a8_16 = v44 + 1;
        *(uint32_u *)(((char *)(v45)) + ((uint64_t)v44 << 2)) = 32;
        sub_1453b9a10(v43, 32, a1->f0x4b0_64);
    }
    if (a1->f0x4b0_64 != 0) {
        v46 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v35)));
        if (v46 != NULL) {
            v48 = (void *)a1->f0x4a0_64;
            v47 = a1->f0x4a8_16;
            a1->f0x4a8_16 = v47 + 1;
            *(uint32_u *)(((char *)(v48)) + ((uint64_t)v47 << 2)) = 69;
            sub_1453b9a10(v46, 69, a1->f0x4b0_64);
        }
        if (a1->f0x4b0_64 != 0) {
            v49 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v35)));
            if (v49 != NULL) {
                v51 = (void *)a1->f0x4a0_64;
                v50 = a1->f0x4a8_16;
                a1->f0x4a8_16 = v50 + 1;
                *(uint32_u *)(((char *)(v51)) + ((uint64_t)v50 << 2)) = 344;
                sub_1453b9a10(v49, 344, a1->f0x4b0_64);
            }
            if (a1->f0x4b0_64 != 0) {
                v52 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v35)));
                if (v52 != NULL) {
                    v54 = (void *)a1->f0x4a0_64;
                    v53 = a1->f0x4a8_16;
                    a1->f0x4a8_16 = v53 + 1;
                    *(uint32_u *)(((char *)(v54)) + ((uint64_t)v53 << 2)) = 79;
                    sub_1453b9a10(v52, 79, a1->f0x4b0_64);
                }
            }
        }
    }
L_b73:
    v55 = v40 == 0;
    if (!v55) {
        ((void (*)(FD_ANYARGS))sub_141b3dfc0)();
    }
    v56 = a1->f0x140_16;
    if (v56 != 0) {
        v57 = (void *)a1->f0x138_64;
        v58 = (uint32_t)v56 << 2;
        v59 = 0;
        do {
            v60 = *(uint32_u *)(((char *)(v57)) + v59);
            if (v60 == 0x1ffff) goto continue_b78;
            v61 = ((struct s_143073750_37 *)(*(ptr_u *)&g_14ab83d70));
            v62 = v60 & 0x1ffff;
            v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
            if ((v60 ^ v63) > 0x1ffff) goto continue_b78;
            v64 = v61->f0x30_32;
            if ((v63 & v64) != v64) goto continue_b78;
            v65 = (void *)v61->f0x0_64;
            if (v65 == NULL) goto continue_b78;
            v66 = ((char *)(v65)) + v62 * v61->f0x8_32;
            v67 = *(uint32_u *)(((char *)(v66)) + 348);
            if (v67 == 0x1ffff) goto continue_b78;
            v68 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v69 = v67 & 0x1ffff;
            v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
            if ((~v70 & v68->f0x30_32) != 0) goto continue_b78;
            if ((v70 & 0x7fe0000) != (v67 & 0xfffe0000)) goto continue_b78;
            v71 = (void *)v68->f0x0_64;
            if (v71 == NULL) goto continue_b78;
            if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(((char *)(v71)) + v69 * v68->f0x8_32)), 23) != 0) {
                sub_143059f20(((struct s_140551590_0 *)(v66)));
            }
        continue_b78:
            v59 = v59 + 4;
        } while (v58 != v59);
    }
    sub_143074700(a1, a2);
    if (!v55) {
        v72 = (struct class_1463c0040 *)a1->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v72)), 0) != 0) {
            sub_1430749b0(a1);
            v72 = (struct class_1463c0040 *)a1->f0x1e0_64;
        }
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v72)), ((void *)(a1->f0x3f0_64))) != 0) {
            sub_14306af50(a1);
        }
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v73 = ((char *)((void *)a1)) + 496;
    sub_144d9c190(((struct s_140003c80_0 *)(v73)));
    v74 = (struct s_143073750_39 *)sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v74 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v75 = ((struct s_143073750_40 *)(*(ptr_u *)&g_14ab7f650));
    v76 = (struct s_143073750_41 *)sub_142fb6430(((struct s_1400262f0_0 *)(v75->f0x148_64)), v75->f0x150_16, v74->f0xd0_64);
    if (v76 == NULL) {
        v3 = 0;
    } else {
        v77 = (struct s_141316e80_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v75->f0x160_64)), v75->f0x168_16, v76->f0x10_32);
        if (v77 == NULL) {
            v3 = 0;
        } else {
            sub_141316e80(v77, &local_124, a2);
            v78 = local_124;
            if (v78 == 0) {
                v3 = 0;
            } else {
                sub_1402d9100(((struct s_140003c80_0 *)(v73)), v78, 2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
                v3 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v3;
}

void sub_143074120(struct class_1463c0050 *a1)
{
    struct s_1424bd430_0 *v1;

    if (a1->f0x650_64 == 0) {
        v1 = (struct s_1424bd430_0 *)sub_144f97130(3328);
        if (v1 != NULL) {
            sub_1424bd430(v1);
        }
        a1->f0x650_64 = (uint64_t)v1;
    }
    return;
}

int8_t sub_143074160(void *a1, struct s_143074160_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a2 == NULL) | (a3 != 9)) == 0), 0)) {
        v1 = ((uint64_t)(sub_144de6230(a2->f0x9c_32)));
        if (v1 == (uint64_t)a1) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1430741a0(struct class_1463c0050 *a1, struct s_1430741a0_1 *a2, uint8_t a3)
{
    struct class_1463c0040 *v1;
    struct s_143074bb0_1 *v2;
    uint64_t v3, v4;
    uint32_t local_24;

    if ((uint8_t)sub_1419be830(a1->f0x770_32, a2->f0x9c_32) != 0) {
        return 0;
    }
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v2 = (struct s_143074bb0_1 *)sub_145440e00(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64)));
    local_24 = 0;
    v3 = sub_143074bb0(a2, v2, a1, ((struct class_146628a10 *)(v1)), 0, a1->f0x770_32, ((uint64_t)(&local_24)), a3);
    if ((uint8_t)v3 == 0) {
        if ((uint32_t)sub_143075160(((struct s_1401f16c0_32 *)(a1)), 0, 0) != 0) {
            v3 = sub_143075a30(a1, 0, 0);
            if ((uint32_t)v3 == 2) {
                v4 = 20;
                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v4);
                return 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_143075bf0(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) == 0), 0)) {
            return 0;
        }
        v3 = sub_140d8a980(((void *)(a1->f0x138_64)), a1->f0x140_16);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        v4 = 67;
    } else {
        v4 = local_24;
    }
    sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v4);
    return 1;
}

int8_t sub_1430742b0(struct class_1463c0050 *a1, struct s_1430742b0_1 *a2, uint64_t a3)
{
    struct class_1463c0040 *v1;
    struct s_1430742b0_32 *v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6;
    struct s_143074b90_1 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_1419be830(a1->f0x770_32, a2->f0x9c_32) != 0) {
        return 0;
    }
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v2 = (struct s_1430742b0_32 *)sub_145440e00(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64)));
    local_bc = 0;
    v3 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
    v4 = sub_143072330(a2, v2, a1, v1, a3, a1->f0x770_32, ((uint64_t)(&local_bc)), v3);
    if ((uint8_t)v4 != 0) {
        if (v2 == NULL) {
            v5 = local_bc;
            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v5);
            return 1;
        }
        v4 = sub_1452fecb0(v2->f0x48_32, 50);
        v6 = local_bc;
        if (((uint8_t)v4 & (v6 != 45)) == 0) {
            v5 = v6;
            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v5);
            return 1;
        }
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        return 0;
    }
    v7 = sub_1410bc3d0(((struct s_1401f16c0_32 *)(a1)), a2, 1);
    v8 = (struct s_143074b90_1 *)a1->f0x3f0_64;
    if (((v8 != NULL) & (uint8_t)v7) != 1) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 1)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_143074b90(a1->f0x224_32, v8) == 0) {
        return 0;
    }
    sub_144f2b0e0(&local_b8);
    v4 = *(uint64_u *)&g_14ab56e38;
    if (v4 == 0) {
        v9 = local_b8;
        v10 = v9;
    } else {
        v11 = *(uint128_t *)(v4 + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = local_b8;
        v10 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    }
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_98 = v13;
    sub_144dc3790(&local_98, &local_78);
    v14 = v_fsub32x4(local_78, v9);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 225.0f) {
        local_a8 = v13;
        sub_144dc3790(&local_a8, &local_88);
        v17 = v_fsub32x4(local_88, v10);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 225.0f), 0)) {
            v5 = 6;
            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v5);
            return 1;
        }
    }
    return 0;
}

struct s_143074510_16 *sub_143074510(struct s_143074510_0 *a1)
{
    struct s_143074510_16 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_143074510_33 *v3;
    void *v7;

    v1 = (struct s_143074510_16 *)sub_14549d080(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff && (v6 = v3->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            if ((*(uint8_t *)(((char *)(v7)) + v4 * v3->f0x8_32 + 198) & 1) == 0) {
                v1->f0x19d_8 = v1->f0x19d_8 | 1;
            }
        }
    }
    return v1;
}

void sub_143074590(struct class_1463c0050 *a1, struct s_143074590_1 *a2)
{
    int64_t v1, v2, v7, v8;
    uint32_t v3, v6;
    struct s_143074590_33 *v4;
    struct s_140494be0_0 *v5;
    uint16_t local_2e;
    uint8_t local_2c[4];

    if (a2 == NULL) {
        sub_140cdd990(((struct s_1401f16c0_32 *)(a1)), 0); return;
    }
    if ((a1->f0x2ba_8 & 0x40) != 0) {
        sub_140cdd990(((struct s_1401f16c0_32 *)(a1)), 0); return;
    }
    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v1) == 0) {
        return;
    }
    v2 = a2->f0x30_64;
    if (a1->f0x480_32 != 0) {
        sub_140cdd9f0(((struct s_1401f16c0_32 *)(a1)), 0);
    }
    if (a1->f0x484_32 != 0) {
        sub_140cdd9b0(((struct s_1401f16c0_32 *)(a1)));
    }
    a1->f0x480_64 = v2;
    v3 = *(uint32_u *)v1;
    v4 = (struct s_143074590_33 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_14036d3f0(v4->f0x14_32) != 0) {
            if ((uint8_t)sub_143074b50(v3) == 0) {
                return;
            }
        }
    }
    if ((uint32_t)v2 != 0) {
        local_2e = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_2c)), 0, (uint32_t)v2, 2, ((uint64_t)(&local_2e)));
        a1->f0x488_8 = *(uint8_t *)local_2c;
        a1->f0x489_8 = *(uint8_t *)&local_2c[1];
        a1->f0x48a_16 = *(uint16_u *)&local_2c[2];
    }
    v5 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
    if (!((uint8_t)sub_140494be0(v5, 0x599de3e4) == 0)) {
        a1->f0x484_32 = 0x215ae687;
        v7 = 5;
        v8 = 0x215ae687;
    } else {
        v6 = a1->f0x484_32;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            return;
        }
        v7 = 5;
        v8 = v6;
    }
    sub_14156df90(v5, v7, v8); return;
}

int8_t sub_143074700(struct class_1463c0050 *a1, struct s_143074700_1 *a2)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9, v14, v15, v20;
    struct s_143074700_32 *v5;
    uint32_t v6, v11, v16, v17, v22;
    struct s_143074700_33 *v10;
    struct s_143074700_34 *v12;
    bool v13;
    float v18, v19, v24;
    struct s_141f7d4d0_0 *v21;
    uint8_t v23;
    uint8_t local_188[40];
    uint32_t local_160;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_188 + ((int64_t)v3 << 3) + 32)));
        v6 = v5->f0xd0_32 & 0x7ff;
        if (v6 == 355) break;
        v7 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v7 < 1) goto continue_b13;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v5)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 40) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b13:
        if (v3 == 0) {
            return 0;
        }
    }
    v10 = (struct s_143074700_33 *)((void * (*)(FD_ANYARGS))sub_145440e00)(a1->f0x1e0_64, a1->f0x3f0_64, 255);
    if (v10 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x77b14c55, 2047, v6)   == 0) {
        return 0;
    }
    v11 = a2->f0x9c_32;
    if ((uint8_t)sub_1408c6bd0(a1, v11) == 0) {
        return 0;
    }
    v12 = (struct s_143074700_34 *)sub_144e23bb0(v11);
    v13 = v12 == NULL;
    if (!v13 && (v12->f0x10_8 & 1) != 0) {
        local_160 = 0;
        v14 = ((uint64_t)(sub_144feb630(v12, 0)));
        v15 = sub_140a875d0(v12);
        sub_14439da40((uint16_t)v14, (uint32_t)v15, &local_160);
        v16 = local_160;
        if (v16 != 0) {
            v17 = v16;
            v18 = 0.25f;
            v19 = -1.0f;
            goto L_b32;
        }
    }
    v20 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
    v21 = (struct s_141f7d4d0_0 *)sub_1424b8c80(v10->f0x50_32, a2, v20);
    if (v21 == NULL) {
        v17 = 0;
        v18 = -1.0f;
        v19 = -1.0f;
    } else {
        sub_1424b8e10(&local_160, v21);
        v17 = local_160;
        local_160 = 0xbf800000;
        if ((uint8_t)sub_141f7d4d0(v21, &local_160) != 0) {
            v18 = as_f32(local_160);
        } else {
            v18 = -1.0f;
        }
        if ((uint8_t)sub_141f7d520(v21, &local_160) != 0) {
            v19 = as_f32(local_160);
        } else {
            v19 = v18;
        }
    }
L_b32:
    sub_143074af0(v5, &local_160);
    v22 = local_160;
    v23 = v17 != v22;
    if (v17 == v22) {
        return v23;
    }
    a1->f0x32c_32 = v17;
    a1->f0x328_32 = *(uint32_u *)&g_14a943768;
    a1->f0x424_32 = 0x3e800000;
    if (!v13 && (v12->f0x10_8 & 2) != 0) {
        a1->f0x424_32 = 0x3f000000;
        return v23;
    }
    if (v18 >= 0.0f) {
        a1->f0x424_f32 = v18;
    } else {
        v24 = a1->f0x444_f32;
        if (v24 >= 0.0f) {
            a1->f0x424_f32 = v24;
        }
    }
    a1->f0x444_32 = 0xbf800000;
    if (!(v19 >= 0.0f)) {
        return v23;
    }
    a1->f0x444_f32 = v19;
    return v23;
}

void sub_1430749b0(struct class_1463c0050 *a1)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4, v6;
    uint8_t local_c8[64];
    uint8_t local_88[48];
    uint8_t local_58[72];

    if (a1->f0xa68_32 != 0) {
        return;
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)local_c8))->ctor_2();
    *(uint64_u *)&local_c8[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_c8[32] = 0;
    }
    *(uint32_u *)&local_c8[40] = 0;
    sub_14525fbb0(&local_c8[44]);
    *(uint64_u *)&local_c8[56] = 0;
    v1 = *(uint64_u *)&local_c8[32] | 0x11;
    *(uint32_u *)&local_c8[52] = 8;
    *(uint64_u *)&local_c8[32] = v1;
    v2 = *(uint64_u *)&local_c8[20];
    *(uint32_u *)&local_c8[16] = 0x496ccf25;
    *(uint32_u *)local_88 = *(uint32_u *)&local_c8[16];
    v3 = *(uint32_u *)&local_c8[28];
    *(uint64_u *)&local_88[4] = v2;
    *(uint32_u *)&local_88[12] = v3;
    *(uint64_u *)&local_88[16] = v1;
    v4 = *(uint32_u *)&local_c8[52];
    v6 = *(uint32_u *)&local_c8[48];
    v5 = *(uint64_u *)&local_c8[40];
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)&local_88[36] = v4;
    *(uint64_u *)&local_88[24] = v5;
    *(uint32_u *)&local_88[32] = v6;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_c8))->vf2(((struct s_14007d080_36 *)(local_88)), (uint64_t)((uint8_t)v6));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) != 0) {
        a1->f0xa68_64 = *(uint64_u *)&local_c8[8];
        sub_140522190(((struct class_14670d520 *)(local_c8)));
        sub_1405222d0(((struct class_14670d520 *)(local_c8)));
        sub_14520bd90(local_58);
        sub_140e2c600(((struct class_14670d520 *)(local_c8)), ((struct s_140118050_0 *)(local_58)));
    }
    return;
}

void sub_143074af0(struct s_140a60480_0 *a1, void *a2)
{
    struct s_143074af0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143074af0_32 *)sub_140a60480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x38_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_143074b20(struct class_1463c0050 *a1, struct s_1456ddff0_0 *a2, uint128_t a3, uint32_t a4)
{
    sub_1456ddff0(a2, a4, a3, 2);
    a1->f0x2ba_8 = a1->f0x2ba_8 | 0x10;
    return;
}

int32_t sub_143074b50(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e58980(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_143074b80(*(uint8_t *)(v1 + 48), *(uint8_t *)(v1 + 250));
}

int8_t sub_143074b80(uint8_t a1, uint8_t a2)
{
    return (a2 < 12) & (a1 == 2);
}

int8_t sub_143074b90(int32_t a1, struct s_143074b90_1 *a2)
{
    uint64_t rax;
    uint16_t v1;

    if (__builtin_expect(!!(a1 <= -1), 1)) {
        if (a2 != NULL) {
            v1 = a2->f0x3a_16;
            if (((uint32_t)v1 & 0x110) == 0) {
                return 0;
            }
            rax = v1;
        }
        return 1;
    }
    return 0;
}

int32_t sub_143074bb0(struct s_143074bb0_0 *a1, struct s_143074bb0_1 *a2, struct class_1463c0050 *a3, struct s_143074bb0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    void *rbp;
    void *v1;
    struct s_143074bb0_32 *v2;
    bool v3, v14, v22;
    struct s_143074bb0_33 *v4;
    uint32_t v5, v6, v7, v12, v16, v18, v20, v26;
    struct s_143074bb0_34 *v8;
    struct s_143074bb0_35 *v9;
    struct s_143074bb0_36 *v10;
    struct s_143074bb0_37 *v11;
    uint64_t v13, v17;
    struct s_143074bb0_38 *v15;
    struct s_143074bb0_42 *v19;
    float v21;
    struct s_143074bb0_39 *v23;
    struct s_143074bb0_40 *v24;
    struct s_14152f9d0_0 *v25;
    struct s_143074bb0_41 *v27;
    uint32_t local_44;

    v1 = (void *)a7;
    v2 = (struct s_143074bb0_32 *)a5;
    v3 = a3 == NULL;
    if (!v3) {
        if (v2 == NULL) {
            v2 = (struct s_143074bb0_32 *)sub_140a09cc0(((void *)(a3->f0x138_64)), a3->f0x140_16);
        }
        if (__builtin_expect(!!((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) == 0), 1)) {
            if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
                if ((uint8_t)sub_140b80930() != 0) {
                    v4 = (struct s_143074bb0_33 *)sub_145245a70(a1);
                    if (v4 == NULL || v4->f0x108_32 == 7) {
                        *(uint32_u *)v1 = 15;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        if ((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) != 0 && (a3->f0x500_32 & 4) != 0 && (a3->f0x519_8 & 0x10) != 0) {
            if ((uint8_t)sub_14306cea0(a3, a1) == 0) {
                *(uint32_u *)v1 = 68;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
        v5 = a6;
        if (((v5 == 1) | (a2 == NULL)) == 0) {
            if ((uint32_t)sub_140ce7dc0(a1, a2, a3, v5) == 1) {
                *(uint32_u *)v1 = 21;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
        v6 = a1->f0x9c_32;
        v7 = a2->f0x48_32;
        if (__builtin_expect(!!((uint8_t)sub_143073470(v6, v7) != 0), 1)) {
            if ((uint8_t)sub_1452fecb0(v7, 16) != 0) {
                *(uint32_u *)v1 = 58;
                rbp = (void *)(uint64_t)v6;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
        v8 = (struct s_143074bb0_34 *)sub_144da10f0(v6);
        if (v8 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1413949c0(((struct s_1401f16c0_32 *)(a3))) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) == 0), 1)) {
                    v9 = (struct s_143074bb0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 366);
                    if (v9 != NULL) {
                        if (__builtin_expect(!!((uint8_t)((struct class_146405e60 *)((struct class_146405e60 *)v9))->vf50() == 0), 1)) {
                            if ((uint8_t)sub_143458830(((struct s_1400016d0_33 *)(v9->f0x10_64))) != 0) {
                                *(uint32_u *)v1 = 42;
                                rbp = v1;
                                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
                v10 = (struct s_143074bb0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 207);
                if (__builtin_expect(!!(v10 != NULL), 1)) {
                    if ((uint8_t)((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->vf50() == 0 && (v10->f0xa30_8 & 2) != 0) {
                        *(uint32_u *)v1 = 43;
                        rbp = v1;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                }
            }
            v11 = (struct s_143074bb0_37 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 114);
            if (v11 != NULL) {
                if ((uint8_t)sub_1454167c0(v11->f0xd0_32, v11->f0x6a0_32, 0) != 0) {
                    if ((uint8_t)sub_141ff2550(((struct s_1401f16c0_32 *)(a3))) != 0) {
                        *(uint32_u *)v1 = 63;
                        rbp = v1;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    v12 = a1->f0x9c_32;
    v13 = sub_144da28f0(v12);
    v14 = a2 == NULL;
    if (!v14) {
        if ((uint8_t)v13 != 0 && v2 != NULL && (a2->f0x3b_8 & 1) != 0) {
            v15 = (struct s_143074bb0_38 *)sub_144fa4e80(v2->f0x9c_32);
            if (v15 != NULL && v15->f0x278_32 - 1 < *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v1 = 23;
                rbp = (void *)(uint64_t)v12;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
    v16 = (uint32_t)sub_141f7d470(a2);
    if (v16 == 2) {
        rbp = (void *)(uint64_t)v12;
    } else {
        if (__builtin_expect(!!(!v3), 1)) {
            if ((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 1) != 0 && (a3->f0x500_32 & 4) != 0) {
                rbp = (void *)(uint64_t)v12;
                goto L_b48;
            }
        }
        if (a4 == NULL || (a4->f0x5a6_8 & 1) == 0) {
            v17 = sub_14149f0f0(a1, v2, a2, 4, ((uint64_t)(a3)));
            v18 = a1->f0x9c_32;
            if ((uint8_t)v17 == 0) {
                v19 = (struct s_143074bb0_42 *)sub_144dd1230(v18);
                if (v16 == 3 || v16 == 0) {
                    if ((uint8_t)sub_143072230(a1, a2, a3 != NULL) != 0) {
                        rbp = (void *)(uint64_t)v18;
                        *(uint32_u *)v1 = 18;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                    v20 = a1->f0x9c_32;
                    if ((uint8_t)sub_140dcf140(v20) != 0) {
                        rbp = (void *)(uint64_t)v20;
                        *(uint32_u *)v1 = 18;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                    rbp = (void *)(uint64_t)v20;
                } else {
                    rbp = (void *)(uint64_t)v18;
                }
                if (__builtin_expect(!!(((v19 == NULL) | (v16 != 1)) == 0), 1)) {
                    v21 = v19->f0x44_f32;
                    v22 = f32_unordered(v21, 1.0f);
                    if (!f32_lessgreater(v21, 1.0f) && !v22) {
                        *(uint32_u *)v1 = 18;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                rbp = (void *)(uint64_t)v18;
            }
        } else {
            rbp = (void *)(uint64_t)v12;
        }
    }
L_b48:
    if (a8 == 0) {
        sub_1408ec280(&local_44, (uint32_t)(uint64_t)rbp);
        if (__builtin_expect(!!(!v14 && (local_44 & 3) == 0), 0)) {
            if ((uint32_t)sub_1424b8a70(a1, a2) == 1) {
                *(uint32_u *)v1 = 24;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
        rbp = (void *)(uint64_t)a1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0((uint32_t)(uint64_t)rbp) == 0) {
        if (!v14) {
            if ((uint8_t)sub_141146370(a2->f0x48_32, 0x853d63c4) != 0) {
                v23 = (struct s_143074bb0_39 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)((uint32_t)(uint64_t)rbp, 196);
                if (v23 != NULL) {
                    v24 = (struct s_143074bb0_40 *)sub_144f3ea40(((struct class_146628a10 *)(v23->f0x650_64)), 167);
                    if (__builtin_expect(!!(v24 != NULL && (int32_t)(v24->f0xd0_32 << 7) >= 100663296), 0)) {
                        *(uint32_u *)v1 = 70;
                        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        if (!(*(float_u *)&g_14ab46204 > 0.1f)) {
            if (!(*(float_u *)&g_14ab46208 > 0.1f)) {
                return 0;
            }
        }
        if ((uint8_t)sub_145226d60((uint32_t)(uint64_t)rbp) != 0) {
            return 0;
        }
        v25 = (struct s_14152f9d0_0 *)sub_144d9f7c0((uint32_t)(uint64_t)rbp);
        if (v25 != NULL) {
            if ((uint8_t)sub_144eea7a0(v25, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1410bc4c0(a1->f0x9c_32, a2) != 0) {
                *(uint32_u *)v1 = 62;
                rbp = NULL;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        if (v3) {
            if (__builtin_expect(!!((uint8_t)sub_1452fec90(a2->f0x48_32) == 0), 0)) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xb0220d24)   == 0) {
                return 0;
            }
            v26 = a2->f0x290_32 - 4;
            if (v26 <= 17 && ((uint32_t)0x20019 >> (v26 & 0x1f)) & 1) {
                return 0;
            }
        } else {
            if ((uint8_t)sub_1452fec40(a3->f0xd0_32, ((struct class_146628a10 *)(a3->f0x1e0_64)), 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1412a8910(((struct s_1401f16c0_32 *)(a3)), 1, 1) != 0) {
                return 0;
            }
            rbp = NULL;
        }
        v27 = (struct s_143074bb0_41 *)sub_144dd7540(a1->f0x9c_32);
        if (v27 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_145234ca0(v27, 0) != 0) {
            *(uint32_u *)v1 = 37;
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
        if ((v27->f0x12_8 & 0x20) != 0) {
            *(uint32_u *)v1 = 38;
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_143075160(struct s_143075160_0 *a1, void *a2, void *a3)
{
    bool v1, v2;
    struct s_143075160_32 *v3;
    uint32_t v4, v11, v20, v23, v30, v34, v37, v38, v39, v46, v49, v52, v56, v61, v64, v65, v66, v69,
        v72, v77;
    struct s_143075160_33 *v5;
    uint8_t v6, v7, v28, v43, v62;
    uint64_t v8, v10, v12, v15, v16, v18, v22, v27, v29, v31, v33, v35, v47, v73, v75;
    struct s_143075160_34 *v9;
    struct s_14134c740_0 *v13;
    uint32_t v14, v17, v21, v68, v78;
    struct s_143075160_35 *v19;
    struct s_143075160_36 *v24;
    struct s_143075160_43 *v25;
    struct s_143075160_47 *v26;
    struct s_143075160_44 *v32;
    struct s_143075160_46 *v36;
    void *v40, *v58, *v76;
    struct s_143075160_37 *v41, *v42, *v54, *v59;
    struct s_143075160_38 *v44;
    struct s_140a0e730_0 *v45;
    struct s_143075160_39 *v48, *v51, *v55;
    struct s_143075160_48 *v50;
    struct s_143075160_40 *v53;
    struct s_143075160_49 *v57;
    struct s_143075160_41 *v60;
    struct s_143075160_42 *v63;
    struct s_1411c4b00_0 *v67;
    uint16_t v70;
    struct s_143075160_50 *v71, *v74;
    uint8_t local_178[48];
    uint8_t local_148[6];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(!v1), 0)) {
        *(uint8_t *)a2 = 0;
    }
    v2 = a3 == NULL;
    if (!v2) {
        *(uint8_t *)a3 = 0;
    }
    if (__builtin_expect(!!(sub_140551970(a1) != 0), 1)) {
        return 0;
    }
    v3 = (struct s_143075160_32 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_143075160_33 *)sub_144da10f0(v4);
    v6 = a1->f0x2ba_8;
    v7 = v6;
    if (__builtin_expect(!!((int8_t)a1->f0x2b9_8 >= 0), 0)) {
        if ((v6 & 1) == 0) {
            v8 = sub_144e238f0(v4);
            v9 = (struct s_143075160_34 *)sub_140529da0(v4);
            if (v9 != NULL) {
                if (__builtin_expect(!!((v9->f0x14_8 & 0x18) != 0), 0)) {
                    return 1;
                }
            }
            v10 = sub_144ef6280(v4);
            if (v10 != 0) {
                if ((*(uint8_t *)(v10 + 123) & 2) != 0 || (*(uint8_t *)(v10 + 263) & 2) != 0) {
                    v11 = 1;
                    goto L_b82;
                }
                if ((*(uint8_t *)(v10 + 83) & 4) != 0 || (*(uint8_t *)(v10 + 223) & 4) != 0) {
                    return 1;
                }
            }
            v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v13 = (struct s_14134c740_0 *)sub_144f661b0(v3, 1);
            if (v13 != NULL) {
                v14 = a1->f0x68_32;
                if (__builtin_expect(!!(v14 < 1), 0)) {
                    v15 = __clobbered_r9;
                } else {
                    v16 = (int64_t)v14 + 1;
                    v17 = 0;
                    v15 = __clobbered_r9;
                    do {
                        v18 = *(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 16);
                        if (v18 != 0) {
                            v15 = v17;
                            *(uint64_u *)(local_178 + (v15 << 3) + 48) = v18;
                            v17 = v17 + 1;
                        }
                        v16 = v16 - 1;
                    } while (v16 > 1);
                    if (v17 == 0) {
                        v19 = NULL;
                    } else {
                        for (;;) {
                            v19 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v17 << 3) + 40)));
                            v20 = v19->f0xd0_32 & 0x7ff;
                            if (v20 == 13) {
                                v15 = v20;
                                break;
                            }
                            v21 = v19->f0x68_32;
                            v17 = v17 - 1;
                            if (v21 < 1) {
                                v15 = v21;
                                goto continue_b34;
                            }
                            v15 = (int64_t)v21 + 1;
                            do {
                                v22 = *(uint64_u *)(((char *)((void *)v19)) + (v15 << 3) + 16);
                                if (v22 != 0) {
                                    *(uint64_u *)(local_178 + ((int64_t)v17 << 3) + 48) = v22;
                                    v17 = v17 + 1;
                                }
                                v15 = v15 - 1;
                            } while (v15 > 1);
                        continue_b34:
                            if (v17 == 0) {
                                v19 = NULL;
                                break;
                            }
                        }
                    }
                    if ((void *)v13 == v19) goto L_b38;
                }
                if ((uint8_t)sub_14134c740(v13, 1, 0, (v15 & 0xffffffffffffff00) | 1, 0) == 0) {
                    return 2;
                }
            }
        L_b38:
            if ((uint8_t)sub_1450a0e20(v3, 0) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144edd090(v3, v12, 1) != 0) {
                if ((uint8_t)sub_143076200(a1) != 0) {
                    return 3;
                }
            }
            if (a1->f0x24c_32 == 3) {
                return 16;
            }
            if ((uint8_t)sub_1408c6c60(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1412a8910(a1, 1, 1) == 0), 1)) {
                    return 4;
                }
            }
            v23 = v3->f0x9c_32;
            v24 = (struct s_143075160_36 *)sub_145203940(v23);
            if (v24 != NULL) {
                if (__builtin_expect(!!((v24->f0xbb0_8 & 1) != 0), 0)) {
                    return 18;
                }
            }
            if ((uint8_t)v8 == 0) {
                v25 = (struct s_143075160_43 *)sub_144f013e0(v23);
                if (__builtin_expect(!!(v25 != NULL && (v25->f0x5a1_8 & 1) != 0), 0)) {
                    v26 = (struct s_143075160_47 *)sub_144f01450(v25);
                    v27 = sub_1413949c0(a1);
                    if (__builtin_expect(!!((uint8_t)sub_1412a8910(a1, 1, 1) == 0), 0)) {
                        v28 = 0;
                    } else {
                        v29 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
                        if ((uint8_t)v29 != 0) {
                            v30 = a1->f0x500_32 & 4;
                            if (v30 != 0) goto L_b86;
                            v29 = v30;
                        }
                        v28 = a1->f0x770_32 == 3;
                    }
                    if (((v26 == NULL) | (uint8_t)v27) == 0 && v28 == 0) {
                        if (sub_144f200a0(v26->f0x68_32) != 0) {
                            v11 = 5;
                            goto L_b82;
                        }
                        v31 = sub_141fd3700(v26);
                        if (!v1 && (uint8_t)v31 != 0) {
                            *(uint8_t *)a2 = 1;
                            return 5;
                        }
                        if (__builtin_expect(!!((uint8_t)v31 != 0), 0)) {
                            return 5;
                        }
                    }
                }
            L_b86:
                if ((uint8_t)sub_1410bc3d0(a1, v3, 0) != 0) {
                    if (__builtin_expect(!!(a1->f0x24c_32 == 0), 1)) {
                        return 6;
                    }
                }
                v32 = (struct s_143075160_44 *)sub_144f3f020(v3->f0x9c_32);
                if (v32 == NULL || v32->f0x134_8 != 1) {
                    v33 = __clobbered_r8;
                } else {
                    v34 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v32->f0x30_64)), ((void *)(v32->f0x40_64)), 0x6fb74c59))) + 8);
                    v35 = (uint64_t)v34 & 0x1ffff;
                    if (v35 == 0x1ffff) {
                        v33 = __clobbered_r8;
                    } else {
                        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                        if (v36 == NULL) {
                            v33 = (uint64_t)g_14abbe7c0;
                        } else {
                            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                            if (((v37 >> 17) & 0x3ff) != v34 >> 22) {
                                v33 = v37;
                            } else {
                                v38 = v36->f0x30_32;
                                v39 = v37 & v38;
                                if (v39 != v38) {
                                    v33 = v39;
                                } else {
                                    v40 = (void *)v36->f0x0_64;
                                    if (v40 == NULL || *(uint8_t *)(((char *)(v40)) + (uint32_t)v35 * v36->f0x8_32 + 48) != 3) {
                                        v33 = v39;
                                    } else {
                                        v41 = (struct s_143075160_37 *)a1->f0x3f0_64;
                                        if (v41 == NULL || (v41->f0x3a_8 & 8) == 0) {
                                            return 17;
                                        }
                                        v33 = v39;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                v33 = __clobbered_r8;
            }
            v42 = (struct s_143075160_37 *)a1->f0x3f0_64;
            if (v42 != NULL) {
                v43 = (uint8_t)sub_1452fecb0(v42->f0x48_32, 4) ^ 1;
                *(uint32_u *)&local_148[1] = 0;
                *(uint8_t *)&local_148[5] = 1;
                *(uint8_t *)local_148 = v43;
                if ((uint8_t)sub_140521ad0(v3, ((struct s_140521ad0_1 *)(local_148))) == 0) {
                    v33 = __clobbered_r8;
                } else {
                    if ((uint8_t)sub_1412a8910(a1, 1, 1) == 0) {
                        if (!v2) {
                            if (sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16) != 0 && ((*(uint8_t *)&local_148[4] ^ 1) & *(uint8_t *)&local_148[3]) == 0) {
                                *(uint8_t *)a3 = 1;
                            }
                        }
                        return 7;
                    }
                    v33 = __clobbered_r8;
                }
            }
            if (v5 != NULL) {
                v44 = (struct s_143075160_38 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
                if (__builtin_expect(!!(v44 != NULL), 1)) {
                    v45 = (struct s_140a0e730_0 *)v44->f0x10_64;
                    v46 = v44->f0xd0_32;
                    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                        v47 = __clobbered_r8;
                    } else if ((uint8_t)sub_140a0e730(v45, v46, 0) == 0) {
                        v47 = 0;
                    } else if ((uint8_t)sub_1413949c0(a1) == 0) {
                        v48 = (struct s_143075160_39 *)v44->f0x4c8_64;
                        if (v48 == NULL) {
                            return 8;
                        }
                        v49 = v44->f0x5b0_32;
                        if (v49 >= v48->f0x10_16) {
                            return 8;
                        }
                        v50 = ((struct s_1400560b0_39 *)(*(ptr_u *)(v48->f0x8_64 + ((uint64_t)v49 << 3))));
                        if (v50 == NULL || (v50->f0xb_8 & 0x20) == 0) {
                            return 8;
                        }
                        v47 = __clobbered_r8;
                    } else {
                        v47 = __clobbered_r8;
                    }
                    if ((uint8_t)sub_140e23980(v45, v46) != 0) {
                        if ((v44->f0x59e_8 & 0x40) == 0) {
                            return 9;
                        }
                    }
                    if ((uint8_t)sub_1454167c0(v46, v44->f0x6a0_32, (v47 & 0xffffffffffffff00) | 1) != 0) {
                        v51 = (struct s_143075160_39 *)v44->f0x4c8_64;
                        if (v51 == NULL) {
                            return 8;
                        }
                        v52 = v44->f0x5b0_32;
                        if (v52 >= v51->f0x10_16) {
                            return 8;
                        }
                        v53 = ((struct s_1400560b0_39 *)(*(ptr_u *)(v51->f0x8_64 + ((uint64_t)v52 << 3))));
                        if (v53 == NULL || (v53->f0xb_8 & 0x40) == 0) {
                            return 8;
                        }
                    }
                    if (v44->f0xb18_32 != 0 && (v44->f0xb77_8 & 4) != 0) {
                        v54 = (struct s_143075160_37 *)a1->f0x3f0_64;
                        if (v54 != NULL && (v54->f0x3b_8 & 1) != 0) {
                            v55 = (struct s_143075160_39 *)v44->f0x4c8_64;
                            if (v55 == NULL) {
                                return 8;
                            }
                            v56 = v44->f0x5b0_32;
                            if (v56 >= v55->f0x10_16) {
                                return 8;
                            }
                            v57 = ((struct s_1400560b0_39 *)(*(ptr_u *)(v55->f0x8_64 + ((uint64_t)v56 << 3))));
                            if (v57 == NULL || (v57->f0xb_8 & 0x40) == 0) {
                                return 8;
                            }
                        }
                    }
                }
                if ((uint8_t)sub_1413949c0(a1) == 0) {
                    v58 = ((char *)((void *)v5)) + 288;
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v58)), 139) != -1) {
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v3->f0x9c_32, 139)   == 0) {
                            return 15;
                        }
                    }
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v58)), 366) != -1) {
                        return 10;
                    }
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v58)), 207) != -1) {
                        return 11;
                    }
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v58)), 132) != -1) {
                        return 12;
                    }
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v58)), 133) != -1) {
                        return 12;
                    }
                    v33 = __clobbered_r8;
                } else {
                    v33 = __clobbered_r8;
                }
            }
            if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                return 0;
            }
            v59 = (struct s_143075160_37 *)a1->f0x3f0_64;
            if (__builtin_expect(!!(v59 == NULL), 0)) {
                return 0;
            }
            if (__builtin_expect(!!((v59->f0x3b_8 & 1) != 0), 0)) {
                v60 = (struct s_143075160_41 *)sub_140a09d30(((void *)(a1->f0x138_64)), a1->f0x140_16, 0);
                if (v60 == NULL) {
                    v33 = __clobbered_r8;
                } else {
                    v61 = v60->f0x15c_32;
                    if (v61 == 0x1ffff) {
                        v33 = __clobbered_r8;
                        v62 = 0;
                    } else {
                        v63 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v64 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)(v61 & 0x1ffff) << 2));
                        if (!((~v64 & v63->f0x30_32) != 0)) {
                            v65 = v64 & 0x7fe0000;
                            if (v65 != (v61 & 0xfffe0000)) {
                                v33 = v65;
                                v62 = 0;
                            } else {
                                if (v63->f0x0_64 != 0) {
                                    v33 = v65;
                                    goto L_b75;
                                }
                                v62 = v63->f0x0_64 != 0;
                                v33 = v65;
                            }
                        } else {
                            v33 = v64;
                            v62 = 0;
                        }
                    }
                    if (v62 != 0 || v60->f0x128_64 != 0 || v60->f0x14c_32 != 0) {
                        return 13;
                    }
                }
            }
        L_b75:
            v66 = v3->f0x9c_32;
            v67 = (struct s_1411c4b00_0 *)sub_144f99170(v66);
            if (v67 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144e725b0(v66) != 0) {
                return 0;
            }
            v68 = (uint32_t)sub_1411c4b00(v67, 0, (v33 & 0xffffffffffffff00) | 1);
            if (v68 == -1) {
                return 0;
            }
            v69 = v59->f0x1d4_32;
            if (__builtin_expect(!!(v69 == -1), 0)) {
                v70 = *(uint16_u *)&g_14929bba8;
                if (v70 == 0) {
                    return 0;
                }
                v71 = ((struct s_142059100_1 *)(*(ptr_u *)&g_14929bba0));
                v72 = v59->f0x48_32;
                v73 = v70;
                v74 = v71;
                do {
                    v75 = v73 >> 1;
                    v76 = ((char *)((void *)v74)) + v75 * 72;
                    v77 = *(uint32_u *)v76;
                    v73 = v77 >= v72 ? v75 : ~v75 + v73;
                    v74 = (struct s_143075160_50 *)(v77 < v72 ? (uint64_t)v76 + 72 : (uint64_t)v74);
                } while ((int64_t)v73 > 0);
                if ((uint64_t)v74 == (uint64_t)v71 + (uint64_t)v70 * 72 || v74->f0x0_32 != v72) {
                    return 0;
                }
                v78 = v74->f0x40_32;
            } else {
                v78 = v69;
            }
            if (v78 != -1) {
                if (v68 > v78) {
                    return 14;
                }
            }
            return 0;
        }
    }
    if (__builtin_expect(!!((((v6 & 2) == 0) | v1) == 0), 1)) {
        *(uint8_t *)a2 = 1;
        v7 = a1->f0x2ba_8;
    }
    if (v2 || (v7 & 4) == 0) {
        v11 = 1;
    } else {
        *(uint8_t *)a3 = 1;
        v11 = 1;
    }
    return v11;
L_b82:
    if (v1) {
        return v11;
    }
    *(uint8_t *)a2 = 1;
    return v11;
}

uint64_t sub_143075a30(struct class_1463c0050 *a1, uint8_t a2, uint32_t a3)
{
    struct s_143075a30_32 *v1, *v5;
    uint32_t v2, v6, v7, v14;
    uint8_t v3;
    bool v4;
    uint16_t v8;
    struct s_143075a30_33 *v9, *v11;
    uint64_t v10, v12;
    void *v13;
    struct s_143075a30_34 *v15;
    uint8_t local_21[1];

    if (a1->f0x3f0_64 == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_143075c20(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_21) != 0), 1)) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_140300360(((struct s_1401f16c0_32 *)(a1))) != 0) {
        return 0;
    }
    v1 = (struct s_143075a30_32 *)a1->f0x3f0_64;
    v2 = v1->f0x38_32;
    if (((uint8_t)(v2 >> 24) & (a2 ^ 1)) != 0) {
        return 0;
    }
    a1->f0x268_32 = 0;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if ((v2 >> 24) & 1) {
            return 0;
        }
    } else {
        v3 = (v2 >> 24) & 1;
        v4 = sub_143075f90(a1, ((struct s_140323ec0_32 *)(v1->f0xb8_64)), v1->f0xc0_16, ((char *)((void *)a1)) + 616) != 0;
        if ((v3 | v4) != 0) {
            return (uint64_t)v4 * 3;
        }
        v1 = (struct s_143075a30_32 *)a1->f0x3f0_64;
    }
    if (sub_143075f90(a1, ((struct s_140323ec0_32 *)(v1->f0xa8_64)), v1->f0xb0_16, ((char *)((void *)a1)) + 616) != 0) {
        return 3;
    }
    v5 = (struct s_143075a30_32 *)a1->f0x3f0_64;
    if ((v5->f0x3a_8 & 0x18) != 0) {
        return 0xffffffff;
    }
    v6 = a1->f0x264_32;
    if (v6 != 0 && v5->f0x8_32 == v6) {
        if ((uint8_t)sub_140e827c0(v5) == 0) {
            return 0xffffffff;
        }
        v5 = (struct s_143075a30_32 *)a1->f0x3f0_64;
    }
    v7 = v5->f0x98_32;
    if (v7 == 0) {
        return ((uint32_t)(uint8_t)a3 - 1) | 2;
    }
    v8 = *(uint16_u *)&g_14ab72ec0;
    if (v8 == 0) {
        return ((uint32_t)(uint8_t)a3 - 1) | 2;
    }
    v9 = ((struct s_143075a30_33 *)(*(ptr_u *)&g_14ab72eb8));
    v10 = v8;
    v11 = v9;
    do {
        v12 = v10 >> 1;
        v13 = ((char *)((void *)v11)) + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= v7 ? v12 : ~v12 + v10;
        v11 = (struct s_143075a30_33 *)(v14 < v7 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v11->f0x0_32 == v7) {
        v15 = (struct s_143075a30_34 *)v11->f0x8_64;
        if (v15 != NULL) {
            if ((v15->f0x3b_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return ((uint32_t)(uint8_t)a3 - 1) | 2;
}

int8_t sub_143075bf0(struct s_1452feca0_0 *a1, void *a2)
{
    struct s_143075bf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143075bf0_32 *)sub_145440e00(a1, a2);
    if (v1 != NULL) {
        v2 = sub_1452fecb0(v1->f0x48_32, 32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143075c20(struct class_1463c0050 *a1, struct s_143075c20_1 *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v6, v8, v10;
    struct s_14059ee00_0 *v2;
    struct s_143075c20_32 *v3;
    uint64_t v5;
    struct class_1463c0040 *v7;
    struct s_143075c20_33 *v9;
    struct s_143075c20_34 *v11;
    float v12;
    bool v13;
    struct s_1424b8a70_1 *v14;
    uint8_t local_35;
    uint32_t local_34;

    *(uint8_t *)a3 = 0;
    if ((a1->f0x519_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1419be830(a1->f0x770_32, a2->f0x9c_32) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_141ff2510(a1->f0xd0_32, ((struct class_1463c0040 *)(a1->f0x1e0_64)), v1) == 0) {
        if ((uint8_t)sub_140764360(v1) == 0) {
            if ((uint8_t)sub_14094d890(a1, a2) == 0) {
                if ((uint8_t)sub_140a39500(a2->f0x9c_32) == 0) {
                    v2 = (struct s_14059ee00_0 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                    if (v2 != NULL) {
                        v3 = (struct s_143075c20_32 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
                        if (v3 != NULL) {
                            if ((uint8_t)sub_14059ee00(v2) != 0) {
                                v4 = v3->f0x48_32;
                                if ((uint8_t)sub_141146370(v4, 0x543652ce) != 0) {
                                    if ((uint8_t)sub_141146370(v4, 0x5c538ea2) == 0) {
                                        if ((uint8_t)sub_141146370(v4, 0xb0470036) == 0) {
                                            if (__builtin_expect(!!((uint8_t)sub_1413bce90(a1, a2) != 0), 0)) {
                                                v5 = 12;
                                                sub_1430761c0(a1, v5);
                                                return (rbp & 0xffffffffffffff00) | 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v6 = a1->f0xd0_32;
                    v7 = (struct class_1463c0040 *)a1->f0x1e0_64;
                    if ((uint8_t)sub_1452fec40(v6, ((struct class_146628a10 *)(v7)), 0) != 0 && (a1->f0x500_32 & 4) != 0) {
                        return 0;
                    }
                    v8 = a2->f0x9c_32;
                    if (sub_144ef6280(v8) != 0) {
                        if ((uint8_t)sub_1424b9b70(a2) != 0) {
                            v5 = 2;
                            rbp = v8;
                            sub_1430761c0(a1, v5);
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                    }
                    local_35 = 0;
                    if ((uint8_t)sub_1424b9bd0(a2, &local_35) != 0) {
                        if (local_35 != 1) {
                            v5 = 3;
                            rbp = v8;
                            sub_1430761c0(a1, v5);
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_1452fec40(v6, ((struct class_146628a10 *)(v7)), 0) == 0) {
                            v5 = 3;
                            rbp = v8;
                            sub_1430761c0(a1, v5);
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                    }
                    v9 = (struct s_143075c20_33 *)sub_145440e00(((struct class_146628a10 *)(v7)), ((void *)(a1->f0x3f0_64)));
                    v10 = (uint32_t)sub_141f7d470(v9);
                    if (__builtin_expect(!!(v10 != 2), 0)) {
                        v11 = (struct s_143075c20_34 *)sub_144dd1230(v8);
                        if (v10 == 3 || v10 == 0) {
                            if ((uint8_t)sub_143072230(a2, v9, 1) != 0) goto L_b46;
                            if ((uint8_t)sub_140dcf140(a2->f0x9c_32) != 0) goto L_b46;
                        }
                        if (((v11 == NULL) | (v10 != 1)) != 0) goto L_b30;
                        v12 = v11->f0x44_f32;
                        v13 = f32_unordered(v12, 1.0f);
                        if (f32_lessgreater(v12, 1.0f) || v13) goto L_b30;
                    L_b46:
                        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 1) != 0 && (a1->f0x500_32 & 4) != 0) {
                            v5 = 4;
                            rbp = v8;
                            sub_1430761c0(a1, v5);
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_14149f0f0(a2, ((struct s_1400016d0_33 *)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16))), v9, 4, ((uint64_t)(a1))) != 0) {
                            v5 = 4;
                            rbp = v8;
                            sub_1430761c0(a1, v5);
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                    }
                L_b30:
                    if (__builtin_expect(!!((a1->f0x2b9_8 & 0x10) == 0), 1)) {
                        sub_1408ec280(&local_34, a2->f0x9c_32);
                        v14 = (struct s_1424b8a70_1 *)a1->f0x3f0_64;
                        if (v14 != NULL) {
                            if ((local_34 & 1) != 0) {
                                if ((uint32_t)sub_1424b8a70(a2, v14) == 1) {
                                    v5 = 6;
                                    rbp = v8;
                                    sub_1430761c0(a1, v5);
                                    return (rbp & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                        if (__builtin_expect(!!(v9 == NULL || (a1->f0x2b9_8 & 0x20) == 0), 1)) {
                            return 0;
                        }
                        if ((uint8_t)sub_1452fecb0(v9->f0x48_32, 15) == 0) {
                            return 0;
                        }
                        v5 = 7;
                        rbp = 0;
                        sub_1430761c0(a1, v5);
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    v5 = 5;
                    rbp = v8;
                } else {
                    v5 = 11;
                }
            } else {
                v5 = 9;
            }
        } else {
            v5 = 10;
        }
    } else {
        v5 = 8;
    }
    sub_1430761c0(a1, v5);
    return (rbp & 0xffffffffffffff00) | 1;
}

uint64_t sub_143075f90(struct class_1463c0050 *a1, struct s_143075f90_1 *a2, uint16_t a3, void *a4)
{
    uint64_t v1, v2, v7, v9, v17, v19;
    struct s_143075f90_32 *v3, *v12;
    uint32_t v4, v11, v14, v21;
    uint16_t v5, v15;
    struct s_143075f90_33 *v6, *v8;
    void *v10, *v20;
    struct class_146600350 *v13;
    struct s_143075f90_34 *v16, *v18;
    struct s_143075f90_35 *v22;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[258];

    *(uint32_u *)a4 = 0;
    v1 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
    if (a3 == 0) {
        return 0;
    }
    local_150 = (uint64_t)a4;
    local_154 = 0;
    v2 = ((uint32_t)a3 << 4) + (uint64_t)a2;
    v3 = NULL;
    do {
        v4 = a2->f0x0_32;
        if (v4 == 0) goto continue_b12;
        v5 = *(uint16_u *)&g_14ab72ec0;
        if (v5 == 0) goto continue_b12;
        v6 = ((struct s_143075f90_33 *)(*(ptr_u *)&g_14ab72eb8));
        v7 = v5;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v4 ? v9 : ~v9 + v7;
            v8 = (struct s_143075f90_33 *)(v11 < v4 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v8->f0x0_32 != v4) goto continue_b12;
        v12 = (struct s_143075f90_32 *)v8->f0x8_64;
        if (v12 == NULL) goto continue_b12;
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
        sub_144ed0120(local_148, 0, ((void *)(a1->f0x10_64)));
        sub_144ed0120(local_148, 1, ((void *)(v1)));
        v13 = (struct class_146600350 *)a2->f0x8_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b12;
        }
        local_154 = a2->f0x0_32;
        v3 = v12;
    continue_b12:
        a2 = ((struct s_140323ec0_32 *)(((char *)((void *)a2)) + 16));
    } while ((uint64_t)a2 != v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x3b_8 & 1) != 0) {
        *(uint32_u *)local_150 = local_154;
        return (uint64_t)v3;
    }
    v14 = v3->f0x98_32;
    if (v14 == 0) {
        return 0;
    }
    v15 = *(uint16_u *)&g_14ab72ec0;
    if (v15 == 0) {
        return 0;
    }
    v16 = ((struct s_143075f90_34 *)(*(ptr_u *)&g_14ab72eb8));
    v17 = v15;
    v18 = v16;
    do {
        v19 = v17 >> 1;
        v20 = ((char *)((void *)v18)) + (v19 << 4);
        v21 = *(uint32_u *)v20;
        v17 = v21 >= v14 ? v19 : ~v19 + v17;
        v18 = (struct s_143075f90_34 *)(v21 < v14 ? (uint64_t)v20 + 16 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 == (uint64_t)v16 + ((uint32_t)v15 << 4) || v18->f0x0_32 != v14) {
        return 0;
    }
    v22 = (struct s_143075f90_35 *)v18->f0x8_64;
    if (v22 == NULL || (v22->f0x3b_8 & 1) == 0) {
        return 0;
    }
    *(uint32_u *)local_150 = local_154;
    return (uint64_t)v3;
}

void sub_1430761c0(struct class_1463c0050 *a1, uint32_t a2)
{
    a1->f0x77c_32 = a2;
    return;
}

uint64_t sub_1430761d0(struct s_1430761d0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 2) {
        v1 = a1->f0xc8_32;
    } else {
        v1 = a1->f0xd8_32;
    }
    if ((uint32_t)v1 != 0) {
        return ((uint64_t)(sub_14058c230(v1)));
    }
    return 0;
}

int8_t sub_143076200(struct s_143076200_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    if ((uint8_t)sub_1413949c0(a1) == 0) {
        v1 = *(uint32_u *)(a1->f0x10_64 + 156);
        v2 = sub_144e238f0(v1);
        if ((uint8_t)v2 == 0) {
            v3 = 1;
        } else {
            v4 = sub_144e58980(v1);
            v3 = v4 != 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
