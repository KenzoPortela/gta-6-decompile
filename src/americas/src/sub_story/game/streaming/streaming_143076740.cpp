#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/task/ai_1403b2cd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140557ad0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/control/control_1406b0350.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/system/system_1408c6c90.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d890.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ac6b10.h"
#include "americas/src/sub_story/game/camera/camera_140b41f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b960.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_140be90b0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd990.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d34850.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/task/ai_140d8a780.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5700.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/script/script_140fed310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bb780.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc4b0.h"
#include "americas/src/sub_story/game/text/text_1410fc060.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411462a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411c2fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/task/ai_1411e2390.h"
#include "americas/src/sub_story/game/peds/peds_141241ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141267270.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/peds/peds_141303e40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/scene/scene_141325e20.h"
#include "americas/src/sub_story/game/peds/peds_14133e060.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/physics/physics_1413b76d0.h"
#include "americas/src/sub_story/game/stats/stats_1413bcc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/network/network_141478580.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/script/script_14149fcd0.h"
#include "americas/src/sub_story/game/script/script_1414a0280.h"
#include "americas/src/sub_story/game/script/script_1414a04d0.h"
#include "americas/src/sub_story/game/script/script_1414a06b0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff40.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/network/network_141633c20.h"
#include "americas/src/sub_story/game/network/network_1416445c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/physics/physics_1416b7400.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/animation/animation_1417552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141756530.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/audio/audio_14179e500.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/network/network_1417e1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/network/network_141918200.h"
#include "americas/src/sub_story/game/animation/animation_1419be7e0.h"
#include "americas/src/sub_story/game/animation/animation_1419be830.h"
#include "americas/src/sub_story/game/script/script_1419fd490.h"
#include "americas/src/sub_story/game/control/control_141a18f20.h"
#include "americas/src/sub_story/game/control/control_141a21b00.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31420.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85b70.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b23480.h"
#include "americas/src/sub_story/game/scene/scene_141b39de0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/network/network_141ca34d0.h"
#include "americas/src/sub_story/game/network/network_141ca3910.h"
#include "americas/src/sub_story/game/network/network_141ca3990.h"
#include "americas/src/sub_story/game/audio/audio_141cb71b0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6aa0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83870.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb560.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/system/system_141f7c8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d940.h"
#include "americas/src/sub_story/game/frontend/frontend_141feddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff15b0.h"
#include "americas/src/sub_story/game/animation/animation_141ff18d0.h"
#include "americas/src/sub_story/game/animation/animation_141ff1da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff24a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff25e0.h"
#include "americas/src/sub_story/game/control/control_141ff2620.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2980.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff29f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3300.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3420.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3470.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3560.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff36b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff38e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff4e0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b2240.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_1424c5d40.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/physics/physics_142ffca70.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1430659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076250.h"
#include "americas/src/sub_story/game/streaming/streaming_143084940.h"
#include "americas/src/sub_story/game/task/ai_1430bdb60.h"
#include "americas/src/sub_story/game/animation/animation_1431a8150.h"
#include "americas/src/sub_story/game/animation/animation_1431a8240.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_143532c70.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c0a0.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436ed780.h"
#include "americas/src/sub_story/game/camera/camera_1436edb70.h"
#include "americas/src/sub_story/game/task/ai_1436efb80.h"
#include "americas/src/sub_story/game/peds/peds_143996400.h"
#include "americas/src/sub_story/game/peds/peds_143996480.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/audio/audio_1440ca130.h"
#include "americas/src/sub_story/game/scene/scene_1440cff70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c7870.h"
#include "americas/src/sub_story/game/network/network_1456c98b0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457daf40.h"
#include "americas/src/sub_story/game/scene/scene_145854e10.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"
#include "americas/src/sub_story/game/audio/audio_1458fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69020.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d910.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7da30.h"
#include "americas/src/sub_story/game/animation/animation_145baeb10.h"
#include "americas/src/sub_story/game/audio/audio_145cadd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d26630.h"
#include "americas/src/sub_story/game/peds/peds_145d28ea0.h"
#include "americas/src/sub_story/game/peds/peds_145d28f00.h"

void sub_143076740(struct class_1463c0050 *a1, uint32_t a2)
{
    if ((a1->f0x530_8 & 2) != 0) {
        sub_143076e10(a1, a2); return;
    }
    return;
}

void sub_143076750(struct s_143076750_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    struct s_143076750_33 *v2;
    void *v5, *v11;
    uint64_t v7;
    struct s_143076750_36 *v8;
    struct s_1440ca130_0 *v12;
    uint32_t local_6c;
    uint8_t local_68[48];
    uint8_t local_38[48];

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
    if (a1->f0x4_32 == 0) {
        return;
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_68)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_6c = 0xffffffff;
    sub_140545750(((struct s_1437e7dc0_0 *)(local_68)), ((struct s_141e2aca0_0 *)(local_38)), a1->f0x4_32, &local_6c);
    v6 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_38))))) + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) == v10) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (struct s_1440ca130_0 *)sub_1450da490(*(uint32_u *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 156));
            if (v12 != NULL) {
                sub_1440ca130(v12, 1);
            }
        }
    }
    return;
}

void sub_1430768a0(struct class_1463c0050 *a1)
{
    struct s_1424bd790_0 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_1424bd790_0 *)a1->f0x650_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1424bd950(v1);
    v2 = (struct s_1424bd790_0 *)a1->f0x650_64;
    if (v2 != NULL) {
        sub_1424bd790(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
    }
    a1->f0x650_64 = 0;
    v3 = a1->f0x518_64;
    if (((uint32_t)v3 & 0x2800000) != 0) {
        a1->f0x518_64 = v3 & 0xfffffffffd7fffff;
    }
    return;
}

void sub_143076910(struct class_1463c0050 *a1)
{
    uint32_t v1;
    uint8_t local_20[16];

    v1 = a1->f0xa68_32;
    if (v1 != 0) {
        sub_143076db0(v1, a1->f0xa6c_32);
        sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0xa68_32, a1->f0xa6c_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->vf3();
        }
        a1->f0xa6c_32 = 0;
    }
    return;
}

void sub_143076970(uint32_t a1)
{
    struct s_143076970_32 *v1;
    uint64_t v2, v3;
    uint8_t local_20[8];
    uint8_t local_18[16];

    v1 = (struct s_143076970_32 *)sub_140529da0(a1);
    if (v1 == NULL) {
        sub_14525fbb0(local_20);
        v2 = *(uint32_u *)local_20;
        v3 = *(uint32_u *)&local_20[4];
    } else {
        v2 = v1->f0x4b0_64;
        *(uint64_u *)local_20 = v2;
        v3 = v2 >> 32;
    }
    sub_140073530(((struct class_14670d520 *)(local_18)), v2, v3);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_18))) != 0) {
            sub_141fff4e0(((struct s_140014c20_0 *)(local_18)));
            sub_140e27f70(((struct class_14670d520 *)(local_18)), 0, 0, 0, 0);
        }
    }
    return;
}

void sub_143076a00(struct class_1463c0050 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f04948)));
    sub_1436d54c0(((struct s_1436d54c0_0 *)(*(uint64_u *)&g_14a9b3e18)));
    a1->f0x60d_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f04948))); return;
}

void sub_143076a40(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3)
{
    bool v1;
    struct s_143076a40_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8, v9, v19, v20, v21, v22;
    struct s_143076a40_34 *v5;
    void *v10, *v18;
    uint8_t v11, v12, v13, v14, v15, v16, v17;

    v1 = a3 == 0;
    if (v1) {
        if ((a1->f0x535_8 & 0x10) == 0) {
            return;
        }
    } else {
        v2 = (struct s_143076a40_32 *)sub_144f3f020(a2);
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), 0x6378d9b9))) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return;
        }
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return;
        }
        if (v5->f0x0_64 == 0) {
            return;
        }
    }
    v8 = sub_144d9fa40(a2);
    if (v8 == 0) {
        return;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = (void *)(v8 + v9);
    v11 = *(uint8_t *)(((char *)(v10)) + 24);
    if (v11 != 30) {
        v12 = v11;
    } else {
        v13 = *(uint8_t *)(((char *)(v10)) + 25);
        if (v13 != 30) {
            v12 = v13;
        } else {
            v14 = *(uint8_t *)(((char *)(v10)) + 26);
            if (v14 != 30) {
                v12 = v14;
            } else {
                v15 = *(uint8_t *)(((char *)(v10)) + 27);
                if (v15 != 30) {
                    v12 = v15;
                } else {
                    v16 = *(uint8_t *)(((char *)(v10)) + 28);
                    if (v16 != 30) {
                        v12 = v16;
                    } else {
                        v17 = *(uint8_t *)(((char *)(v10)) + 29);
                        if (v17 == 30) {
                            return;
                        }
                        v12 = v17;
                    }
                }
            }
        }
    }
    v18 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
    if (v18 == NULL) {
        return;
    }
    v19 = a1->f0x530_64;
    if (v1) {
        if ((v19 & 0x100000000000) == 0) {
            return;
        }
        sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v18)) + 168)), 0x314b33ed04b577f5, 2);
        v20 = a1->f0x530_64;
        if ((v20 & 0x100000000000) == 0) {
            return;
        }
        v21 = v20 & 0xffffefffffffffff;
    } else {
        if ((v19 & 0x100000000000) != 0) {
            return;
        }
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v18)) + 168)), 0x314b33ed04b577f5, 0.0, 2);
        v22 = a1->f0x530_64;
        if ((v22 & 0x100000000000) != 0) {
            return;
        }
        v21 = v22 | 0x100000000000;
    }
    a1->f0x530_64 = v21;
    return;
}

void sub_143076bf0(struct class_1463c0050 *a1)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((v1 >> 53) & 1) {
        a1->f0x530_64 = v1 & 0xffdfffffffffffff;
    }
    a1->f0xb10_32 = 0x3f800000;
    return;
}

void sub_143076c20(struct class_1463c0050 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    sub_144e71130(a1->f0xad8_32);
    a1->f0xade_16 = 0;
    a1->f0xae0_32 = 0;
    v1 = (void *)a1->f0xac0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xadc_16 << 6);
        if (a1->f0xadc_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xac0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xadc_16);
        }
    }
    v5 = a1->f0x530_64;
    if ((v5 >> 54) & 1) {
        a1->f0x530_64 = v5 & 0xffbfffffffffffff;
    }
    a1->f0xaf0_32 = 0;
    return;
}

__regs_t sub_143076ce0(struct s_143076ce0_0 *a1)
{
    uint128_t xmm0;
    struct s_143076ce0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_143076ce0_32 *)sub_144f1bf10(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (rax != NULL) {
                sub_142093850(((struct s_1404570d0_0 *)(rax)), a1->f0x4_32, a1->f0x8_32, 1);
                return __tailcall(sub_143d20e60(((struct s_1404570d0_0 *)(rax)), 2000));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_143076d80(struct s_145b7da30_0 *a1)
{
    sub_145b7da30(a1, 1, 0.0, 1);
    sub_145b7da30(a1, 0, 0.0, 1); return;
}

void sub_143076db0(uint32_t a1, uint32_t a2)
{
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_18))) != 0) {
            sub_141fff4e0(((struct s_140014c20_0 *)(local_18)));
            sub_140e27f70(((struct class_14670d520 *)(local_18)), 1, 0, 0, 0);
        }
    }
    return;
}

void sub_143076e10(struct class_1463c0050 *a1, uint32_t a2)
{
    struct s_1452fbe00_1 *v1;
    uint32_t v2, v6, v7, v9, v10, v13, v14, v18, v19, v20, v21, v22, v24, v25, v26, v28, v29, v32, v33;
    uint8_t v3, v4;
    uint64_t v5, v11, v23, v27, v30, v31, v34;
    struct s_143076e10_35 *v8;
    struct s_143076e10_37 *v12;
    void *v15, *v16;
    struct s_141d0b690_0 *v17;
    uint8_t local_128[48];
    uint8_t local_f8[44];
    uint8_t local_c8[44];
    uint8_t local_90[24];
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a2);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_90[16] = 0x200000002;
    local_78 = 0xe4b1cf68c9843c43;
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_70)), v1);
    v2 = *(uint32_u *)&local_90[20];
    *(ptr_u *)local_90 = &local_78;
    *(uint32_u *)&local_90[8] = v2;
    sub_14182e6c0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_90)), 1, 1);
    *(uint128_t *)local_c8 = *(uint128_u *)local_f8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_f8[16];
        if (__builtin_expect(!!(v3 != 0), 0)) {
            *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_f8[24];
        } else {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_f8[24];
            if (v4 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_f8[16];
        *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_f8[24];
    }
    v5 = *(uint64_u *)&local_f8[32];
    v6 = *(uint32_u *)&local_f8[40];
    *(uint32_u *)&local_c8[28] = 8;
    *(uint64_u *)&local_c8[32] = v5;
    *(uint32_u *)&local_c8[40] = v6;
    ((void (*)(FD_ANYARGS))sub_14522d530)(local_c8, local_f8, (uint8_t)v6);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v7 = *(uint32_u *)&local_f8[40];
    v8 = ((struct s_140014650_34 *)(*(ptr_u *)&local_f8[8]));
    v9 = v7;
    while (v9 != -1) {
        v10 = *(uint32_u *)(sub_144f3f250(((struct s_144f3f250_0 *)(local_f8))) + 8);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                        if ((uint8_t)sub_1458e3040(((void *)(a1->f0x138_64)), a1->f0x140_16, v16) == 0) {
                            v17 = (struct s_141d0b690_0 *)sub_1450da490(*(uint32_u *)(((char *)(v16)) + 156));
                            if (v17 != NULL) {
                                sub_141d0b690(v17, 1);
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v18 = 63;
        } else {
            v19 = v8->f0x1c_32;
            v18 = v19 == 0 ? 63 : v19 - 1;
        }
        v20 = v18 >> 6;
        for (;;) {
            v21 = v9 + 1;
            v22 = v21 >> 6;
            if (__builtin_expect(!!(v22 > v20), 1)) {
                v9 = 0xffffffff;
            } else {
                v23 = *(uint64_u *)(local_128 + ((uint64_t)v22 << 3) + 64);
                if (v23 != 0) {
                    v24 = v21 & 0x3f;
                    if (v24 == 0) {
                        v25 = v22;
                        v26 = (v25 << 6) - (uint32_t)clz64(-v23 & v23) + 63;
                        v9 = v26 > v18 ? 0xffffffff : v26;
                        goto L_b18;
                    }
                    v27 = shl64(lshr64(v23, (uint8_t)v24), (uint8_t)v24);
                    if (v27 != 0) {
                        v28 = v22;
                        v29 = (v28 << 6) - (uint32_t)clz64(-v27 & v27) + 63;
                        v9 = v29 > v18 ? 0xffffffff : v29;
                        goto L_b18;
                    }
                    v30 = v22;
                } else {
                    v30 = v22;
                }
                for (;;) {
                    if (v20 == v30) {
                        v9 = 0xffffffff;
                        break;
                    }
                    v31 = *(uint64_u *)(local_128 + (v30 << 3) + 72);
                    v30 = v30 + 1;
                    if (v31 != 0) {
                        v32 = v30;
                        v33 = (v32 << 6) - (uint32_t)clz64(-v31 & v31) + 63;
                        v9 = v33 > v18 ? 0xffffffff : v33;
                        break;
                    }
                }
            }
        L_b18:
            *(uint32_u *)&local_f8[40] = v9;
            if ((uint8_t)sub_144eb1010(((struct s_144eb0f20_0 *)(local_f8)), v9) != 0) break;
            if ((uint8_t)sub_144eb1250(v8, v9) == 0) break;
        }
    }
    v34 = a1->f0x530_64;
    if (((uint8_t)v34 & 2) != 0) {
        a1->f0x530_64 = v34 & 0xfffffffffffffffd;
    }
    return;
}

int32_t sub_1430771b0(struct s_1430771b0_0 *a1, struct s_1424b8bc0_1 *a2)
{
    struct s_1430771b0_32 *v1;
    struct s_1430771b0_33 *v2;
    uint16_t v3;
    void *v4, *v12, *v13;
    uint64_t v5, v6, v14;
    uint32_t v7, v9, v10, v11, v15;
    struct s_1430771b0_34 *v8;

    if ((a1->f0x535_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_1430771b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1424b8bc0(v1->f0x9c_32, a2, 0, 0) == 0) {
        return 0;
    }
    v2 = (struct s_1430771b0_33 *)sub_14114eb90(v1->f0x9c_32, 1);
    if ((((void *)v2 == a1) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = v2->f0x140_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x138_64;
        v5 = (uint32_t)v3 << 2;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) > 0x1ffff) goto continue_b10;
            v11 = v8->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b10;
            v12 = (void *)v8->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
                sub_143059f30(((struct s_140551590_0 *)(v13)));
                sub_1417bbfc0(((struct s_140551590_0 *)(v13)), 0);
                sub_1418d1ff0(((struct s_140551590_0 *)(v13)), v1, 0, 0);
            }
        continue_b10:
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v14 = sub_1408a62e0(v2->f0x550_32);
    if ((uint8_t)sub_1408a62e0(a1->f0x550_32) == 0 && (uint8_t)v14 != 0) {
        sub_141b39de0(((struct class_1463c0918 *)(((char *)((void *)v2)) + 296)), v1, 1, v2, 0, 1);
    }
    v15 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | 1;
    sub_143079290(v2, 1);
    sub_143079370(a1, 1);
    return v15;
}

void sub_143077320(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v7;
    struct s_143077320_32 *v4;
    void *v8;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + v2);
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b7;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b7;
        v8 = (void *)v4->f0x0_64;
        if (v8 != NULL) {
            sub_14306bf00(*(uint32_u *)(((char *)(v8)) + v5 * v4->f0x8_32 + 348));
        }
    continue_b7:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}

int8_t sub_1430773a0(struct s_143077650_1 *a1, struct s_1430773a0_1 *a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_1430773a0_32 *v2;
    uint64_t v3, v8, v9;
    struct s_1430773a0_33 *v5;
    uint8_t local_50[56];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1430773a0_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x660_32;
        if (v4 == 0x1ffff) {
            v3 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
    }
    *(uint64_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[32] = 0;
    *(uint128_u *)&local_50[40] = 0;
    *(ptr_u *)local_50 = a2;
    *(uint64_u *)&local_50[8] = v3;
    *(uint32_u *)&local_50[16] = 0xf8080dbe;
    v8 = ((uint64_t)(sub_144f3e9a0(v1, 0, 0xffffffff)));
    if (v8 != 0) {
        *(uint64_u *)&local_50[48] = v8 + 2808;
    }
    v9 = sub_143077590(((struct s_143077590_0 *)(local_50)), a1);
    if ((uint8_t)v9 != 0) {
        return 1;
    }
    return 0;
}

void sub_143077480(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t local_98[64];
    uint8_t local_58[48];

    *(uint64_u *)&local_98[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_98[32] = 0;
    }
    *(uint32_u *)&local_98[40] = 0;
    sub_14525fbb0(&local_98[44]);
    *(uint64_u *)&local_98[56] = 0;
    *(uint32_u *)&local_98[52] = 10;
    v1 = *(uint64_u *)&local_98[32] | 1;
    *(uint64_u *)&local_98[32] = v1;
    *(uint32_u *)&local_98[16] = a2;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_98))->ctor_2();
    v2 = *(uint128_u *)&local_98[40];
    v3 = *(uint64_u *)&local_98[56];
    *(uint128_t *)local_58 = *(uint128_u *)&local_98[16];
    *(uint64_u *)&local_58[16] = v1;
    *(uint128_u *)&local_58[24] = v2;
    *(uint64_u *)&local_58[40] = v3;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_98))->vf2(((struct s_14007d080_36 *)(local_58)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
        sub_14525fbb0(a1);
    } else {
        sub_140522190(((struct class_14670d520 *)(local_98)));
        sub_1405222d0(((struct class_14670d520 *)(local_98)));
        *(uint64_u *)a1 = *(uint64_u *)&local_98[8];
    }
    return;
}

int8_t sub_143077590(struct s_143077590_0 *a1, struct s_143077650_1 *a2)
{
    uint64_t v1;
    v256_t v2;
    uint8_t local_48[56];

    v1 = sub_1430775e0(((struct s_140001440_32 *)(a1->f0x0_64)), ((struct s_140001440_32 *)(a1->f0x8_64)), a1->f0x10_32);
    v2 = *(v256_u *)a1;
    *(v256_u *)&local_48[24] = *(v256_u *)(((char *)((void *)a1)) + 24);
    *(v256_u *)local_48 = v2;
    *(uint64_u *)&local_48[24] = v1;
    *(uint8_t *)&local_48[32] = 1;
    return sub_143077650(((struct s_143077650_0 *)(local_48)), a2);
}

uint64_t sub_1430775e0(struct s_143078f40_1 *a1, struct s_143078f40_1 *a2, uint32_t a3)
{
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return 0;
    }
    sub_143078f40(&local_24, a1);
    sub_143078f40(&local_28, a2);
    return sub_1424bd080(local_24, local_28, a3);
}

int8_t sub_143077650(struct s_143077650_0 *a1, struct s_143077650_1 *a2)
{
    v256_t v1;
    uint64_t v2;

    v1 = *(v256_u *)a1;
    *(v256_u *)(((char *)((void *)a2)) + 24) = *(v256_u *)&a1->f0x18_64;
    *(v256_u *)a2 = v1;
    if ((uint8_t)sub_1430776e0(((struct s_1430776e0_0 *)(a1)), a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1430777f0(((struct s_1430777f0_0 *)(a1)), a2) == 0) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        sub_143077ac0(a2, 23);
    } else if ((uint8_t)sub_143077ad0(a1, ((struct s_143077ad0_1 *)(a2))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143077be0(a1, ((struct s_143077be0_1 *)(a2))) != 0), 0)) {
            v2 = sub_143077f20(a1, a2);
            if ((uint8_t)v2 != 0) {
                a2->f0x38_32 = 0;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1430776e0(struct s_1430776e0_0 *a1, struct s_143077ac0_0 *a2)
{
    struct s_1430776e0_32 *v1;
    uint64_t v2;
    struct s_1405519b0_0 *v3;
    struct s_1430776e0_33 *v4;
    uint32_t v5, v7;
    struct s_1430776e0_34 *v6;

    v1 = (struct s_1430776e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1405519b0_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 != NULL) {
            if ((uint8_t)sub_1409cc8a0(v3, 0) == 0) {
                v2 = 3;
                sub_143077ac0(a2, v2);
                return 0;
            }
            if (sub_140551970(v3) != 0) {
                if ((uint8_t)sub_1409cc8a0(v3, 1) == 0) {
                    v2 = 3;
                    sub_143077ac0(a2, v2);
                    return 0;
                }
            }
            v4 = (struct s_1430776e0_33 *)sub_144f68b80(v1->f0x9c_32);
            if (v4 == NULL) {
                return sub_143078de0(((struct s_1430777f0_0 *)(a1)), a2, 1);
            }
            v5 = v4->f0x5d50_32;
            if (v5 == 0x1ffff) {
                return sub_143078de0(((struct s_1430777f0_0 *)(a1)), a2, 1);
            }
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                v2 = 4;
                sub_143077ac0(a2, v2);
                return 0;
            }
            return sub_143078de0(((struct s_1430777f0_0 *)(a1)), a2, 1);
        }
        v2 = 2;
    }
    sub_143077ac0(a2, v2);
    return 0;
}

int32_t sub_1430777f0(struct s_1430777f0_0 *a1, struct s_143077ac0_0 *a2)
{
    struct s_1430777f0_32 *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint64_t v7, v13, v14, v15, v16, v18;
    uint32_t v8, v12;
    struct s_1430777f0_33 *v9;
    uint8_t v10, v23;
    struct s_14142cd10_0 *v11;
    struct s_1430777f0_34 *v17;
    struct s_1430777f0_35 *v19;
    struct s_1430777f0_36 *v20;
    struct s_1430777f0_37 *v21;
    struct s_1430777f0_38 *v22;
    struct s_140d34ae0_0 *v24;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1430777f0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0x20_8 != 1), 0)) {
            return sub_143078de0(a1, a2, 0);
        }
        local_68 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = v_fsub32x4(local_48, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 10.0f), 0)) {
            v7 = 13;
            sub_143077ac0(a2, v7);
            return 0;
        }
        v8 = v1->f0x9c_32;
        v9 = (struct s_1430777f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v8, 13);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = v9->f0x234_32;
            if ((v10 & 0x40) != 0 || (v10 & 0x20) == 0 || (v9->f0x224_32 & 0x20000) != 0) {
                v7 = 12;
                sub_143077ac0(a2, v7);
                return 0;
            }
        }
        v11 = (struct s_14142cd10_0 *)sub_144d9f7c0(v8);
        if (v11 == NULL) {
            v12 = v8;
        } else {
            v13 = sub_144e637a0(v11, 1);
            v14 = sub_144e637b0(v11, 1);
            v15 = sub_144e63790(v11, 1);
            v16 = sub_144eea720(v11, 1, 0);
            if (__builtin_expect(!!((uint8_t)v13 != 0 || (uint8_t)v14 != 0 || (uint8_t)v15 != 0 || (uint8_t)v16 != 0), 0)) {
                v7 = 12;
                sub_143077ac0(a2, v7);
                return 0;
            }
            v12 = v1->f0x9c_32;
        }
        v17 = (struct s_1430777f0_34 *)sub_144fa1860(v12);
        if (v17 != NULL) {
            v18 = v17->f0xe48_64;
            if (((uint8_t)v18 & 0x40) == 0) {
                v19 = (struct s_1430777f0_35 *)sub_144da10f0(v12);
                if (v19 == NULL) {
                    v7 = 12;
                    sub_143077ac0(a2, v7);
                    return 0;
                }
                v20 = (struct s_1430777f0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 430);
                if (v20 == NULL) {
                    v7 = 12;
                    sub_143077ac0(a2, v7);
                    return 0;
                }
                if ((v20->f0xd0_32 & 0x1fc0000) != 0x140000) {
                    v7 = 12;
                    sub_143077ac0(a2, v7);
                    return 0;
                }
            }
            if (__builtin_expect(!!((((uint32_t)v17->f0xe40_64 & 0x1c) | (v18 & 0x100000000000000)) != 0), 0)) {
                v7 = 12;
                sub_143077ac0(a2, v7);
                return 0;
            }
        }
        v21 = (struct s_1430777f0_37 *)sub_144e23bb0(v12);
        if (v21 != NULL) {
            if (__builtin_expect(!!((v21->f0x10_8 & 1) != 0), 1)) {
                v7 = 14;
                sub_143077ac0(a2, v7);
                return 0;
            }
        }
        v22 = (struct s_1430777f0_38 *)sub_144dd7540(v12);
        if (v22 != NULL) {
            v23 = (v22->f0x10_32 >> 20) & 1;
            if (((sub_144e589b0(v22) != 0) | v23) != 0) {
                v7 = 15;
                sub_143077ac0(a2, v7);
                return 0;
            }
        }
        v24 = (struct s_140d34ae0_0 *)sub_144f3e9a0(v12, 0, 0xffffffff);
        if (v24 != NULL) {
            if ((uint8_t)sub_140d34ae0(v24, 0) == 0) {
                v7 = 22;
                sub_143077ac0(a2, v7);
                return 0;
            }
        }
        return sub_143078de0(a1, a2, 0);
    }
    v7 = 11;
    sub_143077ac0(a2, v7);
    return 0;
}

void sub_143077ac0(struct s_143077ac0_0 *a1, uint32_t a2)
{
    a1->f0x38_32 = a2;
    a1->f0x140_8 = 0;
    return;
}

int8_t sub_143077ad0(struct s_143077ad0_0 *a1, struct s_143077ad0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    float v5;
    uint128_t v6, v7;
    uint128_t local_38;
    uint8_t local_28[12];

    sub_143078a50(a1, ((char *)((void *)a2)) + 64);
    if (__builtin_expect(!!(a2->f0x13c_8 == 0), 0)) {
        v1 = 25;
    } else if (a2->f0x13e_8 != 1) {
        v2 = (void *)a1->f0x28_64;
        v3 = ((char *)((void *)a2)) + 272;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if ((uint8_t)sub_143078960(((struct s_143078960_0 *)(((char *)(v2)) + 208)), ((struct s_143078960_0 *)(v3))) == 0) {
                v1 = 27;
                sub_143077ac0(((struct s_143077650_1 *)(a2)), v1);
                return 0;
            }
        }
        v4 = (void *)a1->f0x0_64;
        local_38 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_38, local_28);
        v5 = a2->f0x40_f32 - *(float_u *)&local_28[8] + a2->f0x128_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 0.2f) {
            v1 = 31;
        } else {
            v6 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
                return 1;
            }
            v1 = 29;
        }
    } else {
        v1 = 32;
    }
    sub_143077ac0(((struct s_143077650_1 *)(a2)), v1);
    return 0;
}

int32_t sub_143077be0(struct s_143077be0_0 *a1, struct s_143077be0_1 *a2)
{
    uint32_t v1, v20;
    uint64_t v2, v19, v21, v22;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_143077be0_33 *v9;
    float v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    void *v18;
    uint8_t local_e08[37];
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if ((uint8_t)sub_143078600(a1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x13c_8 != 1), 0)) {
        return 0;
    }
    *(uint64_u *)&local_e08[16] = 0;
    *(uint128_t *)local_e08 = 0;
    *(uint64_u *)&local_e08[24] = 0x20ffffffff;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_da0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[64] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    sub_143078620(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400cb5a0_34 *)(local_e08)), a1);
    v9 = (struct s_143077be0_33 *)a1->f0x18_64;
    v10 = v9->f0x8_f32;
    v11 = *(uint128_t *)(a1->f0x0_64 + 112);
    v12 = v9->f0x0_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v11);
    v16 = (uint128_t)as_u32(v10 - as_f32((uint32_t)v13) + a2->f0x44_f32);
    v17 = v_fadd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v10), insert128(v13, as_u32(as_f32((uint32_t)v13) + v9->f0x4_f32 - a2->f0x40_f32), 0, 32), -1, -1, 4, -1));
    v18 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v17;
    local_dd8 = v13;
    *(uint128_t *)&local_dc8[16] = v_fadd32x4(v15, v_shuffle32x4(v16, v16, -1, -1, 4, -1));
    sub_1453159b0(v18, local_dc8, &local_dd8);
    v19 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    v20 = ((uint64_t)local_8c8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v19 != 0) {
        if (*(uint16_u *)&local_e08[30] != 0) {
            v21 = 0;
            for (;;) {
                if ((uint8_t)sub_143078a10(*(uint32_u *)(*(uint64_u *)local_e08 + ((uint64_t)(uint32_t)v21 << 6) + 32)) != 0) break;
                v21 = v21 + 1;
                if (v21 == *(uint16_u *)&local_e08[30]) goto L_b16;
            }
            sub_143077ac0(((struct s_143077650_1 *)(a2)), 24);
            v20 = 0;
        }
    }
L_b16:
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v22 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v22 && v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e08)));
    return v20;
}

int32_t sub_143077f20(struct s_143078600_0 *a1, void *a2)
{
    uint32_t v1, v17;
    struct s_143077f20_33 *v2;
    struct s_143077f20_34 *v3;
    void *v4, *v30, *v36, *v38, *v52;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v35, v37, v41, v42, v43, v44, v45,
        v46, v47, v48;
    uint64_t v18, v26, v27, v31, v32, v33, v34, v50, v53, v56, v57, v59, v60;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_143078620_2 *v25;
    int8_t v28, v29, v39, v40, v54, v55, v58;
    float v49;
    struct s_143077f20_38 *v51;
    uint8_t local_f58[64];
    uint8_t local_f18[48];
    uint128_t local_ee8;
    uint8_t local_ed8[80];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[1264];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    *(ptr_u *)&local_f58[40] = a2;
    *(ptr_u *)&local_f58[48] = a1;
    if (!((uint8_t)sub_143078600(a1) == 0)) {
        v2 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = ((struct s_142350ba0_1 *)(*(ptr_u *)&local_f58[48]));
        v4 = (void *)v3->f0x18_64;
        local_e68 = *(uint128_t *)(v3->f0x0_64 + 112);
        sub_144dc3790(&local_e68, &local_e58);
        v5 = local_e58;
        v6 = *(uint128_t *)(((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208) + 48);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6), v5);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        local_e78 = u128(0x3f800000, 0x0);
        local_e88 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        sub_1412443f0(local_958, &local_e78, &local_e88);
        v13 = *(uint32_u *)v4;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fmul32x4(v14, *(uint128_u *)&local_958[16]);
        v16 = v_fmul32x4(v14, *(uint128_u *)local_958);
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        *(uint128_t *)&local_ed8[16] = v_fmuladd32x4(v_fneg32x4(v15), u128(0xbf000000bf000000, 0xbf000000bf000000), v5);
        *(uint128_t *)&local_ed8[32] = v_fsub32x4(v5, v15);
        *(uint128_t *)&local_ed8[48] = v_fadd32x4(v5, v16);
        *(uint128_t *)&local_ed8[64] = v_fsub32x4(v5, v16);
        sub_1451ae520(((struct s_14010a590_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v17 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (v17 != 0) {
                v18 = (uint64_t)v17 << 2;
                if (v17 >= 257) {
                    *(uint32_u *)&local_958[32] = v17;
                }
                memcpy(local_930, &local_e48[40], v18);
                *(uint32_u *)&local_958[36] = v17;
            }
            v19 = *(v256_u *)&local_e48[1064];
            v20 = *(v256_u *)&local_e48[1141];
            v21 = *(v256_u *)&local_e48[1128];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e48[1096];
            v22 = *(v256_u *)&local_e48[1184];
            *(v256_u *)&local_930[1101] = v20;
            *(v256_u *)&local_930[1088] = v21;
            *(v256_u *)&local_930[1024] = v19;
            v23 = *(v256_u *)&local_e48[1216];
            *(v256_u *)local_4b8 = v22;
            v24 = *(v256_u *)&local_e48[1232];
            *(v256_u *)&local_4b8[32] = v23;
            *(v256_u *)&local_4b8[48] = v24;
        }
        v25 = ((struct s_143077650_0 *)(*(ptr_u *)&local_f58[48]));
        *(ptr_u *)local_958 = local_4b8;
        *(v256_u *)&local_e48[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_e48 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e48[32] = 0xffffffff00000000;
        *(ptr_u *)local_f18 = local_e48;
        *(uint128_u *)&local_f18[8] = 0;
        *(uint16_u *)&local_e48[40] = 0xffff;
        *(uint64_u *)&local_f18[24] = 0x1ffffffff;
        *(uint32_u *)&local_f18[32] = 0;
        *(uint8_t *)&local_f18[36] = 0;
        sub_143078620(((struct s_140095710_0 *)(local_958)), ((struct s_1400cb5a0_34 *)(local_f18)), v25);
        v26 = *(uint64_u *)&local_f58[40];
        *(uint64_u *)&local_f58[56] = 0;
        *(uint8_t *)&local_f58[39] = 1;
        *(uint64_u *)&local_f18[40] = v26 + 80;
        v27 = 0;
        v28 = 1;
        v29 = 1;
        for (;;) {
            sub_144e71130(*(uint32_u *)&local_f18[24]);
            *(uint16_u *)&local_f18[30] = 0;
            *(uint32_u *)&local_f18[32] = 0;
            v30 = *(ptr_u *)local_f18;
            if (v30 != NULL) {
                memset(v30, 0, (uint32_t)*(uint16_u *)&local_f18[28] << 6);
                if (*(uint16_u *)&local_f18[28] != 0) {
                    v31 = 0;
                    v32 = 42;
                    do {
                        v31 = v31 + 1;
                        v33 = *(uint64_u *)local_f18 + v32;
                        *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v33 = 0;
                        *(uint16_u *)(v33 - 2) = 0xffff;
                        v32 = v32 + 64;
                    } while (v31 < *(uint16_u *)&local_f18[28]);
                }
            }
            v34 = v27 * 48;
            v35 = insert128(0x3e4ccccd, as_u32(0.2f + *(float_u *)(*(uint64_u *)&local_f58[40] + 64)), 0, 32);
            v36 = (void *)(*(uint64_u *)&local_f18[40] + v34);
            v37 = *(uint128_t *)(local_f58 + (v27 << 4) + 144);
            v38 = (void *)sub_144febb80(local_958);
            local_ee8 = v_fsub32x4(v37, v_shuffle32x4(v35, v35, -1, -1, 4, -1));
            *(uint128_t *)local_ed8 = v37;
            sub_1451ae4b0(v38, local_ed8, &local_ee8);
            v39 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
            if (__builtin_expect(!!(v39 == 0), 1)) {
                v40 = 1;
            } else {
                sub_143078840(((struct s_14069b400_1 *)(*(uint64_u *)local_f18)), ((struct s_143078840_1 *)(v36)));
                v41 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v37, (uint128_t)*(uint32_u *)(*(uint64_u *)local_f18 + 8), 0, 1, 4, 3), v37, 0, 1, 2, 4), *(uint128_u *)(*(uint64_u *)&local_f58[40] + 288));
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
                v47 = v_shuffle32x4(v46, v46, 2, 3, 4, 5);
                if (!(as_f32((uint32_t)v47) > -1.0f)) {
                    v48 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v47))) {
                    v48 = 0x3fc90fdb;
                } else {
                    v48 = asinf(v47);
                }
                v49 = 57.295776f * as_f32((uint32_t)v48);
                v40 = !(as_f32((uint32_t)v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), insert128(v48, as_u32(f32_fma(-57.295776f, as_f32((uint32_t)v48), -0.0f)), 0, 32), insert128(0x42652ee0, as_u32(v49), 0, 32))) > 15.0f);
            }
            v50 = *(uint64_u *)&local_f58[56];
            v51 = ((struct s_1400095a0_32 *)(*(ptr_u *)&local_f58[48]));
            *(uint64_u *)&local_f58[56] = (v50 & 0xffffffffffffff00) | (((uint8_t)v50 & 1) | *(uint8_t *)(((char *)(v36)) + 46));
            v52 = (void *)v51->f0x28_64;
            if (v52 != NULL) {
                v53 = sub_143078960(((struct s_143078960_0 *)(((char *)(v52)) + v34 + 16)), ((struct s_143078960_0 *)(v36)));
                *(uint8_t *)&local_f58[39] = *(uint8_t *)&local_f58[39] & (uint8_t)v53;
            }
            v54 = v29 & v39;
            v55 = v28 & v40;
            v56 = v27 + 1;
            if (__builtin_expect(!!(v27 != 3), 1)) {
                v27 = v56;
                v28 = v55;
                v29 = v54;
            } else {
                break;
            }
        }
        if ((v54 & v55) == 0) {
            v57 = ((uint64_t)v54 << 2) + 26;
            sub_143077ac0(((struct s_143077650_1 *)(*(uint64_u *)&local_f58[40])), v57);
            v1 = 0;
        } else {
            v58 = *(uint8_t *)&local_f58[39];
            v59 = (uint64_t)((uint32_t)v58 & 1) * 5 + 28;
            if ((v58 & 1) == 0) {
                sub_143077ac0(((struct s_143077650_1 *)(*(uint64_u *)&local_f58[40])), v59);
                v1 = 0;
            } else if (*(uint8_t *)&local_f58[56] == 0) {
                v1 = (v56 & 0xffffffffffffff00) | 1;
            } else {
                sub_143077ac0(((struct s_143077650_1 *)(*(uint64_u *)&local_f58[40])), v59);
                v1 = 0;
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_f18)));
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v60 = *(uint64_u *)&local_4b8[392];
        if (__builtin_expect(!!((uint64_t)local_328 != v60 && v60 != 0), 0)) {
            sub_144d9c130(v60);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_143078600(struct s_143078600_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_64 != 0;
    }
    return v1;
}

