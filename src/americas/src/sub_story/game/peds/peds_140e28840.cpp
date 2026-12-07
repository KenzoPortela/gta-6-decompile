#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ef0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/renderer/renderer_14036afc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/physics/physics_14037ccc0.h"
#include "americas/src/sub_story/game/peds/peds_14037cd80.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403b2c80.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_1403d6010.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f60.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521e60.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/network/network_140550890.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1406128a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/network/network_140686370.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_1407de870.h"
#include "americas/src/sub_story/game/peds/peds_1407f3aa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ad0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d040.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e710.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a660.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/peds/peds_140a5d810.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/task/ai_140b28770.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cc10.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf40.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b8b0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/control/control_140c40610.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/network/network_140d56f70.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/peds/peds_140dc46b0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcc80.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28650.h"
#include "americas/src/sub_story/game/peds/peds_140e42330.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/peds/peds_140e427c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f34240.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb3cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141051f70.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/animation/animation_1410ff370.h"
#include "americas/src/sub_story/game/audio/audio_141163170.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7290.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/physics/physics_1413c1090.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141525aa0.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/scene/scene_14159bd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/physics/physics_1416d5290.h"
#include "americas/src/sub_story/game/script/script_141793980.h"
#include "americas/src/sub_story/game/script/script_141793c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/frontend/frontend_141801700.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ead0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/network/network_1419bb9c0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/network/network_141a28980.h"
#include "americas/src/sub_story/game/network/network_141a3eb30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bced00.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7dc40.h"
#include "americas/src/sub_story/game/scene/scene_141fd9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1430.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe050.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420198a0.h"
#include "americas/src/sub_story/game/animation/animation_142019ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019c90.h"
#include "americas/src/sub_story/game/task/ai_14201a4d0.h"
#include "americas/src/sub_story/game/task/ai_14201a560.h"
#include "americas/src/sub_story/game/task/ai_14201e240.h"
#include "americas/src/sub_story/game/audio/audio_14201eb60.h"
#include "americas/src/sub_story/game/task/ai_14201ef00.h"
#include "americas/src/sub_story/game/task/ai_14201f2e0.h"
#include "americas/src/sub_story/game/camera/camera_1420397b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5820.h"
#include "americas/src/sub_story/game/audio/audio_1420cced0.h"
#include "americas/src/sub_story/game/audio/audio_1420cd000.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424b20b0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a480.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"
#include "americas/src/sub_story/game/peds/peds_142d9cc30.h"
#include "americas/src/sub_story/game/peds/peds_142d9d120.h"
#include "americas/src/sub_story/game/peds/peds_142d9da00.h"
#include "americas/src/sub_story/game/peds/peds_142d9dd20.h"
#include "americas/src/sub_story/game/scene/scene_142e04b90.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/animation/animation_14314a030.h"
#include "americas/src/sub_story/game/physics/physics_14314a6d0.h"
#include "americas/src/sub_story/game/animation/animation_14314cc90.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/animation/animation_14315e9f0.h"
#include "americas/src/sub_story/game/animation/animation_14315f350.h"
#include "americas/src/sub_story/game/animation/animation_14315f5b0.h"
#include "americas/src/sub_story/game/animation/animation_14315f800.h"
#include "americas/src/sub_story/game/physics/physics_143161f10.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8950.h"
#include "americas/src/sub_story/game/animation/animation_1431ad040.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/peds/peds_1431c9560.h"
#include "americas/src/sub_story/game/task/ai_1433bccf0.h"
#include "americas/src/sub_story/game/task/ai_1433bcd60.h"
#include "americas/src/sub_story/game/task/ai_1433bcf30.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/task/ai_1433cc300.h"
#include "americas/src/sub_story/game/task/ai_1433cc330.h"
#include "americas/src/sub_story/game/task/ai_1433cc3e0.h"
#include "americas/src/sub_story/game/task/ai_1433cc400.h"
#include "americas/src/sub_story/game/task/ai_1433cc430.h"
#include "americas/src/sub_story/game/task/ai_1433cc450.h"
#include "americas/src/sub_story/game/task/ai_1433cc530.h"
#include "americas/src/sub_story/game/peds/peds_1433cc570.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6680.h"
#include "americas/src/sub_story/game/camera/camera_1433e6ee0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/peds/peds_1433f3130.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b30.h"
#include "americas/src/sub_story/game/renderer/renderer_143741ce0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/renderer/renderer_144056f70.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/camera/camera_1441acb50.h"
#include "americas/src/sub_story/game/camera/camera_1441acb80.h"
#include "americas/src/sub_story/game/camera/camera_1441acc30.h"
#include "americas/src/sub_story/game/camera/camera_1441ace90.h"
#include "americas/src/sub_story/game/peds/peds_1441ad010.h"
#include "americas/src/sub_story/game/peds/peds_1441ad040.h"
#include "americas/src/sub_story/game/peds/peds_1441ad160.h"
#include "americas/src/sub_story/game/peds/peds_1441ad240.h"
#include "americas/src/sub_story/game/task/ai_14439b010.h"
#include "americas/src/sub_story/game/task/ai_14439d4d0.h"
#include "americas/src/sub_story/game/audio/audio_14439d5e0.h"
#include "americas/src/sub_story/game/physics/physics_144890a40.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfa50.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5800.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/peds/peds_1455b0830.h"
#include "americas/src/sub_story/game/physics/physics_1455b7b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/control/control_145719f10.h"
#include "americas/src/sub_story/game/control/control_14571a0c0.h"
#include "americas/src/sub_story/game/control/control_14571a130.h"
#include "americas/src/sub_story/game/renderer/renderer_14571a240.h"
#include "americas/src/sub_story/game/control/control_14571a280.h"
#include "americas/src/sub_story/game/control/control_14571a290.h"
#include "americas/src/sub_story/game/control/control_14571a3a0.h"
#include "americas/src/sub_story/game/control/control_14571a400.h"
#include "americas/src/sub_story/game/network/network_14571acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/audio/audio_1458b8390.h"
#include "americas/src/sub_story/game/scene/scene_145bbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"
#include "americas/src/sub_story/game/network/network_145defba0.h"
#include "americas/src/sub_story/game/network/network_145f04790.h"

void sub_140e28840(uint64_t a1, struct s_140e28840_1 *a2, struct s_140e30420_0 *a3, uint8_t a4, uint64_t a5)
{
    uint16_t v1, v3, v7;
    void *v2, *v8;
    struct s_140e28e50_2 *v4;
    uint64_t v5, v9, v14, v17, v21, v22, v25, v28, v32;
    struct s_140e28840_38 *v6;
    struct s_140e28840_33 *v10;
    float v11, v20;
    uint32_t v12, v24, v31;
    struct s_140e28840_34 *v13;
    struct s_140e28840_39 *v15;
    int64_t v16;
    uint32_t v18;
    struct s_140e28840_40 *v19;
    struct s_1403c9020_0 *v23;
    struct s_1450cb0e0_0 *v26;
    struct s_140e28840_35 *v27;
    struct s_140e28840_36 *v29;
    struct s_1403c9020_0 *v30;
    struct s_1450cb0e0_0 *v33;
    uint8_t local_4e8[40];
    uint64_t local_4c0;
    uint8_t local_4b8[64];
    uint8_t local_478[1028];

    v1 = a2->f0xc8_16;
    *(uint64_u *)&local_4e8[32] = a1;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = (void *)a5;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            v3 = v1;
            v4 = NULL;
        } else {
            *(v256_u *)local_478 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_478[32] = *(uint128_t *)v2;
            *(uint64_u *)&local_478[48] = 0;
            *(uint8_t *)&local_478[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint64_u *)&g_14ab7746c;
            *(uint32_u *)&local_478[88] = 109;
            *(uint128_u *)&local_478[72] = 0;
            *(uint128_u *)&local_478[60] = 0;
            *(uint32_u *)&local_478[76] = 0x2000000;
            *(uint32_u *)&local_478[92] = 2;
            *(uint64_u *)&local_478[96] = v5;
            v6 = (struct s_140e28840_38 *)sub_1452afc90(((struct s_140004850_16 *)(local_478)));
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_140e28e50_2 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 153);
            }
            v7 = a2->f0xc8_16;
            if (v7 == 0) {
                return;
            }
            v3 = v7;
        }
    } else {
        v3 = v1;
        v4 = NULL;
    }
    v8 = (void *)a2->f0xc0_64;
    v9 = 0;
    do {
        v10 = ((struct s_140e28840_33 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
        v11 = v10->f0x18_f32;
        if (!(v11 >= 1.0f)) {
            if (!(v11 > 0.0f)) goto continue_b8;
        } else {
            sub_140e28e50(v10->f0x4_32, local_478, v4);
            v12 = *(uint32_u *)local_478;
            if (v12 == 0) goto continue_b8;
            v13 = (struct s_140e28840_34 *)sub_140e308e0(v12);
            if (v13 == NULL || v13->f0x18_16 <= 1) goto continue_b8;
        }
        *(uint64_u *)local_478 = 0;
        *(uint64_u *)&local_478[16] = 0;
        *(uint64_u *)&local_478[32] = 0;
        *(uint64_u *)&local_478[48] = 0;
        *(uint64_u *)&local_478[64] = 0;
        *(uint64_u *)&local_478[80] = 0;
        *(uint64_u *)&local_478[96] = 0;
        *(uint64_u *)&local_478[112] = 0;
        *(uint64_u *)&local_478[128] = 0;
        *(uint64_u *)&local_478[144] = 0;
        *(uint64_u *)&local_478[160] = 0;
        *(uint64_u *)&local_478[176] = 0;
        *(uint64_u *)&local_478[192] = 0;
        *(uint64_u *)&local_478[208] = 0;
        *(uint64_u *)&local_478[224] = 0;
        *(uint64_u *)&local_478[240] = 0;
        *(uint64_u *)&local_478[256] = 0;
        *(uint64_u *)&local_478[272] = 0;
        *(uint64_u *)&local_478[288] = 0;
        *(uint64_u *)&local_478[304] = 0;
        *(uint64_u *)&local_478[320] = 0;
        *(uint64_u *)&local_478[336] = 0;
        *(uint64_u *)&local_478[352] = 0;
        *(uint64_u *)&local_478[368] = 0;
        *(uint64_u *)&local_478[384] = 0;
        *(uint64_u *)&local_478[400] = 0;
        *(uint64_u *)&local_478[416] = 0;
        *(uint64_u *)&local_478[432] = 0;
        *(uint64_u *)&local_478[448] = 0;
        *(uint64_u *)&local_478[464] = 0;
        *(uint64_u *)&local_478[480] = 0;
        *(uint64_u *)&local_478[496] = 0;
        *(uint64_u *)&local_478[512] = 0;
        *(uint64_u *)&local_478[528] = 0;
        *(uint64_u *)&local_478[544] = 0;
        *(uint64_u *)&local_478[560] = 0;
        *(uint64_u *)&local_478[576] = 0;
        *(uint64_u *)&local_478[592] = 0;
        *(uint64_u *)&local_478[608] = 0;
        *(uint64_u *)&local_478[624] = 0;
        *(uint64_u *)&local_478[640] = 0;
        *(uint64_u *)&local_478[656] = 0;
        *(uint64_u *)&local_478[672] = 0;
        *(uint64_u *)&local_478[688] = 0;
        *(uint64_u *)&local_478[704] = 0;
        *(uint64_u *)&local_478[720] = 0;
        *(uint64_u *)&local_478[736] = 0;
        *(uint64_u *)&local_478[752] = 0;
        *(uint64_u *)&local_478[768] = 0;
        *(uint64_u *)&local_478[784] = 0;
        *(uint64_u *)&local_478[800] = 0;
        *(uint64_u *)&local_478[816] = 0;
        *(uint64_u *)&local_478[832] = 0;
        *(uint64_u *)&local_478[848] = 0;
        *(uint64_u *)&local_478[864] = 0;
        *(uint64_u *)&local_478[880] = 0;
        *(uint64_u *)&local_478[896] = 0;
        *(uint64_u *)&local_478[912] = 0;
        *(uint64_u *)&local_478[928] = 0;
        *(uint64_u *)&local_478[944] = 0;
        *(uint64_u *)&local_478[960] = 0;
        *(uint64_u *)&local_478[976] = 0;
        *(uint64_u *)&local_478[992] = 0;
        *(uint64_u *)&local_478[1008] = 0;
        *(uint32_u *)&local_478[1024] = 0;
        v14 = sub_140e29e00(a3, a2, ((uint64_t)(local_478)), v4);
        v15 = ((struct s_140007210_32 *)(*(ptr_u *)&local_4e8[32]));
        if ((uint8_t)v14 == 0 || *(int32_u *)&local_478[1024] < 1) {
            return;
        }
        v16 = 0;
        for (;;) {
            v17 = (uint64_t)local_4e8 + (v16 << 4);
            v18 = *(uint32_u *)(v17 + 120);
            if (__builtin_expect(!!(v18 >= 0), 0)) {
                v19 = ((struct s_140e28840_40 *)(*(ptr_u *)(a2->f0xc0_64 + ((int64_t)v18 << 3))));
                v20 = v19->f0x18_f32;
                if (v20 > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))) {
                    v21 = v17 + 112;
                    sub_140e29050(((struct s_140e29050_0 *)(local_4b8)), ((struct s_140e28ed0_1 *)(v19)), ((struct s_1400016d0_33 *)(v15->f0x8_64 & 0xfffffffffffffff0)), 0);
                    *(uint64_u *)&local_4b8[16] = *(uint64_u *)v21;
                    if (__builtin_expect(!!((uint8_t)sub_140e28fe0(v19->f0x8_32) != 0), 0)) {
                        sub_140e29260(&local_4c0, ((struct s_1400016d0_33 *)(v15->f0x8_64 & 0xfffffffffffffff0)));
                        v22 = local_4c0;
                        if (v22 != 0) {
                            *(uint64_u *)&local_4b8[16] = v22;
                        }
                    }
                    sub_140e28ed0(((struct s_140e28ed0_0 *)(v15)), ((struct s_140e28ed0_1 *)(v19)), ((struct s_140436b00_1 *)(local_4b8)));
                    v23 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_4b8[56]));
                    v24 = *(uint32_u *)&local_4b8[52];
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
                        do {
                            sub_1403c9020(v23);
                            v23 = ((struct s_140008d40_0 *)(((char *)((void *)v23)) + 24));
                            v25 = v25 - 24;
                        } while (v25 != 0);
                        v23 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_4b8[56]));
                        v15 = ((struct s_140007210_32 *)(*(ptr_u *)&local_4e8[32]));
                    }
                    *(uint32_u *)&local_4b8[52] = 0;
                    if (__builtin_expect(!!(v23 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v23)));
                    }
                    *(uint32_u *)&local_4b8[48] = 0;
                    *(uint64_u *)&local_4b8[56] = 0;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4b8));
                    if (v26 != NULL) {
                        sub_1450cb0e0(v26, local_4b8);
                    }
                }
            }
            v16 = v16 + 1;
            if (v16 >= *(int32_u *)&local_478[1024]) {
                return;
            }
        }
    continue_b8:
        v9 = v9 + 1;
    } while (v9 < v3);
    v27 = ((struct s_140007210_32 *)(*(ptr_u *)&local_4e8[32]));
    v28 = 0;
    do {
        v29 = ((struct s_1400e0280_47 *)(*(ptr_u *)(a2->f0xc0_64 + (v28 << 3))));
        if (!(v29->f0x18_f32 >= 1.0f)) goto continue_b16;
        sub_140e29050(((struct s_140e29050_0 *)(local_478)), ((struct s_140e28ed0_1 *)(v29)), ((struct s_1400016d0_33 *)(v27->f0x8_64 & 0xfffffffffffffff0)), 0);
        sub_140e28f40(((struct s_140369600_34 *)(v29)), local_4b8, v4, ((struct s_1400016d0_33 *)(v27->f0x8_64 & 0xfffffffffffffff0)));
        *(uint64_u *)&local_478[16] = *(uint64_u *)local_4b8;
        sub_140e28ed0(((struct s_140e28ed0_0 *)(v27)), ((struct s_140e28ed0_1 *)(v29)), ((struct s_140436b00_1 *)(local_478)));
        v30 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_478[56]));
        v31 = *(uint32_u *)&local_478[52];
        if (v31 != 0) {
            v32 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
            do {
                sub_1403c9020(v30);
                v30 = ((struct s_140008d40_0 *)(((char *)((void *)v30)) + 24));
                v32 = v32 - 24;
            } while (v32 != 0);
            v30 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_478[56]));
        }
        *(uint32_u *)&local_478[52] = 0;
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        *(uint32_u *)&local_478[48] = 0;
        *(uint64_u *)&local_478[56] = 0;
        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_478));
        if (v33 != NULL) {
            sub_1450cb0e0(v33, local_478);
        }
        v3 = a2->f0xc8_16;
    continue_b16:
        v28 = v28 + 1;
    } while (v28 < v3);
    return;
}

void sub_140e28e50(uint64_t a1, void *a2, struct s_140e28e50_2 *a3)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v4;
    uint8_t v6;
    void *v7;

    if (((a3 == NULL) | ((uint32_t)a1 == 0)) != 0) {
        *(uint32_u *)a2 = a1;
        return;
    }
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = a1;
        return;
    }
    v2 = a3->f0x10_64;
    v3 = v1 - 1;
    v4 = v3 & (uint32_t)a1;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == (uint32_t)a1) | (v5 == 0)) == 0) {
        v7 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != (uint32_t)a1);
    }
    if (v6 != 0) {
        a1 = *(uint32_u *)(v2 + (v4 << 3) + 4);
    }
    *(uint32_u *)a2 = a1;
    return;
}

void sub_140e28ed0(struct s_140e28ed0_0 *a1, struct s_140e28ed0_1 *a2, struct s_140436d70_1 *a3)
{
    struct s_140e28ed0_32 *v1;

    v1 = (struct s_140e28ed0_32 *)sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a2->f0x0_32);
    if (v1 == NULL) {
        sub_142d9cc30(a1, a2, a3); return;
    }
    if (__builtin_expect(!!((v1->f0xfc_8 & 2) != 0 || v1->f0x18_64 != 0), 0)) {
        return;
    }
    sub_140436d70(v1, a3); return;
}

void sub_140e28f40(struct s_140e28f40_0 *a1, void *a2, struct s_140e28e50_2 *a3, struct s_1424b1a90_0 *a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1414ddc10_0 *v3;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = sub_140e28fe0(a1->f0x8_32);
    if (a4 != NULL && (uint8_t)v1 != 0) {
        sub_140e29260(a2, a4);
        if (*(uint64_u *)a2 != 0) {
            return;
        }
    }
    sub_140e28e50(a1->f0x4_32, &local_4c, a3);
    v2 = local_4c;
    if (v2 != 0) {
        v3 = (struct s_1414ddc10_0 *)sub_140e308e0(v2);
        if (v3 != NULL) {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            sub_1414ddc10(v3, a2, ((struct s_1414ddc10_2 *)(local_48)), 0, 0);
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}

int8_t sub_140e28fe0(uint32_t a1)
{
    uint16_t v1;
    struct s_140e28fe0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14875e820;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400554e0_0 *)(*(ptr_u *)&g_14875e818));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140e28fe0_32 *)(v7 < a1 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && v4->f0x0_32 == a1 && (int8_t)v4->f0x4_8 < 0) {
        return 1;
    }
    return 0;
}

struct s_140e29050_0 *sub_140e29050(struct s_140e29050_0 *a1, struct s_140e29130_1 *a2, struct s_1450caf90_0 *a3, void *a4)
{
    struct s_140e29050_35 *v1;
    uint32_t v2, v3, v4;

    a1->f0x0_64 = (uint64_t)a3;
    sub_1450caf90(a3, a1);
    a1->f0x8_32 = 0x1ffff;
    a1->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x20_32 = 0;
    sub_14525fbb0(((char *)((void *)a1)) + 36);
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    sub_140e29130(a1, a2);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (uint32_t)(((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
        a1->f0x18_32 = 0;
        v4 = v3 | v2;
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x8_32 = v4;
    return a1;
}

struct s_140e29130_0 *sub_140e29130(struct s_140e29130_0 *a1, struct s_140e29130_1 *a2)
{
    struct s_140e29130_32 *v1;
    void *v2, *v8, *v10, *v13, *v14;
    uint32_t v3, v7;
    struct s_1403c9020_0 *v4, *v9;
    uint64_t v5, v6, v11, v12;
    uint32_t local_34;

    a1->f0x8_32 = 0x1ffff;
    v1 = (struct s_140e29130_32 *)a2->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x18_32 = 0;
        a1->f0x20_32 = 0xe4b1cf68;
    } else {
        a1->f0x18_32 = v1->f0x0_32;
        a1->f0x1c_32 = v1->f0x4_32;
        sub_140e29250(v1->f0x8_32, &local_34);
        v2 = ((char *)((void *)a1)) + 48;
        a1->f0x20_32 = local_34;
        if (__builtin_expect(!!((uint64_t)v1 + 16 == (uint64_t)v2), 1)) {
            return a1;
        }
        v3 = a1->f0x34_32;
        if (v3 != 0) {
            v4 = (struct s_1403c9020_0 *)a1->f0x38_64;
            v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            for (;;) {
                sub_1403c9020(v4);
                v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 24));
                v6 = v5 - 24;
                if (v5 == 24) break;
                v5 = v6;
            }
        }
        a1->f0x34_32 = 0;
        v7 = v1->f0x14_32;
        if (v7 == 0) {
            return a1;
        }
        v8 = (void *)v1->f0x18_64;
        sub_1425ad5e0(((struct s_141f8bad0_0 *)(v2)), v7);
        v9 = (struct s_1403c9020_0 *)a1->f0x38_64;
        v10 = ((char *)(v8)) + 16;
        v11 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v12 = 0;
        do {
            v13 = ((char *)((void *)v9)) + v12;
            if (v13 == NULL) goto continue_b14;
            v14 = ((char *)(v10)) + v12;
            if (__builtin_expect(!!(*(int8_t *)(((char *)(v14)) - 1) < 0), 0)) {
                *(uint128_u *)v13 = *(uint128_u *)(((char *)(v14)) - 16);
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(v13)), ((void *)(*(uint64_u *)(((char *)(v14)) - 16))), *(uint16_u *)(((char *)(v14)) - 8));
            }
            *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)v14;
        continue_b14:
            v12 = v12 + 24;
        } while (v11 != v12);
        a1->f0x34_32 = v7;
    }
    return a1;
}

void sub_140e29250(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = a1 != 0x1d632ba1 ? a1 : 0;
    return;
}

uint64_t sub_140e29260(void *a1, struct s_1424b1a90_0 *a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    sub_1424b20b0(a1, a2);
    v1 = *(uint64_u *)a1;
    local_20 = 0;
    v2 = sub_1424b1a90(a2, v1, ((struct s_14001b020_1 *)(&local_20)));
    if ((uint8_t)v2 != 0) {
        v2 = local_20;
        if (v2 != 0) {
            *(uint64_u *)a1 = v2;
        }
    }
    return v2;
}

void sub_140e292a0(struct s_140e292a0_0 *a1)
{
    struct s_140e292a0_32 *v1;
    uint8_t v2;
    bool v3;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_140e292a0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    v2 = v1->f0x495_8;
    v3 = v1->f0x43c_32 != 9;
    if ((v3 & ((v2 & 0x18) != 0)) != 1) {
        if (!v3) {
            sub_141ffe050(v1);
        }
    } else {
        v1->f0x495_8 = v2 & 0xcf;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140e29370(struct class_1463fc300 *a1)
{
    struct s_140e29370_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_140b28770_0 *v4;

    v1 = (struct s_140e29370_32 *)a1->f0x10_64;
    if ((a1->f0x6a1_8 & 0x20) != 0) {
        v2 = sub_144f3aef0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_145478af0(((void *)(v2 + 16)), 96, *(uint32_u *)&g_14abbef40);
        }
    }
    v3 = (void *)a1->f0x6d0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
        sub_1454d6430(((char *)((void *)a1)) + 1744, 0);
    }
    v4 = (struct s_140b28770_0 *)a1->f0x938_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140b28770(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 0);
    }
    a1->f0x938_64 = 0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        sub_140e32b20(v1);
    }
    sub_140e29450(a1, 1);
    sub_140e3ed20(((struct s_140321750_0 *)(a1)));
    sub_140e3b360(((struct s_140321750_0 *)(a1)));
    sub_140e3b060(((struct s_140321750_0 *)(a1))); return;
}

void sub_140e29450(struct class_1463fc300 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_140e29450_33 *v2;
    struct s_140e29560_0 *v3;
    struct s_140e29450_34 *v4;

    if ((a1->f0xb72_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    if (sub_144fbf8e0(*(uint32_u *)v1) != 0) {
        v2 = (struct s_140e29450_33 *)sub_140dde4b0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v2 != NULL && v2->f0x4c0_64 != 0) {
            sub_1452cb6a0(((struct class_1466cb1e0 *)(v2)));
        }
        a1->f0xb72_8 = a1->f0xb72_8 | 0x20;
    }
    a1->f0xb71_8 = ((a2 << 5) | (a1->f0xb71_8 & 0x9f)) + 32;
    v3 = (struct s_140e29560_0 *)sub_140e29510(*(uint32_u *)v1);
    if (v3 != NULL) {
        sub_140e29560(v3);
    }
    v4 = (struct s_140e29450_34 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        v4->f0x10_32 = (v4->f0x10_32 & 0xffff7fff) | ((uint32_t)(a2 ^ 1) << 15);
    }
    return;
}

void *sub_140e29510(uint32_t a1)
{
    struct s_140e29510_32 *v1;
    void *v2;

    v1 = (struct s_140e29510_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x658_64)), 355);
        if (v2 != NULL) {
            return v2;
        }
        v2 = (void *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 355);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2;
        }
    }
    return NULL;
}

void sub_140e29560(struct s_140e29560_0 *a1)
{
    struct s_140e29560_32 *v1;
    void *v2;

    v1 = (struct s_140e29560_32 *)sub_140a60480(a1);
    if (v1 != NULL && (v1->f0x6_8 & 2) != 0) {
        v2 = (void *)v1->f0x88_64;
        if (v2 != NULL) {
            a1->f0x2d1_8 = a1->f0x2d1_8 & 0xbf;
            sub_140e295c0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1401ef860_0 *)(*(uint64_u *)v2)));
            v1->f0x8_16 = ((uint32_t)v1->f0x8_16 & 0xffffffe7) | 0x10;
        }
    }
    return;
}

void sub_140e295c0(uint32_t a1, struct s_140665a50_0 *a2)
{
    struct s_140e295c0_32 *v1;
    struct s_140e29640_0 *v2;

    if (a2 != NULL) {
        v1 = (struct s_140e295c0_32 *)sub_144da10f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_140e29640_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
            if (v2 != NULL) {
                sub_140e29610(v2, a2); return;
            }
        }
    }
    return;
}

void sub_140e29610(struct s_140e29640_0 *a1, struct s_140665a50_0 *a2)
{
    struct s_140e32530_0 *v1;

    v1 = (struct s_140e32530_0 *)sub_140e29640(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_140e32530(v1, a2); return;
}

void *sub_140e29640(struct s_140e29640_0 *a1, uint8_t a2)
{
    struct s_140e29640_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_140e29640_32 *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 == NULL || (int32_t)v1->f0xa0_32 < 3), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1->f0x90_32;
        v3 = (uint8_t)sub_1454c57f0(v2, v1->f0x284_8);
    } else {
        v3 = 1;
    }
    v4 = sub_140e23c00(v1);
    if (__builtin_expect(!!(v3 != 0 && (uint8_t)v4 != 0), 1)) {
        return (void *)a1->f0x740_64;
    }
    return NULL;
}

void sub_140e296b0(struct class_1463fc300 *a1)
{
    struct s_140e296b0_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_140e296b0_33 *v3;
    struct s_140e296b0_34 *v5;
    void *v8;
    uint64_t v9, v10;
    uint32_t local_14;

    v1 = (struct s_140e296b0_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 != 16), 0)) {
        if (__builtin_expect(!!(v2 == 19), 0)) {
            sub_140e42330(((struct s_140321750_0 *)(a1)));
            sub_140e401a0(a1);
        } else {
            sub_140e42330(((struct s_140321750_0 *)(a1)));
            sub_140e401a0(a1);
            sub_140e3b020(((struct s_140321750_0 *)(a1)));
            sub_140e3e100(((struct s_140321750_0 *)(a1)));
            sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(a1->f0x750_64)));
            sub_140e41990(a1);
        }
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2464)));
    } else {
        sub_140e29800(a1, &local_14);
        v3 = (struct s_140e296b0_33 *)a1->f0x4c8_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = a1->f0x5b0_32;
            if (v4 < v3->f0x10_16) {
                v5 = ((struct s_140e296b0_34 *)(*(ptr_u *)(v3->f0x8_64 + ((uint64_t)v4 << 3))));
                if (v5 != NULL) {
                    v6 = v5->f0x194_32;
                    if (v6 != 0) {
                        v7 = local_14;
                        v8 = (void *)v5->f0x198_64;
                        v9 = (uint64_t)v6 << 2;
                        v10 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v8)) + v10) == v7) {
                                sub_140e28650(((struct s_140321750_0 *)(a1)), 0x9284a36, 0xcb2d26c2);
                                goto L_b6;
                            }
                            v10 = v10 + 4;
                            if (v9 == v10) break;
                        }
                    }
                }
            }
        }
        sub_140e30da0(a1);
    }
L_b6:
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0), 0)) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x400000) {
            sub_140e32b20(v1);
        }
    }
    a1->f0x684_32 = 0;
    return;
}

void sub_140e29800(struct class_1463fc300 *a1, void *a2)
{
    struct class_1465b26a0 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v1 != NULL) {
        v2 = v1->f0x290_32;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x75c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x760_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(*(uint64_u *)(((char *)(v4)) + v6) + 664))) != 0) {
                v2 = v1->f0x290_32;
                *(uint32_u *)a2 = v2;
                return;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_140e29870(struct class_1463fc300 *a1)
{
    struct s_140e29870_32 *rbx;
    uint8_t v1, v24, v35;
    struct s_140e29870_33 *v2;
    uint64_t v3, v5, v7, v13, v16, v30, v31, v33, v34;
    struct s_140e29870_35 *v4;
    struct s_140e29870_36 *v6;
    uint32_t v8, v9, v10, v15, v17, v19, v21, v25, v26, v32;
    struct s_140e29870_37 *v11;
    struct s_140e29870_32 *v12;
    struct s_140264ac0_0 *v14;
    struct s_140e29870_44 *v18;
    void *v20, *v29;
    struct s_140e29870_38 *v22;
    struct s_140e29870_39 *v23;
    struct s_140e29870_40 *v27;
    uint16_t v28;
    struct s_140e29870_43 *v36;
    struct s_144fc0770_0 *v37;
    struct s_141ff3a20_0 *v38;
    uint32_t local_54;
    uint8_t local_50[32];

    v1 = a1->f0xb74_8;
    if ((v1 & 1) != 0) {
        return;
    }
    a1->f0xb74_8 = v1 | 1;
    v2 = (struct s_140e29870_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x598_8 & 0x40) == 0 && a1->f0x740_64 == 0) {
        v3 = sub_144e63d10(v2->f0x9c_32) + 564;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    sub_1433c8270(a1);
    sub_1433c8310(a1);
    sub_1413b7290(a1);
    if ((uint8_t)sub_144dd11b0(v2->f0x9c_32) == 0) {
        if ((uint8_t)sub_141173190(a1) != 0) {
            sub_140d56f70(a1);
        }
    }
    v4 = (struct s_140e29870_35 *)sub_144e23bb0(v2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x11_8 = v4->f0x11_8 & 0xbf;
    }
    sub_140e3b6f0(a1, 1);
    a1->f0x57c_32 = 0;
    sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1536)));
    a1->f0xb71_8 = a1->f0xb71_8 & 0xef;
    v5 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v5 != 0) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v7 = v6->f0x0_64;
        v8 = (uint32_t)((v5 - v7) / v6->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = (v9 & 0xfffe0000) | v8;
        if (v10 != 0x1ffff && ((v7 == 0) | ((~v9 & v6->f0x30_32) != 0)) == 0) {
            local_54 = v10;
            *(ptr_u *)local_50 = &local_54;
            *(ptr_u *)&local_50[8] = (void *)sub_1433c85b0;
            *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        }
    }
    v11 = (struct s_140e29870_37 *)((struct class_1463fc300 *)(a1))->vf132();
    if (v11 != NULL) {
        if (v11->f0x30_8 == 2) {
            v12 = (struct s_140e29870_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            if (v12 != NULL) {
                if ((v12->f0x5b_8 & 4) == 0) {
                    rbx = v12;
                } else {
                    v13 = sub_144e6ea40(v2->f0x9c_32);
                    if (v13 == 0) {
                        rbx = v12;
                    } else {
                        v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v13)));
                        *(uint8_t *)local_50 = 1;
                        sub_140264ac0(v14, 0x92dee5a, local_50, 0x8000);
                        v15 = v12->f0x48_32;
                        if (__builtin_expect(!!(v15 == 0), 1)) {
                            rbx = v12;
                        } else {
                            v16 = 0;
                            for (;;) {
                                v17 = *(uint32_u *)(((char *)((void *)v12)) + (v16 << 2) + 40);
                                if ((v17 & 0x3f8000) != 0x108000) goto continue_140e29a61;
                                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f798));
                                v19 = v17 & 0x7fff;
                                v20 = (void *)v18->f0x0_64;
                                if (((v20 == NULL) | ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0)) != 0) {
                                    rbx = v12;
                                    break;
                                }
                                *(uint32_u *)local_50 = *(uint32_u *)(((char *)(v20)) + v19 * v18->f0x8_32);
                                sub_1404b8950(v14, 0x65276ac1, local_50, 0x8000);
                                rbx = v12;
                                break;
                            continue_140e29a61:
                                v16 = v16 + 1;
                                if (v15 == v16) {
                                    rbx = v12;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v21 = v2->f0x9c_32;
    v22 = (struct s_140e29870_38 *)sub_144fbf8e0(v21);
    if (v22 != NULL && (int32_t)v22->f0x1c_32 >= 1) {
        v23 = (struct s_140e29870_39 *)a1->f0x4c8_64;
        if (v23 == NULL) {
            v24 = (a1->f0x599_8 & 1) == 0;
            v25 = 0;
        } else {
            v26 = a1->f0x5b0_32;
            if (v26 >= v23->f0x10_16) {
                v24 = (a1->f0x599_8 & 1) == 0;
                v25 = 0;
            } else {
                v27 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(v23->f0x8_64 + ((uint64_t)v26 << 3))));
                if (v27 == NULL) {
                    v24 = (a1->f0x599_8 & 1) == 0;
                    v25 = 0;
                } else {
                    v28 = v27->f0xc8_16;
                    if (v28 == 0) {
                        v24 = (a1->f0x599_8 & 1) == 0;
                        v25 = 0;
                    } else {
                        v30 = ((uint64_t)v28 << 3) - 8;
                        v29 = (void *)v27->f0xc0_64;
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(*(uint64_u *)(((char *)(v29)) + v31) + 52);
                            if (v32 != 0) break;
                            if (v30 != v31) {
                                v31 = v31 + 8;
                            } else {
                                break;
                            }
                        }
                        v33 = 0;
                        for (;;) {
                            v34 = *(uint64_u *)(*(uint64_u *)(((char *)(v29)) + v33) + 64);
                            if (v34 != 0) break;
                            if (v30 != v33) {
                                v33 = v33 + 8;
                            } else {
                                break;
                            }
                        }
                        v35 = (a1->f0x599_8 & 1) == 0;
                        if (((v32 == 0) | v35) != 0) {
                            v24 = v35;
                        } else {
                            v36 = (struct s_140e29870_43 *)sub_144f3e9a0(v21, 0, 0xffffffff);
                            if (v36 == NULL) {
                                v24 = 0;
                            } else {
                                v24 = (v36->f0x518_8 & 0x10) == 0;
                            }
                        }
                        v37 = (struct s_144fc0770_0 *)sub_144f3f020(v21);
                        if (v34 == 0 || v37 == NULL) {
                            v25 = 0;
                        } else {
                            v25 = (uint8_t)sub_144fc0770(v37, 0);
                        }
                    }
                }
            }
        }
        if ((v24 | v25) != 0) {
            sub_142d9da00(v22);
        }
    }
    v38 = (struct s_141ff3a20_0 *)sub_140e29510(v2->f0x9c_32);
    if (v38 != NULL) {
        sub_141ff3a20(v38);
    }
    sub_1410ff370(*(uint32_u *)(a1->f0x10_64 + 156));
    return;
}

int32_t sub_140e29c20(struct s_140e29c20_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4;
    uint64_t v2, v7;
    struct s_140e29c20_33 *v3;
    struct s_140e29c20_34 *v5;
    struct s_140f5c650_0 *v6;
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 144) & 2) != 0 || (*(uint8_t *)(v2 + 284) & 2) != 0) {
            return rbx;
        }
    }
    v3 = (struct s_140e29c20_33 *)a1->f0x4c8_64;
    if (v3 != NULL) {
        v4 = a1->f0x5b0_32;
        if (v4 < v3->f0x10_16) {
            v5 = ((struct s_1400560b0_39 *)(*(ptr_u *)(v3->f0x8_64 + ((uint64_t)v4 << 3))));
            if (v5 != NULL) {
                if ((v5->f0xb_8 & 0x10) == 0) {
                    if ((uint8_t)sub_140646a90(((struct class_1463ca1c0 *)(a1))) != 0) {
                        v6 = (struct s_140f5c650_0 *)sub_144e23bb0(v1);
                        if (v6 != NULL) {
                            rbx = (rbx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_140f5c650(v6, 1) != 0) {
                                return rbx;
                            }
                        }
                    }
                    rbx = 0;
                    return rbx;
                }
            }
        }
    }
    if (__builtin_expect(!!(sub_1454c5750(a1) == 0), 1)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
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
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
    sub_140e3bc30(a1, ((struct s_140e3bba0_1 *)(local_130)));
    rbx = (uint32_t)sub_140e3ab70(a1->f0x110_16, ((struct s_14000b830_32 *)(local_130)));
    *(ptr_u *)local_1d8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1d8[116] = 0;
    v7 = *(uint64_u *)&local_1d8[120];
    if (v7 == 0) {
        return rbx;
    }
    sub_144d9c130(v7);
    return rbx;
}

void sub_140e29d80(struct class_1463fc300 *a1)
{
    uint64_t v1;
    struct s_140e29d80_32 *v2;
    struct s_140e29d80_33 *v3;
    struct s_140e29d80_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xb48_32 = 0;
    a1->f0xb4c_32 = (uint32_t)sub_144fd53c0();
    a1->f0xb70_8 = a1->f0xb70_8 & 0xfd;
    v1 = a1->f0x598_64;
    if ((v1 >> 30) & 1) {
        a1->f0x598_64 = v1 & 0xffffffffbfffffff;
    }
    v2 = (struct s_140e29d80_32 *)a1->f0x10_64;
    v3 = (struct s_140e29d80_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v3 != NULL && (v3->f0x53_8 & 0x40) != 0) {
        v4 = (struct s_140e29d80_34 *)sub_144ef6280(v2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x11_8 = v4->f0x11_8 | 0x20;
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_140e29e00(struct s_140e30420_0 *a1, struct s_140e29e00_1 *a2, uint64_t a3, struct s_140e28e50_2 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v14, v15, v43, v63, v65, v69;
    int32_t v2, v10, v12, v22, v45, v47, v48, v60, v77;
    uint64_t v3, v4, v7, v8, v9, v19, v21, v24, v27, v44, v49, v51, v52, v54, v55, v57, v61, v62, v70,
        v72, v73, v75, v76, v78, v79, v80, v81;
    uint128_t v5, v6, v28, v29, v34, v36, v37, v41, v42, v50, v53, v71, v74;
    void *v11, *v66, *v83;
    int64_t v13;
    struct s_140e29e00_38 *v16;
    v256_t v17, v20, v23, v25, v26, v30, v31, v32, v33, v35, v38, v39, v40, v46;
    uint16_t v18, v68;
    float v56, v58;
    struct s_140e29e00_32 *v59, *v67;
    struct s_140e29e00_39 *v64;
    struct s_140e29e00_35 *v82;
    uint8_t local_8c78[72];
    uint32_t local_8c30;
    uint8_t local_8c2c[28];
    uint8_t local_8c10[72];
    uint32_t local_8bc8;
    uint8_t local_8b84[4];
    uint8_t local_8b80[544];
    uint8_t local_8960[35045];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(uint64_u *)&local_8c78[56] = a3;
    memset(local_8b84, 0, 0x8b0c);
    sub_140e30420(a1, ((uint64_t)(local_8b84)), a2);
    v1 = *(uint32_u *)&local_8960[35036];
    if (v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)&local_8960[35044] != 0) {
        if (a2->f0xc8_16 == 0) {
            v2 = 0xf423f;
        } else {
            *(uint64_u *)&local_8c2c[4] = a2->f0xc0_64;
            *(v256_u *)&local_8c10[40] = v256(0x1869f0001869f, 0x1869f0001869f, 0x1869f0001869f, 0x1869f0001869f);
            v3 = 0;
            v2 = 0xf423f;
            v4 = (uint64_t)local_8b80;
            v5 = u128(0x8000000000000000, 0x8000000000000000);
            v6 = u128(0x8000000000000000, 0x8000000000000000);
            do {
                *(uint32_u *)&local_8c78[64] = v2;
                v7 = (uint64_t)local_8c78 + v3 * 556;
                v8 = v7 + 244;
                v9 = v7 + 788;
                v10 = *(uint32_u *)v9;
                if (v10 < 1) goto continue_b40;
                v11 = *(ptr_u *)&local_8c2c[4];
                *(uint64_u *)&local_8c78[48] = v4;
                *(v256_u *)&local_8c10[8] = concat256_128(v6, v5);
                *(uint32_u *)&local_8c78[68] = *(uint32_u *)(*(uint64_u *)(((char *)(v11)) + (v3 << 3)) + 4);
                v12 = v10;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)&local_8c78[68];
                    *(uint32_u *)&local_8c78[44] = v12;
                    sub_140e28e50(v14, &local_8bc8, a4);
                    v15 = local_8bc8;
                    if (v15 != 0) {
                        v16 = (struct s_140e29e00_38 *)sub_140e308e0(v15);
                        if (v16 != NULL) {
                            v17 = *(v256_u *)&local_8c10[8];
                            v18 = v16->f0x18_16;
                            v19 = *(uint64_u *)&local_8c78[48];
                            v20 = v_eq32x8(zext256_128(xmm8), zext256_128(xmm8));
                            v21 = (v13 << 6) + (v13 << 2) + v8;
                            *(uint32_u *)v21 = 0x1869f;
                            if (v18 == 0) {
                                v22 = 0x1869f;
                                v12 = *(uint32_u *)&local_8c78[44];
                            } else {
                                v23 = *(v256_u *)&local_8c10[40];
                                v24 = (uint32_t)((uint64_t)v18 + 7) & 0xfffffff8;
                                v25 = zext256_64((uint64_t)v18 - 1);
                                v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v17);
                                v27 = 0;
                                v28 = trunc128_256(v23);
                                v29 = extract128_256(v23, 128);
                                do {
                                    v30 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                                    v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v17), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v17), v26)));
                                    v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
                                    v33 = xor256(v20, v32);
                                    v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
                                    v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=read",   v27,   v4,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
                                    v27 = v27 + 8;
                                    v38 = concat256_128(v29, v28);
                                    v39 = v_smin32x8(v38, concat256_128(v36, v37));
                                    v28 = trunc128_256(v39);
                                    v29 = extract128_256(v39, 128);
                                } while (v24 != v27);
                                v40 = v_select32x8(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v38, v39);
                                v41 = v_smin32x4(trunc128_256(v40), extract128_256(v40, 128));
                                v42 = v_smin32x4(v41, v_shuffle32x4(v41, v41, 2, 3, 2, 3));
                                v43 = v_smin32x4(v42, v_shuffle32x4(v42, v42, 1, 1, 1, 1));
                                *(uint32_u *)v21 = v43;
                                v22 = v43;
                                v12 = *(uint32_u *)v9;
                            }
                            v44 = v7 + 796;
                            v45 = *(uint32_u *)v44;
                            *(uint32_u *)v44 = v45 > v22 ? v45 : v22;
                            xmm8 = trunc128_256(v20);
                            v5 = trunc128_256(v17);
                            v6 = extract128_256(v17, 128);
                            goto continue_b39;
                        }
                    }
                    v46 = *(v256_u *)&local_8c10[8];
                    v12 = *(uint32_u *)&local_8c78[44];
                    v19 = *(uint64_u *)&local_8c78[48];
                    v5 = trunc128_256(v46);
                    v6 = extract128_256(v46, 128);
                continue_b39:
                    v13 = v13 + 1;
                    if (v13 < v12) {
                        v4 = v4 + 68;
                    } else {
                        v4 = v19;
                        break;
                    }
                }
            continue_b40:
                v47 = *(uint32_u *)(v7 + 796);
                v48 = *(uint32_u *)&local_8c78[64];
                v2 = v48 >= v47 ? v47 : v48;
                v3 = v3 + 1;
                v4 = v4 + 556;
            } while (v3 != v1);
        }
        v49 = (uint64_t)local_8960;
        v50 = *(uint32_u *)&local_8960[35040];
        v51 = v1;
        for (;;) {
            if (*(int32_u *)(v49 + 4) > v2) {
                v50 = insert128(v50, as_u32(as_f32((uint32_t)v50) - *(float_u *)v49), 0, 32);
                *(uint32_u *)v49 = 0;
            }
            v49 = v49 + 556;
            v52 = v51 - 1;
            if (v51 == 1) break;
            v51 = v52;
        }
    } else {
        v50 = *(uint32_u *)&local_8960[35040];
    }
    v53 = sub_14503ff50(0.0, v50);
    v54 = v1 - 1;
    v55 = 0;
    v56 = 0.0f;
    v57 = (uint64_t)local_8b84;
    while (v54 != v55) {
        v58 = v56 + *(float_u *)(v57 + 548);
        v56 = v58;
        if (v58 > as_f32((uint32_t)v53)) break;
        v55 = v55 + 1;
        if (v1 == v55) {
            return 0;
        }
        v57 = v57 + 556;
    }
    if (a2->f0xc8_16 == 0) {
        v59 = NULL;
        return ((uint64_t)v59 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&local_8c78[56] + 1024) != 0);
    }
    v60 = *(uint32_u *)(v57 + 544);
    *(uint64_u *)&local_8c10[40] = v60;
    if (v60 < 1) {
        v59 = NULL;
        return ((uint64_t)v59 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&local_8c78[56] + 1024) != 0);
    }
    *(uint64_u *)&local_8c78[48] = v57;
    *(ptr_u *)&local_8c2c[20] = a4;
    *(ptr_u *)&local_8c2c[12] = a2;
    v61 = 0;
    v62 = v57 + 4;
    v59 = NULL;
    do {
        sub_140e28e50(*(uint32_u *)(*(uint64_u *)(a2->f0xc0_64 + (v61 << 3)) + 4), &local_8c30, a4);
        v63 = local_8c30;
        if (v63 == 0) {
            v64 = ((struct s_140438bd0_0 *)(*(ptr_u *)&local_8c78[56]));
            v65 = v64->f0x400_32;
            v64->f0x400_32 = v65 + 1;
            v66 = ((char *)((void *)v64)) + ((uint64_t)v65 << 4);
            *(uint64_u *)v66 = 0;
            *(uint32_u *)(((char *)(v66)) + 8) = v61;
        } else {
            v67 = (struct s_140e29e00_32 *)sub_140e308e0(v63);
            if (v67 == NULL) goto continue_b25;
            v68 = v67->f0x18_16;
            if (v68 > 16) {
                v59 = v67;
                goto continue_b25;
            }
            if (v68 == 0) {
                sub_14503ff50(0.0, 0.0);
                v59 = v67;
            } else {
                v69 = *(uint32_u *)((v61 << 6) + (v61 << 2) + *(uint64_u *)&local_8c78[48]);
                v70 = 0;
                v71 = 0;
                v72 = 16;
                do {
                    v73 = v70 << 2;
                    if (*(uint32_u *)(v62 + v73) == v69) {
                        v71 = insert128(v71, as_u32(as_f32((uint32_t)v71) + *(float_u *)(v67->f0x10_64 + v72)), 0, 32);
                    }
                    *(uint32_u *)(local_8c78 + v73 + 176) = v71;
                    v70 = v70 + 1;
                    v72 = v72 + 72;
                } while (v68 != v70);
                v74 = sub_14503ff50(0.0, v71);
                v75 = (uint32_t)((uint64_t)v68 - 1);
                v76 = (v75 << 3) + (v75 << 6);
                v77 = *(uint32_u *)(*(uint64_u *)&local_8c78[56] + 1024);
                v78 = (uint64_t)&local_8bc8;
                v79 = 0;
                v80 = (uint64_t)((uint32_t)v68 << 3) * 9;
                do {
                    if (!(*(float_u *)v78 > as_f32((uint32_t)v74)) && v76 != v79) goto continue_b20;
                    *(uint64_u *)&local_8c10[8] = v80;
                    sub_1400bf7d0(((struct s_1400bf7d0_0 *)(v67->f0x10_64 + v79)), local_8c10);
                    v81 = *(uint64_u *)local_8c10;
                    sub_140e2a370(local_8c2c, v81);
                    if ((~*(uint32_u *)local_8c2c & 0x3fffff) != 0 && v77 <= 63) {
                        v82 = ((struct s_140438bd0_0 *)(*(ptr_u *)&local_8c78[56]));
                        v82->f0x400_32 = v77 + 1;
                        v83 = ((char *)((void *)v82)) + ((uint64_t)(uint32_t)v77 << 4);
                        *(uint64_u *)v83 = v81;
                        *(uint32_u *)(((char *)(v83)) + 8) = v61;
                        v59 = v67;
                        goto continue_b25;
                    }
                    v80 = *(uint64_u *)&local_8c10[8];
                continue_b20:
                    v79 = v79 + 72;
                    v78 = v78 + 4;
                } while (v80 != v79);
                v59 = v67;
            }
        }
    continue_b25:
        v61 = v61 + 1;
        a2 = ((struct s_140e20a20_32 *)(*(ptr_u *)&local_8c2c[12]));
        a4 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_8c2c[20]));
        v62 = v62 + 68;
    } while (v61 != *(uint64_u *)&local_8c10[40]);
    return ((uint64_t)v59 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&local_8c78[56] + 1024) != 0);
}

void sub_140e2a370(void *a1, uint64_t a2)
{
    uint64_t v1, v5, v7, v9;
    uint16_t v2;
    uint32_t v3;
    struct s_140e2a370_32 *v4, *v6;
    void *v8;

    v1 = a2 % *(uint32_u *)&g_1476d5cd4 * 88;
    v2 = *(uint16_u *)(g_1476d5d28 + v1);
    if (v2 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_1476d5d20 + v1)));
    v5 = v2;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint64_u *)v8;
        v5 = v9 >= a2 ? v7 : ~v7 + v5;
        v6 = (struct s_140e2a370_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v2 << 4) || v6->f0x0_64 != a2) {
        v3 = 0x3fffff;
    } else {
        v3 = v6->f0x8_32;
    }
    *(uint32_u *)a1 = v3;
    return;
}

int32_t sub_140e2a400(struct class_1463fc300 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v12, v13, v20, v21, v23;
    struct s_140e2a400_32 *v3;
    struct s_140e2a400_33 *v5;
    struct s_140e2a400_36 *v6;
    struct s_1407f3aa0_0 *v7;
    int32_t v8, v9, v10, v15, v18, v19, v24;
    struct s_140a5cd70_0 *v11;
    struct class_1465b26a0 *v14, *v16, *v22;
    struct s_140e2a400_37 *v17;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[8];

    v1 = a1->f0x6a0_32;
    if ((v1 & 1) != 0 || (v1 & 4) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140e21540(a1, &local_1a0) != 0), 0)) {
            return local_1a0;
        }
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v3 = (struct s_140e2a400_32 *)sub_140e23a90(((struct s_140321750_0 *)(a1)), v2);
        if (v3 != NULL) {
            v4 = v3->f0x90_64;
            sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_198);
            if (__builtin_expect(!!(*(uint32_u *)local_198 == (uint32_t)v4 && *(uint32_u *)&local_198[4] == (uint32_t)(v4 >> 32)), 0)) {
                sub_140e24e00(a1, 0);
            }
        }
        if ((uint8_t)sub_14534e130(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0) {
            sub_140e23200(a1);
        }
        sub_140e25da0(a1);
        v5 = (struct s_140e2a400_33 *)a1->f0x10_64;
        if (a1->f0x750_64 == 0 && a1->f0x75c_32 == 0) {
            v6 = ((struct s_140e2a400_36 *)(*(ptr_u *)(((char *)(sub_144f12500(v5->f0x9c_32))) + 2000)));
            if ((uint8_t)sub_1431ad040(v5) == 0 || v6 == NULL) {
                v7 = (struct s_1407f3aa0_0 *)a1->f0x4c8_64;
                v8 = a1->f0x5b0_32;
                if (__builtin_expect(!!((uint8_t)sub_1407f3aa0(v7, v8) == 0), 1)) {
                    if ((uint8_t)sub_1407f3ad0(v7, v8) == 0) {
                        v9 = v5->f0x9c_32;
                        v10 = *(uint32_u *)(((char *)(sub_144e371c0(v9))) + 16);
                        if ((uint8_t)sub_144def740(v10, 1) != 0) {
                            v11 = ((struct s_14087e0f0_0 *)(*(ptr_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f12500)(v9, 1)))   + 2000)));
                            if (v11 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_140a5cd70)(v11, 1);
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) != 0), 0)) {
                            v2 = 0;
                            sub_1433c9540(a1, v2);
                            return 0;
                        }
                        if (v6 != NULL) goto L_b31;
                        sub_1433c9540(a1, 1);
                        return 0;
                    }
                }
                sub_140e36710(((struct s_140321750_0 *)(a1)), 16);
                *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(v5->f0x9c_32, 16)))   + 98) = 1;
                return 0;
            }
        L_b31:
            v12 = sub_1431b2210(((struct s_1400065c0_32 *)(v6->f0x8_64)), ((struct s_140001440_32 *)(v6->f0x78_64)));
            v13 = sub_140e2a870(a1);
            if ((uint8_t)v12 == 0) goto L_b17;
            if ((uint8_t)v13 != 0) {
                v2 = 0;
                sub_1433c9540(a1, v2);
                return 0;
            }
        }
        if ((uint8_t)sub_140e2b530(a1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612)) != 0) {
            v14 = (struct class_1465b26a0 *)a1->f0x750_64;
            if (v14 != NULL && v14->f0x2b4_32 != 0) {
                sub_140e2af70(v14, local_198);
                v15 = *(uint32_u *)local_198;
                if ((uint8_t)sub_140e2a830(v14, v15) != 0) {
                    if ((uint8_t)sub_140e2ee00(v5, 1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v15 != 0xc4ee147f)) == 0) {
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)sub_140e2a840(a1) != 0) {
            v16 = (struct class_1465b26a0 *)a1->f0x750_64;
            if (v16 != NULL) {
                if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v16)) + 664))) != 0) {
                    sub_140e2a890(v16);
                }
                if ((uint8_t)sub_140e2f910(a1) == 0) {
                    return 0;
                }
                sub_140e2b940(((struct class_1463ca1c0 *)(a1)), 0);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_140e282f0(a1, 16);
                return 0;
            }
            v17 = (struct s_140e2a400_37 *)a1->f0x20_64;
            if (((v17 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return 0;
            }
            v18 = v17->f0xd0_32;
            v19 = (int32_t)(v18 << 21) >> 21;
            if ((v18 & 0x7ff) != 141 && v19 != 1) {
                return 0;
            }
            sub_1454f86a0(((struct s_140005030_32 *)(&local_1a8)), 0, 0);
            if (v19 == 141) {
                v20 = v17->f0x190_64;
                local_1a8 = v20;
            } else if (v19 == 1) {
                v21 = v17->f0xa70_64;
                local_1a8 = v21;
            }
            local_19c = 0;
            ((struct class_146217780 *)((struct class_146217780 *)local_198))->ctor(0, 0.3f, &local_1a8, 0, 0);
            VCALL(v17, 6)(v17, 0, local_198, &local_19c);
            v22 = (struct class_1465b26a0 *)a1->f0x750_64;
            if (__builtin_expect(!!(v22 == NULL || (int32_t)v22->f0xa0_32 < 3), 0)) {
                v23 = sub_140e3beb0(((struct s_140321750_0 *)(a1)));
                sub_142019ac0(((struct s_140321750_0 *)(a1)), (uint8_t)v23);
            } else {
                a1->f0x774_64 = v22->f0x90_64;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_140e282f0(a1, 16);
            }
            sub_145bbbe70(((struct class_146217780 *)(local_198)));
            return 0;
        }
        v13 = sub_140e2a870(a1);
    L_b17:
        if ((uint8_t)v13 != 0) {
            sub_1433c9540(a1, v2);
            v24 = 0;
        } else {
            v24 = 0;
        }
        return v24;
    }
    a1->f0xac8_32 = 0x3f000000;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_140e282f0(a1, 6);
    return 0;
}

int8_t sub_140e2a830(void *a1, uint32_t a2)
{
    return sub_1441ab060(((struct s_1407b3290_0 *)(((char *)(a1)) + 664)), a2);
}

int32_t sub_140e2a840(struct class_1463fc300 *a1)
{
    if ((uint8_t)sub_140e2b530(a1) == 0) {
        return 0;
    }
    return sub_140e2ab70(a1);
}

int32_t sub_140e2a870(struct class_1463fc300 *a1)
{
    if (__builtin_expect(!!(a1->f0x684_32 == 0), 0)) {
        a1->f0x684_32 = *(uint32_u *)&g_14abbef40;
    }
    return 0;
}

int32_t sub_140e2a890(struct s_140e2a890_0 *a1)
{
    uint64_t v1;
    uint8_t local_48[64];

    if (a1->f0x90_32 != 0) {
        if ((uint8_t)sub_140e2a8f0(((struct s_1407b3290_0 *)(((char *)((void *)a1)) + 664)), ((struct s_14029a420_1 *)(local_48)), a1->f0x290_32) != 0) {
            v1 = sub_140e2aa70(a1->f0x90_32, a1->f0x94_32, 0x2f575ab6, local_48);
            return v1;
        }
    }
    return 0;
}

int8_t sub_140e2a8f0(struct s_140e2a8f0_0 *a1, struct s_141525aa0_1 *a2, uint32_t a3)
{
    uint64_t v1, v17;
    struct s_141525aa0_0 *v2;
    int32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v19, v21, v22, v23;
    void *v5, *v10, *v13, *v20;
    uint128_t v7, v11;
    uint8_t v18;
    uint64_t local_20;

    if (a1->f0x1c_32 != 1) {
        local_20 = 0;
        v1 = sub_1441aaeb0(a1, a3, &local_20);
        v2 = (struct s_141525aa0_0 *)local_20;
        if (((v2 != NULL) & (uint8_t)v1) != 1) {
            v3 = a1->f0x18_32;
            if (v3 == 0) {
                return 0 & (uint8_t)(uint64_t)v2;
            }
            v4 = a1->f0x38_32;
            v5 = (void *)a1->f0x20_64;
            v6 = v3 - 1;
            v7 = (uint8_t)v4 & 0x7f;
            v8 = v4 >> 7;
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
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v4) goto continue_140e2a9e8;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) {
                            v2 = (struct s_141525aa0_0 *)(uint64_t)v16;
                            return 0 & (uint8_t)(uint64_t)v2;
                        }
                        v17 = sub_141525aa0(((struct class_14647a910 *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24))), a2);
                        v18 = 1;
                        return v18 & (uint8_t)(uint64_t)(uint32_t)v17;
                    continue_140e2a9e8:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v2 = (struct s_141525aa0_0 *)(uint64_t)v9;
                    break;
                }
                v8 = v9 + 1;
            }
            return 0 & (uint8_t)(uint64_t)v2;
        }
    } else {
        v20 = (void *)a1->f0x20_64;
        v21 = a1->f0x18_32 << 4;
        if (v21 == 0) {
            v22 = 0;
        } else {
            v22 = 0;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                    v2 = ((struct class_14647a910 *)(*(ptr_u *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 24)));
                    return sub_141525aa0(v2, a2);
                }
                v23 = v22 + 1;
                v22 = v23;
            } while (v21 != v22);
            v22 = v21;
        }
        v2 = ((struct class_14647a910 *)(*(ptr_u *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 24)));
    }
    return sub_141525aa0(v2, a2);
}

int8_t sub_140e2aa70(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_140073530(((struct class_14670d520 *)(local_68)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_68))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_68)), a3, 24) == 0) {
        return 0;
    }
    sub_14315f350(((struct s_140014c20_0 *)(local_68)), ((struct s_140659390_1 *)(local_58)), a3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a4, *(uint128_u *)local_58)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(a4)) + 16), *(uint128_u *)&local_58[16])) & 7) == 0) {
            v1 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(a4)) + 32), *(uint128_u *)&local_58[32]));
            if ((~(uint8_t)v1 & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(a4)) + 48), *(uint128_u *)&local_58[48])) & 7) == 0) {
                    return 1;
                }
            }
        }
    }
    sub_14315e9f0(((struct s_140014c20_0 *)(local_68)), a3, a4, 0, 0);
    return 1;
}

int32_t sub_140e2ab70(struct class_1463fc300 *a1)
{
    uint64_t rdi;
    struct class_1465b26a0 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    struct s_140e2ab70_32 *v6;

    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x75c_32;
        if (v2 == 0) {
            rdi = v2;
        } else {
            v3 = (void *)a1->f0x760_64;
            rdi = (uint64_t)v2 << 3;
            v4 = 0;
            do {
                if ((uint8_t)sub_140e2ac10(a1, ((struct s_14036b000_0 *)(*(uint64_u *)(((char *)(v3)) + v4)))) == 0) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v4 = v4 + 8;
            } while (rdi != v4);
        }
    } else if ((uint8_t)sub_140e2ac10(a1, ((struct s_14036b000_0 *)(v1))) == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = (struct s_140e2ab70_32 *)a1->f0x938_64;
    if (v6 == NULL) {
        v5 = (rdi & 0xffffffffffffff00) | 1;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    sub_140ecd140(v6, 0);
    v7 = *(uint32_u *)(a1->f0x938_64 + 164);
    if (v7 > 6) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v5 = lshr8(82, (uint8_t)v7 & 0x1f);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_140e2ac10(struct class_1463fc300 *a1, struct s_140e2ac10_1 *a2)
{
    uint64_t v1, v26;
    struct s_140e2ac10_32 *v2;
    struct s_140e2ac10_33 *v3;
    uint32_t v4, v6;
    uint8_t v5;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    bool v8;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_140e2af10(a1->f0x640_32, &local_cc);
    sub_140e2af00(((struct class_1465b26a0 *)(a2)), local_cc);
    if (__builtin_expect(!!(a2->f0x2b4_32 != 0), 1)) {
        if ((uint8_t)sub_140e23c00(a2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)a2)) + 664))) == 0) {
            return 0;
        }
        v2 = (struct s_140e2ac10_32 *)a1->f0x4c8_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = a1->f0x5b0_32;
            if (v4 >= v2->f0x10_16) {
                v3 = NULL;
            } else {
                v3 = ((struct s_140088aa0_34 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v4 << 3))));
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140e25bc0(((struct s_140321750_0 *)(a1))) == 0), 0)) {
            if (v3 == NULL) {
                v5 = 1;
            } else {
                v5 = (v3->f0xc_8 & 0x20) == 0;
            }
        } else {
            v5 = 0;
        }
        v6 = a1->f0xae0_32;
        v7 = sub_140e2af20(v6, a1->f0xae4_32);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v8 = f32_unordered(as_f32((uint32_t)v7), 3.4028235e38f);
            if (f32_lessgreater(as_f32((uint32_t)v7), 3.4028235e38f) || v8) {
                local_c8 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v9 = (uint32_t)v7;
                v10 = (uint128_t)as_u32(as_f32((uint32_t)v7) * 0.63661975f);
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
                v14 = v_sitof32x4(v13);
                v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
                v16 = v_fmul32x4(v15, v15);
                v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
                v18 = v13 & u128(0x100000001, 0x100000001);
                v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
                v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
                v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                v23 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), 0x3f800000);
                v25 = v_fadd32x4(v23, v24);
                local_b8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 6, 5), v_fsub32x4(v24, v23), 5, 1, -1, 3), local_a8);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_a8)), &local_b8);
                sub_1441aca90(((struct s_1441aca90_0 *)(a2)), ((struct s_14048a690_39 *)(&local_a8)), v6);
            }
        }
        v26 = VCALL(a2, 11)(a2);
        return v26;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_140e2af00(struct s_140e2af00_0 *a1, uint32_t a2)
{
    a1->f0x2f0_32 = a2;
    return;
}

int32_t sub_140e2af10(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = a1 != 0 ? a1 : 0xc4ee147f;
    *(uint32_u *)a2 = v1;
    return v1;
}

uint128_t sub_140e2af20(uint128_t a1, uint128_t a2)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) != 3.4028235e38f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32((uint32_t)a1)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
}

int32_t class_1465b26a0::vf11()
{
    uint32_t local_14;

    sub_140e2af70(this, &local_14);
    this->f0x290_32 = local_14;
    return ((struct class_1465b2580 *)((struct class_1465b2580 *)this))->vf11();
}

void sub_140e2af70(struct class_1465b26a0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v10, v11, v14;
    struct s_140e2af70_32 *v3;
    void *v5;
    uint64_t v6, v7, v9, v12, v13;
    uint8_t v8;
    uint8_t local_54[20];

    sub_140e2af10(a1->f0x2f0_32, local_54);
    v1 = a1->f0x2fc_32;
    if (v1 == 0) {
        v2 = *(uint32_u *)local_54;
    } else {
        v3 = (struct s_140e2af70_32 *)a1->f0x300_64;
        v4 = *(uint32_u *)local_54;
        v5 = ((char *)((void *)a1)) + 664;
        v6 = (uint64_t)v1 << 3;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)v3)) + v7 + 4) == v4) {
                v9 = sub_1441ab010(((struct s_1407b3290_0 *)(v5)), v4);
                v8 = 1;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        if (__builtin_expect(!!(((~v8 | (uint8_t)v9) & 1) == 0), 0)) {
            v2 = v4;
            *(uint32_u *)a2 = v2;
            return;
        }
        *(ptr_u *)&local_54[4] = a2;
        v10 = (uint32_t)sub_1441acf30(v4);
        if (v10 == 0) {
            a2 = *(ptr_u *)&local_54[4];
            if ((v8 & 1) != 0) {
                v2 = v4;
                *(uint32_u *)a2 = v2;
                return;
            }
        } else {
            v11 = v10;
            v12 = 0;
            v2 = 0;
            do {
                if (v11 == v4 || (uint32_t)v12 > 2) break;
                *(uint64_u *)&local_54[12] = v12;
                v13 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)v3)) + v13 + 4) != v11) goto continue_b13;
                    v2 = v11;
                    if ((uint8_t)sub_1441ab010(((struct s_1407b3290_0 *)(v5)), v11) == 0) {
                        a2 = *(ptr_u *)&local_54[4];
                        *(uint32_u *)a2 = v2;
                        return;
                    }
                continue_b13:
                    v13 = v13 + 8;
                } while (v6 != v13);
                v14 = (uint32_t)sub_1441acf30(v11);
                v11 = v14;
                v12 = (uint32_t)*(uint64_u *)&local_54[12] + 1;
            } while (v11 != 0);
            a2 = *(ptr_u *)&local_54[4];
            if ((v8 & 1) != 0) {
                v2 = v4;
                *(uint32_u *)a2 = v2;
                return;
            }
            if (v2 != 0) {
                v2 = v2;
                *(uint32_u *)a2 = v2;
                return;
            }
        }
        v2 = v3->f0x4_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t class_1465b2580::vf11()
{
    void *v1, *v4, *v9;
    uint64_t v2, v5, v6, v10, v11;
    uint32_t v3, v8;
    struct s_140e2b0a0_32 *v7;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = ((char *)((void *)this)) + 664;
    local_ac = 0;
    local_b0 = 0;
    sub_140e2b330(((struct s_1407b3290_0 *)(v1)), &local_ac, &local_b0, this->f0x290_32);
    v2 = sub_140e2b1e0(((struct s_1407b3290_0 *)(v1)), this->f0x290_32);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1408199a0(((struct s_1407b3290_0 *)(v1)), local_ac, local_b0) == 0), 1)) {
        if ((uint8_t)sub_140e2f5f0(((struct s_1407b3290_0 *)(v1)), this->f0x290_32, &local_a8) != 0) {
            local_98 = local_a8;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_98);
            v3 = this->f0x2dc_32;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = (void *)this->f0x2e0_64;
                v5 = (uint64_t)v3 << 3;
                v6 = 0;
                for (;;) {
                    v7 = ((struct s_1405e8300_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                    sub_140e39cb0(v7->f0x18_32, ((void *)(v7->f0x20_64)), ((struct s_14048a690_39 *)(local_88)), 3.4028235e38f);
                    v6 = v6 + 8;
                    if (v5 == v6) break;
                }
            }
        }
    }
    v8 = this->f0x2dc_32;
    v2 = (uint32_t)v2;
    if (v8 != 0) {
        v9 = (void *)this->f0x2e0_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        for (;;) {
            sub_140e2b1e0(((struct s_1407b3290_0 *)(*(uint64_u *)(((char *)(v9)) + v11))), this->f0x290_32);
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    }
    return v2;
}

int32_t sub_140e2b1e0(struct s_140e2b1e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v2, v7, v8, v9, v17;
    void *v4;
    bool v5, v18;
    int8_t v6;
    uint64_t local_48;

    local_48 = 0;
    v1 = sub_1441aaeb0(a1, a2, &local_48);
    v2 = a1->f0x18_32;
    v3 = local_48;
    v4 = (void *)a1->f0x20_64;
    v5 = v3 != 0;
    v6 = (uint8_t)v1 ^ 1;
    v7 = v2 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (v6 | v5);
    v11 = (uint64_t)(v2 & 0xfffffff) * 272;
    v12 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v12 == v11) {
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
    }
    v13 = v11 + 16;
    v14 = v12 + 16;
    do {
        v15 = (uint64_t)v4 + v14 + 8;
        v16 = sub_140e53370(((struct class_14647a910 *)(*(uint64_u *)v15)));
        if ((uint8_t)v16 == 0) {
            v10 = (uint32_t)((v16 & 0xffffffffffffff00) | (v5 & (uint8_t)v10 & (v3 != *(uint64_u *)v15)));
        }
        if (v8 == v7) {
            v17 = v7;
            goto continue_b18;
        }
        v17 = v8 + 1;
        for (;;) {
            v18 = v17 == v7;
            if (v17 >= v7) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b18;
            v17 = v17 + 1;
        }
        v17 = v7;
    continue_b18:
        v14 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
        v8 = v17;
    } while (v14 != v13);
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

void sub_140e2b330(struct s_140e2b330_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v9, v10, v11, v15, v19;
    void *v2, *v5;
    bool v3, v14, v18;
    uint32_t v4, v6, v7, v8, v13, v17;
    struct s_140e2b330_32 *v12;
    struct s_140e2b330_33 *v16;
    uint32_t local_34;
    uint64_t local_30;

    local_30 = 0;
    v1 = sub_1441aaeb0(a1, a4, &local_30);
    v2 = (void *)local_30;
    v3 = v2 == NULL;
    if (((uint8_t)v1 & v3) != 0) {
        return;
    }
    v4 = a1->f0x18_32;
    v6 = v4 << 4;
    v5 = (void *)a1->f0x20_64;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 == v9) {
        return;
    }
    v11 = v9 + 16;
    v12 = ((struct s_140e2b330_32 *)(((char *)(v5)) + (v10 + 16)));
    if (v3) {
        while (*(uint64_u *)(v12->f0x8_64 + 368) == 0) {
            if (v7 == v6) {
                v13 = v6;
                goto continue_b32;
            }
            v13 = v7 + 1;
            for (;;) {
                v14 = v13 == v6;
                if (v13 >= v6) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b32;
                v13 = v13 + 1;
            }
            v13 = v6;
        continue_b32:
            v15 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
            if (v15 + 16 == v11) {
                return;
            }
            v12 = ((struct s_140e2b330_32 *)(((char *)(v5)) + v15 + 16));
            v7 = v13;
        }
    } else {
        for (;;) {
            v16 = (struct s_140e2b330_33 *)v12->f0x8_64;
            if (v2 == v16 && v16->f0x170_64 != 0) break;
            if (__builtin_expect(!!(v7 == v6), 1)) {
                v17 = v6;
                goto continue_b20;
            }
            v17 = v7 + 1;
            for (;;) {
                v18 = v17 == v6;
                if (v17 >= v6) {
                    if (v18) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b20;
                v17 = v17 + 1;
            }
            v17 = v6;
        continue_b20:
            v19 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4);
            if (v19 + 16 == v11) {
                return;
            }
            v12 = ((struct s_140e2b330_32 *)(((char *)(v5)) + v19 + 16));
            v7 = v17;
        }
    }
    *(uint32_u *)a2 = v12->f0x0_32;
    sub_140c39280(((void *)(*(uint64_u *)(v12->f0x8_64 + 368))), &local_34);
    *(uint32_u *)a3 = local_34;
    return;
}

int32_t sub_140e2b530(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct class_1465b26a0 *v1, *v10, *v12, *v18, *v24;
    uint32_t v2, v13, v19, v26, v30;
    void *v3, *v15, *v20, *v25, *v29;
    uint64_t v4, v5, v8, v9, v11, v14, v16, v17, v21, v22, v27, v31;
    uint8_t v6, v7;
    struct s_140e2b530_33 *v23;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v32;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[168];
    uint8_t local_128[168];

    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x75c_32;
        if (v2 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v3 = (void *)a1->f0x760_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v6 = 1;
        do {
            v7 = v6 & (uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(*(uint64_u *)(((char *)(v3)) + v5) + 664)));
            v5 = v5 + 8;
            v6 = v7;
        } while (v4 != v5);
        v8 = (v4 & 0xffffffffffffff00) | 1;
        if (v7 != 0) {
            return v8;
        }
    } else {
        v9 = sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v1)) + 664)));
        v8 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 != 0) {
            return v8;
        }
        sub_140e2bec0(a1);
        v10 = (struct class_1465b26a0 *)a1->f0x750_64;
        if ((uint8_t)sub_140e213a0(v10->f0x90_32, v10->f0x94_32) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140e2b9b0(((struct s_14036b000_0 *)(a1->f0x750_64))) == 0) {
            return 0;
        }
    }
    v11 = sub_140e2bdd0(a1);
    v8 = (v8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
        return v8;
    }
    sub_140e2b870(a1);
    v12 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = a1->f0x75c_32;
        if (v13 == 0) {
            v14 = 0;
        } else {
            v15 = (void *)a1->f0x760_64;
            v16 = (uint64_t)v13 << 3;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v15)) + v17) + 732) != 0) break;
                v17 = v17 + 8;
                if (v16 == v17) {
                    v14 = 0;
                    goto L_b8;
                }
            }
            v14 = (uint64_t)local_208;
        }
    } else {
        v14 = v12->f0x2dc_32 == 0 ? 0 : (uint64_t)local_208;
    }
L_b8:
    sub_1407b3d40(((struct s_1407b3d40_0 *)(local_128)));
    sub_1407b3d40(((struct s_1407b3d40_0 *)(local_208)));
    sub_140e377e0(a1, ((struct s_140e377e0_1 *)(local_128)), v14);
    v18 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = a1->f0x75c_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x760_64;
            v21 = (uint64_t)v19 << 3;
            v22 = 0;
            do {
                v23 = ((struct s_140e2b530_33 *)(*(ptr_u *)(((char *)(v20)) + v22)));
                if (v23->f0x2b4_32 == 0) goto continue_b43;
                if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v23)) + 664))) == 0) {
                    sub_140e2b860(((struct class_1465b26a0 *)(v23)), ((uint64_t)(local_128)), v14);
                    sub_140e2af10(a1->f0x640_32, &local_210);
                    sub_140e2af00(((struct class_1465b26a0 *)(v23)), local_210);
                }
            continue_b43:
                v22 = v22 + 8;
            } while (v21 != v22);
        }
    } else {
        sub_140e2b860(v18, ((uint64_t)(local_128)), v14);
        v24 = (struct class_1465b26a0 *)a1->f0x750_64;
        sub_140e2af10(a1->f0x640_32, &local_20c);
        sub_140e2af00(v24, local_20c);
    }
    v25 = *(ptr_u *)&local_208[160];
    v26 = *(uint32_u *)&local_208[156];
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 3;
        do {
            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
            if (v28 != NULL) {
                sub_1450cb0e0(v28, v25);
            }
            *(uint64_u *)v25 = 0;
            v25 = ((char *)(v25)) + 8;
            v27 = v27 - 8;
        } while (v27 != 0);
        v25 = *(ptr_u *)&local_208[160];
    }
    *(uint32_u *)&local_208[156] = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    v29 = *(ptr_u *)&local_128[160];
    v30 = *(uint32_u *)&local_128[156];
    if (v30 != 0) {
        v31 = (uint64_t)v30 << 3;
        do {
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, v29);
            }
            *(uint64_u *)v29 = 0;
            v29 = ((char *)(v29)) + 8;
            v31 = v31 - 8;
        } while (v31 != 0);
        v29 = *(ptr_u *)&local_128[160];
    }
    *(uint32_u *)&local_128[156] = 0;
    if (v29 == NULL) {
        return v8;
    }
    sub_144d9c130(((uint64_t)(v29)));
    return v8;
}

void sub_140e2b860(struct s_140e2b860_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_140e2b8c0(((struct s_14036b000_0 *)(a1)), a2, a1->f0x90_64, a3); return;
}

void sub_140e2b870(struct class_1463fc300 *a1)
{
    struct s_140b28770_0 *v1;

    v1 = (struct s_140b28770_0 *)a1->f0x938_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140b28770(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    a1->f0x938_64 = 0;
    return;
}

void sub_140e2b8c0(struct s_140e2b8c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_1454c57f0(a1->f0x90_32, a1->f0x284_8) == 0) {
        sub_140e2c170(a1);
    }
    sub_140e32730(((struct s_1407b3290_0 *)(((char *)((void *)a1)) + 664)), a1->f0x98_64, a1->f0x24_32, a3, a2);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_14571a290(a1, a3, a4); return;
    }
    return;
}

void sub_140e2b940(struct s_140e2b940_0 *a1, int32_t a2)
{
    void *v1, *v2;
    struct s_1452dfd90_0 *v3;

    if (__builtin_expect(!!((int32_t)a1->f0xb8_32 <= a2), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 3) + 112;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1);
    if (*(uint64_u *)v1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            sub_1452dfd90(v3, v1);
        }
        *(uint64_u *)v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

int8_t sub_140e2b9b0(struct s_140e2b9b0_0 *a1)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3;
    uint8_t local_a8[31];
    uint8_t local_89[89];
    uint8_t local_30[32];

    if (__builtin_expect(!!(a1->f0x2e8_8 != 0), 0)) {
        return 1 & 1;
    }
    sub_140073530(((struct class_14670d520 *)(local_a8)), a1->f0x90_32, a1->f0x94_32);
    sub_140e2bc20(((struct s_140014c20_0 *)(local_a8)));
    a1->f0x2e9_8 = 1;
    if (__builtin_expect(!!((uint8_t)sub_140e2bac0(((struct s_140014c20_0 *)(local_a8))) == 0), 0)) {
        return 0 & 1;
    }
    v1 = ((char *)((void *)a1)) + 664;
    v2 = VCALL(a1, 12)(a1);
    sub_140e2bd50(((struct s_1407b3290_0 *)(v1)), (uint32_t)v2);
    v3 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = a1;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_1441acb30;
    *(uint64_u *)local_30 = v3;
    *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[8] = (void *)sub_1441acb30;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_140e2fa10(((struct s_140014c20_0 *)(local_a8)), a1->f0x24_32, ((struct s_140007210_32 *)(local_30)));
    sub_140e30f80(a1);
    a1->f0x2e8_8 = 1;
    rax = *(uint64_u *)&local_89[81];
    if (rax != 0) {
        ((fn_t)rax)(v3);
        return a1->f0x2e8_8 & 1;
    }
    return 1 & 1;
}

int32_t sub_140e2bac0(struct s_140e2bac0_0 *a1)
{
    struct s_140e2bac0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140e2bac0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140e2bb40(((struct s_140e2bb40_0 *)(v1)));
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int32_t sub_140e2bb40(struct s_140e2bb40_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    v1 = a1->f0x43c_32;
    if ((int32_t)v1 < 4 || (v1 <= 5 && (a1->f0x4b_8 & 0x10) != 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x93c_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)a1->f0x940_64;
            v5 = ((uint64_t)v3 << 3) - 8;
            v6 = 0;
            for (;;) {
                v2 = sub_140e2bbb0(((struct s_140e2bbb0_0 *)(*(uint64_u *)(((char *)(v4)) + v6))));
                if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
                    return v2;
                }
                if (v5 == v6) {
                    return v2;
                }
                v6 = v6 + 8;
            }
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_140e2bbb0(struct s_140e2bbb0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140e2bbb0_32 *v6;

    if ((a1->f0x68_8 & 0x20) == 0) {
        return 0;
    }
    v1 = a1->f0x2d4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x2d8_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if ((v6->f0x8_8 & 8) == 0) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   == 0) break;
        }
    continue_b6:
        v5 = v5 + 8;
        if (v4 == v5) {
            return v2;
        }
    }
    return 0;
}

void sub_140e2bc20(struct s_140e2bc20_0 *a1)
{
    struct s_140e2bc20_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_140e2bc20_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140e2bcd0(v1->f0x93c_32, ((void *)(v1->f0x940_64)));
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140e2bcd0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_140e2bcd0_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_140629d10_0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            sub_140e2bd10(v3->f0x2d4_32, ((void *)(v3->f0x2d8_64)));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_140e2bd10(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_140e2bd10_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if ((v3->f0x8_8 & 8) != 0) {
            sub_140686370(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_140e2bd50(struct s_140e2bd50_0 *a1, uint32_t a2)
{
    if (a1->f0x8_32 * 1392 / 100 < a2) {
        sub_140e2fb30(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 8)), a2);
    }
    if (a1->f0x18_32 * 1392 / 100 < a2) {
        sub_140e2fca0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 24)), a2);
    }
    if (a1->f0x28_32 * 1392 / 100 >= a2) {
        return;
    }
    sub_140e30270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), a2); return;
}

int32_t sub_140e2bdd0(struct class_1463fc300 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v10, v12, v14;
    uint8_t v3, v8, v11;
    void *v5;
    struct s_140e2bdd0_32 *v9;
    struct class_1465b26a0 *v13;

    if (a1->f0x750_64 == 0) {
        v1 = a1->f0x75c_32;
        if (v1 == 0) {
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            v3 = 0;
            v4 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) & v3);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = (void *)a1->f0x760_64;
        v6 = (uint64_t)v1 << 3;
        v7 = 0;
        v3 = 0;
        v8 = 1;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        do {
            v9 = ((struct s_14036b000_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if ((int32_t)v9->f0xa0_32 < 3) {
                v10 = 0;
            } else {
                v10 = sub_140e2bf30(v9, 1);
            }
            v11 = v8 & (uint8_t)v10;
            v8 = v11;
            v3 = v3 | (v9->f0x2b4_32 != 0);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v9)) + 664))));
            v7 = v7 + 8;
        } while (v6 != v7);
        if (v11 != 0) {
            v4 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) & v3);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    } else {
        v12 = sub_140e2bec0(a1);
        v13 = (struct class_1465b26a0 *)a1->f0x750_64;
        v3 = v13->f0x2b4_32 != 0;
        v14 = sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v13)) + 664)));
        if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
            v2 = (uint32_t)v14;
            v4 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) & v3);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_140e2bec0(struct class_1463fc300 *a1)
{
    uint64_t r8;
    uint64_t r9;
    struct class_1465b26a0 *v1;
    uint32_t v2;

    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)v1->f0xa0_32 < 3), 0)) {
        if ((uint8_t)sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xb75_8) != 0) {
            sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(v1)));
        }
    } else {
        sub_140685a10(((struct s_140321750_0 *)(a1)), __noarg, r8, r9);
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140e2bf30(((struct s_14036b000_0 *)(a1->f0x750_64)), 1) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_140e2bf30(struct s_140e2bf30_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    v1 = a1->f0x90_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), v1, a1->f0x94_32);
    if ((uint8_t)sub_140e2bfc0(((struct s_140014c20_0 *)(local_28))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_28))) == 0), 0)) {
            sub_1405222d0(((struct class_14670d520 *)(local_28)));
        }
    }
    if ((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_28))) == 0) {
        return 0;
    }
    v2 = VCALL(a1, 8)(a1);
    if ((uint8_t)v2 != 0 && a2 != 0) {
        v3 = sub_1451036c0(((struct class_14670d520 *)(local_28)));
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_140e2bfc0(struct s_140e2bfc0_0 *a1)
{
    struct s_140e2bfc0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140e2bfc0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140e2c040(((struct s_14023cbc0_0 *)(v1)));
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int8_t sub_140e2c040(struct s_140e2c040_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x494_8 & 2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1402430f0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t class_1465b2740::vf8()
{
    uint8_t local_a8[152];

    if (__builtin_expect(!!((int32_t)this->f0xa0_32 >= 4), 1)) {
        ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf8();
        return 1;
    }
    if ((uint8_t)sub_140e2dda0(this) == 0) {
        return 0;
    }
    sub_140e223b0(this->f0x90_64, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x2f5_8);
    sub_140521f40(((struct s_14036b000_0 *)(this)));
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 176))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140e2ed00(((struct s_140e2ed00_0 *)(((char *)((void *)this)) + 48))) != 0), 1)) {
            sub_145416810(((struct s_1408fd100_0 *)(local_a8)));
            if ((uint8_t)sub_140e2ec10(this, ((struct s_1408fd100_0 *)(local_a8))) != 0) {
                sub_140e40e40(((struct s_14036b000_0 *)(this)), ((struct s_1408fd100_0 *)(local_a8)));
            }
        }
    }
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf8();
    return 1;
}

int8_t class_1465b24e0::vf8()
{
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)this->f0xa0_32 < 4), 0)) {
        sub_140522130(((struct s_14036b000_0 *)(this)), 4);
        sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x90_32, this->f0x94_32);
        sub_140e2c2a0(((struct s_140014c20_0 *)(local_20)));
        if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 176))) != 0) {
            sub_140e2c170(((struct s_14036b000_0 *)(this)));
        }
    }
    return 1;
}

void sub_140e2c170(struct s_140e2c170_0 *a1)
{
    struct s_1411732c0_1 *v1;
    uint64_t v2;
    uint8_t local_138[144];
    uint8_t local_a8[152];

    sub_145416810(((struct s_1408fd100_0 *)(local_138)));
    if (__builtin_expect(!!((uint8_t)sub_140e2c220(a1) != 0), 0)) {
        v1 = (struct s_1411732c0_1 *)a1->f0x98_64;
        if (v1 == NULL) {
            return;
        }
        sub_1411732c0(((struct s_1411732c0_0 *)(local_a8)), v1, 0, 1);
        v2 = (uint64_t)local_a8;
    } else {
        v2 = (uint64_t)a1 + 176;
        if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v2))) == 0 || a1->f0x134_16 != 1) {
            return;
        }
    }
    if ((uint8_t)sub_140e2c7d0(((struct s_1408fd100_0 *)(local_138)), 2, ((struct s_140b9cf40_0 *)(v2)), ((struct s_1404f8150_0 *)(((char *)((void *)a1)) + 48)), a1->f0x90_64, ((uint64_t)(((char *)((void *)a1)) + 112)), 1) == 0) {
        return;
    }
    sub_140e2c3b0(a1, ((struct s_1408fd100_0 *)(local_138)));
    return;
}

int8_t sub_140e2c220(struct s_140e2c220_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = 1;
    } else if ((a1->f0x284_8 & 8) != 0) {
        v3 = ((uint64_t)(sub_140b961e0(a1->f0x130_32)));
        v2 = (v1 > 1) | (v3 == 0);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_1465b2600::vf8()
{
    if (__builtin_expect(!!((int32_t)this->f0xa0_32 < 4), 0)) {
        if ((uint8_t)sub_140e2f060(this) == 0) {
            return 0;
        }
        sub_1405227a0(this);
    }
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf8();
    return 1;
}

void sub_140e2c2a0(struct s_140e2c2a0_0 *a1)
{
    struct s_140e2c2a0_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_140e2c2a0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if ((int32_t)v1->f0x43c_32 <= 5) {
            v1->f0x9ac_32 = 0;
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int8_t class_1465b26a0::vf8()
{
    uint32_t local_14;

    if (__builtin_expect(!!((int32_t)this->f0xa0_32 < 4), 0)) {
        sub_140e2f720(this);
        sub_140e2af70(this, &local_14);
        sub_140521fd0(this->f0x90_64, 0x98870b2a, local_14, 0);
    }
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf8();
    return 1;
}

void sub_140e2c3b0(struct s_140e2c3b0_0 *a1, struct s_140e2c3b0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v14, v16;
    uint64_t v3;
    struct s_140e2c3b0_32 *v4;
    struct s_140e2c3b0_33 *v7, *v8;
    uint8_t v10;
    int64_t v11;
    struct s_140e2c3b0_34 *v12;
    struct s_140e2c3b0_35 *v13;
    struct s_140047dc0_0 *v15;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = a1->f0x90_32;
    if (v1 == 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_78)), v1, a1->f0x94_32);
    if (__builtin_expect(!!((uint8_t)sub_140e2c5e0(((struct s_140014c20_0 *)(local_78))) != 0), 0)) {
        sub_140e2d6a0(((struct class_14670d520 *)(local_78)));
    }
    sub_140e2d180(a2, local_68);
    sub_140e2c600(((struct class_14670d520 *)(local_78)), ((struct s_140118050_0 *)(local_68)));
    v2 = a2->f0x80_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x30_32;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    v7 = (struct s_140e2c3b0_33 *)(v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64);
    v8 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v7 : NULL;
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x84_32;
    if (v9 > 1) {
        return;
    }
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v7 = (struct s_140e2c3b0_33 *)sub_144de6230(v8->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
        v10 = v7->f0x30_8;
        if (v10 != 4 && v10 != 2) {
            return;
        }
        v11 = 0xffffffff;
    } else {
        local_7c = 0xffffffff;
        v12 = (struct s_140e2c3b0_34 *)sub_144f91750(a1->f0x40_32);
        if (v12 == NULL || (int8_t)v12->f0x5d_8 >= 0) {
            v11 = 0xffffffff;
            sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v7, v11);
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e8f2f0)(v8, &g_1499fee50, 0xffffffff)   == 0) {
            v11 = 0xffffffff;
            sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v7, v11);
            return;
        }
        v13 = (struct s_140e2c3b0_35 *)sub_145f04790(v12);
        if (v13 == NULL) {
            v11 = 0xffffffff;
            sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v7, v11);
            return;
        }
        v14 = v13->f0x4_32;
        if (v14 != 0 && v14 != 0x1d632ba1 && v13->f0x0_32 == 1) {
            v15 = (struct s_140047dc0_0 *)VCALL(v8, 22)(v8);
            sub_140047dc0(v15, v13->f0x4_32, &local_7c);
            v16 = local_7c;
            if (v16 == -1) {
                v11 = 0xffffffff;
                sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v7, v11);
                return;
            }
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_68 = 0x3f800000;
            *(uint32_u *)&local_68[20] = 0x3f800000;
            *(uint32_u *)&local_68[40] = 0x3f800000;
            ((void (*)(FD_ANYARGS))sub_140454c40)(v12, local_68, 0xffffffff);
            sub_140e2c600(((struct class_14670d520 *)(local_78)), ((struct s_140118050_0 *)(local_68)));
            v11 = v16;
            sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v7, v11);
            return;
        }
        v11 = 0xffffffff;
    }
    sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v7, v11);
    return;
}

int8_t sub_140e2c5e0(struct s_1406dd790_0 *a1)
{
    bool v1;

    v1 = sub_1406dd790(a1) != 0;
    return v1;
}

void sub_140e2c600(struct s_140e2c600_0 *a1, struct s_14314cc90_1 *a2)
{
    struct s_140e2c600_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140e2c600_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if (__builtin_expect(!!((uint8_t)sub_140e2c6c0(v1->f0xa68_32) != 0), 0)) {
            sub_14314cc90(v1, a2);
        } else {
            sub_140e2c6d0(v1, a2);
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int8_t sub_140e2c6c0(int32_t a1)
{
    return a1 > -1;
}

void sub_140e2c6d0(struct s_140e2c6d0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    v256_t v10;

    v1 = (void *)a1->f0x9c8_64;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(v1)) + 16);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
        v4 = *(uint128_t *)(((char *)(a2)) + 16);
        v5 = *(uint128_t *)(((char *)(v1)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            a1->f0x4d_8 = a1->f0x4d_8 | 0x20;
        } else {
            v6 = *(uint128_t *)(((char *)(a2)) + 32);
            v7 = *(uint128_t *)(((char *)(v1)) + 48);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                a1->f0x4d_8 = a1->f0x4d_8 | 0x20;
            } else {
                v8 = *(uint128_t *)(((char *)(a2)) + 48);
                v9 = *(uint128_t *)(((char *)(v1)) + 64);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0), 0)) {
                    a1->f0x4d_8 = a1->f0x4d_8 | 0x20;
                }
            }
        }
    } else {
        a1->f0x4d_8 = a1->f0x4d_8 | 0x20;
    }
    v10 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 2576) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 2544) = v10;
    a1->f0x495_8 = a1->f0x495_8 | 0x40;
    return;
}

int8_t sub_140e2c7d0(struct s_140e2c7d0_0 *a1, uint64_t a2, struct s_140e2c7d0_2 *a3, struct s_140e2c7d0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint16_t v1, v6;
    v256_t v2, v7;
    uint8_t v3, v9, v14, v23, v24;
    struct s_140e2c7d0_32 *v4;
    uint64_t v5, v18;
    int32_t v8, v15, v17, v21, v22;
    uint128_t v10, v11, v12, v13, v16;
    struct s_140e2c7d0_33 *v19;
    struct s_140e2ccd0_2 *v20;
    uint8_t local_1da;
    uint8_t local_1d9;
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[4];

    local_1da = 0;
    v1 = a3->f0x84_16;
    if (__builtin_expect(!!(v1 == (uint16_t)a2), 0)) {
        memcpy(a1, a3, 144);
    } else {
        v2 = *(v256_u *)a3;
        v3 = a7;
        v4 = (struct s_140e2c7d0_32 *)a6;
        v5 = a5;
        v6 = a2;
        *(v256_u *)&local_198[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
        *(v256_u *)local_198 = v2;
        v7 = *(v256_u *)(((char *)((void *)a3)) + 64);
        *(v256_u *)&local_1d8[32] = *(v256_u *)(((char *)((void *)a3)) + 96);
        *(v256_u *)local_1d8 = v7;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (__builtin_expect(!!(v1 != 0), 0)) {
                if (v1 != 2) {
                    if (v1 != 0xffff) goto L_b4;
                    return 0;
                }
                if (__builtin_expect(!!((uint16_t)a2 == 1), 1)) {
                    local_138 = *(uint128_t *)v4;
                    v8 = v4->f0x10_32;
                    sub_140e37620(local_198, ((struct s_140005a50_0 *)(&local_138)), v8);
                    v6 = 1;
                    goto L_b4;
                }
                *(uint8_t *)local_118 = 0;
                if ((uint8_t)sub_140e2d840(local_1d8, local_118, a4->f0x0_16, v5) != 0) {
                    sub_140e2d080(&local_1da, a4->f0x0_16, v5);
                    goto L_b4;
                }
                if (__builtin_expect(!!((*(uint8_t *)local_118 & v3) != 0), 0)) {
                    v6 = 2;
                    goto L_b4;
                }
                return 0;
            }
            local_1d9 = 0;
            v9 = a3->f0x86_8 & 4;
            local_1da = v9 >> 2;
            if (v9 != 0 && (uint32_t)v5 != 0) {
                sub_140e2d080(&local_1da, a4->f0x0_16, v5);
                if (__builtin_expect(!!(local_1da == 0), 0)) {
                    if ((uint8_t)sub_14439b010(a3->f0x86_8, a3->f0x88_32, local_118) != 0) {
                        *(float_u *)&local_198[56] = *(float_u *)&local_198[56] + *(float_u *)local_118;
                    }
                }
            }
            v10 = *(uint128_t *)&local_1d8[32];
            v11 = *(uint128_t *)&local_1d8[48];
            v12 = *(uint128_t *)&local_1d8[16];
            v13 = *(uint128_t *)local_1d8;
            if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & (v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0)) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v12, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000), 31)) & 7) != 0) {
                *(uint64_u *)local_1d8 = 0x3f800000;
                *(uint64_u *)&local_1d8[8] = 0;
                *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1d8[24] = 0;
                *(uint64_u *)&local_1d8[32] = 0;
                *(uint64_u *)&local_1d8[40] = 0x3f800000;
                *(uint128_t *)&local_1d8[48] = 0;
            } else if ((uint8_t)sub_140e37220(local_198, &local_1d9, a4->f0x0_16, v5) == 0) {
                if (__builtin_expect(!!(local_1d9 != 1), 0)) {
                    return 0;
                }
                v6 = 0;
                v14 = 0;
                goto L_b27;
            }
            if ((uint16_t)a2 == 2) goto L_b4;
            local_128 = *(uint128_t *)v4;
            v15 = v4->f0x10_32;
            sub_140e37620(local_198, ((struct s_140005a50_0 *)(&local_128)), v15);
            goto L_b4;
        }
        local_158 = *(uint128_t *)&v4->f0x10_32;
        v16 = *(uint128_t *)v4;
        local_148 = v16;
        sub_140e2ceb0(local_198, ((struct s_140005a50_0 *)(&local_148)), &local_158);
        if (__builtin_expect(!!((uint16_t)a2 == 2), 0)) {
            v6 = 2;
            goto L_b4;
        }
        *(uint8_t *)local_118 = 0;
        if ((uint8_t)sub_140e2d840(local_1d8, local_118, a4->f0x0_16, v5) != 0) {
            sub_140e2d080(&local_1da, a4->f0x0_16, v5);
            goto L_b4;
        }
        if (__builtin_expect(!!(*(uint8_t *)local_118 != 1), 0)) {
            return 0;
        }
        v6 = 2;
        v14 = 0;
    L_b27:
        if (v3 == 0) {
            return v14;
        }
    L_b4:
        v17 = a3->f0x80_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v21 = v19->f0x30_32;
                v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                v20 = (struct s_140e2ccd0_2 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0);
            }
        } else {
            v20 = NULL;
        }
        sub_140e2ccd0(((struct s_140b9cf40_0 *)(local_118)), local_198, v20, v6);
        memcpy(a1, local_118, 144);
        if (v6 == 0) {
            v23 = (a1->f0x86_8 & 0xfb) | (local_1da << 2);
            a1->f0x86_8 = v23;
            v24 = v23;
        } else {
            v24 = a1->f0x86_8;
        }
        a1->f0x86_8 = (v24 & 0xfd) | ((uint8_t)sub_140b9cf20(a4->f0x10_32) << 1);
        sub_140e2cdb0(a1, ((struct s_14029a420_1 *)(local_1d8)));
    }
    return 1;
}

struct s_140e2ccd0_0 *sub_140e2ccd0(struct s_140e2ccd0_0 *a1, void *a2, struct s_140e2ccd0_2 *a3, uint16_t a4)
{
    v256_t v1;
    bool v2;
    uint8_t v3, v7;
    struct s_140e2ccd0_32 *v4;
    uint32_t v5, v6;

    v1 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_32 = 0x1ffff;
    v2 = a3 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    } else {
        v6 = 0x1ffff;
    }
    a1->f0x80_32 = v6;
    a1->f0x84_16 = a4;
    v7 = a1->f0x86_8;
    a1->f0x88_32 = 0x7f7fffff;
    a1->f0x86_8 = (v7 & 0xf8) | v2;
    return a1;
}

void sub_140e2cdb0(struct s_140e2cdb0_0 *a1, struct s_140e2cdb0_1 *a2)
{
    uint8_t v1;
    v256_t v2;
    uint128_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    void *v5, *v8, *v19;

    v1 = a1->f0x86_8;
    if (__builtin_expect(!!(((((v1 & 2) == 0) | ~v1) & 1) == 0), 0)) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)&a2->f0x20_32;
        *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = a2->f0x0_32;
        v5 = ((char *)((void *)a1)) + 16;
        v6 = *(uint128_t *)v5;
        v7 = a2->f0x4_32;
        v8 = ((char *)((void *)a1)) + 32;
        v9 = *(uint128_t *)v8;
        v10 = a2->f0x8_32;
        v11 = a2->f0x18_32;
        v12 = a2->f0x28_32;
        v13 = a2->f0x38_32;
        v14 = a2->f0x10_32;
        v15 = a2->f0x14_32;
        v16 = a2->f0x20_32;
        v17 = a2->f0x24_32;
        v18 = a2->f0x30_32;
        v19 = ((char *)((void *)a1)) + 48;
        v20 = v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v19);
        v21 = a2->f0x34_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
        *(uint128_t *)v5 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)v8 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
        *(uint128_t *)v19 = v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20));
    }
    return;
}

void sub_140e2ceb0(void *a1, struct s_140e2ceb0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23,
        v24, v25, v26, v27;
    void *v18, *v20, *v22;

    v1 = *(uint32_u *)a3;
    v2 = (uint128_t)as_u32(*(float_u *)a3 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = a2->f0x4_32;
    v13 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v14 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v15 = a2->f0x0_32;
    v16 = a2->f0x8_32;
    v17 = *(uint128_t *)a1;
    v18 = ((char *)(a1)) + 16;
    v19 = *(uint128_t *)v18;
    v20 = ((char *)(a1)) + 32;
    v21 = *(uint128_t *)v20;
    v22 = ((char *)(a1)) + 48;
    v23 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v22)));
    *(uint128_t *)a1 = v_fmuladd32x4(v21, 0, v_fmuladd32x4(v26, v19, v_fmul32x4(v24, v17)));
    *(uint128_t *)v18 = v_fmuladd32x4(v21, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v26, v17))));
    *(uint128_t *)v20 = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v17, 0, v21));
    *(uint128_t *)v22 = v27;
    return;
}

void sub_140e2d080(void *a1, uint16_t a2, uint64_t a3)
{
    struct s_140e2d080_32 *v1;
    uint64_t v2;
    uint8_t local_180[16];
    uint64_t local_170;
    uint8_t local_138[263];
    uint8_t local_28[16];

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    if (sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2) == 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_180)), (uint32_t)a3, a3 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_180[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_180))) == 0) {
        return;
    }
    ((struct class_14671ce60 *)((struct class_14671ce60 *)&local_170))->ctor();
    if ((uint32_t)sub_140e2daf0(((struct class_14670d520 *)(local_180)), 0x34d90761, 0, &local_170)   == 1) {
        *(uint8_t *)a1 = *(uint8_t *)&local_138[262] ^ 1;
    }
    local_170 = (uint64_t)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_28)));
    v2 = *(uint64_u *)&local_28[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    local_170 = (uint64_t)&g_14671ce40;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_138))->dtor();
    return;
}

void sub_140e2d180(struct s_140e2d180_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_140e2d180_32 *v3;
    void *v6, *v9, *v44;
    uint128_t v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71;
    float v11;
    v256_t v72;
    uint128_t local_98;

    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (uint32_t)v2 * v3->f0x8_32;
                        if ((a1->f0x86_8 & 2) != 0) {
                            v8 = atan2f(a1->f0x4_32, a1->f0x14_32);
                            v9 = ((char *)(v6)) + v7;
                            v10 = atan2f(*(uint32_u *)(((char *)(v9)) + 68), *(uint32_u *)(((char *)(v9)) + 84));
                            v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v8);
                            v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32));
                            sub_1408fd100(a1, &local_98);
                            v13 = (uint32_t)v12;
                            v14 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.63661975f);
                            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                            v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
                            v18 = v_sitof32x4(v17);
                            v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
                            v20 = v_fmul32x4(v19, v19);
                            v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
                            v22 = v17 & u128(0x100000001, 0x100000001);
                            v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v24 = a1->f0x68_32;
                            v25 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
                            v26 = v_select32x4(v_sub32x4(0, v22), v21, v23);
                            v27 = a1->f0x64_32;
                            v28 = a1->f0x70_32;
                            v29 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v30 = a1->f0x58_32;
                            v31 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v32 = a1->f0x54_32;
                            v33 = a1->f0x48_32;
                            v34 = v_shuffle32x4(v_shuffle32x4(0, v29 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v31, 0, 4, 1, 5);
                            v35 = a1->f0x40_32;
                            v36 = v_shuffle32x4(v_shuffle32x4(0, v31, 4, 1, 2, 3), v29, 0, 4, 1, 5);
                            v37 = a1->f0x44_32;
                            v38 = v_fmuladd32x4(v36, v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_98);
                            v39 = a1->f0x50_32;
                            v40 = a1->f0x60_32;
                            v41 = a1->f0x78_32;
                            v42 = a1->f0x74_32;
                            *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                            *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
                            *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
                            *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38));
                            return;
                        }
                        v43 = *(uint128_t *)a1;
                        v44 = ((char *)(v6)) + v7;
                        v45 = *(uint128_t *)(((char *)(v44)) + 80);
                        v46 = *(uint128_t *)(((char *)(v44)) + 96);
                        v47 = *(uint128_t *)(((char *)(v44)) + 64);
                        v48 = *(uint128_t *)(((char *)(v44)) + 112);
                        v49 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = rsqrtps(v51);
                        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51);
                        v54 = rcpps(v53);
                        v55 = v_select32x4(v_fcmp_oeq32x4(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                        v56 = v_fmul32x4(v55, *(uint128_u *)(((char *)((void *)a1)) + 16));
                        v57 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v45, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(((char *)((void *)a1)) + 48));
                        v58 = v_fmul32x4(v55, v43);
                        v59 = v_fmul32x4(v55, *(uint128_u *)(((char *)((void *)a1)) + 32));
                        v60 = (uint32_t)v58;
                        v61 = (uint32_t)v56;
                        *(uint128_t *)a2 = v_fmuladd32x4(v46, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v47)));
                        v62 = (uint32_t)v59;
                        v63 = (uint32_t)v57;
                        v64 = v_fmuladd32x4(v46, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v48)));
                        v65 = v_shuffle32x4(v64, v48, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v53, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v47))), v66, 0, 1, 2, 4);
                        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v47))), v66, 0, 1, 2, 6);
                        v67 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v68 = v_fround_rtz32x4(v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67)));
                        v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
                        v70 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v48), 0, 1, 2, 7);
                        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
                        return;
                    }
                }
            }
        }
    }
    v72 = *(v256_u *)a1;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)a2 = v72;
    return;
}

void sub_140e2d6a0(struct s_140e2d6a0_0 *a1)
{
    struct s_140e2d6a0_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_140e2d6a0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
            sub_140dc46b0(v1);
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140e2d750(struct s_140e2d750_0 *a1, struct s_140e2d750_1 *a2, int32_t a3)
{
    struct s_140e2d750_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140e2d750_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if (a2 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    if (a3 < 0) {
        v2 = (int16_t)a3;
    } else {
        if (VCALL(a2, 21)(a2)   == 0) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        if (*(int32_u *)(VCALL(a2, 21)(a2)   + 468) <= a3) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        v2 = a3;
    }
    sub_140dc4160(v1, a2, v2);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int8_t sub_140e2d840(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    struct s_140e2d840_32 *v1;
    struct s_140e2d840_33 *v2;
    float v3, v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v19;
    uint8_t local_228[16];
    uint8_t local_218[48];
    uint8_t local_1b0[28];
    uint8_t local_178[263];
    uint8_t local_68[16];

    *(uint8_t *)a2 = 0;
    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_140e2d840_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a3);
    if (v2 == NULL) {
        return 0;
    }
    sub_140073530(((struct class_14670d520 *)(local_228)), (uint32_t)a4, a4 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_228[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_228))) == 0) {
        return 0;
    }
    sub_140e2db90(((struct s_140e2db90_0 *)(local_218)));
    if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_228)), 0x34d90761, 0, ((struct s_140e2dbe0_3 *)(local_218)), 1, 0) != 1) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    if ((uint8_t)sub_140e2dad0(*(uint32_u *)&local_218[8], *(uint32_u *)&local_218[24]) == 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    ((struct class_14671ce60 *)((struct class_14671ce60 *)local_1b0))->ctor();
    if ((uint32_t)sub_140e2daf0(((struct class_14670d520 *)(local_228)), 0x34d90761, 0, local_1b0)   == 1 && *(uint8_t *)&local_178[262] == 0) {
        v3 = *(float_u *)&local_1b0[24];
        if (v3 > 0.0f && (v4 = v3 + -1.0f, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 0.01f)) {
            v5 = *(float_u *)&local_218[8];
            if ((v2->f0x28_8 & 1) == 0) {
                v6 = 1.0f - v3 + v5;
            } else {
                v6 = v5 / v3;
            }
            *(float_u *)&local_218[8] = v6;
        }
    }
    v7 = *(uint128_t *)&local_218[32];
    v8 = *(uint32_u *)&local_218[44];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint128_t *)local_218;
    v11 = v_fadd32x4(v7, v7);
    v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v9));
    v17 = v_fmuladd32x4(v_fneg32x4(v9), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 48) = v10;
    *(ptr_u *)local_1b0 = (void *)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_68)));
    v19 = *(uint64_u *)&local_68[8];
    if (__builtin_expect(!!(v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(ptr_u *)local_1b0 = (void *)&g_14671ce40;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_178))->dtor();
    return 1;
}

uint64_t sub_140e2dad0(uint128_t a1, uint128_t a2)
{
    int32_t v1;

    v1 = v_fcmp_olt32x4(a2, 0x501502f8) & v_fcmp_olt32x4(a1, 0x501502f8);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140e2daf0(struct s_140e2daf0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (void *)local_38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)(v1)) + 3620;
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 73) & 0x18) != 0), 0)) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_14314a6d0(((struct s_14023cbc0_0 *)(v1)), a2, a3, ((uint64_t)(a4)));
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    return v3;
}

struct s_140e2db90_0 *sub_140e2db90(struct s_140e2db90_0 *a1)
{
    *(uint64_u *)a1 = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x501502f9501502f9;
    a1->f0x40_64 = 0xbf800000bf800000;
    sub_14525fbb0(((char *)((void *)a1)) + 72);
    a1->f0x50_32 = 0;
    return a1;
}

int32_t sub_140e2dbe0(struct s_140e2dbe0_0 *a1, uint32_t a2, uint32_t a3, struct s_140e2dbe0_3 *a4, uint8_t a5, uint8_t a6)
{
    struct s_140e2dbe0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3, v5;
    uint64_t v6;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[80];
    uint8_t local_58[16];

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(local_b8, a1->f0x8_32, 1);
    v1 = ((struct s_14023cbc0_0 *)(*(ptr_u *)local_b8));
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 2;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    v3 = a5;
    ((struct class_14671b038 *)((struct class_14671b038 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_14671dde8;
    *(uint128_t *)local_58 = 0;
    sub_14525fbb0(&local_c0);
    local_c4 = 0;
    v4 = (uint32_t)sub_14314a030(v1, a2, a3, ((struct class_14671dde8 *)(local_b8)), v3, ((uint64_t)(&local_c0)), ((uint64_t)(&local_c4)));
    if (v4 != 1) {
        v2 = v4;
    } else {
        v5 = a6;
        *(uint128_t *)a4 = *(uint128_t *)&local_b8[16];
        *(uint128_t *)(((char *)((void *)a4)) + 32) = *(uint128_t *)&local_b8[48];
        *(uint128_t *)(((char *)((void *)a4)) + 16) = *(uint128_t *)&local_b8[32];
        *(uint128_t *)(((char *)((void *)a4)) + 48) = *(uint128_t *)&local_b8[64];
        a4->f0x40_64 = *(uint64_u *)&local_b8[8];
        a4->f0x48_64 = local_c0;
        a4->f0x50_32 = local_c4;
        v2 = (v5 ^ 1) | (uint8_t)sub_140e2dad0(a4->f0x8_32, a4->f0x18_32);
    }
    *(ptr_u *)local_b8 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_58)));
    v6 = *(uint64_u *)&local_58[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int32_t sub_140e2dda0(struct class_1465b2740 *a1)
{
    uint32_t v1, v2, v5, v8, v10, v14, v22, v23, v24, v25, v29, v33, v34;
    struct s_140e2dda0_32 *v3;
    struct s_140e2dda0_33 *v4;
    struct s_140e2dda0_34 *v6;
    uint64_t v7, v12, v13, v27, v31, v32, v35, v37, v38, v40;
    struct s_140e2dda0_37 *v9;
    void *v11, *v15, *v16, *v28, *v30, *v36, *v39;
    struct s_140e2dda0_35 *v17;
    struct class_14659e650 *v18;
    struct s_140e2dda0_36 *v19;
    struct s_140e2dda0_41 *v20;
    struct s_140e2dda0_42 *v21;
    struct s_140e2dda0_40 *v26;
    uint32_t local_74;
    uint8_t local_70[24];
    uint32_t local_54;
    uint8_t local_50[12];

    if (__builtin_expect(!!(a1->f0x4a8_8 != 0), 0)) {
        return 0;
    }
    sub_140073530(((struct class_14670d520 *)(local_50)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_50))) == 0) {
        return 0;
    }
    sub_144eda870(local_70, *(uint32_u *)&local_50[8], 1);
    v1 = a1->f0x2fc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else {
        v3 = ((struct s_140e2dda0_32 *)(*(ptr_u *)local_70));
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = (struct s_140e2dda0_33 *)v3->f0x8_64;
            v5 = v4->f0x104_32;
            if (v5 == 0) {
                a1->f0x4a8_8 = 1;
                return 0;
            }
            v6 = (struct s_140e2dda0_34 *)v4->f0x108_64;
            *(ptr_u *)&local_70[8] = v4;
            *(ptr_u *)&local_70[16] = ((char *)((void *)v4)) + 224;
            v7 = ((uint64_t)v5 << 6) + (uint64_t)v6;
            do {
                *(uint32_u *)local_70 = 0;
                local_74 = 0;
                v8 = v6->f0xc_32;
                if (v8 == 0) {
                    v9 = (struct s_140e2dda0_37 *)sub_140e25c70(a1->f0x30_16);
                    if (v9 == NULL) goto L_b17;
                    v10 = 0;
                } else {
                    v11 = (void *)v6->f0x10_64;
                    v12 = (uint64_t)v8 << 3;
                    v13 = 0;
                    v14 = 0;
                    v10 = 0;
                    do {
                        v15 = ((char *)(v11)) + v13;
                        v16 = *(ptr_u *)v15;
                        if (v16 == NULL) goto continue_b12;
                        v17 = (struct s_140e2dda0_35 *)VCALL(v16, 1)(v16);
                        v18 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de0a70));
                        v19 = ((struct s_140e2dda0_36 *)(*(ptr_u *)v15));
                        if (__builtin_expect(!!(v17->f0x68_32 != v18->f0x68_32), 0)) {
                            v20 = (struct s_140e2dda0_41 *)VCALL(v19, 1)(v19, v18);
                            if (v20->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) goto continue_b12;
                            v21 = ((struct s_140e2dda0_42 *)(*(ptr_u *)v15));
                            v22 = v21->f0x10_32;
                            if (v22 == 0x8faedd99) {
                                if (v21->f0x18_8 == 1) {
                                    v10 = v6->f0x4_32;
                                }
                            } else if (v22 == 0xda61d916 && v21->f0x18_8 != 0) goto continue_b19;
                        } else if (v19->f0x10_32 == 0x81f99c8a) {
                            v14 = v19->f0x18_32;
                        }
                    continue_b12:
                        v13 = v13 + 8;
                    } while (v12 != v13);
                    v9 = (struct s_140e2dda0_37 *)sub_140e25c70(a1->f0x30_16);
                    if (v9 == NULL) goto L_b16;
                    if (v14 != 0) {
                        if ((uint8_t)sub_140e2e120(((void *)(v9->f0x70_64)), v9->f0x78_16, v14, local_70, ((uint64_t)(&local_74))) != 0) goto L_b16;
                        if ((v9->f0x33_8 & 0x20) != 0) goto continue_b19;
                        a1->f0x4a8_8 = 1;
                        return 0;
                    }
                }
                if (v9->f0x78_16 >= 2) {
                    a1->f0x4a8_8 = 1;
                    return 0;
                }
                v14 = 0;
            L_b16:
                if (v10 != 0) {
                    sub_140e427c0(a1, &local_54, ((struct s_140e427c0_2 *)(*(uint64_u *)&local_70[16])), v14, v10);
                    v23 = local_54;
                    if (v23 == 0) goto continue_b19;
                    v24 = *(uint32_u *)local_70;
                    sub_140e2e860(a1, v24, local_74, v23);
                    v25 = *(uint32_u *)(*(uint64_u *)&local_70[8] + 244);
                    if (v25 == 0) goto continue_b19;
                    v26 = ((struct s_140e2dda0_40 *)(*(ptr_u *)(*(uint64_u *)&local_70[8] + 248)));
                    v27 = (uint64_t)v25 << 6;
                    while (v26->f0x0_32 != v10) {
                        if (v27 == 64) goto continue_b19;
                        v26 = ((struct s_140e2dda0_40 *)(((char *)((void *)v26)) + 64));
                        v27 = v27 - 64;
                    }
                    v28 = (void *)v26->f0x38_64;
                    if (v28 != NULL) {
                        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v28, 3))(v28)   == 1), 1)) {
                            v29 = v26->f0xc_32;
                            if (v29 == 0) goto continue_b19;
                            v30 = (void *)v26->f0x10_64;
                            v31 = (uint64_t)v29 << 6;
                            v32 = 0;
                            do {
                                sub_140e418d0(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), v24, *(uint32_u *)(((char *)(v30)) + v32 + 4));
                                v32 = v32 + 64;
                            } while (v31 != v32);
                            goto continue_b19;
                        }
                    }
                    sub_140e418d0(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), v24, v10);
                    goto continue_b19;
                }
            L_b17:
                v33 = v6->f0x4_32;
                if (v33 != 0) {
                    sub_140e2e860(a1, *(uint32_u *)local_70, local_74, v33);
                }
            continue_b19:
                v6 = ((struct s_1403b6c20_1 *)(((char *)((void *)v6)) + 64));
            } while ((uint64_t)v6 != v7);
            v34 = a1->f0x2fc_32;
            v35 = *(uint64_u *)&local_70[16];
            if (v34 != 0) {
                v36 = (void *)a1->f0x300_64;
                v37 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 6);
                v38 = 0;
                do {
                    v39 = ((char *)(v36)) + v38;
                    sub_140e2e370(a1, v35, *(uint32_u *)v39, *(uint32_u *)(((char *)(v39)) + 8));
                    v38 = v38 + 72;
                } while (v37 != v38);
            }
            sub_140e2e180(a1);
            v2 = a1->f0x2fc_32;
        }
    }
    if (v2 == 0) {
        a1->f0x4a8_8 = 1;
    } else if ((uint8_t)sub_140e2e520(a1) != 0) {
        v40 = sub_140e2e250(a1);
        return v40;
    }
    return 0;
}

int8_t sub_140e2e120(void *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    struct s_140e2e120_32 *v3;
    uint32_t v4, v7, v8, v9;
    uint64_t v5, v6;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
        v2 = 1;
        v4 = v3->f0x0_32;
        v5 = a2;
        v6 = 1;
        v7 = v4;
        while (v7 != a3) {
            if (v3->f0x4_32 == a3) {
                v8 = a3;
                goto L_b9;
            }
            v2 = v6 < v5;
            if (v6 == v5) {
                return v2 & 1;
            }
            v3 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(a1)) + (v6 << 3))));
            v9 = v3->f0x0_32;
            v6 = v6 + 1;
            v7 = v9;
        }
        v7 = a3;
        v8 = 0;
    L_b9:
        *(uint32_u *)a4 = v7;
        *(uint32_u *)v1 = v8;
    }
    return v2 & 1;
}

void sub_140e2e180(struct class_1465b2740 *a1)
{
    uint32_t v1, v5, v8;
    struct s_140e2e180_32 *v2, *v6;
    void *v3, *v4;
    uint64_t v7;
    uint32_t local_44;

    v1 = a1->f0x2fc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140e2e180_32 *)a1->f0x300_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 72;
    do {
        if (v2->f0x34_32 == 0) goto continue_b7;
        v4 = (void *)v2->f0x38_64;
        v5 = a1->f0x2fc_32;
        v6 = (struct s_140e2e180_32 *)a1->f0x300_64;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v4)) + (v7 << 3));
            if (v8 != 0) {
                sub_140e2e220(v5, v6, &local_44, v8);
                if (local_44 != 0) goto continue_140e2e1ea;
            }
            v2->f0x34_32 = 0;
            break;
        continue_140e2e1ea:
            v7 = v7 + 1;
        } while (v7 < v2->f0x34_32);
    continue_b7:
        v2 = ((struct s_14031c590_0 *)(((char *)((void *)v2)) + 72));
    } while (v2 != v3);
    return;
}

void sub_140e2e220(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1;
    v3 = (v2 << 3) + (v2 << 6);
    while (*(uint32_u *)(((char *)(a2)) + 8) != a4) {
        if (v3 == 72) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
        a2 = ((char *)(a2)) + 72;
        v3 = v3 - 72;
    }
    v1 = *(uint32_u *)a2;
    *(uint32_u *)a3 = v1;
    return;
}

int8_t sub_140e2e250(struct class_1465b2740 *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_130[116];
    uint8_t local_20[16];

    if (__builtin_expect(!!(a1->f0x308_8 != 0), 0)) {
        v1 = 1;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_178)), a1->f0x90_32, a1->f0x94_32);
        v2 = sub_1454c57a0(((struct class_14670d520 *)(local_178)));
        if ((uint8_t)v2 == 0) {
            return a1->f0x308_8 & 1;
        }
        ((struct class_14671ce60 *)((struct class_14671ce60 *)&local_168))->ctor();
        if ((uint32_t)sub_140e2daf0(((struct class_14670d520 *)(local_178)), a1->f0x24_32, 0, &local_168)   == 1) {
            v3 = *(uint8_t *)&local_130[24];
            if ((((v3 ^ 1) | (*(uint32_u *)&local_130[40] == 0)) != 1 || *(uint32_u *)&local_130[16] != 0) && v3 != 0 && *(uint32_u *)&local_130[112] != 2) {
                a1->f0x309_8 = 1;
            }
        }
        a1->f0x308_8 = 1;
        local_168 = (uint64_t)&g_14671ce60;
        sub_1406ed890(((struct s_140003fc0_0 *)(local_20)));
        v4 = *(uint64_u *)&local_20[8];
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)local_20 = 0;
        *(uint64_u *)&local_20[8] = 0;
        local_168 = (uint64_t)&g_14671ce40;
        ((struct class_14671ce10 *)((struct class_14671ce10 *)local_130))->dtor((uint64_t)(&v2));
        v1 = a1->f0x308_8;
    }
    return v1 & 1;
}

void sub_140e2e370(struct class_1465b2740 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7, v11, v17, v19, v20, v21;
    struct s_140e2e370_34 *v2;
    uint64_t v3, v6, v9, v10;
    struct s_140e2e370_35 *v5;
    void *v8, *v13, *v14;
    uint8_t v12;
    struct s_140e2e370_36 *v15;
    struct s_140e2e370_37 *v16;
    struct s_140e2e370_38 *v18;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[8];

    local_5c = a3;
    local_58 = a2;
    if (a4 == 0) {
        return;
    }
    v1 = *(uint32_u *)(local_58 + 20);
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140e2e370_34 *)(*(ptr_u *)(local_58 + 24)));
    v3 = (uint64_t)v1 << 6;
    while (v2->f0x0_32 != a4) {
        if (v3 == 64) {
            return;
        }
        v2 = ((struct s_140e2e370_34 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    }
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140e2e370_35 *)v2->f0x10_64;
    v6 = ((uint64_t)v4 << 6) + (uint64_t)v5;
    do {
        v7 = v5->f0xc_32;
        if (v7 == 0) goto continue_b27;
        v8 = (void *)v5->f0x10_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((char *)(v8)) + v10;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b24;
            v15 = (struct s_140e2e370_36 *)VCALL(v14, 1)(v14);
            if (v15->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) goto continue_b24;
            v16 = ((struct s_140e2dda0_42 *)(*(ptr_u *)v13));
            v17 = v16->f0x10_32;
            if (v17 != 0x6ea5a626) {
                if (v17 == 0xeda4199f) {
                    if (v16->f0x18_8 == 1) {
                        v11 = v5->f0x4_32;
                        goto continue_b24;
                    }
                } else if (v17 == 0xda61d916 && v16->f0x18_8 != 0) goto continue_b27;
                if (v11 != 0) goto continue_b24;
                if (__builtin_expect(!!(v17 != 0x9b648961 || v16->f0x18_8 != 0), 1)) {
                    v11 = 0;
                    goto continue_b24;
                }
                v18 = (struct s_140e2e370_38 *)local_58;
                v19 = v5->f0x4_32;
                sub_1441ad040(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), &local_4c, v18->f0x14_32, v18->f0x18_64, v19);
                v20 = local_4c;
                if (v20 == 0) goto continue_b27;
                v21 = local_5c;
                *(uint32_u *)&local_48[4] = v20 == v19 ? 0 : v19;
                *(uint32_u *)local_48 = v20;
                sub_1441ad240(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), v21, local_48);
                goto continue_b27;
            }
            v12 = v12 | v16->f0x18_8;
        continue_b24:
            v10 = v10 + 8;
        } while (v9 != v10);
        if (v11 != 0) {
            sub_1441ad160(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), local_5c, v11, v12 & 1);
        }
    continue_b27:
        v5 = ((struct s_1403b6c20_1 *)(((char *)((void *)v5)) + 64));
    } while ((uint64_t)v5 != v6);
    return;
}

int32_t sub_140e2e520(struct s_140e2e520_0 *a1)
{
    uint64_t v1, v2, v4, v6, v12, v15;
    uint32_t v3, v5, v8, v10, v11, v13;
    void *v7;
    uint8_t v9;
    struct s_140e2e520_32 *v14;
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_18c[20];
    uint64_t local_178;
    uint8_t local_170[12];
    uint8_t local_160[40];
    uint8_t local_138[248];

    sub_140073530(((struct class_14670d520 *)(local_170)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_170))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144eda870(&local_178, *(uint32_u *)&local_170[8], 1);
    v2 = local_178;
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = a1->f0x2fc_32;
    if (v3 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(ptr_u *)&local_18c[4] = a1;
    *(uint64_u *)&local_18c[12] = v2 + 144;
    v4 = 0;
    v1 = ((uint64_t)&local_178 & 0xffffffffffffff00) | 1;
    v5 = v3;
    for (;;) {
        v6 = a1->f0x300_64 + v4 * 72;
        v7 = (void *)(v6 + 68);
        v8 = *(uint32_u *)v7;
        if (__builtin_expect(!!(((uint8_t)v8 & 0x11) != 0), 1)) {
            v9 = v8;
            goto continue_b16;
        }
        sub_1403b65a0(((struct s_14023da70_0 *)(*(uint64_u *)&local_18c[12])), &local_190, *(uint32_u *)(v6 + 8));
        v10 = local_190;
        if (v10 == 0) {
            v11 = 16;
            a1 = ((struct class_1465b2740 *)(*(ptr_u *)&local_18c[4]));
        } else {
            sub_140e2e7a0(((struct s_140244170_0 *)(local_160)), v2, 0, v10, 0);
            for (;;) {
                v12 = *(uint64_u *)&local_160[32];
                sub_140198500(v12, &local_198);
                if (local_198 == 0) {
                    v13 = v10;
                    break;
                }
                sub_140198500(v12, &local_198);
                v14 = (struct s_140e2e520_32 *)local_198;
                if (v14->f0xb4_32 == 0) {
                    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
                    sub_140019da0(v14->f0xbc_32, local_18c);
                    *(uint32_u *)(v6 + 64) = *(uint32_u *)local_18c;
                    v13 = local_190;
                    break;
                }
                sub_1413c1090(((struct s_140244170_0 *)(local_160)));
            }
            sub_140e2e800(((struct s_140e2e800_0 *)(local_160)), v2, v13);
            sub_140e2e790(*(uint64_u *)local_160, *(uint64_u *)&local_160[8], &local_198);
            a1 = ((struct class_1465b2740 *)(*(ptr_u *)&local_18c[4]));
            while (local_198 != 0) {
                sub_140e2e790(*(uint64_u *)local_160, *(uint64_u *)&local_160[8], &local_198);
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(local_198 + 8) + 32) == a1->f0x24_32), 1)) {
                    *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
                    goto L_b13;
                }
                sub_1441ad010(((struct s_140e2e800_0 *)(local_160)));
                sub_140e2e790(*(uint64_u *)local_160, *(uint64_u *)&local_160[8], &local_198);
            }
        L_b13:
            *(uint32_u *)&local_160[28] = 0;
            v15 = *(uint64_u *)&local_160[32];
            if (__builtin_expect(!!((uint64_t)local_138 != v15 && v15 != 0), 1)) {
                sub_144d9c130(v15);
            }
            v11 = 1;
        }
        *(uint32_u *)v7 = *(uint32_u *)v7 | v11;
        v9 = *(uint32_u *)v7;
        v5 = a1->f0x2fc_32;
    continue_b16:
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v9);
        v4 = v4 + 1;
        if (v4 >= v5) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}

void sub_140e2e790(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = a1 == 0 ? a1 : a2;
    return;
}

struct s_140e2e7a0_0 *sub_140e2e7a0(struct s_140e2e7a0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a4;
    a1->f0xc_64 = 0xffffffff00000000;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = v1;
    a1->f0x30_8 = 0;
    a1->f0x31_8 = a3;
    a1->f0x32_16 = 0;
    sub_1407de870(a1);
    return a1;
}

struct s_140e2e800_0 *sub_140e2e800(struct s_140e2e800_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0(((struct s_140244170_0 *)(((char *)((void *)a1)) + 232)), a2, 0, a3, 0);
    sub_140fb3cc0(a1);
    return a1;
}

void sub_140e2e860(struct class_1465b2740 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4, v5, v16, v18;
    uint64_t v2, v3, v7, v9, v21, v24, v27, v29, v31;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v30,
        *v32;
    struct s_140e2e860_34 *v8;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a1->f0x2fc_32;
    if (sub_140521fa0(v1, ((void *)(a1->f0x300_64)), a2) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = a1->f0x2fc_32;
    }
    if (__builtin_expect(!!((uint32_t)v2 != a1->f0x2f8_32), 0)) {
        v3 = a1->f0x300_64;
    } else {
        v4 = ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6));
        v5 = a1->f0x2fc_32;
        v6 = (void *)a1->f0x300_64;
        if (v5 != 0) {
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
            v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            local_64 = a4;
            local_70 = v7;
            local_60 = (uint64_t)&v8->f0x1448_64;
            v9 = 0;
            for (;;) {
                v10 = (void *)(v3 + v9);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    v11 = ((char *)(v6)) + v9;
                    *(uint32_u *)(((char *)(v10)) + 8) = *(uint32_u *)(((char *)(v11)) + 8);
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    v12 = ((char *)(v10)) + 16;
                    *(uint128_u *)v12 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(v12)), ((struct s_1409cd730_32 *)(((char *)(v11)) + 16)));
                    v13 = ((char *)(v10)) + 32;
                    *(uint128_u *)v13 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(v13)), ((struct s_1409cd730_32 *)(((char *)(v11)) + 32)));
                    v14 = ((char *)(v10)) + 48;
                    *(uint128_u *)v14 = 0;
                    v15 = ((char *)(v11)) + 48;
                    v16 = *(uint32_u *)v15;
                    v17 = ((char *)(v11)) + 52;
                    v18 = *(uint32_u *)v17;
                    if (__builtin_expect(!!(v18 == 0 || v16 != 0), 1)) {
                        *(uint32_u *)v14 = v16;
                        *(uint32_u *)(((char *)(v10)) + 52) = v18;
                        *(uint32_u *)v17 = 0;
                    } else {
                        v19 = ((char *)(v10)) + 56;
                        *(uint64_u *)v19 = 0;
                        *(uint32_u *)v14 = 0;
                        v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
                        *(ptr_u *)v19 = v20;
                        if (v20 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v14 = v18;
                        memcpy(v20, ((void *)(*(uint64_u *)(((char *)(v11)) + 56))), (uint64_t)*(uint32_u *)v17 << 3);
                        v21 = *(uint64_u *)v19;
                        *(uint64_u *)v14 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                    }
                    v22 = ((char *)(v10)) + 56;
                    *(uint64_u *)v22 = 0;
                    v23 = ((char *)(v11)) + 56;
                    *(uint64_u *)v22 = *(uint64_u *)v23;
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)v15 = 0;
                    *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)(((char *)(v11)) + 64);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                    }
                    if (v8->f0x1448_64 == 0) {
                        *(uint32_u *)(((char *)(v10)) + 68) = 0;
                    }
                    *(uint32_u *)(((char *)(v10)) + 68) = *(uint32_u *)(((char *)(v11)) + 68);
                }
                v9 = v9 + 72;
                if (v7 == v9) break;
            }
            v24 = 0;
            for (;;) {
                v25 = ((char *)(v6)) + v24;
                *(uint32_u *)(((char *)(v25)) + 52) = 0;
                v26 = ((char *)(v25)) + 56;
                v27 = *(uint64_u *)v26;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v25)) + 48) = 0;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)(((char *)(v25)) + 36) = 0;
                v28 = ((char *)(v25)) + 40;
                v29 = *(uint64_u *)v28;
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(((char *)(v25)) + 32) = 0;
                *(uint64_u *)v28 = 0;
                *(uint32_u *)(((char *)(v25)) + 20) = 0;
                v30 = ((char *)(v25)) + 24;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v25)) + 16) = 0;
                *(uint64_u *)v30 = 0;
                v24 = v24 + 72;
                if (v7 == v24) break;
            }
            v6 = (void *)a1->f0x300_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x300_64 = v3;
        a1->f0x2f8_32 = v4;
        v2 = a1->f0x2fc_32;
    }
    a1->f0x2fc_32 = v2 + 1;
    if (v3 != 0) {
        v32 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 72);
        *(uint32_u *)v32 = a2;
        *(uint32_u *)(((char *)(v32)) + 4) = a3;
        *(uint32_u *)(((char *)(v32)) + 8) = a4;
        *(v256_u *)(((char *)(v32)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v32)) + 36) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint32_u *)(((char *)(v32)) + 68) = 0;
    }
    return;
}

int8_t sub_140e2ec10(struct s_140e2ec10_0 *a1, struct s_140e2c7d0_0 *a2)
{
    uint64_t v1, v2, v6;
    void *v3;
    uint16_t v4;
    uint32_t v5;
    uint8_t local_c8[16];
    uint8_t local_b8[134];

    v1 = (uint64_t)a1 + 176;
    if (__builtin_expect(!!((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v1))) != 0), 0)) {
        v2 = 144;
    } else {
        v3 = ((char *)((void *)a1)) + 48;
        sub_1408fda20(((struct s_1408fd100_0 *)(local_b8)), ((struct s_1404f8150_0 *)(v3)));
        v4 = *(uint16_u *)&local_b8[132];
        if (__builtin_expect(!!(v4 != 1), 0)) {
            if (v4 != 0) {
                return 0;
            }
            v5 = a1->f0x90_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_140073530(((struct class_14670d520 *)(local_c8)), v5, a1->f0x94_32);
                if ((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_c8))) != 0) {
                    v6 = sub_140e2c7d0(a2, 1, ((struct s_140b9cf40_0 *)(local_b8)), ((struct s_1404f8150_0 *)(v3)), a1->f0x90_64, ((uint64_t)(((char *)((void *)a1)) + 112)), 0);
                    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                        return 1;
                    }
                }
            }
            return 0;
        }
        v1 = (uint64_t)local_b8;
        v2 = 144;
    }
    ((void * (*)(FD_ANYARGS))memcpy)(a2, v1, v2,   &v6);
    return 1;
}

int8_t sub_140e2ed00(struct s_140e2ed00_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11, v12;
    uint8_t v2, v13;
    struct s_140e2ed00_32 *v3;
    uint64_t v8;
    struct s_140e2ed00_33 *v9;
    float v14;
    bool v15;

    if (a1->f0x0_16 == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
            v2 = v3->f0x0_64 == 0;
        }
    }
    v6 = a1->f0x34_32;
    if (__builtin_expect(!!(v6 > 1), 0)) {
        if (__builtin_expect(!!(v6 != 3), 0)) {
            if (__builtin_expect(!!(v6 != 2), 0)) {
                return 1;
            }
            v7 = a1->f0x14_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
                return 0;
            }
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                return 0;
            }
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
                return 0;
            }
            if (v9->f0x0_64 == 0) {
                return 0;
            }
            v2 = 0;
        } else {
            v12 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32)));
            v13 = ~(uint8_t)v12;
            v2 = v13;
            if (__builtin_expect(!!((v13 & 7) == 0), 0)) {
                v14 = a1->f0x30_f32;
                v15 = f32_unordered(v14, 0.0f);
                if (!f32_lessgreater(v14, 0.0f) && !v15) {
                    return 0;
                }
            }
        }
    } else if (v2 != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_140e2ee00(struct s_140e2ee00_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v18, v21, v25;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v20, v22, v23, v24, v26, v28,
        v30;
    bool v4, v27, v32, v36;
    struct s_140e2ee00_32 *v6;
    uint128_t v15, v19;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3;
    v2 = *(uint32_u *)&g_14875dc60;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14875dc60, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (__builtin_expect(!!((uint8_t)sub_140e21510(a1->f0x9c_32) != 0), 0)) {
                sub_1433e5cc0(a1, a2, (uint8_t)a3);
                v5 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = ((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32;
                v8 = *(uint32_u *)&g_14875c3d0;
                if (v8 != 0) {
                    v9 = v7 & 0x1ffff;
                    v10 = v8 - 1;
                    v11 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                    v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                    v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                    v14 = (v13 >> 16) ^ v13;
                    v15 = (uint8_t)v14 & 0x7f;
                    v16 = v14 >> 7;
                    for (;;) {
                        v17 = v16 & v10;
                        v18 = (uint64_t)v17 * 784;
                        v19 = *(uint128_t *)(g_14875c3e0 + v18);
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = v18 + (uint64_t)&g_14875c3f0;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(v21 + v23 * 48) != v11) goto continue_140e2efd0;
                                if ((v23 | (v17 << 4)) == -1) goto break_b27;
                                sub_1433e5cc0(a1, a2, (uint8_t)a3);
                                v5 = (v1 & 0xffffffffffffff00) | 1;
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60)));
                                return v5;
                            continue_140e2efd0:
                                v24 = (v22 - 1) & v22;
                                v22 = v24;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            break_b27:
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_68, &local_58);
                local_78 = local_58;
                if (__builtin_expect(!!((uint8_t)sub_14201e240(&local_78, a2) == 0), 1)) {
                    sub_1433e5cc0(a1, a2, (uint8_t)a3);
                    v5 = (v1 & 0xffffffffffffff00) | 1;
                } else {
                    v5 = 0;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60)));
            return v5;
        }
        v25 = v2;
        v26 = atomic_cas32((uint64_t)&g_14875dc60, v2, v2 + 0x10000);
        v27 = v2 == v26;
        if (v2 != v26) {
            v2 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_14875dc70 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_14875dc70;
        v30 = v28;
        while (v30 != 0) {
            if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                pause();
                v29 = *(uint64_u *)&g_14875dc70;
            } else {
                v31 = atomic_cas64((uint64_t)&g_14875dc70, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) {
                    v2 = v25;
                    goto continue_b1;
                }
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_14875dc70;
        do {
            local_80 = v34;
            for (; v34 <= 4294967295; v34 = local_80) {
                if ((uint8_t)sub_140006180(&g_14875dc70, 1, &local_80) != 0) {
                    v2 = v25;
                    goto continue_b1;
                }
            }
            v35 = atomic_cas64((uint64_t)&g_14875dc70, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_80 != (uint64_t)v34);
        v2 = v25;
    }
}

int32_t sub_140e2f060(struct class_1465b2600 *a1)
{
    uint64_t rbx;
    struct s_140e2f060_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v12, v14, v27, v29;
    struct s_140e2f060_33 *v6;
    struct s_140e2f060_34 *v7;
    struct s_140e2f060_35 *v9;
    void *v10, *v17, *v20, *v21;
    uint64_t v11, v16, v18, v19;
    uint8_t v13;
    bool v15;
    struct s_140e2f060_36 *v22;
    struct class_14659e650 *v23;
    struct s_140e2f060_37 *v24;
    struct s_140e2f060_38 *v25;
    struct s_140e2f060_39 *v26;
    struct s_140e2f060_40 *v28;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[12];

    if (__builtin_expect(!!(a1->f0x2b0_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140e2f060_32 *)sub_140e25c70(a1->f0x30_16);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | (v1->f0x41_8 >> 7);
    }
    sub_140073530(((struct class_14670d520 *)(local_50)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_50))) == 0) {
        return 0;
    }
    v3 = ((uint64_t)local_50 & 0xffffffffffffff00) | 1;
    sub_144eda870(local_60, *(uint32_u *)&local_50[8], 1);
    v4 = a1->f0x29c_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = ((struct s_140e2f060_33 *)(*(ptr_u *)local_60));
        if (v6 == NULL) {
            v5 = v4;
        } else {
            *(uint32_u *)&local_60[12] = v2;
            v7 = (struct s_140e2f060_34 *)v6->f0x8_64;
            v8 = v7->f0x104_32;
            if (v8 == 0) {
                a1->f0x2b0_8 = 1;
                return 0;
            }
            v9 = (struct s_140e2f060_35 *)v7->f0x108_64;
            v10 = ((char *)((void *)v7)) + 224;
            v11 = ((uint64_t)v8 << 6) + (uint64_t)v9;
            do {
                *(uint32_u *)local_60 = 0;
                local_64 = 0;
                v12 = v9->f0xc_32;
                if (v12 == 0) {
                    v13 = *(uint8_t *)&local_60[12];
                    v14 = v9->f0x4_32;
                    local_6c = 0;
                    v15 = v13 != 0;
                    local_68 = v15 ? 0 : v14;
                    v16 = v15 ? v14 : 0;
                } else {
                    v17 = (void *)v9->f0x10_64;
                    v18 = (uint64_t)v12 << 3;
                    local_6c = 0;
                    local_68 = 0;
                    v19 = 0;
                    v16 = 0;
                    do {
                        v20 = ((char *)(v17)) + v19;
                        v21 = *(ptr_u *)v20;
                        if (v21 == NULL) goto continue_b16;
                        v22 = (struct s_140e2f060_36 *)VCALL(v21, 1)(v21);
                        v23 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de0a70));
                        v24 = ((struct s_140e2dda0_36 *)(*(ptr_u *)v20));
                        if (v22->f0x68_32 == v23->f0x68_32 && v24->f0x10_32 == 0x81f99c8a) {
                            local_6c = v24->f0x18_32;
                        }
                        v25 = (struct s_140e2f060_38 *)VCALL(v24, 1)(v24, v23);
                        if (v25->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) goto continue_b16;
                        v26 = ((struct s_140e2dda0_42 *)(*(ptr_u *)v20));
                        v27 = v26->f0x10_32;
                        if (__builtin_expect(!!(v27 != 0x7bffb8fc), 0)) {
                            if (v27 == 0x65292abc && v26->f0x18_8 == 1) {
                                local_68 = v9->f0x4_32;
                            }
                        } else if (v26->f0x18_8 == 1) {
                            v16 = v9->f0x4_32;
                        }
                    continue_b16:
                        v19 = v19 + 8;
                    } while (v18 != v19);
                }
                v28 = (struct s_140e2f060_40 *)sub_140e25c70(a1->f0x30_16);
                if (v28 != NULL) {
                    if (local_6c != 0) {
                        if ((uint8_t)sub_140e2e120(((void *)(v28->f0x70_64)), v28->f0x78_16, local_6c, local_60, ((uint64_t)(&local_64))) == 0) {
                            a1->f0x2b0_8 = 1;
                            return 0;
                        }
                    }
                }
                v29 = local_68;
                if (v29 != 0) {
                    sub_140e2fe30(a1, *(uint32_u *)local_60, local_64, v29, 0);
                }
                if ((uint32_t)v16 != 0) {
                    sub_140e2fe30(a1, *(uint32_u *)local_60, local_64, 0, (uint32_t)v16);
                }
                v9 = ((struct s_1403b6c20_1 *)(((char *)((void *)v9)) + 64));
            } while ((uint64_t)v9 != v11);
            sub_140e2f300(a1, ((struct s_140e2f370_1 *)(v10)));
            sub_140e2f4b0(a1);
            v5 = a1->f0x29c_32;
            v3 = (v16 & 0xffffffffffffff00) | 1;
        }
    }
    if (v5 != 0) {
        return v3;
    }
    a1->f0x2b0_8 = 1;
    return 0;
}

void sub_140e2f300(struct class_1465b2600 *a1, struct s_140e2f370_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x29c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2a0_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_140e2f370(a1, a2, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 8));
            sub_140e2f370(a1, a2, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 12));
            v4 = v4 + 48;
        } while (v3 != v4);
    }
    return;
}

void sub_140e2f370(struct class_1465b2600 *a1, struct s_140e2f370_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7, v15, v17, v18, v19;
    struct s_140e2f370_32 *v2;
    uint64_t v3, v6, v9, v10;
    struct s_140e2f370_33 *v5;
    void *v8, *v11, *v12, *v16;
    struct s_140e2f370_34 *v13;
    struct s_140e2f370_35 *v14;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    local_50 = a3;
    if (a4 == 0) {
        return;
    }
    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140e2f370_32 *)a2->f0x18_64;
    v3 = (uint64_t)v1 << 6;
    while (v2->f0x0_32 != a4) {
        if (v3 == 64) {
            return;
        }
        v2 = ((struct s_140e2f370_32 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    }
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140e2f370_33 *)v2->f0x10_64;
    v6 = ((uint64_t)v4 << 6) + (uint64_t)v5;
    do {
        v7 = v5->f0xc_32;
        if (v7 == 0) goto continue_b15;
        v8 = (void *)v5->f0x10_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = *(ptr_u *)v11;
            if (v12 == NULL) goto continue_b14;
            v13 = (struct s_140e2f370_34 *)VCALL(v12, 1)(v12);
            if (v13->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) goto continue_b14;
            v14 = ((struct s_140e2dda0_42 *)(*(ptr_u *)v11));
            if (v14->f0x10_32 != 0x9b648961 || v14->f0x18_8 != 0) goto continue_b14;
            v15 = a1->f0x29c_32;
            v16 = (void *)a1->f0x2a0_64;
            v17 = v5->f0x4_32;
            sub_1441acb80(v15, v16, &local_4c, a2->f0x14_32, a2->f0x18_64, v17);
            v18 = local_4c;
            if (v18 == 0) break;
            v19 = local_50;
            *(uint32_u *)&local_48[4] = v18 == v17 ? 0 : v17;
            *(uint32_u *)local_48 = v18;
            sub_1441acc30(v15, v16, v19, a4, ((uint64_t)(local_48)));
            break;
        continue_b14:
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_b15:
        v5 = ((struct s_1403b6c20_1 *)(((char *)((void *)v5)) + 64));
    } while ((uint64_t)v5 != v6);
    return;
}

void sub_140e2f4b0(struct class_1465b2600 *a1)
{
    uint32_t v1, v5, v8, v10, v13;
    struct s_140e2f4b0_32 *v2, *v6, *v11;
    uint64_t v3, v7, v12;
    void *v4, *v9;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x29c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_140e2f4b0_32 *)a1->f0x2a0_64;
    v3 = (uint64_t)v1 * 48 + (uint64_t)v2;
    do {
        if (__builtin_expect(!!(v2->f0x14_32 != 0), 0)) {
            v4 = (void *)v2->f0x18_64;
            v5 = a1->f0x29c_32;
            v6 = (struct s_140e2f4b0_32 *)a1->f0x2a0_64;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + (v7 << 3));
                if (v8 != 0) {
                    sub_1441acb50(v5, v6, &local_44, v8);
                    if (local_44 != 0) {
                        v7 = v7 + 1;
                        if (v7 >= v2->f0x14_32) break;
                        continue;
                    }
                }
                v2->f0x14_32 = 0;
                break;
            }
        }
        if (v2->f0x24_32 == 0) goto continue_b4;
        v9 = (void *)v2->f0x28_64;
        v10 = a1->f0x29c_32;
        v11 = (struct s_140e2f4b0_32 *)a1->f0x2a0_64;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v9)) + (v12 << 3));
            if (v13 != 0) {
                sub_140e2f5c0(v10, v11, &local_48, v13);
                if (local_48 != 0) {
                    v12 = v12 + 1;
                    if (v12 >= v2->f0x24_32) break;
                    continue;
                }
            }
            v2->f0x24_32 = 0;
            break;
        }
    continue_b4:
        v2 = ((struct s_1400f12f0_0 *)(((char *)((void *)v2)) + 48));
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_140e2f5c0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 5);
    while (*(uint32_u *)(((char *)(a2)) + 12) != a4) {
        if (v3 == 48) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
        a2 = ((char *)(a2)) + 48;
        v3 = v3 - 48;
    }
    v1 = *(uint32_u *)a2;
    *(uint32_u *)a3 = v1;
    return;
}

int8_t sub_140e2f5f0(struct s_140e2f5f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9, v10, v14;
    bool v12;
    struct s_1420397b0_0 *v13;
    uint64_t local_38;

    local_38 = 0;
    if ((uint8_t)sub_1441aaeb0(a1, a2, &local_38) == 0) {
        v1 = a1->f0x18_32;
        v2 = (void *)a1->f0x20_64;
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 272;
        v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
        if (__builtin_expect(!!(v7 == v6), 1)) {
            return 0;
        }
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = sub_1420397b0(((struct class_14647a910 *)(*(uint64_u *)(((char *)(v2)) + v9 + 8))), a3);
            if ((uint8_t)v10 != 0) {
                return v10;
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b23;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b23;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b23:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
        return v10;
    }
    v13 = (struct s_1420397b0_0 *)local_38;
    if (v13 != NULL) {
        v14 = sub_1420397b0(v13, a3);
        v10 = (v14 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v14 != 0) {
            return v10;
        }
    }
    return 0;
}

void sub_140e2f720(struct class_1465b26a0 *a1)
{
    struct s_140e2f720_32 *v1;
    struct s_140e2f720_33 *v2;
    uint32_t v3, v6, v14;
    struct s_140e2f720_34 *v4;
    uint64_t v5, v8, v9;
    void *v7, *v10, *v11;
    struct s_140e2f720_35 *v12;
    struct s_140e2f720_36 *v13;
    uint64_t local_48;
    uint8_t local_40[12];

    if (a1->f0x308_8 != 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_40)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_40))) == 0) {
        return;
    }
    sub_144eda870(&local_48, *(uint32_u *)&local_40[8], 1);
    if (__builtin_expect(!!(a1->f0x2fc_32 != 0), 0)) {
        a1->f0x308_8 = 1;
        return;
    }
    v1 = (struct s_140e2f720_32 *)local_48;
    if (v1 == NULL) {
        a1->f0x308_8 = 1;
        return;
    }
    v2 = (struct s_140e2f720_33 *)v1->f0x8_64;
    v3 = v2->f0x104_32;
    if (v3 == 0) {
        a1->f0x308_8 = 1;
        return;
    }
    v4 = (struct s_140e2f720_34 *)v2->f0x108_64;
    v5 = ((uint64_t)v3 << 6) + (uint64_t)v4;
    do {
        v6 = v4->f0xc_32;
        if (v6 == 0) goto continue_b13;
        v7 = (void *)v4->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b16;
            v12 = (struct s_140e2f720_35 *)VCALL(v11, 1)(v11);
            if (v12->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de0a70 + 104)) goto continue_b16;
            v13 = ((struct s_140e2f720_36 *)(*(ptr_u *)v10));
            if (v13->f0x10_32 != 0x98870b2a) goto continue_b16;
            v14 = v4->f0x4_32;
            if (v14 == 0) goto continue_b13;
            sub_140e2f830(a1, v14, v13->f0x18_32);
            goto continue_b13;
        continue_b16:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_b13:
        v4 = ((struct s_1403b6c20_1 *)(((char *)((void *)v4)) + 64));
    } while ((uint64_t)v4 != v5);
    a1->f0x308_8 = 1;
    return;
}

void sub_140e2f830(struct class_1465b26a0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x300_64;
    v2 = a1->f0x2fc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x2f8_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
        v7 = a1->f0x2fc_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(a1->f0x300_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x300_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x300_64 = (uint64_t)v1;
        a1->f0x2f8_32 = v6;
        v5 = a1->f0x2fc_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x2fc_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    *(uint32_u *)(((char *)(v1)) + (v5 << 3) + 4) = a3;
    return;
}

int32_t sub_140e2f910(struct class_1463fc300 *a1)
{
    struct class_1465b26a0 *v1, *v9;
    uint64_t v2, v4;
    float v3;
    struct s_140e2f910_32 *v5;
    uint32_t v6;
    struct s_140e2f910_33 *v7;
    struct s_14317cda0_2 *v8;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x968_f32;
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v4 = v1->f0x90_64;
            sub_140073530(((struct class_14670d520 *)(local_38)), v4, v4 >> 32);
            sub_140249ad0(((struct s_140014c20_0 *)(local_38)), v3);
        }
        v5 = (struct s_140e2f910_32 *)a1->f0x4c8_64;
        if (v5 != NULL) {
            v6 = a1->f0x5b0_32;
            if (v6 < v5->f0x10_16) {
                v7 = ((struct s_14062f890_33 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3))));
                if (v7 != NULL) {
                    v8 = (struct s_14317cda0_2 *)v7->f0x180_64;
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        sub_1441ac0b0(((struct class_1465b26a0 *)(a1->f0x750_64)), v8);
                    }
                }
            }
        }
        v9 = (struct class_1465b26a0 *)a1->f0x750_64;
        sub_140e2af10(a1->f0x640_32, &local_3c);
        sub_140e2af00(v9, local_3c);
        v2 = sub_140e260a0(a1, ((struct s_14036b000_0 *)(a1->f0x750_64)));
    }
    return v2;
}

void sub_140e2fa10(struct s_140e2fa10_0 *a1, uint32_t a2, struct s_140e2fa10_2 *a3)
{
    struct s_140e2fa10_32 *v1;
    struct s_140e2fa10_33 *v2;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a1->f0x8_32 == 0) {
        return;
    }
    if (a3->f0x8_64 == 0) {
        return;
    }
    sub_144eda870(&local_50, a1->f0x8_32, 1);
    v1 = (struct s_140e2fa10_32 *)local_50;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_50, a2, 1, 1);
        v2 = (struct s_140e2fa10_33 *)local_50;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                *(v256_u *)local_48 = *(v256_u *)a3;
                sub_144890a40(((struct s_144890a40_0 *)(v2)), ((struct s_1400548c0_2 *)(local_48)));
            }
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140e2fb30(struct s_140e2fb30_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v19, *v22;
    uint32_t v2, v18, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v21, v25;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (uint64_t)v14 + (v15 << 3) + 16;
            v18 = *(uint32_u *)v17;
            v20 = a1->f0x0_32 - 1;
            v19 = (void *)a1->f0x8_64;
            v21 = (v18 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v19)) + v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v18 & 0x7f;
            *(uint64_u *)(((char *)(v22)) + (v25 << 3) + 16) = *(uint64_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = ((char *)(v14)) + 144;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140e2fca0(struct s_140e2fca0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140e2fe30(struct class_1465b2600 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v16, v18, v26, v28;
    void *v3, *v8, *v9, *v12, *v13, *v14, *v15, *v17, *v19, *v20, *v22, *v23, *v24, *v25, *v27, *v29,
        *v30, *v32, *v34, *v35, *v37, *v39;
    struct s_140e2fe30_32 *v4;
    uint64_t v5, v10, v11, v21, v31, v33, v36, v38;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a5;
    v2 = a1->f0x29c_32;
    v3 = (void *)a1->f0x2a0_64;
    v4 = (struct s_140e2fe30_32 *)sub_140522800(v2, v3, a2);
    if (v4 == NULL) {
        if (v2 != a1->f0x298_32) {
            v5 = v2;
        } else {
            v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v3 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5));
            v7 = a1->f0x29c_32;
            v8 = (void *)a1->f0x2a0_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v9 = ((char *)(v8)) + 40;
                v10 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
                v11 = 0;
                for (;;) {
                    v12 = ((char *)(v3)) + v11;
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        v13 = ((char *)(v9)) + v11;
                        *(uint128_u *)v12 = *(uint128_u *)(((char *)(v13)) - 40);
                        v14 = ((char *)(v12)) + 16;
                        *(uint128_u *)v14 = 0;
                        v15 = ((char *)(v13)) - 24;
                        v16 = *(uint32_u *)v15;
                        v17 = ((char *)(v13)) - 20;
                        v18 = *(uint32_u *)v17;
                        if (__builtin_expect(!!(v18 == 0 || v16 != 0), 1)) {
                            *(uint32_u *)v14 = v16;
                            *(uint32_u *)(((char *)(v12)) + 20) = v18;
                            *(uint32_u *)v17 = 0;
                        } else {
                            local_70 = (uint64_t)v8;
                            local_60 = v18;
                            v19 = ((char *)(v12)) + 24;
                            *(uint64_u *)v19 = 0;
                            local_68 = (uint64_t)v9;
                            local_78 = v10;
                            *(uint32_u *)v14 = 0;
                            v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
                            *(ptr_u *)v19 = v20;
                            if (v20 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v14 = v18;
                            memcpy(v20, ((void *)(*(uint64_u *)(((char *)(v13)) - 16))), (uint64_t)*(uint32_u *)v17 << 3);
                            v21 = *(uint64_u *)v19;
                            *(uint64_u *)v14 = *(uint64_u *)v15;
                            *(uint64_u *)v15 = 0;
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                        }
                        v22 = ((char *)(v12)) + 24;
                        *(uint64_u *)v22 = 0;
                        v23 = ((char *)(v13)) - 16;
                        *(uint64_u *)v23 = 0;
                        *(uint64_u *)v22 = *(uint64_u *)v23;
                        *(uint32_u *)v15 = 0;
                        v24 = ((char *)(v12)) + 32;
                        *(uint128_u *)v24 = 0;
                        v25 = ((char *)(v13)) - 8;
                        v26 = *(uint32_u *)v25;
                        v27 = ((char *)(v13)) - 4;
                        v28 = *(uint32_u *)v27;
                        if (__builtin_expect(!!(v28 == 0 || v26 != 0), 0)) {
                            *(uint32_u *)v24 = v26;
                            *(uint32_u *)(((char *)(v12)) + 36) = v28;
                            *(uint32_u *)v27 = 0;
                        } else {
                            local_70 = (uint64_t)v8;
                            local_60 = v28;
                            v29 = ((char *)(v12)) + 40;
                            *(uint64_u *)v29 = 0;
                            local_68 = (uint64_t)v9;
                            local_78 = v10;
                            *(uint32_u *)v24 = 0;
                            v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 3);
                            *(ptr_u *)v29 = v30;
                            if (v30 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v24 = v28;
                            memcpy(v30, ((void *)(*(uint64_u *)v13)), (uint64_t)*(uint32_u *)v27 << 3);
                            v31 = *(uint64_u *)v29;
                            *(uint64_u *)v24 = *(uint64_u *)v25;
                            *(uint64_u *)v25 = 0;
                            if (v31 != 0) {
                                sub_144d9c130(v31);
                            }
                        }
                        v32 = ((char *)(v12)) + 40;
                        *(uint64_u *)v32 = *(uint64_u *)v13;
                        *(uint64_u *)v32 = 0;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v25 = 0;
                    }
                    v11 = v11 + 48;
                    if (v10 == v11) break;
                }
                v33 = 0;
                for (;;) {
                    v34 = ((char *)(v8)) + v33;
                    *(uint32_u *)(((char *)(v34)) + 36) = 0;
                    v35 = ((char *)(v34)) + 40;
                    v36 = *(uint64_u *)v35;
                    if (v36 != 0) {
                        local_70 = (uint64_t)v8;
                        local_78 = v10;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 0);
                    }
                    *(uint32_u *)(((char *)(v34)) + 32) = 0;
                    *(uint64_u *)v35 = 0;
                    *(uint32_u *)(((char *)(v34)) + 20) = 0;
                    v37 = ((char *)(v34)) + 24;
                    v38 = *(uint64_u *)v37;
                    if (v38 != 0) {
                        local_70 = (uint64_t)v8;
                        local_78 = v10;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 0);
                    }
                    *(uint32_u *)(((char *)(v34)) + 16) = 0;
                    *(uint64_u *)v37 = 0;
                    v33 = v33 + 48;
                    if (v10 == v33) break;
                }
                v8 = (void *)a1->f0x2a0_64;
            }
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a1->f0x2a0_64 = (uint64_t)v3;
            a1->f0x298_32 = v6;
            v5 = a1->f0x29c_32;
        }
        a1->f0x29c_32 = v5 + 1;
        if (v3 != NULL) {
            v39 = ((char *)(v3)) + (uint64_t)(uint32_t)v5 * 48;
            *(uint32_u *)v39 = a2;
            *(uint32_u *)(((char *)(v39)) + 4) = a3;
            *(uint32_u *)(((char *)(v39)) + 8) = a4;
            *(uint32_u *)(((char *)(v39)) + 12) = v1;
            *(v256_u *)(((char *)(v39)) + 16) = v256(0, 0, 0, 0);
        }
    } else {
        if (a4 != 0) {
            if (__builtin_expect(!!(v4->f0x8_32 == 0), 0)) {
                v4->f0x8_32 = a4;
                return;
            }
        }
        if (v1 != 0) {
            if (v4->f0xc_32 == 0) {
                v4->f0xc_32 = v1;
            }
        }
    }
    return;
}

void sub_140e30270(struct s_140e30270_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v28, *v29;
    uint32_t v2, v20, v21, v25, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 24;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 400;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = *(uint32_u *)v19;
            v28 = ((char *)(v19)) + 8;
            v29 = ((char *)(v23)) + v26 * 24;
            *(uint32_u *)(((char *)(v29)) + 16) = v27;
            ((void (*)(FD_ANYARGS))sub_14296ab20)(((char *)(v29)) + 24, v28, (uint8_t)v27);
            *(uint8_t *)v17 = 128;
            sub_144d9c180(((struct s_140003c80_0 *)(v28)));
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 400;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140e30420(struct s_140e30420_0 *a1, uint64_t a2, struct s_140e30420_2 *a3)
{
    uint128_t v1, v3;
    uint64_t v2, v11, v12, v19, v27, v32, v36, v40, v43, v47, v48;
    uint32_t v4, v18, v22, v23, v26, v29, v30, v34, v37;
    uint16_t v5, v45;
    struct s_140e30420_33 *v6;
    void *v7, *v15, *v21, *v24, *v31, *v35, *v38, *v49;
    struct s_140e30420_34 *v8;
    struct s_140e30420_35 *v9;
    int32_t v10, v39, v42;
    struct s_140e30420_36 *v13;
    struct s_14300cfb0_0 *v14;
    struct s_140e30420_38 *v16;
    uint8_t v17;
    struct s_140e30420_42 *v20;
    struct s_140e30420_39 *v25;
    struct s_140e30420_44 *v28;
    struct s_140e30420_37 *v33;
    int64_t v41;
    struct s_140e30420_40 *v44;
    struct s_1400bf7d0_0 *v46;
    uint8_t local_4108[64];
    uint32_t local_40c4;
    uint8_t local_40c0[72];
    uint128_t local_4078;
    uint8_t local_4068[16];
    uint8_t local_4058[16384];

    __chkstk();
    v1 = a3->f0x1c_32;
    v2 = a1->f0xc0_64;
    *(uint64_u *)&local_4108[56] = a2;
    ((void (*)(FD_ANYARGS))sub_1406509d0)(__noarg, v1, v2,   &v3);
    local_40c4 = 0xffffffff;
    a1->f0x0_8 = a1->f0x0_8 | 2;
    if (a3->f0xc8_16 != 0) {
        if ((uint8_t)sub_140b9f010(((struct s_140b9f0b0_0 *)(a3)), a1, &local_40c4) != 0) {
            v4 = *(uint32_u *)(*(uint64_u *)&local_4108[56] + 0x8b00);
            if (v4 <= 63) {
                v5 = a3->f0xc8_16;
                if (v5 <= 8) {
                    v6 = ((struct s_140e30420_33 *)(*(ptr_u *)&local_4108[56]));
                    v7 = ((char *)((void *)v6)) + (uint64_t)v4 * 556;
                    *(uint32_u *)(((char *)(v7)) + 548) = v3;
                    *(uint32_u *)(((char *)(v7)) + 544) = v5;
                    v6->f0x8b04_f32 = as_f32((uint32_t)v3) + v6->f0x8b04_f32;
                    v6->f0x8b00_32 = v4 + 1;
                }
            }
        }
    }
    v8 = ((struct s_140e30420_34 *)(*(ptr_u *)&local_4108[56]));
    if (v8->f0x8b00_32 == 0) {
        return;
    }
    v9 = (struct s_140e30420_35 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    local_4078 = *(uint128_t *)(((char *)((void *)v9)) + 112);
    sub_144dc3790(&local_4078, local_4068);
    v8->f0x8b08_8 = 0;
    v10 = (uint32_t)sub_144f8d270(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_4068, 10.0f, local_4058, 1024, 0);
    if (v10 < 1) {
        return;
    }
    *(ptr_u *)&local_40c0[8] = a3;
    *(ptr_u *)&local_40c0[24] = v9;
    *(uint64_u *)&local_40c0[64] = (uint32_t)v10;
    *(ptr_u *)&local_40c0[16] = ((char *)((void *)v8)) + 4;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(*(uint64_u *)(local_4108 + (v11 << 4) + 176) - 32) & 0xfffffffffffffff0;
        if ((uint64_t)v9 == v12) goto continue_b15;
        v13 = (struct s_140e30420_36 *)sub_144f3f020(*(uint32_u *)(v12 + 156));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = (struct s_14300cfb0_0 *)v13->f0x30_64;
            v15 = (void *)v13->f0x40_64;
            v16 = (struct s_140e30420_38 *)sub_140081ac0(v14, v15, 0xe4b1cf68);
            if ((v16->f0x34_8 & 0x10) == 0) {
                *(uint64_u *)&local_4108[48] = 0;
                v17 = 0;
            } else {
                v18 = v16->f0x8_32;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v20 == NULL), 1)) {
                        *(uint64_u *)&local_4108[48] = 0;
                        v17 = 0;
                    } else {
                        v21 = (void *)v20->f0x28_64;
                        *(uint64_u *)&local_4108[48] = 0;
                        v22 = *(uint32_u *)(((char *)(v21)) + (v19 << 2));
                        if (__builtin_expect(!!(((v22 >> 17) & 0x3ff) != v18 >> 22 || (v23 = v20->f0x30_32, (v22 & v23) != v23)), 1)) {
                            v17 = 0;
                        } else {
                            v24 = (void *)v20->f0x0_64;
                            if (v24 == NULL) {
                                v17 = 0;
                            } else {
                                *(uint64_u *)&local_4108[48] = *(uint64_u *)(*(uint64_u *)(((char *)(v24)) + (uint32_t)v19 * v20->f0x8_32 + 32) + 96);
                                v17 = 1;
                            }
                        }
                    }
                } else {
                    *(uint64_u *)&local_4108[48] = 0;
                    v17 = 0;
                }
            }
            v25 = (struct s_140e30420_39 *)sub_140081ac0(v14, v15, 0xc9843c43);
            if ((v25->f0x34_8 & 0x10) != 0) {
                v26 = v25->f0x8_32;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 != 0x1ffff) {
                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) == v30) {
                                v31 = (void *)v28->f0x0_64;
                                if (v31 != NULL) {
                                    v17 = 1;
                                    v32 = *(uint64_u *)(*(uint64_u *)(((char *)(v31)) + (uint32_t)v27 * v28->f0x8_32 + 32) + 96);
                                    goto L_b14;
                                }
                            }
                        }
                    }
                }
            }
            if (v17 != 0) {
                v32 = 0;
                goto L_b14;
            }
        } else {
            *(uint64_u *)&local_4108[48] = 0;
            v17 = 0;
        }
        v33 = (struct s_140e30420_37 *)sub_144fbf8e0(v9->f0x9c_32);
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v17 = (uint32_t)sub_140e30920(v33->f0x1c_32, ((void *)(v33->f0x20_64)), local_40c0) != 0;
            v32 = 0;
        }
    L_b14:
        v34 = v8->f0x8b00_32;
        if (((v34 != 0) & v17) != 1) goto continue_b15;
        v35 = *(ptr_u *)&local_40c0[16];
        *(uint64_u *)&local_40c0[56] = a3->f0xc0_64;
        v36 = 0;
        v37 = v34;
        for (;;) {
            v38 = ((char *)((void *)v8)) + v36 * 556;
            v39 = *(uint32_u *)(((char *)(v38)) + 544);
            if (v39 >= 1) {
                v40 = a3->f0xc0_64;
                *(ptr_u *)&local_40c0[32] = v35;
                *(ptr_u *)&local_40c0[40] = v38;
                *(uint64_u *)&local_40c0[48] = v40;
                v41 = 0;
                v42 = v39;
                do {
                    if ((uint32_t)sub_140e308d0(((void *)(*(uint64_u *)&local_40c0[56])), (uint32_t)v41) == 0) goto continue_b35;
                    v43 = sub_140e308d0(((void *)(*(uint64_u *)&local_40c0[48])), (uint32_t)v41);
                    v44 = (struct s_140e30420_40 *)sub_140e308e0((uint32_t)v43);
                    if (v44 == NULL) goto continue_b35;
                    v45 = v44->f0x18_16;
                    if (v45 == 0) goto continue_b35;
                    v46 = (struct s_1400bf7d0_0 *)v44->f0x10_64;
                    v47 = 0;
                    do {
                        sub_1400bf7d0(v46, local_40c0);
                        v48 = *(uint64_u *)local_40c0;
                        if (__builtin_expect(!!(*(uint64_u *)&local_4108[48] == v48 || v32 == v48), 0)) {
                            v49 = ((char *)(v35)) + (v47 << 2);
                            *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                            *(uint8_t *)(*(uint64_u *)&local_4108[56] + 0x8b08) = 1;
                        }
                        v47 = v47 + 1;
                        v46 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v46)) + 72));
                    } while (v45 != v47);
                    v42 = *(uint32_u *)(*(uint64_u *)&local_40c0[40] + 544);
                continue_b35:
                    v8 = ((struct s_140e30420_34 *)(*(ptr_u *)&local_4108[56]));
                    v41 = v41 + 1;
                    v35 = ((char *)(v35)) + 68;
                } while (v41 < v42);
                v37 = v8->f0x8b00_32;
                v35 = *(ptr_u *)&local_40c0[32];
                a3 = ((struct s_140e20a20_32 *)(*(ptr_u *)&local_40c0[8]));
            }
            v36 = v36 + 1;
            v35 = ((char *)(v35)) + 556;
            if (v36 >= v37) {
                v9 = ((struct s_140001440_32 *)(*(ptr_u *)&local_40c0[24]));
                break;
            }
        }
    continue_b15:
        v11 = v11 + 1;
    } while (v11 != *(uint64_u *)&local_40c0[64]);
    return;
}

int32_t sub_140e308d0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2 << 3)) + 4);
}

void *sub_140e308e0(uint32_t a1)
{
    struct s_140e308e0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct s_140001550_32 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 1, a1);
    if (v2 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1->f0x58_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v3;
}

int32_t sub_140e30920(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v5;
    struct s_140e30920_32 *v4;
    uint32_t local_3c;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((struct s_140e30920_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if ((uint8_t)sub_140e309d0(((struct class_146400770 *)(v4))) == 0) goto continue_b3;
            if ((uint8_t)sub_1455b7b10(((struct s_14030b770_1 *)(v4->f0x18_64))) == 0) goto continue_b3;
            v5 = v4->f0xe0_64;
            if (v5 == 0) goto continue_b3;
            local_3c = 0x3fffff;
            sub_1400bf810(v5, &local_3c, 0);
            v6 = local_3c & 0x3fffff;
            v7 = v1 + 1;
            *(uint32_u *)(((char *)(a3)) + ((uint64_t)v1 << 2)) = v6 != 0x3fffff ? v6 : 0xffffffff;
            if (__builtin_expect(!!(v7 >= 3), 1)) {
                v1 = v7;
                break;
            }
            v1 = v7;
        continue_b3:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}

int8_t sub_140e309d0(struct s_140e309d0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 72;
        v2 = sub_140369730(((struct s_1401807d0_0 *)(v1)));
        v3 = sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 56)));
        v4 = (uint8_t)v3 ^ 1;
        if ((uint8_t)v3 == 0 && (uint8_t)v2 != 0) {
            v5 = sub_1419e4dd0(((struct s_1401807d0_0 *)(v1)));
            v4 = (uint8_t)v5 ^ 1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_140e30a20(struct class_1463fc300 *a1)
{
    struct s_140e30a20_32 *v1;
    struct s_140e30a20_33 *v2;
    struct s_1412f1610_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e30a20_32 *)a1->f0x10_64;
    a1->f0xac4_32 = 0;
    a1->f0x508_32 = a1->f0xd8_32;
    v2 = (struct s_140e30a20_33 *)sub_144ef6280(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x11_8 = v2->f0x11_8 & 0xdf;
    }
    if (__builtin_expect(!!(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0), 0)) {
        if ((*(uint8_t *)(((char *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))) + 113) & 0x20) != 0) {
            a1->f0xb48_64 = 0;
            v3 = (struct s_1412f1610_0 *)sub_144e63d10(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1412f1610(v3, 0xb2e4e78);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140e30ac0(struct class_1463fc300 *a1)
{
    struct s_140e30ac0_32 *v1;
    uint64_t v2, v4, v6, v7, v8, v9;
    struct class_1465b26a0 *v3, *v10;
    void *v5;
    struct s_140e30ac0_35 *v11;
    uint8_t local_b8[104];
    uint128_t local_48;

    v1 = (struct s_140e30ac0_32 *)a1->f0x10_64;
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_b8)), v1);
    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 64, ((struct s_1404f8150_0 *)(local_b8)));
    sub_140e20780(a1);
    sub_140e30ca0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = sub_144fa1860(v1->f0x9c_32) + 3655;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    v3 = (struct class_1465b26a0 *)a1->f0x750_64;
    v4 = (uint64_t)&local_b8[15] & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = a1;
    }
    v5 = ((char *)((void *)v3)) + 528;
    *(ptr_u *)&local_b8[80] = (void *)sub_1433c9210;
    *(ptr_u *)&local_b8[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b8[96] = (void *)sub_140004380;
    if (!((void *)v5 == local_b8)) {
        v7 = v3->f0x270_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            ((fn_t)v7)(v5);
            v8 = *(uint64_u *)&local_b8[88];
        if (__builtin_expect(!!(v7 != 0), 0)) {
                ((fn_t)v8)(v5, v4);
            }
        } else {
            v8 = (uint64_t)sub_1401167b0;
            ((fn_t)v8)(v5, v4);
        }
        v3->f0x260_64 = *(uint64_u *)&local_b8[80];
        v3->f0x268_64 = v8;
        v9 = *(uint64_u *)&local_b8[96];
        v3->f0x270_64 = v9;
        if (v9 != 0) {
            ((fn_t)v9)(v4);
        }
    } else {
        v6 = (uint64_t)sub_140004380;
        ((fn_t)v6)(v4);
    }
    a1->f0xb75_8 = a1->f0xb75_8 | 2;
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1488)));
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0), 1)) {
        sub_140e30ce0(a1);
        return;
    }
    v10 = (struct class_1465b26a0 *)a1->f0x750_64;
    if ((uint8_t)sub_140e2a830(v10, 0) == 0) {
        sub_140e30ce0(a1);
        return;
    }
    v11 = (struct s_140e30ac0_35 *)sub_140e23880(v10->f0x90_32, v10->f0x94_32);
    if (v11 == NULL || v11->f0x30_8 != 2) {
        if ((uint8_t)sub_140e2a890(((struct class_1465b26a0 *)(a1->f0x750_64))) != 0) {
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            if ((uint8_t)sub_140e354b0(((struct class_1465b26a0 *)(a1->f0x750_64)), local_b8) != 0) {
                local_48 = *(uint128_t *)&local_b8[48];
                sub_140e356d0(v1, &local_48);
            }
        }
    }
    sub_140e30ce0(a1);
    return;
}

void sub_140e30ca0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x17f9b0e3a); return;
}

void sub_140e30ce0(struct class_1463fc300 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140e30ce0_33 *v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    if ((uint8_t)sub_140e278a0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_1433c3a70(a1);
    if (sub_1433c3ab0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    local_2c = v2;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_1433c3b10;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_140e30da0(struct class_1463fc300 *a1)
{
    uint32_t v1, v4, v8;
    struct s_140e30da0_33 *v2;
    struct s_140e30da0_34 *v3;
    void *v5, *v6, *v9, *v12;
    struct s_140e30da0_35 *v7;
    uint64_t v10, v11;
    struct s_140e30da0_36 *v13;
    struct class_14647d5e0 *v14;
    struct class_14647d560 *v15;
    struct class_14647d560 *v16;
    struct s_140e30da0_37 *v17;
    struct s_140e30da0_38 *v18;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_140e30da0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140e30da0_34 *)v2->f0x6e70_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x18_64;
    v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
    do {
        v7 = ((struct s_140e30da0_35 *)(*(ptr_u *)v5));
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b11;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v9)) + v11);
                if (v12 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x74593e97)   == 0) goto continue_b10;
                v13 = (struct s_140e30da0_36 *)sub_144f97130(48);
                if (v13 != NULL) {
                    sub_140805b00(v13);
                }
                v13->f0x1c_32 = 0xadd23fff;
                v13->f0xc_8 = 1;
                v14 = (struct class_14647d5e0 *)sub_144f97130(64);
                if (v14 != NULL) {
                    ((struct class_14647d5e0 *)(v14))->ctor();
                }
                v13->f0x28_64 = (uint64_t)v14;
                v13->f0x0_32 = 0;
                v14->f0x8_8 = 0;
                v15 = (struct class_14647d560 *)sub_144f97130(16);
                if (v15 != NULL) {
                    v15->vt = ((struct class_14647d560_vtbl *)((void *)&g_14647d560));
                    v15->f0x8_16 = 1;
                }
                v14->f0x28_64 = (uint64_t)v15;
                v16 = (struct class_14647d560 *)sub_144f97130(16);
                if (v16 != NULL) {
                    v16->vt = ((struct class_14647d560_vtbl *)((void *)&g_14647d560));
                    v16->f0x8_16 = 257;
                }
                v14->f0x20_64 = (uint64_t)v16;
                v14->f0xc_64 = 0xe0c02e41e0c02e41;
                v17 = (struct s_140e30da0_37 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
                if (v17 != NULL && (v17->f0x34_8 & 1) != 0) {
                    v14->f0x3c_8 = 0;
                }
                v14->f0x31_8 = 1;
                v14->f0x38_32 = (uint32_t)sub_1406151a0(a1);
                sub_1403c7d20(v12, v13, 2, 0);
                a1->f0xb78_8 = a1->f0xb78_8 | 8;
                a1->f0xb50_32 = *(uint32_u *)&g_14abbef40;
                v18 = (struct s_140e30da0_38 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v18 != NULL) {
                    v18->f0x14_8 = v18->f0x14_8 | 8;
                }
                sub_142019c90(((struct s_140321750_0 *)(a1)));
                a1->f0xb78_8 = a1->f0xb78_8 & 0xfb;
                return;
            continue_b10:
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b11:
            v7 = (struct s_140e30da0_35 *)v7->f0x28_64;
        } while (v7 != NULL);
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    return;
}

void sub_140e30f80(struct s_140e30f80_0 *a1)
{
    struct s_140e30f80_32 *v1;
    struct s_140e30f80_33 *v2;
    uint32_t v3, v5, v8, v10, v12, v13, v16, v19;
    void *v4, *v14, *v18;
    uint64_t v6, v7, v17, v20;
    struct s_140e30f80_35 *v9;
    struct s_140e30f80_36 *v11;
    struct s_140e30f80_34 *v15;
    uint8_t local_59[1];
    uint8_t local_58[16];

    v1 = (struct s_140e30f80_32 *)a1->f0x98_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    v2 = (struct s_140e30f80_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        sub_140e31190(v2->f0x1c_32, ((void *)(v2->f0x20_64)), ((struct s_140003fc0_0 *)(local_58)));
        v5 = *(uint32_u *)&local_58[4];
        v4 = *(ptr_u *)&local_58[8];
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = (struct s_140e30f80_35 *)sub_141583e90(v2->f0x1c_32, ((void *)(v2->f0x20_64)), v8);
                if (v9 == NULL) goto continue_b16;
                v10 = v9->f0xc0_32;
                if (v10 == 0x1ffff) goto continue_b16;
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) goto continue_b16;
                if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b16;
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    sub_140e38800(a1->f0x90_32, a1->f0x94_32, ((struct s_1400016d0_33 *)(((char *)(v14)) + v12 * v11->f0x8_32)), v8, ((uint64_t)(local_59)));
                }
            continue_b16:
                v7 = v7 + 4;
            } while (v6 != v7);
            v3 = v5;
        } else {
            v3 = 0;
        }
    }
    v15 = (struct s_140e30f80_34 *)sub_140e25c70(a1->f0x30_16);
    if (__builtin_expect(!!(v15 != NULL && (v15->f0x35_8 & 8) != 0), 0)) {
        sub_140caa0b0(a1, ((uint64_t)(local_59)));
        v16 = v15->f0x90_32;
        if (v16 != 0) {
            v17 = v3;
            if (v3 != *(uint32_u *)local_58) {
                v18 = v4;
            } else {
                v19 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                if (v3 != 0) {
                    memcpy(v18, v4, v17 << 2);
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                *(ptr_u *)&local_58[8] = v18;
                *(uint32_u *)local_58 = v19;
            }
            *(uint32_u *)&local_58[4] = v3 + 1;
            *(uint32_u *)(((char *)(v18)) + (v17 << 2)) = v16;
            v3 = *(uint32_u *)&local_58[4];
        }
    }
    if (v3 != 0) {
        sub_140e3ad40(a1, ((struct s_1400095e0_32 *)(local_58)));
    }
    v20 = *(uint64_u *)&local_58[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_140e31190(uint32_t a1, void *a2, struct s_140e31190_2 *a3)
{
    uint64_t v1, v2, v6, v10;
    struct s_140e31190_33 *v3;
    uint32_t v4, v5, v8, v9;
    void *v7;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140e31190_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 16)));
        if ((v3->f0x15_8 & 0x10) == 0) goto continue_b9;
        v4 = v3->f0x0_32;
        v5 = a3->f0x4_32;
        if (v5 != a3->f0x0_32) {
            v6 = v5;
            v7 = (void *)a3->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            v9 = a3->f0x4_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v7, ((void *)(a3->f0x8_64)), (uint64_t)v9 << 2);
            }
            v10 = a3->f0x8_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v8;
            v6 = a3->f0x4_32;
        }
        a3->f0x4_32 = v6 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = v4;
    continue_b9:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int8_t sub_140e31270(struct class_1463fc300 *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    struct s_140e31270_32 *v2;
    struct s_1433c9900_0 *v3;
    uint64_t v4, v10;
    uint8_t v5;
    uint32_t v6, v7, v13, v40;
    struct s_140e31270_33 *v8;
    uint16_t v9;
    float v11, v16, v18, v19, v20, v21, v22, v24, v26, v27, v29, v31, v32, v33, v35;
    struct s_140e31270_34 *v12;
    struct s_140e31270_35 *v14;
    uint128_t v15, v23, v25, v28, v30, v34, v36;
    bool v17;
    struct s_140e31270_36 *v37;
    struct class_1465b26a0 *v38, *v39;
    struct s_140e31270_38 *v41;
    uint32_t local_bc;

    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140e31270_32 *)sub_140fb2080(v1);
        if (v2 != NULL) {
            if (v2 != v1) {
                if ((uint8_t)sub_140d56bf0(v2->f0x70_32) != 0) {
                    return 0;
                }
            }
            v3 = (struct s_1433c9900_0 *)a1->f0x7d0_64;
            if ((uint8_t)sub_1433c9900(v3, 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1433cb050)(a1, 8);
                v3 = (struct s_1433c9900_0 *)a1->f0x7d0_64;
            }
            if (((uint8_t)sub_1433c9900(v3, 8) & a2) != 1) {
                return 0;
            }
            v4 = sub_140e21820(a1, 8);
            v5 = 1;
            if ((uint8_t)v4 == 0) {
                return 0;
            }
            return v5;
        }
    }
    v6 = a1->f0x6a0_32;
    if (__builtin_expect(!!((v6 >> 16) & 1), 0)) {
        if ((uint8_t)sub_14118c720(((struct s_140321750_0 *)(a1))) != 0) {
            return 0;
        }
        v7 = a1->f0x6a0_32;
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!((v7 >> 17) & 1), 0)) {
        if ((uint8_t)sub_140e321f0(((struct s_140321750_0 *)(a1))) != 0) {
            return 0;
        }
        v7 = a1->f0x6a0_32;
    }
    if (__builtin_expect(!!(((uint8_t)v7 & 0x12) != 0), 0)) {
        return 0;
    }
    v8 = (struct s_140e31270_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v8 != NULL) {
        v9 = v8->f0x34_32;
        if (__builtin_expect(!!((v9 >> 8) & 1), 0)) {
            if (a2 == 0) {
                return 0;
            }
            v10 = 18;
            sub_140e282f0(a1, v10);
            return 1;
        }
        if ((v9 >> 10) & 1) {
            if (a2 == 0) {
                return 0;
            }
            v10 = 17;
            sub_140e282f0(a1, v10);
            return 1;
        }
    }
    if ((int8_t)a1->f0x6a0_8 >= 0) {
        v11 = a1->f0xae0_f32;
        if (v11 != 3.4028235e38f) {
            v12 = (struct s_140e31270_34 *)a1->f0x4c8_64;
            if (v12 != NULL) {
                v13 = a1->f0x5b0_32;
                if (v13 < v12->f0x10_16) {
                    v14 = ((struct s_1400715f0_33 *)(*(ptr_u *)(v12->f0x8_64 + ((uint64_t)v13 << 3))));
                    if (v14 != NULL && (v14->f0xa_8 & 0x10) != 0) goto L_b19;
                }
            }
            ((uint128_t (*)(FD_ANYARGS))sub_140e32370)(a1,   &v15);
            v16 = a1->f0xaf4_f32;
            v17 = f32_unordered(v16, 3.4028235e38f);
            if (f32_lessgreater(v16, 3.4028235e38f) || v17) {
                v18 = v16;
            } else {
                a1->f0xaf4_32 = v15;
                v18 = as_f32((uint32_t)v15);
            }
            v19 = a1->f0xae0_f32;
            v20 = *(float_u *)&g_149dc5c64 * 0.017453292f;
            v21 = as_f32((uint32_t)v15) - v19;
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v23 = fmodf(v22 + v21, 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)) > v20) {
                v26 = v18 - v19;
                v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v28 = fmodf(v27 + v26, 6.2831855f);
                v29 = as_f32((uint32_t)v28) - v27;
                v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
                v31 = f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30));
                if (v31 > v20) {
                    v32 = as_f32((uint32_t)v15) - v18;
                    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v34 = fmodf(v33 + v32, 6.2831855f);
                    v35 = as_f32((uint32_t)v34) - v33;
                    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
                    if (v31 > f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36))) {
                        return 0;
                    }
                }
            }
        }
    }
L_b19:
    v37 = (struct s_140e31270_36 *)a1->f0x10_64;
    if (a2 == 0) {
        v38 = (struct class_1465b26a0 *)a1->f0x750_64;
        if (v38 != NULL) {
            if ((uint8_t)sub_140e2c220(((struct s_14036b000_0 *)(v38))) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140e2b530(a1) == 0) {
        if (((a2 ^ 1) | (uint8_t)a3) != 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v37->f0x20_64 + 612)) != 0) {
            v39 = (struct class_1465b26a0 *)a1->f0x750_64;
            if (v39 != NULL && v39->f0x2b4_32 != 0) {
                sub_140e2af70(v39, &local_bc);
                v40 = local_bc;
                if ((uint8_t)sub_140e2a830(v39, v40) != 0) {
                    if ((uint8_t)sub_140e2ee00(v37, 1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v40 != 0xc4ee147f)) == 0) {
                        return 0;
                    }
                }
            }
        }
        if (((a2 ^ 1) | (~(uint8_t)sub_140e2a840(a1) & (uint8_t)a3)) != 0) {
            return 0;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    if (a1->f0x68_32 != 0) {
        v41 = (struct s_140e31270_38 *)a1->f0x20_64;
        if (v41 != NULL && (v41->f0xd0_32 & 0x7ff) == 1) {
            sub_140e28390(((struct class_1466cb1e0 *)(v41)), 1.0f, 13);
        }
    }
    v10 = 15;
    sub_140e282f0(a1, v10);
    return 1;
}

void sub_140e316e0(struct s_140e316e0_0 *a1, struct s_140e316e0_1 *a2)
{
    uint32_t v1, v4, v6, v77, v78, v80, v86, v87, v90, v91, v94, v95, v99, v100;
    uint8_t v2;
    void *v3, *v5, *v92;
    struct s_140e316e0_32 *v7;
    struct s_140e2a890_0 *v8;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v83, v84, v85, v88, v93, v102, v103, v104, v105;
    struct s_140e316e0_33 *v13;
    int64_t v14, v47, v52, v89, v96, v101;
    struct s_140e316e0_34 *v79;
    struct s_140e316e0_36 *v81;
    struct s_140669080_0 *v82;
    struct s_1403eeae0_0 *v97;
    struct s_140e316e0_35 *v98;
    uint8_t local_268[16];
    uint8_t local_258[280];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = a1->f0x6a0_32;
    if (__builtin_expect(!!((v1 >> 17) & 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140e321f0(a1) != 0), 1)) {
            v2 = 1;
            v3 = ((char *)((void *)a1)) + 1872;
            goto L_b5;
        }
        v4 = a1->f0x6a0_32;
    } else {
        v4 = v1;
    }
    if ((v4 >> 16) & 1) {
        v2 = (uint8_t)sub_14118c720(a1);
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(v2 == 0 && a1->f0x750_64 == 0), 1)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1872;
L_b5:
    v5 = ((char *)((void *)a1)) + 592;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0), 0)) {
        return;
    }
    if ((~v2 & ((a1->f0xd0_32 & 0x1fc0000) != 0x400000)) != 0) {
        return;
    }
    v6 = a2->f0x7e0_32;
    if (v6 != 0 && v6 != 3) {
        return;
    }
    v7 = (struct s_140e316e0_32 *)a1->f0x10_64;
    v8 = (struct s_140e2a890_0 *)a1->f0x750_64;
    if (v8 != NULL) {
        if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v8)) + 664))) != 0) {
            if ((uint8_t)sub_140e2a890(v8) == 0) {
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else {
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_258 = 0x3f800000;
                *(uint32_u *)&local_258[20] = 0x3f800000;
                *(uint32_u *)&local_258[40] = 0x3f800000;
                v13 = ((struct s_140e316e0_33 *)(*(ptr_u *)v3));
                if ((uint8_t)sub_140e320a0(v13->f0x90_32, v13->f0x94_32, local_258) == 0) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else {
                    v14 = *(uint64_u *)(*(uint64_u *)v3 + 144);
                    sub_140073530(((struct class_14670d520 *)(local_268)), v14, v14 >> 32);
                    sub_1406dd980(((struct class_14670d520 *)(local_268)), ((struct s_140006c10_32 *)(local_e8)));
                    v15 = *(uint128_t *)local_e8;
                    v16 = *(uint32_u *)&local_e8[12];
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = *(uint128_t *)&local_e8[16];
                    v19 = *(uint128_t *)&local_e8[32];
                    v20 = v_fadd32x4(v15, v15);
                    v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                    v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
                    v26 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
                    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v28 = *(uint32_u *)&local_258[56];
                    v29 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                    v30 = *(uint32_u *)&local_258[40];
                    v31 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                    v32 = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                    v33 = *(uint32_u *)&local_258[8];
                    v34 = *(uint32_u *)&local_258[24];
                    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v36 = *(uint32_u *)local_258;
                    v37 = *(uint32_u *)&local_258[4];
                    v38 = *(uint32_u *)&local_258[16];
                    v39 = *(uint32_u *)&local_258[20];
                    v40 = *(uint32_u *)&local_258[32];
                    v41 = *(uint32_u *)&local_258[36];
                    v42 = *(uint32_u *)&local_258[48];
                    v43 = *(uint32_u *)&local_258[52];
                    v9 = v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31)));
                    v10 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
                    v11 = v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
                    v12 = v_fmuladd32x4(v29, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v18))));
                }
            }
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0x3f800000)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0x3f80000000000000)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, u128(0x3f800000, 0x0))) & 7) == 0), 0)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
                    return;
                }
            }
            v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
            v46 = v_fround_rtz32x4(v_fmul32x4(v45, v12));
            v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v48 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48), u128(0x80000000bf800000, 0x8000000080000000));
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v45));
            v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v55 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
            v57 = v_fadd32x4(v56, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
            v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v56), v57, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v53);
            goto L_b17;
        }
    }
    local_118 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_118, local_258);
    v9 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    v10 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    v11 = *(uint128_t *)(((char *)((void *)v7)) + 96);
    v60 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 6), v_shuffle32x4(v60, v60, 1, 2, 4, 5));
    v57 = v_fadd32x4(v61, v_shuffle32x4(v60, v60, 0, 1, 6, 4));
    v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v60, v61), v57, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = *(uint128_t *)local_258;
L_b17:
    v62 = rsqrtps(v58);
    v63 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
    v65 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v66 = v_fadd32x4(v65, v64);
    v67 = v_fsub32x4(v65, v64);
    v68 = v_shuffle32x4(v66, v67, 4, 1, 2, 3);
    v69 = v_shuffle32x4(v66, v67, 0, 5, 2, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v59, 0)) & 7) == 0) {
        return;
    }
    v70 = (uint32_t)v9;
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v73 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    *(uint64_u *)local_258 = 0;
    v74 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62));
    v75 = (uint32_t)v74;
    v76 = v_fcmp_olt32x4(v71, v73) & v_fcmp_olt32x4(v72, v73);
    sub_145071840(((struct s_1400ff690_0 *)(&local_258[16])));
    *(v256_u *)&local_258[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[220] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[256] = 0;
    *(uint64_u *)&local_258[272] = 0x17bef;
    sub_140e32140(a1->f0xb68_32, local_268, v7);
    local_f8 = 0;
    sub_1403eadd0(((struct s_1403eadd0_0 *)(local_258)), v7, ((struct s_1401013c0_1 *)(v5)), local_268, ((uint64_t)(&local_f8)));
    *(uint64_u *)&local_258[80] = v59;
    v77 = a1->f0xb68_32;
    if (__builtin_expect(!!(v77 > 19), 1)) {
        v78 = *(uint32_u *)&local_258[276] | 0x4000;
    } else {
        v79 = (struct s_140e316e0_34 *)sub_144f1ffe0(v7, v77);
        if ((~v7->f0xa4_32 & 0x7ffe) != 0) {
            v80 = v7->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v80, v80 >> 16) != 0) {
                v81 = (struct s_140e316e0_36 *)v79->f0xb8_64;
                if (v81 != NULL && v81->f0x28_8 == 1) {
                    v82 = (struct s_140669080_0 *)sub_144f200a0(a1->f0x278_32);
                    if (v82 != NULL) {
                        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v7, 0, 0)))) != 4) {
                            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v82, 0, 0)))) == 4) {
                                local_128 = *(uint128_t *)(((char *)((void *)v82)) + 112);
                                sub_144dc3790(&local_128, local_e8);
                                local_138 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                                sub_144dc3790(&local_138, &local_108);
                                v83 = v_fsub32x4(*(uint128_t *)local_e8, local_108);
                                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > 4.0f) {
                                    *(uint8_t *)&local_258[277] = *(uint8_t *)&local_258[277] | 0x10;
                                }
                            }
                        }
                    }
                }
            }
        }
        v86 = *(uint32_u *)&local_258[276];
        if ((v79->f0xfc_8 & 8) != 0) {
            v87 = v86 | 0x2000;
        } else {
            v87 = v86 & 0xffffdfff;
        }
        *(uint32_u *)&local_258[276] = v87;
        if ((v79->f0xfc_8 & 0x10) != 0) {
            v78 = v87 | 0x4000;
        } else {
            v78 = v87 & 0xffffbfff;
        }
    }
    v88 = (uint32_t)v_fcmp_olt32x4(0, v57);
    *(uint32_u *)&local_258[276] = v78;
    v89 = sub_1403e6b70(v7);
    v90 = *(uint32_u *)&local_258[276];
    if (__builtin_expect(!!((uint8_t)v89 != 0), 0)) {
        v91 = v90 | 0x8000;
    } else {
        v91 = v90 & 0xffff7fff;
    }
    *(uint32_u *)&local_258[276] = v91;
    v92 = ((char *)((void *)a2)) + 944;
    v93 = v_select32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_shuffle32x4(v67, v58, 0, 1, 2, 7)), v_select32x4(v76, v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v66, v67, 1, 0, 6, 6), v58, 0, 1, 6, 3), v_shuffle32x4(v74, v74, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v71, v72), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
    v94 = a1->f0x278_32;
    v95 = a1->f0xb68_32;
    v96 = (uint64_t)v94 & 0x1ffff;
    if (v96 == 0x1ffff) {
        v97 = NULL;
    } else {
        v98 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
        if (v98 == NULL) {
            v97 = NULL;
        } else {
            v99 = v98->f0x30_32;
            v100 = *(uint32_u *)(v98->f0x28_64 + (v96 << 2));
            v97 = (struct s_1403eeae0_0 *)((((v94 >> 22) ^ ((v100 >> 17) & 0x3ff)) | ((v100 & v99) ^ v99)) == 0 ? v98->f0x8_32 * (uint32_t)v96 + v98->f0x0_64 : 0);
        }
    }
    v101 = sub_1403ecaf0(v7, v97, v95, 1);
    v102 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    *(uint32_u *)&local_258[276] = ((uint32_t)(uint8_t)v101 << 9) | (*(uint32_u *)&local_258[276] & 0xfffffdff);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    *(uint128_t *)&local_258[96] = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v104), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v93), u128(0x3f80000000000000, 0x3f80000000000000));
    sub_1403f7e30(((struct s_1403e6660_0 *)(v92)), ((struct s_1403f7e30_1 *)(local_258)), 1500, 3000, 0);
    return;
}

int32_t sub_140e320a0(uint32_t a1, uint32_t a2, void *a3)
{
    if (a1 != 0) {
        return sub_140e320b0(a1, a2, a3);
    }
    return 0;
}

int8_t sub_140e320b0(uint32_t a1, uint32_t a2, void *a3)
{
    v256_t v1;
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_140073530(((struct class_14670d520 *)(local_68)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_68))) != 0) {
            if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_68)), 0x2f575ab6, 24) != 0) {
                sub_14315f350(((struct s_140014c20_0 *)(local_68)), ((struct s_140659390_1 *)(local_58)), 0x2f575ab6);
                v1 = *(v256_u *)local_58;
                *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_58[32];
                *(v256_u *)a3 = v1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140e32140(uint32_t a1, void *a2, struct s_140e32140_2 *a3)
{
    uint32_t v1, v3;
    struct s_1406b8d70_0 *v2;

    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        *(uint32_u *)a2 = 514;
        v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
        if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v2))) == 0) {
            return;
        }
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 52) != 0) {
            return;
        }
        if (a1 > 19) {
            v3 = 8706;
        } else {
            if ((*(uint8_t *)(((char *)(sub_144f1ffe0(a3, a1))) + 253) & 0x10) != 0) {
                return;
            }
            v3 = 8706;
        }
    } else if ((uint8_t)sub_1403ead40(a3) != 0) {
        v3 = 0x8400;
    } else {
        *(uint32_u *)a2 = 0x18062;
        if (__builtin_expect(!!((uint8_t)sub_1403e6b00(a3) == 0), 1)) {
            return;
        }
        v3 = 0x180e2;
    }
    *(uint32_u *)a2 = v3;
    return;
}

int8_t sub_140e321f0(struct s_140e321f0_0 *a1)
{
    struct s_140e25c90_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14036afc0(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0), 0)) {
        return sub_1433bccf0(a1);
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x400000 && (a1->f0x6a1_8 & 0x20) != 0) {
        v1 = (struct s_140e25c90_0 *)sub_1454c5750(a1);
        v2 = sub_140e25c90(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140e32260(struct class_1463fc300 *a1)
{
    uint32_t v1;
    struct s_140e32260_32 *v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint8_t local_80[15];
    uint8_t local_71[89];

    a1->f0x9d0_64 = 0xbf800000ffffffff;
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 6), 0)) {
        sub_140e20700(a1);
        if (__builtin_expect(!!((v1 | 4) == 12), 0)) {
            sub_1433c2890(((struct s_140321750_0 *)(a1)));
        } else {
            sub_140e3ed20(((struct s_140321750_0 *)(a1)));
            sub_140e20780(a1);
        }
    }
    v2 = (struct s_140e32260_32 *)a1->f0x740_64;
    *(uint128_u *)&local_71[65] = 0;
    *(uint64_u *)&local_71[81] = 0;
    if ((uint64_t)local_80 == (uint64_t)v2 + 424) {
        return;
    }
    v3 = v2->f0x208_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)(((uint64_t)v2 + 439) & 0xfffffffffffffff0);
        ((fn_t)v3)(v4);
        v5 = *(uint64_u *)&local_71[73];
        if (v5 != 0) {
            ((fn_t)v5)(v4, (uint64_t)local_71 & 0xfffffffffffffff0);
        }
    } else {
        v5 = 0;
    }
    v2->f0x1f8_64 = *(uint64_u *)&local_71[65];
    v2->f0x200_64 = v5;
    v6 = *(uint64_u *)&local_71[81];
    v2->f0x208_64 = v6;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        ((fn_t)v6)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}

uint128_t sub_140e32370(struct s_140e32370_0 *a1)
{
    void *v1;
    float v2, v9, v14, v15, v17;
    uint128_t v3, v5, v6, v7, v8, v13, v16;
    struct s_140e32370_32 *v4;
    uint64_t v10;
    struct s_140e32370_33 *v11;
    uint32_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 512;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0), 0)) {
        v2 = a1->f0xadc_f32;
        v3 = (uint128_t)(uint32_t)-(int32_t)(v2 != 3.4028235e38f) & (uint128_t)as_u32(v2);
    } else {
        v4 = (struct s_140e32370_32 *)a1->f0x10_64;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_58);
        local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v5 = local_68;
        v6 = local_58;
        v7 = v_fsub32x4(v6, v5);
        v8 = atan2f(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        v9 = a1->f0xae4_f32;
        if (__builtin_expect(!!(v9 == 3.4028235e38f), 0)) {
            v10 = ((uint64_t)(sub_144d9f7c0(v4->f0x9c_32)));
            if (v10 == 0) {
                return 0;
            }
            v11 = (struct s_140e32370_33 *)sub_144ecfea0(((void *)(v10)));
            local_88 = *(uint128_t *)v11;
            v12 = v11->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v12, 1,   &v13);
            v9 = as_f32((uint32_t)v13);
        }
        if (__builtin_expect(!!(v9 != 3.4028235e38f), 1)) {
            v14 = as_f32((uint32_t)v8) - v9;
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v16 = fmodf(v15 + v14, 6.2831855f);
            v17 = as_f32((uint32_t)v16) - v15;
            v3 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        } else {
            v3 = 0;
        }
    }
    return v3;
}

int32_t sub_140e324e0(struct class_1463fc300 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140e32eb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb71_8) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
    }
    sub_144ecf9b0();
    return v1;
}

void sub_140e32530(struct s_140e32530_0 *a1, struct s_140665a50_0 *a2)
{
    uint64_t v1, v3, v12, v14, v15, v18, v20, v23, v26;
    uint32_t v2, v4, v5, v7, v17, v19, v21, v24;
    struct s_140e32530_34 *v6;
    void *v8, *v9, *v10, *v22, *v25;
    struct s_140e32530_32 *v11;
    struct s_140e32530_33 *v13;
    bool v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0750)));
    v1 = ((uint64_t)(sub_144f91750(a1->f0x40_32)));
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 72);
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 40);
                v5 = v4 & 0x3f8000;
                if (v5 != 0x10000) goto continue_140e32580;
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a0));
                v7 = v4 & 0x7fff;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0) break;
                v8 = (void *)v6->f0x0_64;
                if (v8 == NULL) break;
                v9 = *(ptr_u *)(((char *)(v8)) + v7 * v6->f0x8_32);
                if (v9 == NULL) break;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1ded48c7, v3, v5)   == 0) break;
                v10 = ((char *)(v9)) + 8;
                goto L_b7;
            continue_140e32580:
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    }
    v11 = (struct s_140e32530_32 *)sub_140e25c70(a1->f0x30_16);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v10 = NULL;
    } else {
        v12 = v11->f0xb8_64;
        v10 = (void *)(v12 == 0 ? v12 : v12 + 8);
    }
L_b7:
    v13 = (struct s_140e32530_33 *)sub_1406dd810(a1->f0x40_32, a1->f0x44_32);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0;
    } else {
        v15 = sub_140e326f0(((void *)(v13->f0x20_64)));
        v14 = v15 == 0 ? v15 : v15 + 8;
    }
    v16 = v10 == NULL;
    if (!v16) {
        v17 = *(uint32_u *)(((char *)(v10)) + 4);
        if (v17 != 0) {
            v18 = v17;
            goto L_b11;
        }
    }
    if (__builtin_expect(!!(v14 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750))); return;
    }
    v19 = *(uint32_u *)(v14 + 4);
    if (v19 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750))); return;
    }
    if (v16) {
        v20 = v19;
    } else {
        v21 = *(uint32_u *)(((char *)(v10)) + 4);
        if (__builtin_expect(!!(v21 == 0), 1)) {
            v20 = v19;
            goto L_b15;
        }
        v18 = v21;
    L_b11:
        v22 = *(ptr_u *)(((char *)(v10)) + 8);
        v23 = (v18 << 6) + (uint64_t)v22;
        do {
            sub_140665a50(a2, ((char *)(v22)) + 40);
            v22 = ((char *)(v22)) + 64;
        } while ((uint64_t)v22 != v23);
        if (v14 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750))); return;
        }
        v24 = *(uint32_u *)(v14 + 4);
        if (v24 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750))); return;
        }
        v20 = v24;
    }
L_b15:
    v25 = *(ptr_u *)(v14 + 8);
    v26 = (v20 << 6) + (uint64_t)v25;
    for (;;) {
        sub_140665a50(a2, ((char *)(v25)) + 40);
        v25 = ((char *)(v25)) + 64;
        if ((uint64_t)v25 == v26) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750))); return;
        }
    }
}

uint64_t sub_140e326f0(void *a1)
{
    struct s_140e326f0_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140e326f0_32 *)sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999ea7c);
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                return sub_141051f70(v2);
            }
        }
    }
    return 0;
}

uint64_t sub_140e32730(struct s_140e32730_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v3, v4, v5, v15, v27, v30, v32, v33, v34;
    void *v2, *v12, *v13, *v19, *v21, *v26, *v31, *v39;
    uint64_t v6, v7, v8, v9, v16, v17, v18, v22, v23, v24, v35, v36, v37, v38, v40;
    struct s_140e32730_33 *v10;
    struct s_145072400_1 *v11;
    v256_t v14, v25;
    struct s_1450caf90_0 *v20;
    bool v28, v41;
    struct s_140e32730_32 *v29;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[152];
    uint8_t local_88[48];

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    local_148 = a4;
    local_184 = a3;
    local_150 = a2;
    local_178 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    local_180 = v6;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = a5;
        local_180 = local_180 + 16;
        local_158 = v8 + 16;
        local_160 = v8 + 96;
        local_170 = v8 + 176;
        local_168 = (uint64_t)local_88;
        v9 = v7 + 16;
        do {
            v10 = (struct s_140e32730_33 *)a5;
            v11 = (struct s_145072400_1 *)local_158;
            v12 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            local_138 = v10->f0x0_64;
            sub_145072400(((struct s_1400ff690_0 *)(local_128)), v11);
            v13 = (void *)local_160;
            *(uint16_u *)&local_128[64] = v10->f0x50_16;
            v14 = *(v256_u *)v13;
            *(v256_u *)&local_128[97] = *(v256_u *)(((char *)(v13)) + 17);
            *(v256_u *)&local_128[80] = v14;
            *(uint128_u *)&local_128[136] = 0;
            v15 = v10->f0x9c_32;
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 3;
                local_140 = *(uint64_u *)(a5 + 160);
                v17 = sub_144d9c140(8, v16);
                *(uint64_u *)&local_128[144] = v17;
                if (v17 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)&local_128[136] = v15;
                v18 = 0;
                do {
                    v19 = (void *)(v17 + v18);
                    if (v19 == NULL) goto continue_b19;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_140 + v18)));
                    *(ptr_u *)v19 = v20;
                    if (v20 != NULL) {
                        sub_1450caf90(v20, v19);
                    }
                continue_b19:
                    v18 = v18 + 8;
                } while (v16 != v18);
                *(uint32_u *)&local_128[140] = v15;
            }
            v21 = (void *)local_170;
            v22 = local_150;
            v23 = local_184;
            v24 = local_148;
            v25 = *(v256_u *)v21;
            v26 = (void *)local_168;
            *(v256_u *)(((char *)(v26)) + 10) = *(v256_u *)(((char *)(v21)) + 10);
            *(v256_u *)v26 = v25;
            VCALL(v12, 1)(v12, v22, v23, v24, &local_138);
            if (v4 == v3) {
                v27 = v3;
                goto continue_b29;
            }
            v27 = v4 + 1;
            for (;;) {
                v28 = v27 == v3;
                if (__builtin_expect(!!(v27 >= v3), 0)) {
                    if (v28) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_b29;
                v27 = v27 + 1;
            }
            v27 = v3;
        continue_b29:
            v9 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4) + 16;
            v4 = v27;
        } while (v9 != local_180);
    }
    v29 = (struct s_140e32730_32 *)local_178;
    v30 = v29->f0x28_32;
    v32 = v30 << 4;
    v31 = (void *)v29->f0x30_64;
    if (v32 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) break;
            v34 = v33 + 1;
            if (v32 == v34) {
                v33 = v32;
                break;
            }
            v33 = v34;
        }
    }
    v35 = (uint64_t)(v30 & 0xfffffff) * 400;
    v36 = (uint64_t)(v33 >> 4) * 400;
    v37 = v36 + (v33 & 0xf) * 24;
    if (v37 == v35) {
        v29->f0x38_32 = 0;
        return v36;
    }
    v38 = v35 + 16;
    v39 = ((char *)(v31)) + 8;
    v40 = v37 + 16;
    do {
        sub_145364dc0(((struct s_140003c80_0 *)(((char *)(v39)) + v40)), *(uint32_u *)(a5 + 200));
        if (v33 == v32) {
            v36 = v32;
            goto continue_b43;
        }
        v36 = v33 + 1;
        for (;;) {
            v41 = (uint32_t)v36 == v32;
            if ((uint32_t)v36 >= v32) {
                if (v41) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)((uint32_t)v36 >> 4) * 400 + ((uint32_t)v36 & 0xf)))) goto continue_b43;
            v36 = (uint32_t)v36 + 1;
        }
        v36 = v32;
    continue_b43:
        v40 = (uint64_t)((uint32_t)v36 >> 4) * 400 + ((uint32_t)v36 & 0xf) * 24 + 16;
        v33 = v36;
    } while (v40 != v38);
    v29->f0x38_32 = 0;
    return v36;
}

int32_t sub_140e32ad0(struct s_140e32ad0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((a2 & 0x10) == 0), 1)) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v2) != 0) {
            if ((uint8_t)sub_140adf0e0(v2) != 0) {
                v1 = 1;
            } else {
                v1 = ((uint64_t)(uint8_t)sub_140482910(((struct class_1462e6510 *)(a1)), 1) << 1) + 1;
            }
        } else {
            v1 = 1;
        }
    }
    return v1;
}

void sub_140e32b20(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25, v31,
        v32, v35, v36, v37, v38, v44, v45, v49, v51, v53, v55;
    bool v3, v52, v57, v61;
    struct s_140e32b20_32 *v4;
    uint128_t v13, v17, v30, v43;
    uint64_t v16, v19, v26, v27, v28, v34, v39, v40, v41, v42, v46, v50;
    void *v29, *v33, *v47, *v48;
    int64_t v54, v56, v58, v59, v60;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14875dc60;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14875dc60, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
            v6 = *(uint32_u *)g_14875c3d0;
            if (v6 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
            }
            v7 = v5 & 0x1ffff;
            v8 = v6 - 1;
            v9 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & v8;
                v16 = (uint64_t)v15 * 784;
                v17 = *(uint128_t *)(g_14875c3e0 + v16);
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + (uint64_t)&g_14875c3f0;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v19 + v21 * 48) != v9) goto continue_140e32cd1;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
                        }
                        v23 = v22 >> 4;
                        v24 = v23;
                        v25 = v21 & 0xf;
                        for (;;) {
                            v26 = v23;
                            v27 = v26 * 784;
                            v28 = v27 + (uint64_t)g_14875c3e0;
                            v29 = ((char *)((void *)&g_14875c3f0)) + v27;
                            v30 = *(uint128_t *)v28;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v32 = v31 == 0 ? 16 : ctz32(v31);
                            if (__builtin_expect(!!(v23 != v24), 0)) {
                                if (v32 == 0) break;
                                *(uint64_u *)&local_50[8] = v32;
                                v33 = v29;
                                v34 = 0;
                                while ((v35 = *(uint32_u *)v33, v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b, v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35, v38 = ((v37 >> 7) ^ (v37 >> 23)) & v8, (v24 < v38 ? v6 : 0) + (v24 - v38) > (v23 < v38 ? v6 : 0) + (v23 - v38))) {
                                    v34 = v34 + 1;
                                    if (__builtin_expect(!!(*(uint64_u *)&local_50[8] == v34), 0)) {
                                        v39 = v32;
                                        goto L_b32;
                                    }
                                    v33 = ((char *)(v33)) + 48;
                                }
                                v40 = v25;
                                v41 = (uint64_t)v24 * 784 + (uint64_t)g_14875c3d0;
                                *(uint8_t *)(v40 + v41 + 16) = *(uint8_t *)(v28 + v34);
                                v42 = v40 * 48 + v41;
                                *(uint32_u *)(v42 + 32) = *(uint32_u *)v33;
                                *(v256_u *)(v42 + 48) = *(v256_u *)(((char *)(v33)) + 16);
                                v43 = *(uint128_t *)v28;
                                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                v39 = v44 == 0 ? 16 : ctz32(v44);
                            } else {
                                v39 = v32;
                                v34 = v25;
                            }
                            v45 = v39 - 1;
                            if (v45 != (uint32_t)v34) {
                                v46 = (uint32_t)v34;
                                *(uint8_t *)(v28 + v46) = *(uint8_t *)(v28 + v45);
                                v47 = ((char *)(v29)) + (uint64_t)v45 * 48;
                                v48 = ((char *)(v29)) + v46 * 48;
                                *(uint32_u *)v48 = *(uint32_u *)v47;
                                *(v256_u *)(((char *)(v48)) + 16) = *(v256_u *)(((char *)(v47)) + 16);
                                v24 = v26;
                                v25 = v45;
                            } else {
                                v24 = v26;
                                v25 = v34;
                            }
                        L_b32:
                            if ((uint32_t)v39 != 16) break;
                            v23 = (v23 + 1) & v8;
                        }
                        *(uint8_t *)(g_14875c3d0 + (uint64_t)v24 * 784 + v25 + 16) = 128;
                        *(uint32_u *)&g_14875c3d4 = *(uint32_u *)&g_14875c3d4 - 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
                    continue_140e32cd1:
                        v49 = (v20 - 1) & v20;
                        v20 = v49;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
        }
        v50 = v1;
        v51 = atomic_cas32((uint64_t)&g_14875dc60, v1, v1 + 0x10000);
        v52 = v1 == v51;
        if (v1 != v51) {
            v1 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = ((uint32_t)*(uint64_u *)&g_14875dc70 >> 7) & 0xffffff;
        v54 = *(uint64_u *)&g_14875dc70;
        v55 = v53;
        while (v55 != 0) {
            if (__builtin_expect(!!(v54 < 4294967296), 0)) {
                pause();
                v54 = *(uint64_u *)&g_14875dc70;
            } else {
                v56 = atomic_cas64((uint64_t)&g_14875dc70, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                v57 = v54 == v56;
                v58 = v57 ? v54 : v56;
                if (v54 == v58) goto L_b17;
                v54 = v58;
            }
            v55 = v55 - 1;
        }
        v59 = *(uint64_u *)&g_14875dc70;
        do {
            *(uint64_u *)local_50 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14875dc70, 1, local_50) != 0) goto L_b17;
            }
            v60 = atomic_cas64((uint64_t)&g_14875dc70, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_50 != (uint64_t)v59);
    L_b17:
        v1 = v50;
    }
}

int32_t sub_140e32eb0(struct s_140e32eb0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140e32eb0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 0x60) == 0) {
        return v1;
    }
    v2 = (struct s_140e32eb0_32 *)sub_144fbf8e0(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14118ce50(v2->f0x1c_32, ((void *)(v2->f0x20_64))) != 0) {
            sub_142d9dd20(v2, 1);
            if ((uint8_t)sub_142d9d120(v2->f0x1c_32, ((void *)(v2->f0x20_64))) != 0) {
                v1 = 0;
            }
        }
    }
    return v1;
}

void sub_140e32f10(struct class_1463fc300 *a1)
{
    struct s_140e32f10_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v10;
    void *v5;
    struct s_140e32f10_33 *v8;
    uint128_t v9;
    uint32_t local_88;
    uint8_t local_79[89];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    v1 = (struct s_140e32f10_32 *)a1->f0x740_64;
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1433ca3d0;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    if ((uint64_t)v1 + 424 == (uint64_t)&local_88) {
        v3 = (uint64_t)sub_140004380;
        ((fn_t)v3)(v2);
    } else {
        v4 = v1->f0x208_64;
        v5 = (void *)(((uint64_t)v1 + 439) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)(v5, &local_88);
            v6 = *(uint64_u *)&local_79[73];
            if (v6 != 0) {
                ((fn_t)v6)(v5, v2);
            }
        } else {
            v6 = (uint64_t)sub_1401167b0;
            ((fn_t)v6)(v5, v2);
        }
        v1->f0x1f8_64 = *(uint64_u *)&local_79[65];
        v1->f0x200_64 = v6;
        v7 = *(uint64_u *)&local_79[81];
        v1->f0x208_64 = v7;
        if (v7 != 0) {
            ((fn_t)v7)(v2);
        }
    }
    sub_140e330c0(((struct class_1465b2740 *)(a1->f0x740_64)), &local_88);
    v8 = (struct s_140e32f10_33 *)a1->f0x4c8_64;
    a1->f0x9d0_32 = (uint32_t)sub_140e33090(((void *)(v8->f0x8_64)), v8->f0x10_16, local_88);
    if ((uint8_t)sub_140e22860(((struct class_1465b2740 *)(a1->f0x740_64))) == 0) {
        sub_140e28650(((struct s_140321750_0 *)(a1)), 0xbee46552, 0xb8e47efa);
        a1->f0xac8_32 = 0x3f000000;
        v9 = 0xbf800000;
    } else if ((int32_t)a1->f0x9d0_32 < 0) {
        v9 = 0xbf800000;
    } else {
        v10 = *(uint64_u *)(a1->f0x740_64 + 144);
        v9 = sub_140e35c90(v10, v10 >> 32);
    }
    a1->f0x9d4_32 = v9;
    sub_1407b2ea0(((struct class_1465b2580 *)(a1->f0x740_64)));
    sub_144ecf9b0();
    return;
}

int32_t sub_140e33090(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)*(uint64_u *)(((char *)(a1)) + (v1 << 3)) != a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_140e330c0(struct s_140e330c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6;
    struct s_140e330c0_32 *v2;
    void *v4;
    uint64_t v5, v7;
    uint32_t local_1c;

    if (a1->f0x4a0_64 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_140e330c0_32 *)a1->f0x4a0_64;
    v3 = v2->f0x34_32;
    if (v3 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v4 = (void *)v2->f0x38_64;
    v5 = (uint64_t)v3 << 3;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v6 == v1) {
            v7 = *(uint32_u *)v4;
            break;
        }
        if (v6 == 0 && *(uint32_u *)v4 == v1) {
            v7 = v1;
            break;
        }
        if (v5 == 8) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    sub_140e2e220(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), a2, v7);
    return;
}

int32_t sub_140e33160(struct class_1463fc300 *a1)
{
    struct s_140e33160_33 *v1;
    uint32_t v2, v4, v26, v43, v44, v61, v68, v69;
    struct s_140e33160_34 *v3, *v5, *v6, *v7, *v66;
    struct s_140e33160_35 *v8, *v14, *v34, *v64;
    struct s_142f85410_0 *v9;
    bool v10, v15, v25;
    struct s_140e33160_44 *v11;
    uint64_t v12, v16, v18, v20, v21, v22, v23, v24, v27, v30, v33, v35, v36, v38, v40, v41, v50, v52,
        v55, v56, v59, v63, v65, v71;
    struct s_140e33160_39 *v13;
    struct s_140e33160_41 *v17;
    struct s_140e33160_42 *v19;
    void *v28, *v29, *v37, *v39, *v49;
    uint128_t v31, v32, v58;
    struct s_140f5c650_0 *v42;
    float v45, v46;
    struct s_140e33160_36 *v47;
    int32_t v48, v51, v54;
    struct s_140e33160_37 *v53;
    struct s_140e33160_38 *v57;
    struct s_140e33160_43 *v60;
    struct s_14571a130_0 *v62, *v72;
    uint8_t v67, v70;
    uint8_t local_288[88];
    uint8_t local_230[12];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[15];
    uint8_t local_1b9[89];
    uint8_t local_160[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e33160_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v2 = v1->f0xd0_32;
        if ((v2 & 0x7ff) == 232) {
            v3 = (struct s_140e33160_34 *)a1->f0x10_64;
            if (__builtin_expect(!!((v2 & 0x1fc0000) == 0x80000), 0)) {
                v4 = (uint32_t)sub_140e32ad0(v3, a1->f0xb70_8);
                sub_144ecf9b0();
                return v4;
            }
            if ((uint8_t)sub_140e23980(v3, a1->f0xd0_32) != 0) goto L_b5;
            if ((uint8_t)sub_140e33fe0(a1) == 0) goto L_b5;
            sub_140e35c00(a1);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    v5 = (struct s_140e33160_34 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140e23980(v5, a1->f0xd0_32) != 0), 0)) {
        if ((uint8_t)sub_140e33d20(v5, 3) != 0) {
            if ((uint8_t)sub_140e21540(a1, local_160) == 0) goto L_b5;
            v4 = *(uint32_u *)local_160;
            sub_144ecf9b0();
            return v4;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e23530(a1) != 0), 1)) {
        v6 = (struct s_140e33160_34 *)a1->f0x10_64;
        v4 = (uint32_t)sub_140e32ad0(v6, a1->f0xb70_8);
        sub_144ecf9b0();
        return v4;
    }
L_b5:
    if (__builtin_expect(!!((uint8_t)sub_140e21fa0(a1, 0) != 0), 1)) {
        v7 = (struct s_140e33160_34 *)a1->f0x10_64;
        v4 = (uint32_t)sub_140e32ad0(v7, a1->f0xb70_8);
        sub_144ecf9b0();
        return v4;
    }
    if ((uint8_t)sub_140e34080(a1) != 0) {
        sub_140e35c00(a1);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((uint8_t)sub_140e21b50(a1) != 0) {
        sub_140e35c00(a1);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v8 = (struct s_140e33160_35 *)a1->f0x740_64;
    if (v8 != NULL) {
        if (__builtin_expect(!!((a1->f0x59b_8 & 0x20) == 0), 0)) {
            v9 = (struct s_142f85410_0 *)sub_140e34740(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
            v10 = v9 != NULL;
            if (__builtin_expect(!!(v10), 0)) {
                sub_142f85410(v9, 19);
                v8 = (struct s_140e33160_35 *)a1->f0x740_64;
                if (v8 == NULL) goto L_b11;
            }
            if (__builtin_expect(!!(v8->f0x309_8 == 0), 0)) {
                v11 = (struct s_140e33160_44 *)v8->f0x4a0_64;
                v12 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                if (v11 != NULL) {
                    if (v11->f0x14_32 != 0) {
                        v12 = sub_140e583f0(a1, 0);
                    }
                }
            } else {
                v12 = sub_140e583f0(a1, 0);
            }
            if (!v10 && (uint8_t)v12 != 0) {
                v13 = (struct s_140e33160_39 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
                v14 = (struct s_140e33160_35 *)a1->f0x740_64;
                v15 = v13 == NULL;
                if (__builtin_expect(!!(v15), 0)) {
                    v16 = 0;
                } else {
                    v16 = (__clobbered_rdx & 0xffffffffffffff00) | ((v13->f0x33_8 & 8) >> 3);
                }
                sub_140e22360(v14, v16);
                sub_140e33ba0(((struct s_14036b000_0 *)(a1->f0x740_64)), 0.0f);
                sub_140e53320(a1->f0x10_64, ((struct s_14036b000_0 *)(a1->f0x740_64)), __noarg, __noarg);
                if ((uint8_t)sub_140e532e0(((struct s_14036b000_0 *)(a1->f0x740_64))) != 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v17 = (struct s_140e33160_41 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
                    if (v17 == NULL) {
                        v18 = 0x10200d;
                    } else {
                        v18 = (uint64_t)((uint32_t)(v17->f0x5d_8 >> 7) << 25) | 0x10200d;
                    }
                    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v20 = a1->f0x598_64;
                    v21 = v19->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v21 == 0x1fffe) break;
                        v22 = (uint64_t)(uint32_t)v21 << 2;
                        v23 = (*(uint32_u *)(v19->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                        v24 = atomic_cas64((uint64_t)&v19->f0x20_64, v21, v23);
                        v25 = v21 == v24;
                        if (__builtin_expect(!!(v21 == v24), 0)) {
                            v26 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                            v27 = v19->f0x28_64 + v22;
                            *(uint32_u *)v27 = *(uint32_u *)v27 | v19->f0x30_32;
                            v28 = (void *)v19->f0x0_64;
                            if (v28 == NULL) break;
                            v29 = ((char *)(v28)) + v19->f0x8_32 * (uint32_t)v21;
                            if (v19->f0x18_64 != 0) {
                                sub_14004c030(v19, v29);
                            }
                            v30 = ((uint32_t)(v20 >> 32) & 0x200000) | v18;
                            *(uint32_u *)local_1d8 = 0x3f800000;
                            *(uint64_u *)&local_1d8[8] = 0x500000000;
                            sub_1409c7a60(((struct s_140341340_1 *)(local_1d8)), 1.0f);
                            *(uint32_u *)&local_1d8[4] = 0x3f000000;
                            v31 = *(uint64_u *)local_1d8;
                            v32 = *(uint64_u *)&local_1d8[8];
                            local_220 = v30;
                            v33 = *(uint64_u *)(a1->f0x740_64 + 144);
                            local_1e8 = v31;
                            local_208 = 0x3f000000bf800000;
                            local_1f8 = v32;
                            local_218 = 0x500000002;
                            ((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)v29))->deleting_dtor(v33, 0x34d90761, &local_220, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)), ((uint64_t)(&local_208)), ((uint64_t)(&local_218)), 0xffffffff, 0, 1);
                            v34 = (struct s_140e33160_35 *)a1->f0x740_64;
                            if (v34 != NULL && v34->f0x309_8 == 1) {
                                v35 = (uint64_t)local_1b9 & 0xfffffffffffffff0;
                                if (v35 != 0) {
                                    *(ptr_u *)v35 = v34;
                                }
                                *(ptr_u *)&local_1b9[65] = (void *)sub_1433cc3e0;
                                *(ptr_u *)&local_1b9[73] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_1b9[81] = (void *)sub_140004380;
                                if ((uint64_t)v29 + 1624 == (uint64_t)local_1c8) {
                                    v36 = (uint64_t)sub_140004380;
                                    ((fn_t)v36)(v35);
                                } else {
                                    v37 = ((char *)(v29)) + 1720;
                                    v38 = *(uint64_u *)v37;
                                    v39 = (void *)(((uint64_t)v29 + 1639) & 0xfffffffffffffff0);
                                    if (__builtin_expect(!!(v38 != 0), 0)) {
                                        ((fn_t)v38)(v39, local_1c8);
                                        v40 = *(uint64_u *)&local_1b9[73];
                                        if (v40 != 0) {
                                            ((fn_t)v40)(v39, v35);
                                        }
                                    } else {
                                        v40 = (uint64_t)sub_1401167b0;
                                        ((fn_t)v40)(v39, v35);
                                    }
                                    *(uint64_u *)(((char *)(v29)) + 1704) = *(uint64_u *)&local_1b9[65];
                                    *(uint64_u *)(((char *)(v29)) + 1712) = v40;
                                    v41 = *(uint64_u *)&local_1b9[81];
                                    *(uint64_u *)v37 = v41;
                                    if (v41 != 0) {
                                        ((fn_t)v41)(v35);
                                    }
                                }
                                *(ptr_u *)local_230 = (void *)sub_140004380;
                                *(uint32_u *)&local_230[8] = 0;
                                sub_144dd57c0(((struct s_1401850f0_32 *)(local_160)), a1, 0, local_230, 16);
                                *(ptr_u *)&local_160[24] = (void *)sub_141a28980;
                                *(v256_u *)(((char *)(v29)) + 1376) = *(v256_u *)local_160;
                            }
                            sub_140e33fc0(local_160, 0);
                            v42 = (struct s_140f5c650_0 *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(*(uint32_u *)(a1->f0x10_64 + 156), 0);
                            if (v42 == NULL) {
                                v43 = *(uint32_u *)local_160;
                                v44 = 0x420e6631;
                            } else if ((uint8_t)sub_140f5c650(v42, 0) != 0) {
                                v43 = *(uint32_u *)local_160;
                                v44 = v43;
                            } else {
                                v43 = *(uint32_u *)local_160;
                                v44 = 0x420e6631;
                            }
                            *(uint32_u *)(((char *)(v29)) + 2272) = v43;
                            *(uint32_u *)(((char *)(v29)) + 2276) = v44;
                            if (!v15) {
                                v45 = v13->f0x94_f32;
                                if (v45 >= 0.0f && (v46 = v45 + -0.01f, !(1e-6f >= f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46)))) {
                                    *(float_u *)(((char *)(v29)) + 1972) = v45 + 0.05f;
                                }
                            }
                            sub_140e33b50(((struct s_14036b000_0 *)(a1->f0x740_64)));
                            a1->f0x774_64 = *(uint64_u *)(a1->f0x740_64 + 144);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v29)), 1);
                            sub_140e33d00(a1);
                            goto L_b11;
                        }
                        v21 = v25 ? v21 : v24;
                    }
                    __trap("bp");
                }
            }
        } else if ((uint8_t)sub_140e33bb0(a1) != 0) goto L_b88;
    L_b11:
        v47 = (struct s_140e33160_36 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v47 != NULL) {
            if (a1->f0x998_32 == -1) {
                if ((v47->f0x50_8 & 0x10) == 0) {
                    v48 = a1->f0x68_32;
                    if (v48 >= 1) {
                        v49 = ((char *)((void *)a1)) + 2440;
                        v50 = (int64_t)v48 + 1;
                        v51 = 0;
                        do {
                            v52 = *(uint64_u *)(((char *)((void *)a1)) + (v50 << 3) + 16);
                            if (v52 != 0) {
                                *(uint64_u *)(local_288 + ((int64_t)v51 << 3) + 296) = v52;
                                v51 = v51 + 1;
                            }
                            v50 = v50 - 1;
                        } while (v50 > 1);
                        if (v51 != 0) {
                            for (;;) {
                                v53 = ((struct s_140e33160_37 *)(*(ptr_u *)(local_288 + ((int64_t)v51 << 3) + 288)));
                                if ((v53->f0xd0_32 & 0x7ff) == 447) break;
                                v54 = v53->f0x68_32;
                                v51 = v51 - 1;
                                if (v54 <= 0) goto continue_b23;
                                v55 = (int64_t)v54 + 1;
                                for (;;) {
                                    v56 = *(uint64_u *)(((char *)((void *)v53)) + (v55 << 3) + 16);
                                    if (v56 != 0) {
                                        *(uint64_u *)(local_288 + ((int64_t)v51 << 3) + 296) = v56;
                                        v51 = v51 + 1;
                                    }
                                    v55 = v55 - 1;
                                    if (v55 < 2) break;
                                }
                            continue_b23:
                                if (v51 == 0) goto L_b32;
                            }
                            v57 = (struct s_140e33160_38 *)v53->f0x178_64;
                            if (v57 != NULL) {
                                if (v57->f0x50_64 != 0) {
                                    *(ptr_u *)local_230 = (void *)sub_1433cc400;
                                    *(uint32_u *)&local_230[8] = 0;
                                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_160)), a1, 0, local_230, 16);
                                    *(ptr_u *)&local_160[24] = (void *)sub_1403b5120;
                                    v58 = *(uint128_u *)local_160;
                                    v59 = *(uint64_u *)&local_160[24];
                                    *(uint64_u *)&local_58[24] = v59;
                                    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_160[16];
                                    *(uint128_u *)local_58 = v58;
                                    sub_140a53050(((struct s_14020d810_34 *)(v57->f0x50_64)), ((struct s_1401bd0b0_0 *)(v49)), 0x82a3e16e, local_58, 1, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b32:
        sub_140e219c0(a1);
        if (__builtin_expect(!!((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(a1))) != 0), 0)) {
            v60 = (struct s_140e33160_43 *)a1->f0x630_64;
            if (v60 == NULL) {
                v61 = 0;
            } else if ((uint8_t)sub_140a0e620(v60) == 0) {
                v61 = 0;
            } else {
                v61 = v60->f0x110_32;
            }
            if ((uint8_t)sub_140e33d20(((struct s_1400016d0_33 *)(a1->f0x10_64)), v61) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 0x10;
                v62 = (struct s_14571a130_0 *)a1->f0x28_64;
                if (((v62 == NULL) | (a1->f0x68_32 < 2)) == 0) {
                    sub_14571a130(v62, 1.0f);
                }
                sub_140e280e0(a1);
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140e33c10(a1) != 0), 0)) {
            v63 = a1->f0x598_64;
            if ((v63 >> 29) & 1) {
                a1->f0x598_64 = v63 & 0xffffffffdfffffff;
            }
            sub_142019ac0(((struct s_140321750_0 *)(a1)), 1);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        if ((uint8_t)sub_140e341d0(a1) == 0) {
            sub_140e33b60(a1);
        }
        sub_140e33ea0(a1);
        v64 = (struct s_140e33160_35 *)a1->f0x740_64;
        if (v64 != NULL && (int32_t)v64->f0xa0_32 >= 3) {
            v65 = v64->f0x90_64;
            sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_160);
            if (*(uint32_u *)local_160 == (uint32_t)v65 && *(uint32_u *)&local_160[4] == (uint32_t)(v65 >> 32)) {
                sub_140e24e00(a1, 0);
            }
        }
        v66 = (struct s_140e33160_34 *)a1->f0x10_64;
        if (v66 == NULL) {
            v67 = 0;
        } else {
            v68 = v66->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v68) == 0) {
                if ((uint8_t)sub_145226d60(v68) == 0) {
                    v67 = 0;
                    goto L_b44;
                }
            }
            if ((uint8_t)sub_1408fcff0(a1->f0x6a0_32) != 0) {
                v67 = 1;
            } else {
                v67 = a1->f0xb18_32 != 0;
            }
        }
    L_b44:
        v69 = a1->f0x6a0_32;
        if (((uint8_t)v69 & 1) != 0) {
            if ((a1->f0xb73_8 & 0x40) != 0) {
                v70 = 0;
            } else {
                v71 = sub_140e21a80(((struct s_14050c730_0 *)(a1->f0x628_64)), v69);
                v70 = (uint8_t)v71 ^ 1;
            }
        } else {
            v70 = 0;
        }
        if ((v67 | v70) != 1) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        if ((uint8_t)sub_140e33d20(v66, 3) == 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        a1->f0xac8_32 = 0x3f000000;
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        if (a1->f0x68_32 >= 2) {
            v72 = (struct s_14571a130_0 *)a1->f0x28_64;
            if (v72 != NULL) {
                sub_14571a130(v72, 0.5f);
            }
        }
        sub_140e282f0(a1, 6);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
L_b88:
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_140e282f0(a1, 6);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

void sub_140e33b50(struct s_140e2c170_0 *a1)
{
    sub_140e2c170(a1); return;
}

void sub_140e33b60(struct class_1463fc300 *a1)
{
    struct s_140e33b60_32 *v1;

    a1->f0x1c8_32 = 0;
    v1 = (struct s_140e33b60_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((int32_t)a1->f0x1c4_32 > -1), 0)) {
            sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 452, 0); return;
        }
    }
    return;
}

void sub_140e33ba0(struct s_140e33ba0_0 *a1, float a2)
{
    a1->f0x280_32 = as_u32(a2);
    sub_140caa050(a1); return;
}

int8_t sub_140e33bb0(struct class_1463fc300 *a1)
{
    struct s_140e33bb0_32 *v1;
    struct s_140e33bb0_33 *v2;
    uint8_t v3;

    v1 = (struct s_140e33bb0_32 *)a1->f0x740_64;
    if (v1 == NULL || (a1->f0x59b_8 & 0x20) == 0) {
        return 0;
    }
    if (a1->f0x68_32 >= 2) {
        a1 = (struct class_1463fc300 *)a1->f0x28_64;
        if (__builtin_expect(!!(a1 != NULL && (a1->f0xd0_32 & 0x1fc0000) != 0x2c0000), 1)) {
            return 0;
        }
    }
    v2 = (struct s_140e33bb0_33 *)v1->f0x4a0_64;
    v3 = 1;
    if (v2 == NULL || v2->f0x14_32 == 0) {
        return v3;
    }
    return sub_1405c74f0(v1);
}

int8_t sub_140e33c10(struct class_1463fc300 *a1)
{
    uint32_t v1;
    int64_t v2;
    struct s_140e33c10_33 *v3;
    uint64_t v4;

    if (__builtin_expect(!!((a1->f0x6a0_8 & 1) == 0), 0)) {
        return 0;
    }
    if ((a1->f0x599_8 & 1) == 0) {
        v1 = a1->f0xd0_32;
        if ((int32_t)(v1 << 7) <= 201326591) {
            v2 = sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                return 1;
            }
        }
    }
    v3 = (struct s_140e33c10_33 *)a1->f0x630_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140a0e620)(v3, 3)   == 0) {
            v4 = 3;
        } else {
            v4 = v3->f0x110_32;
        }
    } else {
        v4 = 3;
    }
    v2 = sub_14118ca10(((struct s_140321750_0 *)(a1)), v4);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0 && (a1->f0x6a0_8 & 0xc0) != 0) {
        if ((uint8_t)sub_1406863b0(((struct s_140321750_0 *)(a1))) == 0) {
            v2 = *(uint32_u *)&g_14abbef40 - a1->f0x680_32;
            if ((float)v2 > *(float_u *)&g_149dc5ce4 * 1000.0f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140e33d00(struct class_1463fc300 *a1)
{
    uint64_t v1;

    v1 = a1->f0x598_64;
    if (!((v1 >> 29) & 1)) {
        a1->f0x598_64 = v1 | 0x20000000;
    }
    return;
}

int32_t sub_140e33d20(struct s_140e33d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_144d9e2f0_0 *v3;
    uint8_t v4;
    uint64_t v5;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            if ((uint8_t)sub_145226d60(v1) == 0) {
                v2 = v1;
                return sub_140e33da0(v2, a2);
            }
        }
        v3 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(v1, 0xe684a03c);
        if (v3 == NULL) {
            v4 = (uint8_t)(uint64_t)v3;
        } else {
            v5 = sub_1431a8950(v3);
            v4 = (uint8_t)v5 ^ 1;
        }
        return (__clobbered_rcx & 0xffffffffffffff00) | ((v3 != NULL) & v4);
    }
    v2 = *(uint32_u *)156;
    return sub_140e33da0(v2, a2);
}

int32_t sub_140e33da0(uint32_t a1, uint32_t a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(a1, 0xc09261e3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140e33e00(v1)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2;
    }
    if ((uint32_t)sub_140e33e30((uint32_t)v3) == 0) {
        v4 = sub_140a0e710(v1, a2);
        if (v4 != 0) {
            if (*(uint32_u *)v4 == 0xb5e9b97d) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void *sub_140e33e00(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xb162ee85));
    return (void *)sub_1403b78b0(((struct s_140088f00_0 *)(local_10)));
}

int32_t sub_140e33e30(int32_t a1)
{
    if (!(a1 > 1063782751)) {
        if (a1 == -1135892523) {
            return 0;
        }
        if (a1 == 766504260) {
            return 2;
        }
        if (a1 != -525943338) {
            return 4 - (uint32_t)((a1 == 663347040) | (a1 == 612312681));
        }
    } else {
        if (__builtin_expect(!!(a1 == -1135892523), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(a1 == 766504260), 0)) {
            if (a1 == 1914541175) {
                return 2;
            }
            return 4 - (uint32_t)((a1 == 663347040) | (a1 == 612312681));
        }
    }
    return 1;
}

void sub_140e33ea0(struct class_1463fc300 *a1)
{
    struct s_140e33ea0_33 *v1;
    struct s_1413b7360_1 *v2;
    uint128_t v3;
    uint32_t v4, v5;
    struct s_1413b7360_0 *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if (__builtin_expect(!!(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) == 0), 1)) {
        return;
    }
    if ((*(uint8_t *)(((char *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))) + 113) & 0x20) == 0) {
        return;
    }
    v1 = (struct s_140e33ea0_33 *)a1->f0x10_64;
    v2 = (struct s_1413b7360_1 *)sub_1402ec830();
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = a1->f0xb48_32;
    v5 = a1->f0xb4c_32;
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_68 = v3;
    if ((uint8_t)sub_14385fc80(&local_68, &local_78, v5, v4) == 0) {
        if ((uint8_t)sub_141a3ecf0(v4) != 0) {
            v6 = (struct s_1413b7360_0 *)sub_144e63d10(v1->f0x9c_32);
            if (v6 != NULL) {
                sub_1413b7360(v6, v2, 1, 0xb2e4e78); return;
            }
        }
    } else {
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_1433cc430;
        *(ptr_u *)local_50 = v1;
        *(ptr_u *)&local_50[8] = v2;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        a1->f0xb48_32 = a1->f0xb48_32 + 1;
        a1->f0xb4c_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}

void sub_140e33fc0(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (uint32_t)0xbc80a4c : 0xf01234a9;
    return;
}

int32_t sub_140e33fe0(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140e33fe0_33 *v3;

    v1 = sub_1408fcff0(a1->f0x6a0_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140e340e0(a1, 0) != 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e34080(a1) != 0), 1)) {
        sub_140e35c00(a1);
    } else {
        if (a1->f0xb18_32 == 0) {
            return 0;
        }
        a1->f0xb10_32 = 5;
        v3 = (struct s_140e33fe0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v3 != NULL && v3->f0x440_8 == 1), 0)) {
            a1->f0xb10_32 = 32;
        }
        if ((uint8_t)sub_140e5e3d0(a1) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_140e34080(struct class_1463fc300 *a1)
{
    struct s_140e34080_32 *v1;
    struct s_140e34080_33 *v2;
    struct s_140e34080_34 *v3;

    v1 = (struct s_140e34080_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e34080_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
    if (v2 != NULL) {
        v3 = (struct s_140e34080_34 *)sub_1454b9f30(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1401e8110(v3->f0x20_32, ((void *)(v3->f0x30_64)), 0x7951c6dc) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140e340e0(struct class_1463fc300 *a1, uint8_t a2)
{
    struct s_140e340e0_32 *v1;
    struct s_14075e240_0 *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_140e340e0_32 *)a1->f0x10_64;
    v2 = (struct s_14075e240_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0xb71_8 & 2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((uint8_t)sub_1415da040(a1) == 0) {
            return 0;
        }
    }
    local_48 = 0;
    v3 = sub_140e36e90(a1, v2, ((uint64_t)(&local_48)));
    v4 = (uint32_t)v3;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if ((uint8_t)sub_1433e6a70(v2) == 0) {
            sub_14075e240(v2, 2);
        }
    }
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v5) == 0) {
        if ((uint8_t)sub_145226d60(v5) == 0) {
            a1->f0xb71_8 = a1->f0xb71_8 | 2;
            return v4;
        }
    }
    sub_144f92060(((uint64_t)(v2)), ((struct s_1401a1ca0_37 *)(local_58)));
    if ((uint8_t)sub_1416611e0(v1, local_58) == 0) {
        a1->f0xb71_8 = a1->f0xb71_8 | 2;
        return v4;
    }
    sub_14075e240(v2, 3);
    v4 = (v4 & 0xffffffffffffff00) | 1;
    a1->f0xb71_8 = a1->f0xb71_8 | 2;
    return v4;
}

int32_t sub_140e341d0(struct class_1463fc300 *a1)
{
    struct s_140e341d0_32 *v1;
    uint128_t v2, v3, v8, v9, v10;
    float v4;
    struct s_140e341d0_33 *v5;
    uint32_t v6, v11, v22, v24, v25;
    struct s_140e341d0_34 *v7;
    struct s_140e34680_1 *v12;
    uint64_t v13, v16, v17, v19;
    bool v14;
    void *v15, *v20;
    struct s_140e341d0_36 *v18;
    struct s_140e341d0_37 *v21;
    uint8_t v23;
    uint8_t local_5c8[64];
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[64];
    uint8_t local_508[28];
    uint8_t local_4c8[144];
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = (struct s_140e341d0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    sub_145416810(((struct s_1408fd100_0 *)(local_4c8)));
    sub_1408fd460(a1, ((uint64_t)(local_4c8)));
    sub_1408fd100(((struct s_1408fd100_0 *)(local_4c8)), &local_558);
    local_588 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_588, &local_568);
    v2 = v_fsub32x4(local_558, local_568);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > 16.0f) {
        return 0;
    }
    if (0.25f > v4) {
        return 0;
    }
    v5 = (struct s_140e341d0_33 *)a1->f0x4c8_64;
    if (v5 != NULL) {
        v6 = a1->f0x5b0_32;
        if (v6 < v5->f0x10_16) {
            v7 = ((struct s_140e341d0_34 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3))));
            if (v7 != NULL) {
                if (__builtin_expect(!!((v7->f0xa_8 & 8) != 0), 0)) {
                    sub_140e2d180(((struct s_1408fd100_0 *)(local_4c8)), local_5c8);
                    v8 = v7->f0x80_32;
                    v9 = v7->f0x84_32;
                    v10 = v7->f0x88_32;
                    local_578 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_5c8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_5c8[16], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)local_5c8, *(uint128_u *)&local_5c8[48])));
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_548)), &local_578);
                    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
                    *(uint32_u *)&local_438[144] = 0x96a56d89;
                    sub_140fc3930(((struct s_1400ff690_0 *)(local_438)), ((struct s_1401013c0_1 *)(local_548)));
                    sub_1452a2ef0(((struct s_1452a2ef0_0 *)(local_508)));
                    *(uint32_u *)&local_508[24] = 0x3fc90fdb;
                    sub_140ba5e90(((struct s_14048acc0_0 *)(local_298)), 0, 49, ((struct s_140ba6090_0 *)(local_508)), ((uint64_t)(local_438)), 1, 0);
                    v11 = ((uint64_t)local_508 & 0xffffffffffffff00) | 1;
                    sub_1452a2530(v1, ((char *)((void *)a1)) + 452, ((struct s_1401013c0_1 *)(local_298)), 1);
                    sub_1452a2430(local_110);
                    sub_1452a2430(local_2b0);
                    return v11;
                }
            }
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v12 = (struct s_140e34680_1 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    sub_145071840(((struct s_1400ff690_0 *)(local_5c8)));
    v13 = ((struct class_1463fc300 *)(a1))->vf132();
    v14 = v13 != 0;
    if (__builtin_expect(!!(v14), 0)) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_5c8)), ((struct s_1400016d0_33 *)(v13)), 0);
    }
    v15 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v15 != NULL) {
        v16 = ((uint64_t)(sub_140e34680(v15, v12)));
        if (v16 != 0) {
            v17 = ((uint64_t)(sub_140e34860(((struct s_140a22ab0_1 *)(*(uint64_u *)&g_149df7ad8)), v15, *(uint32_u *)v16, 0)));
            if (v17 != 0) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_5c8)), ((struct s_1400016d0_33 *)(v17)), 0);
                v13 = v17;
                goto L_b16;
            }
        }
    }
    if (!v14) {
        return 0;
    }
L_b16:
    v18 = (struct s_140e341d0_36 *)sub_144f20050(v1->f0x9c_32);
    if (v18 == NULL) {
        return 0;
    }
    v19 = sub_140e34610(((struct class_14651ebd0 *)(v18)), ((void *)(v13)));
    v20 = (void *)(v18->f0x8_64 & 0xfffffffffffffff0);
    v21 = (struct s_140e341d0_37 *)sub_14067d720(((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v13)), v19, a1->f0x1c8_32);
    if (v21 != NULL) {
        if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v20)), *(uint8_t *)(v13 + 48), *(uint32_u *)(v13 + 156), v21) != 0) {
            if (__builtin_expect(!!(v21->f0x104_8 == 2), 0)) {
                v22 = *(uint32_u *)&g_14abbef40;
            } else {
                v22 = 0;
            }
            a1->f0x1c8_32 = v22;
            v23 = v21->f0x104_8;
            if (((v23 == 2) | (v21->f0xfc_32 != 0)) == 0) {
                v21->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            if (v23 == 1) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
                *(uint32_u *)&local_438[144] = 0x96a56d89;
                sub_140fc3930(((struct s_1400ff690_0 *)(local_438)), ((struct s_1401013c0_1 *)(local_5c8)));
                sub_14048acc0(((struct s_14048acc0_0 *)(local_298)), 0, 103, ((struct s_14048acc0_3 *)(local_438)), 1);
                sub_1452a2530(v1, ((char *)((void *)a1)) + 452, ((struct s_1401013c0_1 *)(local_298)), 1);
                sub_1452a2430(local_110);
                sub_1452a2430(local_2b0);
                v13 = (uint64_t)local_2b0;
                return (v13 & 0xffffffffffffff00) | 1;
            }
            if (v23 == 0) {
                return 0;
            }
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
    v24 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (v24 > 255) {
        v25 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        return (v13 & 0xffffffffffffff00) | 1;
    }
    sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v24 << 5))), ((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v13)), v19);
    return (v13 & 0xffffffffffffff00) | 1;
}

uint64_t sub_140e34610(struct s_140e34630_0 *a1, void *a2)
{
    return sub_140e34630(a1, a2) | 0x100000400;
}

uint64_t sub_140e34630(struct s_140e34630_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14037cd80_1 *v2;

    v1 = sub_14037ccc0(a1->f0x1f8_32, a1->f0x10a0_8);
    v2 = (struct s_14037cd80_1 *)sub_144ffa120(((struct s_144ffa120_0 *)(a1)), a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1 = v1 | sub_14037cd80(a1, v2);
    }
    return v1;
}

void *sub_140e34680(void *a1, struct s_140e34680_1 *a2)
{
    uint32_t v1, v3, v5, v8, v11;
    uint64_t v2, v10, v13;
    struct s_140e34680_32 *v4;
    void *v6, *v7, *v9, *v12;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xf0000) goto continue_140e346a4;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f780));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = ((char *)(v6)) + v5 * v4->f0x8_32;
            v8 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v8 == 0) break;
            v9 = *(ptr_u *)(((char *)(v7)) + 8);
            v10 = (uint64_t)v8 * 112;
            for (;;) {
                if ((*(uint8_t *)(((char *)(v9)) + 80) & 4) != 0) {
                    return v9;
                }
                if (v10 == 112) goto break_140e346af;
                v9 = ((char *)(v9)) + 112;
                v10 = v10 - 112;
            }
        continue_140e346a4:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
break_140e346af:
    if (a2 == NULL) {
        return NULL;
    }
    v11 = a2->f0xc4_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)a2->f0xc8_64;
    v13 = (uint64_t)v11 * 112;
    while ((*(uint8_t *)(((char *)(v12)) + 80) & 4) == 0) {
        if (v13 == 112) {
            return NULL;
        }
        v12 = ((char *)(v12)) + 112;
        v13 = v13 - 112;
    }
    return v12;
}

void *sub_140e34740(struct s_140e34740_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_140e34740_33 *v2;
    void *v3;
    int32_t v4;
    uint64_t v5;
    struct s_140e34740_34 *v6;
    struct s_140e34740_32 *v7;

    if (__builtin_expect(!!((uint8_t)sub_144f662d0(a1) != 0), 0)) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (__builtin_expect(!!(v1 == 3), 1)) {
            v2 = (struct s_140e34740_33 *)sub_144da10f0(a1->f0x9c_32);
            if (v2 == NULL) {
                return NULL;
            }
            if ((v2->f0x3c1_8 & 0x20) == 0) {
                v3 = NULL;
                if (v3 != NULL || a2 == 0) {
                    return v3;
                }
                return ((void *)(sub_144eb7510(((struct class_146628a10 *)(v2->f0x658_64)), 13)));
            }
            v4 = v2->f0x3b8_32;
            if (v4 < 1) {
                v3 = NULL;
                if (v3 != NULL || a2 == 0) {
                    return v3;
                }
                return ((void *)(sub_144eb7510(((struct class_146628a10 *)(v2->f0x658_64)), 13)));
            }
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 850) << 16 == 0xd0000) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) {
                    v3 = NULL;
                    if (v3 != NULL || a2 == 0) {
                        return v3;
                    }
                    return ((void *)(sub_144eb7510(((struct class_146628a10 *)(v2->f0x658_64)), 13)));
                }
            }
            v3 = (void *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 13);
            if (v3 != NULL || a2 == 0) {
                return v3;
            }
            return ((void *)(sub_144eb7510(((struct class_146628a10 *)(v2->f0x658_64)), 13)));
        }
        if (v1 == 2) {
            v6 = (struct s_140e34740_34 *)sub_144fe39f0(a1->f0x9c_32);
            if (v6 != NULL) {
                return ((void *)(sub_1408a3b20(((struct class_146628a10 *)(v6->f0x80_64)), 13)));
            }
        }
    } else {
        v7 = (struct s_140e34740_32 *)sub_1452feab0(a1->f0x9c_32);
        if (v7 != NULL) {
            return ((void *)(sub_144eb7520(((void *)(v7->f0x70_64)), 13, 0)));
        }
    }
    return NULL;
}

void *sub_140e34860(struct s_140e34860_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a4;
    *(uint32_u *)&local_58[12] = a3;
    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = (void *)sub_1433f02c0(((struct s_141fa89b0_1 *)(a1)), ((uint64_t)(a2)), *(uint32_u *)&local_58[12], ((void *)(*(uint64_u *)&local_58[16])));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
            v9 = a1->f0x80_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x80_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x80_64;
            do {
                *(uint64_u *)local_58 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 128, 1, local_58) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_58 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

float sub_140e34980(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0xbf800000;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_38)), a1, a2);
        if (a3 != 0) {
            v2 = sub_140e27a80(a1, a2, a3);
        } else {
            v2 = sub_1402437a0(((struct s_140014c20_0 *)(local_38)));
        }
        v3 = sub_140e349f0(((struct s_140014c20_0 *)(local_38)));
        v1 = as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v2));
    }
    return as_f32(v1);
}

float sub_140e349f0(struct s_140e349f0_0 *a1)
{
    struct s_140e349f0_32 *v1;
    uint32_t v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return 0.0f;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140e349f0_32 *)local_30;
    if (v1 == NULL) {
        return 0.0f;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0 || (int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x480_32;
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return as_f32(v2);
}

void sub_140e34a90(struct class_1463fc300 *a1)
{
    struct s_140e34a90_32 *v1;
    struct s_140e34a90_33 *v2;
    struct s_1412f1610_0 *v3;
    int32_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e34a90_32 *)a1->f0x10_64;
    sub_1407481a0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 1184)));
    sub_140e33b60(a1);
    if (__builtin_expect(!!((a1->f0xc0_8 & 4) == 0), 0)) {
        v2 = (struct s_140e34a90_33 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v2->f0xd0_32 & 0x7ff) == 232) {
            sub_140f204c0(*(uint32_u *)(v2->f0x10_64 + 156));
        }
    }
    if (__builtin_expect(!!(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0), 0)) {
        if ((*(uint8_t *)(((char *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))) + 113) & 0x20) != 0) {
            a1->f0xb48_64 = 0;
            v3 = (struct s_1412f1610_0 *)sub_144e63d10(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1412f1610(v3, 0xb2e4e78);
            }
        }
    }
    sub_140e34ba0(a1, 1);
    v4 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 6;
    if (__builtin_expect(!!(v4 <= 8), 0)) {
        switch ((uint64_t)v4) {
        case 0: case 8:
            sub_144ecf9b0(); return;
        case 1: case 3: case 4: case 5: case 7:
            break;
        case 2: case 6:
            sub_1433c2890(((struct s_140321750_0 *)(a1)));
            sub_144ecf9b0(); return;
        default:
            __unreachable();
        }
    }
    sub_140e3ed20(((struct s_140321750_0 *)(a1)));
    sub_144ecf9b0(); return;
}

void sub_140e34ba0(struct class_1463fc300 *a1, uint8_t a2)
{
    struct s_140e34ba0_32 *v1;
    struct s_140e34ba0_33 *v2;
    struct s_140e34ba0_34 *v3;
    uint64_t v4;
    struct s_14263a480_0 *v5;
    uint32_t v6;
    uint8_t v7;

    v1 = (struct s_140e34ba0_32 *)a1->f0x10_64;
    v2 = (struct s_140e34ba0_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v3 = (struct s_140e34ba0_34 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v4 = sub_144da28f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14263a480_0 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1c_8, v3->f0x20_64);
    }
    if (((uint32_t)v2->f0x38_16 & 0x7fc) != 0) {
        sub_14263a560(a2, v5, 0); return;
    }
    v6 = v2->f0x8_32;
    if (__builtin_expect(!!(v6 != 0x978f91cc), 0)) {
        v7 = (v6 == 0x3a3debc6) & a2;
    } else {
        v7 = a2;
    }
    if (v7 != 0) {
        sub_14263a480(v5, 0); return;
    }
    return;
}

int32_t sub_140e34c50(struct class_1463fc300 *a1)
{
    uint32_t v1, v5, v14, v25, v36, v37, v54, v55, v57;
    struct s_140e34c50_33 *v2, *v33;
    uint64_t v3, v7, v9, v10, v11, v12, v15, v19, v21, v28, v32, v41, v49, v56;
    struct s_140e34c50_34 *v4;
    int32_t v6, v18;
    struct s_140e34c50_35 *v8;
    bool v13, v24;
    void *v16, *v17;
    struct s_140e34c50_36 *v20;
    struct s_140e34c50_37 *v22;
    uint8_t v23, v46, v53;
    struct s_1405c5f30_0 *v26;
    uint128_t v27, v29, v30, v31, v35, v50, v51;
    struct s_1413b7360_1 *v34;
    struct s_1413b7360_0 *v38;
    struct s_140e34c50_38 *v39;
    struct s_140e34c50_39 *v40;
    struct s_140e34c50_41 *v42, *v47;
    struct s_140e34c50_42 *v43, *v48;
    struct s_140e34c50_43 *v44;
    struct s_140e34c50_44 *v45;
    struct s_140e34c50_45 *v52;
    uint8_t local_512;
    uint8_t local_511;
    uint32_t local_510;
    uint32_t local_50c;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[32];
    uint8_t local_488[36];
    uint8_t local_3f8[32];
    uint8_t local_3d8[620];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140e21fa0(a1, 1) != 0) {
        if (__builtin_expect(!!(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0), 1)) {
            if ((*(uint8_t *)(((char *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))) + 113) & 0x20) != 0) goto L_b4;
        }
        sub_140e35c00(a1);
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
L_b4:
    if ((uint8_t)sub_140e33fe0(a1) == 0) {
        v2 = (struct s_140e34c50_33 *)a1->f0x10_64;
        v3 = sub_140a3f400(v2);
        v4 = (struct s_140e34c50_34 *)sub_144da10f0(v2->f0x9c_32);
        v5 = v4->f0x3c0_64;
        if ((uint8_t)v3 != 0) {
            if (__builtin_expect(!!((v5 >> 18) & 1), 0)) {
                v6 = v4->f0x3b8_32;
                if (__builtin_expect(!!(v6 >= 1), 1)) {
                    v7 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16 == 0x120000) break;
                        v7 = v7 + 1;
                        if ((uint64_t)v6 == v7) goto L_b8;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 18) != 0) goto L_140e34dde;
                }
            }
        L_b8:
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3f8))->ctor();
            if (*(uint8_t *)&local_3d8[592] == 0) {
                *(uint8_t *)&local_3d8[592] = 1;
            }
            if (*(uint32_u *)&local_3d8[616] != 0x68023) {
                *(uint32_u *)&local_3d8[616] = 0x68023;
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
                    ((struct class_1463425e0 *)((struct class_1463425e0 *)v17))->ctor(((struct s_141416500_1 *)(local_3f8)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 2);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v9 = v13 ? v9 : v12;
            }
            __trap("bp");
        }
        if (__builtin_expect(!!((v5 >> 18) & 1), 0)) {
            v18 = v4->f0x3b8_32;
            if (v18 >= 1) {
                v19 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v19 << 2) + 850) << 16 == 0x120000) break;
                    v19 = v19 + 1;
                    if ((uint64_t)v18 == v19) goto L_b20;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 18) != 0) goto L_140e34dde;
            }
        }
    L_b20:
        if ((uint8_t)sub_141a89280(a1) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    L_140e34dde:
        if ((uint8_t)sub_140e341d0(a1) == 0) {
            sub_140e33b60(a1);
        }
        v20 = (struct s_140e34c50_36 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v20 != NULL && (v20->f0x53_8 & 0x40) != 0) {
            sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(v2->f0x9c_32))));
        }
        v21 = sub_140e52d10(a1, ((struct s_1400044d0_16 *)(&local_508)), &local_510);
        v22 = (struct s_140e34c50_37 *)a1->f0x20_64;
        v23 = (v22 == NULL) | (a1->f0x68_32 == 0);
        v24 = v23 != 0;
        if (__builtin_expect(!!(!v24), 0)) {
            v25 = v22->f0xd0_32;
            if (__builtin_expect(!!((v25 & 0x7ff) == 264), 1)) {
                v26 = (struct s_1405c5f30_0 *)sub_144dd79f0(v2->f0x9c_32);
                if (__builtin_expect(!!(v26 != NULL), 1)) {
                    v27 = local_510;
                    *(ptr_u *)local_3f8 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_3d8)));
                    *(ptr_u *)local_3f8 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_3f8[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_3d8)));
                    v28 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_3d8[112] = 0;
                    *(uint64_u *)&local_3d8[136] = v28;
                    *(uint64_u *)&local_3d8[120] = 0;
                    *(uint32_u *)&local_3d8[160] = 0xbf800000;
                    *(uint32_u *)&local_3d8[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_3f8)), 0);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_3f8)), v27);
                    sub_14087ac80(((struct class_1466e16d8 *)(local_3f8)), 0);
                    ((void (*)(FD_ANYARGS))sub_1433cc530)(a1->f0x10_64,   &v29);
                    sub_14125bcc0(((struct class_1466e16d8 *)(local_3f8)), v29);
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_488))->ctor_5();
                    sub_1405c5f30(v26, ((struct s_140003340_34 *)(local_3f8)), ((struct class_1461bf888 *)(local_488)));
                }
                if ((uint32_t)v21 != 2) goto L_b56;
                a1->f0xb70_8 = a1->f0xb70_8 | 0x80;
                sub_1415da320(a1);
                goto L_b56;
            }
            if ((int32_t)(v25 << 21) >> 21 == 232) {
                v30 = local_510;
                local_4b8 = local_508;
                if ((uint8_t)sub_1415d9d80(a1, &local_4b8, v30, (uint32_t)v21) == 0) {
                    v1 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
                    sub_144ecf9b0();
                    return v1;
                }
                if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                goto L_b56;
            }
        }
        v31 = local_510;
        local_4c8 = local_508;
        if ((uint8_t)sub_141a09e10(a1, ((struct s_140005a50_0 *)(&local_4c8)), v31, (uint32_t)v21) != 0) {
            v32 = a1->f0x598_64;
            if ((v32 >> 30) & 1) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            a1->f0x598_64 = v32 | 0x40000000;
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    L_b56:
        local_511 = 0;
        local_512 = 0;
        if ((uint8_t)sub_14186ead0(a1, &local_511, &local_512) == 0) {
            if (__builtin_expect(!!(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) == 0), 0)) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            if ((*(uint8_t *)(((char *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))) + 113) & 0x20) == 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v33 = (struct s_140e34c50_33 *)a1->f0x10_64;
            v34 = (struct s_1413b7360_1 *)sub_1402ec830();
            if (v34 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v35 = *(uint128_t *)(((char *)((void *)v33)) + 112);
            v36 = a1->f0xb48_32;
            v37 = a1->f0xb4c_32;
            local_4f8 = *(uint128_t *)(((char *)((void *)v34)) + 112);
            local_4e8 = v35;
            if ((uint8_t)sub_14385fc80(&local_4e8, &local_4f8, v37, v36) != 0) {
                *(ptr_u *)local_3f8 = local_488;
                *(ptr_u *)&local_3f8[8] = (void *)sub_1433cc430;
                *(ptr_u *)local_488 = v33;
                *(ptr_u *)&local_488[8] = v34;
                *(ptr_u *)&local_3f8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_3f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3f8)));
                a1->f0xb48_32 = a1->f0xb48_32 + 1;
                a1->f0xb4c_32 = (uint32_t)sub_144fd53c0();
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            if ((uint8_t)sub_141a3ecf0(v36) == 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v38 = (struct s_1413b7360_0 *)sub_144e63d10(v33->f0x9c_32);
            if (v38 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            sub_1413b7360(v38, v34, 1, 0xb2e4e78);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v39 = (struct s_140e34c50_38 *)sub_140d6b730(v2->f0x9c_32, 0, 0);
        if (v39 != NULL) {
            v40 = (struct s_140e34c50_39 *)v39->f0x3f0_64;
            if (v40 != NULL && (v40->f0x3a_8 & 8) != 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        if ((uint8_t)sub_14201a560(a1) == 0) {
            v41 = v2->f0x9c_32;
            v42 = (struct s_140e34c50_41 *)a1->f0x740_64;
            if (v42 != NULL) {
                if (v42->f0x308_8 == 1 && (v42->f0x309_8 & 1) == 0) {
                    v43 = (struct s_140e34c50_42 *)v42->f0x4a0_64;
                    if (v43 == NULL || v43->f0x14_32 == 0) goto L_b74;
                }
                if ((uint8_t)sub_140e530e0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, &local_50c) == 0) {
                    if ((uint8_t)sub_140e55640(local_50c) == 0) {
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                    v1 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
                    sub_144ecf9b0();
                    return v1;
                }
                v41 = v2->f0x9c_32;
            }
        L_b74:
            v44 = (struct s_140e34c50_43 *)sub_144f3e9a0(v41, 0, 0xffffffff);
            if (v44 != NULL) {
                v45 = (struct s_140e34c50_44 *)v44->f0x3f0_64;
                if (v45 != NULL && (v45->f0x3a_8 & 8) != 0) {
                    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 0x80;
            if (__builtin_expect(!!((uint8_t)sub_14186ec60(a1) == 0), 0)) {
                if ((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) == 0) {
                    v46 = 0;
                } else {
                    v47 = (struct s_140e34c50_41 *)a1->f0x740_64;
                    if (v47 != NULL) {
                        if (v47->f0x308_8 != 1 || (v47->f0x309_8 & 1) != 0) {
                            v46 = 0;
                            goto L_b95;
                        }
                        v48 = (struct s_140e34c50_42 *)v47->f0x4a0_64;
                        if (v48 != NULL && v48->f0x14_32 != 0) {
                            v46 = 0;
                            goto L_b95;
                        }
                    }
                    v49 = sub_141173190(a1);
                    v46 = 1;
                    if (__builtin_expect(!!((uint8_t)v49 == 0), 0)) {
                        if (local_512 != 1 || local_511 != 1) {
                            v1 = 0;
                            sub_144ecf9b0();
                            return v1;
                        }
                        sub_145416810(((struct s_1408fd100_0 *)(local_3f8)));
                        if ((uint8_t)sub_141173090(a1, ((struct s_1408fd100_0 *)(local_3f8))) == 0) {
                            v1 = 0;
                            sub_144ecf9b0();
                            return v1;
                        }
                        sub_1408fd100(((struct s_1408fd100_0 *)(local_3f8)), &local_4d8);
                        ((float (*)(FD_ANYARGS))sub_1408fd270)(local_3f8,   &v50);
                        a1->f0xdc_8 = a1->f0xdc_8 + 1;
                        v51 = local_4d8;
                        *(ptr_u *)local_4a8 = local_488;
                        *(ptr_u *)&local_4a8[8] = (void *)sub_1433cc570;
                        *(ptr_u *)local_488 = a1;
                        *(ptr_u *)&local_488[8] = v2;
                        *(ptr_u *)&local_4a8[16] = (void *)sub_1405591b0;
                        *(ptr_u *)&local_4a8[24] = (void *)sub_140004380;
                        *(uint128_t *)&local_488[16] = v51;
                        *(uint32_u *)&local_488[32] = v50;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_4a8)));
                    }
                }
            L_b95:
                v52 = (struct s_140e34c50_45 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
                if (v52 == NULL) {
                    v53 = 0;
                } else {
                    v54 = v52->f0x30_32;
                    v53 = (uint8_t)(v54 >> 22) & 0x20;
                }
                a1->f0xb74_8 = (a1->f0xb74_8 & 0xdf) | v53;
                if (v46 == 0) {
                    v55 = 0x3f000000;
                    a1->f0xac8_32 = v55;
                    v56 = 6;
                } else {
                    if ((uint8_t)sub_1433c9740(a1) != 0) {
                        v57 = 0;
                    } else {
                        v57 = 0x3f000000;
                    }
                    a1->f0xac8_32 = v57;
                    v56 = 6;
                }
            } else {
                if (!v24) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                }
                v56 = 5;
            }
            sub_140e282f0(a1, v56);
        } else {
            sub_1410ff370(*(uint32_u *)(a1->f0x10_64 + 156));
        }
    } else {
        sub_140e35c00(a1);
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_140e354b0(struct s_140e354b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_d8[64];
    uint8_t local_98[16];
    uint8_t local_88[48];

    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint32_u *)&local_d8[20] = 0x3f800000;
        *(uint32_u *)&local_d8[40] = 0x3f800000;
        if (__builtin_expect(!!((uint8_t)sub_140e320a0(v1, a1->f0x94_32, local_d8) != 0), 1)) {
            sub_140073530(((struct class_14670d520 *)(local_98)), a1->f0x90_32, a1->f0x94_32);
            sub_1406dd980(((struct class_14670d520 *)(local_98)), ((struct s_140006c10_32 *)(local_88)));
            v2 = *(uint128_t *)local_88;
            v3 = *(uint32_u *)&local_88[12];
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = *(uint128_t *)&local_88[32];
            v6 = *(uint128_t *)&local_88[16];
            v7 = v_fadd32x4(v2, v2);
            v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v12 = *(uint32_u *)&local_d8[8];
            v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
            v14 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
            v15 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v16 = *(uint32_u *)&local_d8[24];
            v17 = *(uint32_u *)&local_d8[40];
            v18 = *(uint32_u *)&local_d8[56];
            v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
            v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
            v21 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v5);
            v22 = *(uint32_u *)&local_d8[4];
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = *(uint32_u *)local_d8;
            v25 = *(uint32_u *)&local_d8[16];
            v26 = *(uint32_u *)&local_d8[20];
            v27 = *(uint32_u *)&local_d8[32];
            v28 = *(uint32_u *)&local_d8[36];
            v29 = *(uint32_u *)&local_d8[48];
            v30 = *(uint32_u *)&local_d8[52];
            *(uint128_t *)a2 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19)));
            *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v6))));
            return 1;
        }
    }
    return 0;
}

void sub_140e356d0(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    struct s_140e356d0_32 *v4;
    uint128_t v13, v17;
    uint64_t v16, v19, v24;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14875dc60;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_14875dc60, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
            v6 = *(uint32_u *)g_14875c3d0;
            if (v6 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
            }
            v7 = v5 & 0x1ffff;
            v8 = v6 - 1;
            v9 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & v8;
                v16 = (uint64_t)v15 * 784;
                v17 = *(uint128_t *)(g_14875c3e0 + v16);
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + (uint64_t)&g_14875c3f0;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v19 + v21 * 48) != v9) goto continue_140e35888;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
                        }
                        *(uint128_t *)(g_14875c3d0 + (uint64_t)(v22 >> 4) * 784 + (v21 & 0xf) * 48 + 48) = *(uint128_t *)a2;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
                    continue_140e35888:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14875dc60))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14875dc60, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14875dc70 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14875dc70;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = *(uint64_u *)&g_14875dc70;
            } else {
                v30 = atomic_cas64((uint64_t)&g_14875dc70, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b17;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14875dc70;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_14875dc70, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14875dc70, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

int32_t sub_140e358f0(struct class_1463fc300 *a1)
{
    struct s_140e358f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140e358f0_32 *)a1->f0x7d0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145719f10(v1->f0x60_32) != 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (a1->f0x768_64 == 0) {
            return v2;
        }
        if ((uint8_t)sub_1433c9ae0(a1) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_140e35940(uint32_t a1)
{
    struct s_141803080_0 *v1, *v2;

    v1 = (struct s_141803080_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141803080_0 *)sub_141803080(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_140e35970(struct class_1463fc300 *a1)
{
    struct s_140e35970_32 *v1;

    v1 = (struct s_140e35970_32 *)a1->f0x10_64;
    if (((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) | 4) == 12) {
        sub_1433c2890(((struct s_140321750_0 *)(a1)));
    } else {
        sub_140e29450(a1, 0);
        sub_140e359e0(a1);
        sub_140e3ed20(((struct s_140321750_0 *)(a1)));
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    sub_140e32b20(v1); return;
}

void sub_140e359e0(struct class_1463fc300 *a1)
{
    struct s_140e359e0_32 *v1;
    struct s_140e359e0_34 *v2;

    v1 = (struct s_140e359e0_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x3d_8 & 4) != 0), 0)) {
        v2 = (struct s_140e359e0_34 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v2->f0x11_8 = v2->f0x11_8 & 0xfd;
        }
    }
    return;
}

int32_t sub_140e35a20(struct class_1463fc300 *a1)
{
    uint32_t v1;
    uint64_t v2, v8, v10;
    struct s_140e35a20_32 *v3, *v6, *v7, *v9;
    bool v4;
    int32_t v5;
    uint32_t local_2c;
    uint8_t local_28[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140e21540(a1, &local_2c) != 0), 0)) {
        v1 = local_2c;
    } else {
        v2 = a1->f0x598_64;
        v3 = (struct s_140e35a20_32 *)a1->f0x740_64;
        v4 = ((uint32_t)a1->f0x6a0_16 & 0x401) != 0;
        if (v3 != NULL) {
            v5 = v3->f0xa0_32;
            if (v5 >= 3 || (v5 == 2 && (v3->f0x284_8 & 2) == 0)) {
                if ((uint8_t)sub_140e21c40(v3->f0x90_32, v3->f0x94_32) == 0) {
                    v6 = (struct s_140e35a20_32 *)a1->f0x740_64;
                    if ((uint8_t)sub_140e21ca0(v6->f0x90_32, v6->f0x94_32) == 0) {
                        v7 = (struct s_140e35a20_32 *)a1->f0x740_64;
                        if ((uint8_t)sub_140e35c10(v7->f0x90_32, v7->f0x94_32) == 0) {
                            sub_140e219c0(a1);
                            if (__builtin_expect(!!((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(a1))) != 0), 0)) {
                                if ((uint8_t)sub_1433ca140(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                                    v1 = 0;
                                    sub_144ecf9b0();
                                    return v1;
                                }
                            }
                            v8 = sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 549;
                            *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
                            sub_140e35c50(a1);
                            v9 = (struct s_140e35a20_32 *)a1->f0x740_64;
                            v10 = v9->f0x90_64;
                            sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_28);
                            if (*(uint32_u *)local_28 == (uint32_t)v10 && *(uint32_u *)&local_28[4] == (uint32_t)(v10 >> 32)) {
                                sub_140e24e00(a1, 0);
                                v9 = (struct s_140e35a20_32 *)a1->f0x740_64;
                            }
                            if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v9)) + 664))) != 0) {
                                sub_140e2a890(v9);
                                v1 = 0;
                            } else {
                                v1 = 0;
                            }
                            sub_144ecf9b0();
                            return v1;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((v4 | (uint8_t)((uint32_t)(v2 >> 37) & 1)) != 0), 0)) {
            sub_140e36710(((struct s_140321750_0 *)(a1)), 16);
            *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
            sub_140e29450(a1, 0);
            v1 = 0;
        } else {
            sub_140e35c00(a1);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_140e35c00(struct class_1463fc300 *a1)
{
    sub_140e282f0(a1, 22); return;
}

int32_t sub_140e35c10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_18))) != 0) {
            v1 = sub_14315f5b0(((struct s_140014c20_0 *)(local_18)), 0x34d90761);
            return v1;
        }
    }
    return 0;
}

void sub_140e35c50(struct class_1463fc300 *a1)
{
    struct s_140e35c50_32 *v1;
    struct s_140e35c50_34 *v2;

    v1 = (struct s_140e35c50_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x3d_8 & 4) != 0), 0)) {
        v2 = (struct s_140e35c50_34 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v2->f0x237_8 = v2->f0x237_8 | 0x10;
        }
    }
    return;
}

float sub_140e35c90(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v10, v11, v13, v17, v20, v21, v26, v27, v28, v32, v33, v35;
    struct s_140e35c90_32 *v2;
    uint128_t v3, v40;
    struct s_140e35c90_33 *v4;
    float v7, v19;
    uint64_t v8, v9, v12, v15, v22, v23, v25, v30, v36, v37;
    struct s_140e35c90_34 *v14;
    bool v16, v31;
    struct s_140e35c90_35 *v18;
    void *v24;
    struct s_140e35c90_36 *v29;
    struct s_140e35c90_37 *v34;
    int64_t v38, v39;
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint8_t local_68[16];

    sub_140073530(((struct class_14670d520 *)(local_68)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) == 0) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_140e35c90_32 *)sub_143161f10(((struct s_140014c20_0 *)(local_68)), &local_ac);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = VCALL(v2, 4)(v2);
            v4 = (struct s_140e35c90_33 *)v2->f0x40_64;
            *(ptr_u *)local_a8 = v4;
            *(uint64_u *)&local_a8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_a8[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_a8[48] = 0x2a3df85e;
            v5 = v4->f0x1c_32;
            *(uint64_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[8] = 0xffffffff;
            *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
            v6 = v5 & 0x7fffffff;
            if (v6 == 0) {
                v7 = 0.5f;
                return f32_fma(v7, as_f32((uint32_t)v3), as_f32(local_ac));
            }
            *(uint64_u *)&local_a8[56] = v6;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            for (;;) {
                v13 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                if ((v13 & v10) == 0) {
                    v14 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
                    v15 = v14->f0x20_64;
                    v16 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((v15 != 1 ? v15 + (uint64_t)v14 + 32 : 0) + v12))) != 0;
                    if (v16) {
                        v17 = v13;
                    } else {
                        v17 = 0;
                    }
                    if (v16) break;
                    v10 = v10 | v13;
                    v11 = v11 | v17;
                } else if ((v13 & v11) != 0) break;
                v12 = v12 + 80;
                if (v8 == v12) {
                    v9 = *(uint64_u *)&local_a8[56];
                    break;
                }
                v9 = v9 + 1;
            }
            v18 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
            v19 = *(float_u *)&local_a8[32];
            *(uint32_u *)&local_a8[16] = v9;
            v20 = v18->f0x1c_32;
            v21 = v20 & 0x7fffffff;
            if (!(v19 > 0.0f)) {
                v22 = 0;
            } else {
                if (v21 == 0) {
                    v7 = 0.5f;
                    return f32_fma(v7, as_f32((uint32_t)v3), as_f32(local_ac));
                }
                v23 = v18->f0x20_64;
                v24 = (void *)((v23 == 1 ? 0 : v23 + (uint64_t)v18 + 32) + 72);
                v22 = 0;
                while (!(*(float_u *)v24 >= v19)) {
                    v22 = v22 + 1;
                    if (v21 == v22) {
                        v22 = 0;
                        break;
                    }
                    v24 = ((char *)(v24)) + 80;
                }
            }
            *(uint32_u *)&local_a8[12] = v22;
            *(uint32_u *)&local_a8[8] = 0xffffffff;
            *(uint32_u *)&local_a8[28] = 0;
            *(uint64_u *)&local_a8[20] = 0xffffffff;
            if (v21 == 0) {
                v7 = 0.5f;
                return f32_fma(v7, as_f32((uint32_t)v3), as_f32(local_ac));
            }
            v25 = 0;
            v26 = 0;
            v27 = 0;
            for (;;) {
                v28 = (int32_t)(v25 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v25 & 0x1f);
                if ((v28 & v26) == 0) {
                    v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
                    v30 = v29->f0x20_64;
                    v31 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v22 + v25) % v21) * 80 + (v30 != 1 ? v30 + (uint64_t)v29 + 32 : 0)))) != 0;
                    v32 = v31 ? v28 : 0;
                    if (v31) break;
                    v26 = v26 | v28;
                    v27 = v27 | v32;
                } else if ((v28 & v27) != 0) break;
                v33 = (uint32_t)v25 + 1;
                if (v21 == v33) {
                    v25 = v21;
                    break;
                }
                v25 = v33;
            }
            v34 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
            v35 = v34->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v25 < v35) {
                v36 = v34->f0x20_64;
                v37 = (uint64_t)&v34->f0x20_64 + v36;
                if (__builtin_expect(!!(((v37 == 0) | (v36 == 1)) == 0), 0)) {
                    v38 = (int32_t)((uint32_t)v25 + *(uint32_u *)&local_a8[12]);
                    v39 = v38 / v35;
                    if ((int32_t)v39 != v39) __trap("de");
                    v7 = *(float_u *)(v37 + (uint64_t)(uint32_t)(v38 % v35) * 80 + 72);
                    return f32_fma(v7, as_f32((uint32_t)v3), as_f32(local_ac));
                }
            }
            v7 = 0.5f;
            return f32_fma(v7, as_f32((uint32_t)v3), as_f32(local_ac));
        }
        v40 = sub_140e349f0(((struct s_140014c20_0 *)(local_68)));
        v1 = as_u32(as_f32((uint32_t)v40) * 0.5f);
    }
    return as_f32(v1);
}

void sub_140e35f70(struct s_140e35f70_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 > a3), 1)) {
        v2 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a3 << 3) + 4);
        *(uint32_u *)a2 = v2;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = a1->f0x10_64 + (v3 << 3) + 4;
            if ((uint8_t)sub_1406d3bd0(*(uint32_u *)v5, v2) != 0) {
                *(uint32_u *)v5 = 0x1ffff;
                v4 = a1->f0xc_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) {
                return;
            }
        }
    }
    *(uint32_u *)a2 = 0x1ffff;
    return;
}

void sub_140e35fe0(struct class_1465b2600 *a1, struct s_140e35fe0_1 *a2)
{
    uint64_t v1, v2;

    if ((uint64_t)a1 + 424 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x208_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 439) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 439) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x1f8_64 = a2->f0x50_64;
    a1->f0x200_64 = v2;
    a1->f0x208_64 = a2->f0x60_64;
    return;
}

int32_t sub_140e36060(struct class_1463fc300 *a1)
{
    struct s_140e36060_32 *v1;
    struct s_140e36060_33 *v2;
    bool v3;
    uint32_t v4, v5;
    uint64_t v6;
    struct s_140264ac0_0 *v7;
    void *v8;
    uint16_t v9;
    uint8_t local_f8[64];
    uint8_t local_b8;

    if (__builtin_expect(!!((uint8_t)sub_140e340e0(a1, 1) != 0), 0)) {
        sub_140e35c00(a1);
    }
    a1->f0xb48_32 = 0;
    a1->f0xb4c_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_140e36060_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140e36390(a1) == 0), 0)) {
        return sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
    }
    sub_140e36280(a1);
    a1->f0xb73_8 = a1->f0xb73_8 & 0xf7;
    sub_140e583f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v2 = (struct s_140e36060_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        if (__builtin_expect(!!((v2->f0x36_8 & 1) != 0), 1)) {
            v4 = v1->f0x9c_32;
            if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1616))), 5) != 0) {
                *(uint8_t *)(((char *)(sub_144e371c0(v4))) + 98) = 1;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa8d9022d)   != 0) {
            v5 = v2->f0x12c_32;
            if (v5 != 0) {
                sub_140e414c0(((char *)((void *)a1)) + 1184, v5);
            }
        }
    }
    v6 = sub_144e6ea40(v1->f0x9c_32);
    if (v6 != 0) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
        local_b8 = 1;
        sub_140264ac0(v7, 0xc1663f52, &local_b8, 0x8000);
    }
    if ((uint8_t)sub_140e362f0(a1) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    if (__builtin_expect(!!((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) != 0), 0)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    }
    if (__builtin_expect(!!(!v3), 0)) {
        if ((v2->f0x3c_8 & 0x40) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
        }
        if ((v2->f0x2f_8 & 0x10) != 0) {
            sub_1433cc450(a1);
        }
    }
    sub_140e37370(a1);
    sub_145416810(((struct s_1408fd100_0 *)(&local_b8)));
    sub_1408fd460(a1, ((uint64_t)(&local_b8)));
    v8 = ((char *)((void *)a1)) + 2240;
    sub_140e2d180(((struct s_1408fd100_0 *)(&local_b8)), local_f8);
    v9 = a1->f0x110_16;
    sub_140e3a0d0(((struct s_140452110_0 *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), v9, local_f8, ((struct s_140005030_32 *)(v8)));
    return 0;
}

void sub_140e36280(struct class_1463fc300 *a1)
{
    struct s_140e36280_32 *v1;
    struct s_140e36280_34 *v2;
    struct s_140e36280_35 *v3;
    uint32_t v4;

    v1 = (struct s_140e36280_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x56_8 & 0x10) == 0), 1)) {
        return;
    }
    v2 = (struct s_140e36280_34 *)sub_144e23c00(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_140e36280_35 *)sub_14012d970(v2->f0x48_32);
        if (v3 != NULL) {
            v4 = v3->f0x5c_32;
            if (((v4 == 2) & (uint8_t)sub_145308e80(v4)) == 1) {
                sub_14285b630(((struct s_140001550_33 *)(((char *)((void *)v3)) + 88))); return;
            }
        }
    }
    return;
}

int32_t sub_140e362f0(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_140e362f0_34 *v4;
    struct s_140e362f0_35 *v5;

    v1 = sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_141173190(a1) != 0), 0)) {
        if (sub_144de6230(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return v2;
        }
    }
    if ((a1->f0xb73_8 & 0x40) != 0) {
        return v2;
    }
    v3 = a1->f0x6a0_32;
    if (((uint8_t)v3 & 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(a1->f0x628_64)), v3) != 0) {
        return v2;
    }
    v4 = ((struct s_140521f40_32 *)(*(ptr_u *)(a1->f0x740_64 + 1184)));
    if (v4 == NULL || v4->f0x14_32 == 0) {
        v5 = (struct s_140e362f0_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v5 == NULL || (v5->f0x3c_8 & 0x40) == 0) {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_140e36390(struct class_1463fc300 *a1)
{
    uint64_t rdi;
    int8_t v1;
    uint32_t v2, v7;
    struct s_140e36390_32 *v3;
    struct s_140e36390_33 *v4;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_50[12];
    uint8_t local_40[32];

    v1 = a1->f0xb73_8;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 > -1) {
        return v2;
    }
    a1->f0xb73_8 = v1 & 0x7f;
    if ((uint8_t)sub_141163170(a1) == 0) {
        v2 = 0;
    } else {
        sub_140e20880(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_1433c35b0(a1, 1);
        v3 = (struct s_140e36390_32 *)a1->f0x10_64;
        v4 = (struct s_140e36390_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v4 != NULL) {
            if ((v4->f0x40_8 & 0x10) != 0) {
                v5 = a1->f0xb73_8;
                if ((v5 & 0x10) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(sub_144e726b0(v3->f0x9c_32),   &v6);
                    a1->f0xac0_32 = v6;
                    a1->f0xb73_8 = v5 | 0x10;
                    if ((a1->f0x598_8 & 0x40) == 0) {
                        v7 = 0x3e99999a;
                    } else {
                        v7 = 0;
                    }
                    *(ptr_u *)local_40 = local_50;
                    *(ptr_u *)&local_40[8] = (void *)sub_1433cc300;
                    *(ptr_u *)local_50 = v3;
                    *(uint32_u *)&local_50[8] = v7;
                    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                }
            }
        }
        sub_14201a4d0(a1);
        sub_1433cc330(a1);
        sub_1420198a0(a1);
    }
    return v2;
}

int32_t sub_140e364b0(uint32_t a1)
{
    struct s_140e364b0_32 *v1;
    struct s_140e364b0_33 *v2;

    v1 = (struct s_140e364b0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140e364b0_33 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            return sub_1406d3bd0(v2->f0x30_32, 0x1a10b2a1);
        }
    }
    return 0;
}

int32_t sub_140e364f0(struct s_140e364f0_0 *a1, struct s_140e364f0_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8;
    struct s_14534e130_1 *v2;
    struct s_140e364f0_32 *v3;
    uint64_t v4, v7;
    bool v5;

    v1 = a5;
    sub_140e3b4e0(a1, 0x8000);
    v2 = (struct s_14534e130_1 *)a1->f0x748_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e364f0_32 *)a1->f0x630_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = a3;
    } else if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140a0e620)(v3, 0)   == 0) {
        v4 = __clobbered_r8;
    } else if ((uint8_t)sub_140e257b0(v3) == 0 && (a1->f0xb73_8 & 0x40) == 0) {
        v4 = __clobbered_r8;
    } else if ((a1->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
        v4 = __clobbered_r8;
    } else {
        if (__builtin_expect(!!(a2->f0x170_32 != 10 && (int32_t)a2->f0x128_32 < (int32_t)v3->f0x128_32), 0)) {
            if ((uint8_t)a3 == 0) {
                return 0;
            }
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((a1->f0x6a1_8 & 0x20) == 0);
        }
        v5 = (int32_t)a2->f0x110_32 < (int32_t)v3->f0x110_32;
        if (__builtin_expect(!!((v5 & (uint8_t)a3) != 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((a1->f0x6a1_8 & 0x20) == 0);
        }
        if (__builtin_expect(!!(v5), 0)) {
            return 0;
        }
        v4 = __clobbered_r8;
    }
    if (__builtin_expect(!!((uint8_t)sub_140c39da0(v1) != 0), 0)) {
        if ((uint8_t)sub_140e25780(a1, 1, 0) == 0) {
            return 0;
        }
        v2 = (struct s_14534e130_1 *)a1->f0x748_64;
        v4 = __clobbered_r8;
    }
    if (__builtin_expect(!!((uint8_t)sub_14534e130(a1->f0xd0_32, v2, (v4 & 0xffffffffffffff00) | 1) != 0), 0)) {
        sub_140e36c40(a1, a2->f0x110_32, (uint8_t)a3, a4);
        if ((uint8_t)sub_140e36730(a1, a2) == 0) {
            return 0;
        }
        *(uint8_t *)(a1->f0x630_64 + 380) = 1;
    } else {
        a1->f0xb73_8 = a1->f0xb73_8 | 0x40;
        if ((uint8_t)sub_140e36730(a1, a2) == 0) {
            return 0;
        }
    }
    sub_140e36760(a1, ((struct s_140e36760_1 *)(a2)));
    sub_140e36710(a1, 512);
    if (__builtin_expect(!!(v1 == 4), 0)) {
        if ((uint8_t)sub_140e38ae0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32) == 0) {
            v6 = 0;
        } else {
            v6 = v1;
        }
    } else {
        v6 = v1;
    }
    a1->f0x63c_32 = v6;
    sub_140c3b9f0(a1);
    sub_140e3b4e0(a1, 0x800000);
    v7 = ((int8_t (*)(FD_ANYARGS))sub_140e36700)(a1, 0);
    v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 == 0) {
        return v8;
    }
    sub_140e367e0(a1);
    return v8;
}

int8_t sub_140e36700(struct s_140e25bc0_0 *a1)
{
    return sub_140e25bc0(a1);
}

int32_t sub_140e36710(struct s_140e36710_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x6a0_32;
    if ((~v1 & a2) == 0) {
        v2 = v1;
    } else {
        v3 = v1 | a2;
        a1->f0x6a0_32 = v3;
        v2 = v3;
    }
    return v2;
}

int8_t sub_140e36730(struct s_140e36730_0 *a1, struct s_140e368a0_0 *a2)
{
    uint64_t v1;

    sub_140c3b9a0(a1);
    v1 = sub_140e368a0(a2);
    a1->f0x630_64 = v1;
    return v1 != 0;
}

void sub_140e36760(struct s_140e36760_0 *a1, struct s_140e36760_1 *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a2)) + 128;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        v2 = ((char *)((void *)a1)) + 512;
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v1)), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
            a1->f0x20d_64 = a2->f0x8d_64;
            *(uint128_t *)v2 = *(uint128_t *)v1;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 536)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 152)));
            a1->f0x230_64 = a2->f0xb0_64;
        }
    }
    return;
}

uint64_t sub_140e367e0(struct s_140e367e0_0 *a1)
{
    struct s_140e367e0_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_120[258];

    v1 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x80_64)), v1->f0x88_16, 0xb94aba42);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = a1->f0x10_64;
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, ((void *)(v3)));
        v2 = (void *)VCALL(v2, 13)(v2, local_120, ((char *)((void *)a1)) + 1368, 0);
    }
    return (uint64_t)v2;
}

uint64_t sub_140e368a0(struct s_140e368a0_0 *a1)
{
    struct s_140e368a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13, v15, v21;
    void *v9, *v10, *v11, *v12, *v14, *v16, *v18, *v20, *v22;
    uint8_t v17, v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148ef9ff8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148ef9960));
    if (__builtin_expect(!!(v1->f0xc_32 != v1->f0x10_32), 1)) {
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
                ((struct class_14647a808 *)((struct class_14647a808 *)v10))->ctor();
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef9ff8)));
                v11 = ((char *)((void *)a1)) + 128;
                v12 = ((char *)(v10)) + 128;
                *(uint128_t *)(((char *)(v10)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
                *(uint64_u *)(((char *)(v10)) + 64) = a1->f0x40_64;
                *(uint32_u *)(((char *)(v10)) + 72) = a1->f0x48_32;
                *(uint128_u *)(((char *)(v10)) + 76) = *(uint128_u *)(((char *)((void *)a1)) + 76);
                *(uint64_u *)(((char *)(v10)) + 92) = a1->f0x5c_64;
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v11)), ((struct s_1401013c0_1 *)(v12)), 1.1920929e-7f) == 0) {
                    *(uint64_u *)(((char *)(v10)) + 141) = a1->f0x8d_64;
                    *(uint128_t *)v12 = *(uint128_t *)v11;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v10)) + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 152)));
                    *(uint64_u *)(((char *)(v10)) + 176) = a1->f0xb0_64;
                }
                *(uint32_u *)(((char *)(v10)) + 212) = a1->f0xd4_32;
                *(uint32_u *)(((char *)(v10)) + 244) = a1->f0xf4_32;
                v13 = a1->f0x110_32;
                v14 = ((char *)(v10)) + 272;
                if (v13 != *(uint32_u *)v14) {
                    *(uint32_u *)v14 = v13;
                }
                v15 = a1->f0x128_32;
                v16 = ((char *)(v10)) + 296;
                if (v15 != *(uint32_u *)v16) {
                    *(uint32_u *)v16 = v15;
                }
                v17 = a1->f0x140_8;
                v18 = ((char *)(v10)) + 320;
                if (v17 != *(uint8_t *)v18) {
                    *(uint8_t *)v18 = v17;
                }
                v19 = a1->f0x158_8;
                v20 = ((char *)(v10)) + 344;
                if (v19 != *(uint8_t *)v20) {
                    *(uint8_t *)v20 = v19;
                }
                v21 = a1->f0x170_32;
                v22 = ((char *)(v10)) + 368;
                if (v21 != *(uint32_u *)v22) {
                    *(uint32_u *)v22 = v21;
                }
                *(uint8_t *)(((char *)(v10)) + 380) = a1->f0x17c_8;
                *(uint32_u *)(((char *)(v10)) + 376) = a1->f0x178_32;
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef9ff8)));
    return 0;
}

struct class_14647a808 *class_14647a808::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 128;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647a808_vtbl *)((void *)&g_14647a808));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x50_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 205) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0;
    this->f0xf4_64 = 0xbf800000;
    this->f0xfc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    sub_140e36bb0(this);
    return this;
}

int32_t sub_140e36bb0(struct s_140e36bb0_0 *a1)
{
    a1->f0xd4_32 = 0;
    a1->f0xf4_32 = 0xbf800000;
    a1->f0x17c_8 = 0;
    if (a1->f0x128_32 != -1) {
        a1->f0x128_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0x170_32 != 0), 0)) {
        a1->f0x170_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x140_8 != 0), 0)) {
        a1->f0x140_8 = 0;
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0xffffffff;
    a1->f0x50_16 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x54_64 = 0xffffffff;
    return sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 128)));
}

void sub_140e36c40(struct s_140e36c40_0 *a1, int32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    struct s_140e36c40_32 *v1;
    int32_t v2;
    uint32_t v3, v8, v9, v11, v12, v14, v15;
    struct s_140e36c40_33 *v4;
    bool v5;
    struct s_144d9e2f0_0 *v6;
    uint64_t v7, v10;
    uint8_t v13;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_140e36c40_32 *)a1->f0x630_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        rax = sub_140a0e620(v1);
        if ((uint8_t)rax == 0) {
            v2 = 0;
        } else {
            v2 = v1->f0x110_32;
        }
    }
    v3 = a1->f0xd0_32;
    v4 = (struct s_140e36c40_33 *)a1->f0x10_64;
    v5 = v2 < a2;
    local_5c = (rax & 0xffffffffffffff00) | (uint8_t)v5;
    if (__builtin_expect(!!(((v3 | 0x80000) & 0x1fc0000) == 0x2c0000), 0)) {
        v6 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(v4->f0x9c_32, 0xc09261e3);
        if (v6 != NULL) {
            v7 = ((uint64_t)(sub_140e33e00(v6)));
            if (v7 != 0) {
                v8 = *(uint32_u *)v7;
                if (v8 == 0x5d768594 || v8 == 0xbc4ba7d5) {
                    if (!v5) {
                        if ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
                            return;
                        }
                    }
                    a1->f0xb75_8 = a1->f0xb75_8 | 0x80;
                    goto L_b30;
                }
            }
        }
    } else if ((uint8_t)sub_140e21f70(v3, ((struct s_14036b000_0 *)(a1->f0x748_64))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140e25bc0(a1) == 0), 0)) {
            if (v2 >= a2) {
                return;
            }
            a1->f0xb76_8 = a1->f0xb76_8 | 4;
            return;
        }
    }
    if (a2 != 1) {
        if (__builtin_expect(!!(a2 != 2), 0)) {
            v9 = a2 == 3 ? (uint32_t)300 : 1000;
        } else {
            v9 = 500;
        }
    } else {
        v9 = 1000;
    }
    v10 = sub_144dc06c0(a1->f0x688_32);
    v11 = a1->f0xd0_32;
    v12 = (int32_t)(v11 << 7) >> 25;
    if (v12 != 12) {
        v13 = local_5c;
        if (v12 != 10) goto L_b14;
    } else {
        if (((a2 < 2) | a3) != 0) {
            return;
        }
        v13 = __clobbered_rdx;
    }
    if (v2 >= a2) {
        v13 = 0;
    } else {
        v13 = (a2 == 3) | ((uint32_t)v10 > v9);
    }
L_b14:
    if ((v13 | a3 | ((uint32_t)v10 > v9)) != 1) {
        return;
    }
    if (a4 != 0) {
        return;
    }
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    if ((uint8_t)sub_14571a0c0(&local_58) == 0) {
        v14 = v11;
    } else {
        a1->f0xb76_8 = a1->f0xb76_8 | 2;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v14 = a1->f0xd0_32;
    }
    v15 = v14 & 0x1fc0000;
    if (v15 != 0x2c0000) {
        if (((v15 != 0x240000) | (v2 >= a2)) != 0) {
            return;
        }
        a1->f0xb76_8 = a1->f0xb76_8 | 1;
        sub_1433c46f0(a1, 1, __noarg); return;
    }
    a1->f0xb76_8 = a1->f0xb76_8 | 1;
L_b30:
    *(uint8_t *)(((char *)(sub_144e371c0(v4->f0x9c_32))) + 98) = 1;
    return;
}

int8_t sub_140e36e90(struct class_1463fc300 *a1, struct s_140e36e90_1 *a2, uint64_t a3)
{
    struct s_140e36e90_32 *v1;
    uint32_t v2, v12, v16;
    uint64_t v3, v8, v15, v18, v20;
    uint8_t v4, v10, v11, v13, v19;
    struct s_141661460_0 *v5;
    struct s_140e36e90_34 *v6;
    struct s_140e36e90_33 *v7;
    struct s_1439a4d80_2 *v9;
    struct s_1416614d0_0 *v14;
    void *v17;
    struct s_141660a90_0 *v21;
    struct s_141660cb0_0 *v22;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_9c[68];

    v1 = (struct s_140e36e90_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL && (v1->f0x32_8 & 4) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((a2->f0x70_8 & 0x40) != 0) {
        v3 = sub_144e52850(v2);
        v4 = 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            return v4;
        }
    }
    *(v256_u *)local_9c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_9c[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint32_u *)&local_9c[64] = 0;
    sub_140e37110(v2, ((struct s_1400df830_33 *)(local_9c)));
    v5 = (struct s_141661460_0 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64);
    if (v5 == NULL) {
        v6 = (struct s_140e36e90_34 *)a1->f0x18_64;
        if (v6 != NULL) {
            if (__builtin_expect(!!((v6->f0xd0_32 & 0x7ff) == 9), 0)) {
                v5 = (struct s_141661460_0 *)v6->f0x118_64;
            } else {
                v5 = NULL;
            }
        }
    }
    v7 = (struct s_140e36e90_33 *)a1->f0x10_64;
    *(uint64_u *)&local_e8[24] = a3;
    v8 = sub_144e238f0(v7->f0x9c_32);
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(ptr_u *)&local_e8[16] = v7;
    v10 = (uint8_t)sub_1452e3590(v7, v9);
    if (v10 != 0) {
        v11 = (a2->f0x5e_8 & 0x40) >> 6;
    } else if ((uint8_t)v8 != 0) {
        v11 = (a2->f0x5e_8 & 0x40) >> 6;
    } else {
        v11 = 1;
        if ((a2->f0x70_32 & 0x10000000) != 0) {
            v11 = (a2->f0x5e_8 & 0x40) >> 6;
        }
    }
    v12 = a2->f0x50_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9b3abb7d)   != 0) {
        if ((a2->f0x73_8 & 0x10) == 0) {
            v13 = a2->f0x1d_8;
            if (v13 != 15) {
                if ((((uint8_t)v8 | v10) & (v13 == 12)) == 0) goto L_140e36f93;
                goto L_b20;
            }
        }
        if (((uint8_t)v8 | v10) != 1) goto L_140e36f93;
    L_b20:
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
        *(uint128_t *)local_e8 = 0;
        local_b8 = 0;
        if ((uint8_t)sub_1416614d0(v14, a2, v1, ((struct s_14065f9a0_0 *)(local_e8)), ((uint64_t)(&local_b8))) == 0) {
            ((void (*)(FD_ANYARGS))sub_14141d420)(local_e8,   &v15);
            return 1;
        }
        v16 = *(uint32_u *)&local_e8[4];
        if (v16 == 0) {
            sub_14141d420(((struct s_140003fc0_0 *)(local_e8)));
            return 0;
        }
        v17 = *(ptr_u *)&local_e8[8];
        v18 = (uint64_t)v16 << 3;
        v19 = (v12 >> 24) & 1;
        v20 = 0;
        do {
            v21 = ((struct s_141660670_36 *)(*(ptr_u *)(((char *)(v17)) + v20)));
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
            local_c8 = 0;
            if ((uint8_t)sub_141660cb0(v22, a2, v21, 0, ((uint64_t)(&local_c8))) == 0) {
                ((void (*)(FD_ANYARGS))sub_14141d420)(local_e8,   &v15);
                return 1;
            }
            if ((uint8_t)sub_141660a90(v21, v19, 0) != 0) {
                ((void (*)(FD_ANYARGS))sub_14141d420)(local_e8,   &v15);
                return 1;
            }
            v20 = v20 + 8;
        } while (v18 != v20);
        sub_14141d420(((struct s_140003fc0_0 *)(local_e8)));
        return 0;
    }
L_140e36f93:
    v15 = sub_140e392f0(a1, !((v12 >> 24) & 1), v11, v5, ((uint64_t)(local_9c)), *(uint64_u *)&local_e8[24]);
    if ((uint8_t)v15 != 0) {
        return 1;
    }
    return 0;
}

void sub_140e37110(uint32_t a1, struct s_140e37140_2 *a2)
{
    struct s_140e37110_32 *v1;

    v1 = (struct s_140e37110_32 *)sub_144fbf8e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140e37140(v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2); return;
}

void sub_140e37140(uint32_t a1, void *a2, struct s_140e37140_2 *a3)
{
    struct s_140e37140_32 *v1;
    uint64_t v2, v3;
    struct s_140e37140_33 *v4;
    int32_t v5, v7, v8, v10, v11;
    void *v6;
    int32_t v9;

    a3->f0x40_32 = 0;
    if (a1 != 0) {
        v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_140550890_34 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if ((v4->f0xfc_8 & 2) != 0) goto continue_b4;
            v5 = v4->f0xc0_32;
            if (v5 == 0x1ffff) goto continue_b4;
            v6 = (void *)v1->f0x28_64;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v7 << 2));
            if ((~v8 & v1->f0x30_32) != 0) goto continue_b4;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000) || v1->f0x0_64 == 0) goto continue_b4;
            v9 = a3->f0x40_32;
            if (v9 <= 15) {
                v10 = v1->f0x8_32;
                a3->f0x40_32 = v9 + 1;
                v11 = (v7 * v10 / v10) & 0x1ffff;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v9 << 2)) = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            }
        continue_b4:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

int32_t sub_140e37200(uint32_t a1)
{
    struct s_140e37200_32 *v1;
    uint32_t v2;

    v1 = (struct s_140e37200_32 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x10_32;
    }
    return v2;
}

int8_t sub_140e37220(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23,
        v24, v25, v27;
    void *v17, *v19, *v26;
    uint8_t local_78[60];

    v1 = sub_140e2d840(local_78, a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)local_78;
        v3 = *(uint128_t *)&local_78[32];
        v4 = *(uint128_t *)&local_78[16];
        v5 = *(uint32_u *)&local_78[32];
        v6 = *(uint32_u *)&local_78[36];
        v7 = *(uint32_u *)&local_78[40];
        v8 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v10 = *(uint32_u *)local_78;
        v11 = *(uint32_u *)&local_78[48];
        v12 = *(uint32_u *)&local_78[16];
        v13 = *(uint32_u *)&local_78[52];
        v14 = *(uint32_u *)&local_78[56];
        v15 = *(uint128_t *)a1;
        v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v8, v9, 0, 4, 1, 5))));
        v17 = ((char *)(a1)) + 16;
        v18 = *(uint128_t *)v17;
        v19 = ((char *)(a1)) + 32;
        v20 = *(uint128_t *)v19;
        v21 = *(uint32_u *)&local_78[4];
        v22 = *(uint32_u *)&local_78[20];
        v23 = *(uint32_u *)&local_78[8];
        v24 = *(uint32_u *)&local_78[24];
        v25 = (uint32_t)v16;
        v26 = ((char *)(a1)) + 48;
        v27 = v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v26));
        *(uint128_t *)a1 = v_fmuladd32x4(v20, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        *(uint128_t *)v17 = v_fmuladd32x4(v20, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)v19 = v_fmuladd32x4(v20, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        *(uint128_t *)v26 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v27)));
    }
    return v1;
}

void sub_140e37370(struct class_1463fc300 *a1)
{
    uint64_t v1, v17, v21;
    int32_t v2, v4, v6, v7, v9, v10, v12, v13, v14, v19;
    struct s_140e37370_32 *v3;
    void *v5, *v8;
    struct s_140a87760_3 *v11, *v18;
    struct class_146400e18 *v15;
    struct s_140e37370_33 *v16;
    struct class_146400e18 *v20;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint8_t local_298[258];
    uint8_t local_188[152];
    uint8_t local_e8[128];

    v1 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    v2 = a1->f0x364_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((((v7 ^ v2) > 0x1ffff) | ((~v7 & v6) != 0)) != 0) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v3->f0x8_32;
    v10 = v4 * v9;
    v11 = ((struct s_140090fb0_0 *)(((char *)(v8)) + v10));
    if (v1 == (uint64_t)v11) {
        return;
    }
    if ((uint8_t)sub_1433c9900(((struct s_140e21820_32 *)(a1->f0x7d0_64)), 2) != 0) {
        return;
    }
    v12 = a1->f0x368_32;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v13 << 2));
        if ((v12 ^ v14) <= 0x1ffff) {
            if ((v14 & v6) == v6 && v10 == v9 * v13) {
                v15 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                v16 = (struct s_140e37370_33 *)sub_144f1ba00(v15->f0xc_32, ((void *)(v15->f0x10_64)), a1->f0x36e_16);
                goto L_b13;
            }
        }
    }
    v17 = sub_140fb2080(v11);
    if (((v17 == (uint64_t)v11) | (v17 == 0)) != 0) {
        v18 = v11;
    } else {
        v18 = v11;
        do {
            v18 = (struct s_140a87760_3 *)sub_140fb2080(v18);
            v17 = sub_140fb2080(((void *)(v17)));
        } while (v17 != 0 && v17 != (uint64_t)v11);
    }
    sub_1433e6ee0(v18, &local_29c);
    *(uint16_u *)local_298 = 0;
    *(uint8_t *)&local_298[2] = 1;
    *(v256_u *)&local_298[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_298[72] = 0;
    *(v256_u *)&local_298[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_298[112] = 0;
    *(v256_u *)&local_298[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_e8))->ctor(((struct s_1453576a0_0 *)(local_298)));
    sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_298)));
    *(uint32_u *)&local_188[64] = 0;
    v19 = local_29c;
    *(uint32_u *)&local_188[112] = 0;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_t *)&local_188[32] = 0;
    *(uint64_u *)&local_188[48] = 0;
    *(uint128_t *)&local_188[80] = 0;
    *(uint64_u *)&local_188[96] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint64_u *)&local_188[144] = 0;
    sub_1433c9b80(((struct s_140c3b940_0 *)(local_188)), v19, v18, ((struct s_14004dc20_0 *)(local_298)));
    v20 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    sub_140c39280(((void *)(*(uint64_u *)local_188)), &local_2a0);
    v16 = (struct s_140e37370_33 *)((struct class_146400e18 *)(v20))->sub_140bb9310(local_2a0);
    sub_140c3b8b0(((struct s_140c3b940_0 *)(local_188)));
    *(ptr_u *)local_e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_e8[116] = 0;
    v21 = *(uint64_u *)&local_e8[120];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
L_b13:
    sub_1433f4b30(((struct s_142324400_0 *)(local_298)), v16->f0x8_32, ((char *)((void *)a1)) + 2032, 2);
    sub_1433c9dc0(a1, v11, ((struct s_1401a3360_32 *)(local_298)), 2);
    return;
}

void sub_140e37620(void *a1, struct s_140e37620_1 *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23,
        v24, v25, v26, v27;
    void *v18, *v20, *v22;

    v1 = (uint128_t)as_u32(a3);
    v2 = (uint128_t)as_u32(a3 * -0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = a2->f0x4_32;
    v13 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v14 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v15 = a2->f0x0_32;
    v16 = a2->f0x8_32;
    v17 = *(uint128_t *)a1;
    v18 = ((char *)(a1)) + 16;
    v19 = *(uint128_t *)v18;
    v20 = ((char *)(a1)) + 32;
    v21 = *(uint128_t *)v20;
    v22 = ((char *)(a1)) + 48;
    v23 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v22)))));
    *(uint128_t *)a1 = v_fmuladd32x4(v21, 0, v_fmuladd32x4(v26, v19, v_fmul32x4(v24, v17)));
    *(uint128_t *)v18 = v_fmuladd32x4(v21, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v26, v17))));
    *(uint128_t *)v20 = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v17, 0, v21));
    *(uint128_t *)v22 = v27;
    return;
}

uint64_t sub_140e377e0(struct class_1463fc300 *a1, struct s_140e377e0_1 *a2, uint64_t a3)
{
    struct s_140e377e0_32 *v1;
    struct s_140e377e0_33 *v2;
    struct s_140e377e0_34 *v3;
    struct s_140e377e0_35 *v4;
    struct s_140e377e0_36 *v5;
    uint32_t v6, v12, v18, v24, v28, v29, v33, v56, v58, v60, v98, v99, v100, v101, v104, v105, v109,
        v111;
    uint64_t v7, v11, v13, v26, v59, v79, v97, v102, v106;
    uint8_t v8, v10, v14, v15, v16, v17, v19, v107;
    bool v9, v35;
    struct s_140e38470_0 *v20;
    void *v21, *v25, *v30, *v31, *v52, *v53, *v55, *v57;
    struct s_1450caf90_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_140e377e0_40 *v27;
    struct s_1450cb0e0_0 *v32;
    float v34, v61, v80, v113, v114;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    struct s_140e377e0_41 *v54;
    struct s_140e377e0_37 *v103;
    struct s_140e39ba0_0 *v108;
    struct s_140e377e0_38 *v110;
    struct s_140e377e0_39 *v112;
    v256_t v115, v116;
    uint8_t local_134[4];
    uint64_t local_130;
    uint8_t local_128[21];
    uint8_t local_110[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_140e377e0_32 *)a1->f0x10_64;
    local_130 = a3;
    v2 = (struct s_140e377e0_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v3 = (struct s_140e377e0_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v4 = (struct s_140e377e0_35 *)a1->f0x4c8_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = a1->f0x5b0_32;
        if (__builtin_expect(!!(v6 >= v4->f0x10_16), 0)) {
            v5 = NULL;
        } else {
            v5 = ((struct s_140e377e0_36 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v6 << 3))));
        }
    }
    v7 = sub_144ef6280(v1->f0x9c_32);
    if (v7 == 0) {
        v8 = 0;
    } else if ((*(uint8_t *)(v7 + 39) & 1) != 0) {
        v8 = 1;
    } else {
        v8 = *(uint8_t *)(v7 + 179) & 1;
    }
    v9 = v3 == NULL;
    if ((v9 || (int8_t)v3->f0x31_8 >= 0) && (v5 == NULL || (v5->f0x9_8 & 4) == 0)) {
        v10 = v8 ^ 1;
    } else {
        v10 = 0;
    }
    v11 = sub_140e25bc0(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            *(uint32_u *)local_134 = 0;
        } else {
            *(uint32_u *)local_134 = (v11 & 0xffffffffffffff00) | ((v5->f0xc_8 & 0x20) >> 5);
        }
        v12 = *(uint32_u *)local_134;
        *(uint32_u *)local_134 = ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    } else {
        *(uint32_u *)local_134 = 0;
    }
    a2->f0x51_8 = v10;
    if (v10 != 0) {
        sub_140e38560(local_128, v2, ((struct s_140e384a0_1 *)(v3)));
        *(uint128_t *)(((char *)((void *)a2)) + 96) = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)local_128);
        sub_140e38620(local_128, v2, ((struct s_140e384a0_1 *)(v3)));
        *(uint128_t *)(((char *)((void *)a2)) + 112) = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)local_128);
        a2->f0x80_32 = (uint32_t)sub_140e384a0(v2, ((struct s_140e384a0_1 *)(v3)));
        v13 = sub_144e52850(v1->f0x9c_32);
        a2->f0x89_8 = (uint8_t)v13 ^ 1;
        if (v9) {
            v14 = 0;
        } else {
            v14 = (v3->f0x32_8 & 8) >> 3;
        }
        a2->f0x8a_8 = v14 ^ 1;
        if (v5 == NULL) {
            v15 = 0;
        } else {
            v15 = (v5->f0xd_8 & 8) >> 3;
        }
        a2->f0x8b_8 = v15 ^ 1;
        a2->f0x8e_8 = 1;
        if (v2 == NULL) {
            v16 = 0;
            v17 = 0;
        } else {
            v18 = v2->f0x58_32;
            v16 = (uint8_t)(v18 >> 11) & 1;
            v17 = v2->f0x51_8 >> 7;
        }
        a2->f0x8f_8 = v16;
        a2->f0x90_8 = v17;
        a2->f0x84_32 = 0x40000000;
        if (v9) {
            v19 = 0;
        } else {
            v19 = (v3->f0x32_8 & 0x10) >> 4;
        }
        a2->f0x8c_8 = v19 ^ 1;
        if (__builtin_expect(!!(((struct class_1463fc300 *)(a1))->vf132() != 0), 1)) {
            v20 = (struct s_140e38470_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            if ((uint8_t)sub_140e38470(v20, v3) == 0) {
                v21 = ((char *)((void *)a2)) + 152;
                v22 = (struct s_1450caf90_0 *)((struct class_1463fc300 *)(a1))->vf132();
                *(ptr_u *)local_128 = v22;
                if (v22 != NULL) {
                    sub_1450caf90(v22, local_128);
                }
                sub_140e386e0(((struct s_140003fc0_0 *)(v21)), local_128);
                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_128));
                if (v23 != NULL) {
                    sub_1450cb0e0(v23, local_128);
                }
            }
        }
        if ((int8_t)a1->f0x6a0_8 > -1) {
            v24 = a1->f0x278_32;
            v25 = ((char *)((void *)a2)) + 152;
            v26 = (uint64_t)v24 & 0x1ffff;
            if (v26 == 0x1ffff) {
                *(uint64_u *)local_128 = 0;
            } else {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (v27 == NULL) {
                    *(uint64_u *)local_128 = 0;
                } else {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) != v24 >> 22) {
                        *(uint64_u *)local_128 = 0;
                    } else {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) != v29) {
                            *(uint64_u *)local_128 = 0;
                        } else {
                            v30 = (void *)v27->f0x0_64;
                            v31 = ((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32;
                            *(ptr_u *)local_128 = v31;
                            if (v30 != NULL) {
                                sub_1450caf90(((struct s_1400016d0_33 *)(v31)), local_128);
                            }
                        }
                    }
                }
            }
            sub_140e386e0(((struct s_140003fc0_0 *)(v25)), local_128);
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_128));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, local_128);
            }
        }
    }
    v33 = a1->f0xae0_32;
    v34 = as_f32((uint32_t)sub_140e2af20(v33, a1->f0xae4_32));
    v35 = f32_unordered(v34, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v34, 3.4028235e38f) || v35), 0)) {
        if (v5 == NULL || (v5->f0xc_8 & 0x10) == 0) {
            a2->f0xb4_32 = a1->f0xaf0_32;
            a2->f0xb8_32 = v33;
        }
        if (*(uint8_t *)local_134 != 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_128);
            v36 = (uint128_t)as_u32(v34 * 0.63661975f);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
            v40 = v_sitof32x4(v39);
            v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
            v44 = v39 & u128(0x100000001, 0x100000001);
            v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
            v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
            v48 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
            v49 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v50 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 7), 0x3f800000);
            v51 = v_fadd32x4(v49, v50);
            local_98 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 6, 5), v_fsub32x4(v50, v49), 5, 1, -1, 3), *(uint128_u *)local_128);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_128)), &local_98);
            *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_128;
            a2->f0x1d_64 = *(uint64_u *)&local_128[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(local_110)));
            a2->f0x40_64 = *(uint64_u *)&local_110[24];
        }
    }
    v52 = ((char *)((void *)a2)) + 16;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v52))) == 0), 0)) {
        v53 = ((char *)((void *)a1)) + 592;
        if (!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v53))) == 0)) {
            a2->f0x1d_64 = a1->f0x25d_64;
            *(uint128_t *)v52 = *(uint128_t *)v53;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)));
            a2->f0x40_64 = a1->f0x280_64;
        } else {
            if ((a1->f0x6a3_8 & 2) != 0) {
                v54 = (struct s_140e377e0_41 *)sub_144e23bb0(v1->f0x9c_32);
                if (v54 != NULL && v54->f0x114_32 == 4) {
                    v55 = ((char *)((void *)v54)) + 112;
                    if ((uint8_t)sub_140e5a870(((struct s_140a12300_0 *)(v55)), 1.0f) != 0) {
                        a2->f0xd0_64 = (uint64_t)v55;
                        a2->f0x0_32 = 2;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v52))) == 0), 0)) {
        if (a2->f0x0_32 == 0) {
            v56 = v3->f0x38_32;
            if ((v56 & 0x10a0) != 0) {
                v57 = ((char *)((void *)a1)) + 512;
                if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v57))) == 0), 1)) {
                    v58 = 1;
                    a2->f0x0_32 = v58;
                } else {
                    a2->f0x1d_64 = a1->f0x20d_64;
                    *(uint128_t *)v52 = *(uint128_t *)v57;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 536)));
                    v59 = a1->f0x230_64;
                    a2->f0x40_64 = v59;
                    v60 = 5;
                    a2->f0x0_32 = v60;
                }
            } else {
                if (__builtin_expect(!!((v56 >> 10) & 1), 0)) {
                    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_d8, local_128);
                    v61 = as_f32((uint32_t)as_u128(atan2f(v1->f0x44_32, v1->f0x54_32)));
                    v62 = (uint128_t)as_u32(v61 * 0.63661975f);
                    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    v64 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, v64));
                    v66 = v_sitof32x4(v65);
                    v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0)));
                    v68 = v_fmul32x4(v67, v67);
                    v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
                    v70 = v65 & u128(0x100000001, 0x100000001);
                    v71 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v72 = v_select32x4(v_eq32x4(v70, 0), v69, v71);
                    v73 = v_select32x4(v_sub32x4(0, v70), v69, v71);
                    v74 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v64, v64)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v75 = v_fmul32x4(v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v76 = v_fmul32x4(v_shuffle32x4(v74, v74, 1, 0, 7, 7), 0x3f800000);
                    v77 = v_fadd32x4(v75, v76);
                    v78 = v_fsub32x4(*(uint128_t *)local_128, v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 6, 5), v_fsub32x4(v76, v75), 5, 1, -1, 3));
                    v79 = (uint64_t)local_a8;
                } else {
                    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_e8, local_128);
                    v80 = as_f32((uint32_t)as_u128(atan2f(v1->f0x44_32, v1->f0x54_32)));
                    v81 = (uint128_t)as_u32(v80 * 0.63661975f);
                    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                    v83 = (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v84 = v_ftosi_rtz32x4(v_fadd32x4(v82, v83));
                    v85 = v_sitof32x4(v84);
                    v86 = v_fmuladd32x4(v85, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0)));
                    v87 = v_fmul32x4(v86, v86);
                    v88 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
                    v89 = v84 & u128(0x100000001, 0x100000001);
                    v90 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v91 = v_select32x4(v_eq32x4(v89, 0), v88, v90);
                    v92 = v_select32x4(v_sub32x4(0, v89), v88, v90);
                    v93 = v_select32x4(v_eq32x4(v_sub32x4(v84, v_eq32x4(v83, v83)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v94 = v_fmul32x4(v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v95 = v_fmul32x4(v_shuffle32x4(v93, v93, 1, 0, 7, 7), 0x3f800000);
                    v96 = v_fadd32x4(v94, v95);
                    v78 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v96, v96, 0, 0, 6, 5), v_fsub32x4(v95, v94), 5, 1, -1, 3), *(uint128_u *)local_128);
                    v79 = (uint64_t)local_b8;
                }
                *(uint128_t *)v79 = v78;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_128)), ((void *)(v79)));
                *(uint128_t *)v52 = *(uint128_t *)local_128;
                a2->f0x1d_64 = *(uint64_u *)&local_128[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(local_110)));
                v97 = *(uint64_u *)&local_110[24];
                a2->f0x40_64 = v97;
                v98 = 5;
                a2->f0x0_32 = v98;
            }
        }
    } else {
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
            if (__builtin_expect(!!(a1->f0x610_32 == 0), 1)) {
                v99 = 6;
            } else {
                v100 = a1->f0x6a0_32;
                if (((uint8_t)v100 & 0x40) != 0) {
                    v99 = 3;
                } else {
                    v99 = (uint32_t)(((uint8_t)v100 >> 2) & (uint8_t)sub_140e21350(v100)) | 4;
                }
            }
        } else {
            v99 = 5;
        }
        a2->f0x0_32 = v99;
        v101 = a2->f0x38_32;
        v102 = (uint64_t)v101 & 0x1ffff;
        if (v102 != 0x1ffff) {
            v103 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3))));
            if (v103 != NULL) {
                v104 = *(uint32_u *)(v103->f0x28_64 + (v102 << 2));
                if (((v104 >> 17) & 0x3ff) == v101 >> 22 && (v105 = v103->f0x30_32, (v104 & v105) == v105) && v103->f0x0_64 != 0) {
                    a2->f0x50_8 = 1;
                }
            }
        }
    }
    v106 = sub_140f34240(v1, ((struct s_1403f2890_34 *)(v2)), 1, 0);
    a2->f0xc8_32 = v106;
    if (__builtin_expect(!!((int8_t)a1->f0x6a0_8 <= -1), 1)) {
        v106 = a1->f0x938_64;
        a2->f0xd0_64 = v106;
    }
    v107 = (a1->f0xb74_8 >> 6) & 1;
    v108 = (struct s_140e39ba0_0 *)((v106 & 0xffffffffffffff00) | v107);
    a2->f0xd8_8 = v107;
    if (v2 == NULL) {
        v109 = 0x1ffff;
    } else {
        v110 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v111 = (uint32_t)(((uint64_t)v2 - v110->f0x0_64) / v110->f0x8_32) & 0x1ffff;
        v109 = (*(uint32_u *)(v110->f0x28_64 + ((uint64_t)v111 << 2)) & 0xfffe0000) | v111;
        v108 = (struct s_140e39ba0_0 *)(uint64_t)v111;
    }
    v112 = (struct s_140e377e0_39 *)local_130;
    a2->f0xb0_32 = v109;
    a2->f0xc4_8 = 0;
    if (v5 == NULL) {
        v113 = 1.0471976f;
    } else {
        v114 = v5->f0xac_f32;
        if (__builtin_expect(!!(v114 >= 0.0f), 0)) {
            v113 = v114 * 0.017453292f;
        } else {
            v113 = 1.0471976f;
        }
    }
    a2->f0xc0_32 = as_u32(v113);
    if (__builtin_expect(!!(v112 != NULL), 0)) {
        v112->f0x0_64 = a2->f0x0_64;
        *(uint128_t *)(((char *)((void *)v112)) + 16) = *(uint128_t *)v52;
        v112->f0x1d_64 = a2->f0x1d_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v112)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
        v112->f0x40_64 = a2->f0x40_64;
        v112->f0x50_16 = a2->f0x50_16;
        v115 = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)(((char *)((void *)v112)) + 113) = *(v256_u *)(((char *)((void *)a2)) + 113);
        *(v256_u *)(((char *)((void *)v112)) + 96) = v115;
        v108 = (struct s_140e39ba0_0 *)sub_140e39ba0(((struct s_140e39ba0_0 *)(((char *)((void *)v112)) + 152)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 152)));
        v116 = *(v256_u *)(((char *)((void *)a2)) + 186);
        *(v256_u *)(((char *)((void *)v112)) + 176) = *(v256_u *)&a2->f0xb0_32;
        *(v256_u *)(((char *)((void *)v112)) + 186) = v116;
        v112->f0x0_32 = 3;
        v112->f0x51_8 = 0;
    }
    return (uint64_t)v108;
}

int8_t sub_140e38470(struct s_140e38470_0 *a1, struct s_140e38470_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x59_8 & 0x20) == 0), 1)) {
        if (a2 == NULL) {
            v1 = 0;
        } else {
            v1 = (a2->f0x31_8 & 4) >> 2;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

float sub_140e384a0(void *a1, struct s_140e384a0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8;
    struct s_140e384a0_32 *v3;
    uint64_t v5;
    struct s_140e384a0_33 *v7;
    void *v9;

    if (a2 == NULL) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xa8d9022d)   == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0xf4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_140e384a0_32 *)sub_140e54640(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x30_32;
            }
        }
    }
    if (a1 == NULL) {
        return as_f32(v1);
    }
    v4 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v4 == 0) {
        return as_f32(v1);
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0xd8000) break;
        v5 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return as_f32(v1);
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
    v8 = v6 & 0x7fff;
    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
        v9 = (void *)v7->f0x0_64;
        if (v9 != NULL) {
            v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 48));
        }
    }
    return as_f32(v1);
}

void sub_140e38560(void *a1, void *a2, struct s_140e38560_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v4, v6, v8;
    uint64_t v3, v5;
    struct s_140e38560_32 *v7;
    void *v9;

    *(uint128_t *)a1 = 0;
    if (a3 == NULL) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xa8d9022d)   == 0) {
        v1 = 0;
    } else {
        v2 = a3->f0xf4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = ((uint64_t)(sub_140e54640(v2)));
            if (v3 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint128_t *)(v3 + 64);
                *(uint128_t *)a1 = v1;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0xd8000) break;
        v5 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return;
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
    v8 = v6 & 0x7fff;
    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
        v9 = (void *)v7->f0x0_64;
        if (v9 != NULL) {
            *(uint128_t *)a1 = v_fadd32x4(v1, *(uint128_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 64));
        }
    }
    return;
}

void sub_140e38620(void *a1, void *a2, struct s_140e38620_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v4, v6, v8;
    uint64_t v3, v5;
    struct s_140e38620_32 *v7;
    void *v9;

    *(uint128_t *)a1 = 0;
    if (a3 == NULL) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xa8d9022d)   == 0) {
        v1 = 0;
    } else {
        v2 = a3->f0xf4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = ((uint64_t)(sub_140e54640(v2)));
            if (v3 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint128_t *)(v3 + 80);
                *(uint128_t *)a1 = v1;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0xd8000) break;
        v5 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return;
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
    v8 = v6 & 0x7fff;
    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
        v9 = (void *)v7->f0x0_64;
        if (v9 != NULL) {
            *(uint128_t *)a1 = v_fadd32x4(v1, *(uint128_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 80));
        }
    }
    return;
}

void sub_140e386e0(struct s_140e386e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v12, v13;
    void *v6, *v9, *v15;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450caf90_0 *v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b12;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                *(ptr_u *)v9 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v9);
                }
            continue_b12:
                v8 = v8 + 8;
            } while (v7 != v8);
            for (;;) {
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v11 != NULL) {
                    sub_1450cb0e0(v11, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = ((char *)(v6)) + 8;
                v12 = v7 - 8;
                if (v7 == 8) break;
                v7 = v12;
            }
        }
        v13 = a1->f0x8_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v15 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 3));
        *(ptr_u *)v15 = v14;
        if (v14 != NULL) {
            sub_1450caf90(v14, v15); return;
        }
    }
    return;
}

void sub_140e38800(uint32_t a1, uint32_t a2, struct s_140e38800_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14315f800(((struct s_140014c20_0 *)(local_28)), a4);
    if (v1 == 2) {
        if (a3->f0x30_8 != 3) {
            return;
        }
    } else if (v1 == 3) {
        if (a3->f0x30_8 != 2) {
            return;
        }
    } else {
        if (v1 != 4) {
            return;
        }
        if (a3->f0x30_8 != 4) {
            return;
        }
    }
    sub_140522a80(((struct class_14670d520 *)(local_28)), a4, a3, 0, a5);
    return;
}

struct s_140e38970_0 *sub_140e38890(struct s_140e38970_0 *a1, uint32_t a2)
{
    struct s_140e38890_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140e38970(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_140e38970(struct s_140e38970_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

int32_t sub_140e389b0(struct s_140e389b0_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v5;
    struct s_140e389b0_32 *v2;
    uint64_t v3;
    struct s_140e389b0_33 *v4;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140e389b0_32 *)sub_144f03110(v1);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 0)) {
        if (v2 == NULL) goto L_b2;
        if ((uint8_t)sub_14296bbb0(v2->f0x50_32) == 0) goto L_b2;
    }
    if (__builtin_expect(!!((a1->f0x23a_8 & 1) != a2), 0)) {
        a1->f0x224_32 = ((uint32_t)(a2 ^ 1) << 18) + (uint64_t)(a1->f0x224_32 & 0xfff3ffff) + 0x40000;
    }
L_b2:
    v3 = sub_140e38a90(a1, a2);
    if (a3 == NULL) {
        if (__builtin_expect(!!((a1->f0x226_8 & 8) == 0), 0)) {
            a1->f0xb38_32 = 0x1ffff;
        }
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0xb38_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v3 = v5;
    }
    return v3;
}

int32_t sub_140e38a90(struct s_140e38a90_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else if ((a1->f0x23a_8 & 1) != 0) {
        v1 = 0x10000;
    } else {
        sub_14571a240(a1);
        v1 = 0x10000;
    }
    v2 = (a1->f0x238_32 & 0xfffeffff) | v1;
    a1->f0x238_32 = v2;
    return v2;
}

int8_t sub_140e38ae0(struct s_140e38ae0_0 *a1, uint32_t a2)
{
    struct s_140e38ae0_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x10_16 > a2) {
        v1 = ((struct s_14005c700_42 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3))));
        if (v1 != NULL && (int8_t)v1->f0x9_8 < 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140e38b10(struct class_1463fc300 *a1)
{
    struct s_140e38b10_32 *v1;
    struct s_140e38b10_33 *v2, *v9;
    uint64_t v3, v5, v6, v7, v8;
    void *v4;
    struct s_140e38b10_35 *v10;
    uint8_t local_b8[104];
    uint128_t local_48;

    v1 = (struct s_140e38b10_32 *)a1->f0x10_64;
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_b8)), v1);
    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 64, ((struct s_1404f8150_0 *)(local_b8)));
    sub_140e38cd0(a1);
    sub_140e30ca0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    v2 = (struct s_140e38b10_33 *)a1->f0x740_64;
    v3 = (uint64_t)&local_b8[15] & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        *(ptr_u *)v3 = a1;
    }
    v4 = ((char *)((void *)v2)) + 528;
    *(ptr_u *)&local_b8[80] = (void *)sub_1433c9210;
    *(ptr_u *)&local_b8[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b8[96] = (void *)sub_140004380;
    if (!((void *)v4 == local_b8)) {
        v6 = v2->f0x270_64;
        if (v6 != 0) {
            ((fn_t)v6)(v4);
            v7 = *(uint64_u *)&local_b8[88];
        if (__builtin_expect(!!(v6 != 0), 0)) {
                ((fn_t)v7)(v4, v3);
            }
        } else {
            v7 = (uint64_t)sub_1401167b0;
            ((fn_t)v7)(v4, v3);
        }
        v2->f0x260_64 = *(uint64_u *)&local_b8[80];
        v2->f0x268_64 = v7;
        v8 = *(uint64_u *)&local_b8[96];
        v2->f0x270_64 = v8;
        if (v8 != 0) {
            ((fn_t)v8)(v3);
        }
    } else {
        v5 = (uint64_t)sub_140004380;
        ((fn_t)v5)(v3);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0), 0)) {
        v9 = (struct s_140e38b10_33 *)a1->f0x740_64;
        if ((uint8_t)sub_140e2a830(v9, 0) != 0) {
            v10 = (struct s_140e38b10_35 *)sub_140e23880(v9->f0x90_32, v9->f0x94_32);
            if (v10 == NULL || v10->f0x30_8 != 2) {
                if ((uint8_t)sub_140e2a890(((struct class_1465b26a0 *)(a1->f0x740_64))) != 0) {
                    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                    if ((uint8_t)sub_140e354b0(((struct class_1465b26a0 *)(a1->f0x740_64)), local_b8) != 0) {
                        local_48 = *(uint128_t *)&local_b8[48];
                        sub_140e356d0(v1, &local_48);
                    }
                }
            }
        }
    }
    sub_140e34ba0(a1, 0);
    sub_140e30ce0(a1);
    return;
}

void sub_140e38cd0(struct class_1463fc300 *a1)
{
    sub_140e38dc0(a1);
    sub_140e39dc0(a1);
    sub_140e38d50(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x6a0_32);
    sub_140e38d10(a1);
    a1->f0xb72_8 = a1->f0xb72_8 & 0xdf;
    return;
}

void sub_140e38d10(struct class_1463fc300 *a1)
{
    struct s_140e38d10_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e38d10_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x3d_8 & 4) != 0), 0)) {
        v2 = ((uint64_t)(((char *)(sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 17));
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    }
    return;
}

void sub_140e38d50(struct s_140e38d50_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((a2 & 5) == 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            if ((uint8_t)sub_144e72530(v1) == 0) {
                *(ptr_u *)local_30 = &local_38;
                local_38 = (uint64_t)a1;
                *(ptr_u *)&local_30[8] = (void *)sub_1433c9310;
                *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

void sub_140e38dc0(struct class_1463fc300 *a1)
{
    struct s_140e38dc0_32 *v1;
    struct s_140e38dc0_33 *v2;
    uint32_t v3;
    struct s_140e38dc0_35 *v4;
    uint64_t v5;
    void *v6;
    struct s_140e38dc0_34 *v7;

    v1 = (struct s_140e38dc0_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((int8_t)v1->f0x42_8 >= 0) {
        return;
    }
    v2 = (struct s_140e38dc0_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v3) == 0) {
        v4 = (struct s_140e38dc0_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 33, 0, 1, 5);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x70_64;
        v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(ptr_u *)(((char *)(v6)) + 8) = v2;
        }
        v4->f0x60_64 = (uint64_t)sub_1433c9500;
        v4->f0x68_64 = (uint64_t)sub_1408d04c0;
        v4->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v7 = (struct s_140e38dc0_34 *)sub_1450da490(v3);
        v7->f0xaf0_32 = *(uint32_u *)&g_149dc5d1c;
    }
    return;
}

struct class_1466dcaa0 *class_1466dcaa0::deleting_dtor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11)
{
    void *v1, *v6, *v23, *v24;
    uint64_t v2, v7, v8, v16, v17, v18, v19, v22;
    uint8_t v3;
    uint128_t v4;
    uint32_t v5, v12, v13, v21;
    struct class_14633ab50 *v9;
    bool v10, v20;
    struct class_14633d7c0 *v11, *v14;
    struct s_140e38e90_35 *v15;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = a10;
    v3 = a11;
    v4 = *(uint128_t *)a5;
    v5 = a9;
    local_48 = v_shuffle64x2(*(uint128_t *)a7, *(uint128_u *)a8, 0, 2);
    local_58 = v_shuffle64x2(v4, *(uint128_u *)v1, 0, 2);
    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->ctor(a2, a3, ((struct s_140007b80_0 *)(&local_58)), ((uint64_t)(&local_48)), v5, v2);
    v6 = ((char *)((void *)this)) + 1848;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v6))->ctor();
    this->vt = ((struct class_1466dcaa0_vtbl *)((void *)&g_1466dcaa0));
    this->f0x730_64 = (uint64_t)&g_1466dcf30;
    *(ptr_u *)v6 = (void *)&g_1466dcf50;
    this->f0x758_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1856) = 0;
    this->f0x750_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1888) = 0;
    this->f0x770_8 = 0;
    this->f0x778_64 = *(uint64_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 1932) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0, 0, 0, 0);
    this->f0x7ac_64 = 0x7f7fffffbf800000;
    this->f0x7b4_64 = 0xbf800000;
    this->f0x7c0_64 = 0;
    this->f0x7c8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2000) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2016) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2024) = 0x3f80000000000000;
    this->f0x7f0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2048) = 0;
    this->f0x810_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)this)) + 2072) = v256(0, 0, 0, 0);
    this->f0x838_64 = 0x20ffffffff;
    this->f0x840_32 = 0;
    this->f0x844_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 2120)))->ctor_5();
    *(uint128_u *)(((char *)((void *)this)) + 2264) = 0;
    this->f0x8e8_8 = 0;
    this->f0x8e9_8 = (this->f0x8e9_8 & 0xe0) | (v3 << 2);
    this->f0x8ec_32 = 0;
    this->f0x8f0_8 = 0;
    this->f0x900_64 = 0;
    this->f0x908_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2320) = 0;
    this->f0x8f8_64 = (uint64_t)&g_1466dff70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x920_32 = 0;
    }
    this->f0x924_32 = 0;
    this->f0x928_64 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2352)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2376)));
    *(v256_u *)(((char *)((void *)this)) + 2400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2497) = v256(0, 0, 0, 0);
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe9;
    if ((*(uint8_t *)&g_14a95502d & 2) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955028, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x20000000000) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550a8, 0x20000000000);
    }
    if ((this->f0x8e9_8 & 4) != 0) {
        if ((uint8_t)sub_1406618e0(this->f0x778_32, 28) == 0) {
            sub_140073530(((struct class_14670d520 *)(local_68)), this->f0x118_32, this->f0x11c_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
                sub_140e26410(((struct s_140014c20_0 *)(local_68)), this->f0x148_32, 1);
            }
        }
    }
    v9 = (struct class_14633ab50 *)sub_1401379f0(96);
    v10 = v9 == NULL;
    if (!v10) {
        ((struct class_14633ab50 *)(v9))->ctor();
    }
    v11 = (struct class_14633d7c0 *)this->f0x9c0_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                v11->vt->vf2(v11);
            }
        }
    }
    this->f0x9b8_64 = (uint64_t)v9;
    if (v10) {
        v14 = NULL;
    } else {
        v14 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v14 != NULL) {
            v14->f0x8_64 = 0x100000001;
            v14->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v14->f0x10_64 = (uint64_t)v9;
        }
    }
    this->f0x9c0_64 = (uint64_t)v14;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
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
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v24))->ctor();
            this->f0x9a0_64 = (uint64_t)v24;
            return this;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

int8_t sub_140e392f0(struct class_1463fc300 *a1, uint8_t a2, uint8_t a3, struct s_141661460_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140e392f0_32 *v1;
    struct s_140e392f0_33 *v2;
    void *v3, *v55;
    struct s_140e392f0_34 *v4;
    bool v5, v56;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v46, v49, v50, v51, v53, v54;
    uint64_t v27, v34, v40, v44, v45, v52, v57;
    struct s_140e392f0_35 *v28;
    struct s_140e392f0_36 *v29;
    struct s_145275f20_0 *v30;
    uint8_t v31;
    struct s_140e392f0_38 *v32;
    struct s_140e392f0_37 *v33;
    uint32_t v35, v36, v39, v43, v48;
    struct s_140e392f0_39 *v37, *v38;
    struct s_140e392f0_40 *v41;
    int32_t v42;
    float v47;
    uint8_t local_9f8[64];
    uint8_t local_9b8[16];
    uint128_t local_9a8;
    uint8_t local_998[32];
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[32];
    uint128_t local_928;
    uint8_t local_918[1584];
    uint8_t local_2e8[572];

    v1 = (struct s_140e392f0_32 *)a1->f0x10_64;
    v2 = (struct s_140e392f0_33 *)sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    v3 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v4 = (struct s_140e392f0_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v5 = v3 == NULL;
    if (__builtin_expect(!!(!v5), 0)) {
        v6 = sub_141661a40(v3);
        if (as_f32((uint32_t)v6) >= 0.0f) {
            sub_1408fd000(a1, &local_9a8, local_9b8);
            sub_141661ab0(v3, &local_928);
            v7 = local_928;
            goto L_b4;
        }
    }
    v6 = VCALL(v2, 8)(v2);
    sub_1408fd000(a1, &local_9a8, local_9b8);
    if (v5) {
        v7 = 0;
    } else {
        sub_141661ab0(v3, &local_928);
        v7 = local_928;
    }
L_b4:
    v8 = *(uint32_u *)local_9b8;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v9) * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v9));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    v25 = v_fadd32x4(v23, v24);
    v26 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v23), v25, 0, 4, 1, 5), v_shuffle32x4(v7, v25, 2, 1, 5, 7), 2, 1, 4, 6), local_9a8);
    *(v256_u *)local_948 = v256(0, 0, 0, 0);
    local_958 = v26;
    if ((uint8_t)sub_140e39a40(&local_958, v6, 4, ((uint64_t)(local_948)), a2) != 0) {
        return 0;
    }
    *(uint64_u *)&local_9f8[56] = ((uint64_u)(sub_141661460(a4)));
    *(uint8_t *)&local_9f8[55] = a3;
    v27 = 0;
    for (;;) {
        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_9f8 + (v27 << 3) + 176)));
        if (v28 == NULL) break;
        if ((uint64_t)v28 == *(uint64_u *)&local_9f8[56] || (void *)v28 == v1 || (void *)v28 == a4) goto continue_b28;
        v29 = (struct s_140e392f0_36 *)v28->f0x38_64;
        if (v29 != NULL) {
            v30 = (struct s_145275f20_0 *)v29->f0x8_64;
            if (!((sub_14571a280(((struct s_14005bce0_43 *)(v30))) >> 23) & 1)) goto continue_b28;
            if (((uint32_t)sub_145275f20(v30) & 0xd0000) != 0) goto continue_b28;
        }
        v31 = v28->f0x30_8;
        if (v31 != 4) {
            if (v31 == 2) {
                v32 = (struct s_140e392f0_38 *)sub_144eb34d0(v28->f0x9c_32);
                if (v32 != NULL && (v32->f0x10_8 & 2) != 0) goto continue_b28;
                if (*(uint64_u *)&local_9f8[56] != 0) {
                    if ((uint8_t)(v28->f0xfa_8 - 12) <= 2) {
                        if (*(uint8_t *)(*(uint64_u *)&local_9f8[56] + 48) != 2) goto L_b51;
                        if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_9f8[56] + 250) - 12) > 2) goto L_b51;
                        if ((uint8_t)sub_14138ba40(v28, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_9f8[56]))) != 0) goto continue_b28;
                        goto L_b51;
                    }
                }
            }
        } else {
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v34 = v33->f0x8_32;
            v35 = (uint32_t)(((uint64_t)v28 - v33->f0x0_64) / v34) & 0x1ffff;
            v36 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000;
            if (*(uint8_t *)&local_9f8[55] != 0) {
                if ((uint8_t)sub_144e3f9a0(v28->f0x9c_32) == 0) goto continue_b28;
            }
            if ((v28->f0x100_8 & 0x30) != 0) goto continue_b28;
            v37 = (struct s_140e392f0_39 *)v28->f0x20_64;
            if (v37 != NULL) {
                if ((v37->f0x53_8 & 8) != 0) goto continue_b28;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 16))(v37, &g_1499ff080, v34)   != 0) goto continue_b28;
            }
            if ((v28->f0xb0_8 & 0x20) != 0) goto continue_b28;
            v38 = (struct s_140e392f0_39 *)v28->f0x20_64;
            if (v38 != NULL && (v38->f0x53_8 & 0x10) != 0) goto continue_b28;
            v39 = v28->f0x9c_32;
            *(ptr_u *)&local_9b8[8] = v38;
            *(uint32_u *)&local_9b8[4] = v39;
            if ((uint8_t)sub_144f40600(v39) != 0) goto continue_b28;
            v40 = *(uint32_u *)&local_9b8[4];
            for (;;) {
                v41 = (struct s_140e392f0_40 *)sub_144de6230(v40);
                if (v41 == NULL) {
                    if (a5 != 0) {
                        v42 = *(uint32_u *)(a5 + 64);
                        if (v42 >= 1) {
                            v43 = v36 | v35;
                            v44 = 0;
                            do {
                                if (v43 == *(uint32_u *)(a5 + (v44 << 2))) goto continue_b28;
                                v44 = v44 + 1;
                            } while ((uint64_t)v42 != v44);
                        }
                    }
                    if (sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)&local_9b8[8])), ((struct s_14002cd70_0 *)(v28->f0x38_64))) == 0) break;
                    if ((uint8_t)sub_140ddcc80(v1, v28) != 0) break;
                    goto continue_b28;
                }
                if ((void *)v41 == v1) goto continue_b28;
                v40 = v41->f0x9c_32;
            }
        }
        if (*(uint64_u *)&local_9f8[56] != 0 && v28->f0x30_8 != 3) {
        L_b51:
            v45 = ((uint64_t)(sub_141661460(v28)));
            if (v45 == *(uint64_u *)&local_9f8[56]) goto continue_b28;
        }
        v46 = v_shuffle64x2(v26, v26, 1, 2);
        *(uint32_u *)&local_918[1552] = 0;
        *(uint128_u *)&local_918[1560] = 0;
        *(ptr_u *)&local_918[1576] = local_2e8;
        *(uint32_u *)&local_918[1568] = 6;
        *(uint64_u *)&local_2e8[48] = 128;
        *(uint32_u *)&local_2e8[568] = 0;
        sub_141cbd500(((struct s_14129fec0_0 *)(local_918)));
        v47 = as_f32((uint32_t)v46) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2));
        v48 = v1->f0x9c_32;
        v49 = v_shuffle32x4(v26, insert128(v46, as_u32(v47), 0, 32), 0, 1, 4, 3);
        if (((uint32_t)v4->f0x38_16 & 0x37dc) != 0) {
            if ((uint8_t)sub_144e72530(v48) == 0) goto L_b23;
        }
        v49 = v_shuffle32x4(v49, insert128(v46, as_u32(v47 + v2->f0x28_f32), 0, 32), 0, 1, 4, 3);
    L_b23:
        v50 = (uint32_t)v6;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = sub_144e238f0(v48);
        if (((uint8_t)sub_1452e3590(v1, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) | (uint8_t)v52) == 0) {
            v53 = v26;
        } else {
            v54 = v_shuffle32x4(v51, 0, 4, 5, 2, 7);
            v49 = v_fsub32x4(v49, v54);
            v53 = v_fadd32x4(v26, v54);
        }
        v55 = (void *)sub_144febb80(local_918);
        *(uint128_t *)local_998 = v49;
        local_978 = v51;
        *(uint128_t *)&local_998[16] = v53;
        sub_1453159b0(v55, local_998, &local_978);
        *(uint32_u *)&local_918[1552] = 1;
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_918)), v28, 0);
        v56 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0) != 0;
        if (v56) {
            if (a6 != 0) {
                local_968 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                sub_144dc3790(&local_968, local_998);
                *(uint128_t *)a6 = *(uint128_t *)local_998;
            }
        }
        *(uint64_u *)&local_2e8[48] = 128;
        *(uint32_u *)&local_918[1572] = 0;
        v57 = *(uint64_u *)&local_918[1576];
        if ((uint64_t)local_2e8 != v57 && v57 != 0) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)&local_918[1568] = 6;
        *(uint64_u *)&local_918[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_918)));
        if (v56) {
            return 1;
        }
    continue_b28:
        if (v27 == 3) {
            return 0;
        }
        v27 = v27 + 1;
    }
    return 0;
}

int8_t sub_140e39a40(void *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    uint32_t local_1c;
    uint128_t local_18;

    v1 = ((uint32_t)a5 << 4) | 4;
    local_18 = *(uint128_t *)a1;
    sub_140e39ab0(&local_18, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == -1.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), a2), 1, &local_1c, a3, a4, v1, 0);
    return local_1c == 0;
}

void sub_140e39ab0(void *a1, float a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v2, v3, v7, v8;
    uint32_t v4, v5;
    uint64_t v6, v9;
    uint8_t local_80[24];
    uint8_t local_68[96];

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, *(uint128_u *)a1, 4, 5, 6, 3);
    v4 = a8;
    v5 = a7;
    v6 = a6;
    *(uint32_u *)local_80 = a5;
    *(uint32_u *)&local_80[4] = 0;
    *(uint64_u *)&local_80[16] = v6;
    v7 = v_fsub32x4(v3, v2);
    v8 = v_fadd32x4(v2, v3);
    if (__builtin_expect(!!(a3 == 0), 1)) {
        *(uint128_t *)local_68 = v7;
        *(uint128_t *)&local_68[32] = v3;
        *(uint128_t *)&local_68[16] = v8;
        *(uint64_u *)&local_68[80] = 0;
        v9 = 0x100000000;
    } else {
        *(uint128_t *)local_68 = v7;
        *(uint128_t *)&local_68[16] = v8;
        *(uint128_t *)&local_68[32] = v3;
        *(uint64_u *)&local_68[80] = 0;
        v9 = 0x300000000;
    }
    *(uint64_u *)&local_68[88] = v9;
    sub_140637640(local_68, ((uint64_t)(sub_1455b0830)), local_80, v5, ((uint64_t)(&g_14aad4060)), 3, 1, v4, 2);
    if (a4 != NULL) {
        *(uint32_u *)a4 = *(uint32_u *)&local_80[4];
    }
    return;
}

struct s_140e39ba0_0 *sub_140e39ba0(struct s_140e39ba0_0 *a1, struct s_140e39ba0_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v7, *v8, *v11;
    uint64_t v3, v5, v9, v10;
    struct s_1450cb0e0_0 *v4;
    struct s_1450caf90_0 *v12;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 8;
            v5 = v3 - 8;
            if (v3 == 8) break;
            v3 = v5;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (void *)a2->f0x8_64;
    v8 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x0_32 < v6), 1)) {
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        a1->f0x8_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v6;
    }
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (v11 == NULL) goto continue_b11;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v7)) + v10)));
        *(ptr_u *)v11 = v12;
        if (v12 != NULL) {
            sub_1450caf90(v12, v11);
        }
    continue_b11:
        v10 = v10 + 8;
    } while (v9 != v10);
    a1->f0x4_32 = v6;
    return a1;
}

void sub_140e39cb0(uint32_t a1, void *a2, struct s_14571a3a0_1 *a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6, v7;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        sub_14571a3a0(((struct s_14571a3a0_0 *)(*(uint64_u *)(((char *)(a2)) + v7 + 8))), a3, a4);
        if (v2 == v1) {
            v8 = v1;
            goto continue_b14;
        }
        v8 = v2 + 1;
        for (;;) {
            if (v8 >= v1) {
                if (__builtin_expect(!!(v8 == v1), 1)) {
                    v8 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b14:
        v7 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4) + 16;
        v2 = v8;
    } while (v7 != v6);
    return;
}

void sub_140e39dc0(struct class_1463fc300 *a1)
{
    struct s_140e39dc0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v20, v22, v29, v30;
    void *v5, *v15, *v25, *v28;
    uint64_t v14, v16, v21, v23, v24, v26, v27;
    bool v19;
    uint8_t local_48[17];

    v1 = (struct s_140e39dc0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(sub_144fab120(v1->f0x9c_32) != 0), 0)) {
            return;
        }
    }
    sub_141569700(a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875b998)));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_14875b990;
    v4 = (uint32_t)f32_to_i64_trunc(*(float_u *)&g_149dc5cc0 * 1000.0f) + v2;
    *(uint32_u *)&g_14875b990 = v3 > v4 ? v3 : v4;
    if (__builtin_expect(!!(a1->f0xb80_32 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998))); return;
    }
    v5 = (void *)a1->f0xb88_64;
    if (v5 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998))); return;
    }
    if (!(*(float_u *)v5 > 0.0f)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998))); return;
    }
    v6 = *(uint32_u *)g_14875ba00;
    v7 = *(uint32_u *)&g_14875ba04;
    v8 = v6 * 1392 / 100;
    if (v7 != v8) {
        v9 = v7;
        v10 = v8;
    } else {
        v11 = v6 << 4;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_14875ba00 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf) + 16))) break;
                v13 = v12 + 1;
                if (v11 == v13) {
                    v12 = v11;
                    break;
                }
                v12 = v13;
            }
        }
        v14 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3);
        if (v14 == (uint64_t)v11 * 9) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998))); return;
        }
        v15 = (void *)(v14 + 16);
        do {
            if ((uint8_t)sub_144e3f230(v2, *(uint32_u *)(g_14875ba14 + (uint64_t)v15)) != 0) {
                if (__builtin_expect(!!(v12 != v11), 0)) {
                    v16 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14875ba00 + (uint64_t)((uint32_t)v16 >> 4) * 144 + ((uint32_t)v16 & 0xf) + 16))) break;
                        v17 = (uint32_t)v16 + 1;
                        if (v11 == v17) {
                            v16 = v11;
                            break;
                        }
                        v16 = v17;
                    }
                } else {
                    v16 = v11;
                }
                sub_1433c9390(v16);
            }
            if (__builtin_expect(!!(v12 == v11), 1)) {
                v18 = v11;
                goto continue_b20;
            }
            v18 = v12 + 1;
            for (;;) {
                v19 = v18 == v11;
                if (v18 >= v11) {
                    if (v19) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14875ba00 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf) + 16))) goto continue_b20;
                v18 = v18 + 1;
            }
            v18 = v11;
        continue_b20:
            v20 = *(uint32_u *)g_14875ba00;
            v21 = (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3);
            v15 = (void *)(v21 + 16);
            v12 = v18;
        } while (v21 != (uint64_t)(v20 << 4) * 9);
        v10 = v20 * 1392 / 100;
        v9 = *(uint32_u *)&g_14875ba04;
    }
    if (v9 == v10) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998))); return;
    }
    sub_14311aaa0(((struct s_140005030_32 *)(g_14875ba00)), ((struct s_1400155c0_1 *)(local_48)), ((char *)((void *)a1)) + 2944);
    v22 = *(uint32_u *)&local_48[12];
    v23 = v22 & 0xf;
    v24 = v22 >> 4;
    if (*(uint8_t *)&local_48[16] != 1) {
        v25 = *(ptr_u *)local_48;
    } else {
        v25 = *(ptr_u *)local_48;
        v26 = v24 * 144 + (uint64_t)v25 + (v23 << 3);
        *(uint32_u *)(v26 + 16) = a1->f0xb80_32;
        *(uint32_u *)(v26 + 20) = 0;
    }
    v27 = v24 * 144 + (uint64_t)v25 + (v23 << 3);
    if (v27 + 16 != (uint64_t)(*(uint32_u *)g_14875ba00 & 0xfffffff) * 144 + (uint64_t)&g_14875ba20) {
        v28 = (void *)(v27 + 20);
        v29 = *(uint32_u *)v28;
        v30 = (uint32_t)f32_to_i64_trunc(*(float_u *)a1->f0xb88_64 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        *(uint32_u *)v28 = v29 > v30 ? v29 : v30;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998))); return;
}

void sub_140e3a0d0(struct s_140e3a0d0_0 *a1, uint32_t a2, void *a3, struct s_140e3a0d0_3 *a4)
{
    struct s_140e3a0d0_32 *v1;
    struct s_140e3a0d0_33 *v2;
    struct s_140e3a0d0_34 *v3;
    bool v4;
    struct s_140e3a0d0_35 *v5;
    struct s_140e3a0d0_36 *v6, *v13;
    uint32_t v7, v9, v10, v11, v14, v31, v35;
    uint64_t v8, v16, v17, v33, v34, v86, v87, v88, v90, v92, v96;
    void *v12, *v94;
    struct s_140e3a0d0_37 *v15;
    struct s_140e3a0d0_38 *v18;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    struct s_140e3a0d0_40 *v30;
    struct s_140e3a0d0_41 *v32;
    v256_t v36, v37, v38, v39, v40, v41;
    struct s_140e3a0d0_42 *v85;
    struct s_140e3a0d0_43 *v89;
    uint16_t v91;
    struct s_140e3a0d0_39 *v93, *v95;
    uint64_t local_f28;
    uint64_t local_f20;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[40];
    uint8_t local_e40[1133];
    uint8_t local_9c8[400];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[1256];

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_140e3a0d0_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), (uint16_t)a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e66b80((uint16_t)a2, 0) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e3aac0(a2) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e66bb0(a2) != 0), 1)) {
        return;
    }
    v3 = (struct s_140e3a0d0_34 *)v2->f0xb8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1 == NULL;
    if (v4) {
        v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
        v6 = NULL;
    } else {
        v7 = a1->f0x48_32;
        if (v7 == 0) {
            v5 = (struct s_140e3a0d0_35 *)(uint64_t)v7;
            v6 = NULL;
        } else {
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)((void *)a1)) + (v8 << 2) + 40);
                v10 = v9 & 0x3f8000;
                if (v10 != 0x10000) goto continue_140e3a237;
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a0));
                v11 = v9 & 0x7fff;
                if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v11 << 2)) & v5->f0x30_32) != 0) {
                    v6 = NULL;
                    break;
                }
                v12 = (void *)v5->f0x0_64;
                if (v12 == NULL) {
                    v6 = NULL;
                    break;
                }
                v13 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v12)) + v11 * v5->f0x8_32)));
                if (v13 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0xd54ef52c, v10)   != 0 ? v13 : NULL;
                    v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
                }
                break;
            continue_140e3a237:
                v8 = v8 + 1;
                if (__builtin_expect(!!(v7 == v8), 1)) {
                    v6 = NULL;
                    v5 = (struct s_140e3a0d0_35 *)(uint64_t)v7;
                    break;
                }
            }
        }
    }
    v14 = v3->f0xc_32;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        return;
    }
    v15 = (struct s_140e3a0d0_37 *)v3->f0x10_64;
    v16 = ((uint64_t)v14 << 6) + (uint64_t)v15;
    local_e98 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_e88 = u128(0x8000000080000000, 0x8000000080000000);
    local_ea8 = u128(0x100000001, 0x100000001);
    local_eb8 = u128(0x200000002, 0x200000002);
    do {
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0750)));
            v17 = sub_140e3aa60(((struct class_1465ed910 *)(v6)), v15->f0x28_32);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750)));
            if (v17 != 0) {
                v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
                goto continue_b18;
            }
            v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
        }
        if (!v4) {
            if ((v15->f0x2c_32 & 2) != 0) {
                if (sub_144f92180(((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64) != 0) {
                    v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
                    goto continue_b18;
                }
                v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
            }
        }
        v18 = (struct s_140e3a0d0_38 *)v15->f0x38_64;
        if (v18 == NULL) goto continue_b18;
        if (a4->f0x4_32 == a4->f0x0_32) {
            return;
        }
        v19 = *(uint128_t *)v15;
        v20 = *(uint128_t *)(((char *)((void *)v18)) + 80);
        v21 = *(uint128_t *)a3;
        v22 = *(uint128_t *)(((char *)((void *)v15)) + 16);
        v23 = *(uint128_t *)(((char *)(a3)) + 16);
        v24 = *(uint128_t *)(((char *)(a3)) + 32);
        v25 = v18->f0x48_32;
        v26 = v18->f0x44_32;
        v27 = v18->f0x40_32;
        local_f28 = (uint64_t)a3;
        v28 = v_fadd32x4(v20, *(uint128_u *)&v18->f0x40_32);
        local_f18 = v19;
        v29 = *(uint128_t *)(((char *)(a3)) + 48);
        local_ee8 = v21;
        local_f08 = v28;
        local_ef8 = v29;
        v30 = (struct s_140e3a0d0_40 *)sub_144f97130(16);
        sub_140e3ab10(v30);
        v30->f0x0_64 = (uint64_t)v15;
        local_f20 = (uint64_t)a4;
        v31 = a4->f0x4_32;
        a4->f0x4_32 = v31 + 1;
        *(ptr_u *)(((char *)((void *)a4)) + ((uint64_t)v31 << 3) + 8) = v30;
        *(uint32_u *)&local_9c8[368] = 0;
        *(uint128_u *)&local_9c8[376] = 0;
        *(ptr_u *)&local_9c8[392] = local_838;
        *(uint32_u *)&local_9c8[384] = 6;
        *(uint64_u *)&local_838[48] = 128;
        *(uint32_u *)&local_838[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
        v32 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_5f8));
        local_ec8 = v24;
        local_ed8 = v23;
        if (v32->f0x1e_8 != 3) {
            memcpy(local_e68, local_5f8, 1296);
            v33 = (uint64_t)local_e68;
            v34 = (uint64_t)local_9c8;
        } else {
            v35 = *(uint32_u *)&local_5f8[36];
            *(v256_u *)local_e68 = *(v256_u *)local_5f8;
            *(uint64_u *)&local_e68[32] = 256;
            if (v35 != 0) {
                if (v35 >= 257) {
                    *(uint32_u *)&local_e68[32] = v35;
                }
                memcpy(local_e40, local_5d0, (uint64_t)v35 << 2);
                *(uint32_u *)&local_e68[36] = v35;
            }
            v36 = *(v256_u *)&local_5d0[1056];
            v37 = *(v256_u *)&local_5d0[1088];
            v38 = *(v256_u *)&local_5d0[1024];
            *(v256_u *)&local_e40[1101] = *(v256_u *)&local_5d0[1101];
            *(v256_u *)&local_e40[1088] = v37;
            *(v256_u *)&local_e40[1056] = v36;
            v39 = *(v256_u *)&local_5d0[1224];
            v40 = *(v256_u *)&local_5d0[1208];
            *(v256_u *)&local_e40[1024] = v38;
            *(v256_u *)&local_9c8[80] = v39;
            *(v256_u *)&local_9c8[64] = v40;
            v41 = *(v256_u *)&local_5d0[1144];
            *(v256_u *)&local_9c8[32] = *(v256_u *)&local_5d0[1176];
            *(v256_u *)local_9c8 = v41;
            v33 = (uint64_t)local_e68;
            v34 = (uint64_t)local_9c8;
        }
        v42 = v_fmul32x4(v22, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v43 = local_e88;
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & v43) | local_e98));
        v45 = local_eb8;
        *(uint64_u *)local_e68 = v34;
        v46 = v_sitof32x4(v44);
        v47 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v46, v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v22, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_fmuladd32x4(v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v48, v47), v47);
        v51 = v44 & local_ea8;
        v52 = v_select32x4(v_sub32x4(0, v51), v50, v49);
        v53 = v_select32x4(v_eq32x4(v51, 0), v50, v49);
        v54 = v_select32x4(v_eq32x4(v45 & v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v52, v52 ^ v43);
        v55 = v_select32x4(v_eq32x4(v45 & v44, 0), v53, v53 ^ v43);
        v56 = (uint32_t)v54;
        v57 = v_shuffle32x4(v55, v54, 2, 2, 6, 6);
        v58 = (uint32_t)v55;
        v59 = v_shuffle32x4(v54, v55, 2, 2, 6, 6);
        v60 = v18->f0x60_32;
        v61 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v54, 1, 1, 5, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v54, v55, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v62 = v_fadd32x4(v61, v61);
        v63 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
        v64 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v65 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v67 = v_fmuladd32x4(v64, v62, v_fmul32x4(v66, v63));
        v68 = local_f18;
        v69 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
        v70 = v_fmuladd32x4(v69, v63, v_fmul32x4(v65, v62));
        v71 = v_fmuladd32x4(v69, v64, v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v72 = local_f08;
        v73 = v_shuffle32x4(v70, v_shuffle32x4(v71, v67, 0, 5, 2, 3), 4, 5, 2, 3);
        v74 = (uint32_t)v72;
        v75 = v_shuffle32x4(v67, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3);
        v76 = local_ec8;
        v77 = v_shuffle32x4(v71, v_shuffle32x4(v67, v70, 0, 5, 2, 3), 4, 5, 2, 3);
        v78 = v_fmuladd32x4(v77, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v68)));
        v79 = v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v68)));
        v80 = local_ee8;
        v81 = local_ef8;
        v82 = (uint32_t)v78;
        v83 = (uint32_t)v79;
        v84 = local_ed8;
        v85 = (struct s_140e3a0d0_42 *)sub_144febb80(((void *)(v33)));
        *(uint128_t *)local_5f8 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81)));
        local_e78 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        *(uint128_t *)&local_5f8[16] = v_fmuladd32x4(v76, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v81)));
        sub_1453159b0(v85, local_5f8, &local_e78);
        v85->f0x60_8 = 1;
        v86 = v18->f0x68_64;
        v87 = v18->f0x70_64;
        if ((v86 | v87) == 0) {
            v88 = 8194;
        } else {
            v88 = sub_1401e2a10(v86, v87);
        }
        v89 = (struct s_140e3a0d0_43 *)v30->f0x8_64;
        a4 = (struct s_140e3a0d0_3 *)local_f20;
        *(uint64_u *)&local_e40[1096] = v88;
        *(ptr_u *)&local_9c8[376] = v89;
        if (v89 == NULL) {
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e68)), 0, 0, 0);
            a3 = (void *)local_f28;
        } else {
            a3 = (void *)local_f28;
            if (v89->f0x20_32 == 3) {
                sub_144e710b0(v89);
            }
            v90 = v89->f0x0_64;
            if (v90 == 0) {
                sub_144ec6720();
                v91 = v89->f0x1c_16;
                v92 = (uint32_t)v91 << 6;
                v93 = (struct s_140e3a0d0_39 *)sub_144f97130(v92);
                if (v91 != 0 && v93 != NULL) {
                    v94 = ((char *)((void *)v93)) + v92;
                    v95 = v93;
                    do {
                        *(v256_u *)(((char *)((void *)v95)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v95 = v256(0, 0, 0, 0);
                        v95->f0x20_64 = 0xffffffff00000000;
                        v95->f0x28_16 = 0xffff;
                        v95 = ((struct s_1400d2070_32 *)(((char *)((void *)v95)) + 64));
                    } while (v95 != v94);
                }
                v89->f0x0_64 = (uint64_t)v93;
                sub_144ec6670();
                v89->f0x24_8 = 1;
                v90 = v89->f0x0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e68)), ((void *)(v90)), v89->f0x1c_16, 0);
        }
        *(ptr_u *)(*(uint64_u *)local_e68 + 16) = v89;
        *(uint64_u *)local_5f8 = 0;
        *(ptr_u *)&local_5f8[8] = (void *)sub_1420cd000;
        sub_1451ae490(((struct s_140095710_0 *)(local_e68)), local_5f8);
        sub_1400d0610(((struct s_140095710_0 *)(local_e68)), 1);
        *(uint64_u *)&local_838[48] = 128;
        *(uint32_u *)&local_9c8[388] = 0;
        v96 = *(uint64_u *)&local_9c8[392];
        if ((uint64_t)local_838 != v96 && v96 != 0) {
            sub_144d9c130(v96);
        }
        *(uint32_u *)&local_9c8[384] = 6;
        *(uint64_u *)&local_9c8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e68)));
        v5 = (struct s_140e3a0d0_35 *)__clobbered_rcx;
    continue_b18:
        v15 = ((struct s_140e3a0d0_37 *)(((char *)((void *)v15)) + 64));
    } while ((uint64_t)v15 != v16);
    return;
}

uint64_t sub_140e3aa60(struct s_140e3aa60_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0750)));
    v1 = a1->f0xc_32;
    if (((a2 != 0) & (v1 != 0)) == 1) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 52) == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750)));
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750)));
    return (uint64_t)v2;
}

int32_t sub_140e3aac0(uint16_t a1)
{
    struct s_140e3aac0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = ((struct s_1407a4c20_32 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    v4 = (void *)sub_144f1ba00(v3, ((void *)(v1->f0x10_64)), a1);
    return sub_140bae7c0(v4);
}

struct s_140e3ab10_0 *sub_140e3ab10(struct s_140e3ab10_0 *a1)
{
    struct s_140e3ab10_32 *v1;

    a1->f0x0_64 = 0;
    v1 = (struct s_140e3ab10_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x18_64 = 0x20ffffffff;
        v1->f0x20_32 = 0;
        v1->f0x24_8 = 0;
    }
    a1->f0x8_64 = (uint64_t)v1;
    return a1;
}

int32_t sub_140e3ab70(uint16_t a1, struct s_140e3ab70_1 *a2)
{
    uint64_t rbp;
    struct s_140e3ab70_32 *v1;
    uint64_t v2, v3, v4, v7, v9, v12, v14, v15, v16, v18, v19;
    uint32_t v5;
    uint8_t v6;
    void *v8, *v13;
    struct s_140e3ab70_33 *v10;
    struct s_140e3ab70_34 *v11;
    bool v17;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint64_t local_78;

    v1 = (struct s_140e3ab70_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v3 = a2->f0x60_64;
        v4 = ((uint64_t)(sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff)));
        *(uint128_t *)local_a8 = 0;
        *(uint128_t *)local_88 = 0;
        sub_140e41150(v1, ((void *)(v3)), a1, ((struct s_140003fc0_0 *)(local_a8)), ((uint64_t)(local_88)), 0);
        v5 = *(uint32_u *)&local_a8[4];
        v2 = (rbp & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            v6 = 1;
        } else if (v4 == 0) {
            v7 = sub_14522cfa0(v1, &local_78, 6);
            v8 = *(ptr_u *)&local_a8[8];
            *(ptr_u *)&local_a8[24] = ((char *)(v8)) + ((uint64_t)v5 << 3);
            do {
                if ((uint32_t)v7 == 0) goto continue_b23;
                v9 = 0;
                do {
                    v10 = ((struct s_140e3ab70_33 *)(*(ptr_u *)(local_d8 + (v9 << 3) + 96)));
                    if (v10 == NULL) goto continue_b20;
                    v11 = (struct s_140e3ab70_34 *)v10->f0x20_64;
                    if (__builtin_expect(!!(v11 == NULL), 0)) {
                        v12 = 0;
                    } else {
                        v12 = v11->f0x60_64;
                    }
                    if ((uint8_t)sub_1433f3440(v12, *(uint64_u *)v8, ((struct s_1400095e0_32 *)(local_88))) != 0) {
                        v6 = 0;
                        goto L_b7;
                    }
                continue_b20:
                    v9 = v9 + 1;
                } while ((uint32_t)v7 != v9);
            continue_b23:
                v8 = ((char *)(v8)) + 8;
            } while ((uint64_t)v8 != *(uint64_u *)&local_a8[24]);
            v6 = 1;
        } else {
            sub_14169c300(((void *)(*(uint64_u *)(v4 + 312))), *(uint16_u *)(v4 + 320), &local_78);
            v13 = *(ptr_u *)&local_a8[8];
            v14 = local_78;
            v15 = ((uint64_t)v5 << 3) - 8;
            v16 = 0;
            for (;;) {
                v17 = v14 == *(uint64_u *)(((char *)(v13)) + v16);
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v17;
                if (v17) break;
                if (v15 == v16) {
                    v6 = 0;
                    goto L_b7;
                }
                v16 = v16 + 8;
            }
            v6 = 0;
        }
    L_b7:
        v18 = *(uint64_u *)&local_88[8];
        if (__builtin_expect(!!(v18 != 0), 1)) {
            sub_144d9c130(v18);
        }
        v19 = *(uint64_u *)&local_a8[8];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        if (v6 != 0) {
            return sub_14439d4d0(v1, v3, a1);
        }
    }
    return v2;
}

void sub_140e3ad40(struct s_140e3ad40_0 *a1, struct s_140e3ad40_1 *a2)
{
    uint32_t v1, v2, v12, v17, v20;
    void *v3, *v5, *v14, *v15, *v19;
    uint64_t v4, v7, v8, v9, v10, v13, v16, v18, v21;
    struct s_140e3ad40_32 *v6;
    bool v11;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[31];
    uint8_t local_99[89];

    sub_140073530(((struct class_14670d520 *)(local_b8)), a1->f0x90_32, a1->f0x94_32);
    if (a1->f0x2dc_32 == 0) {
        v1 = a2->f0x4_32;
        if (__builtin_expect(!!(a1->f0x2d8_32 < v1), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 728)), v1);
        }
    }
    v2 = a2->f0x4_32;
    local_e0 = (uint64_t)&a1->f0x2d8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    v5 = ((char *)(v3)) + ((uint64_t)v2 << 2);
    do {
        if (sub_1441ac8c0(a1->f0x2dc_32, ((void *)(a1->f0x2e0_64)), *(uint32_u *)v3) != 0) goto continue_b5;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee40));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 != 0x1fffe) goto continue_140e3ae05;
            __trap("bp");
        continue_140e3ae05:
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (__builtin_expect(!!(v7 != v10), 0)) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v13 = v6->f0x28_64 + v8;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v15);
        }
        *(uint32_u *)v15 = 0;
        *(v256_u *)(((char *)(v15)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v15)) + 28) = v256(0, 0, 0, 0);
        *(uint32_u *)v15 = *(uint32_u *)v3;
        v16 = VCALL(a1, 12)(a1);
        sub_140e2bd50(((struct s_1407b3290_0 *)(v15)), (uint32_t)v16);
        v17 = a1->f0x2dc_32;
        if (__builtin_expect(!!(v17 == a1->f0x2d8_32), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(local_e0)), (v17 < 2 ? 1 : v17 >> 1) + v17);
            v18 = a1->f0x2dc_32;
        } else {
            v18 = v17;
        }
        a1->f0x2dc_32 = v18 + 1;
        v19 = (void *)a1->f0x2e0_64;
        *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v15;
        if (v4 != 0) {
            v20 = *(uint32_u *)v3;
            *(ptr_u *)v4 = a1;
            *(uint32_u *)(v4 + 8) = v20;
        }
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[65] = (void *)sub_1441ac8f0;
        *(uint64_u *)local_d8 = v4;
        *(ptr_u *)&local_d8[8] = (void *)sub_1441ac8f0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        sub_140e2fa10(((struct s_140014c20_0 *)(local_b8)), *(uint32_u *)v3, ((struct s_140007210_32 *)(local_d8)));
        v21 = *(uint64_u *)&local_99[81];
        if (v21 != 0) {
            ((fn_t)v21)(v4);
        }
    continue_b5:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v5);
    return;
}

void sub_140e3af80(struct s_140e3af80_0 *a1, uint64_t a2)
{
    struct s_140e3af80_32 *v1;

    v1 = (struct s_140e3af80_32 *)a1->f0x7d0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14571a740(v1->f0x60_32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        a2 = (uint32_t)a2;
    }
    a1->f0x7d0_64 = 0;
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        sub_1433bcd60(a1); return;
    }
    return;
}

void sub_140e3afe0(struct s_140e3afe0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x770_32;
    if (__builtin_expect(!!((uint8_t)sub_1450c0880(v1) != 0), 0)) {
        sub_140c3c590(v1);
    }
    a1->f0x770_32 = *(uint32_u *)a2;
    return;
}

void sub_140e3b020(struct s_140e3b020_0 *a1)
{
    struct class_1465b26a0 *v1;

    sub_140e3b060(a1);
    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x750_64 = 0;
    return;
}

void sub_140e3b060(struct s_140e3b060_0 *a1)
{
    struct s_140e3b060_32 *v1, *v3;
    uint64_t v2, v7, v8, v9;
    struct class_1465b26a0 *v4, *v6;
    void *v5;
    uint8_t local_88[8];
    uint8_t local_79[89];

    if (__builtin_expect(!!(a1->f0x750_64 == 0), 1)) {
        return;
    }
    sub_140e3f000(a1);
    v1 = (struct s_140e3b060_32 *)a1->f0x6d0_64;
    sub_140e21480(v1, a1->f0xb70_8, local_88);
    v2 = *(uint64_u *)(a1->f0x750_64 + 144);
    if (__builtin_expect(!!(((v1 == NULL) | ((((uint32_t)(v2 >> 32) ^ *(uint32_u *)&local_88[4]) | (*(uint32_u *)local_88 ^ (uint32_t)v2)) != 0)) == 0), 0)) {
        VCALL(v1, 0)(v1, 1, local_88);
        if (a1->f0x6d0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_140e3b060_32 *)a1->f0x6d0_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 1744);
            }
            a1->f0x6d0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v4 = (struct class_1465b26a0 *)a1->f0x750_64;
    *(uint64_u *)&local_79[81] = 0;
    *(uint128_u *)&local_79[65] = 0;
    v5 = ((char *)((void *)v4)) + 528;
    if ((void *)local_88 == v5) {
        v6 = (struct class_1465b26a0 *)a1->f0x750_64;
        v6->vt->vf4(v6);
        return;
    }
    v7 = v4->f0x270_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)(v5);
        v8 = *(uint64_u *)&local_79[73];
        if (v8 != 0) {
            ((fn_t)v8)(v5, (uint64_t)local_79 & 0xfffffffffffffff0);
        }
    } else {
        v8 = 0;
    }
    v4->f0x260_64 = *(uint64_u *)&local_79[65];
    v4->f0x268_64 = v8;
    v9 = *(uint64_u *)&local_79[81];
    v4->f0x270_64 = v9;
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v6 = (struct class_1465b26a0 *)a1->f0x750_64;
    v6->vt->vf4(v6);
    return;
}

struct class_1465b26a0 *class_1465b26a0::vf0(uint32_t a2)
{
    struct s_140e3b1e0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee78));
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

void class_1465b26a0::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b26a0_vtbl *)((void *)&g_1465b26a0));
    ((struct class_1465b2580 *)((struct class_1465b2580 *)this))->vf4();
    this->f0x2fc_32 = 0;
    v1 = this->f0x300_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    ((struct class_1465b2580 *)((struct class_1465b2580 *)this))->ctor(); return;
}

void sub_140e3b320(struct s_140e3b320_0 *a1)
{
    struct class_1465b2600 *v1;

    sub_140e3b360(a1);
    v1 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x748_64 = 0;
    return;
}

void sub_140e3b360(struct s_140e3b360_0 *a1)
{
    struct class_1465b2600 *v1, *v5, *v6;
    struct s_140e3b360_32 *v2, *v4;
    uint64_t v3, v7, v9, v10;
    void *v8;
    uint8_t local_88[8];
    uint8_t local_79[89];

    sub_140e3b4e0(a1, 0x4000000);
    v1 = (struct class_1465b2600 *)a1->f0x748_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140e3b360_32 *)a1->f0x6d0_64;
    sub_140e21480(v2, a1->f0xb70_8, local_88);
    v3 = v1->f0x90_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((((uint32_t)(v3 >> 32) ^ *(uint32_u *)&local_88[4]) | (*(uint32_u *)local_88 ^ (uint32_t)v3)) != 0)) == 0), 0)) {
        VCALL(v2, 0)(v2, 1, local_88);
        if (a1->f0x6d0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_140e3b360_32 *)a1->f0x6d0_64;
            if (v4 != NULL) {
                sub_1452dfd90(v4, ((char *)((void *)a1)) + 1744);
            }
            a1->f0x6d0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v5 = (struct class_1465b2600 *)a1->f0x748_64;
    *(uint64_u *)&local_79[81] = 0;
    *(uint128_u *)&local_79[65] = 0;
    if ((uint64_t)local_88 == (uint64_t)v5 + 424) {
        v6 = (struct class_1465b2600 *)a1->f0x748_64;
        v6->vt->vf4(v6);
        return;
    }
    v7 = v5->f0x208_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)(((uint64_t)v5 + 439) & 0xfffffffffffffff0);
        ((fn_t)v7)(v8);
        v9 = *(uint64_u *)&local_79[73];
        if (v9 != 0) {
            ((fn_t)v9)(v8, (uint64_t)local_79 & 0xfffffffffffffff0);
        }
    } else {
        v9 = 0;
    }
    v5->f0x1f8_64 = *(uint64_u *)&local_79[65];
    v5->f0x200_64 = v9;
    v10 = *(uint64_u *)&local_79[81];
    v5->f0x208_64 = v10;
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v6 = (struct class_1465b2600 *)a1->f0x748_64;
    v6->vt->vf4(v6);
    return;
}

int32_t sub_140e3b4e0(struct s_140e3b4e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x6a0_32;
    if (__builtin_expect(!!((v1 & a2) != 0), 0)) {
        v2 = ~a2 & v1;
        a1->f0x6a0_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}

struct class_1465b2600 *class_1465b2600::vf0(uint64_t a2, uint32_t a3)
{
    struct s_140e3b500_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor(a2, a3);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee70));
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

void class_1465b2600::ctor(uint8_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;

    this->vt = ((struct class_1465b2600_vtbl *)((void *)&g_1465b2600));
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf4(a2, a3);
    v1 = (void *)this->f0x2a0_64;
    v2 = this->f0x29c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v6 = ((char *)(v5)) + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v8 = ((char *)(v5)) + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 48;
        } while (v3 != v4);
        v1 = (void *)this->f0x2a0_64;
    }
    this->f0x29c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->ctor_2(__noarg, __noarg); return;
}

void sub_140e3b6f0(struct s_140e3b6f0_0 *a1, uint8_t a2)
{
    uint64_t r14;
    struct s_140e3b6f0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140e3b6f0_33 *v3;
    uint8_t local_68[64];

    v1 = (struct s_140e3b6f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e3b6f0_33 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_32 & 1;
    }
    if (v4 != a2) {
        if (a2 != 0) {
            v5 = (r14 & 0xffffffffffff0000) | 4;
        } else {
            v5 = ((uint32_t)(uint8_t)sub_145449c70(v2) << 7) + 128;
            v1 = (struct s_140e3b6f0_32 *)a1->f0x10_64;
        }
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_68)), v1);
        sub_140e27cd0(a1, v5, ((struct s_1404f8150_0 *)(local_68)));
    }
    return;
}

int8_t sub_140e3b780(struct class_1463fc300 *a1, void *a2)
{
    int8_t v1;
    struct s_140e3b780_32 *v2;
    struct s_140e3b780_33 *v3;
    uint32_t v4;

    v1 = a1->f0xb72_8;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        if ((a1->f0xb73_8 & 1) == 0) {
            return 1;
        }
        if (a2 != NULL) {
            *(uint32_u *)a2 = a1->f0x6b8_32;
        }
    } else {
        a1->f0xb72_8 = v1 | 0x80;
        v2 = (struct s_140e3b780_32 *)a1->f0x10_64;
        v3 = (struct s_140e3b780_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        sub_140e3e790(a1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = v2->f0x9c_32;
            if ((uint8_t)sub_144e72530(v4) == 0 && (v3->f0x28_8 & 1) != 0) goto L_b9;
            if ((uint8_t)sub_144e72530(v4) != 0 && (v3->f0x28_8 & 0x40) != 0) goto L_b9;
        }
        if ((uint8_t)sub_140e3b850(a1) != 0) {
            ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            return 1;
        }
    L_b9:
        a1->f0xb73_8 = a1->f0xb73_8 | 1;
        a1->f0x6b8_32 = 1;
        if (a2 != NULL) {
            *(uint32_u *)a2 = 1;
        }
    }
    return 0;
}

int32_t sub_140e3b850(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct s_140e3b850_32 *v1;
    uint32_t v2, v4, v5, v7, v13;
    struct s_14546b690_1 *v3;
    struct s_140e3b850_33 *v6, *v10;
    void *v8, *v11;
    struct s_140b9f0b0_0 *v9;
    uint64_t v12, v14;
    uint32_t local_1ec;
    uint8_t local_1e8[128];
    uint8_t local_148[258];

    v1 = (struct s_140e3b850_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14546b690_1 *)a1->f0x10_64;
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
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
    sub_140e3bba0(a1, ((struct s_140e3bba0_1 *)(local_148)));
    v4 = a1->f0x5b0_32;
    v5 = a1->f0x5c8_32;
    if (__builtin_expect(!!(v1->f0x84_32 != 0), 0)) {
        v6 = (struct s_140e3b850_33 *)a1->f0x740_64;
        if (v6 != NULL && (int32_t)v6->f0xa0_32 >= 3) {
            v7 = v6->f0x2f0_32;
            if (v7 != 0) {
                v4 = (uint32_t)sub_140e33090(((void *)(v1->f0x70_64)), v1->f0x78_16, v7);
                v5 = v6->f0x27c_32;
            }
        }
    }
    v8 = ((char *)((void *)v1)) + 104;
    if (v4 < v1->f0x78_16) {
        v9 = ((struct s_140b9f0b0_0 *)(*(ptr_u *)(v1->f0x70_64 + ((uint64_t)v4 << 3))));
        if (v9 != NULL) {
            if ((uint8_t)sub_140b9f010(v9, ((struct s_140b9e800_0 *)(local_148)), 0) != 0) goto L_b6;
        }
    }
    local_1ec = 0xffffffff;
    sub_140b9e800(((struct s_140b9e800_0 *)(local_148)), ((struct s_1400682f0_33 *)(v8)), ((uint64_t)(&local_1ec)), 0);
    v4 = local_1ec;
    v5 = 0xffffffff;
L_b6:
    if (v4 != a1->f0x5b0_32 || (uint64_t)v8 != a1->f0x4c8_64) {
        sub_140e3c0c0(((struct s_140321750_0 *)(a1)), 0xffffffff, 0xffffffff);
        sub_140e3bb40(a1, v8);
        sub_140e3c0c0(((struct s_140321750_0 *)(a1)), v4, v5);
    }
    if (v1->f0x84_32 != 0) {
        v10 = (struct s_140e3b850_33 *)a1->f0x740_64;
        if (v10 != NULL && (int32_t)v10->f0xa0_32 >= 3) {
            v11 = (void *)v10->f0x98_64;
            if (v11 == NULL) {
                sub_140522240(v10, v3);
                goto L_b12;
            }
            if (v11 == v3) goto L_b12;
        } else if ((uint8_t)sub_140e3bed0(a1, ((struct s_1400704c0_1 *)(local_148))) != 0) goto L_b12;
        *(ptr_u *)local_1e8 = (void *)&g_146713e68;
        *(uint32_u *)&local_1e8[116] = 0;
        v12 = *(uint64_u *)&local_1e8[120];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        return 0;
    }
    sub_140e3ecf0(a1);
L_b12:
    if (a1->f0x740_64 != 0) {
        sub_140e3bfa0(a1, __noarg);
        v13 = a1->f0x770_32;
        if ((uint8_t)sub_1450c0880(v13) != 0) {
            if ((uint8_t)sub_140e3f470(v13) != 0) {
                sub_140c3c590(v13);
                a1->f0x770_32 = 0x1ffff;
            }
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v14 = *(uint64_u *)&local_1e8[120];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v2;
}

void sub_140e3bb40(struct class_1463fc300 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x4c8_64 == (uint64_t)a2), 0)) {
        return;
    }
    v1 = a1->f0x5b0_32;
    sub_140e3c0c0(((struct s_140321750_0 *)(a1)), 0xffffffff, 0xffffffff);
    a1->f0x4c8_64 = (uint64_t)a2;
    sub_140e3c0c0(((struct s_140321750_0 *)(a1)), v1, 0xffffffff); return;
}

void sub_140e3bba0(struct class_1463fc300 *a1, struct s_140e3bba0_1 *a2)
{
    uint8_t v1, v5;
    struct s_140e3bba0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    if (sub_1451f5350(a2->f0xc0_64) == 0) {
        return;
    }
    sub_140e3bc30(((struct s_140321750_0 *)(a1)), a2);
    v1 = a1->f0x19c_8;
    if ((v1 & 8) != 0) {
        v2 = (struct s_140e3bba0_33 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
            a2->f0x0_8 = a2->f0x0_8 | 2;
        }
    }
    v3 = ((uint64_t)(sub_1451f5350(a2->f0xc0_64)));
    v4 = a1->f0x598_32;
    v5 = !((v4 >> 8) & 1);
    *(uint8_t *)(v3 + 92) = v5;
    *(uint8_t *)(v3 + 94) = v5;
    *(uint8_t *)(v3 + 95) = (v1 >> 3) & 1;
    *(uint8_t *)(v3 + 107) = (uint8_t)(v4 >> 20) & 1;
    return;
}

uint64_t sub_140e3bc30(struct s_140e3bc30_0 *a1, struct s_140e3bc30_1 *a2)
{
    struct s_140e3bc30_32 *v1;
    uint32_t v2, v4, v7, v11, v16, v19, v20;
    struct s_140e3bc30_33 *v3;
    uint16_t v5;
    uint8_t v6, v14, v18;
    struct s_1452dd7f0_0 *v8;
    void *v9;
    struct s_140e3bc30_34 *v10;
    struct s_140e3bc30_36 *v12;
    uint64_t v13;
    struct s_140e3bc30_35 *v15, *v17;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_140e3bc30_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x598_32;
    v3 = (struct s_140e3bc30_33 *)a1->f0x10_64;
    v5 = (v2 >> 13) & 4;
    v4 = (v2 & 0x20) << 11;
    v6 = (uint8_t)sub_140e3beb0(a1);
    v7 = v6 == 0 ? v4 : v4 + 0x20000;
    a2->f0x0_16 = v5;
    sub_144ed0120(a2, 0, v3);
    sub_144ed0120(a2, 1, sub_1452ccfb0(v3->f0x9c_32));
    a2->f0x58_64 = (uint64_t)a1;
    v1->f0x40_32 = v7;
    v8 = (struct s_1452dd7f0_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v8 != NULL) {
        sub_1452dd7c0(a2, v8);
        sub_1404f8060(v8, ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 112)));
    }
    v9 = ((char *)((void *)a1)) + 512;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v9))) != 0), 0)) {
        if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v9)), ((uint64_t)(&local_48))) != 0) {
            *(uint128_t *)(((char *)((void *)v1)) + 16) = local_48;
        }
    }
    v10 = (struct s_140e3bc30_34 *)sub_1406568d0(v3->f0x9c_32);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x48_32;
        v1->f0x4c_32 = v11;
        v12 = (struct s_140e3bc30_36 *)sub_140a01db0(v11);
        if (v12 != NULL) {
            v1->f0x6c_32 = v12->f0x1c_32;
        }
    }
    v1->f0x50_32 = a1->f0x640_32;
    if (__builtin_expect(!!((a1->f0xb73_8 & 0x40) != 0), 0)) {
        v13 = sub_141569830(a1);
        v14 = (uint8_t)v13 ^ 1;
    } else {
        v14 = 0;
    }
    v1->f0x5d_8 = v14;
    v15 = (struct s_140e3bc30_35 *)a1->f0x630_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((uint8_t)sub_140a0e620(v15) != 0) {
            v16 = v15->f0x110_32;
            goto L_b9;
        }
    }
    v17 = (struct s_140e3bc30_35 *)a1->f0x628_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140a0e620(v17) == 0), 1)) {
            v16 = 0;
        } else {
            v16 = v17->f0x110_32;
        }
    } else {
        v16 = 0;
    }
L_b9:
    v1->f0x44_32 = v16;
    v1->f0x48_32 = a1->f0x620_32;
    sub_1408fd000(((struct class_1463fc300 *)(a1)), &local_48, &local_4c);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = local_48;
    v1->f0x38_32 = local_4c;
    if (__builtin_expect(!!((a1->f0xb71_8 & 0x20) != 0), 0)) {
        v18 = 1;
    } else {
        v19 = a1->f0xd0_32;
        if ((uint8_t)sub_1454167c0(v19, a1->f0x6a0_32, 0) != 0) {
            v18 = (v19 & 0x1fc0000) != 0x400000;
        } else {
            v18 = 0;
        }
    }
    v1->f0x69_8 = v18;
    v1->f0x6a_8 = ((a1->f0xd0_32 & 0x1fc0000) == 0x400000) | ((a1->f0xb71_8 & 0x40) >> 6);
    v20 = a1->f0x658_32;
    if (v20 != 0) {
        v1->f0x6c_32 = v20;
    }
    v1->f0x68_8 = 1;
    return v20;
}

int8_t sub_140e3beb0(struct s_1454c5750_0 *a1)
{
    struct s_140e3beb0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140e3beb0_32 *)sub_1454c5750(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x41_8 & 0x20) >> 5;
    }
    return v2;
}

int32_t sub_140e3bed0(struct class_1463fc300 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t v1;
    struct s_140e3bed0_32 *v2, *v3;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[64];

    sub_140e3ed20(((struct s_140321750_0 *)(a1)));
    local_78 = a1->f0x740_64;
    local_6c = a1->f0x770_32;
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_68)), ((void *)(a1->f0x10_64)));
    v1 = sub_140e4d0b0(((uint64_t)(&local_78)), a2, local_68, &local_6c, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_140e3bed0_32 *)local_78;
    v3 = (struct s_140e3bed0_32 *)a1->f0x740_64;
    if (v3 == v2) {
        v2 = v3;
    } else {
        if (v2 != NULL) {
            VCALL(v2, 1)(v2);
            v3 = (struct s_140e3bed0_32 *)a1->f0x740_64;
        }
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
        a1->f0x740_64 = (uint64_t)v2;
    }
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 896))) != 0) {
        sub_140e40da0(a1, ((struct class_1465b2600 *)(v2)));
    }
    return v1;
}

void sub_140e3bfa0(struct s_140e3bfa0_0 *a1, uint64_t a2)
{
    uint8_t v1, v6, v12, v13;
    struct s_140e3bfa0_33 *v2, *v8;
    int32_t v3, v11;
    uint32_t v4;
    uint64_t v5, v7;
    struct s_140e3bfa0_32 *v9;
    float v10;

    v1 = a1->f0xb70_8 & 0x20;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140e3bfa0_33 *)a1->f0x740_64;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0xa0_32;
        if (v3 > 2) {
            return;
        }
        if (__builtin_expect(!!(v3 == 2), 0)) {
            if ((v2->f0x284_8 & 2) == 0) {
                return;
            }
        }
        v4 = a1->f0x770_32;
        v5 = sub_1450c0880(v4);
        v6 = v3 > 0;
        if (((uint8_t)v5 & v6) == 0) {
            return;
        }
        v7 = (a2 & 0xffffffffffffff00) | v6;
    } else {
        v8 = (struct s_140e3bfa0_33 *)a1->f0x740_64;
        if ((a1->f0xb74_8 & 0x10) == 0 || v8 == NULL) {
            v9 = (struct s_140e3bfa0_32 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v9 != NULL) {
                v10 = a1->f0xad0_f32;
                sub_140e3c0b0(((struct s_1408d8580_0 *)(v9->f0x200_64)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v10), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v10)));
                v8 = (struct s_140e3bfa0_33 *)a1->f0x740_64;
            }
            if (v8 == NULL) {
                return;
            }
        }
        v11 = v8->f0xa0_32;
        if (__builtin_expect(!!(v11 > 2), 1)) {
            return;
        }
        v12 = v11 != 2;
        if (v11 < 1) {
            return;
        }
        v13 = (v8->f0x284_8 & 2) >> 1;
        if ((v12 | v13) == 0) {
            return;
        }
        v7 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | v13;
    }
    sub_140e3d000(a1, (v7 & 0xffffffffffffff00) | (uint8_t)(v1 == 0)); return;
}

void sub_140e3c0b0(struct s_140b9dc40_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        sub_140b9dc40(a1, a2); return;
    }
    return;
}

void sub_140e3c0c0(struct s_140e3c0c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140e3c0c0_32 *v1;
    uint8_t v2, v6, v7, v23;
    uint32_t v3, v9, v22, v24, v26, v28, v33;
    uint64_t v4, v5, v30;
    struct s_140e3c0c0_33 *v8;
    float v10, v12, v13, v14, v16, v19, v21;
    bool v11, v18;
    uint128_t v15, v17, v20;
    uint16_t v25;
    struct s_140e3c0c0_35 *v27, *v29;
    struct s_140e3c0c0_36 *v31, *v32;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint32_t local_118;

    if (__builtin_expect(!!(a1->f0x5b0_32 == a2), 1)) {
        return;
    }
    v1 = (struct s_140e3c0c0_32 *)a1->f0x4c8_64;
    a1->f0x5b0_32 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = 1;
    a1->f0xb44_32 = *(uint32_u *)&g_14abbef40;
    if (v1->f0x10_16 <= a2) {
        v3 = a3;
        v4 = a2;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
    } else {
        v4 = a2;
        v3 = a3;
        v8 = ((struct s_140e3c0c0_33 *)(*(ptr_u *)(v1->f0x8_64 + (v4 << 3))));
        if (v8 == NULL) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = NULL;
        } else {
            sub_1454c5750(a1);
            v9 = v8->f0x8_32;
            v5 = ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
            v6 = (v9 & 4) >> 2;
            v7 = (v9 & 8) >> 3;
            v2 = 0;
        }
    }
    sub_140e3c7d0(a1, v5);
    if (v6 != 0 || v7 != 0) {
        sub_1433c2830(((struct class_1463fbe50 *)(a1)), v6);
    }
    sub_140e3c690(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_140e3cb30(a1);
    v10 = a1->f0xaf0_f32;
    v11 = v2 != 0;
    if (__builtin_expect(!!(v11), 0)) {
        v12 = 3.1415927f;
    } else {
        v13 = v8->f0x1dc_f32 * 0.017453292f;
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v13, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), (uint128_t)as_u32(v13), v17), v17));
    }
    v18 = f32_unordered(v12, v10);
    a1->f0xaf0_f32 = v12;
    if (f32_lessgreater(v12, v10) || v18) {
        if ((uint8_t)sub_14534e130(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0) {
            v19 = v10 + -3.1415927f + a1->f0xaf8_f32;
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 6.2831855f)), (uint128_t)as_u32(v19 + -6.2831855f));
            v21 = as_f32((uint32_t)v20) + (3.1415927f - v12);
            v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), insert128(v20, as_u32(v21), 0, 32), insert128(v20, as_u32(v21 + 6.2831855f), 0, 32)), insert128(v20, as_u32(v21 + -6.2831855f), 0, 32));
            a1->f0xb08_32 = v22;
            a1->f0xaf8_32 = v22;
            a1->f0xafc_32 = 0;
        }
    }
    if ((uint32_t)v4 != -1) {
        sub_140e3c890(a1);
        if (__builtin_expect(!!((int32_t)(a1->f0xd0_32 << 7) > 33554431), 0)) {
            sub_140e20880(((struct class_1463ca1c0 *)(a1)), 0);
            sub_140e3f740(a1);
        }
        if (__builtin_expect(!!(!v11), 0)) {
            v23 = v8->f0x1e0_8;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = a1->f0x5c8_32;
                if ((int32_t)v3 < 0) {
                    v3 = v24;
                } else if (v24 != v3) {
                    a1->f0x5c8_32 = v3;
                }
                if (v3 < v23) goto L_b17;
                if (v3 != -1) {
                    a1->f0x5c8_32 = 0xffffffff;
                }
                v25 = a1->f0x110_16;
                sub_140e3cc50(((struct class_1463fc300 *)(a1)), local_128);
                sub_141793c50(local_128, v25, v23, &local_118, 0);
                v26 = local_118;
                if (a1->f0x5c8_32 == v26) goto L_b17;
                a1->f0x5c8_32 = v26;
                goto L_b17;
            }
        }
        if (a1->f0x5c8_32 != -1) {
            a1->f0x5c8_32 = 0xffffffff;
        }
    L_b17:
        v27 = (struct s_140e3c0c0_35 *)a1->f0x740_64;
        v28 = a1->f0xd0_32;
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14534e130(v28, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0), 0)) {
                if ((uint8_t)sub_140e21c10(v27->f0x90_32, v27->f0x94_32) != 0) {
                    sub_1433c2890(a1);
                }
            }
            v29 = (struct s_140e3c0c0_35 *)a1->f0x740_64;
            sub_140664db0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32, &local_12c);
            sub_140e3d210(((struct s_14036b000_0 *)(v29)), local_12c);
            sub_140e3d1f0(((struct s_14036b000_0 *)(a1->f0x740_64)), a1->f0x5c8_32);
            sub_145416810(((struct s_1408fd100_0 *)(&local_118)));
            memcpy(((char *)((void *)a1)) + 1040, &local_118, 144);
            v30 = a1->f0xd0_32;
        } else {
            v30 = v28;
        }
        v31 = (struct s_140e3c0c0_36 *)a1->f0x748_64;
        if ((uint8_t)sub_14534e130(v30, v31, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0 || v31 == NULL || (int32_t)v31->f0xa0_32 <= 2) {
            if ((uint8_t)sub_140e3df10(a1) != 0) {
                if ((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xb75_8) == 0) {
                    sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(a1->f0x748_64)));
                }
            }
        }
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x400000) {
            if ((uint8_t)sub_140e3e100(a1) != 0) {
                if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xb75_8) == 0) {
                    sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(a1->f0x750_64)));
                }
            }
        }
        v32 = (struct s_140e3c0c0_36 *)a1->f0x748_64;
        if (v32 != NULL) {
            sub_140664db0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32, &local_130);
            sub_140e3c700(((struct class_1465b2600 *)(v32)), local_130);
            sub_140e3d1f0(((struct s_14036b000_0 *)(a1->f0x748_64)), a1->f0x5c8_32);
        }
        v33 = a1->f0xd0_32;
        if ((((v33 & 0x1fc0000) == 0x400000) | ((int32_t)(v33 << 7) < 201326592)) == 0) {
            sub_140e401a0(((struct class_1463fc300 *)(a1)));
        }
    }
    if (__builtin_expect(!!(v11), 0)) {
        sub_140e3c680(a1);
    } else {
        sub_140e3cbe0(a1, v8);
    }
    if ((int32_t)(a1->f0xd0_32 << 7) >= 33554432 && (a1->f0xc0_8 & 6) == 0) {
        sub_1408fd640(((struct class_1463fc300 *)(a1)), ((struct s_1408fd640_1 *)(&local_118)), ((void *)(a1->f0x10_64)));
        sub_140e27cd0(((struct class_1463fc300 *)(a1)), 8, ((struct s_1404f8150_0 *)(&local_118)));
    }
    return;
}

void sub_140e3c680(void *a1)
{
    sub_140e3c9e0(((struct s_140e3c9e0_0 *)(((char *)(a1)) + 1920))); return;
}

void sub_140e3c690(uint32_t a1)
{
    struct s_140e3c6b0_0 *v1;

    v1 = (struct s_140e3c6b0_0 *)sub_144fbf8e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140e3c6b0(v1); return;
}

void sub_140e3c6b0(struct s_140e3c6b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v5 = 0;
        do {
            sub_140e3c720(((struct class_146400770 *)(*(uint64_u *)(((char *)(v2)) + v5))), ((struct s_1400016d0_33 *)(v4)));
            v5 = v5 + 8;
        } while (v3 != v5);
    }
    return;
}

void sub_140e3c700(struct class_1465b2600 *a1, uint32_t a2)
{
    a1->f0x290_32 = a2;
    if ((int32_t)a1->f0xa0_32 > 2) {
        sub_1405227a0(a1); return;
    }
    return;
}

void sub_140e3c720(struct s_140e3c720_0 *a1, struct s_140c17fb0_0 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140e3c720_32 *v2;
    void *v5, *v6;
    uint32_t local_24;

    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    sub_140e3c8f0(a1, ((struct class_1462e6510 *)(v6)));
                    sub_1403696c0(a1, &local_24);
                    sub_140e3cc90(a1, a2, ((struct s_140001440_32 *)(v6)), local_24);
                }
            }
        }
    }
    if (a1->f0x15c_32 != 0 || a1->f0x168_32 != -1) {
        a1->f0x108_8 = 0;
    }
    return;
}

void sub_140e3c7d0(struct s_140e3c7d0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    struct s_140e3c7d0_32 *v3;
    struct s_140e3c7d0_33 *v4;

    v1 = a1->f0xb70_8;
    v2 = v1;
    if (__builtin_expect(!!((uint8_t)((v1 & 8) == 0) != (uint8_t)a2), 1)) {
        return;
    }
    v3 = (struct s_140e3c7d0_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_140e3c7d0_33 *)sub_144fdf400(v3->f0x9c_32);
        if (v4 != NULL) {
            v4->f0xc58_8 = v4->f0xc58_8 + ((uint8_t)((uint32_t)a2 - 1) | 1);
            v2 = a1->f0xb70_8;
        }
    }
    a1->f0xb70_8 = (v2 & 0xf7) | ((uint8_t)a2 << 3);
    return;
}

void sub_140e3c840(uint64_t a1, struct class_1465b24e0 *a2)
{
    int32_t v1;
    bool v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xa0_32;
    if (v1 <= 2) {
        v2 = v1 != 2;
        if (v1 >= 1) {
            if ((v2 | ((a2->f0x284_8 & 2) >> 1)) != 0) {
                sub_140e3d250(((struct s_14036b000_0 *)(a2)), a1, 1, 1); return;
            }
        }
    }
    return;
}

void sub_140e3c890(struct s_140e3c890_0 *a1)
{
    struct s_140e3c890_32 *v1;
    uint32_t v2;
    struct s_140e3cf60_1 *v3;
    struct s_140e3cf60_0 *v4;

    v1 = (struct s_140e3c890_32 *)a1->f0x4c8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x5b0_32;
    if (v2 < v1->f0x10_16) {
        v3 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3))));
        if (v3 != NULL) {
            v4 = (struct s_140e3cf60_0 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v4 != NULL) {
                sub_140e3cf60(v4, v3); return;
            }
        }
    }
    return;
}

void sub_140e3c8f0(struct s_140e3c8f0_0 *a1, struct s_140e3c8f0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_140e3c8f0_33 *v3;
    struct s_140e3f3c0_1 *v4;
    struct s_140e3c8f0_34 *v5;
    uint64_t v6;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    if (a1->f0x168_32 != -1) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)v1;
    local_30 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v4 = (struct s_140e3f3c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, v2);
    if (v4 == NULL) {
        v5 = (struct s_140e3c8f0_34 *)a2->f0x20_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = 0;
        } else {
            v6 = v5->f0x60_64;
        }
        if ((uint8_t)sub_140a35100(((struct s_14059eb10_0 *)(v3)), &local_30, v6, 0, 0) == 0) {
            return;
        }
        v4 = (struct s_140e3f3c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, local_30);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
    }
    local_2c = 0xffffffff;
    local_28 = 0;
    if ((uint8_t)sub_140e3f4c0(&local_28, &local_2c) != 0) {
        a1->f0x168_32 = local_2c;
        sub_140e3f3c0(((struct s_140ced3b0_0 *)(local_28)), v4, a2);
    }
    return;
}

void sub_140e3c9e0(struct s_140e3c9e0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5;
    uint64_t v6, v7, v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    if (a1->f0x0_64 == 0) {
        return;
    }
    a1->f0x0_64 = 0;
    v1 = a1->f0x18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    sub_140c3c590(*(uint32_u *)(((char *)(v5)) + v7 + 4));
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            a1->f0xc_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24))); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0x28_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0x28_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b18;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0x28_64;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b18;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b18:
        v1 = v8;
    }
}

void sub_140e3cb30(struct s_140e3cb30_0 *a1)
{
    struct s_140e3cb30_33 *v1;
    void *v2;
    struct s_140e3cb30_34 *v3;
    uint8_t local_20[8];

    if ((a1->f0xb77_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_140e38ae0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32) == 0) {
        return;
    }
    v1 = (struct s_140e3cb30_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 8144;
        sub_1419bb9f0(((struct s_140030170_0 *)(v2)), 70);
        v3 = (struct s_140e3cb30_34 *)v1->f0x2130_64;
        if (v3 != NULL) {
            sub_1431c9560(((struct s_1402150f0_33 *)(v3->f0x130_64)), v3->f0x138_16, local_20, 0x6f13e211);
            if ((*(uint32_u *)&local_20[4] | *(uint32_u *)local_20) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_141a674b0)(v2, *(uint64_u *)local_20, a1, 0x6f13e211);
            }
        }
    }
    a1->f0xb77_8 = a1->f0xb77_8 | 2;
    return;
}

void sub_140e3cbe0(struct s_140e3cbe0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint8_t local_38[16];

    v1 = ((char *)((void *)a1)) + 1920;
    sub_140e3cc50(((struct class_1463fc300 *)(a1)), local_38);
    v2 = sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xb75_8);
    v3 = ((char *)(a2)) + 416;
    v4 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    sub_140e3e310(((struct s_1404a5530_0 *)(v1)), a1->f0x10_64, v4, ((struct s_1400095e0_32 *)(v3)), (uint8_t)v2, ((uint64_t)(local_38)));
    return;
}

void sub_140e3cc50(struct s_1408fd460_0 *a1, void *a2)
{
    uint8_t local_a8[144];

    sub_145416810(((struct s_1408fd100_0 *)(local_a8)));
    sub_1408fd460(a1, ((uint64_t)(local_a8)));
    sub_1408fd100(((struct s_1408fd100_0 *)(local_a8)), a2);
    return;
}

void sub_140e3cc90(struct s_140e3cc90_0 *a1, struct s_140c17fb0_0 *a2, struct s_140e3cc90_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v6, v14, v19, v21, v22, v26;
    struct s_140e3cc90_33 *v2;
    void *v5, *v8, *v9, *v18, *v23, *v24, *v27;
    uint64_t v7, v12, v15, v17, v25, v28, v29, v30;
    struct s_140e3cc90_34 *v10;
    uint16_t v11;
    struct s_140e3cc90_35 *v13, *v16;
    struct class_1463c0040 *v20;
    struct s_140e3cc90_32 *v31;
    uint32_t local_ac;
    uint8_t local_a8[76];

    if ((uint8_t)sub_141315fd0(a4) != 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)(uint8_t)sub_140dcf0f0(a4) << 1;
    }
    if (a1->f0x15c_32 == 0) {
        v2 = (struct s_140e3cc90_33 *)a1->f0x10_64;
        v3 = v2->f0x34_32;
        if (a1->f0x158_32 >= v3) {
            v4 = v3;
        } else {
            v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 4);
            v6 = a1->f0x15c_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v5, ((void *)(a1->f0x160_64)), (uint64_t)v6 << 4);
            }
            v7 = a1->f0x160_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                sub_144d9c130(v7);
            }
            a1->f0x160_64 = (uint64_t)v5;
            a1->f0x158_32 = v3;
            v4 = v2->f0x34_32;
        }
        if (v4 == 0) {
            return;
        }
        v8 = (void *)v2->f0x38_64;
        v9 = ((char *)(v8)) + ((uint64_t)v4 << 3);
        do {
            v10 = ((struct s_14030b770_1 *)(*(ptr_u *)v8));
            if (v10 == NULL) goto continue_b26;
            sub_141801af0(&local_ac, a2, v10->f0x8_32, a3);
            v11 = *(uint16_u *)&g_14ab72ec0;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
                v14 = local_ac;
                v15 = v11;
                v16 = v13;
                do {
                    v17 = v15 >> 1;
                    v18 = ((char *)((void *)v16)) + (v17 << 4);
                    v19 = *(uint32_u *)v18;
                    v15 = v19 >= v14 ? v17 : ~v17 + v15;
                    v16 = (struct s_140e3cc90_35 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
                } while ((int64_t)v15 > 0);
                if ((uint64_t)v16 == (uint64_t)v13 + ((uint32_t)v11 << 4)) {
                    v12 = 0;
                } else if (v16->f0x0_32 != v14) {
                    v12 = 0;
                } else {
                    v12 = v16->f0x8_64;
                }
            }
            *(uint64_u *)local_a8 = 0;
            *(uint32_u *)&local_a8[8] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[56] = 0x100ffffffff;
            *(uint8_t *)&local_a8[64] = 1;
            *(uint64_u *)&local_a8[68] = 0xbf800000;
            *(uint64_u *)&local_a8[16] = v12;
            *(ptr_u *)&local_a8[32] = a3;
            *(uint32_u *)&local_a8[48] = v1;
            *(uint32_u *)&local_a8[52] = (uint32_t)sub_14201ef00(a2, a3->f0x9c_32);
            v20 = (struct class_1463c0040 *)sub_144f97130(1664);
            ((struct class_1463c0040 *)(v20))->ctor(a2, ((struct s_1413e6540_2 *)(local_a8)));
            v20->f0x5a0_32 = v10->f0x18_32;
            ((struct class_1463c0040 *)(v20))->sub_141dab110();
            v20->f0x5a6_8 = v20->f0x5a6_8 | 1;
            v22 = v10->f0x8_32;
            v23 = (void *)a1->f0x160_64;
            v21 = a1->f0x15c_32;
            a1->f0x15c_32 = v21 + 1;
            v24 = ((char *)(v23)) + ((uint64_t)v21 << 4);
            *(uint32_u *)v24 = v22;
            *(ptr_u *)(((char *)(v24)) + 8) = v20;
        continue_b26:
            v8 = ((char *)(v8)) + 8;
        } while (v8 != v9);
    } else {
        v25 = sub_14201ef00(a2, a3->f0x9c_32);
        v26 = a1->f0x15c_32;
        if (v26 == 0) {
            return;
        }
        v27 = (void *)a1->f0x160_64;
        v28 = (uint64_t)v26 << 4;
        v29 = 0;
        do {
            v30 = (uint64_t)v27 + v29 + 8;
            v31 = ((struct class_1463c0040 *)(*(ptr_u *)v30));
            if (v31->f0x464_32 != (uint32_t)v25) {
                v31->f0x464_32 = v25;
                sub_141ff1430(v31, a2);
                v31 = ((struct class_1463c0040 *)(*(ptr_u *)v30));
            }
            if (v31->f0x460_32 != v1) {
                sub_143065b00(v31, v1);
            }
            v29 = v29 + 16;
        } while (v28 != v29);
    }
    return;
}

void sub_140e3cf60(struct s_140e3cf60_0 *a1, struct s_140e3cf60_1 *a2)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    struct s_140e3cf60_32 *v4;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        if (v2 <= v3) {
            v4 = NULL;
        } else {
            v4 = ((struct s_140e3cf60_32 *)(*(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3))));
        }
        if ((v4->f0xfc_8 & 2) == 0) goto continue_b5;
        if ((v4->f0x28_64 | v4->f0x20_64) == 0) {
            if ((uint8_t)sub_140e3f490(*(uint32_u *)v4->f0x10_64, ((void *)(a2->f0xc0_64)), a2->f0xc8_16) == 0) {
                v3 = (uint32_t)sub_1414d4420(a1, v3, 0, 0);
                v2 = a1->f0x1c_32;
                goto continue_b5;
            }
        }
    continue_b5:
        v5 = v3 + 1;
        v3 = v5;
    } while ((int32_t)v3 < (int32_t)v2);
    return;
}

uint64_t sub_140e3d000(struct s_140e3d000_0 *a1, uint8_t a2)
{
    struct s_140e3d000_32 *v1, *v4;
    int32_t v2;
    bool v3;
    uint64_t v5, v7, v8;
    void *v6;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (struct s_140e3d000_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xa0_32;
    if (v2 <= 2) {
        v3 = v2 != 2;
        if (v2 >= 1) {
            if ((v3 | ((v1->f0x284_8 & 2) >> 1)) != 0) {
                sub_140e3d130(a1);
                sub_140e3d250(((struct s_14036b000_0 *)(a1->f0x740_64)), a1->f0x10_64, 1, a2);
                v1 = (struct s_140e3d000_32 *)a1->f0x740_64;
            }
        }
    }
    v1 = (struct s_140e3d000_32 *)sub_140e23c20(v1->f0x90_32, v1->f0x94_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v4 = (struct s_140e3d000_32 *)a1->f0x740_64;
    v5 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = a1;
    }
    v6 = ((char *)((void *)v4)) + 320;
    *(ptr_u *)&local_71[65] = (void *)sub_1433c2b30;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    if ((void *)v6 == local_80) {
        v1 = (struct s_140e3d000_32 *)sub_140004380;
        v1 = (struct s_140e3d000_32 *)((fn_t)v1)(v5);
        return (uint64_t)v1;
    }
    v7 = v4->f0x1a0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)(v6, local_80);
        v8 = *(uint64_u *)&local_71[73];
        if (v8 != 0) {
            ((fn_t)v8)(v6, v5);
        }
    } else {
        v8 = (uint64_t)sub_1401167b0;
        ((fn_t)v8)(v6, v5);
    }
    v4->f0x190_64 = *(uint64_u *)&local_71[65];
    v4->f0x198_64 = v8;
    v1 = ((struct s_14036b000_0 *)(*(ptr_u *)&local_71[81]));
    v4->f0x1a0_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140e3d000_32 *)((fn_t)v1)(v5);
    return (uint64_t)v1;
}

void sub_140e3d130(struct s_140e3d130_0 *a1)
{
    struct s_140e3d1f0_0 *v1, *v7;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_140e3d130_32 *v5;
    uint32_t local_1c;

    v1 = (struct s_140e3d1f0_0 *)a1->f0x740_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x599_8 & 1) == 0), 0)) {
        v2 = a1->f0xd0_32;
        if ((int32_t)(v2 << 7) > 201326591) {
            v3 = 0;
        } else {
            v4 = sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
            v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    } else {
        v3 = 0;
    }
    sub_140e3d230(v1, v3);
    v5 = (struct s_140e3d130_32 *)a1->f0x4c8_64;
    if (v5 != NULL) {
        v6 = a1->f0x5b0_32;
        if (v6 < v5->f0x10_16) {
            if (*(uint64_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3)) != 0) {
                v7 = (struct s_140e3d1f0_0 *)a1->f0x740_64;
                sub_140664db0(v5, v6, &local_1c);
                sub_140e3d210(v7, local_1c);
                sub_140e3d1f0(((struct s_14036b000_0 *)(a1->f0x740_64)), a1->f0x5c8_32); return;
            }
        }
    }
    return;
}

void sub_140e3d1f0(struct s_140e3d1f0_0 *a1, uint32_t a2)
{
    a1->f0x27c_32 = a2;
    if ((int32_t)a1->f0xa0_32 > 2) {
        sub_140522140(a1); return;
    }
    return;
}

void sub_140e3d210(struct s_140e3d210_0 *a1, uint32_t a2)
{
    a1->f0x2f0_32 = a2;
    if ((int32_t)a1->f0xa0_32 > 2) {
        sub_140521f40(a1); return;
    }
    return;
}

void sub_140e3d230(struct s_140e3d230_0 *a1, uint32_t a2)
{
    a1->f0x2f4_8 = a2;
    if (__builtin_expect(!!((int32_t)a1->f0xa0_32 > 2), 0)) {
        sub_140521f20(a1->f0x90_64, a2); return;
    }
    return;
}

int32_t sub_140e3d250(struct s_140e3d250_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v2, v8, v10;
    uint128_t v6, v14, v16;
    struct s_140e3d250_35 *v9;
    uint8_t local_298[64];
    uint8_t local_249[89];
    uint8_t local_1e1[89];
    uint8_t local_188[48];
    uint8_t local_149[89];
    uint8_t local_f0[15];
    uint8_t local_e1[90];
    uint8_t local_78[48];

    if ((int32_t)a1->f0xa0_32 > 2) {
        return 0;
    }
    a1->f0x284_8 = (a1->f0x284_8 & 0xfe) | a4;
    v1 = VCALL(a1, 3)(a1);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    VCALL(a1, 5)(a1, a2, 0, 0);
    sub_140073530(((struct class_14670d520 *)(local_298)), a1->f0x90_32, a1->f0x94_32);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_298[8]) != 0), 0)) {
        v3 = *(uint64_u *)&local_298[8];
    } else {
        *(uint32_u *)&local_298[16] = 0;
        *(uint64_u *)&local_298[24] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_298[32] = 0;
        }
        *(uint32_u *)&local_298[40] = 0;
        sub_14525fbb0(&local_298[44]);
        *(uint64_u *)&local_298[56] = 0;
        *(uint32_u *)&local_298[52] = 4;
        v4 = sub_140e25c70(a1->f0x30_16);
        VCALL(a1, 6)(a1, local_188, v4);
        v5 = *(uint64_u *)local_188;
        *(uint64_u *)&local_298[32] = v5;
        *(uint32_u *)&local_298[16] = a1->f0x20_32;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            *(uint128_t *)local_78 = *(uint128_u *)&local_298[16];
            v6 = *(uint128_u *)&local_298[40];
            *(uint64_u *)&local_78[16] = v5;
            v7 = *(uint64_u *)&local_298[56];
            *(uint128_u *)&local_78[24] = v6;
            *(uint64_u *)&local_78[40] = v7;
            ((struct class_14670d520 *)((struct class_14670d520 *)local_298))->vf2(((struct s_14007d080_36 *)(local_78)));
        } else {
            if (a2 == 0) {
                v8 = 0x1ffff;
            } else {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = (uint32_t)((a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            }
            v11 = (uint64_t)local_249 & 0xfffffffffffffff0;
            if (v11 != 0) {
                *(ptr_u *)v11 = a1;
                *(uint32_u *)(v11 + 8) = v8;
            }
            v12 = (uint64_t)local_1e1 & 0xfffffffffffffff0;
            *(ptr_u *)&local_249[65] = (void *)sub_140521e60;
            *(ptr_u *)&local_249[73] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_249[81] = (void *)sub_140004380;
            if (v12 == 0) {
                v13 = (uint64_t)sub_1408d04c0;
            } else {
                *(ptr_u *)v12 = a1;
                v13 = *(uint64_u *)&local_249[73];
            }
            v14 = *(uint128_u *)&local_298[16];
            *(ptr_u *)&local_1e1[65] = (void *)sub_1441ac050;
            *(ptr_u *)&local_1e1[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_1e1[81] = (void *)sub_140004380;
            v15 = *(uint64_u *)&local_298[32];
            *(uint128_t *)local_188 = v14;
            v16 = *(uint128_u *)&local_298[40];
            *(uint64_u *)&local_188[16] = v15;
            *(uint64_u *)&local_188[40] = *(uint64_u *)&local_298[56];
            *(uint128_u *)&local_188[24] = v16;
            *(uint64_u *)&local_149[81] = 0;
            *(uint128_t *)&local_149[65] = 0;
            *(uint128_u *)&local_e1[65] = 0;
            *(uint128_u *)&local_e1[74] = 0;
            if (v13 == 0) {
                v17 = *(uint64_u *)&local_249[81];
                *(uint64_u *)&local_149[65] = *(uint64_u *)&local_249[65];
                *(uint64_u *)&local_149[73] = 0;
                *(uint64_u *)&local_149[81] = v17;
                v18 = (uint64_t)local_f0;
            } else {
                ((fn_t)v13)((uint64_t)local_149 & 0xfffffffffffffff0, v11);
                v19 = *(uint64_u *)&local_249[81];
                v20 = *(uint64_u *)&local_e1[81];
                *(uint64_u *)&local_149[65] = *(uint64_u *)&local_249[65];
                *(uint64_u *)&local_149[73] = v13;
                *(uint64_u *)&local_149[81] = v19;
                if (v20 != 0) {
                    ((fn_t)v20)((uint64_t)local_e1 & 0xfffffffffffffff0, v19);
                    v18 = (uint64_t)local_f0;
                } else {
                    v18 = (uint64_t)local_f0;
                }
            }
            v21 = *(uint64_u *)&local_1e1[73];
            if (v21 != 0) {
                ((fn_t)v21)((v18 + 15) & 0xfffffffffffffff0, v12);
            }
            v22 = *(uint64_u *)&local_1e1[81];
            *(uint64_u *)&local_e1[65] = *(uint64_u *)&local_1e1[65];
            *(uint64_u *)&local_e1[73] = v21;
            *(uint64_u *)&local_e1[81] = v22;
            sub_140e3d690(((struct class_14670d520 *)(local_298)), ((struct s_140e3d940_0 *)(local_188)));
            v23 = *(uint64_u *)&local_e1[81];
            if (__builtin_expect(!!(v23 != 0), 0)) {
                ((fn_t)v23)((v18 + 15) & 0xfffffffffffffff0);
            }
            v24 = *(uint64_u *)&local_149[81];
            if (v24 != 0) {
                ((fn_t)v24)((uint64_t)local_149 & 0xfffffffffffffff0);
            }
            v25 = *(uint64_u *)&local_1e1[81];
            if (v25 != 0) {
                ((fn_t)v25)(v12);
            }
            v26 = *(uint64_u *)&local_249[81];
            if (v26 != 0) {
                ((fn_t)v26)(v11);
            }
        }
        v3 = *(uint64_u *)&local_298[8];
        a1->f0x90_64 = v3;
    }
    if ((uint8_t)sub_144da3550(v3) != 0) {
        VCALL(a1, 7)(a1, a2);
        return v2;
    }
    if (*(uint32_u *)&local_298[12] == 0) {
        a1->f0x284_8 = a1->f0x284_8 | 2;
    } else {
        sub_140522130(a1, 2);
    }
    return 0;
}

int32_t sub_140e3d690(struct s_140e3d690_0 *a1, struct s_140e3d940_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = sub_140e3d940(a2);
        a1->f0xc_32 = v2;
    }
    return v2;
}

void *class_1465b24e0__vf6(uint64_t a1, void *a2, struct s_140e3d710_1 *a3)
{
    sub_140e3d710(a2, a3);
    return a2;
}

void *class_1465b2740__vf6(uint64_t a1, void *a2, struct s_140e3d710_1 *a3)
{
    sub_140e3d6f0(a2, a3);
    return a2;
}

uint64_t sub_140e3d6f0(void *a1, struct s_140e3d710_1 *a2)
{
    uint64_t v1;

    v1 = sub_140e3d710(a1, a2);
    *(uint8_t *)a1 = *(uint8_t *)a1 | 0x10;
    return v1;
}

uint64_t sub_140e3d710(void *a1, struct s_140e3d710_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint64_u *)a1 | 0x82000000020;
    } else {
        v1 = 0x82000000020;
    }
    *(uint64_u *)a1 = v1;
    if (a2 != NULL) {
        v1 = (v1 & 0xfffffffff7ffffff) | ((a2->f0x30_32 >> 4) & 0x8000000);
        *(uint64_u *)a1 = v1;
    }
    return v1;
}

int32_t class_1465b24e0::vf3(uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint64_t local_28;

    if (__builtin_expect(!!((int32_t)this->f0xa0_32 > 2), 1)) {
        return 0;
    }
    v1 = this->f0xa4_32;
    if ((uint8_t)sub_1450c0880(v1) != 0) {
        sub_140e3d900(&local_28, v1, this->f0x20_32);
        v2 = local_28;
        this->f0x90_64 = v2;
        v3 = v2 << 32;
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (v3 != 0) {
            this->vt->vf5(this, a2, 0, 0);
            this->vt->vf7(this, a2);
        }
        sub_140e3dee0(this->f0xa4_32, this->f0x20_32);
        return v4;
    }
    return 0;
}

int32_t class_1465b2740::vf3(uint64_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_48[8];
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((int32_t)this->f0xa0_32 > 2) {
        return 0;
    }
    v1 = this->f0xa4_32;
    if (__builtin_expect(!!((uint8_t)sub_1450c0880(v1) == 0), 1)) {
        return 0;
    }
    sub_140e3d900(local_48, v1, this->f0x20_32);
    v2 = *(uint32_u *)local_48;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    if (v2 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_38)), v2, *(uint32_u *)&local_48[4]);
        sub_140e3f280(((struct s_140014c20_0 *)(local_38)), &local_3c, 0x81f99c8a);
        v4 = local_3c;
        if (v4 != 0 && v4 != this->f0x2f0_32) {
            return 0;
        }
        this->f0x90_64 = *(uint64_u *)local_48;
        this->vt->vf5(this, a2, 0, 0);
        this->vt->vf7(this, a2);
    }
    sub_140e3dee0(this->f0xa4_32, this->f0x20_32);
    return v3;
}

void sub_140e3d900(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1441ac020_0 *v1;

    v1 = (struct s_1441ac020_0 *)sub_1450c0890(a2);
    if (v1 != NULL) {
        sub_1441ac020(v1, a1, a3);
        if (*(uint32_u *)a1 != 0) {
            return;
        }
    }
    sub_14525fbb0(a1); return;
}

int32_t sub_140e3d940(struct s_140e3d940_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v14, v15, v17, v20, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v37, v41, v45, v47, v49;
    uint64_t v2, v3, v4, v5, v27, v36, v38, v39, v40, v42, v43, v44;
    bool v8, v46, v51, v55;
    void *v13, *v18, *v21;
    uint8_t v16;
    uint128_t v19;
    int64_t v48, v50, v52, v53, v54;
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_119[89];
    uint8_t local_c0[15];
    uint8_t local_b1[102];

    if (a1->f0x0_32 == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_14525fbb0(&local_158[28]);
        *(uint64_u *)&local_119[81] = 0;
        *(uint128_t *)&local_119[65] = 0;
        *(uint128_u *)&local_b1[65] = 0;
        *(uint128_u *)&local_b1[74] = 0;
        *(uint8_t *)&local_b1[101] = 0;
        *(uint128_t *)local_158 = *(uint128_u *)a1;
        *(uint64_u *)&local_158[16] = a1->f0x10_64;
        *(uint128_u *)&local_158[24] = *(uint128_u *)(((char *)((void *)a1)) + 24);
        *(uint64_u *)&local_158[40] = a1->f0x28_64;
        if ((void *)local_158 == a1) {
            v2 = (uint64_t)local_c0;
        } else {
            v3 = a1->f0x88_64;
            if (v3 == 0) {
                *(uint64_u *)&local_119[73] = 0;
                *(uint64_u *)&local_119[65] = a1->f0x80_64;
                *(uint64_u *)&local_119[81] = a1->f0x90_64;
                v2 = (uint64_t)local_c0;
            } else {
                ((fn_t)v3)((uint64_t)local_119 & 0xfffffffffffffff0, ((uint64_t)a1 + 63) & 0xfffffffffffffff0);
                v4 = *(uint64_u *)&local_b1[81];
                *(uint64_u *)&local_119[65] = a1->f0x80_64;
                *(uint64_u *)&local_119[73] = v3;
                *(uint64_u *)&local_119[81] = a1->f0x90_64;
                if (v4 == 0) {
                    v2 = (uint64_t)local_c0;
                } else {
                    ((fn_t)v4)((uint64_t)local_b1 & 0xfffffffffffffff0);
                    v2 = (uint64_t)local_c0;
                }
            }
            v5 = a1->f0xf0_64;
            if (v5 != 0) {
                ((fn_t)v5)((v2 + 15) & 0xfffffffffffffff0, ((uint64_t)a1 + 167) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_b1[65] = a1->f0xe8_64;
            *(uint64_u *)&local_b1[73] = v5;
            *(uint64_u *)&local_b1[81] = a1->f0xf8_64;
        }
        *(uint8_t *)&local_b1[89] = a1->f0x100_8;
        *(uint32_u *)&local_b1[97] = 0;
        v6 = *(uint32_u *)&g_148003040;
        for (;;) {
            if (__builtin_expect(!!((v6 & 0x10000ff) == 0), 0)) {
                v7 = atomic_cas32((uint64_t)&g_148003040, v6, v6 | 0x1000000);
                v8 = v6 == v7;
                if (v6 != v7) {
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                    continue;
                }
                for (;;) {
                    v9 = *(uint32_u *)&g_148003068;
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        v10 = *(uint32_u *)&g_146ab90fc;
                        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                        v13 = *(ptr_u *)&g_148003070;
                        v14 = (v12 >> 16) ^ v12;
                        v15 = v9 - 1;
                        v16 = (uint8_t)v14 & 0x7f;
                        v17 = (v14 >> 7) & v15;
                        for (;;) {
                            v18 = ((char *)(v13)) + (uint64_t)v17 * 4496;
                            v19 = *(uint128_t *)v18;
                            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v20 != 0) {
                                v21 = ((char *)(v18)) + 16;
                                v22 = (uint16_t)v20;
                                for (;;) {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 280) == v10) {
                                        v24 = v9 << 4;
                                        v25 = v23 | (v17 << 4);
                                        if (v25 == v24) {
                                            v1 = 0;
                                            goto break_b53;
                                        }
                                        v26 = v24 - 1;
                                        v27 = v25;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v27 >> 4) * 4496 + ((uint32_t)v27 & 0xf)))) {
                                                v1 = 0;
                                                goto break_b53;
                                            }
                                            if (v26 == (uint32_t)v27) {
                                                v1 = 0;
                                                goto break_b53;
                                            }
                                            v27 = (uint32_t)(v27 + 1);
                                        }
                                    }
                                    v28 = (v22 - 1) & v22;
                                    if (v28 == 0) break;
                                    v22 = v28;
                                }
                            }
                            v29 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                            if (v29 != 0) break;
                            v17 = (v17 + 1) & v15;
                        }
                        v30 = *(uint32_u *)&g_14800306c;
                        if (v30 == v9 * 1392 / 100) {
                            v31 = v30;
                            goto continue_b31;
                        }
                        v32 = ctz32(v29);
                        v33 = v9 << 4;
                        v34 = (v17 << 4) | v32;
                        *(uint8_t *)(((char *)(v18)) + v32) = v16;
                        *(uint32_u *)&g_14800306c = v30 + 1;
                        if (v34 == v33) {
                            v35 = v33;
                            v36 = v34;
                        } else {
                            v36 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v36 >> 4) * 4496 + ((uint32_t)v36 & 0xf)))) {
                                    v35 = v36;
                                    goto L_b48;
                                }
                                v37 = (uint32_t)v36 + 1;
                                v36 = v37;
                            } while (v33 != v37);
                            v35 = v33;
                            v36 = v37;
                        }
                    L_b48:
                        v38 = (uint64_t)(v35 & 0xf) * 280 + ((uint64_t)v13 + (uint64_t)(v35 >> 4) * 4496);
                        *(uint32_u *)(v38 + 16) = v10;
                        *(uint128_u *)(v38 + 24) = *(uint128_t *)local_158;
                        *(uint64_u *)(v38 + 40) = *(uint64_u *)&local_158[16];
                        *(uint64_u *)(v38 + 64) = *(uint64_u *)&local_158[40];
                        *(uint128_u *)(v38 + 48) = *(uint128_u *)&local_158[24];
                        v39 = *(uint64_u *)&local_119[73];
                        if (v39 != 0) {
                            ((fn_t)v39)((v38 + 87) & 0xfffffffffffffff0, (uint64_t)local_119 & 0xfffffffffffffff0, v10, v36);
                        }
                        *(uint64_u *)(v38 + 152) = *(uint64_u *)&local_119[65];
                        *(uint64_u *)(v38 + 160) = v39;
                        *(uint64_u *)(v38 + 168) = *(uint64_u *)&local_119[81];
                        v40 = *(uint64_u *)&local_b1[73];
                        if (v40 != 0) {
                            ((fn_t)v40)((v38 + 191) & 0xfffffffffffffff0, (uint64_t)local_b1 & 0xfffffffffffffff0);
                        }
                        *(uint64_u *)(v38 + 256) = *(uint64_u *)&local_b1[65];
                        *(uint64_u *)(v38 + 264) = v40;
                        *(uint64_u *)(v38 + 272) = *(uint64_u *)&local_b1[81];
                        *(uint8_t *)(v38 + 280) = *(uint8_t *)&local_b1[89];
                        *(uint32_u *)(v38 + 288) = *(uint32_u *)&local_b1[97];
                        *(uint8_t *)(v38 + 292) = *(uint8_t *)&local_b1[101];
                        v41 = *(uint32_u *)&g_146ab90fc;
                        *(uint32_u *)&g_146ab90fc = v41 + 1 + (v41 == -1);
                        v1 = v41;
                        break;
                    }
                    v31 = 0;
                continue_b31:
                    sub_141ffecd0(v31 << 1);
                }
            break_b53:
                sub_140465670(((struct s_14002cd70_36 *)(&g_148003040)));
                v42 = *(uint64_u *)&local_b1[81];
                if (v42 != 0) {
                    ((fn_t)v42)((v2 + 15) & 0xfffffffffffffff0);
                }
                v43 = *(uint64_u *)&local_119[81];
                if (v43 == 0) break;
                ((fn_t)v43)((uint64_t)local_119 & 0xfffffffffffffff0);
                break;
            }
            v44 = v6;
            v45 = atomic_cas32((uint64_t)&g_148003040, v6, v6 + 0x10000);
            v46 = v6 == v45;
            if (v6 != v45) {
                v6 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
            if (v47 != 0) {
                v48 = *(uint64_u *)&g_148003050;
                v49 = v47;
                for (;;) {
                    if (__builtin_expect(!!(v48 < 4294967296), 0)) {
                        pause();
                        v48 = *(uint64_u *)&g_148003050;
                    } else {
                        v50 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                        v51 = v48 == v50;
                        v52 = v51 ? v48 : v50;
                        if (v48 == v52) goto L_b29;
                        v48 = v52;
                    }
                    if (v49 == 1) break;
                    v49 = v49 - 1;
                }
            }
            v53 = *(uint64_u *)&g_148003050;
            do {
                local_160 = v53;
                for (; v53 <= 4294967295; v53 = local_160) {
                    if ((uint8_t)sub_140006180(&g_148003050, 1, &local_160) != 0) goto L_b29;
                }
                v54 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v55 = v53 == v54;
                v53 = v55 ? v53 : v54;
            } while (local_160 != (uint64_t)v53);
        L_b29:
            v6 = v44;
        }
    }
    return v1;
}

void sub_140e3dee0(uint32_t a1, uint32_t a2)
{
    struct s_1441abfa0_0 *v1;

    v1 = (struct s_1441abfa0_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1441abfa0(v1, a2); return;
}

int8_t sub_140e3df10(struct s_140e3df10_0 *a1)
{
    struct s_140e3df10_32 *v1;
    uint32_t v2, v5, v14, v18;
    void *v3, *v16;
    struct s_140e3df10_33 *v4;
    struct s_140e3df10_34 *v6, *v7, *v17;
    struct s_140e3df10_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v19;
    bool v13;
    uint8_t v20;
    uint8_t local_78[72];

    v1 = (struct s_140e3df10_32 *)a1->f0x4c8_64;
    if (v1 == NULL) {
        sub_140e3b320(a1);
        return 0;
    }
    v2 = a1->f0x5b0_32;
    if (v2 >= v1->f0x10_16) {
        sub_140e3b320(a1);
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((struct s_14007cb40_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3))));
    if (v4 == NULL) {
        sub_140e3b320(a1);
        return 0;
    }
    v5 = v4->f0x120_32;
    if (v5 == 0) {
        sub_140e3b320(a1);
        return 0;
    }
    v6 = (struct s_140e3df10_34 *)a1->f0x748_64;
    if (v6 != NULL) {
        if (v6->f0x20_32 == v5) {
            return 1;
        }
    }
    sub_140e3b360(a1);
    v7 = (struct s_140e3df10_34 *)a1->f0x748_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14875c008)));
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee70));
        if (__builtin_expect(!!(v8->f0xc_32 == v8->f0x10_32), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875c008)));
            return 0;
        }
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0xfffffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0xffffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((struct class_1465b2600 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1465b2600 *)((struct class_1465b2600 *)v17))->ctor_2();
                a1->f0x748_64 = (uint64_t)v17;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875c008)));
                v7 = (struct s_140e3df10_34 *)a1->f0x748_64;
                goto L_b7;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
L_b7:
    sub_1408fd640(((struct class_1463fc300 *)(a1)), ((struct s_1408fd640_1 *)(local_78)), ((void *)(a1->f0x10_64)));
    sub_140e4d440(v7, v5, 0x34d90761, ((char *)((void *)v4)) + 304, ((uint64_t)(local_78)));
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 896))) != 0) {
        sub_140e40da0(((struct class_1463fc300 *)(a1)), ((struct class_1465b2600 *)(a1->f0x748_64)));
    }
    v18 = a1->f0x770_32;
    v19 = sub_1450c0880(v18);
    v20 = 1;
    if ((uint8_t)v19 == 0) {
        return v20;
    }
    *(uint32_u *)(a1->f0x748_64 + 164) = v18;
    return v20;
}

int8_t sub_140e3e100(struct s_140e3e100_0 *a1)
{
    struct s_140e3e100_32 *v1;
    uint32_t v2, v5, v14, v19;
    void *v3, *v16, *v18;
    struct s_140e3e100_33 *v4;
    struct s_140e3e100_34 *v6, *v7, *v17;
    struct s_140e3e100_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v20;
    bool v13;
    uint8_t v21;
    uint8_t local_78[64];

    v1 = (struct s_140e3e100_32 *)a1->f0x4c8_64;
    if (v1 == NULL) {
        sub_140e3b020(a1);
        return 0;
    }
    v2 = a1->f0x5b0_32;
    if (v2 >= v1->f0x10_16) {
        sub_140e3b020(a1);
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((struct s_140e3e100_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3))));
    if (v4 == NULL) {
        sub_140e3b020(a1);
        return 0;
    }
    v5 = v4->f0x150_32;
    if (v5 == 0) {
        sub_140e3b020(a1);
        return 0;
    }
    v6 = (struct s_140e3e100_34 *)a1->f0x750_64;
    if (v6 != NULL) {
        if (v6->f0x20_32 == v5) {
            return 1;
        }
    }
    sub_140e3b060(a1);
    v7 = (struct s_140e3e100_34 *)a1->f0x750_64;
    if (v7 == NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff3c0)));
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee78));
        if (v8->f0xc_32 == v8->f0x10_32) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3c0)));
            return 0;
        }
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0xfffffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0xffffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((struct class_1465b2600 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1465b26a0 *)((struct class_1465b26a0 *)v17))->ctor_2();
                a1->f0x750_64 = (uint64_t)v17;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3c0)));
                v7 = (struct s_140e3e100_34 *)a1->f0x750_64;
                if (v7 == NULL) {
                    return 0;
                }
                goto L_b7;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
L_b7:
    v18 = ((char *)((void *)v4)) + 352;
    sub_1408fd640(((struct class_1463fc300 *)(a1)), ((struct s_1408fd640_1 *)(local_78)), ((void *)(a1->f0x10_64)));
    sub_140e4d440(v7, v5, 0x34d90761, v18, ((uint64_t)(local_78)));
    a1->f0xb74_8 = (a1->f0xb74_8 & 0xbf) | ((v4->f0x174_32 == 3) << 6);
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 896))) != 0) {
        sub_140e40da0(((struct class_1463fc300 *)(a1)), ((struct class_1465b2600 *)(a1->f0x750_64)));
    }
    v19 = a1->f0x770_32;
    v20 = sub_1450c0880(v19);
    v21 = 1;
    if ((uint8_t)v20 == 0) {
        return v21;
    }
    *(uint32_u *)(a1->f0x750_64 + 164) = v19;
    return v21;
}

void sub_140e3e310(struct s_140e3e310_0 *a1, uint64_t a2, uint64_t a3, struct s_140e3e310_3 *a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v10, *v11, *v40, *v44;
    struct s_140e3e310_32 *v2;
    int32_t v3, v4, v6, v8, v13, v15, v16, v19, v22, v26, v29, v34, v35, v37, v38, v41, v47, v49, v51;
    struct s_140e3e310_33 *v5;
    struct s_140e3e310_3 *v7;
    uint8_t v9, v17, v21;
    uint64_t v12, v18, v20, v25, v27, v28, v30, v32, v33, v36, v42, v43, v45, v46;
    struct s_140e3e310_34 *v14;
    struct s_140e3e310_35 *v23;
    struct s_140e3e310_36 *v24;
    struct s_140e3e310_37 *v31;
    bool v39, v48, v53, v57;
    int64_t v50, v52, v54, v55, v56;
    uint8_t local_1a8[48];
    uint8_t local_178[56];

    v1 = (void *)a6;
    a1->f0x0_64 = (uint64_t)a4;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    if (a3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)((a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x34_32 = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v1;
    if (a4->f0x4_32 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875be90)));
    *(uint64_u *)&local_178[48] = 32;
    v7 = (struct s_140e3e310_3 *)a1->f0x0_64;
    v8 = v7->f0x4_32;
    if (v8 == 0) {
        v9 = 1;
    } else {
        *(ptr_u *)&local_178[8] = a1;
        v10 = (void *)v7->f0x8_64;
        v11 = ((char *)(v10)) + ((uint64_t)v8 << 3);
        *(ptr_u *)&local_178[24] = v11;
        v12 = 0;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v12 == *(uint32_u *)&local_178[48]), 0)) {
                v13 = v12;
                break;
            }
            v14 = ((struct s_140567160_44 *)(*(ptr_u *)v10));
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = 0x1ffff;
            } else {
                v16 = v14->f0x18_32;
                if (a5 != 0) {
                    if ((uint8_t)sub_14201f2e0(v16) != 0) {
                        v17 = 1;
                        v15 = 0x1ffff;
                        goto continue_b25;
                    }
                }
                v18 = sub_14201f2e0(v16);
                v19 = a1->f0xc_32;
                *(uint8_t *)&local_1a8[45] = v18;
                if (__builtin_expect(!!(v19 != 0), 0)) {
                    v20 = sub_1404a56a0(v16);
                    v21 = *(uint8_t *)&local_1a8[45];
                    *(uint16_u *)&local_1a8[46] = v20;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        *(uint64_u *)&local_178[16] = 0;
                    } else {
                        v22 = v14->f0x1c_32;
                        if (v22 == 0) {
                            *(uint64_u *)&local_178[16] = 0;
                        } else {
                            v23 = (struct s_140e3e310_35 *)sub_144f1b9b0(*(uint16_u *)&local_1a8[46]);
                            if (v23 == NULL) {
                                *(uint64_u *)&local_178[16] = 0;
                            } else {
                                *(uint64_u *)&local_178[16] = ((uint64_u)(sub_140bb9320(((void *)(v23->f0x70_64)), v23->f0x78_16, v22)));
                            }
                        }
                    }
                    v24 = ((struct s_140001830_35 *)(*(ptr_u *)&local_178[8]));
                    v25 = (uint64_t)v19 << 3;
                    *(uint64_u *)&local_178[32] = 0;
                    *(uint64_u *)&local_178[40] = v24->f0x10_64;
                    for (;;) {
                        v26 = *(uint32_u *)(*(uint64_u *)&local_178[40] + *(uint64_u *)&local_178[32] + 4);
                        if ((uint8_t)sub_1410dadd0(v26, *(uint16_u *)&local_1a8[46], *(uint64_u *)&local_178[16]) != 0) {
                            v15 = v26;
                            a1 = ((struct s_1404a5530_0 *)(*(ptr_u *)&local_178[8]));
                            v11 = *(ptr_u *)&local_178[24];
                            break;
                        }
                        v27 = *(uint64_u *)&local_178[32] + 8;
                        *(uint64_u *)&local_178[32] = v27;
                        if (v25 == v27) {
                            a1 = ((struct s_1404a5530_0 *)(*(ptr_u *)&local_178[8]));
                            v11 = *(ptr_u *)&local_178[24];
                            v15 = 0x1ffff;
                            break;
                        }
                    }
                } else {
                    v15 = 0x1ffff;
                }
                if (__builtin_expect(!!((uint8_t)sub_1450c0880(v15) == 0), 0)) {
                    if ((uint32_t)v12 == 0) {
                        v15 = 0x1ffff;
                    } else {
                        v28 = sub_1404a56a0(v16);
                        if (*(uint8_t *)&local_1a8[45] == 0) {
                            v29 = v14->f0x1c_32;
                            if (v29 == 0) {
                                v30 = 0;
                            } else {
                                v31 = (struct s_140e3e310_37 *)sub_144f1b9b0((uint16_t)v28);
                                if (v31 == NULL) {
                                    v30 = 0;
                                } else {
                                    v30 = ((uint64_t)(sub_140bb9320(((void *)(v31->f0x70_64)), v31->f0x78_16, v29)));
                                }
                            }
                        } else {
                            v30 = 0;
                        }
                        v32 = (uint64_t)(uint32_t)v12 << 3;
                        v33 = 0;
                        for (;;) {
                            v34 = *(uint32_u *)(local_1a8 + v33 + 108);
                            if ((uint8_t)sub_1410dadd0(v34, (uint16_t)v28, v30) != 0) {
                                v15 = v34;
                                break;
                            }
                            v33 = v33 + 8;
                            if (__builtin_expect(!!(v32 == v33), 1)) {
                                v15 = 0x1ffff;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)sub_1450c0880(v15) == 0) {
                        a1 = ((struct s_1404a5530_0 *)(*(ptr_u *)&local_178[8]));
                        sub_141793980(a1, local_178, ((struct s_1401a3360_32 *)(((char *)((void *)v14)) + 16)), *(uint8_t *)&local_1a8[45]);
                        v12 = *(uint32_u *)&local_178[52];
                        v15 = *(uint32_u *)local_178;
                    } else {
                        a1 = ((struct s_1404a5530_0 *)(*(ptr_u *)&local_178[8]));
                    }
                    v17 = 0;
                    v11 = *(ptr_u *)&local_178[24];
                    goto continue_b25;
                }
            }
            v17 = 0;
        continue_b25:
            v35 = v12 + 1;
            v10 = ((char *)(v10)) + 8;
            *(uint32_u *)&local_178[52] = v35;
            v36 = (uint64_t)local_1a8 + ((uint64_t)(uint32_t)v12 << 3);
            *(uint8_t *)(v36 + 104) = v17;
            *(uint32_u *)(v36 + 108) = v15;
            if (__builtin_expect(!!(v10 == v11), 0)) {
                v13 = v35;
                break;
            }
            v12 = v35;
        }
        v9 = v13 == 0;
    }
    if (v9 != 0 && a1->f0xc_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875be90)));
        return;
    }
    v37 = a1->f0x18_32;
    for (;;) {
    continue_b45:
        if (__builtin_expect(!!((v37 & 0x10000ff) == 0), 1)) {
            v38 = atomic_cas32((uint64_t)&a1->f0x18_32, v37, v37 | 0x1000000);
            v39 = v37 == v38;
            if (v37 != v38) {
                v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                continue;
            }
            v40 = (void *)a1->f0x10_64;
            v41 = *(uint32_u *)&local_178[52];
            a1->f0xc_32 = 0;
            if (v41 != 0) {
                v42 = (uint64_t)v41 << 3;
                if (a1->f0x8_32 < v41) {
                    if (__builtin_expect(!!(v40 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                    a1->f0x10_64 = 0;
                    a1->f0x8_32 = 0;
                    v40 = (void *)sub_144d9c140(4, v42);
                    a1->f0x10_64 = (uint64_t)v40;
                    if (v40 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x8_32 = v41;
                }
                v43 = 0;
                do {
                    v44 = ((char *)(v40)) + v43;
                    if (v44 != NULL) {
                        v45 = (uint64_t)local_1a8 + v43;
                        *(uint8_t *)v44 = *(uint8_t *)(v45 + 104);
                        *(uint32_u *)(((char *)(v44)) + 4) = *(uint32_u *)(v45 + 108);
                    }
                    v43 = v43 + 8;
                } while (v42 != v43);
                a1->f0xc_32 = v41;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24)));
            break;
        }
        v46 = v37;
        v47 = atomic_cas32((uint64_t)&a1->f0x18_32, v37, v37 + 0x10000);
        v48 = v37 == v47;
        if (v37 != v47) {
            v37 = v48 ? v46 : (uint64_t)v47;
            continue;
        }
        v49 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        v50 = a1->f0x28_64;
        v51 = v49;
        while (v51 != 0) {
            if (__builtin_expect(!!(v50 < 4294967296), 0)) {
                pause();
                v50 = a1->f0x28_64;
            } else {
                v52 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                v53 = v50 == v52;
                v54 = v53 ? v50 : v52;
                if (v50 == v54) {
                    v37 = v46;
                    goto continue_b45;
                }
                v50 = v54;
            }
            v51 = v51 - 1;
        }
        v55 = a1->f0x28_64;
        do {
            *(uint64_u *)local_178 = v55;
            for (; v55 <= 4294967295; v55 = *(uint64_u *)local_178) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, local_178) != 0) {
                    v37 = v46;
                    goto continue_b45;
                }
            }
            v56 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
            v57 = v55 == v56;
            v55 = v57 ? v55 : v56;
        } while (*(uint64_u *)local_178 != (uint64_t)v55);
        v37 = v46;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875be90)));
    return;
}

void sub_140e3e790(struct class_1463fc300 *a1)
{
    uint32_t v1, v5, v7, v9, v27, v31, v32;
    bool v2;
    struct s_140e3e790_33 *v3;
    uint128_t v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v26, v35, v36, v37, v38, v39,
        v40, v41, v42, v46, v47;
    uint64_t v6, v28;
    struct s_140e3e790_36 *v8;
    void *v10, *v11, *v22, *v24, *v33, *v34, *v43, *v51;
    struct s_140e3e790_32 *v25;
    float v29, v44, v48, v49, v50;
    struct s_140e3e790_34 *v30;
    struct s_140e3e790_35 *v45;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[144];

    v1 = a1->f0x4e0_32;
    v2 = v1 == 2;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v3 = (struct s_140e3e790_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v3 == NULL) {
            sub_145416810(((struct s_1408fd100_0 *)(local_c8)));
            sub_1408fd460(a1, ((uint64_t)(local_c8)));
            sub_1408fd100(((struct s_1408fd100_0 *)(local_c8)), local_e8);
            sub_14027f110(((char *)((void *)a1)) + 656, local_e8);
            ((float (*)(FD_ANYARGS))sub_1408fd270)(local_c8,   &v4);
            a1->f0x52c_32 = v4;
            return;
        }
        v5 = v3->f0x48_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)((void *)v3)) + (v6 << 2) + 40);
                if ((v7 & 0x3f8000) != 0x18000) goto continue_140e3e849;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
                v9 = v7 & 0x7fff;
                v10 = (void *)v8->f0x0_64;
                if (((v10 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0)) != 0) break;
                v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                v12 = *(uint128_t *)v11;
                v13 = *(uint128_t *)(((char *)(v11)) + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 && (v14 = *(uint128_t *)(((char *)(v11)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0)) {
                    v15 = *(uint128_t *)(((char *)(v11)) + 48);
                    local_f8 = v15;
                    v16 = v_shuffle32x4(v15, local_f8, 0, 1, 2, 7);
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                    v19 = v_fcmp_ole32x4(0, v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v19) & v_eq32x4(v19, v19)) == 0) break;
                }
                v20 = *(uint128_t *)(((char *)(v11)) + 48);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = ((char *)((void *)a1)) + 880;
                *(uint128_t *)v22 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), *(uint128_u *)v22, 0, 1, 2, 7);
                v23 = atan2f(v_shuffle32x4(v12, v12, 1, 1, 3, 3), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
                a1->f0x37c_32 = v23;
                return;
            continue_140e3e849:
                v6 = v6 + 1;
            } while (v5 != v6);
        }
        sub_144f92060(((uint64_t)(v3)), ((struct s_1401a1ca0_37 *)(&local_d8)));
        v24 = ((char *)((void *)a1)) + 880;
        *(uint128_t *)v24 = v_shuffle32x4(local_d8, *(uint128_u *)v24, 0, 1, 2, 7);
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v3,   &v23);
    } else {
        v25 = (struct s_140e3e790_32 *)a1->f0x10_64;
        if (!(v2)) {
            if (v1 != 3) {
                return;
            }
            if ((int8_t)a1->f0x598_8 > -1) goto L_b23;
            sub_1420cced0(((struct s_1400044d0_16 *)(local_c8)), v25);
            sub_14027f110(((char *)((void *)a1)) + 656, local_c8);
            v29 = as_f32((uint32_t)as_u128(atan2f(v25->f0x44_32, v25->f0x54_32)));
            a1->f0x52c_f32 = v29;
        } else {
            if ((int8_t)a1->f0x598_8 > -1) goto L_b23;
            sub_1420cced0(((struct s_1400044d0_16 *)(local_c8)), v25);
            sub_14027f110(((char *)((void *)a1)) + 656, local_c8);
            v26 = atan2f(v25->f0x44_32, v25->f0x54_32);
            a1->f0x52c_32 = v26;
            v27 = a1->f0x2c0_32;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 == 0x1ffff) {
                v29 = as_f32((uint32_t)v26);
            } else {
                v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                if (v30 == NULL) {
                    v29 = as_f32((uint32_t)v26);
                } else {
                    v31 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                    if (((v31 >> 17) & 0x3ff) != v27 >> 22 || (v32 = v30->f0x30_32, (v31 & v32) != v32)) {
                        v29 = as_f32((uint32_t)v26);
                    } else {
                        v33 = (void *)v30->f0x0_64;
                        if (v33 == NULL) {
                            v29 = as_f32((uint32_t)v26);
                        } else {
                            v34 = ((char *)(v33)) + (uint32_t)v28 * v30->f0x8_32;
                            v35 = *(uint128_t *)(((char *)(v34)) + 112);
                            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)), *(uint128_u *)(((char *)((void *)a1)) + 672));
                            v38 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)(((char *)(v34)) + 96)), 0, 0, 1, 2, 7);
                            v39 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)(((char *)(v34)) + 64)), 0, 0, 1, 2, 7);
                            v40 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)(((char *)(v34)) + 80)), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
                            v42 = v_fadd32x4(v_shuffle32x4(v38, v26, 0, 2, 4, 6), v_shuffle32x4(v38, v26, 1, 3, 5, 7));
                            v43 = ((char *)((void *)a1)) + 720;
                            *(uint128_t *)v43 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7)), *(uint128_u *)v43, 0, 1, 2, 7);
                            v44 = as_f32((uint32_t)v26) - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(((char *)(v34)) + 68), *(uint32_u *)(((char *)(v34)) + 84))));
                            a1->f0x2dc_32 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v44 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44 + 3.1415927f), insert128(v26, as_u32(v44), 0, 32), insert128(v26, as_u32(v44 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v44 + -6.2831855f), 0, 32));
                            v29 = as_f32((uint32_t)v26);
                        }
                    }
                }
            }
        }
        v45 = (struct s_140e3e790_35 *)a1->f0x740_64;
        if (v45 != NULL && (int32_t)v45->f0xa0_32 >= 1) {
            v46 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            v47 = *(uint128_t *)(((char *)((void *)a1)) + 880);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v46, u128(0xba83126fba83126f, 0xba83126fba83126f)), v47) & v_fcmp_ole32x4(v47, v_fadd32x4(v46, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                v48 = v29 - as_f32((uint32_t)v_shuffle32x4(v47, v47, 3, 3, 7, 7));
                v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v50 = as_f32((uint32_t)as_u128(fmodf(v49 + v48, 6.2831855f))) - v49;
                if (!(-3.1415927f >= v50) && !(v50 > 0.0017453292f)) goto L_b23;
            }
            sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_c8)), v25);
            sub_145defba0(v45, local_c8);
        }
    L_b23:
        v51 = ((char *)((void *)a1)) + 880;
        *(uint128_t *)v51 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 672), *(uint128_u *)v51, 0, 1, 2, 7);
        v23 = a1->f0x52c_32;
    }
    a1->f0x37c_32 = v23;
    return;
}

void sub_140e3ecf0(struct s_140e3ecf0_0 *a1)
{
    void *v1;

    sub_140e3ed20(((struct s_140321750_0 *)(a1)));
    v1 = (void *)a1->f0x740_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x740_64 = 0;
    }
    return;
}

void sub_140e3ed20(struct s_140e3ed20_0 *a1)
{
    uint64_t v1, v6, v7, v8, v10, v12, v13, v16, v17, v18;
    struct s_140e3ed20_33 *v2, *v3;
    struct s_140e3ed20_32 *v4, *v9, *v14, *v19;
    void *v5, *v11, *v15;
    uint8_t local_a0[8];
    uint8_t local_91[89];

    if (__builtin_expect(!!(a1->f0x740_64 == 0), 1)) {
        return;
    }
    sub_140e3f000(a1);
    v1 = *(uint64_u *)(a1->f0x740_64 + 144);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        v2 = (struct s_140e3ed20_33 *)a1->f0x6d0_64;
        sub_140e21480(v2, a1->f0xb70_8, local_a0);
        if (*(uint32_u *)local_a0 == (uint32_t)v1 && *(uint32_u *)&local_a0[4] == (uint32_t)(v1 >> 32) && v2 != NULL) {
            VCALL(v2, 0)(v2, 1, local_a0);
            if (a1->f0x6d0_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v3 = (struct s_140e3ed20_33 *)a1->f0x6d0_64;
                if (v3 != NULL) {
                    sub_1452dfd90(v3, ((char *)((void *)a1)) + 1744);
                }
                a1->f0x6d0_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
    }
    v4 = (struct s_140e3ed20_32 *)a1->f0x740_64;
    *(uint128_u *)&local_91[65] = 0;
    *(uint64_u *)&local_91[81] = 0;
    v5 = ((char *)((void *)v4)) + 320;
    if ((void *)local_a0 != v5) {
        v6 = v4->f0x1a0_64;
        if (v6 == 0) {
            v7 = 0;
        } else {
            ((fn_t)v6)(v5);
            v7 = *(uint64_u *)&local_91[73];
            if (__builtin_expect(!!(v7 != 0), 0)) {
                ((fn_t)v7)(v5, (uint64_t)local_91 & 0xfffffffffffffff0);
            }
        }
        v4->f0x190_64 = *(uint64_u *)&local_91[65];
        v4->f0x198_64 = v7;
        v8 = *(uint64_u *)&local_91[81];
        v4->f0x1a0_64 = v8;
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_91 & 0xfffffffffffffff0);
        }
    }
    *(uint128_u *)&local_91[65] = 0;
    v9 = (struct s_140e3ed20_32 *)a1->f0x740_64;
    *(uint64_u *)&local_91[81] = 0;
    if ((uint64_t)local_a0 != (uint64_t)v9 + 424) {
        v10 = v9->f0x208_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (void *)(((uint64_t)v9 + 439) & 0xfffffffffffffff0);
            ((fn_t)v10)(v11);
            v12 = *(uint64_u *)&local_91[73];
            if (v12 != 0) {
                ((fn_t)v12)(v11, (uint64_t)local_91 & 0xfffffffffffffff0);
            }
        } else {
            v12 = 0;
        }
        v9->f0x1f8_64 = *(uint64_u *)&local_91[65];
        v9->f0x200_64 = v12;
        v13 = *(uint64_u *)&local_91[81];
        v9->f0x208_64 = v13;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            ((fn_t)v13)((uint64_t)local_91 & 0xfffffffffffffff0);
        }
    }
    *(uint64_u *)&local_91[81] = 0;
    v14 = (struct s_140e3ed20_32 *)a1->f0x740_64;
    *(uint128_u *)&local_91[65] = 0;
    v15 = ((char *)((void *)v14)) + 528;
    if ((void *)local_a0 != v15) {
        v16 = v14->f0x270_64;
        if (v16 != 0) {
            ((fn_t)v16)(v15);
            v17 = *(uint64_u *)&local_91[73];
            if (v17 != 0) {
                ((fn_t)v17)(v15, (uint64_t)local_91 & 0xfffffffffffffff0);
            }
        } else {
            v17 = 0;
        }
        v14->f0x260_64 = *(uint64_u *)&local_91[65];
        v14->f0x268_64 = v17;
        v18 = *(uint64_u *)&local_91[81];
        v14->f0x270_64 = v18;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            ((fn_t)v18)((uint64_t)local_91 & 0xfffffffffffffff0);
        }
    }
    if ((a1->f0xc0_8 & 4) == 0) {
        v19 = (struct s_140e3ed20_32 *)a1->f0x740_64;
        VCALL(v19, 4)(v19);
    }
    return;
}

void sub_140e3f000(struct s_140e3f000_0 *a1)
{
    struct s_140e3f000_32 *v1;
    struct s_140e3f000_33 *v2;
    struct s_140e23a00_0 *v3;
    uint8_t v4, v7, v18;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_140e3f000_34 *v19;
    uint32_t v20;
    v256_t v21, v22;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[80];

    if ((a1->f0xb77_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_140e3f000_32 *)((struct class_1463fc300 *)((struct class_1463fc300 *)a1))->vf132();
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ef4040(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_140e3f000_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_145449c70(v2->f0x9c_32) != 0) goto L_b6;
    }
    if ((a1->f0xb70_8 & 0x20) == 0) {
        return;
    }
L_b6:
    sub_140e239c0(a1, local_a0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (*(uint32_u *)local_a0 == 0) {
        return;
    }
    v3 = (struct s_140e23a00_0 *)sub_144eda390(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e23a00(v3, *(uint64_u *)local_a0) == 0) {
        return;
    }
    v4 = a1->f0xb77_8;
    if ((v4 & 0x20) != 0) {
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 784);
        v7 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 800);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v10 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                v11 = *(uint128_t *)(((char *)((void *)a1)) + 816);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                    v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v13 = *(uint128_t *)(((char *)((void *)a1)) + 832);
                    *(uint128_t *)&local_a0[8] = v_sub16x8(v12, v13);
                    v14 = v_shuffle32x4(v_fsub32x4(v12, v13), *(uint128_u *)&local_a0[8], 0, 1, 2, 7);
                    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                    v17 = v_fcmp_ole32x4(0, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                    v7 = (~(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v17) & v_eq32x4(v17, v17)) != 0;
                }
            }
        }
    } else {
        v7 = 0;
    }
    a1->f0xb77_8 = (v4 & 0x9f) | 0x40;
    v18 = v1->f0x30_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_68 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_68[4] = *(uint64_u *)local_a0;
    *(uint8_t *)&local_68[12] = v7;
    v21 = *(v256_u *)(((char *)((void *)a1)) + 784);
    v22 = *(v256_u *)(((char *)((void *)a1)) + 816);
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_1433bcf30;
    *(ptr_u *)&local_88[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(v256_u *)&local_68[16] = v21;
    *(v256_u *)&local_68[48] = v22;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}

void sub_140e3f280(struct s_140e3f280_0 *a1, void *a2, uint32_t a3)
{
    struct s_140e3f280_32 *v1;
    struct s_140e3f280_33 *v2;
    void *v3, *v4;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140e3f280_32 *)local_30;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
            sub_140240750(((struct class_1463cd830 *)(v1)), &local_30, a3, 1, 0);
            v2 = (struct s_140e3f280_33 *)local_30;
            if (v2 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 15) {
                    v2->f0x100_8 = 1;
                    *(uint32_u *)a2 = v2->f0x108_32;
                    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                }
            }
        }
        if ((v1->f0xb28_8 & 2) != 0) {
            v3 = ((char *)((void *)v1)) + 2848;
            for (;;) {
                v4 = *(ptr_u *)v3;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 1) {
                    v3 = ((char *)(v4)) + 8;
                } else {
                    break;
                }
            }
            *(uint32_u *)a2 = 0;
            if ((uint8_t)sub_143150970(((struct s_1401167c0_32 *)(((char *)(v4)) + 16)), a3, a2, &local_30) != 0) {
                sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
            }
        }
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_140e3f3c0(struct s_140e3f3c0_0 *a1, struct s_140e3f3c0_1 *a2, struct s_141220830_0 *a3)
{
    void *v1;
    struct s_140e3f3c0_32 *v2;
    struct s_141220200_2 *v3;

    if (a1->f0xc_32 != 0) {
        return sub_141315380(a1);
    }
    v1 = ((char *)((void *)a1)) + 8;
    a1->f0x0_64 = (uint64_t)a2;
    sub_141315350(((struct s_140066dc0_0 *)(v1)), 7);
    sub_140e3f600(((struct s_140066dc0_0 *)(v1)), a2, a3);
    if (a3 != NULL) {
        if (a2->f0x10_32 != 1) {
            v2 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            v3 = (struct s_141220200_2 *)sub_140e3f450(((struct s_1400262f0_0 *)(v2->f0x8_64)), v2->f0x10_16, ((struct s_14001a900_33 *)(a2)));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_140e3f600(((struct s_140066dc0_0 *)(v1)), v3, a3);
            }
        }
    }
    sub_141315340(((struct s_140066dc0_0 *)(v1)));
    return sub_141315380(a1);
}

uint64_t sub_140e3f450(struct s_1400ff260_0 *a1, uint16_t a2, struct s_140e3f450_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(a1, a2, a3->f0x70_32)));
}

int8_t sub_140e3f470(uint32_t a1)
{
    struct s_140e3f470_32 *v1;
    uint8_t v2;

    v1 = (struct s_140e3f470_32 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x18_32 == 0;
    }
    return v2;
}

int8_t sub_140e3f490(uint32_t a1, void *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + (v2 << 3));
            v4 = *(uint32_u *)v3;
            v1 = v4 == a1;
            if (v4 == a1) {
                return v1;
            }
            v2 = v2 + 1;
        } while (a3 != v2);
    }
    return v1;
}

int32_t sub_140e3f4c0(void *a1, void *a2)
{
    uint64_t rdi;
    struct s_140e3f4c0_32 *v1;
    uint32_t v2, v3, v4, v11, v15;
    struct s_140e3f4c0_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint64_u *)a1 = 0;
    v1 = ((struct s_140e3f4c0_32 *)(*(ptr_u *)&g_147f039e0));
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147f03fd8)));
        v2 = v1->f0xc_32;
        v3 = v1->f0x10_32;
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(v2 != v3);
        if (v2 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f03fd8)));
            return v4;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f039e0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0xfffffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                sub_140e3f5e0(((struct s_140323760_32 *)(v14)));
                *(ptr_u *)a1 = v14;
                v15 = ((uint64_t)v14 - v1->f0x0_64) / v1->f0x8_32;
                *(uint32_u *)a2 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15, 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f03fd8)));
                return v4;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    return 0;
}

struct s_140e3f5e0_0 *sub_140e3f5e0(struct s_140e3f5e0_0 *a1)
{
    sub_140ced3b0(((struct s_140ced3b0_0 *)(a1)));
    a1->f0x330_32 = 0x8000;
    return a1;
}

void sub_140e3f600(struct s_1404dea80_0 *a1, struct s_141220200_2 *a2, struct s_141220830_0 *a3)
{
    struct s_140e3f600_32 *v1;
    struct s_141293e30_2 *v2;
    int32_t v3, v9;
    uint64_t v4, v6, v10;
    struct s_140e3f600_33 *v5;
    void *v7;
    struct s_141316ce0_2 *v8;
    struct s_140e3f600_34 *v11;
    uint8_t local_168[36];
    uint32_t local_144;
    uint8_t local_140[264];

    v1 = (struct s_140e3f600_32 *)sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), a3, a2);
    if (v1 != NULL) {
        sub_1414aa430(a1, v1->f0x10_32);
    }
    sub_141315620(a1, a2, ((struct s_1400016d0_33 *)(a3)));
    v2 = (struct s_141293e30_2 *)sub_1418b7760(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), a3, ((struct s_1418b7760_2 *)(a2)));
    if (v2 != NULL) {
        v3 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_140)), v2);
        if (v3 >= 1) {
            v4 = 0;
            do {
                v5 = ((struct s_140e3f600_33 *)(*(ptr_u *)(local_168 + (v4 << 3) + 48)));
                if (v5 == NULL) goto continue_b9;
                v6 = VCALL(v5, 5)(v5);
                if ((uint8_t)sub_14138dc70((uint32_t)v6) == 0) goto continue_b9;
                v7 = (void *)v5->f0x2f8_64;
                if (v7 != NULL) {
                    VCALL(v7, 8)(v7, &local_144);
                    sub_1414aa430(a1, local_144);
                }
            continue_b9:
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
    }
    v8 = (struct s_141316ce0_2 *)sub_141220830(a3, ((struct s_140189130_33 *)(a2)));
    if (v8 == NULL) {
        return;
    }
    v9 = (uint32_t)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_140)), v8);
    if (v9 < 1) {
        return;
    }
    v10 = 0;
    do {
        v11 = ((struct s_140e3f600_34 *)(*(ptr_u *)(local_168 + (v10 << 3) + 48)));
        if (v11 != NULL) {
            sub_1414aa430(a1, v11->f0x48_32);
            sub_1414aa430(a1, v11->f0x64_32);
        }
        v10 = v10 + 1;
    } while ((uint32_t)v9 != v10);
    return;
}

void sub_140e3f740(struct s_140e3f740_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_140e3f740_32 *v1;
    uint32_t v2, v5, v14, v15;
    struct s_140e3f740_33 *v3;
    uint8_t v4;
    uint64_t v6, v9, v10, v13, v17, v19, v20, v22, v23, v24, v28, v30;
    void *v7, *v18, *v26;
    int16_t v8, v16;
    bool v11, v21;
    struct s_140e3fa30_0 *v12;
    struct s_140e3f740_37 *v25;
    struct s_140e3f740_38 *v27;
    struct s_140e3f740_39 *v29;
    uint32_t local_74;
    uint8_t local_70[8];
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = (struct s_140e3f740_32 *)a1->f0x4c8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x5b0_32;
    if (v2 >= v1->f0x10_16) {
        return;
    }
    v3 = ((struct s_140e3f740_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = ((a1->f0x19c_8 & 8) >> 3) & ((int32_t)(a1->f0xd0_32 << 7) < 100663296);
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (v3->f0xc8_16 != 0) {
        v6 = ((uint64_t)(sub_140e3fa30(((struct class_1462e6510 *)(a1->f0x10_64)))));
        if (__builtin_expect(!!(v6 == 0), 1)) {
            return;
        }
        sub_140e3fc60(((struct s_140e28ed0_0 *)(v6)), v3, v5, !((a1->f0x598_64 >> 8) & 1) & ((int32_t)(a1->f0xd0_32 << 7) < 100663296));
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    if ((a1->f0x599_8 & 1) != 0) {
        return;
    }
    v7 = (void *)v3->f0xc0_64;
    v8 = v3->f0xc8_16;
    if (v8 == 0) {
        rbp = 0;
    } else {
        v9 = ((uint64_t)v8 << 3) - 8;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v7)) + v10) + 52) != 0;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v11;
            if (v11) break;
            if (v9 != v10) {
                v10 = v10 + 8;
            } else {
                break;
            }
        }
    }
    v12 = (struct s_140e3fa30_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((v3->f0xb_8 & 0x10) != 0), 0)) {
        v13 = sub_140d6b8d0(((struct s_1401e3f70_32 *)(v3->f0xd0_64)));
    } else {
        v13 = 0;
    }
    if (((uint8_t)rbp | (uint8_t)v13) != 1) {
        v14 = v8;
        v15 = v8;
    } else {
        *(uint32_u *)local_70 = 0;
        if ((uint8_t)sub_140faa670(v3, local_70, &local_74) != 0) {
            v16 = v3->f0xc8_16;
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            } else {
                v18 = (void *)v3->f0xc0_64;
                v19 = (uint32_t)v16 << 3;
                v20 = 0;
                v17 = __clobbered_r9;
                for (;;) {
                    v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v18)) + v20) + 52) == 0;
                    v17 = (v17 & 0xffffffffffffff00) | (uint8_t)v21;
                    if (!v21) break;
                    v20 = v20 + 8;
                    if (v19 == v20) break;
                }
            }
            sub_140faa5c0(a1, *(uint32_u *)local_70, local_74, v17, 1);
        }
        v14 = v3->f0xc8_16;
        v15 = v14;
        v7 = (void *)v3->f0xc0_64;
    }
    if ((uint16_t)v14 == 0) {
        return;
    }
    v22 = v15 << 3;
    v23 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + v23) + 64) != 0) break;
        v23 = v23 + 8;
        if (__builtin_expect(!!(v22 == v23), 1)) {
            return;
        }
    }
    v24 = 0;
    for (;;) {
        v25 = ((struct s_140e3f740_37 *)(*(ptr_u *)(v3->f0xc0_64 + (v24 << 3))));
        v26 = (void *)v25->f0x40_64;
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            v27 = (struct s_140e3f740_38 *)v25->f0x28_64;
            if (v27 != NULL) {
                sub_140e28f40(((struct s_140369600_34 *)(v25)), local_70, 0, 0);
                v28 = *(uint64_u *)local_70;
                if (__builtin_expect(!!((uint8_t)sub_140e42040(v3, v25, v28) != 0), 0)) {
                    v29 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                    v30 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v29->f0x8_64)), v29->f0x10_16, *(uint32_u *)v26)));
                    if (v30 != 0) {
                        *(ptr_u *)local_60 = &local_74;
                        *(ptr_u *)&local_60[8] = (void *)sub_140004380;
                        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        sub_140e29250(v27->f0x8_32, &local_64);
                        a1->f0x568_32 = (uint32_t)sub_140e421f0(((struct s_14003d350_38 *)(v12)), v28, v30, local_64, ((uint64_t)(local_60)));
                    }
                }
                v14 = v3->f0xc8_16;
            }
        }
        v24 = v24 + 1;
        if (v24 >= (uint16_t)v14) break;
    }
    return;
}

void *sub_140e3fa30(struct s_140e3fa30_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140e3fa30_32 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 61) << 1));
    if (v2 != 0xffff) {
        v3 = ((struct s_140e3fa30_32 *)(*(ptr_u *)&g_14abbeee8));
        v4 = (void *)v3->f0x3d0_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x3d8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 488);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

uint64_t sub_140e3faa0(void *a1, uint64_t a2, uint32_t a3, struct class_146377830 *a4)
{
    struct s_140e3faa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140e3faa0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 61) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 976) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab000));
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
                a4 = ((struct class_146377830 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146377830 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab000));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 61) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146377830 *class_146377830::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146377830_vtbl *)((void *)&g_146377830));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    sub_14525fbb0(((char *)((void *)this)) + 40);
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = 0;
    return this;
}

void sub_140e3fc60(struct s_140e3fc60_0 *a1, struct s_140e3fc60_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint16_t v1, v3, v6;
    bool v2, v7;
    uint32_t v4, v13, v15, v18;
    uint8_t v5;
    uint64_t v8, v11, v14, v17, v19;
    struct s_140e3fc60_32 *v9;
    struct s_140e3fc60_33 *v10;
    struct s_1403c9020_0 *v12;
    struct s_140e3fc60_34 *v16;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_89;
    uint8_t local_88[8];
    uint8_t local_80[64];

    v1 = a2->f0xc8_16;
    local_89 = a4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint8_t)a3 == 0;
    if (v2) {
        v3 = v1;
        v4 = 0;
        v5 = (a2->f0x100_64 != 0) & local_89;
    } else {
        if ((uint8_t)sub_140e3ff00(a2) != 0) {
            v4 = (uint32_t)class_14664a3b0__vf4();
        } else {
            v4 = (rbp & 0xffffffffffffff00) | 1;
        }
        v6 = a2->f0xc8_16;
        v7 = a2->f0x100_64 != 0;
        if (v6 == 0) {
            return;
        }
        v3 = v6;
        v5 = ((uint8_t)v4 | local_89) & v7;
    }
    v8 = 0;
    do {
        v9 = ((struct s_140e28ed0_1 *)(*(ptr_u *)(a2->f0xc0_64 + (v8 << 3))));
        if ((uint8_t)sub_140e3ffa0(a1, v9)   == 0) goto continue_b14;
        if (__builtin_expect(!!(!v2), 0)) {
            v10 = (struct s_140e3fc60_33 *)v9->f0x28_64;
            if (v10 != NULL && v10->f0xc_8 == 1) {
                v11 = sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), v9->f0x0_32);
                *(uint64_u *)local_88 = v11;
                if (v11 == 0) goto continue_b14;
                sub_140e29050(((struct s_140e29050_0 *)(local_80)), v9, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
                sub_140436d70(((struct class_146400770 *)(*(uint64_u *)local_88)), ((struct s_140436b00_1 *)(local_80)));
                v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_80[56]));
                v13 = *(uint32_u *)&local_80[52];
                if (v13 == 0) goto L_b34;
                *(uint64_u *)local_88 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
                do {
                    sub_1403c9020(v12);
                    v14 = *(uint64_u *)local_88;
                    *(uint64_u *)local_88 = v14 - 24;
                    v12 = ((struct s_140008d40_0 *)(((char *)((void *)v12)) + 24));
                } while (v14 != 24);
                v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_80[56]));
                goto L_b34;
            }
        }
        if (v5 == 0) goto continue_b14;
        if (v9->f0x4_32 == 0) goto continue_b14;
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            if (local_89 == 0 || a2->f0x1e4_32 == 0) goto continue_b14;
            v15 = v9->f0x0_32;
            *(uint32_u *)local_88 = v15;
            if ((uint8_t)sub_140e40160(a2, v15) == 0) goto continue_b14;
            if ((uint8_t)sub_140e40070(a2, *(uint32_u *)local_88) == 0) goto continue_b14;
            v16 = (struct s_140e3fc60_34 *)sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), v9->f0x0_32);
            if (v16 == NULL) goto continue_b14;
            v16->f0xfc_8 = v16->f0xfc_8 | 0x40;
            goto continue_b14;
        }
        if ((uint8_t)sub_140e40070(a2, v9->f0x0_32) == 0) goto continue_b14;
        v17 = sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), v9->f0x0_32);
        *(uint64_u *)local_88 = v17;
        if (v17 == 0) goto continue_b14;
        sub_140e29050(((struct s_140e29050_0 *)(local_80)), v9, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
        sub_140436d70(((struct class_146400770 *)(*(uint64_u *)local_88)), ((struct s_140436b00_1 *)(local_80)));
        v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_80[56]));
        v18 = *(uint32_u *)&local_80[52];
        if (v18 != 0) {
            *(uint64_u *)local_88 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
            do {
                sub_1403c9020(v12);
                v19 = *(uint64_u *)local_88;
                *(uint64_u *)local_88 = v19 - 24;
                v12 = ((struct s_140008d40_0 *)(((char *)((void *)v12)) + 24));
            } while (v19 != 24);
            v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_80[56]));
        }
    L_b34:
        *(uint32_u *)&local_80[52] = 0;
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        *(uint32_u *)&local_80[48] = 0;
        *(uint64_u *)&local_80[56] = 0;
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
        if (v20 != NULL) {
            sub_1450cb0e0(v20, local_80);
        }
    continue_b14:
        v8 = v8 + 1;
    } while (v8 != v3);
    return;
}

int8_t sub_140e3ff00(struct s_140e3ff00_0 *a1)
{
    struct s_140e3ff00_32 *v1, *v3, *v4;
    uint64_t v2, v5, v6;
    void *v7;
    struct s_140e3ff00_33 *v8;

    v1 = (struct s_140e3ff00_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1, 0x6762324b);
    v3 = (struct s_140e3ff00_32 *)a1->f0x100_64;
    if ((uint8_t)v2 != 0) {
        return v3->f0x20_16 == 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x2f2edf1a)   == 0) {
        return 0;
    }
    v4 = (struct s_140e3ff00_32 *)a1->f0x100_64;
    if (v4->f0x18_16 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(v4->f0x10_64 + v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x6762324b)   == 0) goto continue_140e3ff83;
        v8 = ((struct s_140261fe0_0 *)(*(ptr_u *)(v4->f0x10_64 + v6)));
        if (v8->f0x20_16 == 0) {
            return 1;
        }
    continue_140e3ff83:
        v5 = v5 + 1;
    } while (v5 < v4->f0x18_16);
    return 0;
}

int8_t sub_140e3ffa0(struct s_140e3ffa0_0 *a1, struct s_140e3ffa0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_140e3ffa0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a2->f0x0_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v1 == 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e660));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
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
            ((struct class_146400770 *)((struct class_146400770 *)v11))->ctor_2(((struct s_140369600_34 *)(a2)));
            sub_141fd9cb0(a1, ((struct class_146400770 *)(v11)));
            return v1 == 0;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_140e40070(struct s_140e40070_0 *a1, uint32_t a2)
{
    struct s_140e40070_32 *v1, *v3, *v4;
    uint64_t v2, v5, v6, v9;
    void *v7;
    struct s_140e40070_33 *v8;

    v1 = (struct s_140e40070_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1, 0x6762324b);
    v3 = (struct s_140e40070_32 *)a1->f0x100_64;
    if ((uint8_t)v2 != 0) {
        return sub_140ca8090(((void *)(v3->f0x18_64)), v3->f0x20_16, a2);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x2f2edf1a)   == 0) {
        return 0;
    }
    v4 = (struct s_140e40070_32 *)a1->f0x100_64;
    if (v4->f0x18_16 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(v4->f0x10_64 + v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x6762324b)   == 0) goto continue_b8;
        v8 = ((struct s_140067900_33 *)(*(ptr_u *)(v4->f0x10_64 + v6)));
        v9 = sub_140ca8090(((void *)(v8->f0x18_64)), v8->f0x20_16, a2);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_b8:
        v5 = v5 + 1;
    } while (v5 < v4->f0x18_16);
    return 0;
}

int8_t class_14664a3b0__vf4(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return ((uint32_t)v2 & 0x7fff) < 0x3fff;
}

int8_t sub_140e40160(struct s_140e40160_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x1e4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xc8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xc0_64;
    v4 = 0;
    while (*(uint32_u *)*(uint64_u *)(((char *)(v3)) + (v4 << 3)) != a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0;
        }
    }
    return (v1 >> ((uint32_t)v4 & 0x1f)) & 1;
}

void sub_140e401a0(struct s_140e401a0_0 *a1)
{
    struct s_140e401a0_33 *v1;
    struct s_140e401a0_34 *v2;
    uint32_t v3, v13, v23, v34, v35, v56;
    void *v4, *v8, *v14, *v18, *v24, *v37, *v45, *v52, *v57, *v61;
    uint64_t v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v19, v20, v21, v22, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v53,
        v54, v55, v58, v59, v60, v62, v63, v64, v65;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint8_t local_2b1[8];
    uint8_t local_2a9[97];
    uint8_t local_239[89];
    uint8_t local_1d1[89];
    uint8_t local_178[15];
    uint8_t local_169[89];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (struct s_140e401a0_33 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x740_64 == 0 || a1->f0x750_64 != 0) {
        v1->f0x211_8 = v1->f0x211_8 | 0x20;
        return;
    }
    if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) != 0) {
        v1->f0x211_8 = v1->f0x211_8 | 0x20;
        return;
    }
    v1->f0x211_8 = v1->f0x211_8 & 0xdf;
    v2 = (struct s_140e401a0_34 *)sub_140e408b0(v1);
    v3 = v2->f0x44_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = (uint64_t)v3 * 112;
        v4 = (void *)v2->f0x48_64;
        v6 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v4)) + v6) == (uint64_t)a1) goto L_b12;
            v6 = v6 + 112;
            if (v5 == v6) break;
        }
    }
    v7 = (uint64_t)local_2b1 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(ptr_u *)v7 = a1;
    }
    v8 = ((char *)((void *)v2)) + 64;
    v9 = (uint64_t)local_99 & 0xfffffffffffffff0;
    *(ptr_u *)&local_2a9[57] = (void *)sub_1433c2960;
    *(ptr_u *)&local_2a9[65] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a9[73] = (void *)sub_140004380;
    if (v9 == 0) {
        v10 = (uint64_t)sub_1433c2960;
        v11 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v9 = *(uint64_u *)v7;
        v10 = *(uint64_u *)&local_2a9[57];
        v11 = *(uint64_u *)&local_2a9[73];
    }
    *(uint64_u *)&local_99[65] = v10;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_99[81] = v11;
    sub_140e40970(((struct s_140003fc0_0 *)(v8)), a1, ((struct s_14006be10_32 *)(local_a8)));
    v12 = *(uint64_u *)&local_2a9[73];
    if (v12 != 0) {
        ((fn_t)v12)(v7);
    }
L_b12:
    v13 = v2->f0x54_32;
    if (v13 != 0) {
        v15 = (uint64_t)v13 * 112;
        v14 = (void *)v2->f0x58_64;
        v16 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v14)) + v16) == (uint64_t)a1) goto L_b19;
            v16 = v16 + 112;
            if (v15 == v16) break;
        }
    }
    v17 = (uint64_t)local_2b1 & 0xfffffffffffffff0;
    if (v17 != 0) {
        *(ptr_u *)v17 = a1;
    }
    v18 = ((char *)((void *)v2)) + 80;
    v19 = (uint64_t)local_101 & 0xfffffffffffffff0;
    *(ptr_u *)&local_2a9[57] = (void *)sub_1433c2980;
    *(ptr_u *)&local_2a9[65] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a9[73] = (void *)sub_140004380;
    if (v19 == 0) {
        v20 = (uint64_t)sub_1433c2980;
        v21 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v19 = *(uint64_u *)v17;
        v20 = *(uint64_u *)&local_2a9[57];
        v21 = *(uint64_u *)&local_2a9[73];
    }
    *(uint64_u *)&local_101[65] = v20;
    *(ptr_u *)&local_101[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_101[81] = v21;
    sub_140e40970(((struct s_140003fc0_0 *)(v18)), a1, ((struct s_14006be10_32 *)(local_110)));
    v22 = *(uint64_u *)&local_2a9[73];
    if (v22 != 0) {
        ((fn_t)v22)(v17);
    }
L_b19:
    v23 = v2->f0x24_32;
    if (v23 != 0) {
        v24 = (void *)v2->f0x28_64;
        v25 = (uint64_t)v23 * 112;
        v26 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v24)) + v26) == (uint64_t)a1) goto L_b40;
            v26 = v26 + 112;
            if (v25 == v26) break;
        }
    }
    v27 = (uint64_t)local_1d1 & 0xfffffffffffffff0;
    if (v27 != 0) {
        *(ptr_u *)v27 = a1;
    }
    v28 = (uint64_t)local_239 & 0xfffffffffffffff0;
    *(ptr_u *)&local_1d1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1d1[65] = (void *)sub_1433c29a0;
    *(ptr_u *)&local_1d1[81] = (void *)sub_140004380;
    if (v28 == 0) {
        v29 = (uint64_t)sub_1433c29a0;
        v30 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v28 = *(uint64_u *)v27;
        v29 = *(uint64_u *)&local_1d1[65];
        v30 = *(uint64_u *)&local_1d1[81];
    }
    *(uint64_u *)&local_239[65] = v29;
    *(ptr_u *)&local_239[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_239[81] = v30;
    *(ptr_u *)local_2c0 = a1;
    v31 = (uint64_t)local_2a9 & 0xfffffffffffffff0;
    if (v31 != 0) {
        *(uint64_u *)v31 = *(uint64_u *)v28;
        v29 = *(uint64_u *)&local_239[65];
        v30 = *(uint64_u *)&local_239[81];
    }
    *(uint64_u *)&local_2a9[65] = v29;
    *(ptr_u *)&local_2a9[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_2a9[81] = v30;
    if (__builtin_expect(!!(v23 != v2->f0x20_32), 0)) {
        v32 = v23;
        v33 = v2->f0x28_64;
    } else {
        v34 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v33 = sub_144d9c140(8, (uint64_t)v34 * 112);
        v35 = v2->f0x24_32;
        if (__builtin_expect(!!(v35 != 0), 0)) {
            v36 = v2->f0x28_64;
            local_2e8 = 0;
            local_2e0 = v36;
            local_2c8 = (uint64_t)v35 * 112;
            local_2d8 = v36 + 23;
            *(uint64_u *)&local_2a9[89] = v33 + 23;
            do {
                v37 = (void *)(v33 + local_2e8);
                if (v37 == NULL) goto continue_b72;
                v38 = local_2e0 + local_2e8;
                *(uint64_u *)v37 = *(uint64_u *)v38;
                v39 = *(uint64_u *)(v38 + 96);
                local_2d0 = v39;
                if (v39 != 0) {
                    v40 = local_2e8;
                    v41 = *(uint64_u *)&local_2a9[89];
                    ((fn_t)local_2d0)((v40 + v41) & 0xfffffffffffffff0, (local_2d8 + v40) & 0xfffffffffffffff0, v41);
                }
                v42 = local_2e8;
                v43 = local_2d0;
                v44 = local_2e0 + v42;
                v45 = (void *)(v33 + v42);
                *(uint64_u *)(((char *)(v45)) + 88) = *(uint64_u *)(v44 + 88);
                *(uint64_u *)(((char *)(v45)) + 96) = v43;
                *(uint64_u *)(((char *)(v45)) + 104) = *(uint64_u *)(v44 + 104);
            continue_b72:
                v46 = local_2e8 + 112;
                local_2e8 = v46;
            } while (local_2c8 != v46);
            local_2e8 = 0;
            do {
                v47 = *(uint64_u *)(local_2e0 + local_2e8 + 104);
                if (__builtin_expect(!!(v47 != 0), 0)) {
                    v48 = local_2e8;
                    ((fn_t)v47)((local_2d8 + v48) & 0xfffffffffffffff0, v48);
                }
                v49 = local_2e8 + 112;
                local_2e8 = v49;
            } while (local_2c8 != v49);
        }
        v50 = v2->f0x28_64;
        if (__builtin_expect(!!(v50 != 0), 0)) {
            sub_144d9c130(v50);
        }
        v2->f0x28_64 = v33;
        v2->f0x20_32 = v34;
        v32 = v2->f0x24_32;
    }
    v2->f0x24_32 = v32 + 1;
    if (v33 == 0) {
        v51 = *(uint64_u *)&local_2a9[81];
    } else {
        v52 = (void *)(v33 + (uint64_t)(uint32_t)v32 * 112);
        *(uint64_u *)v52 = *(uint64_u *)local_2c0;
        v53 = *(uint64_u *)&local_2a9[73];
        if (v53 != 0) {
            ((fn_t)v53)(((uint64_t)v52 + 23) & 0xfffffffffffffff0, v31);
        }
        *(uint64_u *)(((char *)(v52)) + 88) = *(uint64_u *)&local_2a9[65];
        *(uint64_u *)(((char *)(v52)) + 96) = v53;
        v51 = *(uint64_u *)&local_2a9[81];
        *(uint64_u *)(((char *)(v52)) + 104) = v51;
    }
    if (v51 != 0) {
        ((fn_t)v51)(v31);
    }
    v54 = *(uint64_u *)&local_239[81];
    if (v54 != 0) {
        ((fn_t)v54)(v28);
    }
    v55 = *(uint64_u *)&local_1d1[81];
    if (v55 != 0) {
        ((fn_t)v55)(v27);
    }
L_b40:
    v56 = v2->f0x64_32;
    if (v56 != 0) {
        v58 = (uint64_t)v56 * 112;
        v57 = (void *)v2->f0x68_64;
        v59 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v57)) + v59) == (uint64_t)a1) goto L_b47;
            v59 = v59 + 112;
            if (v58 == v59) break;
        }
    }
    v60 = (uint64_t)local_2b1 & 0xfffffffffffffff0;
    if (v60 != 0) {
        *(ptr_u *)v60 = a1;
    }
    v61 = ((char *)((void *)v2)) + 96;
    v62 = (uint64_t)local_169 & 0xfffffffffffffff0;
    *(ptr_u *)&local_2a9[65] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a9[57] = (void *)sub_1433c29c0;
    *(ptr_u *)&local_2a9[73] = (void *)sub_140004380;
    if (v62 == 0) {
        v63 = (uint64_t)sub_1433c29c0;
        v64 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v62 = *(uint64_u *)v60;
        v63 = *(uint64_u *)&local_2a9[57];
        v64 = *(uint64_u *)&local_2a9[73];
    }
    *(uint64_u *)&local_169[65] = v63;
    *(ptr_u *)&local_169[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_169[81] = v64;
    sub_140e40970(((struct s_140003fc0_0 *)(v61)), a1, ((struct s_14006be10_32 *)(local_178)));
    v65 = *(uint64_u *)&local_2a9[73];
    if (v65 != 0) {
        ((fn_t)v65)(v60);
    }
L_b47:
    sub_140e40b70(a1);
    sub_140e40790(((struct s_140001440_32 *)(v2->f0x78_64)), local_2c0);
    if (*(uint32_u *)local_2c0 == 0) {
        return;
    }
    sub_1458b8390(a1, *(uint64_u *)local_2c0);
    return;
}

void sub_140e40790(struct s_140e40790_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140e40790_32 *v2;
    void *v3;
    uint32_t local_24;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_140e40790_32 *)sub_140e40830(v1);
        if (v2 != NULL) {
            sub_14053c770(&local_24, v1);
            v3 = (void *)sub_140e40810(((void *)(v2->f0x8_64)), v2->f0x10_16, local_24);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                VCALL(v3, 9)(v3, a2); return;
            }
        }
    }
    sub_14525fbb0(a2); return;
}

void *sub_140e40810(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_140e40810_32 *v1;
    void *v2;

    v1 = (struct s_140e40810_32 *)sub_140a5d810(a1, a2, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}

void *sub_140e40830(uint32_t a1)
{
    uint64_t v1, v6;
    struct s_140e40830_32 *v2;
    struct s_140e40830_33 *v3;
    struct s_140e40830_34 *v4;
    void *v5;

    v1 = ((uint64_t)(sub_140e40880()));
    v2 = (struct s_140e40830_32 *)sub_144f12500(a1);
    if (v2 == NULL) {
        return (void *)v1;
    }
    v3 = (struct s_140e40830_33 *)v2->f0x7d0_64;
    if (v3 != NULL) {
        v4 = (struct s_140e40830_34 *)v3->f0x8_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x10_64;
            if (v5 != NULL) {
                v6 = *(uint64_u *)v5;
                v1 = v6 != 0 ? v6 : v1;
            }
        }
    }
    return (void *)v1;
}

void *sub_140e40880(void)
{
    return *(ptr_u *)&g_1480086c0;
}

void *class_1463cf160__vf9(uint64_t a1, void *a2)
{
    sub_14525fbb0(a2);
    return a2;
}

void *sub_140e408b0(struct s_140e408b0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14087e0f0_0 *v3, *v4;

    v1 = (void *)a1->f0x7d0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x8_64;
    v3 = (struct s_14087e0f0_0 *)sub_144d9c160(576);
    if (v3 == NULL) {
        v4 = (struct s_14087e0f0_0 *)a1->f0x7d0_64;
        if (v4 == NULL) {
            sub_1406128a0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 696))), a1);
            return (void *)a1->f0x7d0_64;
        }
        a1->f0x7d0_64 = 0;
    } else {
        sub_1431b2040(v3, v2 & 0xfffffffffffffff0);
        v4 = (struct s_14087e0f0_0 *)a1->f0x7d0_64;
        if (v4 == v3) {
            v4 = v3;
        } else {
            a1->f0x7d0_64 = (uint64_t)v3;
            if (v4 == NULL) {
                sub_1406128a0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 696))), a1);
                return (void *)a1->f0x7d0_64;
            }
        }
    }
    sub_14087e0f0(v4);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    sub_1406128a0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 696))), a1);
    return (void *)a1->f0x7d0_64;
}

void sub_140e40970(struct s_140e40970_0 *a1, void *a2, struct s_140e40970_2 *a3)
{
    uint64_t v1, v3, v4, v8, v9, v12, v13, v14, v15, v16, v18, v19;
    uint32_t v2, v5, v6;
    void *v7, *v10, *v11, *v17;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_99[89];

    local_b0 = (uint64_t)a2;
    v1 = a3->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_99[65] = a3->f0x50_64;
    *(uint64_u *)&local_99[73] = v1;
    *(uint64_u *)&local_99[81] = a3->f0x60_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != a1->f0x0_32), 1)) {
        v3 = v2;
        v4 = a1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = sub_144d9c140(8, (uint64_t)v5 * 112);
        v6 = a1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = (void *)a1->f0x8_64;
            v8 = (uint64_t)v6 * 112;
            local_b8 = v4 + 23;
            local_c0 = (uint64_t)v7 + 23;
            v9 = 0;
            do {
                v10 = (void *)(v4 + v9);
                if (v10 == NULL) goto continue_b22;
                v11 = ((char *)(v7)) + v9;
                *(uint64_u *)v10 = *(uint64_u *)v11;
                v12 = *(uint64_u *)(((char *)(v11)) + 96);
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    ((fn_t)v12)((local_b8 + v9) & 0xfffffffffffffff0, (local_c0 + v9) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v10)) + 88) = *(uint64_u *)(((char *)(v11)) + 88);
                *(uint64_u *)(((char *)(v10)) + 96) = v12;
                *(uint64_u *)(((char *)(v10)) + 104) = *(uint64_u *)(((char *)(v11)) + 104);
            continue_b22:
                v9 = v9 + 112;
            } while (v8 != v9);
            v13 = 0;
            do {
                v14 = *(uint64_u *)(((char *)(v7)) + v13 + 104);
                if (v14 != 0) {
                    ((fn_t)v14)((local_c0 + v13) & 0xfffffffffffffff0);
                }
                v13 = v13 + 112;
            } while (v8 != v13);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    if (v4 == 0) {
        v16 = *(uint64_u *)&local_99[81];
    } else {
        v17 = (void *)(v4 + (uint64_t)(uint32_t)v3 * 112);
        *(uint64_u *)v17 = local_b0;
        v18 = *(uint64_u *)&local_99[73];
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 23) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v17)) + 88) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(((char *)(v17)) + 96) = v18;
        v16 = *(uint64_u *)&local_99[81];
        *(uint64_u *)(((char *)(v17)) + 104) = v16;
    }
    if (v16 != 0) {
        ((fn_t)v16)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v19 = a3->f0x60_64;
    if (v19 != 0) {
        ((fn_t)v19)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_140e40b70(struct s_140e40b70_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8;
    uint8_t v2;
    struct s_140e40b70_33 *v4, *v6;
    struct s_140e40b70_34 *v9;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (uint8_t)sub_144e72530(v1);
    if (v2 != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_149dc5d10;
    }
    v4 = (struct s_140e40b70_33 *)a1->f0x4c8_64;
    if (v4 != NULL) {
        v5 = a1->f0x5b0_32;
        if (v5 < v4->f0x10_16) {
            v6 = ((struct s_14062f890_33 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3))));
            if (v6 != NULL) {
                v7 = v6->f0x188_32;
                if (v7 != 0) {
                    v8 = v7;
                    goto L_b7;
                }
            }
        }
    }
    if (((v3 == 0) & v2) != 0) {
        return;
    }
    v8 = v3 != 0 ? v3 : 0x5d2cb1bb;
L_b7:
    v9 = (struct s_140e40b70_34 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1))));
    sub_1431b21c0(((struct s_140001550_33 *)(v9->f0x8_64)), &local_2c);
    if (local_2c == v8) {
        return;
    }
    if (a1->f0xb58_32 != 0) {
        sub_140e42760(((struct s_14087e0f0_0 *)(v9)), ((char *)((void *)a1)) + 2904);
    }
    sub_14525fbb0(&local_28);
    a1->f0xb58_32 = (uint32_t)sub_1416d5290(((struct s_14087e0f0_0 *)(v9)), v8, 1, 0, local_28);
    return;
}

int32_t sub_140e40c60(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct s_140e40c60_32 *v1;
    uint32_t v2, v10;
    void *v3, *v11;
    uint64_t v4, v6, v7, v12, v13;
    struct s_140e52f10_0 *v5;
    struct class_1465b2600 *v8;
    struct class_1465b26a0 *v9;
    uint8_t local_78[64];

    v1 = (struct s_140e40c60_32 *)a1->f0x740_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 896;
    if (__builtin_expect(!!((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v3))) == 0), 0)) {
        v4 = sub_140e2ec10(v1, ((struct s_1408fd100_0 *)(v3)));
        v1 = (struct s_140e40c60_32 *)a1->f0x740_64;
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)sub_140e213a0(v1->f0x90_32, v1->f0x94_32) == 0) {
                return 0;
            }
            v5 = (struct s_140e52f10_0 *)a1->f0x10_64;
            v6 = sub_140e52f10(v5);
            v7 = *(uint64_u *)(a1->f0x740_64 + 144);
            sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_78)), v5);
            sub_140b9cc10(((struct s_1408fd100_0 *)(v3)), (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_1404f8150_0 *)(local_78)), v7, (uint8_t)v6);
            v1 = (struct s_140e40c60_32 *)a1->f0x740_64;
        }
    }
    sub_140e40da0(a1, ((struct class_1465b2600 *)(v1)));
    v8 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v8 != NULL) {
        sub_140e40da0(a1, v8);
    }
    v9 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v9 != NULL) {
        sub_140e40da0(a1, ((struct class_1465b2600 *)(v9)));
    }
    v10 = a1->f0x75c_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a1->f0x760_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        for (;;) {
            sub_140e40da0(a1, ((struct class_1465b2600 *)(*(uint64_u *)(((char *)(v11)) + v13))));
            v13 = v13 + 8;
            if (v12 == v13) break;
        }
    }
    sub_140e40f50(a1);
    return v2;
}

void sub_140e40da0(struct s_140e40da0_0 *a1, struct s_140e40da0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t local_b8;
    uint8_t local_a8[144];

    v1 = ((char *)((void *)a1)) + 896;
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v1))) == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x406_8 & 1) == 0 || a2->f0x84_32 != 2), 1)) {
        sub_140e40e40(((struct s_14036b000_0 *)(a2)), ((struct s_1408fd100_0 *)(v1))); return;
    }
    v2 = a1->f0x37c_32;
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 880);
    sub_140b9cf40(((struct s_140b9cf40_0 *)(local_a8)), &local_b8, v2, 0, 1);
    sub_140e40e40(((struct s_14036b000_0 *)(a2)), ((struct s_1408fd100_0 *)(local_a8)));
    return;
}

void sub_140e40e40(struct s_140e40e40_0 *a1, struct s_140e40e40_1 *a2)
{
    void *v1;

    if ((uint8_t)sub_145416890(a2) != 0 && a2->f0x84_16 == 1) {
        v1 = ((char *)((void *)a1)) + 176;
        if ((uint8_t)sub_140e40eb0(((struct s_1408fd100_0 *)(v1)), a2) != 0) {
            memcpy(v1, a2, 144);
            if (__builtin_expect(!!((int32_t)a1->f0xa0_32 > 3), 0)) {
                sub_140e2c170(a1); return;
            }
        }
    }
    return;
}

int8_t sub_140e40eb0(struct s_140e40ec0_0 *a1, struct s_140e40ec0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140e40ec0(a1, a2) ^ 1;
    return v1;
}

int8_t sub_140e40ec0(struct s_140e40ec0_0 *a1, struct s_140e40ec0_1 *a2)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)a1)) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 48))) & 7) == 0 && a1->f0x84_16 == a2->f0x84_16 && ((a2->f0x86_8 ^ a1->f0x86_8) & 1) == 0) {
        v1 = a1->f0x80_32;
        return v1 == a2->f0x80_32;
    }
    return 0;
}

void sub_140e40f50(struct class_1463fc300 *a1)
{
    struct s_140e40f50_32 *v1;
    uint8_t v2;
    v256_t v3;

    v1 = (struct s_140e40f50_32 *)((struct class_1463fc300 *)(a1))->vf132();
    v2 = a1->f0xb77_8;
    if (__builtin_expect(!!(((v1 == NULL) | ((v2 & 0x20) >> 5)) == 0 && v1->f0x30_8 != 2), 0)) {
        v3 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 816) = *(v256_u *)(((char *)((void *)v1)) + 96);
        *(v256_u *)(((char *)((void *)a1)) + 784) = v3;
        a1->f0xb77_8 = v2 | 0x20;
    }
    return;
}

int8_t sub_140e40fb0(struct class_1463fc300 *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_140e40fb0_32 *v1;
    void *v2, *v3, *v9;
    uint64_t v4, v6, v7;
    uint32_t v5;
    uint16_t v8;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint8_t local_1c8[112];
    uint8_t local_138[258];

    v1 = (struct s_140e40fb0_32 *)sub_144f1b9b0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a5;
    v3 = ((char *)((void *)v1)) + 104;
    if (a3 == 0) {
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
        ((struct class_146713e68 *)((struct class_146713e68 *)&local_1d8))->ctor(((struct s_1453576a0_0 *)(local_138)));
        sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_138)));
        local_1e8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_1e8, local_1c8);
        local_1ec = 0xffffffff;
        if ((uint8_t)sub_140b9e800(((struct s_140b9e800_0 *)(local_138)), ((struct s_1400682f0_33 *)(v3)), ((uint64_t)(&local_1ec)), 0) == 0) {
            local_1d8 = (uint64_t)&g_146713e68;
            *(uint32_u *)&local_1c8[100] = 0;
            v4 = *(uint64_u *)&local_1c8[104];
            if (v4 == 0) {
                return 0;
            }
            sub_144d9c130(v4);
            return 0;
        }
        *(ptr_u *)a4 = v3;
        v5 = local_1ec;
        local_1d8 = (uint64_t)&g_146713e68;
        *(uint32_u *)v2 = v5;
        *(uint32_u *)&local_1c8[100] = 0;
        v6 = *(uint64_u *)&local_1c8[104];
        if (v6 == 0) {
            v7 = v5;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6,   &v7);
        }
    } else {
        v8 = v1->f0x78_16;
        if (v8 == 0) {
            return 0;
        }
        v9 = (void *)v1->f0x70_64;
        v7 = 0;
        while (*(uint32_u *)*(uint64_u *)(((char *)(v9)) + (v7 << 3)) != a3) {
            v7 = v7 + 1;
            if (v8 == v7) {
                return 0;
            }
        }
        *(ptr_u *)a4 = v3;
        *(uint32_u *)v2 = v7;
    }
    return 1;
}

void sub_140e41150(void *a1, void *a2, uint16_t a3, struct s_140e41150_3 *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v4, v9, v14, v22, v25, v26, v30, v33, v34, v40, v43, v44;
    uint8_t v2;
    void *v3, *v13, *v24, *v32, *v37, *v42, *v45;
    uint16_t v5, v7, v17, v19, v36;
    struct s_140e41150_32 *v6;
    struct s_140e41150_33 *v8, *v11;
    uint64_t v10, v12, v18, v20, v23, v27, v28, v29, v31, v35, v38, v39, v41, v46, v47;
    struct s_140e41150_34 *v15;
    struct s_140e41150_35 *v16;
    struct s_140e41150_36 *v21;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[16];

    local_5c = 0;
    sub_14439d5e0(a3, 0xffffffff, &local_5c);
    v1 = local_5c;
    if (v1 == 0) {
        return;
    }
    v2 = a6;
    *(uint128_t *)local_58 = 0;
    sub_1424bcad0(((uint64_t)(local_58)), ((uint64_t)(a1)), v1, v2, ((uint64_t)(a2)));
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(uint32_u *)&local_58[4];
    if (v4 != 0) {
        v5 = *(uint16_u *)&g_14ab72ec0;
        if (v5 != 0) {
            v6 = (struct s_140e41150_32 *)a5;
            local_70 = (uint64_t)v3 + ((uint64_t)v4 << 2);
            v7 = v5;
            for (;;) {
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    v8 = ((struct s_140e41150_33 *)(*(ptr_u *)&g_14ab72eb8));
                    v9 = *(uint32_u *)v3;
                    v10 = v7;
                    v11 = v8;
                    do {
                        v12 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + (v12 << 4);
                        v14 = *(uint32_u *)v13;
                        v10 = v14 >= v9 ? v12 : ~v12 + v10;
                        v11 = (struct s_140e41150_33 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                    } while ((int64_t)v10 > 0);
                    if ((uint64_t)v11 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v11->f0x0_32 == v9) {
                        v15 = (struct s_140e41150_34 *)v11->f0x8_64;
                        if (v15 != NULL) {
                            v16 = (struct s_140e41150_35 *)sub_141f7dc40(v15->f0x48_32, v15->f0x190_32);
                            if (v16 != NULL) {
                                v17 = v16->f0x8_16;
                                if (v17 != 0) {
                                    local_78 = (uint64_t)v16;
                                    v18 = 0;
                                    v19 = v17;
                                    do {
                                        v20 = v16->f0x0_64 + v18 * 48;
                                        if (*(uint16_u *)(v20 + 24) == 0) goto continue_b43;
                                        v21 = ((struct s_140e41150_36 *)(*(ptr_u *)(v20 + 16)));
                                        v22 = a4->f0x4_32;
                                        if (__builtin_expect(!!(v22 != a4->f0x0_32), 0)) {
                                            v23 = v22;
                                            v24 = (void *)a4->f0x8_64;
                                        } else {
                                            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                                            v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                                            v26 = a4->f0x4_32;
                                            if (v26 != 0) {
                                                memcpy(v24, ((void *)(a4->f0x8_64)), (uint64_t)v26 << 3);
                                            }
                                            v27 = a4->f0x8_64;
                                            if (v27 != 0) {
                                                sub_144d9c130(v27);
                                            }
                                            a4->f0x8_64 = (uint64_t)v24;
                                            a4->f0x0_32 = v25;
                                            v23 = a4->f0x4_32;
                                        }
                                        a4->f0x4_32 = v23 + 1;
                                        v28 = v21->f0x8_64;
                                        *(uint64_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v28;
                                        sub_140c40610(v28, (uint8_t)v21->f0x34_32, &local_68, 1);
                                        v29 = local_68;
                                        if (v29 != 0 && v29 != v28) {
                                            v30 = a4->f0x4_32;
                                            if (v30 != a4->f0x0_32) {
                                                v31 = v30;
                                                v32 = (void *)a4->f0x8_64;
                                            } else {
                                                v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                                                v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
                                                v34 = a4->f0x4_32;
                                                if (v34 != 0) {
                                                    memcpy(v32, ((void *)(a4->f0x8_64)), (uint64_t)v34 << 3);
                                                }
                                                v35 = a4->f0x8_64;
                                                if (v35 != 0) {
                                                    sub_144d9c130(v35);
                                                }
                                                a4->f0x8_64 = (uint64_t)v32;
                                                a4->f0x0_32 = v33;
                                                v31 = a4->f0x4_32;
                                            }
                                            a4->f0x4_32 = v31 + 1;
                                            *(uint64_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v29;
                                        }
                                        v36 = v21->f0x40_16;
                                        if (v36 != 0) {
                                            v37 = (void *)v21->f0x38_64;
                                            v38 = (uint32_t)v36 << 2;
                                            v39 = 0;
                                            do {
                                                v40 = v6->f0x4_32;
                                                if (v40 != v6->f0x0_32) {
                                                    v41 = v40;
                                                    v42 = (void *)v6->f0x8_64;
                                                } else {
                                                    v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                                                    v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
                                                    v44 = v6->f0x4_32;
                                                    if (__builtin_expect(!!(v44 != 0), 0)) {
                                                        v45 = (void *)v6->f0x8_64;
                                                        local_80 = (uint64_t)v42;
                                                        memcpy(v42, v45, (uint64_t)v44 << 2);
                                                        v42 = (void *)local_80;
                                                    }
                                                    v46 = v6->f0x8_64;
                                                    if (__builtin_expect(!!(v46 != 0), 0)) {
                                                        local_80 = (uint64_t)v42;
                                                        sub_144d9c130(v46);
                                                        v42 = (void *)local_80;
                                                    }
                                                    v6->f0x8_64 = (uint64_t)v42;
                                                    v6->f0x0_32 = v43;
                                                    v41 = v6->f0x4_32;
                                                }
                                                v6->f0x4_32 = v41 + 1;
                                                v47 = v39 + 4;
                                                *(uint32_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v41 << 2)) = *(uint32_u *)(((char *)(v37)) + v39);
                                                v39 = v47;
                                            } while (v38 != v39);
                                        }
                                        v16 = (struct s_140e41150_35 *)local_78;
                                        v19 = v16->f0x8_16;
                                    continue_b43:
                                        v18 = v18 + 1;
                                    } while (v18 < v19);
                                }
                            }
                        }
                    }
                }
                v3 = ((char *)(v3)) + 4;
                if ((uint64_t)v3 == local_70) break;
                v7 = *(uint16_u *)&g_14ab72ec0;
            }
            v3 = *(ptr_u *)&local_58[8];
        }
    }
    *(uint32_u *)&local_58[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void sub_140e414c0(void *a1, uint32_t a2)
{
    struct s_140e414c0_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v9, v10, v11, v12, v13, v15, v18;
    void *v4, *v5, *v7, *v14, *v19;
    uint64_t v8;
    struct s_140e414c0_33 *v16;
    int32_t v17;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = (struct s_140e414c0_32 *)sub_144056f70(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x90_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_147bba9a4;
    v5 = *(ptr_u *)&g_147bbaa28;
    v4 = (void *)v1->f0x88_64;
    v6 = *(uint32_u *)&g_147bbaa30;
    v7 = *(ptr_u *)&g_147bbaa18;
    *(ptr_u *)&local_54[4] = a1;
    local_5c = v3;
    local_58 = (v3 & 0x3f) << 22;
    v8 = 0;
    v9 = 0x3fffff;
    do {
        v10 = *(uint32_u *)(((char *)(v4)) + v8 * 80 + 24);
        if (v10 == 0) goto continue_b12;
        sub_1403d6010(local_54, 5, v10);
        v11 = *(uint32_u *)local_54;
        if (v11 == 0) goto continue_b12;
        v12 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v11 % v6) << 2));
        for (;;) {
            if (v12 == -1) {
                v13 = 0x3fffff;
                break;
            }
            v14 = ((char *)(v7)) + (uint64_t)v12 * 12;
            if (*(uint32_u *)v14 != v11) goto continue_140e4157e;
            v15 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v15 == -1) {
                v13 = 0x3fffff;
                break;
            }
            v13 = (v15 & 0x3fffff) | local_58;
            break;
        continue_140e4157e:
            v12 = *(uint32_u *)(((char *)(v14)) + 8);
        }
        v9 = (~v13 & 0x3fffff) != 0 ? ((~v9 & 0x3fffff) == 0 ? v13 : v9) : v9;
    continue_b12:
        v8 = v8 + 1;
    } while (v8 != v2);
    v16 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_54[4]));
    if ((~v9 & 0x3fffff) != 0) {
        v17 = v16->f0x20_32;
        v18 = local_5c;
        v19 = ((char *)((void *)v16)) + ((int64_t)v17 << 2) + 16;
        v16->f0x20_32 = v17 + 1;
        sub_1451d0a60(&local_44, v9, v18);
        sub_144fefc40(v19, local_44, (__clobbered_r8 & 0xffffffffffff0000) | 36);
    }
    return;
}

struct class_1463425e0 *class_1463425e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_140e41620_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = this->f0x570_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, this);
    }
    return this;
}

uint64_t sub_140e41720(struct class_1463fc300 *a1, struct s_140e2c7d0_0 *a2)
{
    struct s_140e41720_32 *v1, *v2;
    void *v3;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = (struct s_140e41720_32 *)a1->f0x740_64;
    if (v1 != NULL) {
        v1 = (struct s_140e41720_32 *)sub_140e213a0(v1->f0x90_32, v1->f0x94_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = (struct s_140e41720_32 *)a1->f0x740_64;
            v3 = ((char *)((void *)v2)) + 112;
            local_70 = v2->f0x90_64;
            sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_68)), ((void *)(a1->f0x10_64)));
            v1 = (struct s_140e41720_32 *)sub_140e417b0(a2, ((struct s_1404f8150_0 *)(local_68)), &local_70, v3, 0);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_140e417b0(struct s_140e2c7d0_0 *a1, struct s_1408fda20_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_c8[152];

    v1 = a5;
    sub_1408fda20(((struct s_1408fd100_0 *)(local_c8)), a2);
    return sub_140e2c7d0(a1, 0, ((struct s_140b9cf40_0 *)(local_c8)), a2, *(uint64_u *)a3, ((uint64_t)(a4)), v1);
}

void sub_140e41820(struct class_1465b2600 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_80[15];
    uint8_t local_71[89];

    *(uint128_u *)&local_71[65] = 0;
    *(uint64_u *)&local_71[81] = 0;
    if ((uint64_t)local_80 == (uint64_t)a1 + 424) {
        return;
    }
    v1 = a1->f0x208_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint64_t)a1 + 439) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2);
        v3 = *(uint64_u *)&local_71[73];
        if (v3 != 0) {
            ((fn_t)v3)(v2, (uint64_t)local_71 & 0xfffffffffffffff0);
        }
    } else {
        v3 = 0;
    }
    a1->f0x1f8_64 = *(uint64_u *)&local_71[65];
    a1->f0x200_64 = v3;
    v4 = *(uint64_u *)&local_71[81];
    a1->f0x208_64 = v4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        ((fn_t)v4)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}

void sub_140e418d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140e418d0_32 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v5, v6, v9;

    v1 = (struct s_140e418d0_32 *)sub_140521fa0(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == a4) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 != v1->f0x10_32) {
        v6 = v3;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = v1->f0x14_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v2, ((void *)(v1->f0x18_64)), (uint64_t)v8 << 2);
        }
        v9 = v1->f0x18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v1->f0x18_64 = (uint64_t)v2;
        v1->f0x10_32 = v7;
        v6 = v1->f0x14_32;
    }
    v1->f0x14_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v2)) + (v6 << 2)) = a4;
    return;
}

void sub_140e41990(struct class_1463fc300 *a1)
{
    struct s_140e41990_32 *v1;
    struct s_140e41990_33 *v2;
    uint64_t v3, v7, v12, v14;
    struct s_140e41990_34 *v4;
    uint32_t v5, v10;
    struct s_1401bd0b0_0 *v6;
    struct s_140e41990_36 *v8;
    struct s_140e41990_35 *v9;
    struct s_1401bd0b0_0 *v11;
    struct s_140e41990_37 *v13;
    uint8_t local_68[64];

    v1 = (struct s_140e41990_32 *)a1->f0x10_64;
    v2 = (struct s_140e41990_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 8) != 0) {
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_68)), v1);
        sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 32, ((struct s_1404f8150_0 *)(local_68)));
    }
    sub_140e3f000(((struct s_140321750_0 *)(a1)));
    sub_140e41cb0(a1);
    v3 = sub_1406863b0(((struct s_140321750_0 *)(a1)));
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 8192);
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x800000);
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x1000000);
    ((void (*)(FD_ANYARGS))sub_140e41dd0)(a1, 0);
    sub_140c3b9a0(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        sub_14571acc0(a1);
        sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 1);
        a1->f0x684_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 2780) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 2788) = 0x7f7fffff7f7fffff;
    a1->f0xaec_32 = 0x7f7fffff;
    a1->f0xaf4_32 = 0x7f7fffff;
    sub_140e41d10(a1);
    v4 = (struct s_140e41990_34 *)a1->f0x660_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x4_32;
        if (v5 != 0) {
            v6 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v4)) + 8));
            v7 = (uint64_t)v5 << 5;
            do {
                sub_1401bd0a0(v6);
                v6 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        v4->f0x0_64 = 6;
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875b958));
        sub_1455060a0(v8, v4);
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v4);
        }
    }
    a1->f0x660_64 = 0;
    v9 = (struct s_140e41990_35 *)a1->f0x668_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9->f0x4_32;
        if (v10 != 0) {
            v11 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v9)) + 8));
            v12 = (uint64_t)v10 << 5;
            do {
                sub_1401bd0a0(v11);
                v11 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v11)) + 32));
                v12 = v12 - 32;
            } while (v12 != 0);
        }
        v9->f0x0_64 = 6;
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875b958));
        sub_1455060a0(v13, v9);
        if (__builtin_expect(!!(v13->f0x18_64 != 0), 0)) {
            sub_140189080(v13, v9);
        }
    }
    a1->f0x668_64 = 0;
    sub_140e41c60(a1);
    a1->f0x968_64 = 0xbf800000;
    a1->f0xb75_8 = a1->f0xb75_8 & 0x7f;
    a1->f0xb76_8 = a1->f0xb76_8 & 0xf8;
    sub_140e41c10(((struct s_140321750_0 *)(a1)));
    v14 = ((uint64_t)(sub_144fab120(v1->f0x9c_32)));
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_140995140(((struct s_140995140_0 *)(v14 + 24)));
    }
    sub_140f97030(a1);
    sub_140e41be0(a1);
    return;
}

void sub_140e41be0(struct s_140e41be0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xb78_8 & 0x40) != 0), 0)) {
        sub_140e41f30(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
        a1->f0xb78_8 = a1->f0xb78_8 & 0xbf;
    }
    return;
}

void sub_140e41c10(struct s_140e41c10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x650_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142e04b90(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    a1->f0x650_64 = 0;
    return;
}

void sub_140e41c60(struct class_1463fc300 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 2384;
    sub_145402560(((struct s_1401bd0b0_0 *)(v1)));
    a1->f0xb77_8 = a1->f0xb77_8 & 0x7f;
    a1->f0x948_64 = 0xbf800000bf800000;
    a1->f0x944_32 = 0;
    sub_145402560(((struct s_1401bd0b0_0 *)(v1))); return;
}

void sub_140e41cb0(struct s_140e41cb0_0 *a1)
{
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 512);
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x100000);
    sub_140e41d00(((struct s_140321750_0 *)(a1)), 0);
    if (__builtin_expect(!!((a1->f0x6a1_8 & 0x20) != 0 || a1->f0x678_64 == 0), 1)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14159bd40)(a1, 0); return;
}

void sub_140e41d00(struct s_140e41d00_0 *a1, uint32_t a2)
{
    a1->f0x638_32 = a2;
    return;
}

void sub_140e41d10(struct class_1463fc300 *a1)
{
    struct s_140e41d10_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v7;
    struct s_140e41d10_34 *v4;
    struct s_140e41d10_33 *v5;
    struct s_140e41d10_35 *v8;
    uint8_t local_80[104];

    v1 = (struct s_140e41d10_32 *)a1->f0x660_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)v1 + ((uint64_t)v2 << 5) + 8;
            v4 = ((struct s_140007340_32 *)(((char *)((void *)v1)) + 8));
            do {
                sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v4)));
                v4->f0x18_8 = 0;
                v4 = ((struct s_140007340_32 *)(((char *)((void *)v4)) + 32));
            } while ((uint64_t)v4 != v3);
        }
    }
    v5 = (struct s_140e41d10_33 *)a1->f0x668_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x4_32;
        if (v6 != 0) {
            v7 = (uint64_t)v5 + ((uint64_t)v6 << 5) + 8;
            v8 = ((struct s_140007340_32 *)(((char *)((void *)v5)) + 8));
            do {
                sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v8)));
                v8->f0x18_8 = 0;
                v8 = ((struct s_140007340_32 *)(((char *)((void *)v8)) + 32));
            } while ((uint64_t)v8 != v7);
        }
    }
    *(ptr_u *)&local_80[80] = (void *)sub_1433c9530;
    *(ptr_u *)&local_80[88] = (void *)sub_140004380;
    *(ptr_u *)&local_80[96] = (void *)sub_140004380;
    sub_140550890(a1, ((struct s_1402432d0_32 *)(local_80)));
    return;
}

void sub_140e41dd0(struct class_1463fc300 *a1)
{
    struct class_1465b2600 *v1;
    struct s_140e41dd0_32 *v2;
    uint64_t v3;
    uint8_t local_28[8];

    v1 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v1 == NULL || (int32_t)v1->f0xa0_32 < 1) {
        return;
    }
    v2 = (struct s_140e41dd0_32 *)a1->f0x6d0_64;
    sub_140e21480(((struct s_1400016d0_33 *)(v2)), a1->f0xb70_8, local_28);
    v3 = v1->f0x90_64;
    if (__builtin_expect(!!(*(uint32_u *)local_28 == (uint32_t)v3 && *(uint32_u *)&local_28[4] == (uint32_t)(v3 >> 32)), 0)) {
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1, local_28);
        }
        sub_1454d6430(((char *)((void *)a1)) + 1744, 0);
        v1 = (struct class_1465b2600 *)a1->f0x748_64;
    }
    sub_140e41ea0(((struct s_14036b000_0 *)(v1)));
    if ((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xb75_8) == 0 && (a1->f0xc0_8 & 4) == 0 && (a1->f0x6a0_8 & 0x10) == 0) {
        sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(a1->f0x748_64)));
    }
    return;
}

void sub_140e41ea0(struct s_140e41ea0_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_88[32];
    uint8_t local_68[60];

    if ((int32_t)a1->f0xa0_32 >= 1) {
        v1 = a1->f0x20_32;
        v2 = a1->f0x24_32;
        *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        *(uint32_u *)&local_68[16] = a1->f0x40_32;
        *(uint64_u *)&local_68[52] = a1->f0x64_64;
        *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)a1)) + 68);
        *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)a1)) + 112);
        VCALL(a1, 4)(a1);
        sub_140e4d440(((struct class_1465b2600 *)(a1)), v1, v2, local_88, ((uint64_t)(local_68)));
    }
    return;
}

void sub_140e41f30(struct s_140e41f30_0 *a1, uint8_t a2)
{
    struct s_140e41f30_32 *v1;
    uint8_t v2, v5, v10;
    struct s_140e41f30_33 *v3;
    void *v4;
    uint64_t v6;
    uint32_t v7, v9;
    struct s_140e41f30_34 *v8;
    uint32_t local_5c;
    uint8_t local_58[32];

    v1 = (struct s_140e41f30_32 *)sub_144fa1860(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a2 == 0) {
        v2 = atomic_or8((uint64_t)&v1->f0x26_8, 2);
        v3 = (struct s_140e41f30_33 *)sub_144f99170(a1->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v3->f0x19a0_8 = v3->f0x19a0_8 & 0xfb;
        v4 = ((char *)((void *)v3)) + 6352;
        sub_1452a2660(((struct s_14026d4b0_1 *)(local_58)));
        sub_1406bf840(((struct s_1400016d0_33 *)(v3->f0x1980_64)), ((struct s_1406bf840_1 *)(local_58)), ((struct s_1406bf840_2 *)(v4)));
        v5 = v3->f0x19a0_8;
        if ((v5 & 8) == 0) {
            return;
        }
        v3->f0x19a0_8 = v5 & 0xf7;
        v6 = v3->f0x1980_64;
        if (v6 == 0) {
            v7 = 0x1ffff;
        } else {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        local_5c = v7;
        *(ptr_u *)local_58 = &local_5c;
        *(ptr_u *)&local_58[8] = (void *)sub_142978b20;
        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_58)));
    } else {
        v10 = atomic_and8((uint64_t)&v1->f0x26_8, 253);
    }
    return;
}

int32_t sub_140e42040(struct s_140e42040_0 *a1, struct s_1412295e0_0 *a2, uint64_t a3)
{
    struct s_140e42040_32 *v1, *v3, *v4;
    uint64_t v2, v5, v6, v9;
    void *v7;
    struct s_140e42040_33 *v8;

    v1 = (struct s_140e42040_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1, 0x6762324b);
    v3 = (struct s_140e42040_32 *)a1->f0x100_64;
    if ((uint8_t)v2 != 0) {
        return sub_143741ce0(v3->f0x34_32, ((struct s_140005a50_0 *)(v3->f0x38_64)), a2, a3);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xc261b563)   == 0) {
        return 0;
    }
    v4 = (struct s_140e42040_32 *)a1->f0x100_64;
    if (v4->f0x18_16 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(v4->f0x10_64 + v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x6762324b)   == 0) goto continue_b8;
        v8 = ((struct s_140e42040_33 *)(*(ptr_u *)(v4->f0x10_64 + v6)));
        v9 = sub_143741ce0(v8->f0x34_32, ((struct s_140005a50_0 *)(v8->f0x38_64)), a2, a3);
        if ((uint8_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
    continue_b8:
        v5 = v5 + 1;
    } while (v5 < v4->f0x18_16);
    return 0;
}

void sub_140e42110(struct class_1465b2600 *a1, void *a2)
{
    uint32_t v1, v3, v6, v8, v11;
    struct s_140e42110_32 *v2;
    void *v4, *v9;
    uint64_t v5, v7, v10, v12;
    uint32_t local_1c;

    if (a1->f0x2a8_64 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_140e42110_32 *)a1->f0x2a8_64;
    v3 = v2->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        do {
            v6 = *(uint32_u *)(((char *)(v4)) + 4);
            if (v6 == v1) {
                v7 = *(uint32_u *)v4;
            } else {
                if (v6 != 0 || *(uint32_u *)v4 != v1) goto continue_140e42176;
                v7 = v1;
            }
            sub_1441acb50(a1->f0x29c_32, ((void *)(a1->f0x2a0_64)), a2, v7);
            return;
        continue_140e42176:
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    v8 = v2->f0x24_32;
    if (v8 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v9 = (void *)v2->f0x28_64;
    v10 = (uint64_t)v8 << 3;
    for (;;) {
        v11 = *(uint32_u *)(((char *)(v9)) + 4);
        if (v11 == v1) {
            v12 = *(uint32_u *)v9;
            break;
        }
        if (v11 == 0 && *(uint32_u *)v9 == v1) {
            v12 = v1;
            break;
        }
        if (v10 == 8) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v9 = ((char *)(v9)) + 8;
        v10 = v10 - 8;
    }
    sub_140e2f5c0(a1->f0x29c_32, ((void *)(a1->f0x2a0_64)), a2, v12);
    return;
}

int32_t sub_140e421f0(struct s_140e421f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    v256_t v2, v9;
    uint128_t v3, v4;
    uint8_t v5;
    struct s_140e421f0_32 *v6;
    uint32_t v7, v8;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[146];

    v1 = (void *)a5;
    sub_14086e840(((struct s_14068de80_0 *)(local_c8)), a2, 4);
    *(uint8_t *)&local_c8[64] = 1;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)local_c8 = v2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    *(uint8_t *)&local_c8[145] = *(uint8_t *)&local_c8[145] | 1;
    v5 = a1->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[8] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
    *(uint64_u *)local_158 = a3;
    *(uint32_u *)&local_158[12] = a4;
    v9 = *(v256_u *)v1;
    *(ptr_u *)local_e8 = local_158;
    *(ptr_u *)&local_e8[8] = (void *)sub_143042700;
    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    *(v256_u *)local_148 = v9;
    return sub_141276fa0(((struct s_141277140_1 *)(local_c8)), local_e8, local_148, local_128, ((uint64_t)(local_108)));
}