void sub_143078620(struct s_143078620_0 *a1, struct s_143078620_1 *a2, struct s_143078620_2 *a3)
{
    struct s_143078620_35 *v1, *v8, *v10;
    uint64_t v2, v3, v4, v5, v7, v14, v15, v17;
    uint16_t v6;
    void *v9, *v13, *v21;
    struct s_143078620_33 *v11;
    uint32_t v12, v16, v19, v20;
    struct s_143078620_34 *v18;

    a1->f0x618_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2->f0x20_32 == 3), 0)) {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v1 = (struct s_143078620_35 *)a2->f0x0_64;
        if (v1 == NULL) goto L_b18;
        memset(v1, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a2->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a2->f0x1c_16);
        }
    }
    v5 = a2->f0x0_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v6 = a2->f0x1c_16;
        v7 = (uint32_t)v6 << 6;
        v8 = (struct s_143078620_35 *)sub_144f97130(v7);
        if (v6 != 0 && v8 != NULL) {
            v9 = ((char *)((void *)v8)) + v7;
            v10 = v8;
            do {
                *(v256_u *)(((char *)((void *)v10)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                v10->f0x20_64 = 0xffffffff00000000;
                v10->f0x28_16 = 0xffff;
                v10 = ((struct s_1400d2070_32 *)(((char *)((void *)v10)) + 64));
            } while (v10 != v9);
        }
        a2->f0x0_64 = (uint64_t)v8;
        sub_144ec6670();
        a2->f0x24_8 = 1;
        v5 = a2->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(a1->f0x0_64)), ((void *)(v5)), a2->f0x1c_16, 0);
    *(ptr_u *)(a1->f0x0_64 + 16) = a2;
    a1->f0x470_64 = 0x2000003484;
    a1->f0x478_64 = 0x800000;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(a1, a3->f0x0_64, 0, 0);
    sub_1400d0320(a1, ((struct s_1400016d0_33 *)(a3->f0x8_64)), 0);
    v11 = (struct s_143078620_33 *)a3->f0x30_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = (uint64_t)v12 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v13)) + v15);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) goto continue_b11;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) goto continue_b11;
        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
        if (((v19 >> 17) & 0x3ff) != v16 >> 22 || (v20 = v18->f0x30_32, (v19 & v20) != v20)) goto continue_b11;
        v21 = (void *)v18->f0x0_64;
        if (v21 != NULL) {
            sub_1400d0320(a1, ((struct s_1400016d0_33 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32)), 0);
        }
    continue_b11:
        v15 = v15 + 4;
    } while (v14 != v15);
    return;
}

void sub_143078840(struct s_143078840_0 *a1, struct s_143078840_1 *a2)
{
    struct s_143078840_32 *v1;
    bool v2;
    uint32_t v3, v6, v10;
    uint8_t v4, v7, v9;
    struct s_143078840_33 *v5;
    struct s_144e40a00_0 *v8;
    uint64_t v11;
    struct s_143078840_35 *v12;
    uint128_t local_28;

    a2->f0x2c_8 = 1;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)a1;
    a2->f0x20_64 = a1->f0x20_64;
    v1 = (struct s_143078840_32 *)sub_140aaaec0(a1->f0x20_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = v1->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x28_32 = v3;
    v7 = (uint8_t)sub_143078990(a1);
    a2->f0x2d_8 = v7;
    if ((v2 | (v7 ^ 1)) != 0) {
        return;
    }
    if (v1->f0x30_8 != 4) {
        return;
    }
    v8 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v8 == NULL) {
        if ((a2->f0x2e_8 & 1) != 0) {
            return;
        }
    } else {
        sub_144e40a00(v8, &local_28);
        v9 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7;
        a2->f0x2e_8 = v9 != 0;
        if (v9 != 0) {
            return;
        }
    }
    v10 = a1->f0x20_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
        v12 = ((struct s_140077fc0_33 *)(*(ptr_u *)v11));
        if (v12 != NULL) {
            a2->f0x2e_8 = (v12->f0x1c_8 >> 2) & 1;
        }
    }
    return;
}

int8_t sub_143078960(struct s_143078960_0 *a1, struct s_143078960_1 *a2)
{
    if (a1->f0x28_32 != a2->f0x28_32) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x2d_8 != 0 || a2->f0x2d_8 == 1), 0)) {
        if ((a1->f0x20_64 & 0xffffffffffff) != (a2->f0x20_64 & 0xffffffffffff)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143078990(struct s_143078990_0 *a1)
{
    struct s_143078990_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_143078990_34 *v4;
    uint8_t v7;

    v1 = (struct s_143078990_32 *)sub_140aaaec0(a1->f0x20_32);
    if (v1 == NULL) {
        v2 = a1->f0x20_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
            v4 = ((struct s_14019bd50_35 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                v5 = v4->f0x155_8;
                v6 = v5 - 11;
                return (v6 < 6) | ((v5 & 0xfffffffe) == 2);
            }
        }
        v7 = 0;
    } else {
        v8 = v1->f0x30_32;
        v7 = ((uint32_t)28 >> (v8 & 0x1f)) & 1;
    }
    return v7;
}

int8_t sub_143078a10(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16) || *(uint64_u *)v1 == 0) {
        v2 = 0;
    } else {
        sub_140aaaec0(a1);
        v2 = 1;
    }
    return v2;
}

void sub_143078a50(struct s_143078a50_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v12;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint8_t local_e20[37];
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[1264];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    sub_143078d60(*(uint32_u *)(a1->f0x0_64 + 156), a2, ((char *)(a2)) + 4);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, &local_db8[40], v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_db8[1064];
        v4 = *(v256_u *)&local_db8[1141];
        v5 = *(v256_u *)&local_db8[1128];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_db8[1096];
        v6 = *(v256_u *)&local_db8[1184];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_db8[1216];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_db8[1232];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    *(ptr_u *)local_e20 = local_db8;
    *(uint128_u *)&local_e20[8] = 0;
    *(uint64_u *)&local_e20[24] = 0x1ffffffff;
    *(uint32_u *)&local_e20[32] = 0;
    *(uint8_t *)&local_e20[36] = 0;
    sub_143078620(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400cb5a0_34 *)(local_e20)), a1);
    local_dd8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_dd8, &local_dc8);
    v9 = local_dc8;
    v10 = (uint128_t)as_u32(*(float_u *)a2 + 0.2f);
    v11 = (void *)sub_144febb80(local_8c8);
    local_de8 = v9;
    local_df8 = v_fsub32x4(v9, v_shuffle32x4(v10, v10, -1, -1, 4, -1));
    sub_1451ae4b0(v11, &local_de8, &local_df8);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) != 0) {
        sub_143078840(((struct s_14069b400_1 *)(*(uint64_u *)local_e20)), ((struct s_143078840_1 *)(((char *)(a2)) + 208)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e20)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v12 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v12 && v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_143078d60(uint32_t a1, void *a2, void *a3)
{
    struct s_143078d60_32 *v1;
    struct s_143078d60_33 *v2, *v3;
    uint32_t v4, v5;

    v1 = (struct s_143078d60_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_143078d60_33 *)v1->f0x928_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (uint8_t)(v3->f0xc_8 - 1) < 2 ? v3 : NULL;
        }
    }
    if (a2 != NULL) {
        if (v2 == NULL) {
            v4 = 0x3f000000;
        } else {
            v4 = v2->f0x28_32;
        }
        *(uint32_u *)a2 = v4;
    }
    if (a3 == NULL) {
        return;
    }
    if (v2 == NULL) {
        v5 = 0x3f000000;
    } else {
        v5 = v2->f0xb0_32;
    }
    *(uint32_u *)a3 = v5;
    return;
}

int32_t sub_143078de0(struct s_143078de0_0 *a1, struct s_143077ac0_0 *a2, uint8_t a3)
{
    uint64_t rbp;
    struct s_143078de0_32 *v1;
    bool v2;
    uint32_t v3, v4, v5;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 ^ 1) << 3))));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) == 0) {
        if ((uint8_t)sub_143078ec0(v1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144fc52b0(v1->f0x9c_32, 0) == 0), 0)) {
                v2 = a3 == 0;
                v3 = 19;
                v4 = 8;
            } else if ((v1->f0xb1_8 & 4) != 0) {
                v2 = a3 == 0;
                v3 = 20;
                v4 = 9;
            } else {
                v5 = (rbp & 0xffffffffffffff00) | 1;
                if (a1->f0x20_8 != 1) {
                    return v5;
                }
                if ((uint8_t)sub_140117e30(v1, 0x6fb74c59, 0) == 0) {
                    return v5;
                }
                v2 = a3 == 0;
                v3 = 21;
                v4 = 10;
            }
        } else {
            v2 = a3 == 0;
            v3 = 18;
            v4 = 7;
        }
    } else {
        v2 = a3 == 0;
        v3 = 16;
        v4 = 5;
    }
    sub_143077ac0(a2, v2 ? v3 : v4);
    return 0;
}

int32_t sub_143078ec0(struct s_143078ec0_0 *a1)
{
    uint64_t rdi;
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_145009180(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_1452ec100(v1, 1) != 0), 0)) {
            return v2;
        }
        if ((uint8_t)sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), a1) != 0) {
            return sub_1456c7870(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), a1, 1500);
        }
    }
    return 0;
}

int8_t sub_143078f30(uint64_t a1, uint8_t a2)
{
    return (a1 != 0) | ((a2 & 4) >> 2);
}

void sub_143078f40(void *a1, struct s_143078f40_1 *a2)
{
    struct s_143078f40_32 *v1;
    uint32_t v2;
    struct s_143078f40_33 *v3;

    v1 = (struct s_143078f40_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143078f40_33 *)v1->f0x88_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x118_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_143078f80(struct class_1463c0050 *a1, void *a2)
{
    uint8_t v1;
    struct s_143078f80_32 *v2;
    uint64_t v3, v4, v5, v6;

    if (a1->f0xab8_32 != 4) {
        return;
    }
    if (a1->f0xab6_16 == 0) {
        v1 = 0;
    } else {
        v1 = sub_14540d1f0(*(uint32_u *)(a1->f0xa98_64 + 32)) == (uint64_t)a2;
    }
    sub_144e71130(a1->f0xab0_32);
    a1->f0xab6_16 = 0;
    a1->f0xab8_32 = 0;
    v2 = (struct s_143078f80_32 *)a1->f0xa98_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0xab4_16 << 6);
        if (a1->f0xab4_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0xa98_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0xab4_16);
        }
    }
    v6 = a1->f0x530_64;
    if (v1 != (uint8_t)(((uint32_t)v6 >> 27) & 1)) {
        a1->f0x530_64 = ((uint32_t)v1 << 27) | (v6 & 0xfffffffff7ffffff);
    }
    return;
}

int32_t sub_143079080(struct s_143079080_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1409cc8b0(a1, 0, 0, 0);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_1417898e0(a1, 0) == 0) {
                v1 = (rdi & 0xffffffffffffff00) | (a1->f0x503_8 & 1);
            }
        }
    }
    return v1;
}

int32_t sub_1430790e0(struct class_1463c0050 *a1, struct s_1430790e0_1 *a2)
{
    uint16_t v1;
    uint8_t v2, v3;
    struct s_1430790e0_32 *v4;
    uint64_t v5, v7, v11, v12;
    void *v6;
    uint32_t v8, v9, v10;
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint64_t local_30;

    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    if ((a1->f0x534_8 & 0x40) != 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14ab7a478;
    v2 = *(uint8_t *)&g_14ab7a47a;
    *(uint16_u *)local_38 = *(uint16_u *)&g_14ab7adf0;
    v3 = *(uint8_t *)&g_14ab7adf2;
    *(uint16_u *)local_34 = v1;
    *(uint8_t *)&local_34[2] = v2;
    *(uint8_t *)&local_34[3] = 0;
    *(uint8_t *)&local_38[2] = v3;
    *(uint8_t *)&local_38[3] = 0;
    if ((uint8_t)sub_145246580(((struct s_140143bb0_42 *)(local_34)), ((struct s_140143bb0_42 *)(local_38))) == 0) {
        return 0;
    }
    v4 = (struct s_1430790e0_32 *)sub_144edcc30(a2, 0);
    if (v4 == NULL || *(int8_t *)(v4->f0x10_64 + 849) < 0) {
        v5 = 0x2710;
    } else {
        v6 = (void *)sub_140074070(a2, 0);
        if (v6 == NULL) {
            v5 = 0x2710;
        } else {
            v5 = (uint8_t)sub_1450e1330(v6, 243) != 0 ? (uint32_t)0x2710 : 2500;
        }
    }
    v7 = sub_1404c2d80(a2->f0x9c_32, 60);
    if (__builtin_expect(!!((uint32_t)v7 == 0), 1)) {
        return 0;
    }
    v8 = (uint32_t)sub_144dc06c0((uint32_t)v7);
    if (v8 > (uint32_t)v5) {
        return 0;
    }
    v9 = (v5 & 0xffffffffffffff00) | 1;
    if (v8 < 251) {
        return v9;
    }
    v10 = *(uint32_u *)&g_14a9b3f50 | 0x20;
    v11 = (int64_t)(int32_t)sub_1454ba580(v1, v2) << 2;
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_30, *(uint16_u *)(g_14ab7a320 + v11), *(uint8_t *)(g_14ab7a322 + v11));
    if ((int32_t)sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 750, 0.5f, v10, 1) < 2) {
        return v9;
    }
    v12 = a1->f0x530_64;
    if ((v12 & 0x4000000000) == 0) {
        a1->f0x530_64 = v12 | 0x4000000000;
    }
    return 0;
}

void sub_143079290(struct s_143079290_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)((uint32_t)(v1 >> 32) & 1) != a2) {
        a1->f0x530_64 = (a2 != 0 ? (uint64_t)0x100000000 : 0) | (v1 & 0xfffffffeffffffff);
    }
    return;
}

int8_t sub_1430792d0(struct s_1430792d0_0 *a1, struct s_1430685c0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1430792d0_32 *v2;

    if (a1->f0x170_32 != 5) {
        return 0;
    }
    v1 = a1->f0x15c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            return 0;
        }
    }
    sub_1430685c0(a1, a2, 0, 0);
    return 1;
}

void sub_143079340(struct s_143079340_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if (!((v1 >> 33) & 1)) {
        a1->f0x530_64 = v1 | 0x200000000;
    }
    return;
}

void sub_143079370(struct s_143079370_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)((uint32_t)(v1 >> 41) & 1) != a2) {
        a1->f0x530_64 = (a2 != 0 ? (uint64_t)0x20000000000 : 0) | (v1 & 0xfffffdffffffffff);
    }
    return;
}

int32_t sub_1430793b0(struct s_1430793b0_0 *a1, struct s_1430793b0_1 *a2)
{
    void *v1, *v20;
    struct s_1430793b0_32 *v2;
    uint64_t v3, v4, v13, v14, v15, v19;
    uint8_t v5, v6, v7, v9, v11, v18;
    struct s_1430793b0_33 *v8;
    struct s_1430793b0_35 *v10;
    uint32_t v12;
    struct s_1454c5750_0 *v16;
    struct s_1430793b0_36 *v17;
    uint128_t local_48;

    v1 = (void *)a1->f0x3f0_64;
    if (__builtin_expect(!!(v1 != NULL && (*(uint8_t *)(((char *)(v1)) + 63) & 2) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1430793b0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        return 0;
    }
    if (a1->f0x68_32 == 0) {
        return 0;
    }
    if (a1->f0x20_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 331) == 0) {
            return 0;
        }
    }
    if ((a1->f0x51d_8 & 0x20) != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_141feddf0(a2, 0x714e5912) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0), 0)) {
        v3 = 1;
    } else {
        v4 = sub_141feddf0(a2, 0x69380151);
        if ((uint8_t)sub_14307a100(((struct class_146628a10 *)(a1->f0x1e0_64)), a1->f0x3f0_64) != 0) {
            return 1;
        }
        v5 = (uint8_t)v4 | *(uint8_t *)&g_14a9450ec;
        v6 = (sub_144e58980(a2->f0x9c_32) != 0) | v5;
        v7 = v6;
        v8 = (struct s_1430793b0_33 *)sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v8 != NULL) {
            v9 = v8->f0xfa_8;
            if (v9 > 6) {
                if ((uint8_t)(v9 - 9) <= 2) {
                    v10 = (struct s_1430793b0_35 *)sub_144e98ba0(v8->f0x9c_32);
                    if (v10 != NULL) {
                        v11 = (v10->f0x10_8 & 0x20) >> 5;
                        v7 = v6 | v11;
                    }
                }
            } else {
                v12 = *(uint32_u *)(v8->f0x20_64 + 92);
                if ((uint8_t)sub_144fc6490(v12) == 0) {
                    if ((uint8_t)sub_144fc64b0(v12) == 0) {
                        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        v13 = ((uint64_t)(sub_14044e9a0(&local_48, v8, 0.0)));
                        v7 = v6 | (uint8_t)v13;
                    }
                }
            }
        }
        v14 = sub_144ead890(a2);
        v3 = (uint32_t)v14;
        v15 = sub_144edcba0(a2);
        v16 = (struct s_1454c5750_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
        if (v16 != NULL) {
            v17 = (struct s_1430793b0_36 *)sub_1454c5750(v16);
            if (v17 == NULL || (v17->f0x3f_8 & 2) == 0) goto L_b24;
        }
        v18 = (uint8_t)v14 | (uint8_t)v15;
        v3 = (v3 & 0xffffffffffffff00) | v18;
        if ((((uint8_t)sub_1458fb9d0(a2->f0x9c_32) | v18 | v7) & 1) == 0) goto L_b25;
    L_b24:
        v19 = sub_1417898e0(a1, 0);
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v19 != 0) {
            return v3;
        }
    }
L_b25:
    v20 = (void *)a1->f0x3f0_64;
    if (v20 != NULL) {
        if ((*(uint8_t *)(((char *)(v20)) + 57) & 1) != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_1430795e0(uint32_t a1)
{
    struct s_1430795e0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_20[16];
    uint8_t local_10[8];

    v1 = (struct s_1430795e0_32 *)sub_140529da0(a1);
    if (v1 == NULL) {
        sub_14525fbb0(local_10);
        v2 = *(uint32_u *)local_10;
        v3 = *(uint32_u *)&local_10[4];
    } else {
        v2 = v1->f0x4b0_64;
        *(uint64_u *)local_10 = v2;
        v3 = v2 >> 32;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), v2, v3);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_20))) == 0) {
            if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_20))) != 0) {
                sub_140e26350(((struct class_14670d520 *)(local_20)));
            }
        }
    }
    return;
}

int32_t sub_143079660(struct s_143079660_0 *a1, struct s_143079660_1 *a2, uint8_t a3)
{
    uint32_t v1, v6, v8, v9, v10;
    struct s_143079660_32 *v2;
    struct s_143079660_33 *v3;
    struct s_143079660_34 *v4;
    bool v5, v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143079660_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0xee717723;
    }
    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144))) == 0) {
        return 0xee717723;
    }
    v3 = (struct s_143079660_33 *)sub_144da10f0(v1);
    if (v3 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 269) == 0) {
            return 0xee717723;
        }
    }
    v4 = (struct s_143079660_34 *)sub_1450bd950(v1);
    if (v4 != NULL && (int8_t)v4->f0x10_8 < 0) {
        return 0xee717723;
    }
    if ((uint8_t)sub_144ead890(a2) != 0) {
        return 0xee717723;
    }
    if ((uint8_t)sub_144edcba0(a2) != 0) {
        return 0xee717723;
    }
    if (sub_144e58980(a2->f0x9c_32) != 0) {
        return 0xee717723;
    }
    v5 = a3 != 0;
    v6 = v5 ? (uint32_t)0xd827c3db : 0x9072a713;
    if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) == 0) {
        if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
            v7 = (uint8_t)sub_144f874e0(a2->f0x9c_32) == 0;
            v8 = v6;
            v9 = 0xd1bf11c7;
        } else {
            v7 = a3 == 0;
            v8 = 0x4848cded;
            v9 = 0x916e828c;
        }
        v10 = v7 ? v8 : v9;
    } else {
        v10 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_14077d120)(a1->f0x3f0_64, 1)   == 3 ? (v5 ? (uint32_t)0x8c31a98 : 0x43fb099e) : v6;
    }
    return v10;
}

void sub_1430797a0(struct s_1430797a0_0 *a1, struct s_1430797a0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v4, v14, v15, v17;
    int64_t v2;
    struct s_1430797a0_32 *v3;
    struct s_144f3ea40_0 *v5;
    uint64_t v6, v11;
    struct s_140066b50_0 *v7;
    struct s_1430797a0_33 *v8;
    uint8_t v9, v10;
    void *v12;
    uint128_t v13;
    struct s_1430797a0_34 *v16;
    struct s_1430797a0_35 *v18;
    struct s_1430797a0_36 *v19;
    struct s_1430797a0_37 *v20;
    struct s_1430797a0_38 *v21;
    uint8_t local_40[16];

    if (a3 == 0xee717723) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = a3;
    v3 = (struct s_1430797a0_32 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = (struct s_144f3ea40_0 *)v3->f0x650_64;
        if (sub_144f3ea40(v5, 114) != 0) {
            return;
        }
        if (sub_144f3ea40(v5, 1) == 0) {
            v4 = v1;
        } else {
            v6 = sub_144e6ea40(v1);
            if (v6 == 0) {
                v4 = v1;
            } else {
                v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v6)));
                if ((uint8_t)sub_140066b50(v7, 0xedcf6e5) != 0) {
                    return;
                }
                if ((uint8_t)sub_140066b50(v7, 0x20edcf6e5) != 0) {
                    return;
                }
                if ((uint8_t)sub_140066b50(v7, 0x10edcf6e5) != 0) {
                    return;
                }
                v4 = a2->f0x9c_32;
            }
        }
    }
    v8 = (struct s_1430797a0_33 *)sub_144d9f7c0(v4);
    if (v8 == NULL) {
        return;
    }
    v8->f0x175_8 = v8->f0x175_8 | 0x10;
    if (a4 != 0) {
        sub_141dbb610(a2->f0x9c_32);
    }
    v9 = a6;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
        if (a5 == 0) {
            if ((uint8_t)sub_140551960(a1) != 0) {
                sub_143079fc0(a2->f0x9c_32);
            } else if ((uint8_t)sub_1409cc8a0(a1, 0) != 0) {
                sub_143079fc0(a2->f0x9c_32);
            }
        } else {
            sub_143079b20(a1, a2, v2);
            sub_143079fc0(a2->f0x9c_32);
        }
    }
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v11 == 0) {
            v10 = 0;
        } else {
            v12 = (void *)(v11 + 8144);
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v12))) == 0) {
                v10 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1431fdcc0)(v12,   &v13);
                if (!(as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
                    v10 = 0;
                } else {
                    v10 = 1;
                }
            }
        }
    }
    if ((uint8_t)sub_140551960(a1) == 0) {
        if ((uint8_t)sub_1409cc8a0(a1, 0) == 0) {
            *(uint64_u *)local_40 = 0x3f000000bf800000;
            *(uint64_u *)&local_40[8] = 2;
            if (v10 != 0) {
                v14 = 4;
                goto L_b28;
            }
            v14 = 0;
            goto L_b28;
        }
    }
    *(uint64_u *)&local_40[8] = 2;
    *(uint64_u *)local_40 = 0x3f000000bf800000;
    v14 = 4;
L_b28:
    sub_140e232d0(v8, a3, v14, 0.0, 0, 2, ((uint64_t)(local_40)));
    sub_1431fda10(v8, 31);
    *(uint32_u *)local_40 = (uint32_t)(uint64_t)a1;
    *(uint32_u *)&local_40[4] = 0;
    *(uint8_t *)&local_40[8] = 1;
    v15 = v8->f0x4a40_32;
    if (v15 != 0) {
        v16 = (struct s_1430797a0_34 *)v8->f0x4600_64;
        if (v16 == NULL || v16->f0x30_32 == 0x20000) {
            v17 = v15;
        } else {
            sub_1418b4b70(((struct s_140214c90_0 *)(v8)), ((struct s_1418b4b70_1 *)(local_40)), 0, 0);
            v17 = v8->f0x4a40_32;
        }
        if (v17 >= 2) {
            v18 = (struct s_1430797a0_35 *)v8->f0x46b8_64;
            if (v18 != NULL && v18->f0x30_32 != 0x20000) {
                sub_1418b4b70(((struct s_140214c90_0 *)(v8)), ((struct s_1418b4b70_1 *)(local_40)), 1, 0);
                v17 = v8->f0x4a40_32;
            }
            if (v17 >= 3) {
                v19 = (struct s_1430797a0_36 *)v8->f0x4770_64;
                if (v19 != NULL && v19->f0x30_32 != 0x20000) {
                    sub_1418b4b70(((struct s_140214c90_0 *)(v8)), ((struct s_1418b4b70_1 *)(local_40)), 2, 0);
                    v17 = v8->f0x4a40_32;
                }
                if (v17 >= 4) {
                    v20 = (struct s_1430797a0_37 *)v8->f0x4828_64;
                    if (v20 != NULL && v20->f0x30_32 != 0x20000) {
                        sub_1418b4b70(((struct s_140214c90_0 *)(v8)), ((struct s_1418b4b70_1 *)(local_40)), 3, 0);
                        v17 = v8->f0x4a40_32;
                    }
                    if (v17 >= 5) {
                        v21 = (struct s_1430797a0_38 *)v8->f0x48e0_64;
                        if (v21 != NULL && v21->f0x30_32 != 0x20000) {
                            sub_1418b4b70(((struct s_140214c90_0 *)(v8)), ((struct s_1418b4b70_1 *)(local_40)), 4, 0);
                        }
                    }
                }
            }
        }
    }
    v8->f0x1ad_8 = 1;
    a1->f0x2bb_8 = a1->f0x2bb_8 | 0x20;
    return;
}

void sub_143079b20(void *a1, struct s_143079b20_1 *a2, int32_t a3)
{
    uint32_t v1, v42;
    struct s_143079b20_32 *v2;
    uint8_t v3;
    void *v4, *v7;
    struct s_143079b20_33 *v5;
    uint64_t v6, v18;
    uint128_t v8, v9, v11, v12, v19, v20, v21, v22, v23, v24, v25, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v38, v40;
    float v10, v26, v28, v37, v39;
    struct s_143079b20_34 *v13;
    struct s_143079b20_35 *v14;
    struct s_143079b20_36 *v15;
    struct s_14073f790_0 *v16;
    struct s_143079b20_37 *v17;
    struct s_143079b20_38 *v41;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[20];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_143079b20_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_8 >> 7;
    }
    v4 = (void *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (struct s_143079b20_33 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint64_u *)atan2f;
    v7 = (void *)((v5->f0x29c_8 & 2) != 0 ? (uint64_t)v5 + 208 : (uint64_t)v5 + 32);
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)(((char *)(v7)) + 32);
    v10 = *(float_u *)(((char *)(v7)) + 24);
    v11 = ((fn_t)v6)(v7, *(uint32_u *)(((char *)(v7)) + 20));
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f), ((fn_t)v6)(v9, v8), v11);
    v13 = (struct s_143079b20_34 *)sub_144da6540(a2->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_143079b20_35 *)v13->f0x10c0_64;
        if (v14 != NULL) {
            v15 = (struct s_143079b20_36 *)v14->f0x10_64;
            if (v15 != NULL) {
                v16 = (struct s_14073f790_0 *)v15->f0x18_64;
                v17 = (struct s_143079b20_37 *)sub_145069ef0(v16);
                if (v17 != NULL && v17->f0xd8_8 == 1) {
                    v18 = ((uint64_t)(sub_141549ce0(v16)));
                    if (v18 != 0) {
                        local_e8 = *(uint128_t *)(v18 + 112);
                        sub_144dc3790(&local_e8, local_118);
                        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_f8, &local_c8);
                        v19 = v_fsub32x4(*(uint128_t *)local_118, local_c8);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = rsqrtps(v22);
                        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0) {
                            v25 = atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                            v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v27 = fmodf(v26 + as_f32((uint32_t)v25), 6.2831855f);
                            v28 = as_f32((uint32_t)v27) - v26;
                            v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
                            v12 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v25)), v25, v29), v29);
                        }
                    }
                }
            }
        }
    }
    if (v3 != 0) {
        sub_140be5a10(((char *)((void *)v2)) + 672, &local_d8);
        v30 = local_d8;
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) != 0) {
            v36 = atan2f(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v35, v35, 1, 1, 3, 3));
            v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v38 = fmodf(v37 + as_f32((uint32_t)v36), 6.2831855f);
            v39 = as_f32((uint32_t)v38) - v37;
            v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
            v12 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v36)), v36, v40), v40);
        }
    }
    if ((int32_t)((uint32_t)v12 & 0x7fffffff) > 2139095039) {
        return;
    }
    if (a3 > 1140525469) {
        if (a3 != 1212730861 && a3 != 1140525470) goto L_b25;
    } else if (a3 != -1871534317 && a3 != -776007225) goto L_b25;
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0x3f00000000000000;
    *(uint8_t *)&local_118[24] = 2;
    sub_144e2d0f0(local_118, v12);
    sub_143c95fe0(v4, ((struct s_140003340_34 *)(local_118)), a1);
L_b25:
    v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v42 = (uint32_t)(((uint64_t)a2 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_b0 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    *(ptr_u *)&local_b0[8] = v4;
    *(uint32_u *)&local_b0[16] = v12;
    *(ptr_u *)local_118 = local_b0;
    *(ptr_u *)&local_118[8] = (void *)sub_14307a050;
    *(ptr_u *)&local_118[16] = (void *)sub_142e32440;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
    return;
}

void sub_143079fc0(uint32_t a1)
{
    struct s_143079fc0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint64_t local_30;
    uint8_t local_28;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return;
    }
    v1 = (struct s_143079fc0_32 *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x42c_32 = *(uint32_u *)&g_14abbef44;
    v2 = v1->f0x430_32;
    v3 = *(uint32_u *)&g_14ab5d014;
    local_28 = 2;
    local_30 = v2 != v3;
    v4 = v1->f0x190_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)v1)) + (v5 << 2) + 446) & 1) != 0) {
            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v1)) + (v5 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}

uint64_t sub_14307a050(struct s_14307a050_0 *a1)
{
    int32_t v1, v3, v4, v5, v8;
    struct s_14307a050_32 *v2;
    uint64_t v6;
    void *v7;
    uint8_t local_38[25];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        v6 = v5;
    } else {
        v6 = v2->f0x0_64;
        if (v6 != 0) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)(v6 + v3 * v2->f0x8_32)))->vf48(a1->f0x10_32);
            v7 = (void *)a1->f0x8_64;
            if (v7 == NULL) {
                v6 = (uint64_t)a1;
            } else {
                v8 = a1->f0x10_32;
                *(uint128_t *)local_38 = 0;
                *(uint64_u *)&local_38[16] = 0x3f00000000000000;
                *(uint8_t *)&local_38[24] = 2;
                sub_144e2d0f0(local_38, v8);
                v6 = sub_144e2c700(v7, ((struct s_144e2c710_1 *)(local_38)));
            }
        }
    }
    return v6;
}

int8_t sub_14307a100(struct s_1452feca0_0 *a1, uint64_t a2)
{
    struct s_14307a100_32 *v1;
    uint8_t v2;

    v1 = (struct s_14307a100_32 *)sub_1409cc960(a1, ((void *)(a2)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2c_8 & 2) >> 1;
    }
    return v2;
}

__regs_t sub_14307a120(struct s_14307a120_0 *a1)
{
    uint128_t xmm0;
    struct s_14307a120_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_14307a120_32 *)sub_144f1bf10(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (rax != NULL) {
                sub_141549fc0(((struct s_1404570d0_0 *)(rax)), a1->f0x4_32, a1->f0x8_32, 1);
                return __tailcall(sub_143d20e60(((struct s_1404570d0_0 *)(rax)), 4000));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14307a1c0(struct class_1463c0050 *a1)
{
    struct s_14307a1c0_32 *v1;
    uint32_t v2, v9, v11, v12;
    struct s_14307a1c0_33 *v3;
    uint8_t v4, v5, v6, v10;
    struct s_14307a1c0_34 *v7;
    uint64_t v8;

    v1 = (struct s_14307a1c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_143075bf0(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) == 0) {
        return;
    }
    v2 = a1->f0x530_64;
    sub_14307b250(a1, 0);
    sub_14307b280(a1, 0);
    sub_14307b2b0(a1, 0);
    if (sub_1450718b0(v1, 1) == 0) {
        return;
    }
    v3 = (struct s_14307a1c0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe72b6d15);
    if (v3 == NULL) {
        v3 = (struct s_14307a1c0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc94e29d8);
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b14;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x701a2785)   == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_14307a1c0_34 *)v3->f0x980_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = (v7->f0x39_8 & 2) >> 1;
        }
        v8 = sub_144f9fed0(((struct class_1464de9c0 *)(v3)));
        if ((uint8_t)v8 != 0) {
            v4 = 1;
        } else {
            v9 = v3->f0x70_32;
            v8 = v9;
            v4 = (v9 == 0) | (v9 - 2 < 5);
        }
        v5 = v3->f0x78_32 == 1;
    }
L_b14:
    if (__builtin_expect(!!((v4 & v5) == 0 && (v2 & 0x40000) != 0), 1)) {
        sub_14307b2e0(a1, 1);
    }
    v10 = (v2 >> 18) & 1;
    sub_14307b310(a1, 692, v4, v6, v10);
    sub_14307b310(a1, 740, v4, v6, v10);
    v11 = a1->f0x530_64;
    v12 = v11 & 0x44400;
    if (v12 != 0) {
        if ((!((v11 >> 18) & 1) | ((v2 & 0x40400) != 1024)) != 0) {
            return;
        }
    }
    sub_14307b5d0(a1, v12 != 0); return;
}

int8_t sub_14307a370(struct class_1463c0050 *a1, struct s_14307a370_1 *a2)
{
    struct class_1463c0040 *v1;
    struct s_14307a370_33 *v2;
    uint64_t v3, v4, v5, v6, v8;
    uint32_t v7;

    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v1)), 0) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64))) == 0), 1)) {
            return 0;
        }
    }
    if (sub_144e63d10(a2->f0x9c_32) == 0) {
        return 0;
    }
    if (*(float_u *)(sub_144f68150() + 124) >= 0.01f) {
        return 0;
    }
    v2 = (struct s_14307a370_33 *)sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v2 != NULL && (uint8_t)(v2->f0xfa_8 - 9) < 3) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
    if (v3 != 0) {
        v4 = sub_140347d70(((struct s_140072420_39 *)(v3 + 488)), 0x2c67e309, 0);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = ((uint64_t)(sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())))));
    if (v5 != 0) {
        v6 = sub_140347d70(((struct s_140072420_39 *)(v5 + 488)), 0x5bb4fafb, 0);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_145073c10())) + 624) + 400);
    v8 = sub_140557b20(v7);
    if ((uint8_t)v8 != 0) {
        return 1;
    }
    return 0;
}

void sub_14307a490(struct s_14307a490_0 *a1, struct s_14307a490_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v7, v9, v10;
    float v3, v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        sub_141ff15b0(a1); return;
    }
    if ((uint8_t)sub_1424b2250() == 0) {
        sub_141ff15b0(a1); return;
    }
    v1 = ((uint64_t)(sub_145245a70(a2)));
    if (v1 == 0) {
        sub_141ff15b0(a1); return;
    }
    sub_14307af30(((struct s_140008a30_3 *)(a1)), a2->f0x9c_32);
    if (((uint8_t)*(uint16_u *)(((char *)(sub_145073c10())) + 548) & 0xc) == 0) {
        v2 = 0x43480000;
    } else {
        v2 = 0;
    }
    v3 = *(float_u *)(v1 + 164);
    v4 = *(float_u *)(v1 + 168);
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), (uint128_t)as_u32(v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v3));
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), (uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v4));
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)(v1 + ((uint64_t)!(0.0f > v4) << 2) + 232)), 0, 32);
    v8 = *(float_u *)(v1 + 172);
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), (uint128_t)as_u32(v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v8));
    v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * *(float_u *)(v1 + ((uint64_t)!(0.0f > v8) << 2) + 240)), 0, 32);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 16)), insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v1 + ((uint64_t)!(0.0f > v3) << 2) + 224)), 0, 32), v2, 1.0f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 44)), v7, v2, 1.0f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 72)), v10, v2, 1.0f, 0);
    v11 = *(float_u *)(v1 + 148);
    if (v11 >= 1.0f) {
        v12 = *(float_u *)(v1 + 180) + -1.0f;
        if (!f32_lessgreater(v12, 0.0f)) {
            if (!f32_unordered(v12, 0.0f)) {
                v13 = 0.0f;
                v14 = 0.6f;
                goto L_b16;
            }
        }
        v15 = (v11 + -1.0f) / v12;
        v14 = 0.6f;
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
    } else {
        v16 = *(float_u *)(v1 + 176);
        if (v16 != 1.0f) {
            v17 = (1.0f - v11) / (1.0f - v16);
            v14 = 0.4f;
            v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
        } else {
            v13 = 0.0f;
            v14 = 0.4f;
        }
    }
L_b16:
    a1->f0x8_f32 = f32_max_x86(f32_fma(-v13, v13, 1.0f), v14);
    v18 = *(float_u *)(v1 + 152);
    if (!(v18 >= 1.0f)) {
        v19 = 0.0f;
    } else {
        v20 = *(float_u *)(v1 + 196) + -1.0f;
        if (v20 != 0.0f) {
            v21 = (v18 + -1.0f) / v20;
            v19 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32)));
        } else {
            v19 = 0.0f;
        }
    }
    a1->f0xc_f32 = f32_max_x86(f32_fma(-v19, v19, 1.0f), 0.5f);
    return;
}

void sub_14307a720(struct class_1463c0050 *a1, struct s_14307a720_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((uint8_t)sub_14307ae10(a1, a2) == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_1451cada0(a2->f0x9c_32)));
    if (v1 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14307aee0;
        local_38 = v1;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    v2 = a1->f0x530_64;
    if (__builtin_expect(!!(!((v2 >> 22) & 1)), 1)) {
        a1->f0x530_64 = v2 | 0x400000;
    }
    return;
}

void sub_14307a7b0(struct class_1463c0050 *a1, void *a2)
{
    uint8_t local_58[64];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    if ((uint8_t)sub_14307a820(a1, ((uint64_t)(a2)), ((struct s_1401013c0_1 *)(local_58))) == 0) {
        sub_141ff25e0(a1);
    } else if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)), ((struct s_1401013c0_1 *)(local_58)), 1.1920929e-7f) == 0) {
        sub_141a21d10(a1, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

int32_t sub_14307a820(struct class_1463c0050 *a1, uint64_t a2, struct s_14307a820_2 *a3)
{
    uint64_t v1, v3, v23, v25, v26, v28;
    struct s_1453c60b0_0 *v2, *v27, *v29;
    uint32_t v4, v14, v17, v18, v20, v21;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_14307a820_32 *v13;
    struct s_14307a820_33 *v15;
    struct s_14307a820_34 *v16;
    struct s_14307a820_35 *v19;
    void *v22;
    struct s_145224ba0_1 *v24;
    uint8_t local_a9[1];
    uint8_t local_a8[21];
    uint8_t local_90[56];
    uint8_t local_58[16];
    uint128_t local_48;

    sub_145118560(a3);
    if ((a1->f0x533_8 & 2) == 0) {
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
            v1 = sub_144ef6280(*(uint32_u *)(a2 + 156));
            if (v1 != 0) {
                if ((*(uint8_t *)(v1 + 115) & 4) != 0 || (*(uint8_t *)(v1 + 255) & 4) != 0) {
                    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
                    if ((uint8_t)sub_143532c70(((struct s_1400016d0_33 *)(a2)), ((struct s_1401013c0_1 *)(local_a8)), local_a9) != 0) {
                        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_a8))) != 0) {
                            *(uint128_t *)a3 = *(uint128_t *)local_a8;
                            a3->f0xd_64 = *(uint64_u *)&local_a8[13];
                            a2 = (uint64_t)local_90;
                            v2 = ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24));
                            sub_1453c60b0(v2, ((struct s_1400028d0_0 *)(a2)));
                            v3 = *(uint64_u *)(a2 + 24);
                            v4 = (a2 & 0xffffffffffffff00) | 1;
                            a3->f0x30_64 = v3;
                            return v4;
                        }
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0x501_8 & 0x40) != 0), 0)) {
                v5 = *(uint128_t *)(a2 + 112);
                v4 = (a2 & 0xffffffffffffff00) | 1;
                v6 = v_fmuladd32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)(((char *)(sub_1453aaf60(1))) + 16), v5);
                *(uint128_t *)&local_90[40] = v5;
                v7 = v_shuffle32x4(v6, *(uint128_u *)&local_90[40], 0, 1, 2, 7);
                v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
                v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
                v11 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7), 0, 1, 2, 7);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_48 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_48);
                *(uint128_t *)a3 = *(uint128_t *)local_a8;
                a3->f0xd_64 = *(uint64_u *)&local_a8[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(local_90)));
                v3 = *(uint64_u *)&local_90[24];
                a3->f0x30_64 = v3;
                return v4;
            }
        }
        v13 = (struct s_14307a820_32 *)a1->f0x3f0_64;
        if (v13 == NULL) {
            return 0;
        }
        v14 = v13->f0x3c_32;
        if ((v14 >> 17) & 1) {
            v15 = (struct s_14307a820_33 *)sub_144da6540(*(uint32_u *)(a2 + 156));
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                v16 = (struct s_14307a820_34 *)v15->f0x10c8_64;
                if (v16 != NULL) {
                    v17 = v16->f0x14f0_32;
                    if ((uint8_t)sub_14501bbd0(v17, v16->f0x1540_8) == 0) {
                        return 0;
                    }
                    v18 = v17 & 0x1ffff;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (v19 != NULL) {
                            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2));
                            if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                                v21 = v19->f0x30_32;
                                if ((v20 & v21) == v21) {
                                    v22 = (void *)v19->f0x0_64;
                                    if (v22 != NULL) {
                                        v23 = (uint64_t)local_a8;
                                        v24 = ((struct s_1400016d0_33 *)(((char *)(v22)) + v18 * v19->f0x8_32));
                                        v25 = (uint64_t)local_a8;
                                        goto L_b22;
                                    }
                                }
                            }
                        }
                    }
                    sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v16)) + 5264)), ((struct s_140005a50_0 *)(local_58)));
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), local_58);
                    *(uint128_t *)a3 = *(uint128_t *)local_a8;
                    v26 = *(uint64_u *)&local_a8[13];
                    a3->f0xd_64 = v26;
                    a2 = (uint64_t)local_90;
                    v27 = ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24));
                    sub_1453c60b0(v27, ((struct s_1400028d0_0 *)(a2)));
                    v3 = *(uint64_u *)(a2 + 24);
                    v4 = (a2 & 0xffffffffffffff00) | 1;
                    a3->f0x30_64 = v3;
                    return v4;
                }
            }
        }
        if (!((v14 >> 22) & 1)) {
            return 0;
        }
        v24 = (struct s_145224ba0_1 *)sub_14307ab80(((struct s_1400016d0_33 *)(a2)));
        if (v24 == NULL) {
            return 0;
        }
        v23 = (uint64_t)local_a8;
        v25 = (uint64_t)local_a8;
    L_b22:
        sub_145224aa0(((struct s_1400ff690_0 *)(v23)), v24);
        *(uint128_t *)a3 = *(uint128_t *)v25;
        v28 = *(uint64_u *)(v25 + 13);
        a3->f0xd_64 = v28;
        a2 = (uint64_t)local_90;
        v29 = ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24));
        sub_1453c60b0(v29, ((struct s_1400028d0_0 *)(a2)));
        v3 = *(uint64_u *)(a2 + 24);
        v4 = (a2 & 0xffffffffffffff00) | 1;
        a3->f0x30_64 = v3;
        return v4;
    }
    a3->f0xd_64 = a1->f0x7ad_64;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 1952);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1976)));
    v3 = a1->f0x7d0_64;
    v4 = (a2 & 0xffffffffffffff00) | 1;
    a3->f0x30_64 = v3;
    return v4;
}

void *sub_14307ab80(struct s_14307ab80_0 *a1)
{
    uint64_t v1, v2, v6, v8;
    float v3, v7, v17, v20;
    uint128_t v4, v5, v11, v12, v13, v14, v15, v16, v18, v19;
    struct s_14534beb0_0 *v9;
    struct s_14307ab80_32 *v10;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((uint64_t)(sub_1403acc10(a1->f0x9c_32)));
    if (v1 != 0) {
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e8, &local_f8);
        sub_1436efa10(&local_108, a1);
        v2 = sub_144ef6280(a1->f0x9c_32);
        if (v2 == 0) {
            v3 = 4.0f;
        } else if ((*(uint8_t *)(v2 + 125) & 4) != 0) {
            v3 = -1.0f;
        } else {
            v3 = *(float_u *)(g_14616acb8 + ((uint64_t)((*(uint8_t *)(v2 + 265) & 4) == 0) << 2));
        }
        v4 = local_f8;
        v5 = local_108;
        v6 = 0;
        v7 = -1.0f;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_14011c6a0_32 *)(*(ptr_u *)(v1 + v6)));
            if (v9 == NULL) goto continue_b15;
            v10 = (struct s_14307ab80_32 *)sub_1401eddf0(v9);
            if (v10 == NULL) goto continue_b15;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v10, 0)   == 0) goto continue_b15;
            if ((uint8_t)sub_1414aab60(v10->f0x9c_32) == 0) goto continue_b15;
            local_128 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_128, &local_118);
            v11 = v_fsub32x4(local_118, v4);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
            v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)), 0, 32)));
            if (0.0f > v3 || v3 > v17) {
                v18 = v_shuffle32x4(v_fmul32x4(v5, v_fmul32x4(v16, v11)), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 2.0f, 0.25f * v17);
                v8 = v20 > v7 ? (uint64_t)v10 : v8;
                v7 = f32_max_x86(v20, v7);
            }
        continue_b15:
            if (v6 == 168) {
                return (void *)v8;
            }
            v6 = v6 + 24;
        }
    }
    return NULL;
}

int32_t sub_14307ae10(struct class_1463c0050 *a1, struct s_14307ae10_1 *a2)
{
    uint64_t rdi;
    struct class_1463c0040 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_14307ae10_32 *v5;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || (a1->f0x532_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64))) == 0) {
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v1)), 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if ((uint8_t)sub_1430793b0(((struct s_1401f16c0_32 *)(a1)), a2) == 0) {
        return 0;
    }
    v2 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
    if (v4 == 0) {
        return v3;
    }
    v5 = (struct s_14307ae10_32 *)sub_140d52800(((struct class_146396d00 *)(v4 + 400)));
    if (v5->f0x0_64 == 0 || v5->f0x8_64 == 0) {
        return v3;
    }
    return 0;
}

void sub_14307aee0(void *a1)
{
    void *v1;
    uint8_t local_10[16];

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        *(uint32_u *)local_10 = 0x1010000;
        *(uint16_u *)&local_10[4] = 0;
        *(uint64_u *)&local_10[8] = 0x100000000;
        sub_140407090(((struct s_140407090_0 *)(((char *)(v1)) + 5136)), 1, 1, ((struct s_140407090_3 *)(local_10)));
    }
    return;
}

void sub_14307af30(struct s_14307af30_0 *a1, uint32_t a2)
{
    float v1, v2, v4, v7;
    void *v3;
    struct s_144d9e2f0_0 *v5;
    uint128_t v6;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0x4_f32;
    v3 = (void *)sub_144d9fa40(a2);
    if (v3 == NULL) {
        v4 = 1.0f;
    } else {
        v5 = (struct s_144d9e2f0_0 *)sub_145146ef0(v3, 0x378904c7, 1, 1);
        if (v5 == NULL) {
            v4 = 1.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_1431a8240)(v5,   &v6);
            v2 = 1.0f / *(float_u *)(g_1463c04d0 + ((uint64_t)(uint32_t)sub_1431a8150(v5) << 2));
            a1->f0x4_f32 = 1.0f / *(float_u *)(g_1463c04d0 + ((uint64_t)(uint32_t)sub_1431a81f0(v5) << 2));
            v4 = as_f32((uint32_t)v6);
        }
    }
    v7 = a1->f0x0_f32;
    a1->f0x0_f32 = f32_fma(f32_min_x86(v2 * v1, 1.0f), v4 - v7, v7);
    return;
}

int32_t sub_14307b010(struct class_1463c0050 *a1, struct s_14307b010_1 *a2)
{
    uint8_t v1, v6, v9, v13, v14;
    uint32_t v2, v3, v11, v12;
    struct s_14307b010_33 *v4;
    uint64_t v5;
    struct s_140066b50_0 *v7;
    struct s_14307b010_34 *v8;
    void *v10;
    uint32_t local_cc;
    uint8_t local_c8[44];
    uint8_t local_90[44];
    uint8_t local_60[48];

    v1 = *(uint8_t *)&g_1492de740;
    if (v1 != *(uint8_t *)&g_1492de73f) {
        v2 = 2 - (uint32_t)v1;
    } else {
        if (*(uint8_t *)&g_1492de748 != 1) {
            return 0xffffffff;
        }
        v3 = a2->f0x9c_32;
        v4 = (struct s_14307b010_33 *)sub_144eda820(v3);
        if (v4 == NULL) {
            return 0xffffffff;
        }
        v5 = sub_144e6ea40(v3);
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
            if (__builtin_expect(!!((uint8_t)sub_140066b50(v7, 0x85f13c30) != 0), 0)) {
                v6 = 1;
            } else {
                v6 = (uint8_t)sub_140066b50(v7, 0x529da3c6);
            }
        }
        v8 = (struct s_14307b010_34 *)sub_144f3a1d0(a2->f0x9c_32);
        if (v8 == NULL || (v6 & (v8->f0x17e8_32 == -1)) == 0) {
            v9 = (uint8_t)v4->f0x10_32 & 0x40;
            v10 = v9 == 0 ? (void *)&g_1466cef84 : (void *)&g_1466cef80;
            v11 = (uint32_t)(v9 != 0) + 1;
        } else {
            v10 = (void *)&g_1466cef80;
            v11 = 2;
        }
        v12 = *(uint32_u *)v10;
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_60)), a2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_cc = 0xfffffffe;
        sub_1405487b0(((struct s_1437e7dc0_0 *)(local_60)), ((uint64_t)(local_90)), v12, &local_cc, 0);
        *(uint64_u *)&local_90[32] = ((uint64_u)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
        *(uint128_t *)local_c8 = *(uint128_u *)local_90;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_90[16];
            if (v13 != 0) {
                *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_90[24];
            } else {
                sub_1455db994();
                v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_90[24];
                if (v14 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_90[16];
            *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_90[24];
        }
        *(uint32_u *)&local_c8[28] = *(uint32_u *)&local_90[28];
        *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_90[32];
        *(uint32_u *)&local_c8[40] = *(uint32_u *)&local_90[40];
        v2 = (uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_c8))) != 0 ? 0xffffffff : v11;
    }
    return v2;
}

void sub_14307b250(struct class_1463c0050 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)(((uint32_t)v1 >> 10) & 1) != a2) {
        a1->f0x530_64 = ((uint32_t)a2 << 10) | (v1 & 0xfffffffffffffbff);
    }
    return;
}

void sub_14307b280(struct class_1463c0050 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)(((uint32_t)v1 >> 14) & 1) != a2) {
        a1->f0x530_64 = ((uint32_t)a2 << 14) | (v1 & 0xffffffffffffbfff);
    }
    return;
}

void sub_14307b2b0(struct class_1463c0050 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)(((uint32_t)v1 >> 18) & 1) != a2) {
        a1->f0x530_64 = ((uint32_t)a2 << 18) | (v1 & 0xfffffffffffbffff);
    }
    return;
}

void sub_14307b2e0(struct class_1463c0050 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)(((uint32_t)v1 >> 19) & 1) != a2) {
        a1->f0x530_64 = ((uint32_t)a2 << 19) | (v1 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_14307b310(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint8_t a5)
{
    struct s_1450718c0_0 *v1;
    struct s_14307b310_32 *v2;
    uint64_t v3, v11, v13;
    uint32_t v4, v9, v15;
    bool v5, v8;
    struct s_14501bc50_0 *v6;
    struct s_140b60140_0 *v7;
    uint8_t v10;
    struct s_1404b7df0_0 *v12;
    struct s_1404b7df0_0 *v14;
    uint32_t local_68;
    uint8_t local_60;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_1450718c0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14307b310_32 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return;
    }
    local_4d = a3;
    local_4f = 1;
    v3 = (uint64_t)a2 << 2;
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, *(uint16_u *)(g_14ab7a320 + v3), *(uint8_t *)(g_14ab7a322 + v3));
    v4 = *(uint32_u *)&g_14a9b3f50 | 8;
    v5 = a2 == 740;
    local_4c = v5 ? (uint32_t)300 : 225;
    v6 = (struct s_14501bc50_0 *)local_48;
    v7 = (struct s_140b60140_0 *)sub_14501bc50(v6);
    local_4e = (uint8_t)sub_140763780(v7, 0, 0.5f, v4);
    v8 = (uint8_t)a4 == 0;
    v9 = v8 ? (uint32_t)0 : 200;
    if (!v8) {
        local_4f = (uint8_t)sub_140b600c0(v7, 0, 200, 0.5f, v4, 0) ^ 1;
    }
    if (v5) {
        v10 = 1;
    } else {
        v11 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(v6))), 0, v9, 0.5f, v4, 1);
        v10 = (uint8_t)v11 ^ 1;
    }
    if ((a1->f0x532_8 & 8) != 0) {
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(v6))), 0, 0.5f, v4) == 0) {
            sub_14307b2e0(a1, 0);
        }
    } else {
        if (__builtin_expect(!!(local_4d == 0), 0)) {
            return;
        }
        v12 = (struct s_1404b7df0_0 *)sub_14501bc50(v6);
        if (a2 != 740) {
            if ((uint8_t)sub_1404b7d40(v12, 0, 200, 0.5f, v4, 1) != 0) {
                sub_14307b2b0(a1, 1);
                return;
            }
            v12 = (struct s_1404b7df0_0 *)sub_14501bc50(v6);
            local_68 = v4;
            local_60 = 0;
            v13 = 675;
        } else {
            local_68 = v4;
            local_60 = 1;
            v13 = 900;
        }
        if (__builtin_expect(!!((uint32_t)sub_140b5ff20(v12, 0, v13, 0.5f, local_68, local_60) < 2), 1)) {
            if (a5 == 0) {
                if ((local_4e & (local_4f & v10)) != 1) {
                    return;
                }
            } else {
                v14 = (struct s_1404b7df0_0 *)sub_14501bc50(v6);
                if ((uint8_t)sub_1404b7d40(v14, 0, local_4c, 0.5f, v4, 0) == 0) {
                    return;
                }
                v15 = local_4c + 50;
                if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(v6))), 0, v15, 0.5f, v4, 0) == 0) {
                    return;
                }
            }
            sub_14307b280(a1, 1);
        } else {
            sub_14307b250(a1, 1);
        }
    }
    return;
}

void sub_14307b5d0(struct class_1463c0050 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((uint8_t)((uint32_t)(v1 >> 34) & 1) != a2) {
        a1->f0x530_64 = (a2 != 0 ? (uint64_t)0x400000000 : 0) | (v1 & 0xfffffffbffffffff);
    }
    return;
}

void sub_14307b610(struct class_1463c0050 *a1)
{
    uint32_t v1, v9;
    void *v2, *v4, *v6, *v7, *v10, *v12;
    uint64_t v3, v5, v8, v11, v13, v14;

    v1 = a1->f0xa3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa40_64;
    v3 = (uint64_t)v1 * 168;
    v4 = ((char *)(v2)) + 15;
    v5 = 0;
    do {
        v6 = (void *)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
        v7 = ((char *)(v2)) + v5;
        if (*(uint64_u *)(((char *)(v7)) + 160) == 0) {
            v8 = *(uint64_u *)v6;
        } else {
            v8 = *(uint64_u *)(((char *)(v7)) + 144);
            if (v6 != NULL) {
                ((fn_t)v8)(v6);
                goto continue_b7;
            }
        }
        ((fn_t)v8)(v6);
    continue_b7:
        v5 = v5 + 168;
    } while (v3 != v5);
    v9 = a1->f0xa3c_32;
    if (v9 == 0) {
        a1->f0xa3c_32 = 0;
        return;
    }
    v10 = (void *)a1->f0xa40_64;
    v11 = (uint64_t)v9 * 168;
    v12 = ((char *)(v10)) + 15;
    v13 = 0;
    do {
        v14 = *(uint64_u *)(((char *)(v10)) + v13 + 160);
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v12 + v13) & 0xfffffffffffffff0);
        }
        v13 = v13 + 168;
    } while (v11 != v13);
    a1->f0xa3c_32 = 0;
    return;
}

void sub_14307b6d0(struct class_1463c0050 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v12, v14;
    struct s_14307b6d0_33 *v2;
    void *v6;
    struct s_14307b6d0_34 *v8;
    struct s_1454ba4b0_1 *v11;
    struct s_14307b6d0_32 *v13;
    uint8_t local_58[72];

    if ((uint8_t)sub_14307c7e0(a1) == 0) {
        v1 = a1->f0x158_32;
        if (v1 == 0x1ffff) {
            return;
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)), 0)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0); return;
            }
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        v7 = a1->f0x158_32;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((v7 ^ v9) <= 0x1ffff && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
                return;
            }
        }
        v11 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xcaff4c59, ((struct s_1404e9720_34 *)(local_58)));
        if (v11 == NULL) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        a1->f0x158_32 = v12;
    }
    return;
}

void sub_14307b810(struct class_1463c0050 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v12, v14;
    struct s_14307b810_33 *v2;
    void *v6;
    struct s_14307b810_34 *v8;
    struct s_1454ba4b0_1 *v11;
    struct s_14307b810_32 *v13;
    uint8_t local_58[72];

    if ((uint8_t)((struct class_1463c0040 *)(a1->f0x1e0_64))->sub_14307c7d0(a1->f0x3f0_64) == 0) {
        v1 = a1->f0x15c_32;
        if (v1 == 0x1ffff) {
            return;
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0); return;
            }
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        v7 = a1->f0x15c_32;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((v7 ^ v9) <= 0x1ffff && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
                return;
            }
        }
        v11 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc8e744d7, ((struct s_1404e9720_34 *)(local_58)));
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        a1->f0x15c_32 = v12;
    }
    return;
}

void sub_14307b950(struct class_1463c0050 *a1, struct s_145224ba0_1 *a2)
{
    struct s_1454ba4b0_1 *v1;
    uint32_t v2, v4;
    struct s_14307b950_32 *v3;
    uint8_t local_58[72];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
    v1 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x753060c8, ((struct s_1404e9720_34 *)(local_58)));
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x17c_32 = v2;
    return;
}

void sub_14307b9c0(struct class_1463c0050 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v14, v16, v18, v20;
    struct s_14307b9c0_34 *v2;
    void *v6, *v12;
    struct s_14307b9c0_35 *v8;
    struct s_1454ba4b0_1 *v13;
    struct s_14307b9c0_32 *v15;
    struct s_1454ba4b0_1 *v17;
    struct s_14307b9c0_33 *v19;
    uint8_t local_58[64];

    if ((uint8_t)((struct class_1463c0040 *)(a1->f0x1e0_64))->sub_14307c7d0(a1->f0x3f0_64) == 0) {
        v1 = a1->f0x180_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
                }
            }
        }
        v7 = a1->f0x184_32;
        if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
            return;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) <= 0x1ffff && (v11 = v8->f0x30_32, (v10 & v11) == v11)) {
            v12 = (void *)v8->f0x0_64;
            if (v12 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v12)) + v9 * v8->f0x8_32)), 0); return;
            }
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        v13 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xeec94107, ((struct s_1404e9720_34 *)(local_58)));
        if (v13 == NULL) {
            v14 = 0x1ffff;
        } else {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v16 = (uint32_t)(((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        a1->f0x180_32 = v14;
        v17 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc568ab5e, ((struct s_1404e9720_34 *)(local_58)));
        if (v17 == NULL) {
            v18 = 0x1ffff;
        } else {
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        }
        a1->f0x184_32 = v18;
    }
    return;
}

void sub_14307bb60(struct class_1463c0050 *a1, struct s_14307c570_2 *a2, uint16_t a3, void *a4)
{
    uint64_t v1, v4, v8, v9, v12;
    uint16_t v2;
    void *v3, *v5, *v7, *v10, *v11;
    uint32_t v6;

    if (a3 == 0) {
        return;
    }
    v1 = (uint64_t)a3 * 120 + (uint64_t)a2;
    do {
        v2 = a1->f0x150_16;
        v3 = (void *)a1->f0x148_64;
        if (v2 != a1->f0x152_16) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint32_t)v2 + 16;
            v5 = (void *)sub_144d9c140(8, v6 << 4);
            if (v2 != 0) {
                v7 = ((char *)(v3)) + 4;
                v8 = (uint32_t)v2 << 4;
                v9 = 0;
                do {
                    v10 = ((char *)(v5)) + v9;
                    if (v10 != NULL) {
                        v11 = ((char *)(v7)) + v9;
                        *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) - 4);
                        *(uint64_u *)(((char *)(v10)) + 4) = *(uint64_u *)v11;
                        *(uint32_u *)(((char *)(v10)) + 12) = *(uint32_u *)(((char *)(v11)) + 8);
                    }
                    v9 = v9 + 16;
                } while (v8 != v9);
            }
            v12 = ((uint32_t)v2 << 4) + (uint64_t)v5;
            if (v5 != NULL) {
                *(uint64_u *)v12 = 0xffffffff0001ffff;
                *(uint64_u *)(v12 + 8) = 0;
            }
            *(v256_u *)(v12 + 16) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(v256_u *)(v12 + 48) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(v256_u *)(v12 + 80) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(v256_u *)(v12 + 112) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(v256_u *)(v12 + 144) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(v256_u *)(v12 + 176) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(v256_u *)(v12 + 208) = v256(0x0, 0xffffffff0001ffff, 0x0, 0xffffffff0001ffff);
            *(uint64_u *)(v12 + 240) = 0xffffffff0001ffff;
            *(uint64_u *)(v12 + 248) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a1->f0x152_16 = v6;
            a1->f0x148_64 = (uint64_t)v5;
            v4 = a1->f0x150_16;
        }
        a1->f0x150_16 = v4 + 1;
        sub_14307c570(a1, ((struct s_14307c570_1 *)(((char *)(v5)) + ((uint32_t)(uint16_t)v4 << 4))), a2, a4);
        a2 = ((struct s_141ff2bc0_37 *)(((char *)((void *)a2)) + 120));
    } while ((uint64_t)a2 != v1);
    return;
}

void sub_14307bd00(struct class_1463c0050 *a1)
{
    struct s_14307bd00_32 *v1;
    uint64_t v2, v3, v7, v9, v16, v17, v18, v19, v22;
    void *v4, *v12, *v23;
    struct s_14307bd00_33 *v5;
    struct s_14307bd00_35 *v6;
    struct s_140d24360_0 *v8;
    struct s_14307bd00_36 *v10;
    uint32_t v11, v21, v24, v26;
    struct class_1464b1d60 *v13;
    struct s_141a289f0_2 *v14;
    struct s_14307bd00_37 *v15;
    bool v20;
    struct s_14307bd00_38 *v25;
    uint8_t local_16a;
    uint8_t local_169[33];
    uint8_t local_148[258];

    v1 = (struct s_14307bd00_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if (a1->f0x150_16 == 0) {
        return;
    }
    *(ptr_u *)&local_169[25] = v1;
    v2 = 0;
    do {
        v3 = a1->f0x148_64 + (v2 << 4);
        v4 = (void *)(v3 + 8);
        v5 = ((struct s_14307bd00_33 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b26;
        if (__builtin_expect(!!(v5->f0x50_64 != 0), 1)) {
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
            sub_144ed0120(local_148, 0, v1);
            sub_144ed0120(local_148, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(*(uint64_u *)v4 + 80))), ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b26;
            v5 = ((struct s_14307bd00_33 *)(*(ptr_u *)v4));
        }
        v6 = (struct s_14307bd00_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), v5->f0x30_32);
        if (v6 != NULL) {
            v7 = v6->f0x980_64;
            if (v7 != 0 && v7 != *(uint64_u *)v4) goto continue_b26;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_148)), v1);
        v8 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v9 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
        v10 = ((struct s_140052c00_37 *)(*(ptr_u *)v4));
        *(uint64_u *)&local_169[17] = v9;
        v11 = v10->f0x30_32;
        *(ptr_u *)&local_169[9] = v10;
        v12 = ((char *)((void *)v8)) + 0x40188;
        *(ptr_u *)&local_169[1] = v12;
        sub_140004b40(((struct s_140004b40_0 *)(v12)));
        *(uint8_t *)local_169 = 0;
        local_16a = 0;
        v13 = (struct class_1464b1d60 *)sub_140d22bb0(((struct s_140040480_0 *)(v8)), v11, ((struct s_1404e9720_34 *)(local_148)), local_169, ((uint64_t)(&local_16a)));
        if (local_16a == 1) {
            v14 = (struct s_141a289f0_2 *)sub_140417e10(v11);
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                v13 = NULL;
            } else if ((uint8_t)sub_140d229d0() != 0) {
                v13 = NULL;
            } else {
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 != 0x1fffe) goto continue_14307befb;
                    __trap("bp");
                continue_14307befb:
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                    v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                    v20 = v16 == v19;
                    if (v16 != v19) {
                        v16 = v20 ? v16 : v19;
                    } else {
                        break;
                    }
                }
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    __trap("bp");
                }
                v13 = ((struct class_1464b1d60 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v13);
                }
                ((struct class_1464b1d60 *)(v13))->ctor(v11, v14, ((struct s_1404e9720_34 *)(local_148)), *(uint64_u *)&local_169[9], *(uint64_u *)&local_169[17], (uint32_t)v2);
            }
        }
        if (v13 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_169[1])));
            v24 = 0x1ffff;
        } else {
            sub_1454ba4b0(v8, ((struct class_1464de9c0 *)(v13)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_169, local_16a);
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_169[1])));
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v26 = (uint32_t)(((uint64_t)v13 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        }
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_169[25]));
        *(uint32_u *)v3 = v24;
    continue_b26:
        v2 = v2 + 1;
    } while (v2 < a1->f0x150_16);
    return;
}

void sub_14307c020(struct class_1463c0050 *a1, struct s_14307c1b0_1 *a2, struct s_14307c1b0_2 *a3)
{
    uint64_t v1, v2, v10;
    struct s_140d24360_0 *v3;
    void *v4;
    struct s_1454ba4b0_1 *v5;
    uint8_t v6;
    uint32_t v7, v9;
    struct s_14307c020_32 *v8;
    uint8_t local_7d;
    uint8_t local_7c;
    uint8_t local_7b[1];
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[64];

    v1 = a1->f0x518_64;
    if (((uint32_t)v1 & 0x60000) != 0) {
        a1->f0x518_64 = v1 & 0xfffffffffff9ffff;
    }
    local_7a = 0;
    local_7d = 0;
    sub_14307c1b0(a1, a2, a3, &local_7a, ((uint64_t)(&local_7d)), ((uint64_t)(local_7b)));
    if (local_7a != 1) {
        v2 = a1->f0x518_64;
        if (!((v2 >> 18) & 1)) {
            a1->f0x518_64 = v2 | 0x40000;
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
        v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = ((char *)((void *)v3)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v4)));
        local_7c = 0;
        local_79 = 0;
        v5 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v3)), 0x40586182, ((struct s_1404e9720_34 *)(local_78)), &local_7c, ((uint64_t)(&local_79)));
        v6 = local_79;
        if (v6 == 1) {
            v5 = (struct s_1454ba4b0_1 *)sub_14307c4a0(0x40586182, ((struct s_1404e9720_34 *)(local_78)));
        }
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
            v7 = 0x1ffff;
        } else {
            sub_1454ba4b0(v3, v5, (__clobbered_r8 & 0xffffffffffffff00) | local_7c, v6);
            sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        a1->f0x16c_32 = v7;
    }
    if (local_7d != 1) {
        v10 = a1->f0x518_64;
        if (!((v10 >> 17) & 1)) {
            a1->f0x518_64 = v10 | 0x20000;
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
    }
    return;
}

void sub_14307c1b0(struct class_1463c0050 *a1, struct s_14307c1b0_1 *a2, struct s_14307c1b0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14307c1b0_32 *v1;
    uint8_t v2, v6, v20, v21, v29, v30;
    struct s_14307c1b0_33 *v3;
    uint16_t v4;
    uint64_t v5, v9, v10, v11, v22, v24, v28;
    void *v7, *v16, *v25, *v26;
    struct s_14307c1b0_34 *v8;
    uint32_t v12, v13, v14, v15, v17, v18, v23;
    struct s_14307c1b0_35 *v19;
    struct s_14307c1b0_36 *v27;
    uint64_t local_150;
    uint8_t local_148[258];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_14307c1b0_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8 & 1;
    }
    v3 = (struct s_14307c1b0_33 *)a3->f0x1c0_64;
    v4 = a1->f0x150_16;
    local_150 = (uint64_t)a2;
    if (v4 == 0) {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x148_64;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v9 = (uint32_t)v4 << 4;
        v10 = 0;
        v11 = 0;
        v6 = 0;
        do {
            v12 = *(uint32_u *)(((char *)(v7)) + v10);
            if (v12 == 0x1ffff) goto continue_b11;
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if ((v12 ^ v14) > 0x1ffff || (v15 = v8->f0x30_32, (v14 & v15) != v15)) goto continue_b11;
            v16 = (void *)v8->f0x0_64;
            if (v16 != NULL) {
                v17 = *(uint32_u *)(((char *)(v16)) + v13 * v8->f0x8_32 + 36);
                v11 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (v17 == 0x40586182));
                v6 = v6 | (v17 == 0x78a66d2a);
            }
        continue_b11:
            v10 = v10 + 16;
        } while (v9 != v10);
        v5 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    v18 = a3->f0x38_32;
    v19 = (struct s_14307c1b0_35 *)a3->f0x1c8_64;
    v20 = (uint8_t)((v18 >> 27) & 1) & (uint8_t)v5;
    v21 = v3 != NULL;
    v22 = (v5 & 0xffffffffffffff00) | v21;
    *(uint8_t *)a4 = v20;
    if ((v20 & v21) == 0) {
        v23 = v18;
    } else if (v3->f0x20_64 == 0) {
        v23 = v18;
    } else {
        v24 = local_150;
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
        sub_144ed0120(local_148, 0, ((void *)(v24)));
        sub_144ed0120(local_148, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
        v22 = sub_14519fae0(((struct class_146600350 *)(v3->f0x20_64)), ((struct s_1400704c0_1 *)(local_148)));
        *(uint8_t *)a4 = v22;
        v23 = a3->f0x38_32;
    }
    v25 = (void *)a6;
    v26 = (void *)a5;
    if ((v23 >> 26) & 1) {
        if (((v2 | v6) & 1) != 0) {
            *(uint8_t *)v26 = 0;
        } else {
            v27 = (struct s_14307c1b0_36 *)local_150;
            v28 = sub_144e58980(v27->f0x9c_32);
            v29 = v28 == 0;
            v22 = (v28 & 0xffffffffffffff00) | v29;
            *(uint8_t *)v26 = v29;
            if (__builtin_expect(!!(((v19 != NULL) & v29) == 1), 1)) {
                if (v19->f0x20_64 == 0) {
                    v30 = (v19->f0xc_8 >> 2) & 1;
                    *(uint8_t *)v25 = v30;
                    return;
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
                sub_144ed0120(local_148, 0, v27);
                sub_144ed0120(local_148, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
                v22 = sub_14519fae0(((struct class_146600350 *)(v19->f0x20_64)), ((struct s_1400704c0_1 *)(local_148)));
                *(uint8_t *)v26 = v22;
                v30 = (v19->f0xc_8 >> 2) & 1;
                *(uint8_t *)v25 = v30;
                return;
            }
        }
    } else {
        *(uint8_t *)v26 = 0;
    }
    if (v19 == NULL) {
        v30 = 0;
        *(uint8_t *)v25 = v30;
        return;
    }
    v30 = (v19->f0xc_8 >> 2) & 1;
    *(uint8_t *)v25 = v30;
    return;
}

void *sub_14307c4a0(uint32_t a1, struct s_145072400_1 *a2)
{
    struct s_141a289f0_2 *v1;
    struct s_14307c4a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140d229d0() != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
            ((struct class_1464b2280 *)((struct class_1464b2280 *)v11))->ctor(a1, v1, a2);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14307c570(void *a1, struct s_14307c570_1 *a2, struct s_14307c570_2 *a3, void *a4)
{
    uint128_t xmm7;
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v8, v13, v14, v15, v17;
    float v5, v18, v19;
    struct class_146600350 *v7;
    struct s_14307c570_32 *v9;
    struct s_14307c570_33 *v10;
    uint32_t v11, v12;
    void *v16;
    uint8_t local_258[64];
    uint8_t local_218[40];
    uint8_t local_170[258];

    v1 = a3->f0x8_16;
    *(ptr_u *)&local_258[48] = a1;
    *(ptr_u *)&local_258[56] = a4;
    a2->f0x4_32 = -(int32_t)(v1 != 1);
    a2->f0x8_64 = (uint64_t)a3;
    *(uint64_u *)&local_218[32] = 32;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_258[40] = a2;
    *(uint32_u *)&local_258[36] = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0.0f;
    for (;;) {
        v6 = a3->f0x0_64 + v2;
        v7 = ((struct class_146600350 *)(*(ptr_u *)(v6 + 8)));
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = *(uint64_u *)&local_258[56];
            *(uint16_u *)local_170 = 0;
            *(uint8_t *)&local_170[2] = 1;
            *(uint16_u *)&local_170[72] = 0;
            *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_170[112] = 0;
            *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_170, 0, ((void *)(v8)));
            v9 = ((struct s_14038fb80_32 *)(*(ptr_u *)&local_258[48]));
            sub_144ed0120(local_170, 1, sub_140a09cc0(((void *)(v9->f0x138_64)), v9->f0x140_16));
            *(uint128_t *)local_218 = v_eq32x4(xmm7, xmm7);
            *(uint64_u *)&local_218[16] = 0;
            ((struct class_1465c0810 *)((struct class_1465c0810 *)local_170))->vf6(local_218);
            *(uint32_u *)&local_218[16] = *(uint32_u *)v6;
            if ((uint8_t)sub_14519fae0(v7, ((struct s_1400704c0_1 *)(local_170))) == 0) goto continue_b7;
        }
        if (__builtin_expect(!!((uint32_t)v3 == 32), 0)) {
            v3 = 32;
        } else {
            if (__builtin_expect(!!(a3->f0x75_8 != 0), 1)) {
                v10 = ((struct s_140001550_33 *)(*(ptr_u *)&local_258[40]));
                break;
            }
            v11 = v3 + 1;
            *(uint32_u *)&local_218[36] = v11;
            *(uint32_u *)(local_258 + ((uint64_t)(uint32_t)v3 << 2) + 104) = v4;
            *(uint32_u *)&local_258[36] = v11;
            v3 = v11;
            v5 = v5 + *(float_u *)(a3->f0x0_64 + v2 + 16);
        }
    continue_b7:
        v4 = v4 + 1;
        if (v4 >= a3->f0x8_16) {
            v12 = *(uint32_u *)&local_258[36];
            v10 = ((struct s_140001550_33 *)(*(ptr_u *)&local_258[40]));
            if (v12 == 0) {
                return;
            }
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            v15 = (uint64_t)v12 << 2;
            v16 = (void *)a3->f0x0_64;
            v17 = 0;
            v18 = v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff);
            do {
                v4 = *(uint32_u *)(local_258 + v17 + 104);
                v19 = *(float_u *)(((char *)(v16)) + v4 * 24 + 16);
                if (v19 >= v18) {
                    v10->f0x4_32 = v4;
                    return;
                }
                v17 = v17 + 4;
                v18 = v18 - v19;
            } while (v15 != v17);
            return;
        }
        v2 = v2 + 24;
    }
    v10->f0x4_32 = v4;
    return;
}

int32_t class_1463c0040::sub_14307c7d0(uint64_t a2)
{
    return sub_1409cca30(((struct class_146628a10 *)(this)), ((void *)(a2)));
}

int32_t sub_14307c7e0(struct class_1463c0050 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v5;
    struct class_1463c0040 *v2;
    uint32_t v4;

    v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v1 = a1->f0x3f0_64;
    v3 = sub_1409cca30(((struct class_146628a10 *)(v2)), ((void *)(v1)));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v2)), 0) != 0) {
            v5 = sub_140551f80(((struct class_146628a10 *)(v2)), ((void *)(v1)));
            if (__builtin_expect(!!((uint8_t)sub_140551fa0((uint32_t)v5) != 0), 1)) {
                return v4;
            }
        }
        v4 = 0;
    }
    return v4;
}

void sub_14307c850(struct class_1463c0050 *a1, struct s_14307c850_1 *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    struct s_14307c850_32 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x530_64;
    if (((uint32_t)v1 & 0x80000001) != 0) {
        v1 = v1 & 0xffffffff7ffffffe;
        a1->f0x530_64 = v1;
    }
    v2 = a1->f0xd0_32;
    if (((uint8_t)(((uint32_t)v1 >> 28) & 1) | ((v2 & 0x1fc0000) != 0x80000)) != 0) {
        v3 = v2;
    } else {
        a1->f0x24c_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1410bb780)(a1, a2, 28);
        v3 = a1->f0xd0_32;
    }
    if (((uint32_t)v3 & 0x1fc0000) != 0x80000) {
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_14307c850_32 *)a1->f0x3f0_64;
    if (v4 != NULL && (v4->f0x3a_8 & 8) != 0) {
        if ((uint8_t)sub_1452fec40(v3, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
            v5 = a2->f0x9c_32;
            if ((uint8_t)sub_1401eaa10(v5) != 0) {
                sub_14187e560(v5);
            }
        }
    }
    if ((a1->f0x536_8 & 0x20) == 0) {
        if ((uint8_t)sub_143068b00(a1, a2, ((struct s_14001cf20_0 *)(sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)))))) != 0) {
            v6 = a1->f0x530_64;
            if ((v6 & 0x20000000000000) == 0) {
                a1->f0x530_64 = v6 | 0x20000000000000;
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14307c970(struct class_1463c0050 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140cdd990(((struct s_1401f16c0_32 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_14307c9a0(struct class_1463c0050 *a1, struct s_14307c9a0_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419be7e0(((struct s_1401f16c0_32 *)(a1)), a2->f0x9c_32) == 0) {
        v1 = a1->f0x518_64;
        if (((uint8_t)v1 & 0x40) != 0) {
            a1->f0x518_64 = v1 & 0xffffffffffffffbf;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        }
    } else {
        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 12);
        ((void (*)(FD_ANYARGS))sub_1414a06b0)(a1, 12);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_14307ca10(struct class_1463c0050 *a1, struct s_14307ca10_1 *a2)
{
    uint32_t v1, v2, v4, v13, v14, v15, v16, v36, v42, v47, v67, v77, v93, v95, v96, v97;
    struct s_14307ca10_32 *v3;
    uint64_t v5, v6, v9, v12, v18, v20, v21, v32, v33, v34, v37, v38, v39, v40, v43, v48, v63, v65, v71,
        v76, v78, v79, v81, v83, v86, v87, v91, v92, v99;
    struct s_14307ca10_33 *v7, *v23, *v50, *v68, *v73, *v74, *v75, *v82, *v88;
    uint16_t v8, v89;
    void *v10, *v17, *v44, *v45, *v46, *v49, *v62, *v64, *v90, *v98;
    struct s_14307ca10_34 *v11;
    struct s_14307ca10_35 *v19, *v26, *v30;
    uint8_t v22, v80;
    struct s_141316530_1 *v24;
    struct s_141316ce0_2 *v25;
    struct s_141315a90_1 *v27;
    struct s_144fa4cb0_1 *v28;
    struct s_14307ca10_36 *v29;
    struct s_145302dc0_1 *v31;
    struct s_14307ca10_38 *v35;
    bool v41;
    struct s_141478580_3 *v51;
    uint128_t v52, v61, v69, v70;
    float v53, v54, v55, v56, v57, v58, v59, v60, v66;
    struct s_14307ca10_39 *v72;
    struct s_144fa4cb0_0 *v84;
    struct s_14307ca10_40 *v85;
    struct s_14307ca10_41 *v94;
    uint8_t local_128[156];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x230_32 = v1;
    a1->f0x228_32 = v1;
    v2 = *(uint32_u *)&g_14a943768;
    if (a1->f0x988_32 != v2) {
        a1->f0x988_32 = v2;
    }
    a1->f0x538_16 = 0;
    sub_141303e40(((struct s_1401f16c0_32 *)(a1)), 0, 1);
    if (a1->f0x1bc_8 == 0) {
        a1->f0x1b8_32 = 0xbf800000;
    }
    a1->f0x1bc_8 = 0;
    v3 = (struct s_14307ca10_32 *)sub_140dcee40(a2, a1->f0x2d8_32);
    if (v3 != NULL) {
        v3->f0x40_32 = 0xbf800000;
    }
    if (a1->f0x3f0_64 == 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    if (a1->f0x1e0_64 == 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    sub_141ff27e0(a1, a2);
    sub_141ff36b0(a1, a2);
    sub_141dbb560(a1, a2->f0x9c_32);
    v5 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
    sub_1411c2fe0(a1, a2, ((struct s_1401f16c0_34 *)(sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))))), v5);
    v6 = a1->f0x518_64;
    if ((int8_t)v6 <= -1) {
        v7 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
        if (v7 == NULL || (v7->f0x3b_8 & 1) == 0) {
            a1->f0x2b8_8 = a1->f0x2b8_8 | 0x40;
        } else {
            a1->f0x2b8_8 = a1->f0x2b8_8 & 0xbf;
            a1->f0x518_64 = v6 & 0xffffffffffffff7f;
        }
    }
    v8 = a1->f0x140_16;
    if (v8 == 0) {
        v9 = v8;
    } else {
        v10 = (void *)a1->f0x138_64;
        v11 = ((struct s_14307ca10_34 *)(*(ptr_u *)&g_14ab83d70));
        v9 = (uint32_t)v8 << 2;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(((char *)(v10)) + v12);
            if (v13 == 0x1ffff) goto continue_b20;
            v14 = v13 & 0x1ffff;
            v15 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v13 ^ v15) > 0x1ffff) goto continue_b20;
            v16 = v11->f0x30_32;
            if ((v15 & v16) != v16) goto continue_b20;
            v17 = (void *)v11->f0x0_64;
            if (v17 != NULL) {
                ((struct class_1463c0040 *)(a1->f0x1e0_64))->sub_141ff2980(a2->f0x9c_32, ((struct s_1408a6810_49 *)(((char *)(v17)) + v14 * v11->f0x8_32)));
            }
        continue_b20:
            v12 = v12 + 4;
        } while (v9 != v12);
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v18 = sub_14133e060(a2);
        a1->f0x2ba_8 = (a1->f0x2ba_8 & 0xbf) | ((uint8_t)v18 << 6);
        sub_143074590(a1, ((struct s_14005bce0_43 *)(a1->f0x3f0_64)));
    } else {
        v19 = (struct s_14307ca10_35 *)a1->f0x650_64;
        if (v19 != NULL) {
            v20 = a1->f0x518_64;
            if (v19->f0x8_64 == 0) {
                v21 = v20 & 0xfffffffffd7fffff;
                if (((uint32_t)v20 & 0x2800000) == 0) {
                    v20 = v21;
                } else {
                    a1->f0x518_64 = v21;
                    v20 = v21;
                }
            }
            v22 = ((uint32_t)v20 & 0x2800000) != 0;
            if (!((v20 >> 25) & 1)) {
                v23 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
                if (v23 != NULL && (v23->f0x3b_8 & 4) != 0) {
                    v24 = (struct s_141316530_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                    if (v24 != NULL) {
                        v25 = (struct s_141316ce0_2 *)sub_141316530(a2, v24, 0);
                        v26 = (struct s_14307ca10_35 *)a1->f0x650_64;
                        v27 = (struct s_141315a90_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                        sub_1424bddf0(((struct s_1424bd790_0 *)(v26)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v25, v27);
                        v20 = a1->f0x518_64;
                        v22 = 1;
                        if (!((v20 >> 25) & 1)) {
                            v20 = v20 | 0x2000000;
                            a1->f0x518_64 = v20;
                        }
                    }
                }
            }
            if (!((v20 >> 23) & 1)) {
                v28 = (struct s_144fa4cb0_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                if (v28 != NULL) {
                    v29 = (struct s_14307ca10_36 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v28, 0);
                    if (v29 != NULL && (v29->f0xa2_8 & 8) != 0) {
                        v30 = (struct s_14307ca10_35 *)a1->f0x650_64;
                        v31 = (struct s_145302dc0_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                        sub_1424be110(((struct s_1424bd790_0 *)(v30)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v31);
                        v32 = a1->f0x518_64;
                        if ((v32 >> 23) & 1) {
                            sub_1424be290(((struct s_1424bd790_0 *)(a1->f0x650_64)));
                            goto L_b43;
                        }
                        a1->f0x518_64 = v32 | 0x800000;
                        sub_1424be290(((struct s_1424bd790_0 *)(a1->f0x650_64)));
                        goto L_b43;
                    }
                    v33 = a1->f0x518_64;
                    if (!((v33 >> 23) & 1)) {
                        a1->f0x518_64 = v33 | 0x800000;
                    }
                }
            }
            if (v22 == 0) {
                sub_1424bd950(((struct s_1424bd790_0 *)(a1->f0x650_64)));
            } else {
                sub_1424be290(((struct s_1424bd790_0 *)(a1->f0x650_64)));
            }
        }
    L_b43:
        v34 = sub_14133e060(a2);
        a1->f0x2ba_8 = (a1->f0x2ba_8 & 0xbf) | ((uint8_t)v34 << 6);
        sub_143074590(a1, ((struct s_14005bce0_43 *)(a1->f0x3f0_64)));
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0 && (*(uint8_t *)(a1->f0x3f0_64 + 57) & 1) != 0) {
            a1->f0x424_32 = 0;
            if ((*(uint8_t *)(a1->f0x1e0_64 + 1446) & 1) != 0) {
                if (sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 114) != 0) {
                    sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
                    *(uint32_u *)&local_128[152] = 6;
                    sub_141187220(((struct s_140e5e5d0_1 *)(local_128)), a2->f0x9c_32);
                }
            }
        }
    }
    v35 = ((struct s_14307ca10_38 *)(*(ptr_u *)&g_14ab56668));
    v36 = a1->f0x550_32;
    v37 = v35->f0x20_64;
    for (;;) {
        if ((uint32_t)v37 == 0x1fffe) break;
        v38 = (uint64_t)(uint32_t)v37 << 2;
        v39 = (*(uint32_u *)(v35->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
        v40 = atomic_cas64((uint64_t)&v35->f0x20_64, v37, v39);
        v41 = v37 == v40;
        if (v37 == v40) {
            v42 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
            v43 = v35->f0x28_64 + v38;
            *(uint32_u *)v43 = *(uint32_u *)v43 | v35->f0x30_32;
            v44 = (void *)v35->f0x0_64;
            if (v44 == NULL) break;
            v45 = ((char *)(v44)) + v35->f0x8_32 * (uint32_t)v37;
            if (v35->f0x18_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(v35)), v45);
            }
            ((struct class_1463c04f0 *)((struct class_1463c04f0 *)v45))->ctor(a1->f0x3f0_64, a1->f0x424_32, *(uint32_u *)(a1->f0x1e0_64 + 144), 0, v36 == 2);
            v46 = ((char *)(v45)) + 720;
            *(uint8_t *)v46 = (*(uint8_t *)v46 & 0xfe) | ((*(uint8_t *)(a1->f0x1e0_64 + 1446) >> 2) & 1);
            v47 = a1->f0x32c_32;
            if (v47 != 0) {
                *(uint32_u *)(((char *)(v45)) + 644) = v47;
            }
            v48 = a1->f0x518_64;
            if ((int16_t)v48 < 0 || (a1->f0x533_8 & 1) != 0) {
                v49 = ((char *)(v45)) + 722;
                *(uint8_t *)v49 = *(uint8_t *)v49 | 0x30;
                v48 = a1->f0x518_64;
            }
            v50 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            v51 = (struct s_141478580_3 *)sub_140fcd130(((void *)(a1->f0x1e0_64)));
            if ((int8_t)v48 < 0) {
                v52 = sub_1424bce40(v50->f0x1a8_32, ((struct s_140001440_32 *)(v51)));
            } else {
                v52 = sub_141478580(v50->f0x1a0_32, v50->f0x1a4_32, a2->f0x9c_32, v51);
            }
            if ((v48 >> 44) & 1) {
                if ((uint8_t)sub_140e826c0(((struct s_1401f16c0_32 *)(a1))) != 0) {
                    v52 = 0x41200000;
                }
            }
            v53 = a1->f0x5bc_f32;
            if (v53 > 1.0f) {
                a1->f0x5bc_32 = 0xbf800000;
                v52 = (uint128_t)as_u32(v53);
            }
            if ((a1->f0x503_8 & 2) != 0) {
                v54 = *(float_u *)&g_146dd88f0;
                v55 = *(float_u *)&g_146dd88f4;
                v56 = *(float_u *)&g_146dd88f8;
                v57 = *(float_u *)&g_146dd88fc;
                v58 = *(float_u *)&g_146dd8900;
                v59 = *(float_u *)&g_146dd8904;
                v60 = *(float_u *)&g_146dd8908;
                if (*(uint32_u *)&g_14ab778b0 == 0) {
                    v61 = (uint128_t)as_u32(f32_min_x86(v60, f32_min_x86(v59, f32_min_x86(v58, f32_min_x86(v57, f32_min_x86(v56, f32_min_x86(v55, v54)))))));
                } else {
                    v61 = (uint128_t)as_u32(f32_max_x86(v60, f32_max_x86(v59, f32_max_x86(v58, f32_max_x86(v57, f32_max_x86(v56, f32_max_x86(v55, v54)))))));
                }
                v52 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) != 0.0f), 0, 32), v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) != 1.0f), 0, 32), insert128(v52, as_u32(as_f32((uint32_t)v52) / as_f32((uint32_t)v61)), 0, 32), v52), v52);
            }
            sub_141ff1da0(((struct s_140a60400_0 *)(v45)), v52);
            if ((a1->f0x51b_8 & 0x10) != 0) {
                v62 = ((char *)(v45)) + 721;
                *(uint8_t *)v62 = *(uint8_t *)v62 | 0x10;
                v63 = a1->f0x518_64;
                if ((v63 >> 28) & 1) {
                    a1->f0x518_64 = v63 & 0xffffffffefffffff;
                }
            }
            if ((a1->f0x535_8 & 4) != 0) {
                v64 = ((char *)(v45)) + 722;
                *(uint8_t *)v64 = *(uint8_t *)v64 | 8;
                v65 = a1->f0x530_64;
                if ((v65 & 0x40000000000) != 0) {
                    a1->f0x530_64 = v65 & 0xfffffbffffffffff;
                }
            }
            v66 = a1->f0x5dc_f32;
            if (v66 > 0.0f) {
                *(float_u *)(((char *)(v45)) + 716) = f32_min_x86(1.0f, v66);
                a1->f0x5dc_32 = 0xbf800000;
            }
            if ((*(uint8_t *)(a1->f0x3f0_64 + 59) & 1) == 0) {
                sub_1416445c0(a2->f0x30_8, a2->f0x9c_32);
            }
            v67 = a2->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v67) != 0) {
                v68 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
                if (v68 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1424bce70)(v68, v67,   &v69);
                    if (as_f32((uint32_t)v69) > 0.0f) {
                        ((void (*)(FD_ANYARGS))sub_1424bce70)(a1->f0x3f0_64, a2->f0x9c_32,   &v70);
                        *(uint32_u *)(((char *)(v45)) + 716) = ~insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v70))), 0, 32);
                    }
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v45)), 0);
            v71 = a1->f0x518_64;
            if ((v71 >> 36) & 1) {
                v72 = (struct s_14307ca10_39 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                if (v72 != NULL) {
                    if (sub_1450da490(v72->f0x9c_32) != 0) {
                        a1->f0x518_64 = v71 & 0xffffffefffffffff;
                        sub_141ff26d0(a1, a2);
                    }
                }
            } else {
                sub_141ff26d0(a1, a2);
            }
            sub_1414a0280(a1);
            sub_14307f710(a1, *(uint32_u *)(a1->f0x3f0_64 + 8), 0);
            v73 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            if ((v73->f0x39_8 & 8) != 0) {
                sub_14114e4e0(a1, 0, 0);
                v73 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            }
            if ((a1->f0x519_8 & 8) != 0) {
                if ((v73->f0x3b_8 & 1) != 0) {
                    a1->f0x264_32 = 0;
                } else {
                    a1->f0x264_32 = v73->f0x8_32;
                }
            } else {
                a1->f0x264_32 = 0;
                if (v73 == NULL) goto L_14307d23d;
            }
            if ((v73->f0x3a_8 & 0x10) != 0) {
                sub_141ff2620(((struct s_1401f16c0_32 *)(a1)));
            }
        L_14307d23d:
            sub_1409cc560(a1, 1);
            v74 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            if (v74 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v74, 1))(v74, 0xb0220d24)   != 0 && *(uint32_u *)(a1->f0x3f0_64 + 656) == 5) {
                    a1->f0x260_32 = 0;
                }
            }
            sub_141ff38e0(a1);
            sub_14179e500(a1);
            sub_14114e320(a1, a2);
            v75 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            if (v75 != NULL) {
                if (v75->f0x1d0_32 != 0) {
                    v76 = sub_144dd79f0(a2->f0x9c_32);
                    if (v76 != 0) {
                        sub_14354c0a0(((struct s_14003d080_35 *)(v76 + 4672)));
                        v75 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
                        if (v75 == NULL) goto L_b113;
                    }
                }
                v77 = v75->f0x38_32;
                if ((v77 >> 24) & 1) {
                    *(uint128_u *)&local_128[16] = 0;
                    *(uint32_u *)&local_128[32] = 0;
                    *(uint32_u *)&local_128[28] = a1->f0x770_32;
                    *(uint32_u *)&local_128[16] = (uint32_t)sub_140a09c10(((struct s_1401f16c0_32 *)(a1)));
                    *(uint64_u *)&local_128[8] = a1->f0x3f0_64;
                    *(uint64_u *)local_128 = sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16);
                    *(uint64_u *)&local_128[36] = a1->f0x604_64;
                    sub_1416b7400(a2, ((struct s_1416b7410_2 *)(local_128)));
                } else if ((v77 >> 20) & 1) {
                    *(uint128_u *)&local_128[16] = 0;
                    *(uint64_u *)&local_128[36] = 0xffffffff;
                    *(uint32_u *)&local_128[32] = a1->f0x774_32;
                    *(uint32_u *)&local_128[16] = (uint32_t)sub_140a09c10(((struct s_1401f16c0_32 *)(a1)));
                    *(uint64_u *)&local_128[8] = a1->f0x3f0_64;
                    *(uint64_u *)local_128 = sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16);
                    sub_141f7d940(a2, ((struct s_1416b7410_2 *)(local_128)));
                }
            }
        L_b113:
            v78 = sub_140300360(((struct s_1401f16c0_32 *)(a1)));
            v79 = a1->f0x530_64;
            v80 = (((uint8_t)v79 & 0x20) == 0) & (uint8_t)v78;
            v81 = v80 == 0 ? v79 : v79 | 0x20;
            if ((~v80 & ((int8_t)v81 > -1)) == 0) {
                a1->f0x530_64 = v81 & 0xffffffffffffff7f;
            }
            v82 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            if (v82 != NULL && (v82->f0x2c_8 & 0x20) != 0) {
                a1->f0x530_64 = v81 | 0x80;
            }
            sub_143084830(a1, a2);
            v83 = a1->f0x530_64;
            if ((v83 >> 29) & 1) {
                a1->f0x530_64 = v83 & 0xffffffffdfffffff;
            }
            v84 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
            v85 = (struct s_14307ca10_40 *)sub_144fa4cb0(v84, ((struct s_1400016d0_33 *)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16))), 0);
            if (v85 != NULL && (v85->f0xa6_8 & 2) != 0) {
                v86 = a1->f0x530_64;
                if (!((v86 >> 29) & 1)) {
                    a1->f0x530_64 = v86 | 0x20000000;
                }
            }
            if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0) != 0) {
                sub_14307f950(a1, a2, 1);
                sub_14307faf0(a1, a2->f0x9c_32, 1);
            }
            v87 = sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
            if ((uint8_t)sub_140551fa0((uint32_t)v87) != 0) {
                sub_143076a40(a1, a2->f0x9c_32, 1);
            }
            v88 = (struct s_14307ca10_33 *)a1->f0x3f0_64;
            if (v88 != NULL && (int32_t)v88->f0x40_32 <= -1) {
                v89 = a1->f0x140_16;
                if (v89 != 0) {
                    v90 = (void *)a1->f0x138_64;
                    v91 = (uint32_t)v89 << 2;
                    v92 = 0;
                    do {
                        v93 = *(uint32_u *)(((char *)(v90)) + v92);
                        if (v93 == 0x1ffff) goto continue_b137;
                        v94 = ((struct s_14307ca10_41 *)(*(ptr_u *)&g_14ab83d70));
                        v95 = v93 & 0x1ffff;
                        v96 = *(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2));
                        if ((v93 ^ v96) > 0x1ffff) goto continue_b137;
                        v97 = v94->f0x30_32;
                        if ((v96 & v97) != v97) goto continue_b137;
                        v98 = (void *)v94->f0x0_64;
                        if (v98 != NULL) {
                            sub_143076d80(((struct s_1402a8140_32 *)(((char *)(v98)) + v95 * v94->f0x8_32)));
                        }
                    continue_b137:
                        v92 = v92 + 4;
                    } while (v91 != v92);
                }
            }
            v99 = a1->f0x530_64;
            if ((v99 >> 47) & 1) {
                a1->f0x530_64 = v99 & 0xffff7fffffffffff;
                v4 = 0;
            } else {
                v4 = 0;
            }
            sub_144ecf9b0();
            return v4;
        }
        v37 = v41 ? v37 : v40;
    }
    __trap("bp");
}

int32_t sub_14307d5f0(struct class_1463c0050 *a1, struct s_14307d5f0_1 *a2)
{
    struct s_14307d5f0_32 *r14;
    int8_t v1, v2, v80, v98, v103, v105, v106, v109, v113, v151, v152, v153, v156, v160, v161;
    struct s_14307d5f0_33 *v3;
    uint32_t v4, v5, v13, v18, v25, v30, v36, v41, v47, v52, v57, v60, v79, v107, v108, v111, v119, v120,
        v121, v122, v125, v126, v128, v129, v130, v139, v148, v158, v163, v167;
    uint64_t v6, v7, v9, v11, v15, v17, v19, v21, v22, v26, v28, v33, v37, v39, v43, v44, v48, v50, v54,
        v61, v66, v68, v71, v72, v74, v75, v82, v83, v85, v90, v92, v93, v95, v97, v99, v100, v102, v104,
        v110, v117, v118, v135, v137, v147, v149, v150, v155, v162, v165, v166;
    uint32_t v8, v12, v14, v62, v65, v67, v70;
    struct s_14307d5f0_34 *v10;
    struct s_14307d5f0_36 *v16;
    struct s_14307d5f0_32 *v20, *v32, *v55, *v56, *v63, *v159, *v164;
    uint16_t v23, v34, v45, v76, v84, v87, v112, v132, v154;
    struct s_14307d5f0_37 *v24, *v27;
    void *v29, *v40, *v51, *v77, *v86, *v88, *v114, *v123, *v124, *v138;
    struct s_14307d5f0_38 *v31, *v42, *v53;
    struct s_14307d5f0_39 *v35, *v38;
    struct s_14307d5f0_40 *v46, *v49;
    bool v58, v101;
    struct class_1463c0040 *v59, *v89;
    uint128_t v64, v73, v131, v133, v140, v141, v143, v144, v145;
    struct s_14307d5f0_43 *v69;
    struct s_14307d5f0_35 *v78;
    struct s_14307d5f0_41 *v81;
    struct s_14307d5f0_42 *v91;
    struct s_14059ed10_0 *v94;
    struct s_141ca3990_1 *v96;
    struct s_14307d5f0_45 *v115;
    struct s_14307d5f0_46 *v116;
    struct s_14307d5f0_47 *v127;
    struct s_14307d5f0_48 *v134, *v136;
    struct s_141ca3990_1 *v142;
    float v146;
    struct s_14307d5f0_44 *v157;
    uint8_t local_188[54];
    uint8_t local_152;
    uint8_t local_151;
    uint8_t local_150;
    uint8_t local_14f;
    uint8_t local_14e;
    uint8_t local_14d[5];
    uint8_t local_148[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x2bb_8;
    v2 = v1;
    if ((v1 & 0x20) != 0) {
        if (__builtin_expect(!!(a1->f0xd4_f32 > 0.0f), 1)) {
            v3 = (struct s_14307d5f0_33 *)sub_14531ddb0(a2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x5a8_8 = v3->f0x5a8_8 | 0x20;
                v2 = a1->f0x2bb_8;
            }
            a1->f0x2bb_8 = v2 & 0xdf;
        }
    }
    if ((uint8_t)sub_14307fe70(a1, a2) != 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((a1->f0x519_8 & 0x10) != 0) {
        v5 = a1->f0x77c_32;
        r14 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
        if ((uint8_t)sub_14149f0f0(a2, ((struct s_1400016d0_33 *)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16))), r14, v5, ((uint64_t)(a1))) != 0) {
            if ((int8_t)a1->f0x51b_8 >= 0) {
                if ((uint8_t)sub_14306b660(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b14;
            }
            v6 = a1->f0x530_64;
            if (!((v6 >> 9) & 1)) {
                a1->f0x530_64 = v6 | 0x200;
            }
            v7 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
L_b14:
    v8 = a1->f0x68_32;
    if (__builtin_expect(!!(v8 < 1), 0)) {
        v9 = __clobbered_rdx;
        v10 = NULL;
    } else {
        v11 = (int64_t)v8 + 1;
        v12 = 0;
        do {
            v9 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v12 << 3) + 64) = v9;
                v12 = v12 + 1;
            }
            v11 = v11 - 1;
        } while (v11 > 1);
        if (v12 == 0) {
            v10 = NULL;
        } else {
            for (;;) {
                v10 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_188 + ((int64_t)v12 << 3) + 56)));
                v13 = v10->f0xd0_32 & 0x7ff;
                if (v13 == 355) {
                    v9 = v13;
                    break;
                }
                v14 = v10->f0x68_32;
                v12 = v12 - 1;
                if (v14 < 1) {
                    v9 = v14;
                    goto continue_b27;
                }
                v9 = (int64_t)v14 + 1;
                do {
                    v15 = *(uint64_u *)(((char *)((void *)v10)) + (v9 << 3) + 16);
                    if (v15 != 0) {
                        *(uint64_u *)(local_188 + ((int64_t)v12 << 3) + 64) = v15;
                        v12 = v12 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b27:
                if (v12 == 0) {
                    v10 = NULL;
                    break;
                }
            }
        }
    }
    if ((int8_t)a1->f0x519_8 < 0) {
        sub_145854e10(a1);
        if ((int8_t)a1->f0x519_8 < 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        sub_145d28ea0(a1, 1);
        v16 = (struct s_14307d5f0_36 *)sub_145d26630(a2, 2);
        if (v16 != NULL) {
            v17 = v16->f0x158_64;
            v18 = v16->f0x3a4_32;
            if (sub_141778ed0(v17, v18) != 0) {
                v19 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
                if (v19 == ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(sub_141778ed0(v17, v18))), 0)))) {
                    sub_142f81280(v16, 16, -1.0f);
                }
            }
        }
        v20 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
        if (v20 != NULL && (v20->f0x3f_8 & 0x20) != 0) {
            v21 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
            v22 = ((uint64_t)(sub_1424b8380(a2, ((void *)(v20->f0x88_64)), v20->f0x90_16, v21)));
            if (v22 != 0) {
                v23 = *(uint16_u *)&g_14ab72ec0;
                if (v23 != 0) {
                    v24 = ((struct s_14307d5f0_37 *)(*(ptr_u *)&g_14ab72eb8));
                    v25 = *(uint32_u *)v22;
                    v26 = v23;
                    v27 = v24;
                    do {
                        v28 = v26 >> 1;
                        v29 = ((char *)((void *)v27)) + (v28 << 4);
                        v30 = *(uint32_u *)v29;
                        v26 = v30 >= v25 ? v28 : ~v28 + v26;
                        v27 = (struct s_14307d5f0_37 *)(v30 < v25 ? (uint64_t)v29 + 16 : (uint64_t)v27);
                    } while ((int64_t)v26 > 0);
                    if ((uint64_t)v27 != (uint64_t)v24 + ((uint32_t)v23 << 4) && v27->f0x0_32 == v25) {
                        v31 = (struct s_14307d5f0_38 *)v27->f0x8_64;
                        if (v31 != NULL && (v31->f0x3b_8 & 1) != 0) {
                            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), ((struct s_1401f16c0_34 *)(v31)), 1, 0);
                            goto L_b85;
                        }
                    }
                }
            }
            v32 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
            v33 = ((uint64_t)(sub_141f7c8f0(a2, ((void *)(v32->f0x78_64)), v32->f0x80_16)));
            if (v33 != 0) {
                v34 = *(uint16_u *)&g_14ab72ec0;
                if (v34 != 0) {
                    v35 = ((struct s_14307d5f0_39 *)(*(ptr_u *)&g_14ab72eb8));
                    v36 = *(uint32_u *)v33;
                    v37 = v34;
                    v38 = v35;
                    do {
                        v39 = v37 >> 1;
                        v40 = ((char *)((void *)v38)) + (v39 << 4);
                        v41 = *(uint32_u *)v40;
                        v37 = v41 >= v36 ? v39 : ~v39 + v37;
                        v38 = (struct s_14307d5f0_39 *)(v41 < v36 ? (uint64_t)v40 + 16 : (uint64_t)v38);
                    } while ((int64_t)v37 > 0);
                    if ((uint64_t)v38 != (uint64_t)v35 + ((uint32_t)v34 << 4) && v38->f0x0_32 == v36) {
                        v42 = (struct s_14307d5f0_38 *)v38->f0x8_64;
                        if (v42 != NULL) {
                            if ((v42->f0x3b_8 & 1) != 0) {
                                sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), ((struct s_1401f16c0_34 *)(v42)), 1, 0);
                            } else {
                                v43 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
                                v44 = ((uint64_t)(sub_1424b8380(a2, ((void *)(v42->f0x88_64)), v42->f0x90_16, v43)));
                                if (v44 != 0) {
                                    v45 = *(uint16_u *)&g_14ab72ec0;
                                    if (v45 != 0) {
                                        v46 = ((struct s_14307d5f0_40 *)(*(ptr_u *)&g_14ab72eb8));
                                        v47 = *(uint32_u *)v44;
                                        v48 = v45;
                                        v49 = v46;
                                        do {
                                            v50 = v48 >> 1;
                                            v51 = ((char *)((void *)v49)) + (v50 << 4);
                                            v52 = *(uint32_u *)v51;
                                            v48 = v52 >= v47 ? v50 : ~v50 + v48;
                                            v49 = (struct s_14307d5f0_40 *)(v52 < v47 ? (uint64_t)v51 + 16 : (uint64_t)v49);
                                        } while ((int64_t)v48 > 0);
                                        if ((uint64_t)v49 != (uint64_t)v46 + ((uint32_t)v45 << 4) && v49->f0x0_32 == v47) {
                                            v53 = (struct s_14307d5f0_38 *)v49->f0x8_64;
                                            if (v53 != NULL && (v53->f0x3b_8 & 1) != 0) {
                                                sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), ((struct s_1401f16c0_34 *)(v53)), 1, 0);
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
    L_b85:
        a1->f0xca_8 = a1->f0xca_8 | 0x12;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        v54 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v54);
        v4 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x533_8 & 1) != 0), 0)) {
            if (v10 != NULL) {
                if (((uint32_t)v10->f0xd2_16 & 0x1f8) == 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if ((uint8_t)sub_145d28f00(v10) == 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v55 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
            if (v55 == NULL || (v55->f0x3b_8 & 1) == 0) {
                sub_1413948f0(a1, 1);
                v56 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
                if (v56 != NULL) {
                    v57 = ((uint64_t)r14 & 0xffffffffffffff00) | ((v56->f0x3f_8 & 0x20) >> 5);
                } else {
                    v57 = 0;
                }
            } else {
                v57 = 0;
            }
            sub_1411e2390(((void *)(a1->f0x138_64)), a1->f0x140_16, a2->f0x9c_32);
            sub_145d28ea0(a1, 0);
            v9 = __clobbered_rdx;
        } else {
            v57 = 0;
        }
        v58 = v10 == NULL;
        if (__builtin_expect(!!(!v58), 1)) {
            if ((uint8_t)sub_1412eb0d0(((struct class_14651fb48 *)(((char *)((void *)v10)) + 272)), (v9 & 0xffffffffffffff00) | 1) == 0 && ((uint32_t)v10->f0xd2_16 & 0x1f8) == 0) {
                if (2.0f > v10->f0xd8_f32) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
        }
        if (a1->f0x1e0_64 != 0) {
            if ((uint8_t)sub_14307ffb0(a1) != 0) {
                a1->f0xb08_32 = *(uint32_u *)&g_14abbef40;
                v59 = (struct class_1463c0040 *)a1->f0x1e0_64;
                v60 = v59->f0x670_32;
                v61 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
                v62 = (uint32_t)sub_1411c2fe0(a1, a2, ((struct s_1401f16c0_34 *)(sub_145440e00(((struct class_146628a10 *)(v59)), ((void *)(a1->f0x3f0_64))))), v61);
                if (v62 >= 0 && (uint32_t)v62 != v60) {
                    v63 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
                    if (v63 == NULL) {
                        v64 = 0x3e800000;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_141ca3910)(v63, a2, sub_140fcd130(((void *)(a1->f0x1e0_64))),   &v64);
                    }
                    a1->f0x424_32 = v64;
                    v65 = a1->f0x68_32;
                    if (v65 >= 1) {
                        v66 = (int64_t)v65 + 1;
                        v67 = 0;
                        do {
                            v68 = *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3) + 16);
                            if (v68 != 0) {
                                *(uint64_u *)(local_188 + ((int64_t)v67 << 3) + 64) = v68;
                                v67 = v67 + 1;
                            }
                            v66 = v66 - 1;
                        } while (v66 > 1);
                        if (v67 != 0) {
                            for (;;) {
                                v69 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_188 + ((int64_t)v67 << 3) + 56)));
                                if ((v69->f0xd0_32 & 0x7ff) == 355) break;
                                v70 = v69->f0x68_32;
                                v67 = v67 - 1;
                                if (v70 < 1) goto continue_b129;
                                v71 = (int64_t)v70 + 1;
                                do {
                                    v72 = *(uint64_u *)(((char *)((void *)v69)) + (v71 << 3) + 16);
                                    if (v72 != 0) {
                                        *(uint64_u *)(local_188 + ((int64_t)v67 << 3) + 64) = v72;
                                        v67 = v67 + 1;
                                    }
                                    v71 = v71 - 1;
                                } while (v71 > 1);
                            continue_b129:
                                if (v67 == 0) goto L_b154;
                            }
                            ((struct s_14151ff40_16 * (*)(FD_ANYARGS))sub_14151ff40)(v69, 255,   &v73);
                            sub_143080140(((struct s_1401f16c0_32 *)(a1)), v73);
                        }
                    }
                L_b154:
                    v74 = a1->f0x530_64;
                    if (!((v74 >> 47) & 1)) {
                        a1->f0x530_64 = v74 | 0x800000000000;
                    }
                    a1->f0xca_8 = a1->f0xca_8 | 0x12;
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
        }
        v75 = a1->f0x518_64;
        if ((v75 >> 36) & 1) {
            v76 = a1->f0x140_16;
            v77 = (void *)a1->f0x138_64;
            v78 = (struct s_14307d5f0_35 *)sub_140e14650(v77, v76);
            if (v78 != NULL) {
                v79 = v78->f0xc_32;
                if (v79 == 0) {
                    v80 = 1;
                } else {
                    v80 = (uint32_t)sub_144dc06c0(v79) > 1000;
                }
                v81 = (struct s_14307d5f0_41 *)sub_140a09cc0(v77, v76);
                if (v81 == NULL) {
                    v82 = 0;
                } else {
                    v82 = ((uint64_t)(sub_1450da490(v81->f0x9c_32)));
                }
                if ((~v80 & (v82 == 0)) != 0) goto L_b92;
            }
            a1->f0x518_64 = v75 & 0xffffffefffffffff;
            sub_141ff26d0(a1, a2);
        }
    L_b92:
        sub_14306bae0(a1);
        v83 = sub_1408c6c60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v84 = a1->f0x140_16;
        v85 = sub_1405514e0(v84);
        if ((uint8_t)v83 == 0) {
            if ((uint8_t)v85 == 0) {
                a1->f0x2b9_8 = a1->f0x2b9_8 | 4;
                sub_1418d8dd0(((struct s_1401f16c0_32 *)(a1)), a2);
            } else if ((a1->f0x519_8 & 0x10) == 0) {
                v86 = (void *)a1->f0x138_64;
                if ((uint8_t)sub_140f40b50(((struct s_1401f16c0_32 *)(a1)), ((struct s_140551590_0 *)(sub_140e14650(v86, v84)))) != 0) {
                    sub_1411e2390(v86, v84, a2->f0x9c_32);
                }
            }
        } else if ((uint8_t)v85 != 0) {
            sub_141a31170(((void *)(a1->f0x138_64)), v84, 0);
        }
        if ((a1->f0x2b9_8 & 2) != 0) {
            if ((uint8_t)sub_140f40b90(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b104;
        }
        if ((uint8_t)sub_1405514e0(a1->f0x140_16) != 0) {
            sub_141325e20(a1);
        }
    L_b104:
        v87 = a1->f0x140_16;
        v88 = (void *)a1->f0x138_64;
        if ((uint8_t)sub_143071340(v88, v87) != 0 || (a1->f0x2b8_8 & 2) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 1);
            sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        v89 = (struct class_1463c0040 *)a1->f0x1e0_64;
        v90 = a1->f0x3f0_64;
        *(uint32_u *)&local_14d[1] = (uint32_t)a1->f0xca_16 & 1;
        v91 = (struct s_14307d5f0_42 *)sub_145440e00(((struct class_146628a10 *)(v89)), ((void *)(v90)));
        if (v91 != NULL) {
            if ((uint8_t)sub_141ff28a0(((struct s_1401f16c0_32 *)(a1)), v91->f0x48_32, 0) != 0) {
                v92 = ((uint64_t)(sub_140a09cc0(v88, v87)));
                if ((uint8_t)sub_1430716e0(a2, v91, v89, a1, v92) == 0) {
                    v93 = sub_144da28f0(a2->f0x9c_32);
                    if (v10 != NULL || *(uint16_u *)&local_14d[1] != 0 || (uint8_t)v93 == 0) goto L_b136;
                    v94 = (struct s_14059ed10_0 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
                    if (v94 == NULL) goto L_b136;
                    if ((uint8_t)sub_14059ed10(v94) != 0) goto L_b136;
                }
                v95 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v95);
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
    L_b136:
        v96 = (struct s_141ca3990_1 *)a1->f0x408_64;
        if (v96 == NULL) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                sub_14306af90(((struct s_1401f16c0_32 *)(a1)), 0);
                sub_140cdd990(((struct s_1401f16c0_32 *)(a1)), 0);
            } else {
                sub_143080170(a1);
                sub_143080a80(a1, a2, ((struct s_14005bce0_43 *)(a1->f0x3f0_64)));
                sub_143080af0(a1, a2->f0x9c_32);
            }
            if ((a1->f0xc8_8 & 4) == 0) {
                sub_1409cc560(a1, 0);
            }
            sub_1411c4640(a1, a2);
            sub_141ff29f0(a1);
            v97 = sub_1430741a0(a1, a2, 0);
            v98 = v97;
            local_152 = 0;
            local_150 = 0;
            if (__builtin_expect(!!((uint8_t)v97 == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_141ca34d0(a1) != 0), 0)) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            *(uint8_t *)local_14d = 0;
            local_14e = 0;
            v99 = sub_143075160(((struct s_1401f16c0_32 *)(a1)), local_14d, &local_14e);
            v100 = a1->f0x518_64;
            v101 = (uint32_t)v99 != 0;
            if ((uint8_t)v101 != (uint8_t)(((uint32_t)v100 >> 11) & 1)) {
                a1->f0x518_64 = ((uint32_t)v101 << 11) | (v100 & 0xfffffffffffff7ff);
            }
            v102 = a1->f0x530_64;
            v103 = local_14e;
            if ((uint8_t)(((uint32_t)v102 & 4) >> 2) != v103) {
                a1->f0x530_64 = (v102 & 0xfffffffffffffffb) + ((uint64_t)v103 << 2);
            }
            v104 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
            if ((uint32_t)v99 == 0) {
                if (__builtin_expect(!!((((uint8_t)v104 ^ 1) | !((v100 >> 11) & 1)) != 0), 0)) {
                    v105 = 0;
                    v106 = 0;
                } else {
                    v107 = a1->f0x260_32;
                    if (v107 != 0) {
                        sub_1418fe730(((struct s_1401f16c0_32 *)(a1)), v107);
                        a1->f0x260_32 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                        goto L_b162;
                    }
                    v105 = 0;
                    v106 = 0;
                }
            } else {
                sub_1414a0280(a1);
                v108 = (uint32_t)sub_143075a30(a1, *(uint8_t *)local_14d, v57);
                if (v108 > 3) {
                    v105 = 0;
                    v106 = 0;
                    sub_140d34850(a1);
                    goto L_b168;
                }
                switch ((uint64_t)v108) {
                case 0:
                    v105 = 1;
                    v106 = 0;
                    break;
                case 1:
                    v106 = 1;
                    if ((uint8_t)v104 != 0) {
                        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
                            v105 = 0;
                            sub_140d34850(a1);
                            goto L_b168;
                        }
                        a1->f0x260_32 = *(uint32_u *)(a1->f0x3f0_64 + 8);
                    }
                    v105 = 0;
                    sub_140d34850(a1);
                    goto L_b168;
                case 2:
                    v98 = 1;
                    v105 = 0;
                    v106 = 0;
                    break;
                case 3:
                    if ((uint8_t)v104 != 0) {
                        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
                            a1->f0x260_32 = *(uint32_u *)(a1->f0x3f0_64 + 8);
                        }
                    }
                    if ((uint8_t)sub_140d34850(a1) != 0) {
                        if ((uint8_t)sub_143080d70(a1, a2) != 0) {
                            v4 = 0;
                            sub_144ecf9b0();
                            return v4;
                        }
                    }
                    v105 = 0;
                    v106 = 0;
                    goto L_b168;
                default:
                    __unreachable();
                }
            }
            sub_140d34850(a1);
        L_b168:
            if ((uint8_t)sub_143080e50(a1, a2) != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            if (v98 == 0) {
                *(uint8_t *)local_148 = 0;
                local_151 = 0;
                if ((uint8_t)sub_143081230(a1, a2, local_148, &local_151) != 0) {
                    v109 = 1;
                } else if (*(uint8_t *)local_148 != 1) {
                    sub_1430813f0(a1, a2, &local_151);
                    v109 = 1;
                } else {
                    local_152 = 1;
                    v109 = 0;
                }
                sub_143081600(a1, a2->f0x9c_32);
                local_14f = 0;
                v110 = sub_141d83870(((struct s_1401f16c0_32 *)(a1)), a2, ((struct s_1401f16c0_34 *)(a1->f0x3f0_64)), a1->f0x568_32, ((uint64_t)(&local_14f)));
                if (v109 != 0 && (uint8_t)v110 != 0) {
                    v111 = a1->f0x568_32;
                    if (v111 != a1->f0x550_32) {
                        a1->f0x550_32 = v111;
                    }
                    a1->f0x424_32 = 0x3e800000;
                    sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), ((struct s_1401f16c0_34 *)(a1->f0x3f0_64)), 1, 1);
                    v112 = a1->f0x140_16;
                    v113 = local_151;
                    if (v112 != 0) {
                        v114 = (void *)a1->f0x138_64;
                        v115 = ((struct s_14307d5f0_45 *)(*(ptr_u *)&g_14ab83d70));
                        v116 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v117 = (uint32_t)v112 << 2;
                        v118 = 0;
                        do {
                            v119 = *(uint32_u *)(((char *)(v114)) + v118);
                            if (v119 == 0x1ffff) goto continue_b210;
                            v120 = v119 & 0x1ffff;
                            v121 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v120 << 2));
                            if ((v119 ^ v121) > 0x1ffff) goto continue_b210;
                            v122 = v115->f0x30_32;
                            if ((v121 & v122) != v122) goto continue_b210;
                            v123 = (void *)v115->f0x0_64;
                            if (v123 == NULL) goto continue_b210;
                            v124 = ((char *)(v123)) + v120 * v115->f0x8_32;
                            v125 = *(uint32_u *)(((char *)(v124)) + 348);
                            if (v125 == 0x1ffff) goto continue_b210;
                            v126 = *(uint32_u *)(v116->f0x28_64 + ((uint64_t)(v125 & 0x1ffff) << 2));
                            if (__builtin_expect(!!((~v126 & v116->f0x30_32) == 0 && (v126 & 0x7fe0000) == (v125 & 0xfffe0000) && v116->f0x0_64 != 0 && *(uint32_u *)(((char *)(v124)) + 368) == 3), 0)) {
                                v113 = (*(uint8_t *)(((char *)(v124)) + 253) & 8) != 0 ? 1 : (uint32_t)v113;
                            }
                        continue_b210:
                            v118 = v118 + 4;
                        } while (v117 != v118);
                    }
                    v127 = (struct s_14307d5f0_47 *)sub_140fcd130(((void *)(a1->f0x1e0_64)));
                    if (__builtin_expect(!!(v127 == NULL), 0)) {
                        v128 = a1->f0x580_32;
                    } else {
                        v129 = v127->f0x38_32;
                        v130 = a1->f0x580_32;
                        if (((v130 == 0) & (v129 != 0)) == 1) {
                            if ((v113 & 1) != 0) {
                                v131 = a1->f0x424_32;
                                sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v131);
                                goto L_b260;
                            }
                            v132 = *(uint16_u *)&g_14ab72ec0;
                            if (v132 == 0) {
                                v133 = a1->f0x424_32;
                                sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v133);
                                goto L_b260;
                            }
                            v134 = ((struct s_14307d5f0_48 *)(*(ptr_u *)&g_14ab72eb8));
                            v135 = v132;
                            v136 = v134;
                            do {
                                v137 = v135 >> 1;
                                v138 = ((char *)((void *)v136)) + (v137 << 4);
                                v139 = *(uint32_u *)v138;
                                v135 = v139 >= v129 ? v137 : ~v137 + v135;
                                v136 = (struct s_14307d5f0_48 *)(v139 < v129 ? (uint64_t)v138 + 16 : (uint64_t)v136);
                            } while ((int64_t)v135 > 0);
                            if ((uint64_t)v136 == (uint64_t)v134 + ((uint32_t)v132 << 4)) {
                                v140 = a1->f0x424_32;
                                sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v140);
                                goto L_b260;
                            }
                            if (v136->f0x0_32 != v129) {
                                v141 = a1->f0x424_32;
                                sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v141);
                                goto L_b260;
                            }
                            v142 = (struct s_141ca3990_1 *)v136->f0x8_64;
                            if (v142 != NULL) {
                                a1->f0x424_32 = v127->f0x3c_32;
                                sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v142, 1, 1);
                                goto L_b260;
                            }
                            v143 = a1->f0x424_32;
                            sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v143);
                            goto L_b260;
                        }
                        v128 = v130;
                    }
                    if (v128 == 2) {
                        v144 = 0;
                        sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v144);
                    } else {
                        v145 = a1->f0x424_32;
                        sub_14307f700(((struct s_1401f16c0_32 *)(a1)), v145);
                    }
                L_b260:
                    v146 = a1->f0x59c_f32;
                    if (v146 > 1.0f) {
                        sub_143081810(a1, v146);
                    }
                    a1->f0x59c_32 = 0xbf800000;
                    if (a1->f0x580_32 != 0) {
                        a1->f0x580_32 = 0;
                    }
                    a1->f0xca_8 = a1->f0xca_8 | 0x12;
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    v147 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v147);
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if (local_14f == 1) {
                    v148 = a1->f0x550_32;
                    if (v148 != a1->f0x568_32) {
                        a1->f0x568_32 = v148;
                    }
                }
                if ((uint8_t)sub_143081860(a1, a2) != 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if ((uint8_t)sub_143081a90(a1, v10) != 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if (local_152 == 0) {
                    if ((uint8_t)sub_141ff2bc0(a1) != 0) {
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                    if (v105 == 0) {
                        if ((uint8_t)sub_14149fcd0(a1) != 0) {
                            v4 = 0;
                            sub_144ecf9b0();
                            return v4;
                        }
                        if ((uint8_t)sub_143081b40(((struct s_1401f16c0_32 *)(a1))) != 0) {
                            v4 = 0;
                            sub_144ecf9b0();
                            return v4;
                        }
                    }
                }
                if ((uint8_t)sub_143082290(a1, a2) != 0) {
                    sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if ((uint8_t)sub_140d34850(a1) == 0) {
                    v149 = 0;
                } else {
                    v149 = sub_143082480(a1, a2, &local_152, &local_150);
                }
            } else {
                if ((uint8_t)sub_143081a90(a1, v10) != 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                v150 = sub_143082290(a1, a2);
                if ((uint8_t)v150 != 0) {
                    sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                v149 = (v150 & 0xffffffffffffff00) | 1;
            }
            if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0x3bc_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0x3dc_32)) & 1) != 0 && a1->f0x708_32 == 0) {
                v151 = a1->f0x3e8_8;
                if ((v151 & 1) == 0) {
                    a1->f0x3e8_8 = v151 | 1;
                }
            }
            if ((uint8_t)v149 != 0) {
                if ((uint8_t)sub_140d34850(a1) != 0) {
                    v152 = local_152;
                    v153 = local_150;
                    *(uint8_t *)local_148 = 0;
                    if ((uint8_t)sub_143082a00(a1, a2, v10, v153, v152, ((uint64_t)(local_148))) != 0) {
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                    if (*(uint8_t *)local_148 == 1) {
                        v4 = 1;
                        sub_144ecf9b0();
                        return v4;
                    }
                }
            }
            v154 = a1->f0x538_16;
            v155 = sub_143082d90(a1, a2->f0x9c_32, v106);
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                v156 = 0;
            } else if ((uint8_t)sub_140300360(((struct s_1401f16c0_32 *)(a1))) == 0) {
                v156 = 0;
            } else {
                if ((a1->f0x535_8 & 1) != 0) {
                    if ((a1->f0x538_8 & 8) != 0) {
                        v156 = 1;
                        goto L_b241;
                    }
                }
                if (*(uint8_t *)&g_1492de74d != 1) {
                    v156 = 0;
                } else {
                    v157 = (struct s_14307d5f0_44 *)sub_140dcee40(a2, a1->f0x2d8_32);
                    if (v157 == NULL) {
                        v156 = 0;
                    } else if ((v157->f0x6_8 & 0x20) == 0) {
                        v156 = 0;
                    } else {
                        v158 = (uint32_t)sub_14307b010(a1, a2);
                        if (v158 == -1) {
                            v156 = 0;
                        } else {
                            sub_140dcf0a0(local_148, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16), a2);
                            v156 = (v158 != 2) ^ (uint8_t)sub_140dcf0f0(*(uint32_u *)local_148);
                            v98 = (uint8_t)(uint64_t)local_148;
                        }
                    }
                }
            }
        L_b241:
            v159 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
            if (v159 == NULL) {
                v160 = 0;
            } else if ((v159->f0x3a_8 & 0x10) == 0) {
                v160 = 0;
            } else if ((uint8_t)sub_1408c6c90(a2->f0x30_8, a2->f0x9c_32) == 0) {
                v160 = 0;
            } else {
                v160 = a1->f0xd4_f32 > 7.5f;
            }
            if ((uint8_t)sub_140d34850(a1) != 0) {
                v161 = ((uint16_t)((uint32_t)v154 & 0x500) | *(uint16_u *)&local_14d[1]) != 0;
                if (!v58) {
                    if (((uint8_t)v155 | v156 | v160 | v161) == 0) goto L_b250;
                }
                if ((uint8_t)sub_143082f30(a1, a2, v10) == 0) {
                    v4 = 1;
                    sub_144ecf9b0();
                    return v4;
                }
            }
        L_b250:
            if ((uint8_t)sub_1430831e0(a1, a2) != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                v162 = sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x599de3e4);
                a1->f0x2ba_8 = (a1->f0x2ba_8 & 0xf7) | ((uint8_t)v162 << 3);
            }
            if ((uint8_t)sub_143074700(a1, a2) == 0) {
                sub_1413b76d0(a1, a2);
                sub_1411462a0(a1, a2->f0x9c_32);
                v163 = a2->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v163) == 0) {
                    if ((uint8_t)sub_144e72580(v163) == 0) goto L_b276;
                }
                if (__builtin_expect(!!((uint8_t)sub_1412a8910(((struct s_1401f16c0_32 *)(a1)), 1, 1) != 0), 0)) {
                    v164 = (struct s_14307d5f0_32 *)a1->f0x3f0_64;
                    if (v164 != NULL && (v164->f0x3b_8 & 1) != 0) {
                        v165 = sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), v164);
                        if ((uint32_t)v165 <= 21 && ((uint32_t)0x200090 >> ((uint32_t)v165 & 0x1f)) & 1) {
                            v166 = sub_1458fb8a0(a2, (uint32_t)v165);
                            if (__builtin_expect(!!((uint32_t)v166 != -1 && (uint32_t)v166 != (uint32_t)v165 && a1->f0x708_32 == 0), 1)) {
                                sub_14093e180(local_148, a2, (uint32_t)v166);
                                sub_1418fe730(((struct s_1401f16c0_32 *)(a1)), *(uint32_u *)local_148);
                            }
                        }
                    }
                }
            L_b276:
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                sub_1430835e0(a1);
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            if (!v58) {
                sub_143083560(v10, a1->f0x32c_32, a1->f0x424_32);
            }
        L_b162:
            v167 = *(uint32_u *)(a1->f0x3f0_64 + 8);
            if (a1->f0x910_32 == v167) {
                v4 = 0;
            } else {
                a1->f0x910_32 = v167;
                v4 = 0;
            }
        } else {
            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v96, 1, 0);
            a1->f0xca_8 = a1->f0xca_8 | 0x12;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0x408_64 = 0;
            v4 = 0;
        }
    }
    sub_144ecf9b0();
    return v4;
}

void sub_14307e950(struct class_1463c0050 *a1, struct s_14307e950_1 *a2)
{
    uint8_t v1, v13, v24;
    uint64_t v2, v3, v4, v7, v9, v10, v22, v23, v25, v26, v27;
    uint32_t v5, v16, v21;
    struct s_14307e950_32 *v6, *v18;
    struct s_14307e950_33 *v8;
    struct s_14307e950_34 *v11;
    struct s_14307e950_35 *v12;
    struct s_14307e950_36 *v14;
    struct s_14307e950_37 *v15;
    void *v17;
    struct s_14307e950_39 *v19;
    struct s_14307e950_40 *v20;
    uint8_t local_32;
    uint8_t local_31;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xa74_32 = 0;
    a1->f0x268_32 = 0;
    if (a1->f0x988_32 != 0) {
        a1->f0x988_32 = 0;
    }
    sub_141303e40(((struct s_1401f16c0_32 *)(a1)), 0, 1);
    v1 = a1->f0x2b8_8;
    if ((v1 & 0x40) != 0) {
        a1->f0x2b8_8 = v1 & 0xbf;
        v2 = a1->f0x518_64;
        if ((int8_t)v2 <= -1) {
            a1->f0x518_64 = v2 & 0xffffffffffffff7f;
        }
    }
    v3 = a1->f0x530_64;
    if (((uint8_t)v3 & 0x20) != 0) {
        a1->f0x530_64 = v3 & 0xffffffffffffffdf;
        v4 = sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16);
        if (v4 != 0) {
            v5 = a1->f0x550_32;
            if (v5 - 1 <= 1 && (uint8_t)(v5 != 2) == (*(uint8_t *)v4 & 2) >> 1) {
                sub_14307f700(((struct s_1401f16c0_32 *)(a1)), 0.0f);
            }
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v6 = (struct s_14307e950_32 *)a1->f0x650_64;
        if (v6 != NULL) {
            sub_1424bd950(v6);
            v7 = a1->f0x518_64;
            if (((uint32_t)v7 & 0x2800000) != 0) {
                a1->f0x518_64 = v7 & 0xfffffffffd7fffff;
            }
        }
    }
    v8 = (struct s_14307e950_33 *)a1->f0x3f8_64;
    if (v8 != NULL) {
        sub_14307f710(a1, v8->f0x8_32, 1);
    }
    v9 = sub_144da28f0(a2->f0x9c_32);
    v10 = a1->f0x518_64;
    if ((v10 >> 43) & 1) {
        a1->f0x518_64 = v10 & 0xfffff7ffffffffff;
        sub_141b23480(a2->f0x9c_32);
    }
    if (a1->f0x224_32 != -1) {
        local_31 = 0;
        v11 = (struct s_14307e950_34 *)sub_14307f7d0(a1, &local_31);
        local_32 = 0;
        v12 = (struct s_14307e950_35 *)sub_14307f890(a1, &local_32);
        if (v11 == NULL) {
            v13 = local_31;
        } else {
            v14 = (struct s_14307e950_36 *)v11->f0xc40_64;
            if (v14 == NULL) {
                v13 = local_31;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xd4472091)   == 0) {
                v13 = local_31;
            } else if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v11->f0xc40_64))) != 0) {
                v13 = 1;
            } else {
                v13 = local_31;
            }
        }
        if (v12 != NULL) {
            v15 = (struct s_14307e950_37 *)v12->f0xc40_64;
            if (v15 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0xd4472091)   != 0) {
                    if ((((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v12->f0xc40_64))) | v13) & 1) != 0) goto L_b31;
                    if (__builtin_expect(!!((local_32 & 1) == 0), 1)) {
                        a1->f0x220_64 = 0xffffffff00000000;
                        goto L_b34;
                    }
                    goto L_b31;
                }
            }
        }
        if (((v13 | local_32) & 1) == 0) {
            a1->f0x220_64 = 0xffffffff00000000;
            goto L_b34;
        }
    L_b31:
        v16 = a1->f0x220_32;
        if (v16 != 0 && *(uint32_u *)(a1->f0x3f0_64 + 8) != v16) {
            a1->f0x220_64 = 0xffffffff00000000;
        }
    }
L_b34:
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        a1->f0x958_8 = a1->f0x958_8 + 1;
    }
    sub_1419fd490(a1, a2->f0x9c_32);
    v17 = ((char *)((void *)a1)) + 400;
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v17))) != 0) {
        sub_14025cfe0(((struct s_14025cfe0_0 *)(v17)));
    }
    a1->f0x258_32 = 0;
    sub_1411c4860(a1, 0);
    v18 = (struct s_14307e950_32 *)a1->f0x650_64;
    if (v18 != NULL) {
        v19 = (struct s_14307e950_39 *)v18->f0x8_64;
        if (v19 != NULL) {
            v20 = (struct s_14307e950_40 *)sub_1450da490(v19->f0x9c_32);
            if (v20 != NULL) {
                v21 = v20->f0x10_32;
                if ((int16_t)v21 <= -1) {
                    v20->f0x10_32 = v21 & 0xffff7fff;
                    if ((v20->f0x28_64 | v20->f0x18_64) != 0) {
                        ((fn_t)v20->f0x30_64)(((char *)((void *)v20)) + 24, 15);
                    }
                }
            }
        }
    }
    v22 = sub_1417898e0(((struct s_1401f16c0_32 *)(a1)), 0);
    v23 = a1->f0x518_64;
    v24 = !((v23 >> 39) & 1);
    v25 = (uint8_t)v22 != 0 ? v23 : v23 & 0xffffff7fffffffff;
    if (__builtin_expect(!!((v25 & 0x1400000000000000) != 0 || ((uint8_t)v22 | v24) == 0), 1)) {
        a1->f0x518_64 = v25 & 0xebffffffffffffff;
    }
    v26 = a1->f0x530_64;
    if ((v26 >> 40) & 1) {
        a1->f0x530_64 = v26 & 0xfffffeffffffffff;
    }
    sub_143076bf0(a1);
    sub_143076740(a1, a2->f0x9c_32);
    if ((uint8_t)v9 != 0) {
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) != 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            sub_143076a00(a1);
        }
    }
    if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0) == 0) {
        sub_14307f950(a1, a2, 0);
        sub_14307faf0(a1, a2->f0x9c_32, 0);
    }
    v27 = sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
    if ((uint8_t)sub_140551fa0((uint32_t)v27) == 0) {
        sub_143076a40(a1, a2->f0x9c_32, 0);
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0 && (a1->f0xc4_8 & 1) == 0) {
        sub_143076c20(a1);
    }
    sub_144ecf9b0();
    return;
}

void sub_14307ed70(struct class_1463c0050 *a1, struct s_14307ed70_1 *a2)
{
    void *v1, *v14, *v15, *v20, *v22, *v23;
    uint16_t v2;
    uint64_t v3, v5, v6, v7, v8, v24, v26, v27;
    struct class_1463c0040 *v4;
    uint32_t v9, v11, v12, v13, v16, v18, v19;
    struct s_14307ed70_32 *v10;
    struct s_14307ed70_33 *v17;
    struct s_141b1cda0_0 *v21;
    struct s_141a85b70_2 *v25;
    uint8_t local_41;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (void *)a1->f0x138_64;
    v2 = a1->f0x140_16;
    v3 = sub_1424b1040(((struct s_1413dadd0_0 *)(sub_140e14650(v1, v2))));
    v4 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v5 = a1->f0x3f0_64;
    local_41 = v3;
    v6 = sub_14307f6e0(((struct class_146628a10 *)(v4)), v5);
    if (v2 != 0) {
        v7 = (uint32_t)v2 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v1)) + v8);
            if (v9 == 0x1ffff) goto continue_b3;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) > 0x1ffff) goto continue_b3;
            v13 = v10->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b3;
            v14 = (void *)v10->f0x0_64;
            if (v14 == NULL) goto continue_b3;
            v15 = ((char *)(v14)) + v11 * v10->f0x8_32;
            ((struct class_1463c0040 *)(a1->f0x1e0_64))->sub_141ff2980(a2->f0x9c_32, ((struct s_1408a6810_49 *)(v15)));
            v16 = *(uint32_u *)(((char *)(v15)) + 348);
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = (struct s_141b1cda0_0 *)sub_140a0aa60(*(uint32_u *)(((char *)(v20)) + v18 * v17->f0x8_32 + 156));
                            if (v21 == NULL) goto continue_b3;
                            sub_1440cff70(v21, (uint32_t)v6);
                            sub_141b1cda0(v21, 1);
                            goto continue_b3;
                        }
                    }
                }
            }
            v22 = ((char *)(v15)) + 80;
            if (*(uint32_u *)v22 != (uint32_t)v6) {
                *(uint32_u *)v22 = v6;
            }
            v23 = ((char *)(v15)) + 136;
            if (*(uint8_t *)v23 == 0) {
                *(uint8_t *)v23 = 1;
            }
        continue_b3:
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    if ((uint8_t)v3 == 0) {
        v24 = a1->f0x530_64;
        if (!((v24 >> 52) & 1)) {
            a1->f0x530_64 = v24 | 0x10000000000000;
            v25 = (struct s_141a85b70_2 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
            sub_141a85b70(a2, ((struct s_1413dadd0_0 *)(sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16))), v25, (uint32_t)v6);
            v26 = sub_140a09c10(((struct s_1401f16c0_32 *)(a1)));
            v27 = a1->f0x3f0_64;
            sub_1424b1100(a2, ((void *)(sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16))), ((void *)(v27)), (uint32_t)v26);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14307efa0(struct class_1463c0050 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
    sub_144ecf9b0(); return;
}

int32_t sub_14307efc0(struct class_1463c0050 *a1, struct s_14307efc0_1 *a2)
{
    struct class_1463c0040 *v1, *v20;
    uint64_t v2, v9, v14, v16, v25;
    uint32_t v3, v5, v10, v11, v18;
    struct s_14307efc0_38 *v4;
    struct s_14307efc0_32 *v6;
    struct s_14307efc0_33 *v7;
    struct s_14307efc0_34 *v8;
    uint16_t v12, v21;
    struct s_14307efc0_35 *v13, *v15;
    void *v17, *v22;
    struct s_141ca3990_1 *v19;
    struct s_14307efc0_36 *v23;
    struct s_14307efc0_37 *v24;
    uint32_t local_34;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v2 = a1->f0x3f0_64;
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)((struct class_1463c0040 *)(v1))->sub_141ff18d0(v2) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((a1->f0x2b8_8 & 2) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
    } else {
        if ((a1->f0x519_8 & 0x10) != 0) {
            v4 = (struct s_14307efc0_38 *)sub_145440e00(((struct class_146628a10 *)(v1)), ((void *)(v2)));
            if (v4 == NULL) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v5 = v4->f0x48_32;
            if ((uint8_t)sub_1452fecb0(v5, 8) == 0) {
                if ((uint8_t)sub_1452fecb0(v5, 52) == 0) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
            }
            if ((uint8_t)sub_1452fecb0(v5, 53) == 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if (__builtin_expect(!!((uint8_t)sub_143072140(a2) != 0), 0)) {
            a1->f0x2fc_32 = 0;
        } else {
            v6 = (struct s_14307efc0_32 *)sub_140dcee40(a2, a1->f0x2d8_32);
            if (v6 == NULL || ((uint32_t)v6->f0x6_16 & 0x120) == 0) {
                v7 = (struct s_14307efc0_33 *)sub_144da10f0(a2->f0x9c_32);
                if (v7 != NULL) {
                    v8 = (struct s_14307efc0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x668_64)), 298);
                    if (v8 != NULL && (v8->f0x248_8 & 0x10) != 0) {
                        a1->f0x2fc_32 = 0;
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                }
                if (a1->f0x2fc_32 == 0) {
                    a1->f0x2fc_32 = *(uint32_u *)&g_14abbef40;
                }
                v9 = sub_144dc06c0(a1->f0x2f8_32);
                if (__builtin_expect(!!((uint32_t)v9 < a1->f0x2f4_32), 1)) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                if ((uint8_t)sub_145baeb10(a1, a2) == 0) {
                    v10 = a1->f0x2fc_32;
                    if (v10 != 0) {
                        if ((uint32_t)sub_144dc06c0(v10) < 251) {
                            v3 = 0;
                            sub_144ecf9b0();
                            return v3;
                        }
                    }
                    sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                sub_141a31420(a1, &local_34);
                v11 = local_34;
                if (v11 == 0) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                v12 = *(uint16_u *)&g_14ab72ec0;
                if (v12 == 0) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                v13 = ((struct s_14307efc0_35 *)(*(ptr_u *)&g_14ab72eb8));
                v14 = v12;
                v15 = v13;
                do {
                    v16 = v14 >> 1;
                    v17 = ((char *)((void *)v15)) + (v16 << 4);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = (struct s_14307efc0_35 *)(v18 < v11 ? (uint64_t)v17 + 16 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != v11) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                v19 = (struct s_141ca3990_1 *)v15->f0x8_64;
                if (v19 == NULL) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                v20 = (struct class_1463c0040 *)a1->f0x1e0_64;
                if (v20 == NULL || v20->f0x18_64 == 0) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                v22 = (void *)a1->f0x138_64;
                v21 = a1->f0x140_16;
                v23 = (struct s_14307efc0_36 *)sub_140e14650(v22, v21);
                if (v23 != NULL && (v23->f0x20a_8 & 0x40) != 0) {
                    v24 = (struct s_14307efc0_37 *)sub_140a09cc0(v22, v21);
                    if (v24 != NULL) {
                        if (sub_144fa4e80(v24->f0x9c_32) != 0) goto L_14307f1d7;
                    }
                    v25 = a1->f0x518_64;
                    if (!((v25 >> 36) & 1)) {
                        a1->f0x518_64 = v25 | 0x1000000000;
                    }
                }
            L_14307f1d7:
                sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v19, 1, 0);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                if (__builtin_expect(!!(a1->f0x910_32 == v11), 1)) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                a1->f0x910_32 = v11;
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            a1->f0x2fc_32 = 0;
        }
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

int32_t sub_14307f2b0(struct class_1463c0050 *a1, struct s_14307f2b0_1 *a2)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (!(a1->f0xd4_f32 > a1->f0x25c_f32)) {
        if ((uint8_t)sub_1430741a0(a1, a2, 0) == 0) {
            if ((uint8_t)sub_1430742b0(a1, a2, 0) == 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        sub_1419fd490(a1, a2->f0x9c_32);
        v1 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int32_t sub_14307f330(struct class_1463c0050 *a1, struct s_1417552e0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
    if ((uint8_t)sub_1417552e0(a2, (uint8_t)v1, 0) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v2 = 0;
    } else {
        if ((uint8_t)sub_1430741a0(a1, a2, 0) != 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_1430742b0(a1, a2, 0) != 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0), 0)) {
            if ((uint32_t)sub_1458f1a00(((struct s_1401f16c0_32 *)(a1))) == 5) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
        if (a1->f0xd4_f32 > 10.0f) {
            sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
        }
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t sub_14307f400(struct class_1463c0050 *a1, struct s_14307f400_1 *a2)
{
    uint32_t v1, v2, v9;
    int16_t v3, v13;
    struct s_14307f400_32 *v4, *v6;
    uint64_t v5, v7, v12, v17, v18, v19, v20;
    void *v8, *v14;
    struct s_141ca3990_1 *v10;
    struct class_1463c0040 *v11;
    struct s_14307f400_33 *v15;
    struct s_14307f400_34 *v16;
    uint32_t local_44;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_145baeb10(a1, a2) == 0) {
        sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
        v1 = 0;
    } else {
        sub_141a31420(a1, &local_44);
        v2 = local_44;
        if (v2 == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v3 = *(uint16_u *)&g_14ab72ec0;
        if (v3 == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v4 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
        v5 = v3;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= v2 ? v7 : ~v7 + v5;
            v6 = (struct s_14307f400_32 *)(v9 < v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v3 << 4) || v6->f0x0_32 != v2) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v10 = (struct s_141ca3990_1 *)v6->f0x8_64;
        if (v10 == NULL) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v11 = (struct class_1463c0040 *)a1->f0x1e0_64;
        if (v11 != NULL) {
            sub_143065b00(v11, a1->f0x550_32);
        }
        v12 = a1->f0x518_64;
        if ((v12 & 0x140000000) == 0x40000000) {
            v12 = v12 | 0x100000000;
            a1->f0x518_64 = v12;
        }
        v13 = a1->f0x140_16;
        v14 = (void *)a1->f0x138_64;
        v15 = (struct s_14307f400_33 *)sub_140e14650(v14, v13);
        if (v15 != NULL) {
            v16 = (struct s_14307f400_34 *)sub_140a09cc0(v14, v13);
            if (v16 != NULL) {
                if ((v15->f0x20a_8 & 0x40) != 0) {
                    if (sub_144fa4e80(v16->f0x9c_32) == 0) {
                        if ((v12 & 0x1000000000) == 0) {
                            a1->f0x518_64 = v12 | 0x1000000000;
                        }
                    }
                }
                if (((uint64_t)(sub_144de6230(v16->f0x9c_32))) == (uint64_t)a2) {
                    v17 = a1->f0x530_64;
                    if (((uint8_t)v17 & 1) == 0) {
                        a1->f0x530_64 = v17 | 1;
                    }
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x354_f32 > 0.0f), 0)) {
            if (3.0f > as_f32((uint32_t)sub_14307f6a0(a1))) {
                v18 = *(uint64_u *)&g_146df5b88;
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                *(uint64_u *)&g_146df5b88 = v19;
                sub_1457daf40(((struct s_1401f16c0_32 *)(a1)), f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), 9.155553e-5f, 3.0f));
            }
        }
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v20 = a1->f0x518_64;
            if ((v20 >> 50) & 1) {
                a1->f0x518_64 = (v20 & 0xfff3ffffffffffff) | 0x8000000000000;
            }
        }
        sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v10, 1, 0);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        if (a1->f0x910_32 == v2) {
            v1 = 0;
        } else {
            a1->f0x910_32 = v2;
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

uint128_t sub_14307f6a0(struct class_1463c0050 *a1)
{
    float v1, v2;

    v1 = a1->f0xd8_f32;
    v2 = f32_fma((float)(int64_t)(uint64_t)a1->f0x2e8_32, 0.001f, a1->f0x354_f32);
    return ~(uint128_t)(uint32_t)-(int32_t)!(v1 <= v2) & insert128(0x3a83126f, as_u32(v2 - v1), 0, 32);
}

int32_t sub_14307f6e0(struct s_1452feca0_0 *a1, uint64_t a2)
{
    return sub_1424b1650(((struct s_140fccfe0_1 *)(sub_145440e00(a1, ((void *)(a2))))));
}

void sub_14307f700(struct s_14307f700_0 *a1, float a2)
{
    a1->f0x424_32 = as_u32(a2);
    sub_145854f80(a1, 1); return;
}

void sub_14307f710(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v5;
    struct s_14307f710_32 *v2;
    struct s_14307f710_33 *v3;
    float v4;
    uint64_t v6;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_14abbef40;
    local_2c = a2;
    v2 = (struct s_14307f710_32 *)sub_14307fcd0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 1568)), &local_2c);
    if (a3 == 0) {
        v2->f0x0_32 = v1;
        v3 = (struct s_14307f710_33 *)sub_14307fcd0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 1592)), &local_2c);
        v4 = 0.0f;
        v5 = v1;
    } else {
        v6 = sub_144dc06c0(v2->f0x0_32);
        v2->f0x4_f32 = f32_fma(0.001f, (float)(int64_t)(uint64_t)(uint32_t)v6, v2->f0x4_f32);
        v2->f0x0_32 = 0;
        v3 = (struct s_14307f710_33 *)sub_14307fcd0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 1592)), &local_2c);
        v4 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v3->f0x0_32) * 0.001f;
        v5 = 0;
    }
    v3->f0x4_32 = as_u32(v4);
    v3->f0x0_32 = v5;
    return;
}

void *sub_14307f7d0(struct class_1463c0050 *a1, void *a2)
{
    bool v1;
    int32_t v2;
    uint64_t v3, v11;
    struct s_14307f7d0_32 *v4;
    uint32_t v5, v7, v8, v9;
    struct s_14307f7d0_33 *v6;
    void *v10;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint8_t *)a2 = 0;
    }
    v2 = a1->f0x224_32;
    if (__builtin_expect(!!(v2 == -1 || v2 >= a1->f0x150_16), 1)) {
        return NULL;
    }
    v3 = a1->f0x148_64 + ((uint64_t)(uint32_t)v2 << 4);
    v4 = ((struct s_1400f9c40_32 *)(*(ptr_u *)(v3 + 8)));
    if (v4 == NULL) {
        return NULL;
    }
    if ((v4->f0x38_8 & 1) == 0) {
        return NULL;
    }
    v5 = *(uint32_u *)v3;
    if (v5 == 0x1ffff) {
        return NULL;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
        return NULL;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return NULL;
    }
    v11 = v7 * v6->f0x8_32;
    if (!v1 && *(uint32_u *)(((char *)(v10)) + v11 + 112) == 4) {
        *(uint8_t *)a2 = 1;
    }
    return *(ptr_u *)(((char *)(v10)) + v11 + 496);
}

void *sub_14307f890(struct class_1463c0050 *a1, void *a2)
{
    bool v1;
    int32_t v2;
    uint64_t v3, v11;
    struct s_14307f890_32 *v4;
    uint32_t v5, v7, v8, v9;
    struct s_14307f890_33 *v6;
    void *v10;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint8_t *)a2 = 0;
    }
    v2 = a1->f0x224_32;
    if (__builtin_expect(!!(v2 == -1 || v2 >= a1->f0x150_16), 1)) {
        return NULL;
    }
    v3 = a1->f0x148_64 + ((uint64_t)(uint32_t)v2 << 4);
    v4 = ((struct s_1400f9c40_32 *)(*(ptr_u *)(v3 + 8)));
    if (v4 == NULL || (v4->f0x38_8 & 0x40) == 0) {
        return NULL;
    }
    v5 = *(uint32_u *)v3;
    if (v5 == 0x1ffff) {
        return NULL;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
        return NULL;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return NULL;
    }
    v11 = v7 * v6->f0x8_32;
    if (!v1 && *(uint32_u *)(((char *)(v10)) + v11 + 112) == 4) {
        *(uint8_t *)a2 = 1;
    }
    return *(ptr_u *)(((char *)(v10)) + v11 + 496);
}

void sub_14307f950(struct class_1463c0050 *a1, struct s_14307f950_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = a1->f0x338_32;
    if (__builtin_expect(!!(a3 == 0 && v1 == 0), 1)) {
        return;
    }
    v2 = (void *)sub_140890620(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_1410ff3c0(v2, v1, 3, 0);
        a1->f0x338_32 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = (uint8_t)sub_1408a62e0(a1->f0x550_32) != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_58)), a2);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_58)), ((uint64_t)(local_88)), v3, 1, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_bc = 32;
        sub_14307fbe0(((struct s_141e2aca0_0 *)(local_88)), ((struct s_141e2aca0_0 *)(local_b8)), &local_bc);
        v4 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_b8))))) + 8);
        if (sub_144de7c70(v4) != 0) {
            *(uint64_u *)local_b8 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_b8[8] = 0x1ffff0000000e;
            sub_14133e5b0(v2, v3, 3, ((uint64_t)(local_b8)));
            a1->f0x338_32 = v3;
        }
    }
    return;
}

void sub_14307faf0(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v13, v14, v15;
    void *v3, *v11, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    if (a3 == 0 && (a1->f0x535_8 & 0x40) == 0) {
        return;
    }
    v1 = sub_144d9fa40(a2);
    if (v1 == 0) {
        return;
    }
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
    v12 = ((char *)(v11)) + 168;
    if (a3 == 0) {
        sub_144f7bd40(((struct s_1400716e0_0 *)(v12)), 0x2deefadda1166e8f, 0, 2);
        v13 = a1->f0x530_64;
        if ((v13 & 0x400000000000) == 0) {
            return;
        }
        v14 = v13 & 0xffffbfffffffffff;
    } else {
        sub_144f7bd40(((struct s_1400716e0_0 *)(v12)), 0x2deefadda1166e8f, 1, 2);
        v15 = a1->f0x530_64;
        if ((v15 & 0x400000000000) != 0) {
            return;
        }
        v14 = v15 | 0x400000000000;
    }
    a1->f0x530_64 = v14;
    return;
}

void sub_14307fbe0(struct s_14307fbe0_0 *a1, struct s_14307fbe0_1 *a2, void *a3)
{
    uint8_t v1, v2;

    a1->f0x1c_32 = 0;
    a1->f0x1c_32 = *(uint32_u *)a3;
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

void sub_14307fcc0(struct s_141303c80_0 *a1)
{
    sub_141303c80(a1, 0); return;
}

void *sub_14307fcd0(struct s_14307fcd0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_14307fcd0_32 *v8, *v9;
    struct s_14307fcd0_33 *v15, *v16;
    struct s_14307fcd0_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_14307fcd0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_14307fcd0_32 *)v9->f0x10_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_14307fcd0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_14307fcd0_33 *)v15->f0x10_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x10_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_14307fcd0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_14307fcd0_34 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x4_64 = 0;
        v20->f0x10_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}

int32_t sub_14307fe70(struct class_1463c0050 *a1, struct s_141ca3910_1 *a2)
{
    struct class_1463c0040 *v1;
    void *v2;
    uint64_t v3, v6;
    struct class_1463c0040 *v4;
    uint128_t v5;
    float v7;

    v1 = (struct class_1463c0040 *)a1->f0x1e8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140d34a30(v1, 0) == 0) {
        return 0;
    }
    sub_143084790(a1, ((struct class_1463c0040 *)(a1->f0x1e8_64)));
    sub_1430847e0(((struct s_1401f16c0_32 *)(a1)), 0);
    v2 = ((char *)((void *)a1)) + 296;
    sub_141cd6aa0(((void *)(a1->f0x138_64)), a1->f0x140_16, a2);
    sub_140be90b0(((struct class_1463c0918 *)(v2)));
    a1->f0x478_64 = 0;
    sub_1418d8dd0(((struct s_1401f16c0_32 *)(a1)), a2);
    sub_141325e20(a1);
    v3 = a1->f0x518_64;
    if (((uint32_t)v3 & 0x2800000) != 0) {
        a1->f0x518_64 = v3 & 0xfffffffffd7fffff;
    }
    v4 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (v4 != NULL) {
        sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), ((struct s_1401f16c0_34 *)(sub_1452feca0(((struct class_146628a10 *)(v4))))), 1, 0);
        ((void (*)(FD_ANYARGS))sub_141ca3910)(a1->f0x3f0_64, a2, 0,   &v5);
        a1->f0x424_32 = v5;
        v6 = a1->f0x1e0_64 + 1440;
        v7 = *(float_u *)v6;
        if (v7 >= 0.0f) {
            a1->f0x424_f32 = v7;
            *(uint32_u *)v6 = 0xbf800000;
        }
        a1->f0xca_8 = a1->f0xca_8 | 0x12;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return 1;
    }
    return 0;
}

int8_t sub_14307ffb0(struct class_1463c0050 *a1)
{
    struct class_1463c0040 *v1;
    struct s_14307ffb0_32 *v2;
    struct s_14307ffb0_33 *v3;
    uint32_t v4, v8, v10, v12;
    uint64_t v5, v11, v13, v14;
    struct s_14307ffb0_34 *v6;
    uint8_t v7;
    struct s_14307ffb0_35 *v9;
    uint8_t local_44[20];

    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v2 = (struct s_14307ffb0_32 *)sub_145440e00(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64)));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x3d_8 & 0x10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141a61f30(((struct s_1401f16c0_32 *)(a1))) != 0) {
        return 0;
    }
    v3 = (struct s_14307ffb0_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144da28f0(v4);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    v6 = (struct s_14307ffb0_34 *)sub_144da10f0(v4);
    v7 = 1;
    if (v6 == NULL) {
        v8 = 250;
    } else {
        v9 = (struct s_14307ffb0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 207);
        if (v9 == NULL) {
            v8 = 250;
        } else {
            if (250.0f > v9->f0xd8_f32 * 1000.0f) goto L_b15;
            v8 = 750;
            v7 = 0;
        }
    }
    v10 = a1->f0xb08_32;
    if (v10 == 0) {
        v11 = v10;
    } else {
        v11 = sub_144dc06c0(v10);
        if ((uint32_t)v11 < v8) {
            return 0;
        }
    }
    if (v7 != 0) {
        return 1;
    }
L_b15:
    if (v1 == NULL) {
        return 0;
    }
    v12 = v1->f0x670_32;
    if (v12 != -1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x77b14c55)   != 0) {
            *(uint32_u *)&local_44[12] = 0xffffffff;
            v13 = a1->f0x248_64;
            *(uint32_u *)local_44 = (uint32_t)(v13 >> 32);
            *(uint64_u *)&local_44[4] = v13;
            *(uint32_u *)&local_44[16] = a1->f0xb0c_32;
            v14 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
            v11 = sub_1430659e0(v3, ((void *)(v2->f0x1e8_64)), v2->f0x1f0_16, v14, ((uint64_t)(local_44)), v12);
            if ((uint8_t)v11 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143080140(struct s_143080140_0 *a1, float a2)
{
    a1->f0x5dc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, a2)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    return;
}

void sub_143080170(struct class_1463c0050 *a1)
{
    struct s_143080170_32 *v1, *v2;
    struct s_143080170_33 *v3;
    struct s_143080170_34 *v4;
    uint32_t v5, v6, v7, v9, v12, v14, v15, v16, v25, v26, v27, v32, v34, v43, v45, v46, v47, v48, v54,
        v56, v57, v58, v62, v64, v65;
    uint64_t v8, v10, v23, v44, v52, v53, v60, v61, v66, v71;
    uint8_t v11, v31, v37, v41;
    struct s_143080170_36 *v13;
    void *v17, *v18, *v19, *v29, *v35, *v39, *v49, *v59;
    float v20, v36;
    uint128_t v21, v22, v50;
    struct s_143080170_37 *v24;
    struct s_140d24360_0 *v28;
    struct s_1454ba4b0_1 *v30;
    struct s_143080170_35 *v33;
    struct s_140d24360_0 *v38;
    struct s_1454ba4b0_1 *v40;
    struct s_143080170_38 *v42;
    struct s_143080170_39 *v51;
    struct s_143080170_40 *v55;
    struct s_143080170_41 *v63;
    struct s_143080170_42 *v67, *v69;
    struct s_143080170_43 *v68;
    struct s_143080170_44 *v70;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[21];
    uint8_t local_100[32];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];

    v1 = (struct s_143080170_32 *)a1->f0x650_64;
    if (v1 == NULL) {
        return;
    }
    sub_1424be290(v1);
    v2 = (struct s_143080170_32 *)a1->f0x650_64;
    v3 = (struct s_143080170_33 *)v2->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_143080170_34 *)sub_1450da490(v3->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 33, 1, 1, 1, 1, 5);
            v4 = (struct s_143080170_34 *)sub_1450da490(v3->f0x9c_32);
            v2 = (struct s_143080170_32 *)a1->f0x650_64;
            if (v4 == NULL) goto L_b7;
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                v5 = v4->f0x10_32;
                if ((int16_t)v5 >= 0) goto L_b58;
                v6 = v5;
                v7 = 0;
                goto L_b5;
            }
        }
        v8 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 1296)))));
        v9 = v4->f0x10_32;
        if ((uint8_t)v8 == (uint8_t)((int16_t)v9 < 0)) goto L_b8;
        v6 = v9;
        v7 = (uint32_t)(uint8_t)v8 << 15;
    L_b5:
        v4->f0x10_32 = (v6 & 0xffff7fff) | v7;
        if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
            ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 15);
            v2 = (struct s_143080170_32 *)a1->f0x650_64;
        }
    L_b7:
        if (v2 == NULL) goto L_b58;
    }
L_b8:
    v10 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48)))));
    v11 = ((~v2->f0xb2_8 & 0xc) == 0) & (uint8_t)v10;
    if (v11 == 0) {
        if ((uint8_t)sub_1424c5d40(v2->f0x1_8, v2->f0x611_8) == 0) goto L_b58;
    }
    v12 = a1->f0x178_32;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((v12 ^ v15) <= 0x1ffff) {
            v16 = v13->f0x30_32;
            if ((v15 & v16) == v16) {
                v17 = (void *)v13->f0x0_64;
                if (v17 != NULL) {
                    v18 = ((char *)(v17)) + v14 * v13->f0x8_32;
                    if (v11 != 0) {
                        sub_145071840(((struct s_1400ff690_0 *)(local_118)));
                        sub_140dec010(((struct class_1463b5c60 *)(v2)), ((struct s_1401013c0_1 *)(local_118)));
                        *(uint64_u *)(((char *)(v18)) + 61) = *(uint64_u *)&local_118[13];
                        *(uint128_t *)(((char *)(v18)) + 48) = *(uint128_t *)local_118;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v18)) + 72)), ((struct s_1400028d0_0 *)(local_100)));
                        *(uint64_u *)(((char *)(v18)) + 96) = *(uint64_u *)&local_100[24];
                        sub_144fa06a0(((struct s_1401013c0_1 *)(local_118)), &local_68);
                        *(uint128_t *)(((char *)(v18)) + 1104) = local_68;
                        goto L_b66;
                    }
                    v19 = ((char *)((void *)v2)) + 1424;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v19))) == 0) goto L_b52;
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v19)), local_148);
                    v20 = v2->f0x5d8_f32;
                    if (v20 > 0.0f) {
                        if (0.25f >= v20) {
                            local_78 = *(uint128_t *)local_148;
                            if ((uint8_t)sub_142ffca70(((struct s_1424c0e40_2 *)(v19)), local_118, local_138, local_128, ((uint64_t)(&local_78))) != 0) {
                                *(uint128_t *)local_148 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_118, *(uint128_u *)local_138), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            }
                        }
                    }
                    if ((a1->f0x530_8 & 0x10) != 0) {
                        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v18)) + 48)), local_118);
                        v22 = *(uint128_t *)local_148;
                        v21 = *(uint128_t *)local_118;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v21, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto L_b52;
                    }
                    v23 = *(uint64_u *)(((char *)(v18)) + 608);
                    v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v18)) + 616)));
                    if (v24 != NULL) {
                        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 1);
                        v26 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
                        if (v26 == 1) {
                            VCALL(v24, 1)(v24);
                            v27 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                            if (v27 == 1) {
                                VCALL(v24, 2)(v24);
                            }
                        }
                    }
                    if (v23 == 0) {
                        local_98 = *(uint128_t *)local_148;
                        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), &local_98);
                        *(uint128_t *)(((char *)(v18)) + 48) = *(uint128_t *)local_118;
                        *(uint64_u *)(((char *)(v18)) + 61) = *(uint64_u *)&local_118[13];
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v18)) + 72)), ((struct s_1400028d0_0 *)(local_100)));
                        *(uint64_u *)(((char *)(v18)) + 96) = *(uint64_u *)&local_100[24];
                        *(uint128_t *)(((char *)(v18)) + 1104) = *(uint128_t *)local_148;
                        goto L_b52;
                    }
                    local_88 = *(uint128_t *)local_148;
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), &local_88);
                    *(uint128_t *)(((char *)(v18)) + 48) = *(uint128_t *)local_118;
                    *(uint64_u *)(((char *)(v18)) + 61) = *(uint64_u *)&local_118[13];
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v18)) + 72)), ((struct s_1400028d0_0 *)(local_100)));
                    *(uint64_u *)(((char *)(v18)) + 96) = *(uint64_u *)&local_100[24];
                    goto L_b52;
                }
            }
        }
    }
    if (v11 != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_118)));
        sub_140dec010(((struct class_1463b5c60 *)(v2)), ((struct s_1401013c0_1 *)(local_118)));
        v28 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v29 = ((char *)((void *)v28)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v29)));
        *(uint8_t *)local_148 = 0;
        *(uint8_t *)local_138 = 0;
        v30 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v28)), 0x67f7ba9f, ((struct s_1404e9720_34 *)(local_118)), local_148, ((uint64_t)(local_138)));
        v31 = *(uint8_t *)local_138;
        if (v31 == 1) {
            v30 = (struct s_1454ba4b0_1 *)sub_14307c4a0(0x67f7ba9f, ((struct s_1404e9720_34 *)(local_118)));
        }
        if (v30 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
            v32 = 0x1ffff;
        } else {
            sub_1454ba4b0(v28, v30, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_148, v31);
            sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v34 = (uint32_t)(((uint64_t)v30 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        }
        a1->f0x178_32 = v32;
        goto L_b63;
    }
    v35 = ((char *)((void *)v2)) + 1424;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v35))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v35)), local_148);
        v36 = v2->f0x5d8_f32;
        v37 = 1;
        if (v36 > 0.0f) {
            if (0.25f >= v36) {
                local_a8 = *(uint128_t *)local_148;
                if ((uint8_t)sub_142ffca70(((struct s_1424c0e40_2 *)(v35)), local_118, local_138, local_128, ((uint64_t)(&local_a8))) != 0) {
                    *(uint128_t *)local_148 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_118, *(uint128_u *)local_138), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            } else {
                v37 = 0;
            }
        }
        local_b8 = *(uint128_t *)local_148;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), &local_b8);
        v38 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v39 = ((char *)((void *)v38)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v39)));
        *(uint8_t *)local_138 = 0;
        *(uint8_t *)local_128 = 0;
        v40 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v38)), 0x67f7ba9f, ((struct s_1404e9720_34 *)(local_118)), local_138, ((uint64_t)(local_128)));
        v41 = *(uint8_t *)local_128;
        if (v41 == 1) {
            v40 = (struct s_1454ba4b0_1 *)sub_14307c4a0(0x67f7ba9f, ((struct s_1404e9720_34 *)(local_118)));
        }
        if (v40 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
            a1->f0x178_32 = 0x1ffff;
        } else {
            sub_1454ba4b0(v38, v40, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_138, v41);
            sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
            v42 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
            v43 = (uint32_t)(((uint64_t)v40 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v44 = (uint64_t)v43 << 2;
            v45 = *(uint32_u *)(v42->f0x28_64 + v44);
            v46 = (v45 & 0xfffe0000) | v43;
            a1->f0x178_32 = v46;
            if (v46 != 0x1ffff) {
                v47 = *(uint32_u *)(v42->f0x28_64 + v44);
                if ((v45 ^ v47) <= 0x1ffff && (v48 = v42->f0x30_32, (v47 & v48) == v48) && (v37 | (v42->f0x0_64 == 0)) == 0) {
                    local_d8 = *(uint128_t *)local_148;
                    if ((uint8_t)sub_142ffca70(((struct s_1424c0e40_2 *)(v35)), local_138, local_128, local_c8, ((uint64_t)(&local_d8))) != 0) {
                        v49 = (void *)sub_144d9c140(16, 256);
                        v50 = *(uint128_t *)local_138;
                        *(uint16_u *)&local_50[10] = 16;
                        *(ptr_u *)local_50 = v49;
                        *(uint128_t *)v49 = v50;
                        *(uint16_u *)&local_50[8] = 2;
                        v51 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
                        *(uint128_t *)(((char *)(v49)) + 16) = *(uint128_t *)local_128;
                        sub_1436ce450(((struct s_1436ce450_0 *)((a1->f0x178_32 & 0x1ffff) * v51->f0x8_32 + v51->f0x0_64)), ((struct s_140040120_33 *)(local_50)));
                        sub_144d9c130(((uint64_t)(v49)));
                    }
                }
            }
        }
    L_b52:
        v52 = a1->f0x530_64;
        if (((uint8_t)v52 & 0x10) != 0) goto L_b66;
        v53 = v52 | 0x10;
        a1->f0x530_64 = v53;
        goto L_b66;
    L_b58:
        v54 = a1->f0x178_32;
        if (v54 != 0x1ffff) {
            v55 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v56 = v54 & 0x1ffff;
            v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
            if ((v54 ^ v57) <= 0x1ffff && (v58 = v55->f0x30_32, (v57 & v58) == v58)) {
                v59 = (void *)v55->f0x0_64;
                if (v59 != NULL) {
                    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v59)) + v56 * v55->f0x8_32)), 0);
                }
            }
        }
    L_b63:
        v60 = a1->f0x530_64;
        if (((uint8_t)v60 & 0x10) != 0) {
            v61 = v60 & 0xffffffffffffffef;
            a1->f0x530_64 = v61;
        }
    }
L_b66:
    v62 = a1->f0x178_32;
    if (__builtin_expect(!!(v62 == 0x1ffff), 1)) {
        return;
    }
    v63 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
    v64 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)(v62 & 0x1ffff) << 2));
    if ((v62 ^ v64) > 0x1ffff) {
        return;
    }
    v65 = v63->f0x30_32;
    if ((v64 & v65) != v65 || v63->f0x0_64 == 0) {
        return;
    }
    v66 = a1->f0x518_64;
    if ((v66 >> 19) & 1) {
        a1->f0x518_64 = v66 & 0xfffffffffff7ffff;
    }
    v67 = (struct s_143080170_42 *)a1->f0x3f0_64;
    if (v67 != NULL) {
        if ((v67->f0x3b_8 & 4) == 0 && (a1->f0x538_8 & 8) == 0) {
            if ((uint8_t)sub_140e826c0(((struct s_1401f16c0_32 *)(a1))) == 0) goto L_b82;
        }
    }
    v68 = (struct s_143080170_43 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v68 != NULL) {
        v69 = (struct s_143080170_42 *)a1->f0x3f0_64;
        if (v69 == NULL || (int32_t)v69->f0x3c_32 > -1) {
            return;
        }
        v70 = (struct s_143080170_44 *)sub_144fa4e80(v68->f0x9c_32);
        if (v70 == NULL) {
            return;
        }
        if ((uint8_t)sub_14059e9a0(v70->f0x278_32, v70->f0x290_8, 0) == 0) {
            return;
        }
    }
L_b82:
    v71 = a1->f0x518_64;
    if (!((v71 >> 19) & 1)) {
        a1->f0x518_64 = v71 | 0x80000;
    }
    return;
}

void sub_143080a80(struct class_1463c0050 *a1, struct s_143080a80_1 *a2, struct s_143074590_1 *a3)
{
    bool v1;
    int8_t v2;

    v1 = (a1->f0x2ba_8 & 0x40) == 0;
    v2 = (uint8_t)sub_14133e060(a2);
    a1->f0x2ba_8 = (a1->f0x2ba_8 & 0xbf) | (v2 << 6);
    if (v2 != (uint8_t)v1) {
        if ((uint8_t)sub_143084700(a1, a2->f0x9c_32) == 0) {
            return;
        }
    }
    sub_143074590(a1, a3); return;
}

void sub_143080af0(struct class_1463c0050 *a1, uint32_t a2)
{
    struct s_143080af0_32 *v1;
    struct s_144e40a00_0 *v2;
    struct s_143080af0_33 *v3;
    struct s_143080af0_34 *v4;
    uint64_t v5, v6, v24, v26;
    uint128_t v7, v8, v9, v14, v15, v16;
    float v10, v11, v12, v17, v18, v19, v21, v22, v23;
    bool v13, v20, v25;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144da28f0(a2) != 0) {
        v1 = (struct s_143080af0_32 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
        if (v1 != NULL) {
            v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_143080af0_33 *)sub_1424b8300(a2);
                if (v3 != NULL && v3->f0x34_32 == 0x4c438a1b) {
                    if (*(uint32_u *)&g_14abbef40 == a1->f0x3a0_32) {
                        return;
                    }
                    if ((uint8_t)sub_14059ee00(v1) == 0) {
                        v4 = (struct s_143080af0_34 *)sub_1450da490(v1->f0x9c_32);
                        if (v4 != NULL) {
                            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v4->f0xa24_32, *(uint32_u *)&g_14abbef40) < 0x2710), 0)) {
                                v5 = a1->f0x530_64;
                                if ((v5 >> 23) & 1) {
                                    return;
                                }
                                v6 = v5 | 0x800000;
                                a1->f0x530_64 = v6;
                                return;
                            }
                        }
                        sub_144e40a00(v2, &local_58);
                        sub_144fe4920(v2, &local_68);
                        v7 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 896));
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                        v11 = as_f32(rsqrtss(as_u32(v10)));
                        v12 = f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10;
                        v13 = 1.1754944e-38f <= v10;
                        v14 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 912));
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                        v18 = as_f32(rsqrtss(as_u32(v17)));
                        v19 = f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17;
                        v20 = 1.1754944e-38f <= v17;
                        v21 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x3a0_32);
                        v22 = f32_fma(v21, -0.025f, a1->f0x37c_f32) + f32_fma(as_f32((uint32_t)-(int32_t)v20 & as_u32(v19)), 0.01f, as_f32((uint32_t)-(int32_t)v13 & as_u32(v12)) * 0.04f) / (v21 * 0.001f);
                        v23 = as_f32((uint32_t)(~insert128(0xbccccccd, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x43960000, as_u32(f32_min_x86(300.0f, v22)), 0, 32)));
                        a1->f0x37c_f32 = v23;
                        v24 = a1->f0x530_64;
                        v25 = v23 > 50.0f;
                        if ((uint8_t)(((uint32_t)v24 >> 23) & 1) != (uint8_t)v25) {
                            a1->f0x530_64 = ((uint32_t)v25 << 23) | (v24 & 0xffffffffff7fffff);
                        }
                        a1->f0x3a0_32 = *(uint32_u *)&g_14abbef40;
                        return;
                    }
                }
            }
        }
    }
    v26 = a1->f0x530_64;
    if ((v26 >> 23) & 1) {
        v6 = v26 & 0xffffffffff7fffff;
        a1->f0x530_64 = v6;
    }
    return;
}

int32_t sub_143080d70(struct class_1463c0050 *a1, struct s_141ca3910_1 *a2)
{
    uint32_t v1, v8, v11;
    int16_t v2;
    struct s_143080d70_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    struct s_141ca3990_1 *v9;
    uint128_t v10;

    v1 = a1->f0x268_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_143080d70_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == v1) {
        v9 = (struct s_141ca3990_1 *)v5->f0x8_64;
        if (v9 != NULL) {
            a1->f0x268_32 = 0;
            ((void (*)(FD_ANYARGS))sub_141ca3910)(a1->f0x3f0_64, a2, 0,   &v10);
            a1->f0x424_32 = v10;
            v11 = (v6 & 0xffffffffffffff00) | 1;
            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v9, 1, 0);
            a1->f0xca_8 = a1->f0xca_8 | 0x12;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return v11;
        }
    }
    return 0;
}

int32_t sub_143080e50(struct class_1463c0050 *a1, struct s_1413bcc40_1 *a2)
{
    uint64_t v1, v3, v9, v11, v13, v16, v18, v19, v21;
    struct s_143080e50_32 *v2, *v22, *v25;
    uint8_t v4, v15;
    struct s_141ca3990_1 *v5, *v6;
    bool v7, v8;
    int32_t v10, v12, v17;
    struct s_143080e50_33 *v14;
    uint32_t v20, v24;
    struct class_146600350 *v23;
    struct class_146600350 *v26;
    uint8_t local_168[36];
    uint8_t local_144[4];
    uint8_t local_140[258];

    if (a1->f0x3f0_64 == 0) {
        return 0;
    }
    v1 = sub_140dcf1b0(((struct class_1463c0918 *)(((char *)((void *)a1)) + 296)), local_144, 1);
    v2 = (struct s_143080e50_32 *)a1->f0x3f0_64;
    v3 = (uint32_t)v1;
    v4 = ~(uint8_t)v1;
    v5 = (struct s_141ca3990_1 *)sub_1430761d0(v2, 2);
    v6 = (struct s_141ca3990_1 *)sub_1430761d0(v2, 1);
    v7 = v5 == NULL;
    v8 = v6 == NULL;
    if ((v7 & v4 & v8) != 0) {
        return 0;
    }
    v9 = sub_1413bcc40(a1, a2);
    if (v7) {
        if (__builtin_expect(!!(v8), 0)) {
            if ((uint8_t)v1 == 0) {
                return 0;
            }
            v10 = a1->f0x68_32;
            if (v10 >= 1) {
                v11 = (int64_t)v10 + 1;
                v12 = 0;
                do {
                    v13 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v12 << 3) + 40) = v13;
                        v12 = v12 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
                while (v12 != 0) {
                    v14 = ((struct s_143080e50_33 *)(*(ptr_u *)(local_168 + ((int64_t)v12 << 3) + 32)));
                    if ((v14->f0xd0_32 & 0x7ff) == 355) {
                        if (__builtin_expect(!!((v14->f0x2d1_8 & 0x10) == 0), 0)) {
                            v15 = 0;
                            goto L_b29;
                        }
                        if ((uint32_t)v9 != 0) {
                            return 0;
                        }
                        v16 = a1->f0x518_64;
                        if ((v16 >> 28) & 1) {
                            a1->f0x518_64 = v16 & 0xffffffffefffffff;
                        }
                        sub_143084610(v14, (uint32_t)v9 != 0, a1->f0x424_32);
                        return (v3 & 0xffffffffffffff00) | 1;
                    }
                    v17 = v14->f0x68_32;
                    v12 = v12 - 1;
                    if (v17 < 1) continue;
                    v18 = (int64_t)v17 + 1;
                    do {
                        v19 = *(uint64_u *)(((char *)((void *)v14)) + (v18 << 3) + 16);
                        if (v19 != 0) {
                            *(uint64_u *)(local_168 + ((int64_t)v12 << 3) + 40) = v19;
                            v12 = v12 + 1;
                        }
                        v18 = v18 - 1;
                    } while (v18 > 1);
                }
            }
            v15 = 1;
            v14 = NULL;
        L_b29:
            if ((uint32_t)v9 == 0) {
                return 0;
            }
            v20 = *(uint32_u *)(a1->f0x3f0_64 + 56) & 0x1000000;
            if ((uint8_t)sub_1409cc8b0(((struct s_1401f16c0_32 *)(a1)), 0, 0, 0) == 0 && v20 == 0) {
                return 0;
            }
            v21 = a1->f0x518_64;
            if (!((v21 >> 28) & 1)) {
                a1->f0x518_64 = v21 | 0x10000000;
            }
            if (v15 != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v9 = (uint32_t)v9;
            v3 = 0;
            sub_143084610(v14, (uint32_t)v9 != 0, a1->f0x424_32);
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v22 = (struct s_143080e50_32 *)a1->f0x3f0_64;
        if (__builtin_expect(!!((uint8_t)((uint32_t)v9 != 0) == (v22->f0x40_8 & 4) >> 2), 1)) {
            return 0;
        }
        v23 = (struct class_146600350 *)v22->f0xe0_64;
        if (v23 != NULL) {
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
            sub_144ed0120(local_140, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
            if ((uint8_t)sub_14519fae0(v23, ((struct s_1400704c0_1 *)(local_140))) == 0) {
                return 0;
            }
            v3 = 0;
        }
        v5 = v6;
        v24 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v25 = (struct s_143080e50_32 *)a1->f0x3f0_64;
        if ((uint8_t)((uint32_t)v9 != 0) == (v25->f0x3c_8 & 0x20) >> 5) {
            return 0;
        }
        v26 = (struct class_146600350 *)v25->f0xd0_64;
        if (v26 != NULL) {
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
            sub_144ed0120(local_140, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
            if ((uint8_t)sub_14519fae0(v26, ((struct s_1400704c0_1 *)(local_140))) == 0) {
                return 0;
            }
            v3 = 0;
        }
        v24 = (v3 & 0xffffffffffffff00) | 1;
    }
    sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v5, 1, 0);
    a1->f0xca_8 = a1->f0xca_8 | 0x12;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return v24;
}

int8_t sub_143081230(struct class_1463c0050 *a1, struct s_143081230_1 *a2, void *a3, void *a4)
{
    struct s_1413199d0_1 *v1;
    void *v2;
    uint64_t v3, v4, v7;
    uint32_t v5, v8;
    uint8_t v6;
    uint8_t local_39;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (a1->f0x568_32 != a1->f0x550_32) {
        return 0;
    }
    v1 = (struct s_1413199d0_1 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f12500(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    local_39 = 0;
    v3 = sub_141ff3560(a2, &local_39);
    if ((uint8_t)sub_14094d8d0(((struct s_1401f16c0_32 *)(a1)), 7) != 0) {
        if (__builtin_expect(!!((int8_t)sub_143996400(v2, 7) < 3), 0)) {
            return 0;
        }
        if ((uint32_t)sub_145b69020(a2, 1, v1, ((uint64_t)(sub_140fcd130(((void *)(a1->f0x1e0_64)))))) != 0) {
            *(uint8_t *)a3 = 1;
            return 0;
        }
        v4 = sub_143996480(v2, 7);
        if ((uint8_t)v4 == 14) {
            if ((uint8_t)v3 != 0) {
                v5 = 0x40000000;
            } else {
                v5 = 0x3fc00000;
            }
            a1->f0x59c_32 = v5;
        }
        *(uint8_t *)a4 = local_39;
        v6 = 1;
        if (a1->f0x568_32 == 1) {
            return v6;
        }
        a1->f0x568_32 = 1;
        return v6;
    }
    if ((uint8_t)sub_14094d8d0(((struct s_1401f16c0_32 *)(a1)), 13) == 0) {
        return 0;
    }
    if ((int8_t)sub_143996400(v2, 13) <= 2) {
        return 0;
    }
    if ((uint32_t)sub_145b69020(a2, 2, v1, ((uint64_t)(sub_140fcd130(((void *)(a1->f0x1e0_64)))))) != 0) {
        *(uint8_t *)a3 = 1;
        return 0;
    }
    v7 = sub_143996480(v2, 13);
    if ((uint8_t)v7 == 14) {
        if ((uint8_t)v3 != 0) {
            v8 = 0x40000000;
        } else {
            v8 = 0x3fc00000;
        }
        a1->f0x59c_32 = v8;
    }
    *(uint8_t *)a4 = local_39;
    v6 = 1;
    if (a1->f0x568_32 == 2) {
        return v6;
    }
    a1->f0x568_32 = 2;
    return v6;
}

void sub_1430813f0(struct class_1463c0050 *a1, struct s_1430813f0_1 *a2, void *a3)
{
    uint32_t v1, v8, v10, v12, v13, v15;
    struct s_1430813f0_32 *v2;
    uint64_t v3, v4, v11;
    struct s_1430813f0_33 *v5;
    struct s_1430813f0_34 *v6;
    bool v7;
    struct s_1430813f0_35 *v9;
    uint8_t v14;
    uint8_t local_39;

    *(uint8_t *)a3 = 0;
    if (a1->f0x568_32 != a1->f0x550_32) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1430813f0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v3 = sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
        if ((uint8_t)sub_140551fa0((uint32_t)v3) != 0) {
            return;
        }
        v4 = sub_1458f1a00(((struct s_1401f16c0_32 *)(a1)));
        if ((uint8_t)sub_140551fa0((uint32_t)v4) != 0) {
            return;
        }
        v5 = (struct s_1430813f0_33 *)sub_145245a70(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v5 != NULL) {
            if ((uint8_t)sub_140551fa0(v5->f0x70_32) != 0) {
                return;
            }
        }
    }
    v6 = (struct s_1430813f0_34 *)sub_1453fb7b0(v2);
    if ((a1->f0x51b_8 & 0x10) != 0) {
        *(uint8_t *)a3 = 1;
    }
    v7 = v6 == NULL;
    if (!v7) {
        v8 = a1->f0x550_32;
        if (v8 - 1 <= 1) {
            v9 = (struct s_1430813f0_35 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
            if ((uint8_t)sub_140ea5700(a2, v6, v8, v9->f0x40_32, v9->f0x48_32, 0) != 0) {
                a1->f0x59c_32 = 0x3fc00000;
                v10 = (uint32_t)(v8 != 2) + 1;
                if (v10 == a1->f0x568_32) {
                    return;
                }
                a1->f0x568_32 = v10;
                return;
            }
        }
    }
    v11 = v2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140fed380(v11, (uint16_t)v2->f0x38_32) == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_141918200(v11) != 0) {
        return;
    }
    v12 = v2->f0x9a8_32;
    if (v12 == 1) {
        v13 = 2;
    } else if (v12 != 2) {
        if (v7) {
            return;
        }
        v14 = v6->f0xfa_8;
        if (v14 <= 8) {
            if (((uint32_t)388 >> ((uint32_t)v14 & 0x1f)) & 1) {
                v13 = 2;
                goto L_b22;
            }
        }
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v6->f0x20_64)), v14) == 0) {
            return;
        }
        v13 = 2;
    } else {
        v13 = 1;
    }
L_b22:
    if (v13 == a1->f0x550_32) {
        return;
    }
    local_39 = 0;
    if ((uint8_t)sub_141ff3560(a2, &local_39) != 0) {
        v15 = 0x40000000;
    } else {
        v15 = 0x3fc00000;
    }
    a1->f0x59c_32 = v15;
    if (local_39 == 1) {
        *(uint8_t *)a3 = 1;
    }
    if (v13 != a1->f0x568_32) {
        a1->f0x568_32 = v13;
    }
    return;
}

void sub_143081600(struct class_1463c0050 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    struct s_143081600_32 *v2;
    struct s_143081600_33 *v3;
    struct s_143081600_34 *v4;
    struct s_143081600_35 *v5;
    struct s_143081600_36 *v7;
    struct s_143081600_37 *v8;
    uint64_t v10, v11, v12, v13, v14;
    uint32_t local_1ec;
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    v1 = a1->f0x568_32;
    if (v1 != a1->f0x550_32) {
        return;
    }
    v2 = (struct s_143081600_32 *)sub_144e23bb0(a2);
    if (v2 == NULL) {
        return;
    }
    local_1ec = 0xffffffff;
    if ((v2->f0x10_8 & 3) == 0) {
        v3 = (struct s_143081600_33 *)sub_144da10f0(a2);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_143081600_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 114);
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_140646a90(((struct class_1463ca1c0 *)(v4))) == 0) {
            return;
        }
        v5 = (struct s_143081600_35 *)v4->f0x4c8_64;
        if (v5 == NULL) {
            return;
        }
        v6 = v4->f0x5b0_32;
        if (v6 >= v5->f0x10_16) {
            return;
        }
        v7 = ((struct s_143081600_36 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3))));
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_143081600_37 *)v7->f0xd0_64;
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x14_32;
        if (v9 == v1) {
            v10 = v1;
        } else {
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
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
            sub_140e3bc30(v4, ((struct s_140e3bba0_1 *)(local_140)));
            v11 = sub_140e3ab70(v4->f0x110_16, ((struct s_14000b830_32 *)(local_140)));
            *(ptr_u *)local_1e8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1e8[116] = 0;
            v12 = *(uint64_u *)&local_1e8[120];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            if ((uint8_t)v11 == 0) {
                return;
            }
            v10 = v9;
        }
    } else {
        v13 = ((uint64_t)(sub_144feb630(v2, 0)));
        v14 = sub_140a875d0(v2);
        sub_141267270((uint16_t)v13, (uint32_t)v14, &local_1ec);
        v10 = local_1ec;
    }
    if ((uint32_t)(v10 + 1) < 2) {
        return;
    }
    if ((uint32_t)v10 == a1->f0x550_32) {
        return;
    }
    if ((v2->f0x10_8 & 2) != 0) {
        a1->f0x59c_32 = 0x3fc00000;
    }
    if ((uint32_t)v10 != a1->f0x568_32) {
        a1->f0x568_32 = v10;
    }
    return;
}

void sub_143081810(struct class_1463c0050 *a1, uint128_t a2)
{
    uint32_t v1;

    if (!(as_f32((uint32_t)a2) > 1.0f)) {
        v1 = 0xbf800000;
    } else {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)a2))), 0, 32));
    }
    a1->f0x5bc_32 = v1;
    return;
}

int32_t sub_143081860(struct class_1463c0050 *a1, struct s_143084390_1 *a2)
{
    struct s_143081860_32 *v1, *v11;
    uint16_t v2;
    struct s_143081860_33 *v3, *v6;
    uint32_t v4, v9, v14;
    uint64_t v5, v7, v12;
    void *v8;
    struct s_141ca3990_1 *v10;
    struct class_146600350 *v13;
    uint8_t local_138[258];

    v1 = (struct s_143081860_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143084360(v1) == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v1->f0x128_32;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_143081860_33 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v6->f0x0_32 != v4) {
        return 0;
    }
    v10 = (struct s_141ca3990_1 *)v6->f0x8_64;
    if (v10 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143084390(a1->f0x518_64, a2) == 0) {
        return 0;
    }
    v11 = (struct s_143081860_32 *)a1->f0x3f0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0x77b14c55)   != 0 && (v11->f0x278_8 & 8) != 0) {
        return 0;
    }
    v12 = a1->f0x518_64;
    if (__builtin_expect(!!((v12 >> 34) & 1), 0)) {
        a1->f0x518_64 = v12 & 0xfffffffbffffffff;
    }
    if ((uint8_t)sub_14094d8d0(((struct s_1401f16c0_32 *)(a1)), 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14094d8d0(((struct s_1401f16c0_32 *)(a1)), 13) != 0) {
        v13 = (struct class_146600350 *)v1->f0x130_64;
        if (v13 != NULL) {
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
            sub_144ed0120(local_138, 0, a2);
            sub_144ed0120(local_138, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
            if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_138))) == 0) {
                return 0;
            }
            v1 = NULL;
        }
        v14 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v10, 1, 1);
        a1->f0xca_8 = a1->f0xca_8 | 0x12;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return v14;
    }
    return 0;
}

int32_t sub_143081a90(struct class_1463c0050 *a1, struct s_1430840a0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if ((int8_t)a1->f0x531_8 > -1) {
        return 0;
    }
    if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(a1)), 0) != 0) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = (void *)a1->f0x650_64;
        if (v1 != NULL) {
            if ((uint8_t)((void * (*)(FD_ANYARGS))sub_145311e80)(((char *)(v1)) + 1296, 0)   != 0) {
                return sub_1430840a0(((struct s_1401f16c0_32 *)(a1)), a2, 1);
            }
        }
    }
    sub_1424bb5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401f16c0_32 *)(a1)), 0);
    v2 = a1->f0x518_64;
    if ((~v2 & 0x40000200000) != 0) {
        a1->f0x518_64 = v2 | 0x40000200000;
    }
    v3 = a1->f0x530_64;
    if (__builtin_expect(!!((int16_t)v3 <= -1), 0)) {
        a1->f0x530_64 = v3 & 0xffffffffffff7fff;
    }
    return 0;
}

int32_t sub_143081b40(struct s_143081b40_0 *a1)
{
    uint64_t r15;
    struct s_143081b40_32 *v1;
    uint8_t v2, v7, v14, v15, v19;
    int32_t v3, v8, v9, v20, v24, v26, v41, v69, v74, v75;
    uint64_t v4, v6, v13, v16, v17, v28, v31, v33, v39, v42, v43, v44, v45, v46, v48, v49, v50, v56, v57,
        v58, v60, v70, v72, v78, v79, v81;
    struct s_143081b40_33 *v5;
    struct s_143081b40_34 *v10;
    float v11, v25, v27, v29, v30, v51, v53, v54, v59, v62, v67, v76, v80;
    struct s_143081b40_35 *v12;
    struct s_143081b40_36 *v18;
    struct s_143081b40_38 *v21;
    struct s_143081b40_39 *v22;
    uint16_t v23, v37, v66;
    void *v32, *v34, *v73;
    struct class_146600350 *v35;
    struct class_146600350 *v36;
    struct s_143081b40_37 *v38;
    struct class_146600350 *v40;
    struct s_1414a04d0_0 *v47;
    struct s_143081b40_40 *v52;
    struct s_141ff24a0_0 *v55;
    struct s_143081b40_41 *v61;
    struct s_1414a04d0_0 *v63;
    struct s_143081b40_42 *v64;
    struct s_143081b40_43 *v65;
    struct s_143081b40_45 *v68, *v71;
    uint128_t v77;
    uint8_t local_378[56];
    uint8_t local_339[17];
    uint128_t local_328;
    uint8_t local_318[24];
    uint8_t local_300[258];
    uint8_t local_1f0[136];
    uint8_t local_168[256];

    v1 = (struct s_143081b40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141ff3470(a1, v1) == 0) {
        return 0;
    }
    v2 = (uint8_t)sub_140d8a980(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v2 != 0 || a1->f0x3f0_64 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40 > a1->f0x1b4_32;
    }
    *(uint8_t *)local_339 = 1;
    v4 = sub_140c181f0(v1, local_339);
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
        v8 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | v7);
    } else {
        v9 = v5->f0x9c_32;
        v10 = (struct s_143081b40_34 *)sub_144da6540(v9);
        if (v10 == NULL) {
            v11 = 0.0f;
        } else {
            v11 = v10->f0x101c_f32;
        }
        v12 = (struct s_143081b40_35 *)sub_144f3e9a0(v9, 0, 0xffffffff);
        if (v12 == NULL) {
            if (v11 > 10.0f) {
                v8 = (r15 & 0xffffffffffffff00) | 1;
            } else {
                v13 = 0;
                v14 = 0;
                v8 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v14);
            }
        } else {
            v15 = v12->f0x234_f32 > 3.0f;
            v16 = sub_140d8a980(((void *)(v12->f0x138_64)), v12->f0x140_16);
            if (v11 > 10.0f) {
                v8 = (r15 & 0xffffffffffffff00) | 1;
            } else {
                v17 = (uint32_t)v16;
                v8 = (v17 & 0xffffffffffffff00) | ((uint8_t)v17 | v15);
            }
        }
    }
    v18 = (struct s_143081b40_36 *)a1->f0x3f0_64;
    if (v18 == NULL || (v18->f0x3b_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140f40b90(a1) == 0) {
        return 0;
    }
    v19 = ((uint8_t)v4 ^ 1) & v2;
    if ((((uint8_t)v3 | v19 | (uint8_t)v8) & 1) == 0) {
        if (v2 == 0) {
            return 0;
        }
        v20 = v1->f0x9c_32;
        v21 = (struct s_143081b40_38 *)sub_140558120(v20, 0);
        v22 = (struct s_143081b40_39 *)sub_140558120(v20, 1);
        if (((v22 == NULL) | (v21 == NULL)) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140d8a980(((void *)(v21->f0x138_64)), v21->f0x140_16) != 0) {
            if ((uint8_t)sub_140d8a980(((void *)(v22->f0x138_64)), v22->f0x140_16) != 0) {
                return 0;
            }
        }
        if (*(uint8_t *)&g_146aa53a6 == 1) {
            if ((v21->f0x518_8 & 0x81) != 0) {
                return 0;
            }
            if ((v21->f0xc0_8 & 4) != 0 || (v22->f0x518_8 & 0x81) != 0 || (v22->f0xc0_8 & 4) != 0) {
                return 0;
            }
        }
        sub_1436b2350(v1);
    } else {
        v23 = v18->f0x150_16;
        *(uint8_t *)&local_378[47] = v19;
        *(ptr_u *)&local_378[48] = a1;
        if (v23 == 0) {
            v24 = 0;
            v25 = 0.0f;
            v26 = 0;
            v27 = 0.0f;
        } else {
            *(uint32_u *)&local_339[1] = v3;
            *(ptr_u *)&local_339[9] = v1;
            *(uint32_u *)&local_339[5] = v8;
            v28 = 0;
            v26 = 0;
            v29 = 0.0f;
            v24 = 0;
            v30 = 0.0f;
            do {
                v31 = *(uint64_u *)&local_339[9];
                v32 = (void *)v18->f0x148_64;
                v33 = v28 * 120;
                *(uint16_u *)local_300 = 0;
                *(uint8_t *)&local_300[2] = 1;
                *(uint16_u *)&local_300[72] = 0;
                *(v256_u *)&local_300[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_300[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_300[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_300[112] = 0;
                *(v256_u *)&local_300[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_300[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_300[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_300[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_300[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_300, 0, ((void *)(v31)));
                sub_144ed0120(local_300, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
                v34 = ((char *)(v32)) + v33;
                v35 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v34)) + 80)));
                if (v35 != NULL) {
                    if ((uint8_t)sub_14519fae0(v35, ((struct s_1400704c0_1 *)(local_300))) == 0) goto continue_b38;
                }
                v36 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v34)) + 88)));
                if (v36 != NULL) {
                    if ((uint8_t)sub_14519fae0(v36, ((struct s_1400704c0_1 *)(local_300))) == 0) goto continue_b38;
                }
                v37 = *(uint16_u *)(((char *)(v34)) + 8);
                if (v37 == 0) goto continue_b38;
                v38 = ((struct s_143081b40_37 *)(*(ptr_u *)v34));
                v39 = (uint64_t)((uint32_t)v37 << 3) * 3;
                do {
                    v40 = (struct class_146600350 *)v38->f0x8_64;
                    if (v40 != NULL) {
                        if ((uint8_t)sub_14519fae0(v40, ((struct s_1400704c0_1 *)(local_300))) == 0) goto continue_b37;
                    }
                    v41 = *(uint32_u *)(((char *)(v34)) + 48);
                    if (v41 == 0x78a66d2a || v41 == 0x40586182) {
                        if (v24 != 8) {
                            v42 = (uint64_t)local_1f0 + ((uint64_t)v24 << 4);
                            *(ptr_u *)v42 = v38;
                            *(ptr_u *)(v42 + 8) = v34;
                            v24 = v24 + 1;
                            v30 = v30 + v38->f0x10_f32;
                        }
                    } else if (v26 != 16) {
                        v43 = (uint64_t)local_168 + ((uint64_t)v26 << 4);
                        *(ptr_u *)v43 = v38;
                        *(ptr_u *)(v43 + 8) = v34;
                        v26 = v26 + 1;
                        v29 = v29 + v38->f0x10_f32;
                    }
                continue_b37:
                    v38 = ((struct s_143081b40_37 *)(((char *)((void *)v38)) + 24));
                    v39 = v39 - 24;
                } while (v39 != 0);
            continue_b38:
                a1 = ((struct s_1401f16c0_32 *)(*(ptr_u *)&local_378[48]));
                v28 = v28 + 1;
                v18 = (struct s_143081b40_36 *)a1->f0x3f0_64;
            } while (v28 < v18->f0x150_16);
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_339[9]));
            v25 = v30 * 3.051851e-5f;
            v3 = *(uint32_u *)&local_339[1];
            v8 = *(uint32_u *)&local_339[5];
            v27 = v29 * 3.051851e-5f;
        }
        if (*(uint8_t *)&local_378[47] != 0) {
            local_328 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_328, local_318);
            v44 = sub_140b42020(local_318);
            v45 = sub_1410bc4b0(((struct s_1401f16c0_34 *)(a1->f0x3f0_64)), v1->f0x9c_32);
            if ((uint8_t)v44 == 0 && (uint8_t)v45 != 0) {
                if (v24 != 0) {
                    v46 = *(uint64_u *)&g_146df5b88;
                    v47 = ((struct s_1401f16c0_32 *)(*(ptr_u *)&local_378[48]));
                    v48 = (uint64_t)v24 << 4;
                    v49 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                    *(uint64_u *)&g_146df5b88 = v49;
                    v50 = 0;
                    v51 = v25 * (float)(int32_t)((uint32_t)v49 & 0x7fff);
                    do {
                        v52 = ((struct s_14149fcd0_35 *)(*(ptr_u *)(local_378 + v50 + 392)));
                        if (v52 == NULL) goto continue_b61;
                        v53 = v52->f0x10_f32;
                        if (!(v53 >= v51)) {
                            v54 = v53;
                        } else {
                            sub_141ff24a0(v47);
                            if (__builtin_expect(!!((uint8_t)sub_1414a04d0(v47, v52, 0, 0) != 0), 0)) {
                                return (v50 & 0xffffffffffffff00) | 1;
                            }
                            v54 = v52->f0x10_f32;
                        }
                        v51 = v51 - v54;
                    continue_b61:
                        v50 = v50 + 16;
                    } while (v48 != v50);
                }
            }
            v55 = ((struct s_1401f16c0_32 *)(*(ptr_u *)&local_378[48]));
            sub_141ff24a0(v55);
            sub_14573c3b0(v55, 25);
            return 0;
        }
        if (((v26 != 0) & ((uint8_t)v3 | (uint8_t)v8)) != 1) {
            a1 = ((struct s_1401f16c0_32 *)(*(ptr_u *)&local_378[48]));
            sub_141ff24a0(a1);
            return 0;
        }
        v56 = *(uint64_u *)&g_146df5b88;
        v57 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
        *(uint64_u *)&g_146df5b88 = v57;
        v58 = (uint64_t)local_168;
        v59 = v27 * (float)(int32_t)((uint32_t)v57 & 0x7fff);
        v60 = v26;
        do {
            v61 = ((struct s_14149fcd0_35 *)(*(ptr_u *)v58));
            if (v61 == NULL) goto continue_b68;
            v62 = v61->f0x10_f32;
            if (v62 >= v59) {
                v63 = ((struct s_1401f16c0_32 *)(*(ptr_u *)&local_378[48]));
                sub_141ff24a0(v63);
                if ((uint8_t)sub_1414a04d0(v63, v61, 0, 0) == 0) {
                    return 0;
                }
                v64 = ((struct s_1400f9c40_32 *)(*(ptr_u *)(v58 + 8)));
                v65 = ((struct s_143081b40_43 *)(*(ptr_u *)&local_378[48]));
                if (v64 == NULL || (v64->f0x38_8 & 1) == 0) {
                    v65->f0x1bc_8 = 1;
                    v50 = 0;
                    return (v50 & 0xffffffffffffff00) | 1;
                }
                v66 = *(uint16_u *)&g_14929bba8;
                if (v66 == 0) {
                    v67 = 0.0f;
                } else {
                    v68 = ((struct s_1403bee70_1 *)(*(ptr_u *)&g_14929bba0));
                    v69 = *(uint32_u *)(v65->f0x3f0_64 + 72);
                    v70 = v66;
                    v71 = v68;
                    do {
                        v72 = v70 >> 1;
                        v73 = ((char *)((void *)v71)) + v72 * 72;
                        v74 = *(uint32_u *)v73;
                        v70 = v74 >= v69 ? v72 : ~v72 + v70;
                        v71 = (struct s_143081b40_45 *)(v74 < v69 ? (uint64_t)v73 + 72 : (uint64_t)v71);
                    } while ((int64_t)v70 > 0);
                    if ((uint64_t)v71 == (uint64_t)v68 + (uint64_t)v66 * 72 || v71->f0x0_32 != v69) {
                        v67 = 0.0f;
                    } else {
                        v67 = (float)(int64_t)(uint64_t)v71->f0x28_32;
                    }
                }
                v75 = v65->f0x1b0_32;
                if (v75 == 0) {
                    v76 = 1.0f;
                } else {
                    v77 = sub_143083ff0(v75);
                    v76 = (float)as_f64((uint64_t)v77);
                }
                v78 = *(uint64_u *)&g_146df5b88;
                v79 = (uint64_t)(uint32_t)v78 * 0x5cdcfaa7 + (v78 >> 32);
                *(uint64_u *)&g_146df5b88 = v79;
                if ((uint8_t)v8 != 0) {
                    v80 = 1.0f;
                } else if (!(f32_fma(-v76, v67, 100.0f) > (float)(int32_t)((uint32_t)v79 & 0x7fff) * 0.003051851f)) {
                    *(uint32_u *)(*(uint64_u *)&local_378[48] + 432) = v75 + 1;
                    v81 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
                    *(uint64_u *)&g_146df5b88 = v81;
                    v80 = f32_fma((float)(int32_t)((uint32_t)v81 & 0x7fff), 9.155552e-6f, 0.05f);
                } else {
                    v80 = 0.05f;
                }
                v65 = ((struct s_143081b40_43 *)(*(ptr_u *)&local_378[48]));
                v65->f0x1b8_f32 = v80;
                v65->f0x1bc_8 = 1;
                v50 = 0;
                return (v50 & 0xffffffffffffff00) | 1;
            }
            v59 = v59 - v62;
        continue_b68:
            v58 = v58 + 16;
            v60 = v60 - 1;
        } while (v60 != 0);
        a1 = ((struct s_1401f16c0_32 *)(*(ptr_u *)&local_378[48]));
    }
    sub_141ff24a0(a1);
    return 0;
}

int8_t sub_143082290(struct class_1463c0050 *a1, struct s_143082290_1 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v7, v8;
    struct s_143082290_32 *v6;
    uint8_t local_40[32];
    uint8_t local_20[12];

    if ((uint8_t)sub_141ff3420(a1) == 0) {
        *(uint8_t *)local_40 = 0;
        if ((uint8_t)sub_1430742b0(a1, a2, ((uint64_t)(local_40))) != 0) {
            if (*(uint8_t *)local_40 != 1) {
                sub_141cd6aa0(((void *)(a1->f0x138_64)), a1->f0x140_16, a2);
            } else {
                v1 = a1->f0x530_64;
                v2 = a1->f0x774_32;
                if (!((v1 >> 30) & 1)) {
                    a1->f0x530_64 = v1 | 0x40000000;
                }
                sub_141a18f20(((struct class_1463c0918 *)(((char *)((void *)a1)) + 296)), a2, v2 == 45, 1, 0, 0, v2);
            }
            a1->f0x464_32 = 0x3ea8f5c3;
            v3 = sub_14306cea0(a1, a2);
            if ((uint8_t)v3 != 0) {
                v4 = a1->f0x77c_32;
                if (v4 == 12 || v4 == 9) {
                    a1->f0x464_32 = 0x3e800000;
                    v3 = v4;
                } else {
                    v3 = v4;
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            return 1;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a2->f0x9c_32) + 288)), 72) == -1) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_141a18f20)(((char *)((void *)a1)) + 296, a2, 0, 0, 0, 0, 7,   &v3);
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        v5 = 7;
    } else {
        v3 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
        if (v3 != 0) {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
            *(uint64_u *)local_20 = v3;
            *(ptr_u *)local_40 = local_20;
            *(uint32_u *)&local_20[8] = v8 | v7;
            *(ptr_u *)&local_40[8] = (void *)sub_143083f70;
            *(ptr_u *)&local_40[16] = (void *)sub_1423b0af0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_40,   &v3);
        }
        v5 = 16;
    }
    sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v5);
    return 1;
}

int32_t sub_143082480(struct class_1463c0050 *a1, struct s_143082480_1 *a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint64_t v1, v2, v6, v8, v13, v16, v30, v32, v36, v39;
    uint32_t v3, v10, v11, v15, v20, v23, v25, v29, v34, v40;
    struct s_143082480_32 *v4;
    struct s_143082480_35 *v5;
    struct s_143082480_33 *v7, *v24;
    struct s_143082480_34 *v9;
    struct class_1463c0040 *v12;
    struct s_143082480_36 *v14;
    float v17, v18, v19;
    struct s_143082480_37 *v21;
    struct s_143082480_38 *v22;
    struct s_143082480_39 *v26;
    uint16_t v27;
    struct s_143082480_40 *v28, *v31;
    void *v33;
    struct s_143082480_41 *v35;
    struct s_143082480_42 *v37;
    uint8_t v38;
    uint8_t local_5d;
    uint32_t local_5c;

    if ((uint8_t)sub_1419be7e0(((struct s_1401f16c0_32 *)(a1)), a2->f0x9c_32) == 0) {
        v1 = sub_1419be830(a1->f0x770_32, a2->f0x9c_32);
        if (__builtin_expect(!!((a1->f0x518_32 & 0x81) != 1), 0)) {
            if ((uint8_t)v1 != 0) {
                rsi = 0;
                return rsi;
            }
            v2 = sub_143083e10(a1);
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return rsi;
            }
            v3 = a1->f0x224_32;
            if (v3 != -1) {
                local_5d = 0;
                v4 = (struct s_143082480_32 *)sub_14307f7d0(a1, &local_5d);
                if ((((uint64_t)(sub_14307f890(a1, 0))) | (uint64_t)v4) != 0) {
                    if (v4 != NULL) {
                        v5 = (struct s_143082480_35 *)v4->f0xc40_64;
                        if (v5 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xd4472091)   != 0) {
                                if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v4->f0xc40_64))) != 0) goto L_b30;
                            }
                        }
                        if (local_5d == 0) {
                            v6 = 4;
                            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                            return rsi;
                        }
                    }
                } else {
                    v7 = (struct s_143082480_33 *)a1->f0x3f0_64;
                    if (v7 == NULL) {
                        v6 = 4;
                        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                        return rsi;
                    }
                    v8 = a1->f0x148_64 + ((uint64_t)v3 << 4);
                    v9 = ((struct s_140040120_33 *)(*(ptr_u *)(v8 + 8)));
                    if (v9 != NULL) {
                        v10 = *(uint32_u *)(v8 + 4);
                        if ((int32_t)v10 >= 0) {
                            if (v10 >= v9->f0x8_16 || *(uint32_u *)(v9->f0x0_64 + (int64_t)(int32_t)v10 * 24) == v7->f0x8_32) {
                                v6 = 4;
                                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                                return rsi;
                            }
                            goto L_b30;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x77b14c55)   == 0 || (v7->f0x278_8 & 0x20) == 0) {
                        v6 = 4;
                        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                        return rsi;
                    }
                }
            }
        L_b30:
            if (a1->f0x354_f32 > 0.0f) {
                if (a1->f0x3f0_64 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1410bc3d0(((struct s_1401f16c0_32 *)(a1)), a2, 0) == 0), 0)) {
                        if ((uint8_t)sub_143074b90(a1->f0x224_32, ((struct s_1401f16c0_34 *)(a1->f0x3f0_64))) != 0) {
                            if (a1->f0xd8_f32 > f32_fma((float)(int64_t)(uint64_t)a1->f0x2e8_32, 0.001f, a1->f0x354_f32)) {
                                v6 = 6;
                                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                                return rsi;
                            }
                        }
                    }
                }
            }
            v11 = a1->f0x518_64;
            if (__builtin_expect(!!(!((v11 >> 22) & 1)), 1)) {
                v12 = (struct class_1463c0040 *)a1->f0x1e0_64;
                v13 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v12)), 0);
                if (((uint8_t)v11 & 0x20) != 0 && (uint8_t)v13 != 0) {
                    v14 = (struct s_143082480_36 *)sub_1409cc960(((struct class_146628a10 *)(v12)), ((void *)(a1->f0x3f0_64)));
                    if (v14 != NULL) {
                        v15 = v14->f0x290_32;
                        if (v15 <= 21 && ((uint32_t)0x200090 >> (v15 & 0x1f)) & 1) {
                            if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), a2) == 0) {
                                v16 = a1->f0x518_64;
                                if (((uint8_t)v16 & 0x20) != 0) {
                                    a1->f0x518_64 = v16 & 0xffffffffffffffdf;
                                }
                                v6 = 22;
                                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                                return rsi;
                            }
                        }
                    }
                }
            }
            v17 = a1->f0x3bc_f32;
            v18 = a1->f0x3dc_f32;
            if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v17)) | v_fcmp_olt32x4(0, (uint128_t)as_u32(v18))) & 1) != 0 && a1->f0x708_32 == 0 && (a1->f0x3e8_8 & 1) != 0) {
                if (v17 > 0.0f) {
                    if (a1->f0xd4_f32 > v17) {
                        v6 = 17;
                        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                        return rsi;
                    }
                }
                if (v18 > 0.0f) {
                    v19 = as_f32((uint32_t)sub_143083f30(a1->f0x988_32));
                    if (__builtin_expect(!!(v19 >= 0.0f && v19 > v18), 0)) {
                        v6 = 17;
                        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                        return rsi;
                    }
                }
            }
            v20 = a2->f0x9c_32;
            if ((a1->f0x500_8 & 2) != 0) {
                v21 = (struct s_143082480_37 *)sub_144e23bb0(v20);
                if (v21 == NULL || (v21->f0x10_8 & 7) == 0) {
                    v6 = 11;
                    sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                    return rsi;
                }
            }
            v22 = (struct s_143082480_38 *)sub_140529da0(v20);
            if (v22 != NULL) {
                if ((uint8_t)sub_140d6c9c0(v22->f0x124_32, ((void *)(v22->f0x128_64)), ((struct s_140d6c9c0_2 *)(a1->f0x3f0_64))) != 0) {
                    v6 = 13;
                    sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                    return rsi;
                }
            }
            v23 = a1->f0x518_64;
            if ((v23 & 0x1004) == 4096) {
                v24 = (struct s_143082480_33 *)a1->f0x3f0_64;
                if ((int8_t)v23 <= -1) {
                    if (v24 == NULL || (v24->f0x3a_8 & 0x10) == 0) {
                        if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(a1)), 0) == 0) goto L_b65;
                    }
                    if ((uint8_t)sub_14306cea0(a1, a2) == 0) {
                        v25 = a2->f0x9c_32;
                        goto L_b86;
                    }
                    v24 = (struct s_143082480_33 *)a1->f0x3f0_64;
                }
            L_b65:
                *(uint8_t *)a4 = 1;
                v26 = (struct s_143082480_39 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), v24);
                if (v26 == NULL) {
                    v6 = 53;
                    sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                    return rsi;
                }
                if ((v26->f0x3a_8 & 8) == 0) {
                    v6 = 53;
                    sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                    return rsi;
                }
                sub_141a31420(a1, &local_5c);
                v27 = *(uint16_u *)&g_14ab72ec0;
                if (v27 == 0) {
                    *(uint8_t *)a4 = 0;
                } else {
                    v28 = ((struct s_143082480_40 *)(*(ptr_u *)&g_14ab72eb8));
                    v29 = local_5c;
                    v30 = v27;
                    v31 = v28;
                    do {
                        v32 = v30 >> 1;
                        v33 = ((char *)((void *)v31)) + (v32 << 4);
                        v34 = *(uint32_u *)v33;
                        v30 = v34 >= v29 ? v32 : ~v32 + v30;
                        v31 = (struct s_143082480_40 *)(v34 < v29 ? (uint64_t)v33 + 16 : (uint64_t)v31);
                    } while ((int64_t)v30 > 0);
                    if ((uint64_t)v31 == (uint64_t)v28 + ((uint32_t)v27 << 4)) {
                        *(uint8_t *)a4 = 0;
                    } else if (v31->f0x0_32 != v29) {
                        *(uint8_t *)a4 = 0;
                    } else {
                        v35 = (struct s_143082480_41 *)v31->f0x8_64;
                        if (v35 == NULL) {
                            *(uint8_t *)a4 = 0;
                        } else if ((v35->f0x3a_8 & 8) != 0) {
                            *(uint8_t *)a4 = 0;
                        } else if ((*(uint8_t *)a4 & 1) != 0) {
                            v6 = 53;
                            sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                            return rsi;
                        }
                    }
                }
                if (*(uint8_t *)a3 == 0) {
                    if ((uint8_t)sub_14306cea0(a1, a2) != 0) {
                        *(uint8_t *)a3 = 1;
                    }
                }
                v6 = 53;
                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                return rsi;
            }
            v25 = v20;
        L_b86:
            v36 = sub_144ef6280(v25);
            if ((((uint64_t)(sub_144f12500(v25))) | v36) != 0) {
                v37 = (struct s_143082480_42 *)sub_1452feca0(((struct class_146628a10 *)(a1->f0x1e0_64)));
                v38 = 1;
                if (v37 != NULL) {
                    if ((uint8_t)sub_1452fecb0(v37->f0x48_32, 13) != 0) {
                        if ((*(uint8_t *)(v36 + 104) & 8) != 0) goto L_b95;
                        v38 = (*(uint8_t *)(v36 + 244) & 8) == 0;
                    }
                }
                if (v36 != 0 && v38 != 0) {
                    if ((*(uint8_t *)(v36 + 104) & 0x10) != 0 || (*(uint8_t *)(v36 + 244) & 0x10) != 0) {
                        v39 = 54;
                        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v39);
                        rsi = (rsi & 0xffffffffffffff00) | 1;
                        return rsi;
                    }
                }
            }
        L_b95:
            if ((uint8_t)sub_141ff3300(a1) != 0) {
                v6 = 55;
                sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v6);
                return rsi;
            }
            rsi = 0;
            return rsi;
        }
        if ((uint8_t)v1 != 0) {
            v40 = ror32(a1->f0x778_32 - 1, 1);
            if (v40 > 6 || !(((uint32_t)77 >> (v40 & 0x1f)) & 1)) {
                rsi = 0;
                return rsi;
            }
            rsi = 0;
        }
        v39 = 12;
        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), v39);
    } else {
        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 12);
        *(uint8_t *)a3 = 1;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    return rsi;
}

int32_t sub_143082a00(struct class_1463c0050 *a1, struct s_1424b9bd0_0 *a2, struct s_14306cd20_0 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t r14;
    void *v1, *v11, *v19, *v20, *v22, *v30, *v31, *v40;
    uint8_t v2, v8;
    struct s_143082a00_32 *v3, *v7, *v32;
    struct s_143082a00_33 *v4;
    bool v5;
    uint64_t v6, v9, v12, v13, v23, v24, v37, v39, v43;
    uint16_t v10, v21, v35;
    uint32_t v14, v16, v17, v18, v25, v27, v28, v29, v33, v34, v41;
    struct s_143082a00_35 *v15;
    struct s_143082a00_34 *v26;
    struct s_143082a00_36 *v36, *v38;
    struct s_141ca3990_1 *v42;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (struct s_143082a00_32 *)a1->f0x3f0_64;
    v4 = (struct s_143082a00_33 *)sub_141f7c8f0(a2, ((void *)(v3->f0x78_64)), v3->f0x80_16);
    v5 = a4 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        if (v2 != 0) {
            sub_143076250(a1);
            sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
            return (r14 & 0xffffffffffffff00) | 1;
        }
    } else {
        v6 = sub_14306cea0(a1, a2);
        v7 = (struct s_143082a00_32 *)a1->f0x3f0_64;
        v8 = (uint8_t)v6 | v2;
        r14 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!((v7->f0x3a_8 & 0x10) == 0), 1)) {
            if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(a1)), 0) == 0) {
                v9 = a1->f0x518_64;
                if (((uint8_t)v9 & 4) == 0) {
                    a1->f0x518_64 = v9 | 4;
                }
                if (v8 == 0) {
                    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
                        v4 = (struct s_143082a00_33 *)sub_1424b8480(a2, v7);
                    }
                    v10 = a1->f0x140_16;
                    if (v10 == 0) goto L_b35;
                    local_48 = (uint64_t)v4;
                    v11 = (void *)a1->f0x138_64;
                    local_50 = (uint64_t)a3;
                    v12 = (uint32_t)v10 << 2;
                    v13 = 0;
                    do {
                        v14 = *(uint32_u *)(((char *)(v11)) + v13);
                        if (v14 == 0x1ffff) goto continue_b28;
                        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                        v16 = v14 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((v14 ^ v17) > 0x1ffff) goto continue_b28;
                        v18 = v15->f0x30_32;
                        if ((v17 & v18) != v18) goto continue_b28;
                        v19 = (void *)v15->f0x0_64;
                        if (v19 == NULL) goto continue_b28;
                        v20 = ((char *)(v19)) + v16 * v15->f0x8_32;
                        if ((uint8_t)sub_141a31080(a1, *(uint32_u *)(((char *)(v20)) + 348)) == 0) {
                            sub_143059f20(((struct s_140551590_0 *)(v20)));
                        }
                    continue_b28:
                        v13 = v13 + 4;
                    } while (v12 != v13);
                } else {
                    v21 = a1->f0x140_16;
                    if (__builtin_expect(!!(v21 == 0), 0)) {
                        sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
                        return (r14 & 0xffffffffffffff00) | 1;
                    }
                    local_48 = (uint64_t)v4;
                    v22 = (void *)a1->f0x138_64;
                    local_50 = (uint64_t)a3;
                    v23 = (uint32_t)v21 << 2;
                    v24 = 0;
                    do {
                        v25 = *(uint32_u *)(((char *)(v22)) + v24);
                        if (v25 == 0x1ffff) goto continue_b15;
                        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                        v27 = v25 & 0x1ffff;
                        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                        if ((v25 ^ v28) > 0x1ffff) goto continue_b15;
                        v29 = v26->f0x30_32;
                        if ((v28 & v29) != v29) goto continue_b15;
                        v30 = (void *)v26->f0x0_64;
                        if (v30 == NULL) goto continue_b15;
                        v31 = ((char *)(v30)) + v27 * v26->f0x8_32;
                        if ((uint8_t)sub_141a31080(a1, *(uint32_u *)(((char *)(v31)) + 348)) == 0) {
                            sub_143059f20(((struct s_140551590_0 *)(v31)));
                        }
                        sub_141a31270(((struct s_140551590_0 *)(v31)));
                    continue_b15:
                        v24 = v24 + 4;
                    } while (v23 != v24);
                }
            }
        }
        if (v8 != 0) {
            sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
            return (r14 & 0xffffffffffffff00) | 1;
        }
    }
L_b35:
    v32 = (struct s_143082a00_32 *)a1->f0x3f0_64;
    v33 = v32->f0x38_32;
    if (__builtin_expect(!!((v33 >> 20) & 1), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(a1)), 0) != 0) {
        return 0;
    }
    if (v4 != NULL) {
        v34 = v4->f0x0_32;
        if (v34 != 0) {
            if (__builtin_expect(!!(v34 != v32->f0x8_32), 1)) {
                v35 = *(uint16_u *)&g_14ab72ec0;
                if (v35 == 0) {
                    *(uint8_t *)v1 = 1;
                    return 0;
                }
                v36 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
                v37 = v35;
                v38 = v36;
                do {
                    v39 = v37 >> 1;
                    v40 = ((char *)((void *)v38)) + (v39 << 4);
                    v41 = *(uint32_u *)v40;
                    v37 = v41 >= v34 ? v39 : ~v39 + v37;
                    v38 = (struct s_143082a00_36 *)(v41 < v34 ? (uint64_t)v40 + 16 : (uint64_t)v38);
                } while ((int64_t)v37 > 0);
                if ((uint64_t)v38 == (uint64_t)v36 + ((uint32_t)v35 << 4) || v38->f0x0_32 != v34) {
                    *(uint8_t *)v1 = 1;
                    return 0;
                }
                v42 = (struct s_141ca3990_1 *)v38->f0x8_64;
                if (v42 != NULL) {
                    a1->f0x424_32 = v4->f0x4_32;
                    sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v42, 1, 1);
                    v43 = a1->f0x518_64;
                    if ((int8_t)v43 >= 0) {
                        a1->f0x518_64 = v43 | 0x80;
                    }
                    a1->f0xca_8 = a1->f0xca_8 | 0x12;
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    sub_14306fb70(((struct s_1401f16c0_32 *)(a1)));
                    return 1;
                }
                *(uint8_t *)v1 = 1;
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v5 && a3 != NULL && (v33 & 0x20000000) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14306cd20)(a3, 0);
        r14 = 0;
        return (r14 & 0xffffffffffffff00) | 1;
    }
    if ((int8_t)a1->f0x518_8 > -1) {
        r14 = 0;
        sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
        return (r14 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_143082d90(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_143082d90_32 *v1, *v6, *v10;
    uint64_t v2, v7, v11;
    uint32_t v3, v9;
    struct s_143082d90_33 *v4;
    struct s_143082d90_35 *v5;
    struct s_143082d90_34 *v8;
    uint8_t local_21;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1419be830(a1->f0x770_32, a2) != 0), 1)) {
            rsi = 0;
            return rsi;
        }
        if ((a1->f0x519_8 & 8) == 0) {
            v1 = (struct s_143082d90_32 *)a1->f0x3f0_64;
            if (v1 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77b14c55)   != 0) {
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!((v1->f0x278_8 & 2) != 0), 0)) {
                        return rsi;
                    }
                }
            }
        }
        if ((*(uint8_t *)(a1->f0x3f0_64 + 64) & 0x10) != 0 && ((uint32_t)a1->f0x531_16 & 0x404) == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            return rsi;
        }
        v2 = sub_143083e10(a1);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return rsi;
        }
        v3 = a1->f0x224_32;
        if (v3 == -1) {
            rsi = 0;
            return rsi;
        }
        local_21 = 0;
        v4 = (struct s_143082d90_33 *)sub_14307f890(a1, &local_21);
        if ((((uint64_t)(sub_14307f7d0(a1, 0))) | (uint64_t)v4) != 0) {
            if (v4 == NULL) {
                rsi = 0;
                return rsi;
            }
            v5 = (struct s_143082d90_35 *)v4->f0xc40_64;
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xd4472091)   != 0) {
                    if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v4->f0xc40_64))) != 0) {
                        rsi = 0;
                        return rsi;
                    }
                }
            }
            if (local_21 == 0) {
                return rsi;
            }
        } else {
            v6 = (struct s_143082d90_32 *)a1->f0x3f0_64;
            if (v6 == NULL) {
                return rsi;
            }
            v7 = a1->f0x148_64 + ((uint64_t)v3 << 4);
            v8 = ((struct s_140040120_33 *)(*(ptr_u *)(v7 + 8)));
            if (v8 == NULL) {
                return rsi;
            }
            v9 = *(uint32_u *)(v7 + 4);
            if ((int32_t)v9 < 0 || v9 >= v8->f0x8_16) {
                return rsi;
            }
            if (*(uint32_u *)(v8->f0x0_64 + (int64_t)(int32_t)v9 * 24) == v6->f0x8_32) {
                return rsi;
            }
        }
        rsi = 0;
    } else {
        v10 = (struct s_143082d90_32 *)a1->f0x3f0_64;
        if (v10 != NULL) {
            if ((v10->f0x3b_8 & 1) == 0) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                return rsi;
            }
        }
        v11 = sub_1419be830(a1->f0x770_32, a2);
        rsi = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    return rsi;
}

int32_t sub_143082f30(struct class_1463c0050 *a1, struct s_143082f30_1 *a2, struct s_14306cd20_0 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v12, v14, v23;
    struct s_143082f30_32 *v2, *v28;
    uint32_t v5, v9, v16;
    bool v7, v20;
    uint16_t v10;
    struct s_143082f30_33 *v11, *v13;
    void *v15, *v24;
    struct s_141ca3990_1 *v17;
    struct s_143082f30_34 *v18;
    float v19, v21, v22, v26;
    struct s_143082f30_35 *v25;
    uint128_t v27;

    v1 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    v2 = (struct s_143082f30_32 *)a1->f0x3f0_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x13c_32;
        if (v5 != 0) {
            a1->f0x200_32 = v5;
        }
        v6 = ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16)));
        v4 = ((uint64_t)(sub_1424b8380(a2, ((void *)(v2->f0x88_64)), v2->f0x90_16, v6)));
        v3 = a1->f0x3f0_64;
    }
    v7 = v3 == 0;
    v8 = v4 != 0 ? v4 : (v7 ? v3 : v3 + 152);
    if ((v4 | v3) != 0) {
        v9 = *(uint32_u *)v8;
        if (v9 != 0) {
            v10 = *(uint16_u *)&g_14ab72ec0;
            if (v10 == 0) {
                rbp = 0;
                return rbp;
            }
            v11 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
            v12 = v10;
            v13 = v11;
            do {
                v14 = v12 >> 1;
                v15 = ((char *)((void *)v13)) + (v14 << 4);
                v16 = *(uint32_u *)v15;
                v12 = v16 >= v9 ? v14 : ~v14 + v12;
                v13 = (struct s_143082f30_33 *)(v16 < v9 ? (uint64_t)v15 + 16 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 4) || v13->f0x0_32 != v9) {
                rbp = 0;
                return rbp;
            }
            v17 = (struct s_141ca3990_1 *)v13->f0x8_64;
            if (v17 == NULL) {
                rbp = 0;
                return rbp;
            }
            v18 = (struct s_143082f30_34 *)sub_140dcee40(a2, a1->f0x2d8_32);
            if (v18 != NULL) {
                v19 = v18->f0x40_f32;
                v20 = f32_unordered(v19, -1.0f);
                if (f32_lessgreater(v19, -1.0f) || v20) {
                    v21 = v19;
                    goto L_b23;
                }
            }
            v22 = *(float_u *)(v8 + 4);
            a1->f0x424_f32 = v22;
            if ((a1->f0x519_8 & 8) != 0) {
                v21 = f32_max_x86(v22, 1.0f);
            L_b23:
                a1->f0x424_f32 = v21;
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v17, 1, 0);
            a1->f0xca_8 = a1->f0xca_8 | 0x12;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            v23 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23);
            return rbp;
        }
        if (!v7 && a3 != NULL) {
            if ((*(uint32_u *)(v3 + 56) & 0x40000000) != 0) {
                sub_14306cd20(a3);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    }
    if (v1 != 0) {
        v24 = (void *)(v1 + 5136);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v24)), 0, 1) == 0) {
            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v24)), 1, 1) == 0) goto L_b25;
        }
        a1->f0xca_8 = a1->f0xca_8 | 0x12;
        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 3);
        v23 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23);
        return rbp;
    }
L_b25:
    v25 = (struct s_143082f30_35 *)sub_140dcee40(a2, a1->f0x2d8_32);
    if (v25 != NULL) {
        v26 = v25->f0x40_f32;
        if (v26 != -1.0f) {
            v27 = (uint128_t)as_u32(v26);
            goto L_b28;
        }
    }
    v28 = (struct s_143082f30_32 *)a1->f0x3f0_64;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        v27 = sub_145cadd60(v28->f0x24_32, v28->f0x28_32, a2->f0x9c_32);
    L_b28:
        a1->f0x464_32 = v27;
    }
    a1->f0xca_8 = a1->f0xca_8 | 0x10;
    if (a1->f0x774_32 == 0) {
        sub_141cb71b0(((struct s_1401f16c0_32 *)(a1)), 14);
    }
    sub_1414a06b0(((struct class_1463ca1c0 *)(a1)));
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

int32_t sub_1430831e0(struct class_1463c0050 *a1, struct s_140dcee40_0 *a2)
{
    int32_t v1, v2, v5, v8, v14, v18, v21, v34;
    uint64_t v3, v4, v6, v9, v10, v11, v12, v15, v17, v19, v25, v27, v28, v31;
    uint16_t v7;
    void *v13, *v20, *v29, *v30;
    struct s_1430831e0_32 *v16, *v22;
    struct s_1430831e0_33 *v23;
    struct s_1430831e0_34 *v24, *v26;
    uint8_t v32;
    struct s_141ca3990_1 *v33;
    uint8_t local_154[4];
    uint64_t local_150;
    uint8_t local_148[258];

    if (a1->f0x3f0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d34850(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8a780(((struct s_1401f16c0_32 *)(a1))) != 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1410bb780(a1, a2);
    a1->f0x250_32 = v1;
    if (v1 == -1) {
        return 0;
    }
    if (v1 == a1->f0x24c_32) {
        return 0;
    }
    v2 = a1->f0x23c_32;
    if (((v1 != 0) | (v2 == 0)) == 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.061035156f) + 4000;
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v2, (uint8_t)v4)   < v5) {
            return 0;
        }
    }
    v6 = ((uint64_t)(sub_141a61c70(a1)));
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint16_u *)&g_14ab72ec0;
    if (v7 == 0) {
        return 0;
    }
    v8 = *(uint32_u *)v6;
    v9 = *(uint64_u *)&g_14ab72eb8;
    v10 = v7;
    v11 = v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)(v11 + (v12 << 4));
        v14 = *(uint32_u *)v13;
        v10 = v14 >= v8 ? v12 : ~v12 + v10;
        v11 = v14 < v8 ? (uint64_t)v13 + 16 : v11;
    } while ((int64_t)v10 > 0);
    v15 = ((uint32_t)v7 << 4) + v9;
    if (v11 == v15 || *(uint32_u *)v11 != v8) {
        return 0;
    }
    v16 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v11 + 8)));
    if (v16 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_1492de74e != 1) {
        v17 = v8;
    } else {
        v18 = v16->f0x98_32;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v17 = v18;
        } else {
            v19 = v7;
            do {
                v11 = v19 >> 1;
                v20 = (void *)(v9 + (v11 << 4));
                v21 = *(uint32_u *)v20;
                v19 = v21 >= v18 ? v11 : ~v11 + v19;
                v9 = v21 < v18 ? (uint64_t)v20 + 16 : v9;
            } while ((int64_t)v19 > 0);
            if (v9 == v15 || *(uint32_u *)v9 != v18) {
                v17 = v18;
            } else {
                v22 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v9 + 8)));
                if (v22 == NULL) {
                    v17 = v18;
                } else {
                    v23 = (struct s_1430831e0_33 *)sub_140dcee40(a2, a1->f0x2d8_32);
                    if (v23 == NULL) {
                        v17 = v18;
                    } else {
                        v17 = v18;
                        v16 = (v23->f0x6_8 & 0x20) != 0 ? v22 : v16;
                    }
                }
            }
        }
    }
    if (a1->f0x24c_32 == 0 && a1->f0x250_32 != 0) {
        a1->f0x23c_32 = *(uint32_u *)&g_14abbef40;
    }
    v24 = (struct s_1430831e0_34 *)a1->f0x3f0_64;
    v25 = VCALL(v24, 1)(v24, 0x77b14c55, v17, v11);
    local_150 = (uint64_t)v16;
    if ((uint8_t)v25 == 0) {
        v26 = NULL;
        *(uint32_u *)local_154 = 0;
    } else {
        v26 = (struct s_1430831e0_34 *)a1->f0x3f0_64;
        if (v26->f0x1f0_16 == 0) {
            *(uint32_u *)local_154 = 0;
        } else {
            v27 = 0;
            v28 = 0;
            for (;;) {
                v29 = (void *)v26->f0x1e8_64;
                *(uint32_u *)local_154 = (v25 & 0xffffffffffffff00) | 1;
                v30 = ((char *)(v29)) + v27;
                if (*(uint64_u *)v30 == 0) break;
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
                sub_144ed0120(local_148, 0, a2);
                sub_144ed0120(local_148, 1, sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16));
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v30)), ((struct s_1400704c0_1 *)(local_148))) != 0) break;
                v25 = v26->f0x1f0_16;
                v28 = v28 + 1;
                if (v28 >= v25) {
                    *(uint32_u *)local_154 = 0;
                    break;
                }
                v27 = v27 + 176;
            }
        }
    }
    v31 = a1->f0x530_64;
    if (((uint32_t)v31 & 0x21000) != 0) {
        a1->f0x530_64 = v31 & 0xfffffffffffdefff;
    }
    v32 = *(uint8_t *)local_154;
    a1->f0x248_64 = a1->f0x24c_64;
    if (__builtin_expect(!!(v32 != 0), 1)) {
        v33 = (struct s_141ca3990_1 *)local_150;
        v34 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        a1->f0x230_32 = *(uint32_u *)&g_14abbef40;
        sub_141ca3990(((struct s_1401f16c0_32 *)(a1)), v33, 1, 0);
        a1->f0xca_8 = a1->f0xca_8 | 0x12;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return v34;
    }
    return 0;
}

void sub_143083560(struct s_143083560_0 *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1424ba500_0 *v3;

    a1->f0x284_32 = a2;
    v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), a3);
    a1->f0x2c4_32 = v1;
    v2 = sub_140a604c0(((struct s_1401f16c0_32 *)(a1->f0x18_64)), a1->f0x104_32);
    if ((uint32_t)v2 != 0) {
        v3 = (struct s_1424ba500_0 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_1424ba500(v3, (uint32_t)v2, a2, v1); return;
        }
    }
    return;
}

void sub_1430835e0(struct class_1463c0050 *a1)
{
    struct s_1400d0320_1 *v1;
    bool v2;
    uint32_t v3, v6, v7, v17;
    uint128_t v4, v5, v8, v9, v10, v11, v12;
    struct s_1430835e0_32 *v13, *v26, *v33, *v35;
    uint64_t v14, v15, v16, v18, v27, v28, v29, v30, v32, v37;
    v256_t v19, v20, v21, v22, v23, v24;
    void *v25, *v34;
    uint16_t v31;
    struct s_1400d0320_1 *v36;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if ((uint8_t)sub_143083ba0(a1) == 0) {
        sub_143076c20(a1); return;
    }
    v1 = (struct s_1400d0320_1 *)a1->f0x10_64;
    v2 = !((a1->f0x530_64 >> 54) & 1);
    local_df8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_df8, &local_e28);
    v3 = a1->f0xae0_32;
    if (v3 == 3) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v5 = local_e28;
    v6 = a1->f0xae8_32;
    if (v6 != 0) {
        if ((uint32_t)sub_144dc06d0(v6, *(uint32_u *)&g_14a943768) < 501) {
            v7 = v3;
            goto L_b24;
        }
    }
    v8 = *(uint32_u *)(g_14616acd0 + ((uint64_t)v2 << 2));
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    if (v3 == 4) {
        sub_143083c30(a1);
    }
    sub_144e71130(a1->f0xad8_32);
    a1->f0xade_16 = 0;
    a1->f0xae0_32 = 0;
    v13 = (struct s_1430835e0_32 *)a1->f0xac0_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0xadc_16 << 6);
        if (a1->f0xadc_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0xac0_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0xadc_16);
        }
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8f8, local_de8, 1264);
    } else {
        v17 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_8f8[32] = v17;
            }
            memcpy(local_8d0, local_dc0, v18);
            *(uint32_u *)&local_8f8[36] = v17;
        }
        v19 = *(v256_u *)&local_dc0[1024];
        v20 = *(v256_u *)&local_dc0[1101];
        v21 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
        v22 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8d0[1101] = v20;
        *(v256_u *)&local_8d0[1088] = v21;
        *(v256_u *)&local_8d0[1024] = v19;
        v23 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_458 = v22;
        v24 = *(v256_u *)&local_dc0[1192];
        *(v256_u *)&local_458[32] = v23;
        *(v256_u *)&local_458[48] = v24;
    }
    *(ptr_u *)local_8f8 = local_458;
    v25 = (void *)sub_144febb80(local_8f8);
    local_e18 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5);
    local_e08 = v5;
    sub_1451ae4b0(v25, &local_e08, &local_e18);
    *(ptr_u *)&local_458[376] = ((char *)((void *)a1)) + 2752;
    if (__builtin_expect(!!(a1->f0xae0_32 == 3), 0)) {
        sub_144e71130(a1->f0xad8_32);
        a1->f0xade_16 = 0;
        a1->f0xae0_32 = 0;
        v26 = (struct s_1430835e0_32 *)a1->f0xac0_64;
        if (v26 == NULL) goto L_b34;
        memset(v26, 0, (uint32_t)a1->f0xadc_16 << 6);
        if (a1->f0xadc_16 != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = a1->f0xac0_64 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < a1->f0xadc_16);
        }
    }
    v30 = a1->f0xac0_64;
    if (__builtin_expect(!!(v30 == 0), 0)) {
    L_b34:
        sub_144ec6720();
        v31 = a1->f0xadc_16;
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_1430835e0_32 *)sub_144f97130(v32);
        if (v31 != 0 && v33 != NULL) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_1400dd220_37 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        a1->f0xac0_64 = (uint64_t)v33;
        sub_144ec6670();
        a1->f0xae4_8 = 1;
        v30 = a1->f0xac0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v30)), a1->f0xadc_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = ((char *)((void *)a1)) + 2752;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8f8, v1, 1, 0);
    v36 = (struct s_1400d0320_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v36 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v36, 0);
    }
    *(uint64_u *)&local_8d0[1096] = 68;
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v37 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    v7 = a1->f0xae0_32;
L_b24:
    if (v7 == 4) {
        sub_143083c30(a1);
    }
    return;
}

int32_t sub_143083ba0(struct class_1463c0050 *a1)
{
    struct s_143083ba0_32 *v1;
    struct class_1463c0040 *v2;
    uint64_t v3, v4;

    v1 = (struct s_143083ba0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v2)), 0) == 0) {
        return 0;
    }
    v3 = sub_140551f80(((struct class_146628a10 *)(v2)), ((void *)(a1->f0x3f0_64)));
    if ((uint8_t)sub_140551fa0((uint32_t)v3) != 0) {
        if (sub_144e58980(v1->f0x9c_32) == 0) {
            v4 = sub_14527f5c0(v1, 1, 0, 1);
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return 0;
}

void sub_143083c30(struct class_1463c0050 *a1)
{
    uint16_t v1;
    uint64_t v2, v8, v9, v10;
    bool v3;
    uint32_t v4, v5, v6;
    void *v7;

    if (a1->f0xae0_32 != 4) {
        return;
    }
    v1 = a1->f0xade_16;
    v2 = a1->f0x530_64;
    v3 = v1 != 0;
    if ((uint8_t)v3 != (uint8_t)((uint32_t)(v2 >> 54) & 1)) {
        a1->f0x530_64 = (v3 ? (uint64_t)0x40000000000000 : 0) | (v2 & 0xffbfffffffffffff);
    }
    v4 = *(uint32_u *)&g_14a943768;
    a1->f0xae8_32 = v4;
    if (v1 == 0) {
        v5 = 0;
        a1->f0xaf0_32 = v5;
    } else {
        a1->f0xaec_32 = v4;
        if ((v2 & 0x40000000000000) == 0) {
            v6 = v4;
            a1->f0xaf0_32 = v6;
        }
    }
    sub_144e71130(a1->f0xad8_32);
    a1->f0xade_16 = 0;
    a1->f0xae0_32 = 0;
    v7 = (void *)a1->f0xac0_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)a1->f0xadc_16 << 6);
        if (a1->f0xadc_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = a1->f0xac0_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < a1->f0xadc_16);
        }
    }
    return;
}

int8_t sub_143083d50(struct class_1463c0050 *a1)
{
    uint64_t rax;
    uint32_t v1, v7;
    uint64_t v2, v3, v8, v9;
    struct s_143083d50_32 *v4;
    uint32_t v5;
    uint16_t v6;
    uint8_t local_138[304];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return 1;
    }
    v2 = (int64_t)v1 + 1;
    rax = 0;
    do {
        v3 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v3 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)(int32_t)rax << 3) + 40) = v3;
            rax = (uint32_t)rax + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if ((uint32_t)rax == 0) break;
        v4 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_138 + ((int64_t)(int32_t)rax << 3) + 32)));
        v5 = v4->f0xd0_32;
        if ((v5 & 0x7ff) == 355) {
            if ((v5 & 0x1fc0000) != 0xc0000) {
                rax = sub_141633c20(v4);
                if ((uint8_t)rax == 0) break;
                v6 = v4->f0xd2_16;
                if (((uint32_t)v6 & 0x1f8) != 0) {
                    rax = v6;
                    break;
                }
            }
            return 0;
        }
        v7 = v4->f0x68_32;
        rax = (uint32_t)rax - 1;
        if (v7 < 1) continue;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v4)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)(int32_t)rax << 3) + 40) = v9;
                rax = (uint32_t)rax + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    }
    return 1;
}

int8_t sub_143083e10(struct class_1463c0050 *a1)
{
    float v1;
    struct s_143083e10_32 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_143083e10_33 *v7;
    void *v11;
    uint128_t v12;
    uint8_t local_138[304];

    v1 = a1->f0x1b8_f32;
    if (__builtin_expect(!!(0.0f > v1 || v1 > 1.0f), 1)) {
        return 0;
    }
    if (a1->f0x1bc_8 != 0) {
        return 0;
    }
    v2 = (struct s_143083e10_32 *)a1->f0x3f0_64;
    if (v2 != NULL && ((uint32_t)v2->f0x3a_16 & 0x118) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140f40b90(((struct s_1401f16c0_32 *)(a1))) == 0) {
        return 0;
    }
    v3 = a1->f0x68_32;
    if (__builtin_expect(!!(v3 < 1), 1)) {
        return 0;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if (v5 == 0) {
        return 0;
    }
    for (;;) {
        v7 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 32)));
        if ((v7->f0xd0_32 & 0x7ff) == 355) break;
        v8 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v8 < 1) goto continue_b21;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v10;
                v5 = v5 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b21:
        if (v5 == 0) {
            return 0;
        }
    }
    v11 = (void *)((void * (*)(FD_ANYARGS))sub_1430708d0)(v7, 255);
    if (v11 != NULL) {
        v12 = VCALL(v11, 4)(v11);
        if (a1->f0xd4_f32 > as_f32((uint32_t)v12) * a1->f0x1b8_f32) {
            return 1;
        }
    }
    return 0;
}

float sub_143083f30(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 0xbf800000;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14a943768) * 0.001f);
    }
    return as_f32(v1);
}

void sub_143083f70(struct s_143083f70_0 *a1)
{
    struct s_141564050_0 *v1;
    struct s_143046060_0 *v2;
    uint32_t v3, v5, v6;
    struct s_143083f70_32 *v4;
    struct s_144fdb1c0_1 *v7;

    v1 = (struct s_141564050_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143046060_0 *)sub_141564050(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (struct s_144fdb1c0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                sub_143046060(v2, 1, v7, 1); return;
            }
        }
    }
    v7 = NULL;
    sub_143046060(v2, 1, v7, 1); return;
}

double sub_143083ff0(uint32_t a1)
{
    uint128_t xmm0;

    return exp2(insert128(xmm0, as_u64((double)(int64_t)(uint64_t)a1), 0, 64) | u128(0x8000000000000000, 0x8000000000000000));
}

int32_t sub_143084010(struct class_1463c0050 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_143084010_32 *v1;
    struct s_143084010_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t v7;

    v1 = (struct s_143084010_32 *)a1->f0x3f0_64;
    if (v1 != NULL) {
        v2 = (struct s_143084010_33 *)v1->f0x158_64;
        if (v2 != NULL) {
            v3 = v2->f0x10_16;
            if (v3 != 0) {
                v4 = (void *)v2->f0x8_64;
                v5 = (uint32_t)v3 << 5;
                v6 = 0;
                do {
                    if ((*(uint8_t *)(((char *)(v4)) + v6 + 28) & 1) != 0) {
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                    v6 = v6 + 32;
                } while (v5 != v6);
            }
        }
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143074b50(a2) == 0) {
        v7 = sub_144e58980(a2) != 0;
        return v7;
    }
    return 0;
}

int32_t sub_1430840a0(struct s_1430840a0_0 *a1, struct s_1430840a0_1 *a2, uint8_t a3)
{
    int32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7, v8, v12, v13;
    uint8_t v9, v10;
    struct s_1430840a0_33 *v11;
    uint8_t local_148[304];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = a1->f0x68_32;
        if (v1 < 1) {
            a2 = NULL;
        } else {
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
            if (v3 == 0) {
                a2 = NULL;
            } else {
                for (;;) {
                    a2 = ((struct s_140a60400_0 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32)));
                    if ((a2->f0xd0_32 & 0x7ff) == 355) break;
                    v5 = a2->f0x68_32;
                    v3 = v3 - 1;
                    if (v5 < 1) goto continue_b14;
                    v6 = (int64_t)v5 + 1;
                    do {
                        v7 = *(uint64_u *)(((char *)((void *)a2)) + (v6 << 3) + 16);
                        if (v7 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v7;
                            v3 = v3 + 1;
                        }
                        v6 = v6 - 1;
                    } while (v6 > 1);
                continue_b14:
                    if (v3 == 0) {
                        a2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == NULL || a1->f0x650_64 == 0), 0)) {
        return 0;
    }
    v8 = a1->f0x518_64;
    v9 = !((v8 >> 21) & 1) & a3;
    if (((uint8_t)(v8 >> 52) & (v9 ^ 1)) == 0) {
        v8 = v8 | (v9 == 0 ? (uint64_t)0x10000000000000 : 0x10000000200000);
        a1->f0x518_64 = v8;
    }
    v10 = (uint8_t)sub_143084320(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x24c_32);
    if (v10 != (uint8_t)((uint32_t)(v8 >> 44) & 1)) {
        a1->f0x518_64 = (v10 != 0 ? (uint64_t)0x100000000000 : 0) | (v8 & 0xffffefffffffffff);
    }
    if (v10 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e826c0(a1) == 0) {
        v11 = (struct s_1430840a0_33 *)a1->f0x3f0_64;
        if (__builtin_expect(!!(v11 != NULL && (v11->f0x3b_8 & 1) != 0), 1)) {
            if (a1->f0x880_8 == 0) {
                a1->f0x880_8 = 1;
            }
            v12 = a1->f0x518_64;
            if ((v12 >> 48) & 1) {
                a1->f0x518_64 = v12 & 0xfffeffffffffffff;
            }
            sub_14306cd20(a2);
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        sub_1456c98b0(a1, 1, 0, 0);
        v13 = a1->f0x518_64;
        if ((v13 >> 48) & 1) {
            return 0;
        }
    } else {
        v13 = a1->f0x518_64;
        if (__builtin_expect(!!((v13 >> 48) & 1), 0)) {
            return 0;
        }
    }
    a1->f0x518_64 = v13 | 0x1000000000000;
    return 0;
}

uint64_t sub_143084290(struct s_143084290_0 *a1)
{
    uint64_t rsi;
    void *v1, *v4, *v5, *v6;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0xc40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 0)(v1, 0x6ca37987);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (void *)a1->f0xc40_64;
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x79cc6b8c)   != 0) {
        return v3;
    }
    v5 = (void *)a1->f0xc40_64;
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x4db25b44)   != 0) {
            return v3;
        }
        v6 = (void *)a1->f0xc40_64;
        if (v6 != NULL) {
            return VCALL(v6, 0)(v6, 0x2ba70c4b);
        }
    }
    return 0;
}

int8_t sub_143084320(uint32_t a1, uint32_t a2)
{
    struct s_143084320_32 *v1;

    v1 = (struct s_143084320_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114) != 0) {
            return (a2 != 1) & 0;
        }
    }
    return (a2 != 1) & 1;
}

int8_t sub_143084360(struct s_143084360_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x128_32;
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_14058c230(v1)));
            return v2 != 0;
        }
    }
    return 0;
}

int32_t sub_143084390(uint64_t a1, struct s_143084390_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v8, v19;
    struct s_143084390_32 *v3;
    struct s_143084390_33 *v4;
    struct s_143084390_34 *v5;
    struct s_143084390_35 *v6;
    struct s_14142cd10_0 *v7;
    struct s_143084390_36 *v9;
    float v10;
    uint128_t v11, v12, v13, v14, v15, v16, v18;
    struct s_144fb8210_0 *v17;
    struct s_143084390_37 *v20;
    struct s_144f3ea40_0 *v21;
    struct s_143084390_38 *v22;
    struct s_144f3add0_0 *v23;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if ((a1 >> 34) & 1) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = v1;
    } else {
        v3 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140bc3240(v3->f0xbf4_32, ((void *)(v3->f0xbf8_64)), 0x35bf351f) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v4 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140bc3240(v4->f0xbf4_32, ((void *)(v4->f0xbf8_64)), 0xd1e3a38c) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v5 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140bc3240(v5->f0xbf4_32, ((void *)(v5->f0xbf8_64)), 0x46ce4dbc) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v6 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140bc3240(v6->f0xbf4_32, ((void *)(v6->f0xbf8_64)), 0x5d040c4d) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = a2->f0x9c_32;
    }
    v7 = (struct s_14142cd10_0 *)sub_144d9f7c0(v2);
    if (v7 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144e63790(v7, 1) != 0) {
            return rbx;
        }
        if ((uint8_t)sub_144eea720(v7, 1, 0) != 0) {
            return rbx;
        }
        v8 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v8) != 0) {
            rbx = v8;
        } else {
            v9 = (struct s_143084390_36 *)sub_1406b0350(v8);
            if (v9 == NULL) {
                rbx = v8;
            } else {
                v10 = as_f32((uint32_t)sub_1430bdc00(a2, v9->f0x9c_32)) * 1.2f;
                class_1462e68f0__vf65((struct class_1462e68f0 *)v9, local_68);
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v11 = v_fsub32x4(*(uint128_t *)local_68, local_48);
                v12 = v_fmul32x4(v11, v11);
                if (!(!(v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))))) {
                    v13 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(rsqrtps(v15), v11);
                    v17 = (struct s_144fb8210_0 *)sub_145033e90(v7);
                    rbx = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
                    sub_144fb81a0(v17, local_68, 1);
                    v18 = v_fmul32x4((uint128_t)*(uint64_u *)local_68, v16);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.707f) {
                        return rbx;
                    }
                } else {
                    rbx = (uint64_t)&local_48;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140521aa0(a2) != 0), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v19 = a2->f0x9c_32;
    v20 = (struct s_143084390_37 *)sub_144da10f0(v19);
    if (__builtin_expect(!!(v20 != NULL), 1)) {
        v21 = (struct s_144f3ea40_0 *)v20->f0x650_64;
        if (sub_144f3ea40(v21, 366) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        if (sub_144f3ea40(v21, 207) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    v22 = (struct s_143084390_38 *)sub_144f013e0(v19);
    if (v22 != NULL) {
        if ((v22->f0x5a1_8 & 1) != 0) {
            v23 = (struct s_144f3add0_0 *)sub_144f01450(v22);
            if (v23 != NULL) {
                if ((uint8_t)sub_144f3ad40(v23) != 0) {
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    return rbx;
                }
            }
        }
    }
    rbx = 0;
    return rbx;
}

void sub_143084610(struct s_143084610_0 *a1, uint8_t a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1424ba590_0 *v3;

    a1->f0x2d1_8 = (a1->f0x2d1_8 & 0xef) | (a2 << 4);
    v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), a3);
    a1->f0x2c4_32 = v1;
    v2 = sub_140a604c0(((struct s_1401f16c0_32 *)(a1->f0x18_64)), a1->f0x104_32);
    if ((uint32_t)v2 != 0) {
        v3 = (struct s_1424ba590_0 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_1424ba590(v3, (uint32_t)v2, a2, v1); return;
        }
    }
    return;
}

void sub_1430846a0(struct s_1430846a0_0 *a1)
{
    a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    return;
}

uint128_t sub_1430846b0(struct s_1430846b0_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    uint128_t v1;

    if (a1->f0x568_32 != a2) {
        a1->f0x568_32 = a2;
    }
    if (a1->f0x580_32 != a3) {
        a1->f0x580_32 = a3;
    }
    v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a4), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, a4)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    a1->f0x59c_32 = v1;
    return v1;
}

int32_t sub_143084700(struct class_1463c0050 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_140494be0_0 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_143084700_32 *v4;
    uint32_t local_24;

    v1 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = sub_140494be0(v1, 0x599de3e4);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == (uint8_t)((a1->f0x2ba_8 & 8) == 0)) {
        return v3;
    }
    v4 = (struct s_143084700_32 *)sub_144dd7540(a2);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14036d3f0(v4->f0x14_32) != 0), 1)) {
            if ((uint8_t)sub_143084010(a1, a2) != 0) {
                return v3;
            }
        }
    }
    sub_14013ffd0(v1, &local_24, 5);
    v5 = a1->f0x484_32;
    return ((uint64_t)&local_24 & 0xffffffffffffff00) | ((local_24 != v5) | (v5 == 0));
}

void sub_143084790(struct class_1463c0050 *a1, struct class_1463c0040 *a2)
{
    struct class_1463c0040 *v1;

    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        sub_141162530(v1);
        a1->f0x1e0_64 = 0;
    }
    if (a2 != NULL) {
        ((struct class_1463c0040 *)(a2))->sub_141dab110();
    }
    a1->f0x1e0_64 = (uint64_t)a2;
    return;
}

void sub_1430847e0(struct s_1430847e0_0 *a1, struct class_1463c0040 *a2)
{
    struct class_1463c0040 *v1;

    v1 = (struct class_1463c0040 *)a1->f0x1e8_64;
    if (v1 != NULL) {
        sub_141162530(v1);
        a1->f0x1e8_64 = 0;
    }
    if (a2 != NULL) {
        ((struct class_1463c0040 *)(a2))->sub_141dab110();
    }
    a1->f0x1e8_64 = (uint64_t)a2;
    return;
}

void sub_143084830(struct class_1463c0050 *a1, struct s_1416b7410_0 *a2)
{
    struct s_143084830_32 *v1;
    uint32_t v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint8_t local_50[44];

    v1 = (struct s_143084830_32 *)a1->f0x3f0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x1e0_32;
    v3 = v1->f0x1e4_32;
    v4 = (a1->f0x604_32 != (uint32_t)v2) & (v2 > 0);
    v5 = (a1->f0x608_32 != v3) & (v3 != 0);
    if (v4 == 1) {
        a1->f0x604_32 = v2;
        if (v5 != 0) {
            a1->f0x608_32 = v3;
        }
    } else {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return;
        }
        a1->f0x608_32 = v3;
    }
    sub_143084940(((struct s_1401f16c0_32 *)(a1)), 0);
    *(uint32_u *)&local_50[32] = 0;
    *(uint128_u *)&local_50[16] = 0;
    *(uint32_u *)&local_50[28] = a1->f0x770_32;
    *(uint32_u *)&local_50[16] = (uint32_t)sub_140a09c10(((struct s_1401f16c0_32 *)(a1)));
    *(uint64_u *)&local_50[8] = ((uint64_u)(sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)))));
    *(uint64_u *)local_50 = sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16);
    *(uint64_u *)&local_50[36] = a1->f0x604_64;
    if (v4 != 0) {
        sub_1424ba3e0(a2, ((struct s_1416b7410_2 *)(local_50)));
    }
    if (v5 != 0) {
        sub_1424ba3f0(a2, ((struct s_1416b7410_2 *)(local_50)));
    }
    return;
}
