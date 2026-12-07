#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/audio/audio_140274720.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d1f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/text/text_14042a3a0.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/script/script_14044a560.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140454a40.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dee0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049fdc0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/scene/scene_140576e90.h"
#include "americas/src/sub_story/game/scene/scene_140577040.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca2d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/physics/physics_14074b500.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5a40.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/audio/audio_1407ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140900db0.h"
#include "americas/src/sub_story/game/script/script_14093dc20.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e4a0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/scene/scene_14095c720.h"
#include "americas/src/sub_story/game/scene/scene_14095c760.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/control/control_1409ef080.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2ece0.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/audio/audio_140adea70.h"
#include "americas/src/sub_story/game/script/script_140ae2fe0.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/control/control_140be1200.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_140beb990.h"
#include "americas/src/sub_story/game/physics/physics_140bfcab0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_140c943a0.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/renderer/renderer_141043f00.h"
#include "americas/src/sub_story/game/audio/audio_141046140.h"
#include "americas/src/sub_story/game/renderer/renderer_141046710.h"
#include "americas/src/sub_story/game/renderer/renderer_1410467b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_14105d9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/audio/audio_1410e6580.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9a70.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_14120abc0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bacb0.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/animation/animation_14138b9e0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/stats/stats_1413ce770.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/renderer/renderer_141408370.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/animation/animation_1414b4630.h"
#include "americas/src/sub_story/game/network/network_1415107e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141533110.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a9930.h"
#include "americas/src/sub_story/game/camera/camera_1415a9c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141602330.h"
#include "americas/src/sub_story/game/task/ai_141627880.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_141646c10.h"
#include "americas/src/sub_story/game/system/system_14165e710.h"
#include "americas/src/sub_story/game/system/system_14165ea60.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/system/system_141662d10.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/peds/peds_1416fe120.h"
#include "americas/src/sub_story/game/peds/peds_1416fe190.h"
#include "americas/src/sub_story/game/task/ai_141740700.h"
#include "americas/src/sub_story/game/renderer/renderer_141777260.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/audio/audio_1418d1100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331f0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/camera/camera_141950e10.h"
#include "americas/src/sub_story/game/task/ai_1419eee10.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/control/control_141a1fe50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68510.h"
#include "americas/src/sub_story/game/stats/stats_141aabee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aadfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0590.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2fc0.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/scene/scene_141b55c90.h"
#include "americas/src/sub_story/game/audio/audio_141b7b3e0.h"
#include "americas/src/sub_story/game/text/text_141bef250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedb30.h"
#include "americas/src/sub_story/game/audio/audio_141d0e940.h"
#include "americas/src/sub_story/game/audio/audio_141d0ec80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ad50.h"
#include "americas/src/sub_story/game/animation/animation_141d59910.h"
#include "americas/src/sub_story/game/animation/animation_141db86a0.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/animation/animation_141db89e0.h"
#include "americas/src/sub_story/game/network/network_141e00f20.h"
#include "americas/src/sub_story/game/scene/scene_141e45a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa370.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa450.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa540.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa640.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbb40.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbd40.h"
#include "americas/src/sub_story/game/peds/peds_142059100.h"
#include "americas/src/sub_story/game/peds/peds_14205dbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784e0.h"
#include "americas/src/sub_story/game/audio/audio_14207c130.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/scene/scene_14213bc50.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/physics/physics_1424e2cc0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5510.h"
#include "americas/src/sub_story/game/vfx/vfx_1424ffbc0.h"
#include "americas/src/sub_story/game/camera/camera_14264f030.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142751400.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/animation/animation_142b869e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c400.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebbf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3c00.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/script/script_1430fcec0.h"
#include "americas/src/sub_story/game/script/script_1430fd7b0.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_143832ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/system/system_143884e60.h"
#include "americas/src/sub_story/game/task/ai_143a92440.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4b610.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/task/ai_143c58970.h"
#include "americas/src/sub_story/game/task/ai_143c7c430.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0a0.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/scene/scene_143d135d0.h"
#include "americas/src/sub_story/game/scene/scene_143d13700.h"
#include "americas/src/sub_story/game/physics/physics_143d2dfd0.h"
#include "americas/src/sub_story/game/physics/physics_143d47010.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52930.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/camera/camera_143e57d80.h"
#include "americas/src/sub_story/game/camera/camera_143e58230.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc20.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/system/system_144f51bd0.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c880.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcbac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145000690.h"
#include "americas/src/sub_story/game/scene/scene_145006a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1010.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/audio/audio_1451a56f0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/task/ai_145223f70.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b1490.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/control/control_145351f00.h"
#include "americas/src/sub_story/game/task/ai_14535b5c0.h"
#include "americas/src/sub_story/game/script/script_1453c5c40.h"
#include "americas/src/sub_story/game/script/script_1453c5c80.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453f71f0.h"
#include "americas/src/sub_story/game/audio/audio_145429be0.h"
#include "americas/src/sub_story/game/physics/physics_145444d70.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145550930.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/animation/animation_145572550.h"
#include "americas/src/sub_story/game/physics/physics_1455b9810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e20b0.h"
#include "americas/src/sub_story/game/audio/audio_145822d70.h"
#include "americas/src/sub_story/game/scene/scene_14589d630.h"
#include "americas/src/sub_story/game/physics/physics_1459fd7b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f8d0.h"
#include "americas/src/sub_story/game/scene/scene_145b4dfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bb0e70.h"
#include "americas/src/sub_story/game/scene/scene_145bd5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05b50.h"
#include "americas/src/sub_story/game/task/ai_145c126d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c20280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d121c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d290.h"
#include "americas/src/sub_story/game/network/network_145d2d4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d800.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2de80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed42a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed47c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4840.h"

int8_t sub_143102ac0(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_144f93c60(&local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)(a1)) + 1424));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) >= 5625.0f;
}

void sub_143102b10(struct s_143102b10_0 *a1)
{
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0xffffffff003fffff;
    a1->f0x58_32 = 0x4000;
    a1->f0x0_32 = 0;
    return;
}

void sub_143102b40(uint32_t a1)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_143102b40_32 *v3;
    uint32_t v4, v6, v7, v27, v47, v51, v71, v72, v75, v77, v79;
    struct s_145444d70_0 *v5;
    void *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v28, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v48, *v52, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70;
    uint64_t v9, v10, v29, v30, v49, v53, v54, v74;
    struct s_1450cb0e0_0 *v50;
    bool v73, v76, v81, v85;
    int64_t v78, v80, v82, v83, v84;
    uint64_t local_30;

    if (a1 != 8) {
        if (a1 != 1) {
            return;
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0df28));
        if (v1 != NULL) {
            sub_1421b9400(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f1478));
        *(uint64_u *)&g_147f0df28 = 0;
        if (v2 != NULL) {
            sub_1421b9400(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        v3 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a4a14c8));
        *(uint64_u *)&g_1498f1478 = 0;
        if (v3 != NULL) {
            sub_1401086f0(((void *)(v3->f0x18_64)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
            *(uint64_u *)&g_14a4a14c8 = 0;
        }
        return;
    }
    sub_143e57d80();
    sub_143103090();
    if ((uint32_t)sub_145550930() != 0) {
        v4 = 0;
        for (;;) {
            v5 = (struct s_145444d70_0 *)sub_144ff9050(v4);
            if (v5 != NULL) {
                sub_145444d70(v5);
            }
            v6 = v4 + 1;
            if (v6 < (uint32_t)sub_145550930()) {
                v4 = v6;
            } else {
                break;
            }
        }
    }
    v7 = *(uint32_u *)&g_14a4a14a8;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14a4a14b0;
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 144;
        } while (v9 != v10);
    }
    *(uint32_u *)&g_14a4a14ac = 0;
    v27 = *(uint32_u *)&g_14a4a14b8;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_14a4a14c0;
        v29 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 7);
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v31)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v31)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v31)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v31)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v31)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v31)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v31)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v31)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v31)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v31)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v31)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v31)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v31)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v31)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v31)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v30 = v30 + 144;
        } while (v29 != v30);
    }
    *(uint32_u *)&g_14a4a14bc = 0;
    v47 = *(uint32_u *)&g_14a4a14d4;
    if (v47 != 0) {
        v48 = (void *)&g_14a4a14f0;
        v49 = ((uint64_t)v47 << 5) + ((uint64_t)v47 << 6);
        do {
            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v48));
            if (v50 != NULL) {
                sub_1450cb0e0(v50, v48);
            }
            *(uint64_u *)v48 = 0;
            v48 = ((char *)(v48)) + 96;
            v49 = v49 - 96;
        } while (v49 != 0);
    }
    *(uint32_u *)&g_14a4a14d4 = 0;
    *(uint32_u *)&g_14a4a1464 = 0;
    v51 = *(uint32_u *)&g_14a4a1470;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_14a4a1478;
        v53 = (uint64_t)v51 * 336;
        v54 = 0;
        do {
            v55 = ((char *)(v52)) + v54;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v55)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v55)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v55)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v55)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v55)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v55)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v55)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v55)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v55)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v55)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v55)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v55)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v55)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v55)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v55)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v54 = v54 + 336;
        } while (v53 != v54);
    }
    *(uint32_u *)&g_14a4a1474 = 0;
    v71 = *(uint32_u *)&g_14a4a1490;
    for (;;) {
        if ((v71 & 0x10000ff) == 0) {
            v72 = atomic_cas32((uint64_t)&g_14a4a1490, v71, v71 | 0x1000000);
            v73 = v71 == v72;
            if (v71 == v72) {
                sub_1430ebe30();
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a4a1490))); return;
            }
            v71 = v73 ? (uint64_t)v71 : (uint64_t)v72;
        } else {
            v74 = v71;
            v75 = atomic_cas32((uint64_t)&g_14a4a1490, v71, v71 + 0x10000);
            v76 = v71 == v75;
            if (v71 != v75) {
                v71 = v76 ? v74 : (uint64_t)v75;
                continue;
            }
            v77 = ((uint32_t)*(uint64_u *)&g_14a4a14a0 >> 7) & 0xffffff;
            if (v77 != 0) {
                v78 = *(uint64_u *)&g_14a4a14a0;
                v79 = v77;
                for (;;) {
                    if (__builtin_expect(!!(v78 < 4294967296), 0)) {
                        pause();
                        v78 = *(uint64_u *)&g_14a4a14a0;
                    } else {
                        v80 = atomic_cas64((uint64_t)&g_14a4a14a0, (uint64_t)v78, (uint64_t)(v78 + -4294967296));
                        v81 = v78 == v80;
                        v82 = v81 ? v78 : v80;
                        if (v78 == v82) goto L_b141;
                        v78 = v82;
                    }
                    if (v79 == 1) break;
                    v79 = v79 - 1;
                }
            }
            v83 = *(uint64_u *)&g_14a4a14a0;
            do {
                local_30 = v83;
                for (; v83 <= 4294967295; v83 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14a4a14a0, 1, &local_30) != 0) goto L_b141;
                }
                v84 = atomic_cas64((uint64_t)&g_14a4a14a0, (uint64_t)v83, (uint64_t)(v83 + -4294967296));
                v85 = v83 == v84;
                v83 = v85 ? v83 : v84;
            } while (local_30 != (uint64_t)v83);
        L_b141:
            v71 = v74;
        }
    }
}

void sub_143103090(void)
{
    struct s_143103090_32 *v1;
    uint32_t v2, v5, v6, v13, v14, v16, v17, v19, v22, v23, v24, v25, v26;
    uint64_t v3, v9, v11, v15, v18, v20;
    void *v4, *v7, *v8, *v10;
    struct s_143103090_33 *v12;
    bool v21;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147f0df28));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        sub_14054efa0(((struct s_1412bdf40_0 *)(v7)));
        *(uint32_u *)(((char *)(v7)) + 36) = 0;
        v8 = ((char *)(v7)) + 40;
        v9 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v7)) + 32) = 0;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(((char *)(v7)) + 20) = 0;
        v10 = ((char *)(v7)) + 24;
        v11 = *(uint64_u *)v10;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(((char *)(v7)) + 16) = 0;
        *(uint64_u *)v10 = 0;
        *(uint64_u *)v7 = 2;
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0df28));
        v13 = ((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32;
        v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        v15 = v12->f0x20_64;
        v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
        v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        v18 = v16 & 0x1ffff;
        v19 = v16 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
            v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v18) + 0x100000000);
            v21 = v15 == v20;
            if (v15 != v20) {
                v15 = v21 ? v15 : v20;
            } else {
                break;
            }
        }
        if (v12->f0x18_64 != 0) {
            sub_140189080(v12, v7);
        }
        v22 = v1->f0xc_32;
        v23 = v3 + 1;
        v24 = v22 > v23 ? v22 : v23;
        v25 = v24 - 1;
        for (;;) {
            if (v25 == (uint32_t)v3) {
                v3 = v24;
                break;
            }
            v26 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v26;
                break;
            }
            v3 = v26;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

void sub_143103250(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1;
    uint64_t v2, v3, v5, v14, v16, v17, v18, v19, v20, v23, v26, v28, v32, v36, v37, v38, v40, v41, v43,
        v44, v46, v50, v52, v54, v55, v56, v57, v65, v67, v69, v70, v71;
    uint128_t v4, v9, v10, v11;
    uint32_t v6, v15, v29, v47, v59, v72;
    struct s_143103250_32 *v7;
    struct s_1456de4b0_0 *v8;
    float v12, v13, v27, v45, v58;
    int64_t v21, v22, v24, v25, v30, v31, v33, v35, v48, v49, v51, v53, v60, v61, v62, v63, v64, v66,
        v68;
    uint8_t v34, v39, v42;
    uint8_t local_88[32];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint32_u *)&g_14a4a0454;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    sub_144f8c5c0(local_88);
    if (v1 < 1) {
        return;
    }
    v4 = *(uint128_t *)local_88;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_143103250_32 *)sub_144ff8f80(*(uint32_u *)(g_14a4a0458 + (v5 << 2)));
        if (v7 == NULL) goto continue_b7;
        if ((v7->f0x10_32 & 0x4800004) != 0) goto continue_b7;
        v8 = (struct s_1456de4b0_0 *)sub_144f8cb60(v7->f0x4_32);
        if (v8 == NULL) goto continue_b7;
        if ((uint8_t)sub_143102ac0(v7) == 0) goto continue_b7;
        if ((uint8_t)sub_1456de4b0(v8) == 0) goto continue_b7;
        ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)(v7,   &v9);
        v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 1424), v4);
        v11 = v_fmul32x4(v10, v10);
        v12 = f32_fma(-as_f32((uint32_t)v9), as_f32((uint32_t)v9), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
        v13 = v12 + 10000.0f;
        if ((v7->f0x10_32 >> 22) & 1) {
            v12 = v13;
        }
        v14 = v3 + ((uint64_t)v6 << 4);
        *(ptr_u *)v14 = v7;
        *(float_u *)(v14 + 8) = v12;
        v6 = v6 + 1;
    continue_b7:
        v5 = v5 + 1;
    } while ((uint64_t)v1 != v5);
    if (v6 == 0) {
        return;
    }
    v15 = *(uint32_u *)&g_14a4a29e4;
    v16 = v6;
    if (v15 >= v6) {
        v17 = v16 << 4;
        v18 = 0;
        do {
            sub_145445330(((struct s_1400919e0_0 *)(*(uint64_u *)(v3 + v18))), 5000);
            v18 = v18 + 16;
        } while (v17 != v18);
        *(uint32_u *)&g_14a4a29e4 = *(uint32_u *)&g_14a4a29e4 - v6;
    } else {
        if (v15 != 0) {
            v19 = v16 << 4;
            v20 = (uint64_t)v15 << 4;
            if (v15 != 1) {
                v21 = (uint64_t)v15 - 1;
                *(uint64_u *)&local_88[24] = v21;
                *(uint64_u *)&local_88[16] = (v21 << 4) + v3;
                v22 = v21 >> 1;
                v24 = v15 >> 1;
                v23 = (v22 << 4) + v3;
                for (;;) {
                    v25 = v24 - 1;
                    v26 = v3 + (v25 << 4);
                    v27 = *(float_u *)(v26 + 8);
                    v28 = *(uint64_u *)v26;
                    v29 = *(uint32_u *)(v26 + 12);
                    if (v24 > v22) {
                        v30 = v25;
                    } else {
                        v31 = v25;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (!(*(float_u *)(v3 + (v33 << 4) + 8) > *(float_u *)(v3 + (v30 << 4) + 8))) {
                                v30 = v33;
                            }
                            *(uint128_t *)(v3 + (v31 << 4)) = *(uint128_t *)(v3 + (v30 << 4));
                            v31 = v30;
                        } while (v31 < v22);
                    }
                    v34 = (uint8_t)v15 & 1;
                    if (v34 == 0 && v30 == v22) {
                        v30 = *(uint64_u *)&local_88[24];
                        *(uint128_t *)v23 = *(uint128_t *)*(uint64_u *)&local_88[16];
                    }
                    if (v30 >= v24) {
                        for (;;) {
                            v35 = (v30 - 1) >> 1;
                            v36 = v3 + (v35 << 4);
                            if (!(*(float_u *)(v36 + 8) > v27)) break;
                            *(uint128_t *)(v3 + (v30 << 4)) = *(uint128_t *)v36;
                            if (v35 < v24) {
                                v30 = v35;
                                break;
                            }
                            v30 = v35;
                        }
                    }
                    v37 = v3 + (v30 << 4);
                    *(uint64_u *)v37 = v28;
                    *(float_u *)(v37 + 8) = v27;
                    *(uint32_u *)(v37 + 12) = v29;
                    if (v24 > 1) {
                        v24 = v25;
                    } else {
                        break;
                    }
                }
                v38 = *(uint64_u *)&local_88[24];
                v39 = v34 == 0;
            } else {
                v22 = 0;
                v38 = (uint64_t)v15 - 1;
                v39 = 0;
            }
            v40 = v20 + v3;
            *(uint64_u *)&local_88[24] = v38;
            v41 = v19 + v3;
            v42 = v39 ^ 1;
            *(uint64_u *)&local_88[16] = (v38 << 4) + v3;
            v43 = (v22 << 4) + v3;
            v44 = v40;
            do {
                v45 = *(float_u *)(v44 + 8);
                if (!(v45 > *(float_u *)(v3 + 8))) goto continue_143103618;
                v46 = *(uint64_u *)v44;
                v47 = *(uint32_u *)(v44 + 12);
                *(uint128_u *)v44 = *(uint128_u *)v3;
                if (v22 < 1) {
                    v48 = 0;
                } else {
                    v49 = 0;
                    do {
                        v50 = v49 << 1;
                        v51 = v50 + 2;
                        v48 = v50 + 1;
                        if (!(*(float_u *)(v3 + (v51 << 4) + 8) > *(float_u *)(v3 + (v48 << 4) + 8))) {
                            v48 = v51;
                        }
                        *(uint128_t *)(v3 + (v49 << 4)) = *(uint128_t *)(v3 + (v48 << 4));
                        v49 = v48;
                    } while (v49 < v22);
                }
                if (__builtin_expect(!!(((v48 != v22) | v42) == 0), 0)) {
                    v48 = *(uint64_u *)&local_88[24];
                    *(uint128_t *)v43 = *(uint128_t *)*(uint64_u *)&local_88[16];
                }
                if (v48 >= 1) {
                    for (;;) {
                        v52 = v48 - 1;
                        v53 = v52 >> 1;
                        v54 = v3 + (v53 << 4);
                        if (!(*(float_u *)(v54 + 8) > v45)) break;
                        *(uint128_t *)(v3 + (v48 << 4)) = *(uint128_t *)v54;
                        if (v52 <= 1) {
                            v48 = 0;
                            break;
                        }
                        v48 = v53;
                    }
                }
                v55 = v3 + (v48 << 4);
                *(uint64_u *)v55 = v46;
                *(float_u *)(v55 + 8) = v45;
                *(uint32_u *)(v55 + 12) = v47;
            continue_143103618:
                v44 = v44 + 16;
            } while (v44 < v41);
            if (v15 != 1) {
                do {
                    v56 = v40 - 16;
                    v57 = *(uint64_u *)v56;
                    v58 = *(float_u *)(v40 - 8);
                    v59 = *(uint32_u *)(v40 - 4);
                    *(uint128_u *)v56 = *(uint128_u *)v3;
                    v60 = v56 - v3;
                    v61 = (v60 >> 4) - 1;
                    v62 = v61 >> 1;
                    if (v62 < 1) {
                        v63 = 0;
                    } else {
                        v64 = 0;
                        do {
                            v65 = v64 << 1;
                            v66 = v65 + 2;
                            v63 = v65 + 1;
                            if (!(*(float_u *)(v3 + (v66 << 4) + 8) > *(float_u *)(v3 + (v63 << 4) + 8))) {
                                v63 = v66;
                            }
                            *(uint128_t *)(v3 + (v64 << 4)) = *(uint128_t *)(v3 + (v63 << 4));
                            v64 = v63;
                        } while (v64 < v62);
                    }
                    if (((uint8_t)v60 & 0x10) == 0 && v63 == v62) {
                        *(uint128_t *)(v3 + (v62 << 4)) = *(uint128_t *)(v3 + (v61 << 4));
                        v63 = v61;
                    }
                    if (v63 < 1) goto continue_b67;
                    for (;;) {
                        v67 = v63 - 1;
                        v68 = v67 >> 1;
                        v69 = v3 + (v68 << 4);
                        if (!(*(float_u *)(v69 + 8) > v58)) break;
                        *(uint128_t *)(v3 + (v63 << 4)) = *(uint128_t *)v69;
                        if (v67 <= 1) {
                            v63 = 0;
                            break;
                        }
                        v63 = v68;
                    }
                continue_b67:
                    v70 = v3 + (v63 << 4);
                    *(uint64_u *)v70 = v57;
                    *(float_u *)(v70 + 8) = v58;
                    *(uint32_u *)(v70 + 12) = v59;
                    v40 = v56;
                } while (v60 > 16);
            }
            v71 = 0;
            do {
                sub_145445330(((struct s_1400919e0_0 *)(*(uint64_u *)v3)), 5000);
                v71 = v71 + 1;
                v3 = v3 + 16;
            } while (v71 < *(uint32_u *)&g_14a4a29e4);
        }
        v72 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&g_14a4a29e4 = 0;
        *(uint32_u *)&g_14a4a29e8 = v72;
    }
    return;
}

int32_t sub_143103790(struct s_143103790_0 *a1)
{
    int32_t v1, v5, v14, v24;
    struct s_143103b00_0 *v2;
    uint64_t v3, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v22, v26, v30;
    void *v4, *v8, *v23, *v31;
    struct s_1407e7cc0_0 *v19;
    uint128_t v20, v28;
    int32_t v21, v29;
    struct s_141d1ad50_0 *v25;
    struct s_1407e7cc0_0 *v27;
    uint8_t local_1848[72];
    uint32_t local_1800;
    uint32_t local_17fc;
    uint128_t local_17f8;
    uint128_t local_17e8;
    uint8_t local_17d8[16];
    uint8_t local_17c8[16];
    uint8_t local_17b8[6000];

    __chkstk();
    if (*(uint64_u *)&g_1498f1478 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a4a14d4;
    if (a1->f0x4_8 == 0) {
        if (v1 != 0) {
            v2 = (struct s_143103b00_0 *)g_14a4a14e0;
            v3 = v1;
            do {
                if ((uint8_t)sub_143103b00(v2, a1) == 0) goto continue_1431038e1;
                v4 = ((char *)((void *)v2)) + 12;
                v5 = *(uint32_u *)v4;
                goto L_b22;
            continue_1431038e1:
                v2 = ((struct s_141d1ad50_0 *)(((char *)((void *)v2)) + 96));
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14a4a14d0), 0)) {
            v5 = 0;
        } else {
            *(uint32_u *)&g_14a4a14d4 = v1 + 1;
            v6 = (uint64_t)v1 * 96;
            v7 = v6 + (uint64_t)g_14a4a14e0;
            v8 = ((char *)((void *)g_14a4a14f0)) + v6;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)v7 = 0;
            v9 = v6 + (uint64_t)g_14a4a14e4;
            *(uint16_u *)v9 = 0;
            v10 = v6 + (uint64_t)g_14a4a1534;
            *(uint16_u *)v10 = 0;
            v11 = v6 + (uint64_t)g_14a4a14e8;
            *(uint32_u *)v11 = 0xffffffff;
            v12 = v6 + (uint64_t)g_14a4a14f8;
            *(uint32_u *)v12 = 0;
            v13 = v6 + (uint64_t)g_14a4a1538;
            *(uint32_u *)v13 = 0;
            v14 = *(uint32_u *)&g_146c0b278;
            v15 = v6 + (uint64_t)g_14a4a1500;
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            *(v256_u *)(g_14a4a1514 + v6) = v256(0, 0, 0, 0);
            v16 = v6 + (uint64_t)g_14a4a14ec;
            *(uint32_u *)v16 = v14;
            *(uint32_u *)&g_146c0b278 = v14 + 1;
            *(uint32_u *)v7 = a1->f0x0_32;
            *(uint8_t *)v9 = a1->f0x4_8;
            *(uint32_u *)v11 = a1->f0x8_32;
            if (v7 == (uint64_t)a1) {
                v17 = v1;
            } else {
                sub_140872980(v8, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                v17 = *(uint32_u *)&g_14a4a14d4 - 1;
            }
            *(uint32_u *)v12 = a1->f0x18_32;
            *(uint128_t *)v15 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            *(uint128_t *)(g_14a4a1510 + v6) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            *(uint128_t *)(g_14a4a1520 + v6) = *(uint128_t *)(((char *)((void *)a1)) + 64);
            *(uint32_u *)(g_14a4a1530 + v6) = a1->f0x50_32;
            *(uint32_u *)v13 = a1->f0x58_32;
            *(uint32_u *)v16 = a1->f0xc_32;
            *(uint8_t *)v10 = a1->f0x54_8;
            *(uint8_t *)(g_14a4a14e5 + v6) = a1->f0x5_8;
            *(uint8_t *)(g_14a4a1535 + v6) = a1->f0x55_8;
            v18 = v17 * 96 + (uint64_t)g_14a4a14ec;
            v5 = *(uint32_u *)v18;
        }
    L_b22:
        v19 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a4a14c8));
        local_17fc = 1;
        local_1800 = 0;
        v20 = sub_141ffa450(a1);
        sub_141ffa540(a1, local_17d8);
        v21 = (uint32_t)sub_1453e2820(v19, local_17d8, v20, ((uint64_t)(local_17b8)), 750, ((uint64_t)(&local_17fc)), ((uint64_t)(&local_1800)), 0);
        if (v21 < 1) {
            return v5;
        }
        v22 = 0;
        do {
            v23 = *(ptr_u *)(local_1848 + (v22 << 3) + 144);
            v24 = *(uint64_u *)(((char *)(v23)) - 1584);
            if ((v24 >> 17) & 1 || ((v24 >> 26) & 1 && a1->f0x5_8 == 0)) goto continue_b29;
            local_17f8 = *(uint128_t *)(((char *)(v23)) - 176);
            if ((uint8_t)sub_144f1f6a0(a1, &local_17f8) != 0) {
                sub_1400919e0(((struct s_1400919e0_0 *)(((char *)(v23)) - 1600)), 1, a1->f0x54_8);
            }
        continue_b29:
            v22 = v22 + 1;
        } while ((uint32_t)v21 != v22);
    } else {
        if (v1 != 0) {
            v25 = (struct s_141d1ad50_0 *)g_14a4a14e0;
            v26 = v1;
            do {
                if (__builtin_expect(!!((uint8_t)sub_143103b00(v25, a1) != 0), 0)) {
                    sub_145a9e0a0(v25);
                    break;
                }
                v25 = ((struct s_141d1ad50_0 *)(((char *)((void *)v25)) + 96));
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        v27 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a4a14c8));
        local_17fc = 1;
        local_1800 = 1;
        v28 = sub_141ffa450(a1);
        sub_141ffa540(a1, local_17c8);
        v29 = (uint32_t)sub_1453e2820(v27, local_17c8, v28, ((uint64_t)(local_17b8)), 750, ((uint64_t)(&local_17fc)), ((uint64_t)(&local_1800)), 0);
        if (v29 < 1) {
            return 0;
        }
        v30 = 0;
        do {
            v31 = *(ptr_u *)(local_1848 + (v30 << 3) + 144);
            local_17e8 = *(uint128_t *)(((char *)(v31)) - 176);
            if ((uint8_t)sub_144f1f6a0(a1, &local_17e8) != 0) {
                sub_1400919e0(((struct s_1400919e0_0 *)(((char *)(v31)) - 1600)), 0, 0);
            }
            v30 = v30 + 1;
        } while ((uint32_t)v29 != v30);
        v5 = 0;
    }
    return v5;
}

uint64_t sub_143103b00(struct s_143103b00_0 *a1, struct s_143103b00_1 *a2)
{
    int32_t v1, v6, v12, v14, v15;
    uint128_t v2, v3, v4, v5, v10, v11;
    uint8_t v7;
    bool v8;
    uint64_t v9;
    float v13;

    v1 = a1->f0x0_32;
    if (v1 == 0 || v1 != a2->f0x0_32) {
        return 0;
    }
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 4) {
            if (v1 != 2) {
                if (v1 == 1) {
                    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb4000000b4000000, 0xb4000000b4000000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) {
                        v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                        v5 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                        v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb4000000b4000000, 0xb4000000b4000000)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3400000034000000, 0x3400000034000000))));
                        v7 = ~(uint8_t)v6;
                        v8 = (v7 & 7) == 0;
                        v9 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
                        return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
                    }
                }
            } else {
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                v11 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v12 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb4000000b4000000, 0xb4000000b4000000)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, u128(0x3400000034000000, 0x3400000034000000))));
                if ((~(uint8_t)v12 & 7) == 0) {
                    v13 = a1->f0x50_f32 - a2->f0x50_f32;
                    return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(1.1920929e-7f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13));
                }
            }
            return 0;
        }
        v14 = a1->f0x8_32;
        if (v14 == -1) {
            v9 = a1->f0x10_64;
            v8 = v9 == a2->f0x10_64;
        } else {
            v8 = v14 == a2->f0x8_32;
            v9 = v14;
        }
    } else {
        v15 = a1->f0x58_32;
        v8 = v15 == a2->f0x58_32;
        v9 = v15;
    }
    return (v9 & 0xffffffffffffff00) | (uint8_t)v8;
}

void sub_143103c30(struct s_143103790_0 *a1)
{
    sub_143103790(a1); return;
}

void sub_143103c40(void *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t local_68[92];

    v1 = *(uint32_u *)&g_146c0b278;
    *(uint64_u *)&local_68[16] = 0;
    *(uint16_u *)&local_68[84] = 0;
    *(uint8_t *)&local_68[5] = 0;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    *(uint32_u *)&local_68[88] = 0;
    *(uint32_u *)&local_68[12] = v1;
    *(uint8_t *)&local_68[4] = a3;
    *(uint32_u *)&g_146c0b278 = v1 + 1;
    *(uint128_t *)&local_68[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_68[80] = 0;
    *(uint128_t *)&local_68[64] = 0;
    *(uint128_t *)&local_68[48] = *(uint128_t *)a2;
    *(uint32_u *)&local_68[24] = a4;
    *(uint32_u *)local_68 = 1;
    sub_143103790(((struct s_141ffa450_0 *)(local_68)));
    return;
}

void sub_143103cd0(uint32_t a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140872980_1 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_98[16];
    uint8_t local_88[76];

    if (a1 == -1) {
        v1 = NULL;
    } else {
        v1 = (struct s_140872980_1 *)sub_1415a98f0(a1);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint32_u *)&g_146c0b278;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)local_98 = 0;
    *(uint16_u *)&local_98[4] = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[72] = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[38] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = v2;
    *(uint32_u *)&local_98[8] = a1;
    *(uint32_u *)&g_146c0b278 = v2 + 1;
    sub_140872980(local_88, v1);
    *(uint8_t *)&local_88[69] = 0;
    *(uint8_t *)&local_98[4] = a2;
    *(uint32_u *)&local_88[8] = a3;
    *(uint32_u *)local_98 = 4;
    *(uint8_t *)&local_88[68] = a4;
    *(uint8_t *)&local_98[5] = a4;
    sub_143103790(((struct s_141ffa450_0 *)(local_98)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
    if (v3 == NULL) {
        return;
    }
    sub_1450cb0e0(v3, local_88);
    return;
}

int32_t sub_143103db0(void *a1, float a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_68[92];

    *(uint64_u *)&local_68[16] = 0;
    *(uint8_t *)&local_68[84] = 0;
    *(uint8_t *)&local_68[5] = 0;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    *(uint32_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[88] = 0;
    v1 = *(uint32_u *)&g_146c0b278;
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&g_146c0b278 = v1 + 1;
    *(uint32_u *)&local_68[12] = v1;
    *(uint128_t *)&local_68[64] = *(uint128_t *)a1;
    *(float_u *)&local_68[80] = a2;
    *(uint8_t *)&local_68[85] = 1;
    *(uint8_t *)&local_68[4] = a3;
    *(uint32_u *)local_68 = 2;
    return ((int32_t (*)(FD_ANYARGS))sub_143103790)(local_68, (uint8_t)v1);
}

void sub_143103e30(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_1450caf90_0 *v3;
    v256_t v4, v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_78[16];
    uint8_t local_68[76];

    v1 = (uint64_t)*(uint32_u *)&g_14a4a14d4 - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) * 96;
        if (*(uint32_u *)(g_14a4a14ec + v2) == a1) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14a4a14f0 + v2)));
            *(uint128_t *)local_78 = *(uint128_t *)(g_14a4a14e0 + v2);
            *(ptr_u *)local_68 = v3;
            if (v3 != NULL) {
                sub_1450caf90(v3, local_68);
            }
            v4 = *(v256_u *)(g_14a4a14f8 + v2);
            v5 = *(v256_u *)(g_14a4a1518 + v2);
            *(uint32_u *)&local_68[72] = *(uint32_u *)(g_14a4a1538 + v2);
            *(v256_u *)&local_68[40] = v5;
            *(v256_u *)&local_68[8] = v4;
            *(uint8_t *)&local_78[4] = 0;
            sub_143103790(((struct s_141ffa450_0 *)(local_78)));
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
            if (v6 == NULL) break;
            sub_1450cb0e0(v6, local_68);
            break;
        }
        v1 = v1 - 1;
    }
    return;
}

void sub_143103ef0(uint64_t a1)
{
    int32_t v1;
    struct s_143103ef0_32 *v2;
    int64_t v3;
    struct s_1450caf90_0 *v4;
    v256_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_88[16];
    uint8_t local_78[76];

    v1 = *(uint32_u *)&g_14a4a14d4 - 1;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        return;
    }
    v2 = ((struct s_142059100_1 *)(((char *)((void *)&g_14a4a14f8)) + (uint64_t)(uint32_t)v1 * 96));
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (v2->f0x0_32 != (uint32_t)a1) goto continue_b3;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v2)) - 8)));
        *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)v2)) - 24);
        *(ptr_u *)local_78 = v4;
        if (v4 != NULL) {
            sub_1450caf90(v4, local_78);
        }
        v5 = *(v256_u *)v2;
        v6 = *(v256_u *)(((char *)((void *)v2)) + 32);
        *(uint32_u *)&local_78[72] = v2->f0x40_32;
        *(v256_u *)&local_78[40] = v6;
        *(v256_u *)&local_78[8] = v5;
        *(uint8_t *)&local_88[4] = 1;
        sub_143103790(((struct s_141ffa450_0 *)(local_88)));
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
        if (v7 != NULL) {
            sub_1450cb0e0(v7, local_78);
        }
        a1 = (uint32_t)a1;
    continue_b3:
        if (v3 > 1) {
            v2 = ((struct s_142059100_1 *)(((char *)((void *)v2)) - 96));
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_143103fb0(void)
{
    int32_t v1;
    struct s_143103fb0_32 *v2;
    int64_t v3;
    struct s_1450caf90_0 *v4;
    v256_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_88[16];
    uint8_t local_78[76];

    v1 = *(uint32_u *)&g_14a4a14d4 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((struct s_143103fb0_32 *)(((char *)((void *)&g_14a4a14e0)) + (uint64_t)(uint32_t)v1 * 96));
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (v2->f0x55_8 != 0) goto continue_b7;
        *(uint128_t *)local_88 = *(uint128_t *)v2;
        v4 = (struct s_1450caf90_0 *)v2->f0x10_64;
        *(ptr_u *)local_78 = v4;
        if (v4 != NULL) {
            sub_1450caf90(v4, local_78);
        }
        v5 = *(v256_u *)(((char *)((void *)v2)) + 24);
        v6 = *(v256_u *)(((char *)((void *)v2)) + 56);
        *(uint32_u *)&local_78[72] = v2->f0x58_32;
        *(v256_u *)&local_78[40] = v6;
        *(v256_u *)&local_78[8] = v5;
        *(uint8_t *)&local_88[4] = 1;
        sub_143103790(((struct s_141ffa450_0 *)(local_88)));
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
        if (v7 != NULL) {
            sub_1450cb0e0(v7, local_78);
        }
    continue_b7:
        if (v3 > 1) {
            v2 = ((struct s_143103fb0_32 *)(((char *)((void *)v2)) - 96));
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_143104070(struct s_143104070_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    void *v8;
    uint32_t v26, v62;
    struct s_143104070_32 *v27;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[304];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = a1->f0x30_32;
    v5 = a1->f0x34_32;
    v6 = a1->f0x38_32;
    v7 = *(uint128_t *)a2;
    v8 = ((char *)(a2)) + 16;
    v9 = *(uint128_t *)v8;
    if ((uint32_t)sub_145550930() != 0) {
        v10 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
        v14 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v4, v4, 0, 0, 0, 0)))));
        v16 = v_fsub32x4(v9, v15);
        v17 = v_fsub32x4(v7, v15);
        v18 = v_fsub32x4(v_fadd32x4(v9, u128(0x40a0000040a00000, 0x40a0000040a00000)), v15);
        v19 = (uint32_t)v1;
        local_208 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        local_218 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
        local_2f8 = v17;
        local_308 = v16;
        local_318 = v18;
        local_228 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
        v20 = (uint32_t)v2;
        local_238 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        local_248 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        local_258 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
        v21 = (uint32_t)v3;
        local_268 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        local_278 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        local_288 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v22 = v_fmul32x4(v_fadd32x4(v16, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = (uint32_t)v22;
        local_2b8 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        local_298 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        local_2a8 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        v24 = v_fmul32x4(v_fsub32x4(v16, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = (uint32_t)v24;
        local_2c8 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        local_2d8 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
        local_2e8 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
        v26 = 0;
        for (;;) {
            v27 = (struct s_143104070_32 *)sub_144ff9050(v26);
            if (v27 == NULL) goto continue_b6;
            v28 = v27->f0x590_32;
            v29 = v27->f0x594_32;
            v30 = v27->f0x598_32;
            v31 = v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v_fadd32x4(v7, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000)), v15), v31) & v_fcmp_ole32x4(v31, v18)) & 7) != 0) goto continue_b6;
            v32 = *(uint128_t *)(((char *)((void *)v27)) + 1440);
            v33 = *(uint128_t *)&v27->f0x590_32;
            v34 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), 0x3f800000));
            v35 = v_shuffle32x4(v32, v34, 5, 1, -1, -1);
            v36 = v_fmul32x4((uint128_t)v27->f0x5b0_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v37 = v_shuffle32x4(v_shuffle32x4(v36, 0x3f800000, 0, 1, 4, 3), v36, 0, 1, 2, 4);
            v38 = v_shuffle32x4(v_shuffle32x4(v34, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v39 = v_shuffle32x4(v34, v32, 0, 4, -1, -1);
            v40 = (uint32_t)v33;
            v41 = v_fmuladd32x4(v38, local_288, v_fmuladd32x4(v35, local_278, v_fmul32x4(v39, local_268)));
            v42 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0)))));
            v43 = v_fmuladd32x4(v38, local_258, v_fmuladd32x4(v35, local_248, v_fmul32x4(v39, local_238)));
            v44 = v_fadd32x4(v42, v37);
            v45 = v_fsub32x4(v37, v42);
            v46 = v_fmuladd32x4(v38, local_228, v_fmuladd32x4(v35, local_218, v_fmul32x4(v39, local_208)));
            v47 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v48 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v49 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v50 = v_fmuladd32x4(v41, local_2b8, v_fmuladd32x4(v43, local_2a8, v_fmul32x4(v46, local_298)));
            v51 = v_fmuladd32x4(v47, local_2e8, v_fmuladd32x4(v48, local_2d8, v_fmul32x4(v49, local_2c8)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v50, v51), v45) & v_fcmp_ole32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v51, v50))) & 7) != 0) goto continue_b6;
            v52 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
            v53 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v45, v44));
            v54 = v_shuffle32x4(v46, v41, 0, 4, 1, 5);
            v55 = v_fmul32x4(v_fadd32x4(v45, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v56 = v_shuffle32x4(v49, v47, 0, 4, 1, 5);
            v57 = (uint32_t)v53;
            v58 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v46, v41, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v54, v52, 2, 6, 3, 7), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v54, v52, 0, 4, 1, 5))));
            v59 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
            v18 = local_318;
            v60 = (uint32_t)v55;
            v61 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v49, v47, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v56, v59, 2, 6, 3, 7), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v56, v59, 0, 4, 1, 5))));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(local_2f8, v_fadd32x4(v58, v61)) & v_fcmp_ole32x4(v_fsub32x4(v58, v61), local_308)) & 7) == 0), 0)) {
                sub_145d2d4c0(((struct s_1400919e0_0 *)(v27)), 0);
            }
        continue_b6:
            v62 = v26 + 1;
            if (v62 < (uint32_t)sub_145550930()) {
                v26 = v62;
            } else {
                break;
            }
        }
        v9 = *(uint128_t *)v8;
        v7 = *(uint128_t *)a2;
    }
    local_1f8 = v_fmul32x4(v_fsub32x4(v9, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1415845d0(((struct s_14057d3a0_41 *)(local_1e8)), a1, &local_1f8);
    sub_143e58230(((struct s_14011d5f0_32 *)(local_1e8)), 2048);
    return;
}

void sub_1431045f0(struct s_1431045f0_0 *a1)
{
    uint32_t v1, v4;
    struct s_145d2d4c0_0 *v2;
    void *v3;
    uint128_t local_168;
    uint8_t local_158[312];

    if (__builtin_expect(!!((uint32_t)sub_145550930() != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = (struct s_145d2d4c0_0 *)sub_144ff9050(v1);
            if (v2 == NULL) goto continue_b6;
            local_168 = *(uint128_t *)(((char *)((void *)v2)) + 1424);
            v3 = (void *)a1->f0x18_64;
            if (v3 == NULL) goto continue_b6;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_168)   != 0), 0)) {
                sub_145d2d4c0(v2, 0);
            }
        continue_b6:
            v4 = v1 + 1;
            if (v4 < (uint32_t)sub_145550930()) {
                v1 = v4;
            } else {
                break;
            }
        }
    }
    sub_145d121c0(((struct s_14057d3a0_41 *)(local_158)), a1);
    sub_143e58230(((struct s_14011d5f0_32 *)(local_158)), 2048);
    return;
}

void sub_143104690(void)
{
    struct s_143104690_32 *v1;
    int32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1498f1478));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b11:
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_145d2d4c0(((struct s_1400919e0_0 *)(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64)), 1);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) break;
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                goto continue_b11;
            }
            v3 = v11;
        }
        v3 = v9;
    }
}

int8_t sub_143104720(void)
{
    sub_145bb0e70(2);
    return 1;
}

void *sub_143104740(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v23;
    void *v2, *v12, *v13, *v15, *v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v24;
    uint128_t v22;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint64_u *)v16;
            v19 = v17 >> 7;
            v18 = *(uint32_u *)a1 - 1;
            for (;;) {
                v20 = v19 & v18;
                v21 = ((char *)(v2)) + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(((char *)(v21)) + (v24 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

void *sub_143104860(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v27;
    void *v2, *v12, *v13, *v15, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v23, v24, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 80 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (v21 >> 7) & v18;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = ((char *)(v2)) + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v18;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(((char *)(v25)) + (v28 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 80;
    } while (v13 != v12);
    return v2;
}

int32_t sub_1431049c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    bool v3;
    uint128_t v6, v10;
    void *v9;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a3 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = v3 ? v2 : 0xffffffff;
        v5 = a1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(a2)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) & 0x3fffff;
                    if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v2 == v14) & v3) : (uint32_t)(v2 == 0x3fffff)) != 0) {
                        return v13 | (v8 << 4);
                    }
                    v15 = (v12 - 1) & v12;
                    if (v15 == 0) break;
                    v12 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    return v1;
}

void sub_143104aa0(struct s_143104aa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v21, v22;
    void *v4, *v7, *v19;
    uint64_t v5, v6, v13, v14, v17, v18, v23;
    uint128_t v8, v20;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = ((char *)(v4)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint32_u *)v14 & 0x3fffff;
                v16 = (v15 == 0x3fffff ? 0x1ffffff : v15 >> 7) & v12;
                if ((v2 < v16 ? v11 : 0) + (v2 - v16) <= (v1 < v16 ? v11 : 0) + (v1 - v16)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v17 = v10;
                    goto L_b12;
                }
            }
            v18 = v3;
            v19 = ((char *)(v4)) + (uint64_t)v2 * 144;
            *(uint8_t *)(((char *)(v19)) + v18) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint64_u *)(((char *)(v19)) + (v18 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v17 = v10;
            v13 = v3;
        }
        v22 = v17 - 1;
        if (v22 != (uint32_t)v13) {
            v23 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            *(uint64_u *)(((char *)(v7)) + (v23 << 3) + 16) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v22 << 3) + 16);
            v2 = v5;
            v3 = v22;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v17 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v4)) + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_143104c30(struct s_143104c30_0 *a1, struct s_143104c30_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v16, v17, v23, v25;
    void *v2, *v4, *v6, *v7, *v12, *v14, *v18, *v19, *v20, *v21, *v22, *v24, *v26, *v27, *v28, *v29, *v30,
        *v31;
    uint64_t v3, v5, v13, v32;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b14;
                v7 = ((char *)(v4)) + (v5 << 5);
                v8 = a1->f0x0_32 - 1;
                v9 = (uint32_t)*(uint16_u *)v7 * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v13 = (v11 >> 7) & v8;
                v12 = (void *)a1->f0x8_64;
                for (;;) {
                    v14 = ((char *)(v12)) + v13 * 528;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v8;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(((char *)(v14)) + v17) = (uint8_t)v11 & 0x7f;
                v18 = ((char *)(v14)) + (v17 << 5);
                v19 = ((char *)(v18)) + 40;
                *(uint16_u *)(((char *)(v18)) + 16) = *(uint16_u *)v7;
                v20 = ((char *)(v18)) + 32;
                *(ptr_u *)v20 = v19;
                v21 = ((char *)(v18)) + 24;
                *(uint64_u *)v21 = 1;
                v22 = ((char *)(v7)) + 12;
                v23 = *(uint32_u *)v22;
                if (v23 != 0) {
                    if (*(uint32_u *)(((char *)(v7)) + 8) <= 1) {
                        if (__builtin_expect(!!(v23 > 1), 0)) {
                            v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                            if (v24 == NULL) {
                                v24 = v19;
                            }
                            *(ptr_u *)v20 = v24;
                            *(uint32_u *)v21 = v23;
                            v25 = *(uint32_u *)v22;
                            v26 = *(ptr_u *)(((char *)(v7)) + 16);
                            if (v25 != 1) {
                                memcpy(v24, v26, (uint64_t)v25 << 2);
                            } else {
                                *(uint32_u *)v24 = *(uint32_u *)v26;
                            }
                        } else {
                            v27 = *(ptr_u *)(((char *)(v7)) + 16);
                            v28 = v19;
                            *(uint32_u *)v28 = *(uint32_u *)v27;
                        }
                    }
                }
                v29 = ((char *)(v7)) + 8;
                *(uint64_u *)v29 = 0;
                *(uint64_u *)v21 = *(uint64_u *)v29;
                v30 = *(ptr_u *)v20;
                if (__builtin_expect(!!(v19 != v30 && v30 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v30)));
                }
                *(ptr_u *)v20 = v19;
                v31 = ((char *)(v7)) + 16;
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v20 = (uint64_t)v7 + 24 == v32 ? (uint64_t)v19 : v32;
                *(uint8_t *)v6 = 128;
                *(uint64_u *)v29 = 1;
                *(uint64_u *)v31 = 0;
            continue_b14:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 528;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_143104e50(struct s_143104e50_0 *a1, struct s_143104e50_1 *a2)
{
    uint32_t v1, v8, v9, v10, v14;
    void *v2, *v5, *v7, *v12;
    uint64_t v3, v4, v6, v11, v15;
    uint128_t v13;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 144 + (uint64_t)v2;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v2)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v2 + (v4 << 3) + 16;
                v8 = *(uint32_u *)v6 & 0x3fffff;
                v7 = (void *)a1->f0x8_64;
                v9 = v8 == 0x3fffff ? 0xffffffff : v8;
                v10 = a1->f0x0_32 - 1;
                v11 = (v9 >> 7) & v10;
                for (;;) {
                    v12 = ((char *)(v7)) + v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v14 != 0) break;
                    v11 = ((uint32_t)v11 + 1) & v10;
                }
                v15 = ctz32(v14);
                *(uint8_t *)(((char *)(v12)) + v15) = (uint8_t)v9 & 0x7f;
                *(uint64_u *)(((char *)(v12)) + (v15 << 3) + 16) = *(uint64_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v2 = ((char *)(v2)) + 144;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_143104f20(struct s_143104f20_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26, *v27, *v28, *v30, *v32, *v33, *v35;
    uint32_t v2, v19, v20, v24, v29, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v25, v34;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b12;
            v17 = (void *)a1->f0x8_64;
            v18 = ((char *)(v14)) + v15 * 24;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v17)) + v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v19 & 0x7f;
            v26 = ((char *)(v22)) + v25 * 24;
            *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)v18;
            v27 = ((char *)(v26)) + 24;
            *(uint128_u *)v27 = 0;
            v28 = ((char *)(v18)) + 12;
            v29 = *(uint32_u *)v28;
            v30 = ((char *)(v18)) + 8;
            v31 = *(uint32_u *)v30;
            if (((v31 != 0) | (v29 == 0)) != 1) {
                v32 = (void *)sub_144d9c140(4, (uint64_t)v29 << 3);
                v33 = ((char *)(v26)) + 32;
                *(ptr_u *)v33 = v32;
                if (v32 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v29;
                memcpy(v32, ((void *)(*(uint64_u *)(((char *)(v18)) + 16))), (uint64_t)*(uint32_u *)v28 << 3);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v30 = 0;
                *(uint64_u *)v27 = *(uint64_u *)v30;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v27 = v31;
                *(uint32_u *)(((char *)(v26)) + 28) = v29;
                *(uint32_u *)v28 = 0;
            }
            v35 = ((char *)(v26)) + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(((char *)(v18)) + 16);
            *(uint8_t *)v16 = 128;
            *(uint128_u *)v30 = 0;
        continue_b12:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_143105170(struct s_143105170_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v25, v26, v30, v31;
    uint64_t v4, v6, v14, v16, v17, v23, v28, v32, v36, v38, v39, v42;
    void *v5, *v7, *v18, *v19, *v20, *v21, *v22, *v24, *v27, *v33, *v34, *v35, *v37, *v40, *v41;
    uint128_t v8, v29;
    struct s_143105170_32 *v13;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_140576380_34 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v16 = v10;
                    goto L_b20;
                }
                v13 = ((struct s_140576380_34 *)(((char *)((void *)v13)) + 24));
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = ((char *)(v18)) + v17 * 24;
            v20 = ((char *)(v19)) + 16;
            *(uint32_u *)v20 = v13->f0x0_32;
            if (v13 != v20) {
                v21 = ((char *)(v19)) + 28;
                *(uint32_u *)v21 = 0;
                v22 = ((char *)(v19)) + 32;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
                v24 = ((char *)(v19)) + 24;
                *(uint32_u *)v24 = 0;
                v25 = v13->f0xc_32;
                v26 = v13->f0x8_32;
                if (__builtin_expect(!!(((v26 != 0) | (v25 == 0)) != 1), 0)) {
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 3);
                    *(ptr_u *)v22 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v25;
                    memcpy(v27, ((void *)(v13->f0x10_64)), (uint64_t)v13->f0xc_32 << 3);
                    v28 = *(uint64_u *)v22;
                    *(uint64_u *)v24 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                } else {
                    *(uint32_u *)v24 = v26;
                    *(uint32_u *)v21 = v25;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v22 = 0;
                *(uint64_u *)v22 = v13->f0x10_64;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v29 = *(uint128_t *)v7;
            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
            v16 = v30 == 0 ? 16 : ctz32(v30);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v31 = v16 - 1;
        if (__builtin_expect(!!(v31 != (uint32_t)v14), 0)) {
            v32 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v32) = *(uint8_t *)(((char *)(v7)) + v31);
            v33 = ((char *)(v7)) + (uint64_t)v31 * 24;
            v34 = ((char *)(v7)) + v32 * 24;
            *(uint32_u *)(((char *)(v34)) + 16) = *(uint32_u *)(((char *)(v33)) + 16);
            *(uint32_u *)(((char *)(v34)) + 28) = 0;
            v35 = ((char *)(v34)) + 32;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            v37 = ((char *)(v34)) + 24;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)v37 = 0;
            sub_1456e20b0(((struct s_1409cf100_0 *)(v37)), ((struct s_140058f30_0 *)(((char *)(v33)) + 24)));
            v2 = v4;
            v3 = v31;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b20:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v38 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v39 = v3;
    *(uint8_t *)(v39 + v38) = 128;
    v40 = (void *)(v38 + v39 * 24);
    *(uint32_u *)(((char *)(v40)) + 28) = 0;
    v41 = ((char *)(v40)) + 32;
    v42 = *(uint64_u *)v41;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)(((char *)(v40)) + 24) = 0;
    *(uint64_u *)v41 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_143105440_0 *sub_143105440(struct s_143105440_0 *a1, struct s_143105440_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v2, v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140c7bd70(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v11 = (uint64_t)v4 * 400;
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 400;
        } while (v11 != v13);
        sub_141d59f20(a1, a2);
    }
    return a1;
}

struct s_143105590_0 *sub_143105590(struct s_143105590_0 *a1, struct s_1456e20b0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1456e20b0(a1, a2);
    }
    return a1;
}

void sub_1431055e0(struct s_1431055e0_0 *a1, struct s_1431055e0_1 *a2, void *a3)
{
    void *v1, *v9, *v16, *v17, *v18, *v21, *v24, *v27, *v30, *v33, *v35, *v40, *v41, *v42, *v43, *v46,
        *v47, *v50, *v53, *v56, *v57, *v62, *v71, *v79, *v82, *v83, *v86, *v89;
    uint64_t v2, v3, v4, v6, v10, v12, v14, v15, v19, v22, v25, v28, v29, v31, v34, v36, v38, v44, v48,
        v51, v54, v58, v60, v67, v72, v74, v76, v80, v84, v87;
    struct s_1431055e0_1 *v5, *v8, *v63, *v66, *v69, *v70, *v78;
    uint128_t v7, v11, v13, v20, v23, v26, v32, v37, v39, v45, v49, v52, v55, v59, v61, v68, v73, v75,
        v77, v81, v85, v88;
    struct s_1431055e0_32 *v64, *v65;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((char *)(a3)) - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1;
    v4 = v3 * 3;
    v5 = ((struct s_140001830_35 *)(((char *)((void *)a2)) + v3 * 24));
    if ((int64_t)v2 < 961) {
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v5)), ((struct s_140641df0_0 *)(a2))) != 0) {
            v6 = v5->f0x10_64;
            local_68 = v6;
            v7 = *(uint128_u *)v5;
            local_78 = v7;
            v5->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v5 = *(uint128_u *)a2;
            a2->f0x10_64 = v6;
            *(uint128_u *)a2 = v7;
        }
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v1)), ((struct s_140641df0_0 *)(v5))) == 0) {
            v8 = v5;
        } else {
            v9 = ((char *)(a3)) - 8;
            v10 = *(uint64_u *)v9;
            local_68 = v10;
            v11 = *(uint128_u *)v1;
            local_78 = v11;
            *(uint64_u *)v9 = v5->f0x10_64;
            *(uint128_u *)v1 = *(uint128_u *)v5;
            v5->f0x10_64 = v10;
            *(uint128_u *)v5 = v11;
            if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v5)), ((struct s_140641df0_0 *)(a2))) == 0) {
                v8 = v5;
            } else {
                v12 = v5->f0x10_64;
                local_68 = v12;
                v13 = *(uint128_u *)v5;
                local_78 = v13;
                v5->f0x10_64 = a2->f0x10_64;
                *(uint128_u *)v5 = *(uint128_u *)a2;
                a2->f0x10_64 = v12;
                *(uint128_u *)a2 = v13;
                v8 = v5;
            }
        }
    } else {
        local_50 = v4;
        v14 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v15 = v14 * 24;
        v16 = ((char *)((void *)a2)) + v15;
        v17 = ((char *)((void *)a2)) + v14 * 48;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v16)), ((struct s_140641df0_0 *)(a2))) != 0) {
            v18 = ((char *)(v16)) + 16;
            v19 = *(uint64_u *)v18;
            local_68 = v19;
            v20 = *(uint128_u *)v16;
            local_78 = v20;
            *(uint64_u *)v18 = a2->f0x10_64;
            *(uint128_u *)v16 = *(uint128_u *)a2;
            a2->f0x10_64 = v19;
            *(uint128_u *)a2 = v20;
        }
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v17)), ((struct s_140641df0_0 *)(v16))) != 0) {
            v21 = ((char *)(v17)) + 16;
            v22 = *(uint64_u *)v21;
            local_68 = v22;
            v23 = *(uint128_u *)v17;
            local_78 = v23;
            v24 = ((char *)(v16)) + 16;
            *(uint64_u *)v21 = *(uint64_u *)v24;
            *(uint128_u *)v17 = *(uint128_u *)v16;
            *(uint64_u *)v24 = v22;
            *(uint128_u *)v16 = v23;
            if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v16)), ((struct s_140641df0_0 *)(a2))) != 0) {
                v25 = *(uint64_u *)v24;
                local_68 = v25;
                v26 = *(uint128_u *)v16;
                local_78 = v26;
                *(uint64_u *)v24 = a2->f0x10_64;
                *(uint128_u *)v16 = *(uint128_u *)a2;
                a2->f0x10_64 = v25;
                *(uint128_u *)a2 = v26;
            }
        }
        v27 = ((char *)((void *)v5)) + v15;
        v28 = (-v14 << 1) - v14;
        v29 = v28 << 3;
        v30 = ((char *)((void *)v5)) + v29;
        local_58 = v28;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v5)), ((struct s_140641df0_0 *)(v30))) != 0) {
            v31 = v5->f0x10_64;
            local_68 = v31;
            v32 = *(uint128_u *)v5;
            local_78 = v32;
            v33 = ((char *)(v30)) + 16;
            v5->f0x10_64 = *(uint64_u *)v33;
            *(uint128_u *)v5 = *(uint128_u *)v30;
            *(uint64_u *)v33 = v31;
            *(uint128_u *)v30 = v32;
        }
        v34 = v14 << 1;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v27)), ((struct s_140641df0_0 *)(v5))) != 0) {
            v35 = ((char *)(v27)) + 16;
            v36 = *(uint64_u *)v35;
            local_68 = v36;
            v37 = *(uint128_u *)v27;
            local_78 = v37;
            *(uint64_u *)v35 = v5->f0x10_64;
            *(uint128_u *)v27 = *(uint128_u *)v5;
            v5->f0x10_64 = v36;
            *(uint128_u *)v5 = v37;
            if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v5)), ((struct s_140641df0_0 *)(v30))) != 0) {
                v38 = v5->f0x10_64;
                local_68 = v38;
                v39 = *(uint128_u *)v5;
                local_78 = v39;
                v40 = ((char *)(v30)) + 16;
                v5->f0x10_64 = *(uint64_u *)v40;
                *(uint128_u *)v5 = *(uint128_u *)v30;
                *(uint64_u *)v40 = v38;
                *(uint128_u *)v30 = v39;
            }
        }
        v41 = ((char *)(v1)) + v29;
        v42 = ((char *)(v1)) + (((-v34 << 1) - v34) << 3);
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v41)), ((struct s_140641df0_0 *)(v42))) != 0) {
            v43 = ((char *)(v41)) + 16;
            v44 = *(uint64_u *)v43;
            local_68 = v44;
            v45 = *(uint128_u *)v41;
            local_78 = v45;
            v46 = ((char *)(v42)) + 16;
            *(uint64_u *)v43 = *(uint64_u *)v46;
            *(uint128_u *)v41 = *(uint128_u *)v42;
            *(uint64_u *)v46 = v44;
            *(uint128_u *)v42 = v45;
        }
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v1)), ((struct s_140641df0_0 *)(v41))) != 0) {
            v47 = ((char *)(a3)) - 8;
            v48 = *(uint64_u *)v47;
            local_68 = v48;
            v49 = *(uint128_u *)v1;
            local_78 = v49;
            v50 = ((char *)(v41)) + 16;
            *(uint64_u *)v47 = *(uint64_u *)v50;
            *(uint128_u *)v1 = *(uint128_u *)v41;
            *(uint64_u *)v50 = v48;
            *(uint128_u *)v41 = v49;
            if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v41)), ((struct s_140641df0_0 *)(v42))) != 0) {
                v51 = *(uint64_u *)v50;
                local_68 = v51;
                v52 = *(uint128_u *)v41;
                local_78 = v52;
                v53 = ((char *)(v42)) + 16;
                *(uint64_u *)v50 = *(uint64_u *)v53;
                *(uint128_u *)v41 = *(uint128_u *)v42;
                *(uint64_u *)v53 = v51;
                *(uint128_u *)v42 = v52;
            }
        }
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v5)), ((struct s_140641df0_0 *)(v16))) != 0) {
            v54 = v5->f0x10_64;
            local_68 = v54;
            v55 = *(uint128_u *)v5;
            local_78 = v55;
            v56 = ((char *)(v16)) + 16;
            v5->f0x10_64 = *(uint64_u *)v56;
            *(uint128_u *)v5 = *(uint128_u *)v16;
            *(uint64_u *)v56 = v54;
            *(uint128_u *)v16 = v55;
        }
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v41)), ((struct s_140641df0_0 *)(v5))) == 0) {
            v8 = v5;
        } else {
            v57 = ((char *)(v41)) + 16;
            v58 = *(uint64_u *)v57;
            local_68 = v58;
            v59 = *(uint128_u *)v41;
            local_78 = v59;
            *(uint64_u *)v57 = v5->f0x10_64;
            *(uint128_u *)v41 = *(uint128_u *)v5;
            v5->f0x10_64 = v58;
            *(uint128_u *)v5 = v59;
            if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v5)), ((struct s_140641df0_0 *)(v16))) == 0) {
                v8 = v5;
            } else {
                v60 = v5->f0x10_64;
                local_68 = v60;
                v61 = *(uint128_u *)v5;
                local_78 = v61;
                v62 = ((char *)(v16)) + 16;
                v5->f0x10_64 = *(uint64_u *)v62;
                *(uint128_u *)v5 = *(uint128_u *)v16;
                *(uint64_u *)v62 = v60;
                *(uint128_u *)v16 = v61;
                v8 = v5;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v63 = ((struct s_140001830_35 *)(((char *)((void *)v8)) - 24));
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v63)), ((struct s_140641df0_0 *)(v8))) != 0) break;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v8)), ((struct s_140641df0_0 *)(v63))) != 0) break;
        v8 = v63;
    }
    v64 = ((struct s_140001830_35 *)(((char *)((void *)v5)) + 24));
    while ((uint64_t)v64 < (uint64_t)a3) {
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v64)), ((struct s_140641df0_0 *)(v8))) != 0) break;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v8)), ((struct s_140641df0_0 *)(v64))) != 0) break;
        v64 = ((struct s_140001830_35 *)(((char *)((void *)v64)) + 24));
    }
    v65 = v64;
    v66 = v8;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v64 < (uint64_t)a3), 0)) {
            if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v8)), ((struct s_140641df0_0 *)(v64))) == 0) {
                if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v64)), ((struct s_140641df0_0 *)(v8))) != 0) goto L_143105bbf;
                if (v64 != v65) {
                    v67 = v65->f0x10_64;
                    local_68 = v67;
                    v68 = *(uint128_u *)v65;
                    local_78 = v68;
                    v65->f0x10_64 = v64->f0x10_64;
                    *(uint128_u *)v65 = *(uint128_u *)v64;
                    v64->f0x10_64 = v67;
                    *(uint128_u *)v64 = v68;
                }
                v65 = ((struct s_140001830_35 *)(((char *)((void *)v65)) + 24));
            }
            v64 = ((struct s_140001830_35 *)(((char *)((void *)v64)) + 24));
            continue;
        }
    L_143105bbf:
        if ((uint64_t)v66 > (uint64_t)a2) {
            v66 = ((struct s_140001830_35 *)(((char *)((void *)v66)) - 24));
            for (;;) {
                if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v66)), ((struct s_140641df0_0 *)(v8))) != 0) goto continue_b48;
                v69 = ((struct s_140001830_35 *)(((char *)((void *)v66)) + 24));
                if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v8)), ((struct s_140641df0_0 *)(v66))) != 0) goto L_b51;
                v70 = ((struct s_140001830_35 *)(((char *)((void *)v8)) - 24));
                if (v69 != v8) {
                    v71 = ((char *)((void *)v8)) - 8;
                    v72 = *(uint64_u *)v71;
                    local_68 = v72;
                    v73 = *(uint128_u *)v70;
                    local_78 = v73;
                    *(uint64_u *)v71 = v66->f0x10_64;
                    *(uint128_u *)v70 = *(uint128_u *)v66;
                    v66->f0x10_64 = v72;
                    *(uint128_u *)v66 = v73;
                }
                v8 = v70;
            continue_b48:
                if ((uint64_t)v66 > (uint64_t)a2) {
                    v66 = ((struct s_140001830_35 *)(((char *)((void *)v66)) - 24));
                } else {
                    break;
                }
            }
        }
        v69 = v66;
    L_b51:
        if (v64 == a3 && v69 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v65;
            return;
        }
        if (__builtin_expect(!!(v69 == a2), 0)) {
            if (v65 != v64) {
                v74 = v8->f0x10_64;
                v75 = *(uint128_u *)v8;
                v8->f0x10_64 = v65->f0x10_64;
                *(uint128_u *)v8 = *(uint128_u *)v65;
                v65->f0x10_64 = v74;
                *(uint128_u *)v65 = v75;
            }
            v76 = v8->f0x10_64;
            local_68 = v76;
            v77 = *(uint128_u *)v8;
            local_78 = v77;
            v8->f0x10_64 = v64->f0x10_64;
            *(uint128_u *)v8 = *(uint128_u *)v64;
            v64->f0x10_64 = v76;
            *(uint128_u *)v64 = v77;
            v64 = ((struct s_140001830_35 *)(((char *)((void *)v64)) + 24));
            v8 = ((struct s_140001830_35 *)(((char *)((void *)v8)) + 24));
            v65 = ((struct s_140001830_35 *)(((char *)((void *)v65)) + 24));
            v66 = a2;
        } else {
            v66 = ((struct s_140001830_35 *)(((char *)((void *)v69)) - 24));
            if (v64 == a3) {
                v78 = ((struct s_140001830_35 *)(((char *)((void *)v8)) - 24));
                if (__builtin_expect(!!(v69 != v8), 1)) {
                    v79 = ((char *)((void *)v69)) - 8;
                    v80 = *(uint64_u *)v79;
                    v81 = *(uint128_u *)v66;
                    v82 = ((char *)((void *)v8)) - 8;
                    *(uint64_u *)v79 = *(uint64_u *)v82;
                    *(uint128_u *)v66 = *(uint128_u *)v78;
                    *(uint64_u *)v82 = v80;
                    *(uint128_u *)v78 = v81;
                }
                v83 = ((char *)((void *)v8)) - 8;
                v84 = *(uint64_u *)v83;
                local_68 = v84;
                v85 = *(uint128_u *)v78;
                local_78 = v85;
                v86 = ((char *)((void *)v65)) - 8;
                *(uint64_u *)v83 = *(uint64_u *)v86;
                v65 = ((struct s_140001830_35 *)(((char *)((void *)v65)) - 24));
                *(uint128_u *)v78 = *(uint128_u *)v65;
                *(uint64_u *)v86 = v84;
                *(uint128_u *)v65 = v85;
                v8 = v78;
            } else {
                v87 = v64->f0x10_64;
                local_68 = v87;
                v88 = *(uint128_u *)v64;
                local_78 = v88;
                v89 = ((char *)((void *)v69)) - 8;
                v64->f0x10_64 = *(uint64_u *)v89;
                *(uint128_u *)v64 = *(uint128_u *)v66;
                *(uint64_u *)v89 = v87;
                *(uint128_u *)v66 = v88;
                v64 = ((struct s_140001830_35 *)(((char *)((void *)v64)) + 24));
            }
        }
    }
}

void sub_143105df0(struct s_143105df0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v10, *v18, *v24, *v26, *v30, *v33, *v37, *v40, *v43, *v44, *v49, *v51, *v54;
    int64_t v3;
    struct s_140640be0_0 *v4, *v5, *v6, *v8, *v12, *v14, *v19, *v20, *v31, *v32, *v39, *v41, *v46, *v48;
    uint64_t v9, v11, v13, v15, v16, v17, v22, v28, v47, v52, v53, v55, v56, v57;
    struct s_140640be0_0 *v21;
    struct s_140640be0_1 *v23;
    struct s_140640be0_0 *v25;
    struct s_140640be0_1 *v27;
    struct s_140640be0_1 *v29;
    struct s_140640be0_1 *v34;
    struct s_140640be0_0 *v35;
    struct s_140640be0_1 *v36;
    struct s_140640be0_0 *v38, *v50;
    struct s_140640be0_0 *v42, *v45;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v3 < 41), 0)) {
        v4 = ((struct s_140640be0_0 *)(*(ptr_u *)a2));
        v5 = ((struct s_140640be0_0 *)(*(ptr_u *)v2));
        if ((uint8_t)sub_140640be0(v5, v4) != 0) {
            *(ptr_u *)v2 = v4;
            *(ptr_u *)a2 = v5;
            v5 = ((struct s_140640be0_0 *)(*(ptr_u *)v2));
        }
        v6 = ((struct s_140640be0_0 *)(*(ptr_u *)v1));
        if ((uint8_t)sub_140640be0(v6, v5) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v1 = v5;
        *(ptr_u *)v2 = v6;
        v8 = ((struct s_140640be0_0 *)(*(ptr_u *)a2));
        v9 = sub_140640be0(v6, v8);
        v10 = a2;
    } else {
        v11 = v3 + 1;
        v12 = ((struct s_140640be0_0 *)(*(ptr_u *)a2));
        v13 = v11 & 0xfffffffffffffff8;
        v10 = ((char *)(a2)) + v13;
        v14 = ((struct s_140640be0_0 *)(*(ptr_u *)v10));
        v15 = v11 >> 3;
        v16 = v15 << 1;
        if ((uint8_t)sub_140640be0(v14, v12) != 0) {
            *(ptr_u *)v10 = v12;
            *(ptr_u *)a2 = v14;
            v14 = ((struct s_140640be0_0 *)(*(ptr_u *)v10));
        }
        v17 = v15 << 4;
        v18 = ((char *)(a2)) + v17;
        v19 = ((struct s_140640be0_0 *)(*(ptr_u *)v18));
        if ((uint8_t)sub_140640be0(v19, v14) != 0) {
            *(ptr_u *)v18 = v14;
            *(ptr_u *)v10 = v19;
            v20 = ((struct s_140640be0_0 *)(*(ptr_u *)a2));
            if ((uint8_t)sub_140640be0(v19, v20) != 0) {
                *(ptr_u *)v10 = v20;
                *(ptr_u *)a2 = v19;
            }
        }
        v21 = ((struct s_140640be0_0 *)(*(ptr_u *)v2));
        v22 = -v15;
        v23 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v2)) - v13)));
        if ((uint8_t)sub_140640be0(v21, v23) != 0) {
            *(ptr_u *)v2 = v23;
            *(ptr_u *)(((char *)(v2)) + (v22 << 3)) = v21;
            v21 = ((struct s_140640be0_0 *)(*(ptr_u *)v2));
        }
        v24 = ((char *)(v2)) + v13;
        v25 = ((struct s_140640be0_0 *)(*(ptr_u *)v24));
        if (__builtin_expect(!!((uint8_t)sub_140640be0(v25, v21) != 0), 1)) {
            *(ptr_u *)v24 = v21;
            *(ptr_u *)v2 = v25;
            v26 = ((char *)(v2)) + (v22 << 3);
            v27 = ((struct s_140640be0_0 *)(*(ptr_u *)v26));
            if ((uint8_t)sub_140640be0(v25, v27) != 0) {
                *(ptr_u *)v2 = v27;
                *(ptr_u *)v26 = v25;
            }
        }
        v28 = -v16;
        v29 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v1)) - v17)));
        v30 = ((char *)(v1)) + (v22 << 3);
        v31 = ((struct s_140640be0_0 *)(*(ptr_u *)v30));
        if ((uint8_t)sub_140640be0(v31, v29) != 0) {
            *(ptr_u *)v30 = v29;
            *(ptr_u *)(((char *)(v1)) + (v28 << 3)) = v31;
            v31 = ((struct s_140640be0_0 *)(*(ptr_u *)v30));
        }
        v32 = ((struct s_140640be0_0 *)(*(ptr_u *)v1));
        if ((uint8_t)sub_140640be0(v32, v31) != 0) {
            *(ptr_u *)v1 = v31;
            *(ptr_u *)v30 = v32;
            v33 = ((char *)(v1)) + (v28 << 3);
            v34 = ((struct s_140640be0_0 *)(*(ptr_u *)v33));
            if ((uint8_t)sub_140640be0(v32, v34) != 0) {
                *(ptr_u *)v30 = v34;
                *(ptr_u *)v33 = v32;
            }
        }
        v35 = ((struct s_140640be0_0 *)(*(ptr_u *)v2));
        v36 = ((struct s_140640be0_0 *)(*(ptr_u *)v10));
        if ((uint8_t)sub_140640be0(v35, v36) != 0) {
            *(ptr_u *)v2 = v36;
            *(ptr_u *)v10 = v35;
            v35 = ((struct s_140640be0_0 *)(*(ptr_u *)v2));
        }
        v6 = ((struct s_140640be0_0 *)(*(ptr_u *)v30));
        if ((uint8_t)sub_140640be0(v6, v35) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v30 = v35;
        *(ptr_u *)v2 = v6;
        v8 = ((struct s_140640be0_0 *)(*(ptr_u *)v10));
        v9 = sub_140640be0(v6, v8);
    }
    if ((uint8_t)v9 == 0) {
        v7 = v2;
    } else {
        *(ptr_u *)v2 = v8;
        *(ptr_u *)v10 = v6;
        v7 = v2;
    }
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v37 = ((char *)(v7)) - 8;
        v38 = ((struct s_140640be0_0 *)(*(ptr_u *)v37));
        v39 = ((struct s_140640be0_0 *)(*(ptr_u *)v7));
        if ((uint8_t)sub_140640be0(v38, v39) != 0) break;
        if ((uint8_t)sub_140640be0(v39, v38) != 0) break;
        v7 = v37;
    }
    v40 = ((char *)(v2)) + 8;
    while ((uint64_t)v40 < (uint64_t)a3) {
        v41 = ((struct s_140640be0_0 *)(*(ptr_u *)v7));
        v42 = ((struct s_140640be0_0 *)(*(ptr_u *)v40));
        if ((uint8_t)sub_140640be0(v42, v41) != 0) break;
        if ((uint8_t)sub_140640be0(v41, v42) != 0) break;
        v40 = ((char *)(v40)) + 8;
    }
    v43 = v40;
    v44 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v45 = ((struct s_140640be0_0 *)(*(ptr_u *)v40));
            v46 = ((struct s_140640be0_0 *)(*(ptr_u *)v7));
            if ((uint8_t)sub_140640be0(v46, v45) == 0) {
                if ((uint8_t)sub_140640be0(v45, v46) != 0) goto L_b41;
                if (v40 != v43) {
                    v47 = *(uint64_u *)v43;
                    *(ptr_u *)v43 = v45;
                    *(uint64_u *)v40 = v47;
                }
                v43 = ((char *)(v43)) + 8;
            }
            v40 = ((char *)(v40)) + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v44 > (uint64_t)a2) {
            for (;;) {
                v48 = ((struct s_140640be0_0 *)(*(ptr_u *)v7));
                v49 = ((char *)(v44)) - 8;
                v50 = ((struct s_140640be0_0 *)(*(ptr_u *)v49));
                if ((uint8_t)sub_140640be0(v50, v48) == 0) {
                    if ((uint8_t)sub_140640be0(v48, v50) != 0) break;
                    v51 = ((char *)(v7)) - 8;
                    if (v44 == v7) {
                        v7 = v51;
                    } else {
                        v52 = *(uint64_u *)v51;
                        *(ptr_u *)v51 = v50;
                        *(uint64_u *)v49 = v52;
                        v7 = v51;
                    }
                }
                if ((uint64_t)v49 <= (uint64_t)a2) goto L_b51;
                v44 = v49;
            }
        }
        v49 = v44;
    L_b51:
        if (v40 == a3 && v49 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v43;
            return;
        }
        if (v49 == a2) {
            v53 = *(uint64_u *)v7;
            if (v43 != v40) {
                *(uint64_u *)v7 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v53;
                v53 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v40;
            *(uint64_u *)v40 = v53;
            v40 = ((char *)(v40)) + 8;
            v7 = ((char *)(v7)) + 8;
            v43 = ((char *)(v43)) + 8;
            v44 = a2;
        } else {
            v44 = ((char *)(v49)) - 8;
            if (v40 == a3) {
                v54 = ((char *)(v7)) - 8;
                v55 = *(uint64_u *)v54;
                if (v49 != v7) {
                    v56 = *(uint64_u *)v44;
                    *(uint64_u *)v44 = v55;
                    *(uint64_u *)v54 = v56;
                    v55 = v56;
                }
                v43 = ((char *)(v43)) - 8;
                *(uint64_u *)v54 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v55;
                v7 = v54;
            } else {
                v57 = *(uint64_u *)v40;
                *(uint64_u *)v40 = *(uint64_u *)v44;
                *(uint64_u *)v44 = v57;
                v40 = ((char *)(v40)) + 8;
            }
        }
    }
}

void sub_143106230(uint64_t a1)
{
    uint32_t v1;

    if (!((uint32_t)a1 == 8)) {
        if ((uint32_t)a1 != 1) {
            sub_1431069f0(a1); return;
        }
        sub_143102b40(1);
        v1 = a1;
    } else {
        sub_143102b40(8);
        sub_143106280();
        sub_142e1c400(((struct s_14040d010_0 *)(&g_147f4ace0)));
        sub_143106460();
        sub_1431069a0();
        v1 = a1;
    }
    a1 = v1;
    sub_1431069f0(a1); return;
}

void sub_143106280(void)
{
    void *v1, *v5, *v6, *v8, *v12, *v13, *v15, *v17, *v19;
    uint32_t v2, v9;
    uint64_t v3, v4, v7, v10, v11, v14, v16, v18, v20, v21;

    sub_142e1c400(((struct s_14040d010_0 *)(&g_14a1efce0)));
    sub_142e1c400(((struct s_14040d010_0 *)(&g_14a1f0620)));
    v1 = *(ptr_u *)&g_14a1efcd8;
    v2 = *(uint32_u *)&g_14a1efcd4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 112;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14a1efcd8;
    }
    *(uint32_u *)&g_14a1efcd4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14a1efcd8 = 0;
    *(uint32_u *)&g_14a1efcd0 = 0;
    v8 = *(ptr_u *)&g_14a1efcc8;
    v9 = *(uint32_u *)&g_14a1efcc4;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 8;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 124) = 0;
            v13 = ((char *)(v12)) + 128;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 120) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(((char *)(v12)) + 76) = 0;
            v15 = ((char *)(v12)) + 80;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v12)) + 72) = 0;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(((char *)(v12)) + 60) = 0;
            v17 = ((char *)(v12)) + 64;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v12)) + 56) = 0;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)(((char *)(v12)) + 44) = 0;
            v19 = ((char *)(v12)) + 48;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)(((char *)(v12)) + 40) = 0;
            *(uint64_u *)v19 = 0;
            v11 = v11 + 256;
        } while (v10 != v11);
        v8 = *(ptr_u *)&g_14a1efcc8;
    }
    *(uint32_u *)&g_14a1efcc4 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    *(uint64_u *)&g_14a1efcc8 = 0;
    *(uint32_u *)&g_14a1efcc0 = 0;
    *(uint32_u *)&g_14a1efcb4 = 0;
    v21 = *(uint64_u *)&g_14a1efcb8;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_14a1efcb8 = 0;
    *(uint32_u *)&g_14a1efc94 = 0;
    *(uint32_u *)&g_14a1efcb0 = 0;
    *(uint128_t *)&g_14a1efca0 = 0;
    return;
}

void sub_143106460(void)
{
    uint32_t v1, v21, v28, v35, v44, v53, v58;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v27, *v33, *v34, *v36, *v41, *v45, *v50, *v59, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77;
    uint64_t v3, v4, v23, v24, v30, v31, v37, v39, v42, v43, v46, v48, v51, v52, v54, v55, v56, v57, v60,
        v61;
    struct s_143106460_32 *v22, *v25;
    struct s_143106460_33 *v29, *v32;
    struct s_143106460_34 *v38, *v40;
    struct s_143106460_35 *v47, *v49;

    *(uint32_u *)&g_14a1f0f84 = 0;
    *(uint32_u *)&g_14a1f18f4 = 0;
    v1 = *(uint32_u *)&g_14a1f2260;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a1f2268;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a1f2264 = 0;
    v21 = *(uint32_u *)&g_14a1f2270;
    if (v21 != 0) {
        v22 = ((struct s_1430e6de0_34 *)(*(ptr_u *)&g_14a1f2278));
        v23 = (uint64_t)v21 * 0x9d90 + (uint64_t)v22;
        do {
            v24 = 0;
            v25 = v22;
            do {
                v26 = ((char *)((void *)v22)) + v24;
                if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b41;
                *(uint8_t *)v26 = 128;
                v25->f0x9a0_64 = 16;
                v25->f0x34_32 = 0;
                v27 = (void *)v25->f0x38_64;
                if ((uint64_t)v25 + 64 != (uint64_t)v27 && v27 != NULL) {
                    sub_144d9c130(((uint64_t)(v27)));
                }
                v25->f0x30_32 = 300;
                v25->f0x38_64 = 0;
            continue_b41:
                v24 = v24 + 1;
                v25 = ((struct s_1430e6de0_34 *)(((char *)((void *)v25)) + 2520));
            } while (v24 != 16);
            v22 = ((struct s_1430e6de0_34 *)(((char *)((void *)v22)) + 0x9d90));
        } while ((uint64_t)v22 != v23);
    }
    *(uint32_u *)&g_14a1f2274 = 0;
    v28 = *(uint32_u *)&g_14a1f2280;
    if (v28 != 0) {
        v29 = ((struct s_1430e6de0_34 *)(*(ptr_u *)&g_14a1f2288));
        v30 = (uint64_t)v28 * 0x9d90 + (uint64_t)v29;
        do {
            v31 = 0;
            v32 = v29;
            do {
                v33 = ((char *)((void *)v29)) + v31;
                if (sub_overflow_s8(0, *(uint8_t *)v33)) goto continue_b51;
                *(uint8_t *)v33 = 128;
                v32->f0x9a0_64 = 16;
                v32->f0x34_32 = 0;
                v34 = (void *)v32->f0x38_64;
                if ((uint64_t)v32 + 64 != (uint64_t)v34 && v34 != NULL) {
                    sub_144d9c130(((uint64_t)(v34)));
                }
                v32->f0x30_32 = 300;
                v32->f0x38_64 = 0;
            continue_b51:
                v31 = v31 + 1;
                v32 = ((struct s_1430e6de0_34 *)(((char *)((void *)v32)) + 2520));
            } while (v31 != 16);
            v29 = ((struct s_1430e6de0_34 *)(((char *)((void *)v29)) + 0x9d90));
        } while ((uint64_t)v29 != v30);
    }
    *(uint32_u *)&g_14a1f2284 = 0;
    v35 = *(uint32_u *)&g_14a1f2290;
    if (v35 != 0) {
        v36 = *(ptr_u *)&g_14a1f2298;
        v37 = (uint64_t)v35 * 784 + (uint64_t)v36;
        v38 = ((struct s_140054850_0 *)(((char *)(v36)) + 24));
        do {
            v39 = 0;
            v40 = v38;
            do {
                v41 = ((char *)(v36)) + v39;
                if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b64;
                *(uint8_t *)v41 = 128;
                v40->f0x14_32 = 0;
                v42 = v40->f0x18_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                v40->f0x10_32 = 0;
                v40->f0x18_64 = 0;
                sub_140c7bd70(v40);
                v43 = v40->f0x8_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                v40->f0x0_32 = 0;
                v40->f0x8_64 = 0;
            continue_b64:
                v39 = v39 + 1;
                v40 = ((struct s_140054850_0 *)(((char *)((void *)v40)) + 48));
            } while (v39 != 16);
            v36 = ((char *)(v36)) + 784;
            v38 = ((struct s_140054850_0 *)(((char *)((void *)v38)) + 784));
        } while ((uint64_t)v36 != v37);
    }
    *(uint32_u *)&g_14a1f2294 = 0;
    v44 = *(uint32_u *)&g_14a1f22a0;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_14a1f22a8;
        v46 = (uint64_t)v44 * 784 + (uint64_t)v45;
        v47 = ((struct s_140054850_0 *)(((char *)(v45)) + 24));
        do {
            v48 = 0;
            v49 = v47;
            do {
                v50 = ((char *)(v45)) + v48;
                if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b75;
                *(uint8_t *)v50 = 128;
                v49->f0x14_32 = 0;
                v51 = v49->f0x18_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                v49->f0x10_32 = 0;
                v49->f0x18_64 = 0;
                sub_140c7bd70(v49);
                v52 = v49->f0x8_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                v49->f0x0_32 = 0;
                v49->f0x8_64 = 0;
            continue_b75:
                v48 = v48 + 1;
                v49 = ((struct s_140054850_0 *)(((char *)((void *)v49)) + 48));
            } while (v48 != 16);
            v45 = ((char *)(v45)) + 784;
            v47 = ((struct s_140054850_0 *)(((char *)((void *)v47)) + 784));
        } while ((uint64_t)v45 != v46);
    }
    *(uint32_u *)&g_14a1f22a4 = 0;
    v53 = *(uint32_u *)&g_14a1f22b4;
    if (v53 != 0) {
        v54 = (uint64_t)v53 * 2504;
        v55 = 0;
        do {
            *(uint64_u *)(g_14a1f2c38 + v55) = 16;
            *(uint32_u *)(g_14a1f22cc + v55) = 0;
            v56 = v55 + (uint64_t)g_14a1f22d0;
            v57 = *(uint64_u *)v56;
            if (__builtin_expect(!!(v55 + (uint64_t)&g_14a1f22d8 != v57 && v57 != 0), 0)) {
                sub_144d9c130(v57);
            }
            *(uint32_u *)(g_14a1f22c8 + v55) = 300;
            *(uint64_u *)v56 = 0;
            v55 = v55 + 2504;
        } while (v54 != v55);
    }
    *(uint32_u *)&g_14a1f22b4 = 0;
    v58 = *(uint32_u *)&g_14a210bc8;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_14a210bd0;
        v60 = (uint64_t)v58 * 272;
        v61 = 0;
        do {
            v62 = ((char *)(v59)) + v61;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v62)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v62)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v62)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v62)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v62)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v62)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v62)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v62)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v62)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v62)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v62)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v62)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v62)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v62)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v62)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v61 = v61 + 272;
        } while (v60 != v61);
    }
    *(uint32_u *)&g_14a210bcc = 0;
    *(uint32_u *)&g_14a210bdc = 0;
    return;
}

void sub_1431069a0(void)
{
    struct s_1431069a0_32 *v1;

    v1 = ((struct s_1431069a0_32 *)(*(ptr_u *)&g_147f4ac48));
    while (v1 != NULL) {
        sub_143106b10(((struct s_143106b10_0 *)(v1)));
        v1 = (struct s_1431069a0_32 *)v1->f0x1a0_64;
    }
    sub_143106c70();
    *(uint32_u *)&g_147f4ac58 = 0;
    *(uint128_u *)&g_147f4ac48 = 0;
    return;
}

void sub_1431069f0(uint32_t a1)
{
    uint8_t local_20[24];

    if (a1 == 8) {
        sub_143106ad0(((struct s_143106ad0_0 *)(&g_14a1e8a18)));
        sub_143106ad0(((struct s_143106ad0_0 *)(&g_14a1e8a40)));
        sub_143106ad0(((struct s_143106ad0_0 *)(&g_14a1e8a68)));
        *(uint32_u *)&g_14a1e8acc = 0;
        *(uint32_u *)&g_14a1e943c = 0;
        *(uint32_u *)&g_14a1e9dac = 0;
        *(uint32_u *)&g_14a1ea71c = 0;
        *(uint32_u *)&g_14a1eb08c = 0;
        *(uint32_u *)&g_14a1eb9fc = 0;
        *(uint32_u *)&g_14a1ec36c = 0;
        *(uint32_u *)&g_14a1eccdc = 0;
        *(uint32_u *)&g_14a1ed64c = 0;
        *(uint32_u *)&g_14a1edfbc = 0;
        *(uint32_u *)&g_14a1ee92c = 0;
        *(uint32_u *)&g_14a1ef29c = 0;
        if (*(uint64_u *)&g_14a1efc40 != 0) {
            sub_142afeac0(((struct s_142afeac0_0 *)(*(uint64_u *)&g_14aae3b70)));
            *(uint128_u *)&g_14a1efc38 = 0;
        }
    } else if (a1 == 1) {
        sub_145bd5b70(((struct s_140107cf0_0 *)(local_20)));
        sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_14a1e8958)), 0);
        *(uint64_u *)&g_14a1e89d8 = 0;
    }
    return;
}

void sub_143106ad0(struct s_143106ad0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    sub_143106af0(((struct s_143106af0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_143106af0(struct s_143106af0_0 *a1)
{
    a1->f0x0_16 = 256;
    a1->f0x4_64 = 0xffffffffffffffff;
    a1->f0x14_32 = 0;
    return;
}

void sub_143106b10(struct s_143106b10_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_143106b10_33 *v2;
    void *v5, *v11;
    struct s_1424a5ed0_0 *v6;
    struct s_143106b10_34 *v8;
    struct s_1424a5ed0_0 *v12;
    struct s_143106b10_32 *v13, *v14;

    if (a1->f0xf4_8 != 1) {
        v1 = a1->f0x18_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        sub_14124d700(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0);
                        a1->f0x18_32 = 0x1ffff;
                        goto L_b10;
                    }
                }
            }
        }
        v6 = (struct s_1424a5ed0_0 *)sub_1405e46f0(a1->f0x0_32);
        if (v6 != NULL) {
            sub_14124d700(v6, 0);
        }
    L_b10:
        sub_141102d60(((struct s_14075c920_0 *)(a1)));
        v7 = a1->f0x18_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        sub_14124d700(((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), 0);
                        a1->f0x1c_32 = 0x1ffff;
                        goto L_b17;
                    }
                }
            }
        }
        v12 = (struct s_1424a5ed0_0 *)sub_1405e46f0(a1->f0xc_32);
        if (v12 != NULL) {
            sub_14124d700(v12, 0);
        }
    L_b17:
        sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 12)));
        v13 = (struct s_143106b10_32 *)a1->f0x60_64;
        if (v13 != NULL) {
            v13->f0xf8_32 = v13->f0xf8_32 - 1;
            a1->f0x60_64 = 0;
        }
        a1->f0xf4_8 = 0;
        a1->f0xfc_8 = 1;
    } else {
        a1->f0xfc_8 = 1;
        v14 = (struct s_143106b10_32 *)a1->f0x60_64;
        if (v14 != NULL) {
            v14->f0xf8_32 = v14->f0xf8_32 - 1;
            a1->f0x60_64 = 0;
        }
    }
    return;
}

void sub_143106c70(void)
{
    void *v1, *v2, *v7;
    uint64_t v3, v5, v6;
    struct s_143106c70_32 *v4;

    *(uint64_u *)&g_147f4ac70 = 0;
    v1 = *(ptr_u *)&g_147f4ac60;
    if (v1 == NULL) {
        *(uint128_u *)&g_147f4ac60 = 0;
        return;
    }
    v2 = ((char *)(v1)) - 16;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = ((struct s_1400bd5f0_0 *)(((char *)(v1)) + v3 * 432 - 176));
        v5 = v3 * 0xfffffffffffffe50;
        do {
            v6 = v4->f0x98_64;
            if (v6 != 0) {
                ((fn_t)v6)(v4);
            }
            v7 = ((char *)((void *)v4)) - 256;
            *(uint16_u *)(((char *)((void *)v4)) - 120) = 8;
            sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)v4)) - 244)));
            sub_141102d60(((struct s_14075c920_0 *)(v7)));
            v4 = ((struct s_1400bd5f0_0 *)(((char *)((void *)v4)) - 432));
            v5 = v5 + 432;
        } while (v5 != 0);
    }
    sub_140108890(v2);
    *(uint128_u *)&g_147f4ac60 = 0;
    return;
}

void sub_143106d20(void)
{
    bool v1;
    uint64_t v2, v24, v28, v41, v48, v50;
    v256_t v3, v4, v5;
    uint8_t v6, v20, v21, v22, v45, v46, v51;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v23, v40, v42, v43, v44;
    uint32_t v15, v26, v29, v30, v31, v32, v33, v34, v36, v39, v47, v52;
    struct s_143106d20_34 *v25;
    struct s_143106d20_35 *v27;
    void *v35;
    float v37, v38;
    struct s_144e8f3d0_0 *v49;
    uint8_t local_2d0[21];
    uint8_t local_2b8[60];
    uint128_t local_278;
    uint8_t local_268[132];

    sub_141ffa5e0();
    v1 = (uint8_t)sub_143107350() != 0;
    sub_140b9ab10(((struct s_140b9ab10_0 *)(local_268)), ((struct s_140b9ab10_1 *)(v1 ? (uint64_t)&g_147f0dfc0 : 0)));
    v2 = *(uint64_u *)&local_268[16];
    v3 = *(v256_u *)&local_268[24];
    v4 = *(v256_u *)&local_268[56];
    *(uint128_t *)&g_14a15dff0 = *(uint128_t *)local_268;
    *(uint64_u *)&g_14a15e000 = v2;
    *(v256_u *)&g_14a15e008 = v3;
    *(v256_u *)&g_14a15e028 = v4;
    *(v256_u *)&g_14a15e048 = *(v256_u *)&local_268[88];
    v5 = *(v256_u *)&local_268[100];
    *(v256_u *)&g_14a15e054 = v5;
    if (!v1) {
        *(uint32_u *)&g_14a15e070 = 0;
        *(uint128_t *)&g_14a15e060 = 0;
        if ((uint8_t)((uint8_t)sub_144f862e0() - 2) > 4) {
            v6 = (uint8_t)sub_1451ed070();
            if (v6 != 0 && *(uint32_u *)&g_1476d4a40 == 1) {
                if ((uint8_t)sub_14265c0f0() != 0) {
                    sub_14265c2e0(local_268);
                    v7 = *(uint128_t *)local_268;
                    *(uint128_t *)&g_14a15dff0 = v7;
                    goto L_b11;
                }
            }
            if (v6 == 0) {
                local_278 = *(uint128_t *)&g_14a15dff0;
                sub_1407c5a40(((struct s_140014c20_0 *)(local_268)), &local_278, 1);
                v8 = *(uint128_t *)local_268;
                v9 = *(uint128_t *)&g_14a15dff0;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0), 0)) {
                    v10 = v_fsub32x4(v8, v9);
                    *(uint8_t *)&g_14a210ca8 = 1;
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    *(uint128_t *)&g_14a210c80 = *(uint128_t *)&g_14a15dff0;
                    v15 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                    *(uint32_u *)&g_14a210ca0 = v15;
                    v16 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
                    v17 = rcpps(v16);
                    *(uint128_t *)&g_14a210c90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v10);
                    *(uint32_u *)&g_14a210ca4 = (uint32_t)sub_1407c5ba0();
                    v18 = *(uint128_t *)local_268;
                    *(uint128_t *)&g_14a15dff0 = v18;
                }
            }
        } else {
            sub_1421c3bb0(local_268);
            v19 = *(uint128_t *)local_268;
            *(uint128_t *)&g_14a15dff0 = v19;
        }
    }
L_b11:
    v20 = *(uint8_t *)&g_1499aae18;
    v21 = *(uint8_t *)&g_14a210c78;
    v22 = *(uint8_t *)&g_14a210c74;
    v23 = *(uint128_t *)(*(uint8_t *)&g_14a210ca8 != 0 ? (uint64_t)&g_14a210c80 : (uint64_t)&g_14a15dff0);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = v23;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_268[88] = 0x20000006d;
    v24 = *(uint64_u *)&g_14ab76da0;
    *(uint128_t *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint32_u *)&local_268[60] = 256;
    *(uint64_u *)&local_268[96] = v24;
    v25 = (struct s_143106d20_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_268)));
    if (v25 == NULL) {
        sub_141cedb30(((struct s_140856c60_35 *)(local_2d0)));
        v26 = 0;
    } else {
        if (v25->f0x14_32 == *(uint32_u *)&g_14a210c54) goto L_b31;
        sub_141cedb30(((struct s_140856c60_35 *)(local_2d0)));
        v27 = (struct s_143106d20_35 *)sub_144f93d60(v25->f0x24_32, ((void *)(v25->f0x28_64)), 8);
        if (v27 == NULL) {
            v26 = 0;
        } else {
            *(uint64_u *)local_2d0 = v27->f0x8_64;
            *(uint64_u *)&local_2d0[13] = v27->f0x15_64;
            v28 = v27->f0x10_64;
            *(uint64_u *)&local_2d0[8] = v28;
            v26 = v25->f0x14_32;
        }
    }
    if (*(uint32_u *)&g_14a210c54 != 0) {
        v29 = *(uint32_u *)&g_14a210c58;
        if (v29 != -1) {
            sub_145c126d0(v29);
            *(uint32_u *)&g_14a210c58 = 0xffffffff;
        }
        v30 = *(uint32_u *)&g_14a210c5c;
        if (v30 != -1) {
            sub_145c126d0(v30);
            *(uint32_u *)&g_14a210c5c = 0xffffffff;
        }
    }
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v31 = *(uint32_u *)local_2d0;
        v32 = *(uint32_u *)&local_2d0[4];
        v33 = v31 & 0x200;
        v34 = v31 & 0x100;
        if (__builtin_expect(!!(((v32 & 0x300) | v34 | v33) != 0), 0)) {
            *(v256_u *)&local_2b8[28] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2b8[16] = v256(0, 0, 0, 0);
            if ((v33 != 0) ^ (v34 != 0)) {
                if (v34 == 0) {
                    *(uint32_u *)local_2b8 = 2;
                    *(uint32_u *)&g_14a210c5c = (uint32_t)sub_145c20280(((struct s_145c202a0_1 *)(local_2b8)));
                    if (!((v32 >> 8) & 1)) goto L_b24;
                    *(uint32_u *)local_2b8 = 11;
                    v35 = (void *)&g_14a210c58;
                } else {
                    *(uint32_u *)local_2b8 = 3;
                    *(uint32_u *)&g_14a210c5c = (uint32_t)sub_145c20280(((struct s_145c202a0_1 *)(local_2b8)));
                    if (!((v32 >> 9) & 1)) goto L_b24;
                    *(uint32_u *)local_2b8 = 10;
                    v35 = (void *)&g_14a210c58;
                }
            } else if (v34 == 0) {
                v36 = v32 >> 8;
                if (((uint8_t)(v36 ^ (v32 >> 9)) & 1) == 0) {
                    *(uint32_u *)local_2b8 = 8;
                    v35 = (void *)&g_14a210c58;
                } else {
                    *(uint32_u *)local_2b8 = (v36 & 1) | 0xa;
                    v35 = (void *)&g_14a210c58;
                }
            } else {
                *(uint32_u *)local_2b8 = 0;
                v35 = (void *)&g_14a210c5c;
            }
            *(uint32_u *)v35 = (uint32_t)sub_145c20280(((struct s_145c202a0_1 *)(local_2b8)));
        }
    L_b24:
        v37 = *(float_u *)&local_2d0[8];
        if (__builtin_expect(!!(1.0f > v37), 0)) {
            sub_14095c720(v37);
        }
        v38 = *(float_u *)&local_2d0[12];
        if (1.0f > v38) {
            sub_14095c760(v38);
        }
        *(uint32_u *)&g_14a15e208 = *(uint32_u *)&local_2d0[16];
    }
    if ((*(uint32_u *)&g_14a210c54 | v26) != 0) {
        v39 = *(uint32_u *)&g_14abbef44;
        v40 = *(uint128_u *)local_2d0;
        *(uint32_u *)&g_14a210c54 = v26;
        *(uint32_u *)&g_14a210c50 = v39;
        v41 = *(uint64_u *)&local_2d0[13];
        *(uint128_t *)&g_14a210c60 = v40;
        *(uint64_u *)&g_14a210c6d = v41;
    }
L_b31:
    sub_143107360();
    sub_140bd1cc0();
    sub_140b947a0(__noarg, __noarg);
    sub_143107460();
    sub_145572550();
    v42 = v_fsub32x4(*(uint128_t *)(*(uint8_t *)&g_14a210ca8 != 0 ? (uint64_t)&g_14a210c80 : (uint64_t)&g_14a15dff0), *(uint128_u *)&g_14a15e040);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (!(!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))))) {
        v47 = *(uint32_u *)&g_149276d38;
        sub_144da3570(((struct class_14670d520 *)(local_2b8)));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_2b8[8]) == 0) {
            v48 = sub_14207c130(local_2b8);
            v46 = (uint8_t)sub_14180d080(v47, (uint32_t)v48);
        } else {
            v46 = 0;
        }
        *(uint8_t *)&g_14a210c78 = v46;
        v49 = (struct s_144e8f3d0_0 *)sub_144f57850(v47);
        if (v49 == NULL) {
            v50 = 0;
        } else {
            v50 = sub_144e8f2f0(v49, ((struct s_140001830_35 *)(&g_147f563d0)));
            v46 = *(uint8_t *)&g_14a210c78;
        }
        v45 = ~((uint8_t)v50 | v46) & (*(uint32_u *)&g_14a15e01c != 0);
    } else {
        *(uint8_t *)&g_14a210c78 = 0;
        v45 = 0;
        v46 = 0;
    }
    v51 = *(uint8_t *)&g_14a210c74;
    *(uint8_t *)&g_1499aae18 = v45;
    v52 = (v46 | v45) != 0 ? 0 : (uint32_t)(v51 ^ 1);
    *(uint8_t *)&g_1493f35c0 = (v21 | v20) != 0 ? v52 : ((v22 & 1) != 0 ? v52 : 0);
    return;
}

int8_t sub_143107350(void)
{
    return (*(uint8_t *)&g_1492d7ad8 | *(uint8_t *)&g_147f563af) & 1;
}

void sub_143107360(void)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11;
    uint64_t v4, v5;

    if (*(uint8_t *)&g_147f563b0 != 0) {
        return;
    }
    v1 = *(float_u *)&g_146dc9b8c;
    v2 = 1636.0f / *(float_u *)&g_146dc99dc;
    if ((uint8_t)sub_1451ed070() != 0) {
        v3 = 1.0f;
    } else {
        v3 = as_f32((uint32_t)sub_143107480());
    }
    v4 = sub_140be1240();
    v5 = sub_140be1240();
    if ((uint8_t)v4 != 0) {
        v6 = 1.4f;
    } else {
        v6 = 1.0f;
    }
    v7 = f32_min_x86(6.0f, v2);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
        v8 = 1.0f;
    } else {
        v8 = v6 * v3;
    }
    v9 = f32_min_x86(v1, v7);
    v10 = f32_min_x86(v8, 6.0f);
    v11 = v10;
    if ((uint8_t)sub_140bd1f80() != 0) {
        v11 = f32_min_x86(v10, 2.2f);
    }
    *(float_u *)&g_146ab4cd8 = v9;
    *(float_u *)&g_146ab4cdc = f32_max_x86(v11 / f32_max_x86(v9, 1.0f), 1.0f);
    return;
}

void sub_143107460(void)
{
    *(float_u *)&g_146ab6588 = *(float_u *)&g_146ab6588 + *(float_u *)&g_14abbef4c;
    return;
}

float sub_143107480(void)
{
    float v1;

    v1 = *(float_u *)&g_1498e6438;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), (uint128_t)*(uint32_u *)&g_14a15e20c, (uint128_t)as_u32(v1)));
}

void sub_1431074a0(void)
{
    struct s_1431074a0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14a922f10));
    if (*(uint8_t *)&g_1498d7814 != 0) {
        v2 = 20;
    } else {
        v2 = *(uint8_t *)&g_1498d781d == 0 ? 5 : (!(*(float_u *)&g_1498d7810 >= *(float_u *)&g_1498d7830) ? (uint32_t)5 : 20);
    }
    v1->f0x80_32 = v2;
    sub_143b4b610(v1); return;
}

void sub_1431074f0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v11, v12, v17, v19, v21;
    bool v3, v18, v23, v27;
    uint64_t v5, v9, v16;
    void *v6, *v7, *v10, *v13, *v14, *v15;
    int64_t v20, v22, v24, v25, v26;
    uint32_t local_54;
    uint8_t local_50[16];

    local_54 = a1;
    v1 = *(uint32_u *)&g_14a210c20;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a210c20, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_1455b9810(((struct s_140003fc0_0 *)(&g_14a210c38)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v4 = *(uint32_u *)&local_50[12];
            v5 = (uint64_t)(v4 & 0xf) * 208 + ((uint64_t)(v4 >> 4) * 3344 + *(uint64_u *)local_50);
            v6 = (void *)(v5 + 32);
            v7 = (void *)(v5 + 36);
            v8 = *(uint32_u *)v7;
            if (v8 != *(uint32_u *)v6) {
                v9 = v8;
                v10 = *(ptr_u *)(v5 + 48);
            } else {
                v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                if (__builtin_expect(!!(v11 < 11), 0)) {
                    v12 = v8;
                    v10 = (void *)(v5 + 64);
                } else {
                    v10 = (void *)sub_144d9c140(16, (uint64_t)v11 << 4);
                    v12 = *(uint32_u *)v7;
                }
                if (v12 != 0) {
                    v13 = *(ptr_u *)(v5 + 48);
                    if (v12 != 1) {
                        memcpy(v10, v13, (uint64_t)v12 << 4);
                    } else {
                        *(uint128_t *)v10 = *(uint128_t *)v13;
                    }
                }
                v14 = (void *)(v5 + 48);
                v15 = *(ptr_u *)v14;
                if (__builtin_expect(!!(v5 + 64 != (uint64_t)v15 && v15 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                *(ptr_u *)v14 = v10;
                *(uint32_u *)v6 = v11;
                v9 = *(uint32_u *)v7;
            }
            *(uint32_u *)v7 = v9 + 1;
            *(uint128_t *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 4)) = *(uint128_t *)a2;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a210c20))); return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_14a210c20, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_14a210c30 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_14a210c30;
        v21 = v19;
        while (v21 != 0) {
            if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                pause();
                v20 = *(uint64_u *)&g_14a210c30;
            } else {
                v22 = atomic_cas64((uint64_t)&g_14a210c30, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b16;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_14a210c30;
        do {
            *(uint64_u *)local_50 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14a210c30, 1, local_50) != 0) goto L_b16;
            }
            v26 = atomic_cas64((uint64_t)&g_14a210c30, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_50 != (uint64_t)v25);
    L_b16:
        v1 = v16;
    }
}

void sub_1431076f0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v11, v14, v16, v17, v21, v22, v23, v33, v36, v37, v48, v51, v52, v58, v60,
        v62, v70, v72, v74;
    bool v3, v6, v59, v64, v68, v71, v76, v80;
    uint64_t v7, v8, v10, v18, v29, v32, v34, v43, v49, v56, v57, v69;
    void *v9, *v19, *v20, *v24, *v25, *v26, *v27, *v28, *v35, *v38, *v39, *v40, *v41, *v44, *v46, *v50,
        *v53, *v54, *v55;
    struct s_1431076f0_32 *v12;
    struct s_1431076f0_33 *v13;
    int16_t v15, v31, v45;
    struct s_1431076f0_34 *v30;
    struct s_1431076f0_35 *v42;
    uint128_t v47;
    int64_t v61, v63, v65, v66, v67, v73, v75, v77, v78, v79;
    uint8_t local_a14[28];
    uint8_t local_9f8[16];
    uint128_t local_9d8;
    uint8_t local_9c8[16];
    uint8_t local_9b8[2400];

    *(uint64_u *)&local_a14[4] = a1;
    v1 = *(uint32_u *)&g_148fe08b0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_148fe08b0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148fe0898;
            for (;;) {
                if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
                    v5 = atomic_cas32((uint64_t)&g_148fe0898, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149f13f48)));
                    *(ptr_u *)&local_9c8[8] = local_9b8;
                    *(uint64_u *)local_9c8 = 300;
                    sub_1452578f0(((struct s_140058f30_0 *)(local_9c8)), ((struct s_1400095e0_32 *)(&g_149f13f68)));
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f13f48)));
                    *(uint64_u *)&local_a14[4] = *(uint64_u *)&local_a14[4] + 24;
                    v7 = a2;
                    *(uint64_u *)&local_a14[12] = v7;
                    v8 = 0;
                    for (;;) {
                        v9 = *(ptr_u *)&local_9c8[8];
                        v10 = v8 + v7;
                        if (v10 >= *(uint32_u *)&local_9c8[4]) break;
                        v11 = *(uint32_u *)(((char *)(v9)) + (v10 << 3));
                        *(uint64_u *)&local_a14[20] = v8;
                        *(uint32_u *)local_a14 = v11;
                        v12 = (struct s_1431076f0_32 *)sub_144e929d0(v11);
                        if (v12 == NULL) goto continue_b84;
                        v13 = (struct s_1431076f0_33 *)v12->f0xf8_64;
                        v14 = v13->f0x8c4_32;
                        v15 = v13->f0x8b8_16;
                        v16 = v14 + v15;
                        if (v16 == 0) goto continue_b84;
                        sub_1455b9810(((struct s_140003fc0_0 *)(*(uint64_u *)&local_a14[4])), ((struct s_1400155c0_1 *)(local_9f8)), local_a14);
                        v17 = *(uint32_u *)&local_9f8[12];
                        v18 = (uint64_t)(v17 & 0xf) * 208 + ((uint64_t)(v17 >> 4) * 3344 + *(uint64_u *)local_9f8);
                        v19 = (void *)(v18 + 32);
                        v20 = (void *)(v18 + 36);
                        v21 = *(uint32_u *)v20;
                        v22 = v16 + v21;
                        if (*(uint32_u *)v19 < v22) {
                            if (__builtin_expect(!!(v22 < 11), 0)) {
                                v23 = v21;
                                v24 = (void *)(v18 + 64);
                            } else {
                                v24 = (void *)sub_144d9c140(16, (uint64_t)v22 << 4);
                                v23 = *(uint32_u *)v20;
                            }
                            if (v23 != 0) {
                                v25 = *(ptr_u *)(v18 + 48);
                                if (v23 != 1) {
                                    memcpy(v24, v25, (uint64_t)v23 << 4);
                                } else {
                                    *(uint128_t *)v24 = *(uint128_t *)v25;
                                }
                            }
                            v26 = (void *)(v18 + 48);
                            v27 = *(ptr_u *)v26;
                            if (__builtin_expect(!!(v18 + 64 != (uint64_t)v27 && v27 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v27)));
                            }
                            *(ptr_u *)v26 = v24;
                            *(uint32_u *)v19 = v22;
                        }
                        if (__builtin_expect(!!(v15 != 0), 1)) {
                            v28 = (void *)(v18 + 64);
                            v29 = 0;
                            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            do {
                                v31 = *(uint16_u *)(v13->f0x8b0_64 + (v29 << 1));
                                v32 = (~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & v30->f0x30_32) != 0 ? 0 : v31 * v30->f0x8_32 + v30->f0x0_64;
                                if ((uint8_t)sub_144ee7290(*(uint32_u *)(v32 + 156)) == 0) goto continue_b65;
                                local_9d8 = *(uint128_t *)(v32 + 112);
                                sub_144dc3790(&local_9d8, local_9f8);
                                v33 = *(uint32_u *)v20;
                                if (v33 != *(uint32_u *)v19) {
                                    v34 = v33;
                                    v35 = *(ptr_u *)(v18 + 48);
                                } else {
                                    v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                                    if (v36 < 11) {
                                        v37 = v33;
                                        v35 = v28;
                                    } else {
                                        v35 = (void *)sub_144d9c140(16, (uint64_t)v36 << 4);
                                        v37 = *(uint32_u *)v20;
                                    }
                                    if (v37 != 0) {
                                        v38 = *(ptr_u *)(v18 + 48);
                                        if (v37 != 1) {
                                            memcpy(v35, v38, (uint64_t)v37 << 4);
                                        } else {
                                            *(uint128_t *)v35 = *(uint128_t *)v38;
                                        }
                                    }
                                    v39 = (void *)(v18 + 48);
                                    v40 = *(ptr_u *)v39;
                                    if (__builtin_expect(!!(v28 != v40 && v40 != NULL), 1)) {
                                        sub_144d9c130(((uint64_t)(v40)));
                                    }
                                    *(ptr_u *)v39 = v35;
                                    *(uint32_u *)v19 = v36;
                                    v34 = *(uint32_u *)v20;
                                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                }
                                *(uint32_u *)v20 = v34 + 1;
                                *(uint128_t *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 4)) = *(uint128_t *)local_9f8;
                            continue_b65:
                                v29 = v29 + 1;
                            } while (v15 != v29);
                        }
                        v7 = *(uint64_u *)&local_a14[12];
                        if (v14 == 0) goto continue_b84;
                        v41 = (void *)(v18 + 64);
                        v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a04ec10));
                        v43 = 0;
                        do {
                            v44 = (void *)v42->f0x0_64;
                            v45 = *(uint16_u *)(v13->f0x8c8_64 + (v43 << 1));
                            if (((v44 == NULL) | ((~*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v45 << 2)) & v42->f0x30_32) != 0)) != 0) goto continue_b83;
                            v46 = ((char *)(v44)) + v45 * v42->f0x8_32;
                            if (*(uint8_t *)*(uint64_u *)(((char *)(v46)) + 3128) != 0) goto continue_b83;
                            v47 = *(uint128_t *)*(uint64_u *)(((char *)(v46)) + 3112);
                            v48 = *(uint32_u *)v20;
                            if (v48 != *(uint32_u *)v19) {
                                v49 = v48;
                                v50 = *(ptr_u *)(v18 + 48);
                            } else {
                                v51 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                                if (v51 < 11) {
                                    v52 = v48;
                                    v50 = v41;
                                } else {
                                    v50 = (void *)sub_144d9c140(16, (uint64_t)v51 << 4);
                                    v52 = *(uint32_u *)v20;
                                }
                                if (v52 != 0) {
                                    v53 = *(ptr_u *)(v18 + 48);
                                    if (v52 != 1) {
                                        memcpy(v50, v53, (uint64_t)v52 << 4);
                                    } else {
                                        *(uint128_t *)v50 = *(uint128_t *)v53;
                                    }
                                }
                                v54 = (void *)(v18 + 48);
                                v55 = *(ptr_u *)v54;
                                if (__builtin_expect(!!(v41 != v55 && v55 != NULL), 1)) {
                                    sub_144d9c130(((uint64_t)(v55)));
                                }
                                *(ptr_u *)v54 = v50;
                                *(uint32_u *)v19 = v51;
                                v49 = *(uint32_u *)v20;
                                v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a04ec10));
                            }
                            *(uint32_u *)v20 = v49 + 1;
                            *(uint128_t *)(((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 4)) = v47;
                        continue_b83:
                            v43 = v43 + 1;
                        } while (v14 != v43);
                    continue_b84:
                        v56 = *(uint64_u *)&local_a14[20];
                        if (v56 == 7) {
                            v9 = *(ptr_u *)&local_9c8[8];
                            break;
                        }
                        v8 = v56 + 1;
                    }
                    *(uint32_u *)&local_9c8[4] = 0;
                    if (__builtin_expect(!!((void *)local_9b8 != v9 && v9 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                    sub_140323580(((struct s_14002cd70_36 *)(&g_148fe0898)));
                    sub_140323580(((struct s_14002cd70_36 *)(&g_148fe08b0)));
                    return;
                }
                v57 = v4;
                v58 = atomic_cas32((uint64_t)&g_148fe0898, v4, v4 + 256);
                v59 = v4 == v58;
                if (v4 != v58) {
                    v4 = v59 ? v57 : (uint64_t)v58;
                    continue;
                }
                v60 = ((uint32_t)*(uint64_u *)&g_148fe08a0 >> 7) & 0xffffff;
                if (v60 != 0) {
                    v61 = *(uint64_u *)&g_148fe08a0;
                    v62 = v60;
                    for (;;) {
                        if (__builtin_expect(!!(v61 < 4294967296), 0)) {
                            pause();
                            v61 = *(uint64_u *)&g_148fe08a0;
                        } else {
                            v63 = atomic_cas64((uint64_t)&g_148fe08a0, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                            v64 = v61 == v63;
                            v65 = v64 ? v61 : v63;
                            if (v61 == v65) goto L_b34;
                            v61 = v65;
                        }
                        if (v62 == 1) break;
                        v62 = v62 - 1;
                    }
                }
                v66 = *(uint64_u *)&g_148fe08a0;
                do {
                    *(uint64_u *)local_9c8 = v66;
                    for (; v66 <= 4294967295; v66 = *(uint64_u *)local_9c8) {
                        if ((uint8_t)sub_140006180(&g_148fe08a0, 1, local_9c8) != 0) goto L_b34;
                    }
                    v67 = atomic_cas64((uint64_t)&g_148fe08a0, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                    v68 = v66 == v67;
                    v66 = v68 ? v66 : v67;
                } while (*(uint64_u *)local_9c8 != (uint64_t)v66);
            L_b34:
                v4 = v57;
            }
        } else {
            v69 = v1;
            v70 = atomic_cas32((uint64_t)&g_148fe08b0, v1, v1 + 256);
            v71 = v1 == v70;
            if (v1 != v70) {
                v1 = v71 ? v69 : (uint64_t)v70;
                continue;
            }
            v72 = ((uint32_t)*(uint64_u *)&g_148fe08b8 >> 7) & 0xffffff;
            if (v72 != 0) {
                v73 = *(uint64_u *)&g_148fe08b8;
                v74 = v72;
                for (;;) {
                    if (__builtin_expect(!!(v73 < 4294967296), 0)) {
                        pause();
                        v73 = *(uint64_u *)&g_148fe08b8;
                    } else {
                        v75 = atomic_cas64((uint64_t)&g_148fe08b8, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                        v76 = v73 == v75;
                        v77 = v76 ? v73 : v75;
                        if (v73 == v77) goto L_b17;
                        v73 = v77;
                    }
                    if (v74 == 1) break;
                    v74 = v74 - 1;
                }
            }
            v78 = *(uint64_u *)&g_148fe08b8;
            do {
                *(uint64_u *)local_9c8 = v78;
                for (; v78 <= 4294967295; v78 = *(uint64_u *)local_9c8) {
                    if ((uint8_t)sub_140006180(&g_148fe08b8, 1, local_9c8) != 0) goto L_b17;
                }
                v79 = atomic_cas64((uint64_t)&g_148fe08b8, (uint64_t)v78, (uint64_t)(v78 + -4294967296));
                v80 = v78 == v79;
                v78 = v80 ? v78 : v79;
            } while (*(uint64_u *)local_9c8 != (uint64_t)v78);
        L_b17:
            v1 = v69;
        }
    }
}

void sub_143107cf0(void)
{
    uint32_t v1, v3, v6, v15, v17, v18, v19, v24, v25, v28, v29, v32, v35, v36, v37, v41, v42, v43, v46,
        v47, v48, v59, v60, v68, v74, v75, v76, v79, v80, v82, v83, v85, v86, v88, v89, v90, v91, v94,
        v96, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v113, v114,
        v115, v123, v125, v127;
    uint64_t v2, v8, v10, v20, v21, v22, v23, v27, v31, v33, v34, v38, v45, v49, v50, v51, v53, v61, v69,
        v70, v71, v77, v78, v102, v116, v122;
    bool v4, v30, v81, v124, v129, v133;
    int32_t v5, v118, v119, v121;
    void *v7, *v9, *v11, *v12, *v13, *v14, *v16, *v26, *v39, *v44, *v52, *v54, *v55, *v56, *v57, *v62,
        *v63, *v64, *v65, *v66, *v67, *v72, *v73, *v87, *v92, *v95, *v112;
    uint128_t v40, v58, v93;
    uint8_t v84;
    struct s_1407ccf80_0 *v117;
    struct s_145560970_0 *v120;
    int64_t v126, v128, v130, v131, v132;
    uint8_t local_a6c[4];
    uint8_t local_a68[8];
    uint64_t local_a60;
    uint8_t local_a58[8];
    uint64_t local_a50;
    uint8_t local_a44[4];
    uint8_t local_a40[12];
    uint8_t local_a30[32];
    uint8_t local_a10[40];
    uint8_t local_9e8[32];
    uint8_t local_9c8[16];
    uint8_t local_9b8[2400];

    v1 = *(uint32_u *)&g_14a210c20;
    for (;;) {
    continue_b1:
        v2 = v1;
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 0)) {
            v3 = atomic_cas32((uint64_t)&g_14a210c20, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (__builtin_expect(!!(v1 != v3), 1)) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_149f13f48)));
            *(ptr_u *)&local_9c8[8] = local_9b8;
            *(uint64_u *)local_9c8 = 300;
            sub_1452578f0(((struct s_140058f30_0 *)(local_9c8)), ((struct s_1400095e0_32 *)(&g_149f13f68)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f13f48)));
            v5 = *(uint32_u *)&local_9c8[4];
            if (v5 < 1) {
                v6 = *(uint32_u *)&g_14a210c38;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_14a210c40;
                    v8 = (uint64_t)v6 * 3344 + (uint64_t)v7;
                    v9 = ((char *)(v7)) + 64;
                    do {
                        v10 = 0;
                        v11 = v9;
                        do {
                            v12 = ((char *)(v7)) + v10;
                            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b29;
                            *(uint8_t *)v12 = 128;
                            *(uint32_u *)(((char *)(v11)) - 28) = 0;
                            v13 = ((char *)(v11)) - 16;
                            v14 = *(ptr_u *)v13;
                            if (__builtin_expect(!!(((v14 == NULL) | (v11 == v14)) == 0), 0)) {
                                sub_144d9c130(((uint64_t)(v14)));
                            }
                            *(uint32_u *)(((char *)(v11)) - 32) = 10;
                            *(uint64_u *)v13 = 0;
                        continue_b29:
                            v10 = v10 + 1;
                            v11 = ((char *)(v11)) + 208;
                        } while (v10 != 16);
                        v7 = ((char *)(v7)) + 3344;
                        v9 = ((char *)(v9)) + 3344;
                    } while ((uint64_t)v7 != v8);
                }
                *(uint32_u *)&g_14a210c3c = 0;
            } else {
                v16 = *(ptr_u *)&g_14a210c40;
                v15 = *(uint32_u *)&g_14a210c38;
                v17 = v15 << 4;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 3344 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v17 == v19) {
                            v18 = v17;
                            break;
                        }
                        v18 = v19;
                    }
                }
                local_a60 = v5;
                v20 = (uint64_t)(v18 >> 4) * 3344 + (v18 & 0xf) * 208;
                if (__builtin_expect(!!(v20 == (uint64_t)(v15 & 0xfffffff) * 3344), 0)) {
                    v21 = v15;
                    v22 = v5;
                } else {
                    v21 = v15;
                    v23 = v20 + 16 + (uint64_t)v16;
                    v24 = v17;
                    do {
                        v25 = *(uint32_u *)&local_9c8[4];
                        v26 = *(ptr_u *)&local_9c8[8];
                        v27 = (uint64_t)((uint32_t)v21 & 0xfffffff) * 3344 + 16;
                        for (;;) {
                            if ((uint32_t)sub_145024890(v25, v26, *(uint32_u *)v23) == -1) break;
                            v28 = v24;
                            if (v18 == v24) goto continue_b46;
                            v29 = v18 + 1;
                            for (;;) {
                                v30 = v29 == v24;
                                if (__builtin_expect(!!(v29 >= v24), 1)) {
                                    if (v30) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v29 >> 4) * 3344 + (v29 & 0xf)))) {
                                    v28 = v29;
                                    goto continue_b46;
                                }
                                v29 = v29 + 1;
                            }
                        continue_b46:
                            v31 = (uint64_t)(v28 >> 4) * 3344 + (v28 & 0xf) * 208;
                            if (v31 + 16 == v27) {
                                v22 = local_a60;
                                goto L_b83;
                            }
                            v23 = (uint64_t)v16 + v31 + 16;
                            v18 = v28;
                        }
                        if (__builtin_expect(!!(v18 == v24), 0)) {
                            v18 = v24;
                        } else {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 3344 + (v18 & 0xf)))) break;
                                v32 = v18 + 1;
                                if (__builtin_expect(!!(v24 == v32), 0)) {
                                    v18 = v24;
                                    break;
                                }
                                v18 = v32;
                            }
                        }
                        v33 = v18 >> 4;
                        v34 = v18 & 0xf;
                        v35 = v33;
                        v36 = v33;
                        v37 = v34;
                        for (;;) {
                            v38 = (uint64_t)v35 * 3344;
                            v39 = ((char *)(v16)) + v38;
                            v40 = *(uint128_t *)v39;
                            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                            v42 = v41 == 0 ? 16 : ctz32(v41);
                            if (__builtin_expect(!!(v35 != v36), 1)) {
                                if (v42 == 0) break;
                                *(uint32_u *)local_a68 = v37;
                                *(uint32_u *)local_a6c = v35;
                                v43 = v21 - 1;
                                local_a50 = v38;
                                *(uint64_u *)local_a58 = v42;
                                v44 = ((char *)(v39)) + 16;
                                v45 = 0;
                                while ((v46 = *(uint32_u *)v44 & 0x3fffff, v47 = (v46 == 0x3fffff ? 0x1ffffff : v46 >> 7) & v43, v48 = *(uint32_u *)local_a6c, v36 - v47 + (v36 < v47 ? (uint32_t)v21 : 0) > (v48 < v47 ? (uint32_t)v21 : 0) + (v48 - v47))) {
                                    v45 = v45 + 1;
                                    if (v42 == v45) {
                                        v35 = *(uint32_u *)local_a6c;
                                        v49 = *(uint64_u *)local_a58;
                                        v37 = *(uint32_u *)local_a68;
                                        goto L_b60;
                                    }
                                    v44 = ((char *)(v44)) + 208;
                                }
                                v50 = *(uint32_u *)local_a68;
                                v51 = v50 * 208;
                                v52 = ((char *)(v16)) + (uint64_t)v36 * 3344;
                                v53 = v51 + (uint64_t)v52;
                                v54 = (void *)(v53 + 16);
                                *(uint8_t *)(((char *)(v52)) + v50) = *(uint8_t *)(((char *)(v39)) + v45);
                                *(uint32_u *)v54 = *(uint32_u *)v44;
                                if (v44 != v54) {
                                    *(uint32_u *)(v53 + 36) = 0;
                                    v55 = (void *)(v53 + 64);
                                    v56 = (void *)(v53 + 48);
                                    v57 = *(ptr_u *)v56;
                                    if (__builtin_expect(!!(((v57 == NULL) | (v55 == v57)) == 0), 0)) {
                                        *(ptr_u *)local_a68 = v44;
                                        *(uint64_u *)local_a58 = v51;
                                        sub_144d9c130(((uint64_t)(v57)));
                                        v44 = *(ptr_u *)local_a68;
                                        v51 = *(uint64_u *)local_a58;
                                    }
                                    *(ptr_u *)v56 = v55;
                                    *(uint32_u *)(v53 + 32) = 10;
                                    sub_1419ef000(((struct s_1419ef000_0 *)(((char *)(v52)) + v51 + 32)), ((struct s_1410be730_0 *)(((char *)(v44)) + 16)));
                                }
                                v16 = *(ptr_u *)&g_14a210c40;
                                v39 = ((char *)(v16)) + local_a50;
                                v58 = *(uint128_t *)v39;
                                v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                v49 = v59 == 0 ? 16 : ctz32(v59);
                                v35 = *(uint32_u *)local_a6c;
                            } else {
                                v49 = v42;
                                v45 = v37;
                            }
                            v60 = v49 - 1;
                            if (v60 == (uint32_t)v45) {
                                v36 = v35;
                                v37 = v45;
                            } else {
                                *(uint32_u *)local_a68 = v60;
                                *(uint32_u *)local_a6c = v35;
                                v61 = (uint32_t)v45;
                                *(uint64_u *)local_a58 = v49;
                                *(uint8_t *)(((char *)(v39)) + v61) = *(uint8_t *)(((char *)(v39)) + v60);
                                v62 = ((char *)(v39)) + v61 * 208;
                                v63 = ((char *)(v62)) + 64;
                                v64 = ((char *)(v39)) + (uint64_t)v60 * 208;
                                *(uint32_u *)(((char *)(v62)) + 16) = *(uint32_u *)(((char *)(v64)) + 16);
                                *(uint32_u *)(((char *)(v62)) + 36) = 0;
                                v65 = ((char *)(v62)) + 48;
                                v66 = *(ptr_u *)v65;
                                if (__builtin_expect(!!(((v66 == NULL) | (v63 == v66)) == 0), 0)) {
                                    sub_144d9c130(((uint64_t)(v66)));
                                }
                                v67 = ((char *)(v62)) + 32;
                                *(ptr_u *)v65 = v63;
                                *(uint32_u *)v67 = 10;
                                sub_1419ef000(((struct s_1419ef000_0 *)(v67)), ((struct s_1410be730_0 *)(((char *)(v64)) + 32)));
                                v35 = *(uint32_u *)local_a6c;
                                v16 = *(ptr_u *)&g_14a210c40;
                                v36 = v35;
                                v49 = *(uint64_u *)local_a58;
                                v37 = *(uint32_u *)local_a68;
                            }
                        L_b60:
                            if ((uint32_t)v49 != 16) break;
                            v68 = *(uint32_u *)&g_14a210c38;
                            v35 = (v35 + 1) & (v68 - 1);
                            v21 = v68;
                        }
                        v70 = (uint64_t)v36 * 3344 + (uint64_t)v16;
                        v69 = v37;
                        *(uint8_t *)(v69 + v70) = 128;
                        v71 = v69 * 208 + v70;
                        *(uint32_u *)(v71 + 36) = 0;
                        v72 = (void *)(v71 + 48);
                        v73 = *(ptr_u *)v72;
                        if (__builtin_expect(!!(((v73 == NULL) | (v71 + 64 == (uint64_t)v73)) == 0), 0)) {
                            sub_144d9c130(((uint64_t)(v73)));
                        }
                        *(uint32_u *)(v71 + 32) = 10;
                        *(uint64_u *)v72 = 0;
                        *(uint32_u *)&g_14a210c3c = *(uint32_u *)&g_14a210c3c - 1;
                        v74 = *(uint32_u *)&g_14a210c38;
                        v16 = *(ptr_u *)&g_14a210c40;
                        v75 = v74 << 4;
                        if (v18 != v75) {
                            v22 = local_a60;
                            for (;;) {
                                v33 = v18 >> 4;
                                v34 = v18 & 0xf;
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v33 * 3344 + v34))) break;
                                v76 = v18 + 1;
                                if (v75 == v76) {
                                    v33 = v74 & 0xfffffff;
                                    v34 = 0;
                                    v18 = v75;
                                    break;
                                }
                                v18 = v76;
                            }
                        } else {
                            v22 = local_a60;
                        }
                        v77 = (uint32_t)v34 * 208 + (uint64_t)(uint32_t)v33 * 3344;
                        v21 = v74;
                        v23 = (uint64_t)v16 + v77 + 16;
                        v24 = v75;
                    } while (v77 != (uint64_t)(v74 & 0xfffffff) * 3344);
                    v21 = v74;
                }
            L_b83:
                if ((uint32_t)v21 * 1392 / 100 < (uint32_t)v22) {
                    sub_1419eee10(((struct s_140003fc0_0 *)(&g_14a210c38)), v22);
                }
                v78 = 0;
                do {
                    v79 = *(uint32_u *)(*(uint64_u *)&local_9c8[8] + (v78 << 3));
                    *(uint32_u *)local_a58 = v79;
                    v80 = v79 & 0x3fffff;
                    v81 = v80 == 0x3fffff;
                    v82 = v81 ? 0xffffffff : v80;
                    *(uint8_t *)local_a6c = v80 != 0x3fffff;
                    v83 = v82 >> 7;
                    v84 = (uint8_t)v82 & 0x7f;
                    for (;;) {
                        v85 = *(uint32_u *)&g_14a210c38;
                        if (__builtin_expect(!!(v85 == 0), 0)) {
                            v86 = 0;
                        } else {
                            v87 = *(ptr_u *)&g_14a210c40;
                            v88 = v85 - 1;
                            *(uint32_u *)local_a68 = v88;
                            v89 = v83;
                            v90 = v88;
                            for (;;) {
                                v91 = v89 & v90;
                                v92 = ((char *)(v87)) + (uint64_t)v91 * 3344;
                                v93 = *(uint128_t *)v92;
                                v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v94 != 0) {
                                    v95 = ((char *)(v92)) + 16;
                                    v96 = (uint16_t)v94;
                                    do {
                                        v97 = ctz32(v96);
                                        v98 = *(uint32_u *)(((char *)(v95)) + (uint64_t)v97 * 208) & 0x3fffff;
                                        if ((uint8_t)(v98 != 0x3fffff ? (uint32_t)((v80 == v98) & *(uint8_t *)local_a6c) : (uint32_t)v81) != 1) goto continue_14310847b;
                                        v100 = v97 | (v91 << 4);
                                        v99 = v85 << 4;
                                        if (__builtin_expect(!!(v100 == v99), 1)) {
                                            v101 = v99;
                                            v102 = local_a60;
                                            *(uint32_u *)(((char *)(v87)) + (uint64_t)(v101 >> 4) * 3344 + (uint64_t)(v101 & 0xf) * 208 + 36) = 0;
                                            goto break_b106;
                                        }
                                        v102 = local_a60;
                                        v103 = v100;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v87)) + (uint64_t)(v103 >> 4) * 3344 + (v103 & 0xf)))) goto continue_143108505;
                                            v104 = v103;
                                            *(uint32_u *)(((char *)(v87)) + (uint64_t)(v104 >> 4) * 3344 + (uint64_t)(v104 & 0xf) * 208 + 36) = 0;
                                            goto break_b106;
                                        continue_143108505:
                                            v105 = v103 + 1;
                                            v103 = v105;
                                        } while (v99 != v103);
                                        v106 = v99;
                                        *(uint32_u *)(((char *)(v87)) + (uint64_t)(v106 >> 4) * 3344 + (uint64_t)(v106 & 0xf) * 208 + 36) = 0;
                                        goto break_b106;
                                    continue_14310847b:
                                        v107 = (v96 - 1) & v96;
                                        v96 = v107;
                                    } while (v96 != 0);
                                }
                                v108 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                if (v108 != 0) break;
                                v89 = v91 + 1;
                                v90 = *(uint32_u *)local_a68;
                            }
                            v109 = *(uint32_u *)&g_14a210c3c;
                            if (__builtin_expect(!!(v109 != v85 * 1392 / 100), 0)) {
                                v110 = ctz32(v108);
                                *(uint8_t *)(((char *)(v92)) + v110) = v84;
                                *(uint32_u *)&g_14a210c3c = *(uint32_u *)&g_14a210c3c + 1;
                                v111 = (v91 << 4) | v110;
                                v112 = *(ptr_u *)&g_14a210c40;
                                v113 = *(uint32_u *)&g_14a210c38 << 4;
                                if (v111 == v113) {
                                    v114 = v111;
                                    v102 = local_a60;
                                } else {
                                    v102 = local_a60;
                                    v114 = v111;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v112)) + (uint64_t)(v114 >> 4) * 3344 + (v114 & 0xf)))) break;
                                        v115 = v114 + 1;
                                        if (v113 == v115) {
                                            v114 = v113;
                                            break;
                                        }
                                        v114 = v115;
                                    }
                                }
                                v116 = (uint64_t)(v114 & 0xf) * 208 + ((uint64_t)v112 + (uint64_t)(v114 >> 4) * 3344);
                                *(uint32_u *)(v116 + 16) = *(uint32_u *)local_a58;
                                *(uint64_u *)(v116 + 48) = v116 + 64;
                                *(uint64_u *)(v116 + 32) = 10;
                                break;
                            }
                            v86 = v109;
                        }
                        sub_1419eee10(((struct s_140003fc0_0 *)(&g_14a210c38)), v86 << 1);
                    }
                break_b106:
                    v78 = v78 + 1;
                } while (v78 != v102);
                v117 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14a922f10));
                *(ptr_u *)local_a10 = (void *)&g_14a210c20;
                *(ptr_u *)local_9e8 = local_a10;
                *(ptr_u *)&local_9e8[8] = (void *)sub_143108730;
                *(ptr_u *)&local_9e8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_9e8[24] = (void *)sub_140004380;
                sub_1407ccf80(v117, ((struct s_140007b80_0 *)(local_9e8)));
                v118 = local_a60;
                v119 = 0;
                do {
                    v120 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(uint64_u *)local_a10 = 0;
                    *(uint32_u *)&local_a10[24] = 4;
                    *(uint64_u *)&local_a10[32] = 0;
                    *(uint64_u *)&local_a10[8] = 12;
                    *(ptr_u *)local_a40 = (void *)&g_14a210c20;
                    *(uint64_u *)&local_a10[16] = 0x400000005;
                    *(uint32_u *)&local_a40[8] = v119;
                    *(ptr_u *)&local_a30[8] = (void *)sub_143108860;
                    *(ptr_u *)&local_a30[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)local_a30 = local_a40;
                    *(ptr_u *)&local_a30[24] = (void *)sub_140004380;
                    sub_1400548c0(v120, local_a44, ((struct s_1400548c0_2 *)(local_a30)), ((struct s_1400548c0_3 *)(local_a10)));
                    v121 = v119 + 8;
                    v119 = v121;
                } while (v119 < v118);
            }
            *(uint32_u *)&local_9c8[4] = 0;
            v122 = *(uint64_u *)&local_9c8[8];
            if (__builtin_expect(!!((uint64_t)local_9b8 != v122 && v122 != 0), 0)) {
                sub_144d9c130(v122);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a210c20)));
            return;
        }
        v123 = atomic_cas32((uint64_t)&g_14a210c20, v1, v1 + 0x10000);
        v124 = v1 == v123;
        if (v1 != v123) {
            v1 = v124 ? v2 : (uint64_t)v123;
            continue;
        }
        v125 = ((uint32_t)*(uint64_u *)&g_14a210c30 >> 7) & 0xffffff;
        v126 = *(uint64_u *)&g_14a210c30;
        v127 = v125;
        while (v127 != 0) {
            if (__builtin_expect(!!(v126 < 4294967296), 0)) {
                pause();
                v126 = *(uint64_u *)&g_14a210c30;
            } else {
                v128 = atomic_cas64((uint64_t)&g_14a210c30, (uint64_t)v126, (uint64_t)(v126 + -4294967296));
                v129 = v126 == v128;
                v130 = v129 ? v126 : v128;
                if (v126 == v130) {
                    v1 = v2;
                    goto continue_b1;
                }
                v126 = v130;
            }
            v127 = v127 - 1;
        }
        v131 = *(uint64_u *)&g_14a210c30;
        do {
            *(uint64_u *)local_9c8 = v131;
            for (; v131 <= 4294967295; v131 = *(uint64_u *)local_9c8) {
                if ((uint8_t)sub_140006180(&g_14a210c30, 1, local_9c8) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v132 = atomic_cas64((uint64_t)&g_14a210c30, (uint64_t)v131, (uint64_t)(v131 + -4294967296));
            v133 = v131 == v132;
            v131 = v133 ? v131 : v132;
        } while (*(uint64_u *)local_9c8 != (uint64_t)v131);
        v1 = v2;
    }
}

int8_t sub_143108730(void *a1, uint64_t a2, struct s_143108730_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v14, *v15;
    uint32_t v2, v7, v11, v12;
    uint64_t v3, v5, v9;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    if (a3->f0x6c8_8 != 0) {
        return 1;
    }
    v1 = (void *)(*(uint64_u *)a1 + 24);
    sub_140019da0(a3->f0x630_32, local_3c);
    sub_1455b9810(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_38)), local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = (uint64_t)(v2 & 0xf) * 208 + ((uint64_t)(v2 >> 4) * 3344 + *(uint64_u *)local_38);
    v4 = (void *)(v3 + 32);
    v5 = ((uint64_t)(sub_1424e5510(a3)));
    v6 = (void *)(v3 + 36);
    v7 = *(uint32_u *)v6;
    v8 = (void *)(v5 + 48);
    if (v7 != *(uint32_u *)v4) {
        v9 = v7;
        v10 = *(ptr_u *)(v3 + 48);
    } else {
        v11 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (__builtin_expect(!!(v11 < 11), 0)) {
            v12 = v7;
            v10 = (void *)(v3 + 64);
        } else {
            v10 = (void *)sub_144d9c140(16, (uint64_t)v11 << 4);
            v12 = *(uint32_u *)v6;
        }
        if (v12 != 0) {
            v13 = *(ptr_u *)(v3 + 48);
            if (v12 != 1) {
                memcpy(v10, v13, (uint64_t)v12 << 4);
            } else {
                *(uint128_t *)v10 = *(uint128_t *)v13;
            }
        }
        v14 = (void *)(v3 + 48);
        v15 = *(ptr_u *)v14;
        if (__builtin_expect(!!(v3 + 64 != (uint64_t)v15 && v15 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(ptr_u *)v14 = v10;
        *(uint32_u *)v4 = v11;
        v9 = *(uint32_u *)v6;
    }
    *(uint32_u *)v6 = v9 + 1;
    *(uint128_t *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 4)) = *(uint128_t *)v8;
    return 1;
}

void sub_143108860(struct s_143108860_0 *a1)
{
    sub_1431076f0(a1->f0x0_64, a1->f0x8_32); return;
}

void sub_143108870(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_147f4ac7c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v2 << 3;
        v4 = ((char *)((void *)g_147f4ac80)) + v3;
        if (*(uint32_u *)v4 == a1) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return;
        }
    }
    v5 = ((char *)((void *)&g_147f4ac88)) + v3;
    memmove(v4, v5, ((uint64_t)(g_147f4ac80 + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    *(uint32_u *)&g_147f4ac7c = *(uint32_u *)&g_147f4ac7c - 1;
    return;
}

void sub_1431088c0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_147f4ac7c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_147f4ac78), 0)) {
        return;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (*(uint32_u *)(g_147f4ac80 + (v3 << 3)) == a1) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = v1;
    }
    *(uint32_u *)&g_147f4ac7c = v1 + 1;
    v4 = v2 << 3;
    *(uint32_u *)(g_147f4ac80 + v4) = a1;
    *(uint8_t *)(g_147f4ac84 + v4) = a3;
    *(uint8_t *)(g_147f4ac85 + v4) = a2;
    if (a2 != 0) {
        sub_1430fcec0();
        *(uint8_t *)&g_147f563ae = 1;
        *(uint8_t *)&g_147f563ad = 0;
    }
    sub_143108940(); return;
}

void sub_143108940(void)
{
    struct s_143108940_32 *v1, *v2;

    v1 = ((struct s_143108940_32 *)(*(ptr_u *)&g_147f4ac48));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            sub_143106b10(((struct s_143106b10_0 *)(v1)));
            v2 = (struct s_143108940_32 *)v1->f0x1a0_64;
            sub_143108990(v1);
            sub_1431089d0(v1);
            sub_1431089f0(((struct s_1431089f0_0 *)(v1)));
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    return;
}

void sub_143108990(void *a1)
{
    struct s_143108990_32 *v1, *v2;

    v1 = ((struct s_143108990_32 *)(*(ptr_u *)&g_147f4ac48));
    if (v1 == NULL) {
        return;
    }
    if (v1 == a1) {
        sub_143108b70(); return;
    }
    for (;;) {
        v2 = (struct s_143108990_32 *)v1->f0x1a0_64;
        if (v2 == NULL) {
            return;
        }
        if (v2 != a1) {
            v1 = v2;
        } else {
            break;
        }
    }
    sub_143108b30(v1); return;
}

void sub_1431089d0(struct s_1431089d0_0 *a1)
{
    a1->f0x1a0_64 = *(uint64_u *)&g_147f4ac68;
    *(ptr_u *)&g_147f4ac68 = a1;
    *(uint32_u *)&g_147f4ac70 = *(uint32_u *)&g_147f4ac70 - 1;
    return;
}

void sub_1431089f0(struct s_1431089f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_b8[160];

    sub_141102d60(((struct s_14075c920_0 *)(a1)));
    sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 12)));
    v1 = ((char *)((void *)a1)) + 256;
    a1->f0x18_64 = 0x1ffff0001ffff;
    a1->f0xf8_32 = 0;
    a1->f0xf4_8 = 0;
    a1->f0xfc_8 = 0;
    a1->f0xe0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0;
    a1->f0xe4_64 = 0x3fffff003fffff;
    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    a1->f0x88_16 = 8;
    a1->f0xd0_64 = *(uint64_u *)&local_b8[64];
    v2 = *(uint32_u *)&local_b8[71];
    a1->f0xd7_32 = v2;
    *(uint64_u *)&local_b8[152] = 0;
    *(uint128_u *)&local_b8[136] = 0;
    if ((void *)local_b8 == v1) {
        return;
    }
    v3 = a1->f0x198_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        ((fn_t)v3)(v1, v2, local_b8);
        v4 = *(uint64_u *)&local_b8[144];
        if (v4 != 0) {
            ((fn_t)v4)(v1, (uint64_t)&local_b8[15] & 0xfffffffffffffff0);
        }
    }
    a1->f0x188_64 = *(uint64_u *)&local_b8[136];
    a1->f0x190_64 = v4;
    v5 = *(uint64_u *)&local_b8[152];
    a1->f0x198_64 = v5;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)&local_b8[15] & 0xfffffffffffffff0);
    }
    return;
}

void sub_143108b30(struct s_143108b30_0 *a1)
{
    struct s_143108b30_32 *v1;

    v1 = (struct s_143108b30_32 *)a1->f0x1a0_64;
    if (v1 != NULL) {
        a1->f0x1a0_64 = v1->f0x1a0_64;
        v1->f0x1a0_64 = 0;
        if (a1->f0x1a0_64 == 0) {
            *(ptr_u *)&g_147f4ac50 = a1;
        }
        *(uint32_u *)&g_147f4ac58 = *(uint32_u *)&g_147f4ac58 - 1;
    }
    return;
}

void sub_143108b70(void)
{
    struct s_143108b70_32 *v1;

    v1 = ((struct s_140302d90_32 *)(*(ptr_u *)&g_147f4ac48));
    if (v1 != NULL) {
        *(uint64_u *)&g_147f4ac48 = v1->f0x1a0_64;
        v1->f0x1a0_64 = 0;
        if (*(uint64_u *)&g_147f4ac50 == (uint64_t)v1) {
            *(uint64_u *)&g_147f4ac50 = 0;
        }
        *(uint32_u *)&g_147f4ac58 = *(uint32_u *)&g_147f4ac58 - 1;
    }
    return;
}

int8_t sub_143108bb0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_147f4ac7c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint8_t *)&g_147f4ac84 != 0) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint8_t *)(g_147f4ac8c + (v3 << 3)) == 1) break;
            v3 = v4;
        }
        v5 = v4 < v1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_143108c00(uint32_t a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    uint8_t v4, v5, v7;

    v1 = *(uint32_u *)&g_147f4ac7c;
    if (v1 == 0) {
        sub_143108870(a1); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        if (*(uint8_t *)(g_147f4ac85 + v3) == 1) {
            v6 = *(uint32_u *)(g_147f4ac80 + v3);
            v4 = v4 | (v6 != a1);
            v5 = v5 | (v6 == a1);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    v7 = ~v5 | v4;
    sub_143108870(a1);
    if ((v7 & 1) == 0) {
        *(uint8_t *)&g_147f563ad = 1;
        *(uint8_t *)&g_147f563ae = 0;
    }
    return;
}

void sub_143108c80(uint32_t a1, void *a2)
{
    sub_14010a3c0(&g_149e25670, a2, a1); return;
}

void sub_143108c90(void)
{
    *(uint8_t *)&g_147f56200 = 1;
    *(uint32_u *)&g_146ab4ce0 = 0x40a00000;
    return;
}

void sub_143108cb0(uint8_t a1)
{
    if (*(uint8_t *)&g_146ab4ce5 != a1) {
        *(uint8_t *)&g_146ab4ce5 = a1;
    }
    return;
}

void sub_143108cc0(void *a1, struct s_143108cc0_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t v2, v4, v5;
    uint64_t v3;
    float v6, v7, v8;

    v1 = a5;
    *(uint8_t *)(a6 == 0 ? (uint64_t)&g_147f563af : (uint64_t)&g_1492d7ad8) = 1;
    *(uint128_t *)&g_147f0dfc0 = *(uint128_t *)a1;
    v2 = atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v3 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&g_147f0dfd8 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
    *(uint128_t *)&g_147f0dff0 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a3;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    *(uint32_u *)&g_147f0dfe8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6);
    *(uint32_u *)&g_147f0dfec = v1;
    if (v3 == 0) {
        v8 = 1.7777778f;
    } else {
        v8 = *(float_u *)(((char *)(sub_144e3bfa0(((void *)(v3))))) + 1756);
    }
    *(float_u *)&g_147f0dfdc = a4;
    *(float_u *)&g_147f0dfe0 = v8 * as_f32((uint32_t)as_u128(tanf(a4 * 0.008726646f)));
    return;
}

int32_t sub_143108e20(void)
{
    return *(uint32_u *)&g_147f563b4;
}

void sub_143108e30(struct s_143108e30_0 *a1, uint32_t a2)
{
    uint32_t v1, v20, v21, v22, v23, v28;
    void *v2, *v11, *v15, *v17, *v19, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v24, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 80;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 271) {
        v11 = ((char *)((void *)a1)) + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 5);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 5;
    v14 = 0;
    do {
        *(uint64_u *)(((char *)(v11)) + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v11)) + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 80;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 2) + 16;
            v19 = (void *)a1->f0x10_64;
            v20 = *(uint32_u *)v18 & 0x3fffff;
            v21 = v20 == 0x3fffff ? 0xffffffff : v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            v24 = v23 * 80;
            v25 = v23;
            for (;;) {
                v26 = ((char *)(v19)) + v24;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v22;
                v24 = v25 * 80;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(((char *)(v26)) + (v29 << 2) + 16) = *(uint32_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = ((char *)(v15)) + 80;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t sub_143108fe0(void)
{
    return *(uint32_u *)&g_14a1e8ab0 > *(uint32_u *)&g_14928ef9c + 1;
}

int32_t sub_143109000(struct s_143109000_0 *a1, struct s_143109000_1 *a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v6;
    bool v5;

    v1 = a1->f0xc_8;
    if (v1 != a2->f0xc_8) {
        v2 = v1;
    } else {
        v3 = a2->f0x4_32;
        v4 = a1->f0x4_32;
        if (v4 != v3) {
            v5 = v4 < v3;
        } else {
            v6 = a1->f0x8_32;
            v5 = v6 < a2->f0x8_32;
        }
        v2 = v5;
    }
    return -(uint32_t)v2 | 1;
}

int32_t sub_143109030(struct s_143109030_0 *a1, struct s_143109030_1 *a2)
{
    float v1, v2;
    bool v3;
    uint8_t v4;
    uint32_t v5;

    v1 = a1->f0x8_f32;
    v2 = a2->f0x8_f32;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        v4 = v1 > v2;
    } else {
        v5 = a1->f0x4_32;
        v4 = v5 < a2->f0x4_32;
    }
    return -(uint32_t)v4 | 1;
}

uint128_t sub_143109060(struct s_143109060_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_143109060_32 *v3;
    uint128_t v4, v6, v7, v9, v10;
    void *v5;
    float v8;
    uint128_t local_18;

    v1 = a1->f0x24_32;
    if (v1 == 2) {
        v2 = a1->f0x2c_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_143109060_32 *)sub_144f1f810(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            local_18 = *(uint128_t *)a2;
            v5 = (void *)v3->f0x18_64;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_18)), 0, 32);
            }
        }
    } else if (v1 != 1) {
        v4 = 0;
    } else {
        v6 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = a1->f0x10_f32;
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v4 = insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v8 * v8), 0, 32) & 0x3f800000;
    }
    return v4;
}

float sub_143109100(struct s_143109100_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return as_f32(a1->f0x28_32);
    }
    if (v1 != 1) {
        return 1.0f;
    }
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = a1->f0x14_f32;
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
    if (__builtin_expect(!!(!(v7 > v8)), 0)) {
        v9 = a1->f0x18_f32;
        v10 = (v8 - v7) / (a1->f0x10_f32 - v7);
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), a1->f0x1c_f32 - v9, v9);
    }
    return a1->f0x18_f32;
}

void sub_143109200(float a1)
{
    *(float_u *)&g_14a4a7d1c = a1;
    return;
}

void sub_143109210(float a1)
{
    *(float_u *)&g_14a4a7d24 = a1;
    return;
}

void sub_143109220(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14a4a7d50 == 0), 1)) {
        *(uint32_u *)&g_14a4a7d4c = 0x3f800000;
    }
    return;
}

int8_t sub_143109240(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(uint32_u *)&g_14a4a7a54;
    if (v1 != 0) {
        if (*(uint8_t *)&g_14a4a7a90 != 0) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        v4 = (void *)&g_14a4a7ad0;
        for (;;) {
            if (v2 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint8_t *)v4 == 1) break;
            v4 = ((char *)(v4)) + 64;
        }
        return v3 < v1;
    }
    return 0;
}

int32_t sub_143109290(void *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;
    float v5, v7;
    uint128_t v6;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)a2 = 0x3f800000;
    if (*(uint32_u *)&g_14a4a7a54 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)&g_14a4a7a90;
        v1 = 0;
        v3 = 0;
        do {
            if (*(uint8_t *)v2 != 1) goto continue_b12;
            v4 = ((char *)(v2)) - 48;
            local_78 = *(uint128_t *)a1;
            v5 = as_f32((uint32_t)sub_143109060(((struct s_143109060_0 *)(v4)), &local_78));
            if (v5 == 0.0f) goto continue_b12;
            local_88 = *(uint128_t *)a1;
            v6 = sub_143109100(((struct s_143109100_0 *)(v4)), &local_88);
            if (((uint8_t)v1 & 1) == 0) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                v7 = *(float_u *)a2;
                if (1.0f >= as_f32((uint32_t)v6) || 1.0f >= v7) {
                    v6 = (uint128_t)as_u32(f32_min_x86(v7, as_f32((uint32_t)v6)));
                } else {
                    v6 = (uint128_t)as_u32(f32_max_x86(v7, as_f32((uint32_t)v6)));
                }
            }
            *(uint32_u *)a2 = v6;
        continue_b12:
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 64;
        } while (v3 < *(uint32_u *)&g_14a4a7a54);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_143109390(int16_t a1, int16_t a2)
{
    struct s_143109390_32 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_143109390_32 *)sub_14535b5e0((uint16_t)a1);
        v2 = (uint16_t)a2;
        if (v1->f0x2c_32 > v2) {
            return (void *)((v2 << 6) + v1->f0x30_64);
        }
    }
    return NULL;
}

void *sub_1431093c0(int16_t a1, int16_t a2)
{
    struct s_1431093c0_32 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_1431093c0_32 *)sub_140e8fd40((uint16_t)a1);
        v2 = (uint16_t)a2;
        if (v1->f0x2c_32 > v2) {
            return (void *)((v2 << 6) + v1->f0x30_64);
        }
    }
    return NULL;
}

void sub_1431093f0(struct s_1431093f0_0 *a1, uint32_t a2)
{
    struct s_1431093f0_32 *v1;
    struct s_1431093f0_33 *v2;
    uint64_t v3, v4, v10, v13, v14, v16, v17, v18, v19, v20, v51, v52, v53, v54;
    void *v5, *v12, *v28, *v32, *v43;
    struct s_1400b8ca0_0 *v6;
    struct s_1431093f0_34 *v7;
    struct s_1431093f0_35 *v8;
    bool v9;
    uint32_t v11, v15, v22, v23, v24, v25, v26, v27, v30, v31, v34, v35, v36, v37, v39, v40, v41, v42,
        v44, v55, v56;
    struct s_1431093f0_36 *v21;
    uint128_t v29, v33;
    struct s_1424ffde0_1 *v38;
    struct s_1431093f0_38 *v45;
    struct s_1431093f0_39 *v46;
    struct s_1431093f0_40 *v47;
    struct s_1431093f0_41 *v48;
    struct s_1431093f0_42 *v49;
    float v50;
    uint8_t local_d8[52];
    uint8_t local_a4[4];
    uint8_t local_a0[20];

    if ((int32_t)a2 < 0) {
        return;
    }
    if (a1->f0x2c_32 <= a2) {
        return;
    }
    v1 = (struct s_1431093f0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1431093f0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(((struct class_1462e68f0 *)((struct class_1462e68f0 *)v2))->vf82()));
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x30_64 + ((uint64_t)a2 << 6);
    v5 = (void *)(v4 + 48);
    if (*(uint64_u *)v5 != 0) {
        return;
    }
    v6 = (struct s_1400b8ca0_0 *)sub_144f97130(480);
    sub_140328550(v6);
    *(ptr_u *)v5 = v6;
    sub_1400b8ca0(v6, ((void *)(v3)), 0);
    v7 = ((struct class_146699e40 *)(*(ptr_u *)v5));
    v7->f0x8_64 = (uint64_t)v2 + 64;
    v8 = (struct s_1431093f0_35 *)v2->f0x20_64;
    v9 = v8 == NULL;
    if (__builtin_expect(!!(v9), 1)) {
        v10 = 0;
    } else {
        v10 = v8->f0x60_64;
    }
    v11 = *(uint32_u *)&g_147f56854;
    if (v11 == 0) {
        return;
    }
    v12 = *(ptr_u *)&g_147f56858;
    v13 = (uint64_t)v11 << 3;
    v14 = 0;
    while (*(uint64_u *)(((char *)(v12)) + v14) != v10) {
        v14 = v14 + 8;
        if (v13 == v14) {
            return;
        }
    }
    v15 = *(uint32_u *)&g_147f56884;
    if (v15 == 0) {
        return;
    }
    v16 = *(uint64_u *)&g_147f56888;
    if (v9) {
        v17 = 0;
        v18 = (uint64_t)v15 << 5;
        do {
            v17 = *(uint64_u *)v16 == 0 ? v16 : v17;
            v16 = v16 + 32;
            v18 = v18 - 32;
        } while (v18 != 0);
    } else {
        v19 = v8->f0x60_64;
        v17 = 0;
        v20 = (uint64_t)v15 << 5;
        do {
            v17 = *(uint64_u *)v16 == v19 ? v16 : v17;
            v16 = v16 + 32;
            v20 = v20 - 32;
        } while (v20 != 0);
    }
    if (v7 == NULL || v17 == 0) {
        return;
    }
    v21 = (struct s_1431093f0_36 *)sub_140450610(*(uint32_u *)(v17 + 8));
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x20_32;
    if (v22 == 0) {
        return;
    }
    v23 = v22 - 1;
    v24 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
    v27 = (v26 >> 16) ^ v26;
    v28 = (void *)v21->f0x28_64;
    v29 = (uint8_t)v27 & 0x7f;
    v30 = v27 >> 7;
    for (;;) {
        v31 = v30 & v23;
        v32 = ((char *)(v28)) + (uint64_t)v31 * 144;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v34 != 0) {
            v35 = (uint16_t)v34;
            do {
                v36 = ctz32(v35);
                if (*(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 3) + 16) != v24) goto continue_143109604;
                v37 = (v31 << 4) | v36;
                if (v37 == -1) {
                    return;
                }
                v38 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v21->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20) << 3))));
                if (v38 == NULL) {
                    return;
                }
                *(uint64_u *)local_a0 = 4;
                sub_1424ffde0(((struct s_140612660_35 *)(local_a0)), v38, *(uint16_u *)v4, *(uint8_t *)(v4 + 56));
                if (v7->f0x1d4_32 == 0) {
                    sub_144da4db0(v7);
                    return;
                }
                v39 = *(uint32_u *)&local_a0[8];
                v40 = *(uint32_u *)&local_a0[12];
                v41 = *(uint32_u *)&local_a0[16];
                v42 = *(uint32_u *)&g_147f56844;
                v43 = *(ptr_u *)&g_147f56848;
                v44 = 0;
                do {
                    v45 = (struct s_1431093f0_38 *)sub_144da1090(v7, v44, local_a4);
                    if (v42 == 0) goto continue_b54;
                    if (v45->f0x1c_32 == *(uint32_u *)v43) {
                        v46 = ((struct s_140005030_32 *)(*(ptr_u *)(v17 + 24)));
                        sub_143109840(((void *)(v7->f0x0_64)), v7->f0x1d8_32, v44, v39, v46->f0x0_32, v46->f0x4_32);
                    }
                    if (v42 == 1) goto continue_b54;
                    if (v45->f0x1c_32 == *(uint32_u *)(((char *)(v43)) + 4)) {
                        v47 = ((struct s_14003bf10_33 *)(*(ptr_u *)(v17 + 24)));
                        sub_143109840(((void *)(v7->f0x0_64)), v7->f0x1d8_32, v44, v40, v47->f0xc_32, v47->f0x10_32);
                    }
                    if (v42 < 3) goto continue_b54;
                    if (v45->f0x1c_32 == *(uint32_u *)(((char *)(v43)) + 8)) {
                        v48 = ((struct s_140567160_44 *)(*(ptr_u *)(v17 + 24)));
                        sub_143109840(((void *)(v7->f0x0_64)), v7->f0x1d8_32, v44, v41, v48->f0x18_32, v48->f0x1c_32);
                    }
                    if (v42 == 3) goto continue_b54;
                    if (v45->f0x1c_32 == *(uint32_u *)(((char *)(v43)) + 12)) {
                        v49 = ((struct s_1431093f0_42 *)(*(ptr_u *)(v17 + 24)));
                        v50 = v49->f0x2c_f32;
                        if (v50 >= 0.0f) {
                            sub_143109840(((void *)(v7->f0x0_64)), v7->f0x1d8_32, v44, v50, v49->f0x24_32, v49->f0x28_32);
                        }
                    }
                    if (v42 < 5) goto continue_b54;
                    v51 = 4;
                    v52 = 13;
                    do {
                        v53 = v51 << 2;
                        if (v45->f0x1c_32 == *(uint32_u *)(((char *)(v43)) + v53)) {
                            v54 = *(uint64_u *)(v17 + 24) + (v52 << 2);
                            sub_143109840(((void *)(v7->f0x0_64)), v7->f0x1d8_32, v44, *(uint32_u *)(local_d8 + v53 + 64), *(uint32_u *)(v54 - 4), *(uint32_u *)v54);
                        }
                        v51 = v51 + 1;
                        v52 = v52 + 3;
                    } while (v51 < v42);
                continue_b54:
                    v55 = v44 + 1;
                    v44 = v55;
                } while (v44 < v7->f0x1d4_32);
                sub_144da4db0(v7);
                return;
            continue_143109604:
                v56 = (v35 - 1) & v35;
                v35 = v56;
            } while (v35 != 0);
        }
        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
        v30 = v31 + 1;
    }
    return;
}

void sub_143109840(void *a1, uint32_t a2, int32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_68;

    v1 = as_f32(a6);
    v2 = f32_fma(a4, as_f32(a5) - v1, v1);
    v3 = v_shuffle32x4(0, (uint128_t)as_u32(v2 * 0.31830987f), 4, 1, 2, 3);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(0, (uint128_t)as_u32(v2 * 0.5f), 4, 1, 2, 3)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v15;
    v17 = (uint32_t)v14;
    v18 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    local_68 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_1410e6580(a1, a2, (uint32_t)a3, &local_68);
    return;
}

void sub_143109a20(struct s_143109a20_0 *a1, uint16_t a2)
{
    uint64_t v1, v3;
    int16_t v2;

    if ((uint8_t)sub_140452090(*(uint64_u *)(a1->f0x20_64 + 672)) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    v1 = sub_140846540(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32);
    v2 = a1->f0x92_16;
    if (v2 >= 0) {
        v3 = *(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v1 << 6);
        if (*(uint32_u *)(v3 + 44) > (uint32_t)v2) {
            *(uint16_u *)(*(uint64_u *)(v3 + 48) + ((uint64_t)(uint32_t)v2 << 6)) = a2;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

int32_t sub_143109ab0(struct s_143109ab0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    v1 = ((uint64_t)(sub_143109390(a1->f0x0_16, a1->f0x2_16)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint16_u *)v1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)));
    return v2;
}

int32_t sub_143109af0(struct s_143109af0_0 *a1)
{
    struct s_143109af0_32 *v1;
    uint64_t v2;
    int32_t v3, v5, v7, v8, v11, v13, v14, v15, v16, v17;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    if (a1->f0x30_8 != 12) {
        return 0xffffffff;
    }
    v1 = (struct s_143109af0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = *(uint32_u *)&g_147f566b8;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = *(ptr_u *)&g_147f566c0;
    v5 = v3 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = (uint32_t)v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v2) goto continue_143109b7d;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0xffffffff;
                }
                return (int32_t)*(int16_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
            continue_143109b7d:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v17;
}

void sub_143109bd0(struct s_143109bd0_0 *a1, uint8_t a2)
{
    int16_t v1, v2;
    struct s_143109bd0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    v1 = a1->f0x0_16;
    v2 = a1->f0x2_16;
    v3 = (struct s_143109bd0_32 *)sub_1431093c0((uint16_t)v1, (uint16_t)v2);
    if (v3 != NULL) {
        v3->f0x38_8 = a2;
    }
    sub_1431093f0(((struct s_1430ee990_0 *)(((uint64_t)(uint32_t)v1 << 6) + *(uint64_u *)&g_148d7a9f8)), (uint32_t)v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

uint64_t sub_143109c30(struct s_143109c30_0 *a1)
{
    uint64_t v1, v2, v4, v8;
    int16_t v3, v15;
    struct s_143109c30_33 *v5;
    void *v6, *v7, *v14, *v16, *v17;
    struct s_143109c30_34 *v9;
    uint32_t v10, v11, v18, v19;
    struct s_143109c30_36 *v12;
    uint16_t v13;
    uint8_t local_4c[4];
    uint128_t local_48;

    v1 = sub_140452090(*(uint64_u *)(a1->f0x20_64 + 672));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    v2 = sub_140846540(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32);
    v3 = a1->f0x92_16;
    if (v3 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v4 = *(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v2 << 6);
    if (*(uint32_u *)(v4 + 44) <= (uint32_t)v3) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v5 = (struct s_143109c30_33 *)VCALL(a1, 21)(a1);
    if (v5 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v6 = (void *)(v4 + 48);
    v7 = *(ptr_u *)v6;
    v8 = (uint64_t)(uint32_t)v3 << 6;
    v9 = ((struct class_146699e40 *)(*(ptr_u *)(((char *)(v7)) + v8 + 48)));
    if (v9 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    if (v9->f0x1d4_32 != 0) {
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(sub_144da1090(v9, v10, local_4c))) + 28);
            v12 = (struct s_143109c30_36 *)sub_140266500(v5, v11);
            if (v12 == NULL) goto continue_b12;
            v13 = v12->f0x48_16;
            v14 = (void *)v5->f0x0_64;
            v15 = *(uint16_u *)(((char *)(v14)) + (int64_t)(int32_t)v5->f0x1d8_32 * 96 + ((uint64_t)v13 << 1) + 48);
            if (v15 == -1) {
                v16 = (void *)sub_144da1090(v5, v13, local_4c);
            } else {
                v16 = ((char *)(v14)) + (int64_t)v15 * 48;
            }
            v17 = (void *)v9->f0x0_64;
            v18 = v9->f0x1d8_32;
            local_48 = *(uint128_t *)v16;
            sub_1410e6580(v17, v18, v10, &local_48);
        continue_b12:
            v19 = v10 + 1;
            v10 = v19;
        } while (v10 < v9->f0x1d4_32);
        v7 = *(ptr_u *)v6;
    }
    *(uint8_t *)(((char *)(v7)) + v8 + 57) = 1;
    sub_144da4db0(v9);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
}

int32_t sub_143109db0(struct s_143109db0_0 *a1)
{
    uint64_t v1, v4, v6, v13;
    int16_t v2, v16;
    int32_t v3, v8, v12, v20, v21;
    struct s_143109db0_33 *v5;
    struct s_143109db0_34 *v7;
    uint8_t v9;
    struct s_143109db0_35 *v10;
    struct s_143109db0_36 *v11;
    void *v14, *v17, *v19;
    uint16_t v15, v18;
    uint8_t local_4c[4];
    uint128_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140452090(*(uint64_u *)(a1->f0x20_64 + 672)) == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    v1 = sub_140846540(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32);
    v2 = a1->f0x92_16;
    if (v2 < 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)));
        return v3;
    }
    v4 = *(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v1 << 6);
    if (*(uint32_u *)(v4 + 44) <= (uint32_t)v2) {
        v3 = 0;
    } else {
        v5 = (struct s_143109db0_33 *)VCALL(a1, 20)(a1);
        if (v5 == NULL) {
            v3 = 0;
        } else {
            v6 = *(uint64_u *)(v4 + 48) + ((uint64_t)(uint32_t)v2 << 6);
            v7 = ((struct s_14006e9f0_0 *)(*(ptr_u *)(v6 + 48)));
            if (v7 == NULL) {
                v3 = 0;
            } else {
                if (*(uint8_t *)(v6 + 57) == 1) {
                    if (v7->f0x1d4_32 == 0) {
                        v3 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)));
                        return v3;
                    }
                    v8 = 0;
                    v9 = 0;
                    for (;;) {
                        v10 = (struct s_143109db0_35 *)sub_144da1090(v7, v8, local_4c);
                        v11 = (struct s_143109db0_36 *)sub_140266500(v5, v10->f0x1c_32);
                        if (v11 == NULL) {
                            v12 = v8 + 1;
                            if (v12 < v7->f0x1d4_32) {
                                v8 = v12;
                                continue;
                            }
                            if (__builtin_expect(!!((v9 & 1) != 0), 1)) {
                                v13 = v12;
                                break;
                            }
                            v3 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)));
                            return v3;
                        }
                        v14 = (void *)v7->f0x0_64;
                        v15 = v10->f0x48_16;
                        v16 = *(uint16_u *)(((char *)(v14)) + (int64_t)(int32_t)v7->f0x1d8_32 * 96 + ((uint64_t)v15 << 1) + 48);
                        if (v16 == -1) {
                            v17 = (void *)sub_144da1090(v7, v15, local_4c);
                        } else {
                            v17 = ((char *)(v14)) + (int64_t)v16 * 48;
                        }
                        v18 = v11->f0x48_16;
                        v19 = (void *)v5->f0x0_64;
                        v20 = v5->f0x1d8_32;
                        local_48 = *(uint128_t *)v17;
                        sub_1410e6580(v19, v20, v18, &local_48);
                        v21 = v8 + 1;
                        if (v21 >= v7->f0x1d4_32) {
                            v13 = v21;
                            break;
                        }
                        v8 = v21;
                        v9 = 1;
                    }
                    sub_144da4db0(v5);
                    v3 = (v13 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)));
                    return v3;
                }
                v3 = 0;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)));
    return v3;
}

void sub_143109f60(uint32_t a1)
{
    if (a1 == 32) {
        sub_141aadfb0(); return;
    }
    return;
}

void sub_143109f70(uint32_t a1)
{
    uint32_t v1, v7, v18;
    void *v2, *v5, *v8, *v11, *v12, *v14, *v16, *v19, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37;
    uint64_t v3, v4, v9, v10, v13, v15, v17, v20, v21;
    struct s_141044010_0 *v6;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)&g_148d7a9f4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148d7a9f8;
        v3 = (uint64_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_14066d780_0 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_141044010(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
            *(uint64_u *)v5 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        v7 = *(uint32_u *)&g_148d7a9f4;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_148d7a9f8;
            v9 = (uint64_t)v7 << 6;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                *(uint32_u *)(((char *)(v11)) + 44) = 0;
                v12 = ((char *)(v11)) + 48;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(((char *)(v11)) + 40) = 0;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)(((char *)(v11)) + 28) = 0;
                v14 = ((char *)(v11)) + 32;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v11)) + 24) = 0;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(((char *)(v11)) + 12) = 0;
                v16 = ((char *)(v11)) + 16;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(((char *)(v11)) + 8) = 0;
                *(uint64_u *)v16 = 0;
                v10 = v10 + 64;
            } while (v9 != v10);
        }
    }
    v18 = *(uint32_u *)&g_147f566b8;
    *(uint32_u *)&g_148d7a9f4 = 0;
    if (v18 == 0) {
        *(uint32_u *)&g_147f566bc = 0;
        return;
    }
    v19 = *(ptr_u *)&g_147f566c0;
    v20 = (uint64_t)v18 * 272;
    v21 = 0;
    do {
        v22 = ((char *)(v19)) + v21;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v22)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v22)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v22)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v22)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v22)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v22)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v22)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v22)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v22)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v22)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v22)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v22)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v22)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v22)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v22)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v21 = v21 + 272;
    } while (v20 != v21);
    *(uint32_u *)&g_147f566bc = 0;
    return;
}

void sub_14310a190(struct s_14310a190_0 *a1, struct s_14310a190_1 *a2, uint64_t a3, uint32_t a4)
{
    int16_t v1;
    v256_t v2, v17;
    uint128_t v3, v4, v19, v20;
    uint32_t v5, v11, v13;
    struct s_1435cf450_3 *v6;
    uint64_t v7, v8, v9, v10, v16;
    struct s_140338ea0_0 *v12;
    struct s_1435cf450_3 *v14;
    struct s_14310a190_32 *v15;
    struct s_145000690_0 *v18;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[64];

    local_88 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v1 = a2->f0x92_16;
    if (v1 < 0) {
        v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)local_78 = v2;
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v5 = a2->f0x9c_32;
        sub_1408465a0(v5, &local_7c);
        v6 = (struct s_1435cf450_3 *)sub_140846580(v5);
        sub_1404530e0(a1, ((struct s_14006bfa0_0 *)(a2->f0x20_64)), v6, local_7c, ((uint64_t)(local_78)), a3, a4, 0);
    } else {
        v7 = sub_140846540(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
        v8 = (uint32_t)v1;
        v9 = *(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v7 << 6);
        *(ptr_u *)(*(uint64_u *)(v9 + 16) + (v8 << 3)) = a1;
        a1->f0x0_16 = v7;
        a1->f0x2_16 = v1;
        if (__builtin_expect(!!(a4 == 2), 0)) {
            v10 = (v7 & 0xffffffffffff0000) | 0xfffe;
        } else if (a4 == 1) {
            v10 = (v7 & 0xffffffffffff0000) | 0xffff;
        } else {
            v11 = a2->f0x9c_32;
            v12 = (struct s_140338ea0_0 *)sub_145162130(v11);
            if (v12 == NULL) {
                v13 = v11;
            } else {
                sub_140338ea0(v12, 0);
                v13 = a2->f0x9c_32;
            }
            v14 = (struct s_1435cf450_3 *)sub_140846580(v13);
            sub_1408465a0(v13, &local_8c);
            v15 = (struct s_14310a190_32 *)a2->f0x20_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0x60_64;
            }
            v10 = sub_1435cf320(a1, v16, local_8c, v14);
        }
        *(uint16_u *)(*(uint64_u *)(v9 + 32) + (v8 << 1)) = v10;
        v17 = *(v256_u *)(((char *)((void *)a2)) + 64);
        v18 = ((struct s_145000690_0 *)(*(ptr_u *)v9));
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)local_78 = v17;
        v19 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        sub_145000690(v18, (uint32_t)v1, ((struct s_144f14830_1 *)(local_78)));
        sub_1453f71f0(((struct s_1453f71f0_0 *)(sub_144d9d700(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v9 + 56) + 272) + 144))), (uint32_t)v1))), ((struct s_1400554e0_0 *)(&local_88)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

void sub_14310a3c0(struct s_14310a3c0_0 *a1, struct s_14310a3c0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7, v15, v21;
    struct s_14310a3c0_32 *v2;
    int16_t v4, v11;
    uint16_t v5;
    v256_t v6;
    uint128_t v8, v9;
    struct s_1435cf450_3 *v10;
    void *v12, *v17, *v22;
    struct s_14310a3c0_34 *v13;
    uint64_t v14, v16, v23, v24, v26;
    struct s_14310a3c0_36 *v18;
    struct s_14310a3c0_37 *v19;
    struct s_14310a3c0_38 *v20;
    struct s_14310a3c0_39 *v25;
    uint8_t v27;
    uint32_t local_8c;
    uint8_t local_88[64];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0 || a2->f0x80_64 != 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14310a3c0_32 *)sub_145162130(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (int16_t)v2->f0x54_16 > -1;
    }
    v4 = a1->f0x2_16;
    if (v4 > -1) {
        v5 = v4;
    } else {
        v6 = *(v256_u *)(((char *)((void *)a2)) + 64);
        v7 = a4 != 0 ? a4 : v3;
        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)local_88 = v6;
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        sub_1408465a0(v1, &local_8c);
        v10 = (struct s_1435cf450_3 *)sub_140846580(v1);
        sub_1404530e0(a1, ((struct s_14006bfa0_0 *)(a2->f0x20_64)), v10, local_8c, ((uint64_t)(local_88)), a3, v7, 0);
        v11 = a1->f0x2_16;
        if (v11 < 0) {
            VCALL(a2, 52)(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
        }
        v5 = v11;
    }
    sub_1409ef080(v5, ((struct s_14066d780_0 *)(sub_14535b5c0(a1->f0x0_16))), a2);
    v12 = (void *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)(int16_t)a1->f0x0_16 << 6));
    v13 = ((struct s_140900f50_32 *)(*(ptr_u *)v12));
    v14 = sub_144fcbac0(((struct s_1400016d0_33 *)(v13->f0x38_64)));
    v15 = v5;
    if ((uint32_t)v14 > v15) {
        *(ptr_u *)(v13->f0x10_64 + ((uint64_t)v5 << 3)) = a2;
        sub_141ffaab0(((struct s_14066d780_0 *)(*(uint64_u *)v12)), v5, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x88_16), 0, 32));
        sub_140762580(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)v12 + 56))), v5);
        if ((uint8_t)sub_140452090(*(uint64_u *)(a2->f0x20_64 + 672)) == 0) {
            VCALL(a2, 52)(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
        }
        v16 = *(uint64_u *)(((char *)(v12)) + 48) + (v15 << 6);
        *(uint16_u *)v16 = a2->f0xf8_16;
        v17 = (void *)(v16 + 56);
        *(uint8_t *)v17 = 0;
        v18 = (struct s_14310a3c0_36 *)sub_14068e420(a2->f0x9c_32);
        if (v18 != NULL) {
            v19 = (struct s_14310a3c0_37 *)v18->f0x728_64;
            if (v19 != NULL) {
                v20 = (struct s_14310a3c0_38 *)v19->f0x40_64;
                if (v20 != NULL) {
                    v21 = v20->f0x44_32;
                    if (v21 != 0) {
                        v22 = (void *)v20->f0x48_64;
                        v23 = (uint64_t)v21 << 3;
                        v24 = 0;
                        do {
                            v25 = ((struct s_140450d10_34 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                            v26 = VCALL(v25, 0)(v25, 0xcf6086c5);
                            if ((uint8_t)v26 != 0) {
                                v27 = v25->f0x29_8 & 1;
                                goto L_b16;
                            }
                            v24 = v24 + 8;
                        } while (v23 != v24);
                    }
                }
                v27 = 0;
            L_b16:
                *(uint8_t *)v17 = v27;
            }
        }
        sub_1431093f0(((struct s_1430ee990_0 *)(v12)), v5);
    }
    VCALL(a2, 52)(a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

void sub_14310a620(struct s_14310a620_0 *a1)
{
    int16_t v1, v4;
    uint64_t v2, v3;

    if (a1->f0x0_16 == 0xffff) {
        return;
    }
    if (a1->f0x2_16 == 0xffff) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    v1 = a1->f0x2_16;
    if (v1 >= 0) {
        v2 = ((uint64_t)(uint32_t)(int16_t)a1->f0x0_16 << 6) + *(uint64_u *)&g_148d7a9f8;
        if ((int32_t)sub_144fcbac0(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)v2 + 56)))) > v1) {
            v3 = (uint32_t)v1;
            *(ptr_u *)(*(uint64_u *)(v2 + 16) + (v3 << 3)) = a1;
            v4 = *(uint16_u *)(*(uint64_u *)(v2 + 32) + (v3 << 1));
            if (v4 >= 0) {
                sub_1435cf310((uint16_t)v4, a1);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

void sub_14310a6b0(struct s_14310a6b0_0 *a1, uint128_t a2)
{
    struct s_14310a6b0_33 *v1;
    uint64_t v2, v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (__builtin_expect(!!(a1->f0x80_64 != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    if (*(uint32_u *)&g_148d7a9f4 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    if ((int16_t)a1->f0x92_16 >= 0) {
        VCALL(a1, 52)(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v1 = (struct s_14310a6b0_33 *)sub_140846520(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32);
    v2 = sub_1430ee990(v1, 0, a2);
    if ((int32_t)v2 < 0) {
        VCALL(a1, 52)(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v3 = (uint32_t)v2;
    sub_1401ddd40(((struct s_1400016d0_33 *)(*(uint64_u *)(v1->f0x0_64 + 56))), 0, (uint32_t)v2, (a1->f0x34_8 & 1) == 0, 0, 1);
    sub_1401ddd40(((struct s_1400016d0_33 *)(*(uint64_u *)(v1->f0x0_64 + 56))), 1, (uint32_t)v2, (a1->f0xa4_32 & 0xfffe) == 0x7ffe, 0, 1);
    *(ptr_u *)(*(uint64_u *)(v1->f0x0_64 + 16) + (v3 << 3)) = a1;
    if (as_f32((uint32_t)a2) > 0.0f && ((a1->f0x34_8 & 1) == 0 || (a1->f0xa4_32 & 0xfffe) == 0x7ffe)) {
        sub_1409ef080((uint32_t)v2, ((struct s_14066d780_0 *)(v1->f0x0_64)), a1);
    }
    sub_141ffaab0(((struct s_14066d780_0 *)(v1->f0x0_64)), (uint32_t)v2, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a1->f0x88_16), 0, 32));
    sub_140762580(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(v1->f0x0_64 + 56))), (uint16_t)v2);
    sub_140846470(a1);
    if ((uint8_t)sub_140452090(*(uint64_u *)(a1->f0x20_64 + 672)) != 0) {
        v4 = v1->f0x30_64 + (v3 << 6);
        *(uint16_u *)v4 = a1->f0xf8_16;
        *(uint8_t *)(v4 + 56) = 0;
        sub_1431093f0(v1, (uint32_t)v2);
    }
    VCALL(a1, 52)(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

uint64_t sub_14310a850(void)
{
    if ((uint8_t)sub_1408ac830(20, 20, 1, 1) == 0 || *(uint8_t *)&g_14a210c78 != 0 || (*(uint8_t *)&g_14a210c64 & 1) != 0) {
        return 0;
    }
    if ((int32_t)sub_14079ce10() < 1) {
        return 0;
    }
    if ((uint32_t)sub_14528fa10(((struct s_140698270_0 *)(*(uint64_u *)&g_1499aad30)), __noarg, __noarg) == 0 || (*(uint8_t *)&g_147f56200 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140274720() != 0) {
        return 0;
    }
    if ((uint8_t)sub_143108bb0() == 0) {
        if ((uint8_t)sub_1435ef570() == 0) {
            if ((uint32_t)sub_14310f240() != -1) {
                return sub_140a556d0();
            }
        }
    }
    return 0;
}

void sub_14310a8e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint128_t v1, v24, v34, v88, v89, v90, v92, v93, v94, v95, v96, v97, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v123, v125, v127, v129, v131,
        v132, v133, v134, v135, v136, v137, v138, v141, v162, v170, v171, v201, v210;
    uint8_t v2, v10, v18, v19, v20, v22, v23, v37, v44, v47, v48, v73, v77, v101, v102, v122, v149, v150,
        v155, v163, v173, v186, v198, v199, v209;
    uint32_t v3, v9, v12, v17, v26, v29, v32, v33, v39, v42, v49, v52, v59, v60, v61, v64, v65, v67, v70,
        v71, v72, v76, v80, v81, v82, v83, v84, v85, v100, v140, v143, v144, v160, v161, v164, v165, v172,
        v174, v179, v185, v188, v189, v190, v194, v203, v216;
    void *v4, *v38, *v58, *v62, *v68, *v139, *v183, *v184, *v192, *v193, *v214, *v215, *v220, *v221;
    uint64_t v5, v13, v21, v25, v28, v30, v31, v36, v43, v45, v46, v50, v53, v56, v57, v66, v74, v75,
        v78, v79, v121, v124, v126, v128, v130, v142, v145, v146, v148, v151, v154, v156, v157, v158,
        v159, v166, v167, v175, v177, v181, v191, v202, v204, v205, v212, v217, v218, v219, v222, v223,
        v224;
    struct s_14310a8e0_34 *v6;
    struct s_14310a8e0_33 *v7;
    uint16_t v8, v16, v147, v178, v182, v187, v197, v213;
    bool v11, v41;
    struct s_14310a8e0_36 *v14;
    struct s_14310a8e0_35 *v15;
    struct s_14310a8e0_39 *v27;
    struct s_14310a8e0_40 *v35;
    struct s_14310a8e0_41 *v40;
    struct s_14310a8e0_45 *v51;
    int8_t v54, v69;
    struct s_14310a8e0_46 *v55;
    struct s_14310a8e0_48 *v63;
    int32_t v86, v103, v104;
    struct s_14310a8e0_49 *v87;
    struct s_14310a8e0_50 *v91;
    float v98, v99;
    v256_t v152, v153, v168, v169, v195, v196, v200, v206, v207, v208;
    struct s_14310a8e0_53 *v176;
    struct s_14310a8e0_57 *v180;
    struct s_14310a8e0_55 *v211;
    uint32_t local_26f0;
    uint8_t local_26ec[44];
    uint8_t local_26c0[32];
    uint32_t local_26a0;
    uint64_t local_2698;
    uint32_t local_268c;
    uint32_t local_2688;
    uint32_t local_2684;
    uint8_t local_2680[40];
    uint8_t local_2658[24];
    uint64_t local_2640;
    uint8_t local_2638[144];
    uint8_t local_25a8[64];
    uint8_t local_2568[72];
    uint8_t local_2520[21];
    uint8_t local_2508[112];
    uint128_t local_2498;
    uint128_t local_2488;
    uint128_t local_2478;
    uint128_t local_2468;
    uint128_t local_2458;
    uint128_t local_2448;
    uint128_t local_2438;
    uint128_t local_2428;
    uint128_t local_2418;
    uint128_t local_2408;
    uint128_t local_23f8;
    uint128_t local_23e8;
    uint128_t local_23d8;
    uint128_t local_23c8;
    uint8_t local_23b0[120];
    uint8_t local_2338[32];
    uint8_t local_2318[32];
    uint8_t local_22f8[32];
    uint8_t local_22d8[32];
    uint8_t local_22b8[32];
    uint8_t local_2298[64];
    uint8_t local_2258[2416];
    uint8_t local_18e8[2432];
    uint8_t local_f68[80];
    uint8_t local_f18[216];
    uint8_t local_e40[395];
    uint8_t local_c98[1202];
    uint8_t local_7d8[216];
    uint8_t local_700[136];
    uint8_t local_558[1202];

    __chkstk();
    v1 = *(uint128_t *)&g_14a15dff0;
    v2 = *(uint8_t *)&g_14a1519f1;
    *(uint64_u *)local_26c0 = 0xffffffffffffffff;
    *(uint32_u *)local_26ec = 0xffffffff;
    *(uint32_u *)local_2680 = 0xffffffff;
    *(uint32_u *)&local_26c0[8] = 0xffffffff;
    *(uint128_t *)local_2658 = v1;
    if (v2 == 1) {
        sub_14310c1d0(1000); return;
    }
    *(uint64_u *)&local_2680[8] = a2;
    *(uint64_u *)&local_26c0[24] = a3;
    if (__builtin_expect(!!((uint8_t)sub_14310c200(((uint64_t)(local_2658)), ((uint64_t)(local_26c0)), ((uint64_t)(local_26ec)), ((uint64_t)(local_2680))) == 0), 0)) {
        *(uint8_t *)a1 = 1;
    } else {
        v3 = *(uint32_u *)&local_26c0[4];
        v4 = *(ptr_u *)&g_14a9e88c0;
        v5 = (uint64_t)v3 & 0xffff;
        if (v5 == 0xffff) {
            v6 = NULL;
        } else if ((uint32_t)v5 > 4799) {
            v6 = NULL;
        } else {
            v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3) + 3120)));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x8_16;
                v9 = v3 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 >= v8) {
                    v6 = NULL;
                } else if ((v10 | v11) == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_14310a8e0_34 *)((uint64_t)v9 * 52 + v7->f0x0_64);
                }
            }
        }
        v12 = *(uint32_u *)&local_26c0[8];
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff) {
            v14 = NULL;
        } else if ((uint32_t)v13 > 4799) {
            v14 = NULL;
        } else {
            v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v13 << 3) + 3120)));
            if (v15 == NULL) {
                v14 = NULL;
            } else {
                v16 = v15->f0x8_16;
                v17 = v12 >> 16;
                v18 = v16 != 0;
                v19 = v15->f0x48_16 != 0;
                if (__builtin_expect(!!(v17 >= v16 || (v18 | v19) == 0), 0)) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_14310a8e0_36 *)((uint64_t)v17 * 52 + v15->f0x0_64);
                }
            }
        }
        v20 = v6->f0x2b_8;
        v21 = (rbp & 0xffffffffffffff00) | 1;
        v22 = 1;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v23 = v14->f0x2b_8;
            if (v23 != 0) {
                if ((v6->f0xe_8 & 2) == 0) {
                    v22 = (v23 == 1) | (v20 == 1) | ((v14->f0xe_8 & 2) >> 1);
                }
            }
        }
        if ((v6->f0xf_8 & 4) == 0) {
            v21 = (rbp & 0xffffffffffffff00) | ((v14->f0xf_8 & 4) >> 2);
        }
        *(ptr_u *)&local_2298[56] = local_2258;
        *(uint64_u *)&local_2298[48] = 300;
        *(ptr_u *)&local_2258[2408] = local_18e8;
        *(uint64_u *)&local_2258[2400] = 300;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_f68[16] = 0;
            *(uint128_t *)local_f68 = 0;
        }
        v24 = *(uint128_t *)local_2658;
        v25 = *(uint64_u *)&local_26c0[4];
        *(uint64_u *)&local_f68[20] = 0xffffffffffffffff;
        *(uint8_t *)&local_f68[32] = 0;
        *(uint32_u *)&local_f68[36] = 0;
        *(uint16_u *)&local_f68[40] = 256;
        *(uint64_u *)&local_f68[44] = 0xffffffffffffffff;
        *(uint8_t *)&local_2298[44] = 0;
        *(uint128_u *)&local_f68[56] = 0;
        *(uint16_u *)&local_2298[22] = 1;
        *(uint8_t *)&local_2298[30] = 0;
        *(uint64_u *)&local_f68[72] = 0;
        *(uint32_u *)&local_2298[26] = 0x10100;
        *(uint8_t *)&local_2298[24] = 0;
        *(uint32_u *)&local_2298[32] = 0;
        *(uint64_u *)&local_18e8[2404] = 0xbf800000bf800000;
        *(uint64_u *)&local_18e8[2416] = 0xbf800000bf800000;
        *(uint32_u *)&local_18e8[2428] = 0xbf800000;
        *(uint64_u *)&local_2298[36] = 0xffffffff00004000;
        *(uint128_t *)local_2298 = v24;
        *(uint8_t *)&local_2298[21] = v21;
        *(uint8_t *)&local_2298[20] = v22;
        v26 = v6->f0x20_32;
        *(uint32_u *)&local_2298[16] = v26 != v14->f0x20_32 ? 0 : v26;
        *(uint64_u *)&local_f68[20] = v25;
        *(uint8_t *)&local_2298[31] = 1;
        *(uint32_u *)&local_18e8[2400] = 0;
        sub_14049fdc0(local_f68, 0x79fbb0c5);
        v27 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad68));
        if (__builtin_expect(!!(v27->f0xc_32 == v27->f0x10_32), 1)) {
            sub_14049fdc0(local_f68, 0xcd9a9a65);
        }
        v28 = v14->f0x14_32;
        local_23c8 = *(uint128_t *)local_2658;
        sub_1410f62d0(((struct s_1410f62d0_0 *)(local_2568)), 0, &local_23c8, v28, 0);
        if ((uint8_t)sub_140790070(((struct s_1410f6380_0 *)(local_2568))) == 0) {
            sub_140950480(local_f18, ((struct s_140950480_1 *)(local_2298)));
            v29 = *(uint32_u *)local_f18;
            if ((~v29 & 0x3fffff) == 0) {
                if (*(uint32_u *)&local_2298[52] != 0) {
                    v30 = 0;
                    sub_14310c1d0(v30);
                    goto L_b107;
                }
                *(uint8_t *)a1 = 1;
                v31 = 0;
                sub_14310c1d0(v31);
                goto L_b107;
            }
            v32 = v29;
            v33 = 0;
        } else {
            v34 = *(uint64_u *)&local_2520[12];
            v32 = *(uint32_u *)&local_2520[8];
            v33 = (v21 & 0xffffffffffffff00) | (*(uint8_t *)&local_2520[20] & 1);
            *(uint64_u *)&local_2298[36] = v_shuffle32x4(v34, v34, 1, 0, 6, 7);
            *(uint8_t *)&local_2298[29] = 0;
        }
        local_2684 = v32;
        v35 = (struct s_14310a8e0_40 *)sub_144e929d0(v32);
        if (v35 == NULL) {
            v36 = 0;
            sub_14310c1d0(v36);
        } else {
            *(uint32_u *)&local_2680[36] = v33;
            v37 = v35->f0x99_8;
            local_26f0 = v32;
            *(ptr_u *)&local_2680[16] = a1;
            *(ptr_u *)&local_26ec[20] = v35;
            v38 = *(ptr_u *)&g_14a9e88c0;
            *(uint64_u *)&local_26ec[4] = 0;
            v39 = *(uint32_u *)local_2680;
            v40 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(v38)) + ((uint64_t)v6->f0x14_16 << 3) + 3120)));
            v41 = (v37 & 7) != 5;
            *(uint64_u *)&local_26c0[16] = v41 ? 0 : (uint64_t)v35;
            v42 = (int16_t)v6->f0x26_16;
            *(uint32_u *)&local_2680[32] = v39;
            v43 = v40->f0x10_64 + ((uint64_t)(v42 + v39) << 5);
            v44 = *(uint8_t *)(v43 + 27);
            *(uint64_u *)&local_26ec[28] = v43;
            if (v44 != 1) {
                v45 = *(uint64_u *)&g_146df5b88;
                v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                *(uint64_u *)&g_146df5b88 = v46;
                *(uint64_u *)&local_26ec[4] = f32_to_i32_trunc((float)(int32_t)(uint32_t)v44 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v46 & 0x7fff));
                if (!v41 && v44 != 0) {
                    *(uint32_u *)&local_26ec[16] = v44;
                    if ((uint8_t)sub_1451b1350(*(uint64_u *)(*(uint64_u *)&local_26ec[20] + 96)) == 0) {
                        v47 = *(uint32_u *)&local_26ec[16];
                        if (v22 == 0) goto L_b48;
                        if ((*(uint8_t *)(*(uint64_u *)&local_26ec[20] + 1028) & 2) != 0) {
                            v48 = 1;
                        } else {
                            if ((*(uint8_t *)(*(uint64_u *)&local_26ec[20] + 1048) & 1) == 0) {
                                v49 = 0;
                                goto L_b52;
                            }
                            v48 = 0;
                        }
                    } else {
                        v47 = *(uint32_u *)&local_26ec[16];
                        if (v22 == 0) goto L_b48;
                        v48 = 1;
                    }
                    v50 = sub_1435ed330(v38, v6, v14, ((struct s_14006a390_32 *)(*(uint64_u *)&local_26ec[28])), v48);
                    v47 = *(uint32_u *)&local_26ec[16];
                    *(uint64_u *)&local_26ec[4] = v50;
                    v49 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    goto L_b52;
                L_b48:
                    if (__builtin_expect(!!(v22 != 0 || v47 != 2 || *(uint8_t *)&local_26ec[4] != 1), 1)) {
                        v49 = 0;
                    } else {
                        v51 = ((struct s_1403ead10_0 *)(*(ptr_u *)&local_26ec[20]));
                        v52 = v51->f0x404_32 & 8;
                        *(uint64_u *)&local_26ec[4] = ((uint64_t)v51 & 0xffffffffffffff00) | (uint8_t)(v52 == 0);
                        v49 = v52 >> 3;
                    }
                L_b52:
                    v53 = (int64_t)*(int32_u *)local_26ec * 120;
                    v54 = *(uint8_t *)(g_147f0e0c1 + v53);
                    if (v54 != 0) {
                        v55 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        *(uint32_u *)&local_2680[28] = v49;
                        v56 = v53 + (uint64_t)g_147f0e0a0 + ((int64_t)v54 << 3) + 32;
                        *(uint32_u *)&local_26ec[40] = (uint32_t)255 >> ((8 - v47) & 0x1f);
                        v57 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&local_2658[16] = v57;
                        v58 = ((char *)((void *)&g_147f0e0c0)) + v53;
                        do {
                            v58 = ((char *)(v58)) + 8;
                            v59 = *(uint32_u *)(*(uint64_u *)v58 + 56);
                            if (v59 == 0x1ffff) continue;
                            v60 = v59 & 0x1ffff;
                            v61 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v60 << 2));
                            if ((~v61 & v55->f0x30_32) != 0) continue;
                            if ((v61 & 0x7fe0000) != (v59 & 0xfffe0000)) continue;
                            v62 = (void *)v55->f0x0_64;
                            if (v62 == NULL) continue;
                            v63 = (struct s_14310a8e0_48 *)sub_144f85630(*(uint32_u *)(((char *)(v62)) + v60 * v55->f0x8_32 + 156));
                            if (v63 == NULL) continue;
                            if ((uint8_t)sub_144eb5740(v63->f0x0_16, v63->f0x8_16) == 0) continue;
                            v64 = v63->f0x118_32;
                            v65 = (uint32_t)(uint16_t)((int16_t)v64 < 2 ? 1 : v64) - 1;
                            v66 = ((uint64_t)(sub_14509acd0(v63, v65)));
                            if (v66 == *(uint64_u *)&local_26ec[28]) {
                                v67 = *(uint32_u *)&local_26ec[16];
                                v68 = ((char *)((void *)v63)) + ((uint64_t)v65 << 3);
                                if (*(uint16_u *)v68 == 0xffff) {
                                    v69 = 0;
                                } else {
                                    v69 = *(uint8_t *)(((char *)(v68)) + 6);
                                }
                                v71 = v69;
                                v70 = *(uint8_t *)&local_26ec[4];
                                if (((v71 == v70) & *(uint8_t *)&local_2680[28]) != 1) {
                                    v72 = *(uint32_u *)&local_26ec[40];
                                    v73 = (uint8_t)v72 & ~(uint8_t)((uint32_t)1 << (v69 & 0x1f));
                                    *(uint32_u *)&local_26ec[40] = ((uint64_t)v72 & 0xffffffffffffff00) | v73;
                                    if (v73 != 0) {
                                        if (v71 != v70) continue;
                                        v74 = *(uint64_u *)&local_2658[16];
                                        v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
                                        v76 = ((uint32_t)v75 & 0x7fff) % v67;
                                        v77 = *(uint8_t *)&local_26ec[40];
                                        v78 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
                                        *(uint64_u *)&g_146df5b88 = v78;
                                        *(uint64_u *)&local_2658[16] = v78;
                                        if (((uint8_t)v78 & 0x10) != 0) {
                                            v79 = 0;
                                            v80 = v67;
                                            for (;;) {
                                                v81 = (uint32_t)(v79 + v76) % v67;
                                                if (((uint32_t)v77 >> (v81 & 0x1f)) & 1) {
                                                    v82 = v81;
                                                    break;
                                                }
                                                if (v80 == 1) goto continue_b78;
                                                v79 = (uint32_t)v79 + 1;
                                                v80 = v80 - 1;
                                            }
                                        } else {
                                            v83 = v76 + v67;
                                            v84 = 0;
                                            v85 = v67;
                                            for (;;) {
                                                v86 = (int32_t)(v83 - v84) % (int32_t)v67;
                                                if (((uint32_t)v77 >> ((uint32_t)v86 & 0x1f)) & 1) {
                                                    v82 = v86;
                                                    break;
                                                }
                                                if (v85 == 1) goto continue_b78;
                                                v84 = v84 + 1;
                                                v85 = v85 - 1;
                                            }
                                        }
                                        *(uint64_u *)&local_26ec[4] = v82;
                                        continue;
                                    }
                                }
                                sub_14310c1d0(1000);
                                goto L_b107;
                            }
                        continue_b78:;
                        } while ((uint64_t)v58 != v56);
                    }
                }
            }
            v87 = ((struct s_14310a8e0_49 *)(*(ptr_u *)&local_26c0[16]));
            v88 = *(uint128_u *)v6;
            v89 = *(uint128_t *)(((char *)((void *)v87)) + 48);
            v90 = *(uint128_t *)(((char *)((void *)v87)) + 64);
            local_2428 = v88;
            local_2438 = *(uint128_u *)v14;
            local_2448 = v89;
            local_2458 = v90;
            sub_1410f8320(&local_25a8[48], &local_2428, &local_2438, ((struct s_140001550_33 *)(&local_2448)), ((uint64_t)(&local_2458)));
            v91 = ((struct s_1402edd50_32 *)(*(ptr_u *)&local_26ec[28]));
            v92 = v_fsub32x4(*(uint128_u *)v14, *(uint128_u *)v6);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rsqrtps(v95);
            v97 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v95), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92), 0x3f80000000000000);
            v98 = (float)(int32_t)(uint32_t)*(uint8_t *)&local_26ec[4];
            if ((v91->f0x14_8 & 0x20) != 0) {
                v99 = v98 * v91->f0x8_f32;
                v100 = local_26f0;
            } else {
                v101 = v91->f0x1a_8;
                v102 = v91->f0x1b_8;
                v100 = local_26f0;
                if (v102 == 0) {
                    v103 = v101;
                    v99 = f32_fma((float)v103, -0.5f, v98 + 0.5f) * v91->f0x8_f32;
                } else if (v101 == 0) {
                    v104 = v102;
                    v99 = f32_fma((float)v104, -0.5f, v98 + 0.5f) * v91->f0x8_f32;
                } else {
                    v105 = v_fmul32x4((uint128_t)v91->f0x8_64, v_shuffle32x4(insert128(__clobbered_xmm5, as_u32(v98 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                }
            }
            v106 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0), v_shuffle32x4(v97, v97, 1, 0, 6, 7));
            v107 = *(uint64_u *)&local_25a8[48];
            v108 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
            *(uint64_u *)&local_25a8[48] = v_shuffle32x4(v_fadd32x4(v107, v106), v_fsub32x4(v107, v106), 0, 5, 2, 3);
            v109 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
            *(uint128_t *)&local_25a8[16] = v97;
            v110 = v_fmuladd32x4(v108, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v109));
            v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = rsqrtps(v113);
            *(uint128_t *)local_25a8 = v_fcmp_olt32x4(0, v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v110);
            v115 = *(uint128_t *)&local_25a8[32];
            *(uint128_t *)&local_25a8[32] = *(uint128_t *)local_25a8;
            v116 = v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 1, 2, 4, 7), v108));
            v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = rsqrtps(v119);
            *(uint128_t *)&local_25a8[32] = v_fcmp_olt32x4(0, v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v116);
            if ((uint8_t)sub_1410f8510(v87->f0x1dc_32, v100, local_25a8, ((struct s_140005a50_0 *)(local_26c0)), 3) == 0) {
                v121 = 500;
                sub_14310c1d0(v121);
            } else {
                *(uint128_t *)local_2658 = *(uint128_t *)&local_25a8[48];
                v122 = *(uint8_t *)&g_147f4acbf;
                if (__builtin_expect(!!(v122 == 1), 1)) {
                    if ((uint8_t)sub_1451ed070() != 0) {
                        ((void (*)(FD_ANYARGS))sub_14265bfd0)(  &v123);
                        local_2478 = *(uint128_t *)&local_25a8[48];
                        v124 = (uint64_t)&local_2478;
                        v125 = 0x40800000;
                        v126 = sub_140b72550(((void *)(v124)), v125, v123, 0.0f);
                    } else if (*(uint8_t *)&g_14926abee == 1) {
                        v127 = (uint128_t)as_u32(*(float_u *)&g_146ab4cd8 * 200.0f);
                        local_2468 = *(uint128_t *)&local_25a8[48];
                        v128 = (uint64_t)&local_2468;
                        v129 = 0x40000000;
                        v126 = sub_140b72550(((void *)(v128)), v129, v127, 0.0f);
                    } else if ((uint8_t)sub_140be1200() == 0) {
                        v130 = ((uint64_t)(sub_1450ea1c0()));
                        if (v130 == 0) goto L_b103;
                        v131 = sub_143107480();
                        v132 = *(uint128_t *)(v130 + 432);
                        v133 = *(uint128_t *)&local_25a8[48];
                        v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v135 = v_fadd32x4(v133, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v134, v134, 1, 3)), 0x4200000042000000, v_fneg32x4(v132)));
                        if (!(as_f32((uint32_t)v131) >= 1.5f)) {
                            v136 = v_shuffle64x2(v135, v135, 1, 2);
                            if (!(180.0f > f32_max_x86(as_f32((uint32_t)(v136 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v136)))) goto L_b103;
                        }
                        v137 = v_fmul32x4(v135, v135);
                        if (__builtin_expect(!!((*(uint8_t *)(g_147f0e110 + (int64_t)*(int32_u *)local_26ec * 120) & 0xfd) != 0), 1)) {
                            ((void (*)(FD_ANYARGS))sub_1410f6e90)(1, 1,   &v138);
                        } else {
                            v138 = *(uint32_u *)&g_147f0e088;
                        }
                        if (!(as_f32((uint32_t)v138) * as_f32((uint32_t)v138) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))))) goto L_b103;
                        local_23e8 = v_shuffle32x4(v133, *(uint128_u *)(*(uint64_u *)&local_26ec[20] + 32), 0, 1, 2, 7);
                        v126 = sub_1453e1030(&local_23e8);
                    } else {
                        local_23d8 = *(uint128_t *)&local_25a8[48];
                        v126 = sub_14208db30(((struct s_1402150f0_33 *)(&local_23d8)), 2.0f);
                    }
                    if ((uint8_t)v126 != 0) {
                        sub_14310c1d0(1000);
                        goto L_b107;
                    }
                }
            L_b103:
                if (*(uint8_t *)&g_147f4acbd == 1) {
                    v139 = *(ptr_u *)&local_26ec[20];
                    v140 = *(uint32_u *)local_26ec;
                    v141 = *(uint128_t *)(((char *)(v139)) + 48);
                    local_2498 = *(uint128_t *)(((char *)(v139)) + 64);
                    local_2488 = v141;
                    if ((uint8_t)sub_14310c400(((struct s_1401ec2b0_35 *)(local_25a8)), &local_2488, &local_2498, v140, (uint8_t)*(uint64_u *)&local_26ec[4]) != 0) {
                        v142 = 500;
                        sub_14310c1d0(v142);
                        goto L_b107;
                    }
                    if (*(uint8_t *)&g_147f4acba == 1 && (v91->f0x14_8 & 0x20) != 0) {
                        v143 = *(uint32_u *)&local_26c0[4];
                        v144 = *(uint32_u *)&local_26c0[8];
                        local_23f8 = *(uint128_t *)&local_25a8[48];
                        if (__builtin_expect(!!((uint8_t)sub_14310cab0(&local_23f8, v143, v144) != 0), 0)) {
                            v145 = 500;
                            sub_14310c1d0(v145);
                            goto L_b107;
                        }
                    }
                }
                if ((*(uint8_t *)(*(uint64_u *)&local_26ec[20] + 153) & 7) != 6) {
                    v146 = v87->f0xf8_64 + 2264;
                    v147 = atomic_add16(v146, 1);
                    v148 = *(int32_u *)local_26ec;
                    *(uint32_u *)&g_146ab4ca8 = *(uint32_u *)&g_146ab4ca8 + 1;
                    *(uint64_u *)&local_26c0[16] = v148;
                    v149 = *(uint8_t *)(g_147f0e110 + v148 * 120);
                    sub_145285ab0(((struct s_145285ab0_0 *)(local_f18)));
                    *(uint16_u *)&local_c98[1200] = 16;
                    v150 = v149 == 1;
                    *(uint8_t *)&local_c98[1045] = v150;
                    *(uint32_u *)&local_c98[944] = v100;
                    *(uint8_t *)&local_26ec[28] = v150;
                    *(uint64_u *)&local_c98[948] = 0x50000000a;
                    v151 = sub_145288bb0(5);
                    v152 = *(v256_u *)local_25a8;
                    v153 = *(v256_u *)&local_25a8[32];
                    *(uint16_u *)&local_c98[964] = v151;
                    v154 = *(uint64_u *)&local_26c0[4];
                    v155 = *(uint8_t *)&local_2298[29];
                    *(v256_u *)&local_c98[976] = v152;
                    *(v256_u *)&local_c98[1008] = v153;
                    *(uint8_t *)&local_c98[1041] = 1;
                    *(uint8_t *)&local_c98[1046] = 1;
                    *(uint64_u *)&local_c98[1072] = v154;
                    *(uint16_u *)&local_c98[1080] = (uint16_t)*(uint32_u *)&local_2680[32] + v6->f0x26_16;
                    *(uint8_t *)&local_c98[1082] = *(uint64_u *)&local_26ec[4];
                    v156 = *(uint64_u *)local_2520;
                    *(uint8_t *)&local_c98[1088] = 1;
                    *(uint8_t *)&local_c98[1110] = 1;
                    *(uint8_t *)&local_c98[1149] = v22;
                    *(uint8_t *)&local_c98[1150] = v155;
                    v157 = *(uint64_u *)&local_2298[36];
                    *(uint64_u *)&local_c98[1136] = v156;
                    *(uint8_t *)&local_c98[1152] = *(uint32_u *)&local_2680[36];
                    *(uint8_t *)&local_c98[1120] = 9;
                    *(uint8_t *)&local_e40[394] = 1;
                    *(uint64_u *)&local_c98[84] = v157;
                    v158 = v157 >> 32;
                    if ((int32_t)(uint32_t)(v157 >> 32) >= 0) {
                        *(uint16_u *)local_2638 = *(uint16_u *)&local_c98[1052];
                        *(uint32_u *)&local_c98[92] = (uint32_t)sub_140950110(v158, v100, local_7d8, local_2638);
                    }
                    *(uint8_t *)&local_c98[1161] = 1;
                    *(uint8_t *)local_f18 = 1;
                    *(uint8_t *)&local_f18[173] = 1;
                    *(uint16_u *)&local_f18[154] = 257;
                    sub_1410f83f0(((struct s_1410f83f0_0 *)(local_f18)));
                    *(uint8_t *)&local_f18[132] = 1;
                    v159 = *(uint64_u *)&local_c98[84];
                    *(uint8_t *)local_2508 = 0;
                    *(uint32_u *)&local_2508[8] = 0;
                    *(v256_u *)&local_2508[72] = v256(0, 0, 0, 0);
                    v160 = *(uint32_u *)&local_c98[92];
                    v161 = *(uint32_u *)&local_c98[1052];
                    v162 = *(uint128_t *)&local_25a8[48];
                    *(uint64_u *)&local_2508[104] = 0x101010100000000;
                    *(uint32_u *)&local_2508[4] = v100;
                    *(uint64_u *)&local_2508[12] = v159;
                    local_2640 = 0;
                    *(uint32_u *)&local_2508[20] = v160;
                    *(uint32_u *)&local_2508[24] = v161;
                    *(ptr_u *)&local_2508[56] = &local_2640;
                    *(ptr_u *)&local_2508[64] = &local_c98[96];
                    *(uint8_t *)&local_2508[50] = 0;
                    v163 = *(uint8_t *)&local_c98[1149];
                    *(uint16_u *)&local_2508[48] = 0;
                    *(uint128_t *)&local_2508[32] = v162;
                    *(uint8_t *)&local_2508[48] = v163;
                    sub_140b381e0(((struct s_140b381e0_0 *)(local_2508)), ((struct s_1403303f0_32 *)(local_e40)), 0, 1);
                    v164 = *(uint32_u *)&local_c98[84];
                    v165 = *(uint32_u *)&local_c98[88];
                    v166 = *(uint64_u *)local_2520;
                    local_2688 = 0xffffffff;
                    local_268c = 0xffffffff;
                    sub_145155ab0(((struct s_145155ab0_0 *)(local_23b0)));
                    if (__builtin_expect(!!(*(uint32_u *)*(uint64_u *)&local_26c0[24] >= 2), 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_1453df180(*(uint16_u *)&g_147f4a130, ((void *)(*(uint64_u *)&g_147f4a138))) != 0), 0)) {
                            if ((uint8_t)sub_143b20550() != 0) goto L_14310b932;
                        }
                        v167 = local_2640;
                        *(ptr_u *)local_7d8 = local_e40;
                        *(uint128_t *)&local_7d8[80] = 0;
                        v168 = *(v256_u *)&local_c98[976];
                        v169 = *(v256_u *)&local_c98[1008];
                        *(uint64_u *)&local_7d8[104] = 0xbf800000bf800000;
                        v170 = *(uint128_u *)&local_c98[84];
                        *(v256_u *)&local_7d8[16] = v168;
                        *(v256_u *)&local_7d8[48] = v169;
                        *(uint64_u *)&local_7d8[88] = v167;
                        v171 = *(uint128_t *)&local_c98[1072];
                        *(uint64_u *)&local_7d8[96] = *(uint64_u *)&local_c98[96];
                        *(uint32_u *)&local_7d8[112] = *(uint32_u *)&local_c98[944];
                        v172 = *(uint32_u *)&local_c98[1052];
                        v173 = *(uint8_t *)&local_c98[1150];
                        *(uint128_u *)&local_7d8[116] = insert128(v171, (uint64_t)v170, 64, 64);
                        *(uint32_u *)&local_7d8[132] = (uint32_t)(v170 >> 64);
                        *(uint32_u *)&local_7d8[136] = v172;
                        *(uint8_t *)&local_7d8[140] = v173;
                        sub_14310d2e0(local_2638, ((struct s_1411ccdd0_1 *)(local_7d8)), &local_2688, &local_268c, ((uint64_t)(local_23b0)));
                        v174 = *(uint32_u *)local_2638;
                        local_26a0 = local_26f0;
                        local_2698 = v166;
                        if ((~v174 & 0x3fffff) == 0) {
                            v175 = (uint64_t)&local_2698;
                            goto L_b125;
                        }
                        sub_141ae3840(((struct s_1409ab5e0_0 *)(local_7d8)), 0);
                        *(uint128_u *)&g_147f4a130 = *(uint128_u *)local_7d8;
                        if ((uint8_t)sub_1453df180(*(uint16_u *)&g_147f4a130, ((void *)(*(uint64_u *)&g_147f4a138))) == 0) {
                            v176 = (struct s_14310a8e0_53 *)sub_144e929d0(local_26a0);
                            if (v176 != NULL && (v176->f0x84_8 & 8) != 0) {
                                v177 = v176->f0xf8_64 + 2264;
                                v178 = atomic_add16(v177, 0xffff);
                            }
                            if (local_2698 != 0) {
                                sub_1410f65f0(&local_2698, &local_26a0);
                            }
                            sub_14310d510(0, *(uint64_u *)&local_26c0[16]);
                            *(uint8_t *)*(uint64_u *)&local_2680[16] = 1;
                            goto L_b131;
                        }
                        *(uint8_t *)&local_c98[1108] = 1;
                        v179 = (uint32_t)sub_1412b9de0(((struct s_1409ab5e0_0 *)(&g_147f4a130)), ((struct s_1412b9e20_1 *)(local_f18)));
                        if (v179 == -1) {
                            v180 = (struct s_14310a8e0_57 *)sub_144e929d0(local_26a0);
                            if (v180 != NULL && (v180->f0x84_8 & 8) != 0) {
                                v181 = v180->f0xf8_64 + 2264;
                                v182 = atomic_add16(v181, 0xffff);
                            }
                            if (local_2698 != 0) {
                                sub_1410f65f0(&local_2698, &local_26a0);
                            }
                            sub_14310d510(0, *(uint64_u *)&local_26c0[16]);
                            *(uint8_t *)*(uint64_u *)&local_2680[16] = 1;
                            sub_140beb460(((struct s_1409ab5e0_0 *)(&g_147f4a130)));
                            goto L_b131;
                        }
                        *(uint32_u *)&local_26ec[4] = v179;
                        v183 = *(ptr_u *)&local_2680[8];
                        v184 = *(ptr_u *)&local_26c0[24];
                        v185 = local_26f0;
                        *(uint32_u *)v183 = *(uint32_u *)v183 + 1;
                        *(uint32_u *)v184 = *(uint32_u *)v184 - 1;
                        local_2408 = *(uint128_t *)local_2658;
                        sub_1431074f0(v185, &local_2408);
                        if (*(uint64_u *)local_2520 != 0) {
                            sub_1453c5c40(local_2520, &local_2684);
                        }
                        sub_145285ab0(((struct s_145285ab0_0 *)(local_7d8)));
                        v186 = *(uint8_t *)&local_26ec[28];
                        v187 = *(uint16_u *)&local_c98[964];
                        *(uint16_u *)&local_558[1200] = 16;
                        v188 = *(uint32_u *)&local_c98[948];
                        v189 = local_268c;
                        *(uint8_t *)&local_558[1045] = v186;
                        *(uint64_u *)&local_558[976] = 0x3f800000;
                        *(uint64_u *)&local_558[984] = 0;
                        *(uint64_u *)&local_558[992] = 0x3f80000000000000;
                        *(uint64_u *)&local_558[1000] = 0;
                        *(uint64_u *)&local_558[1008] = 0;
                        *(uint64_u *)&local_558[1016] = 0x3f800000;
                        *(uint128_t *)&local_558[1024] = 0;
                        *(uint32_u *)&local_558[944] = v174;
                        v190 = local_2688;
                        *(uint32_u *)&local_558[948] = v188;
                        *(uint32_u *)&local_558[952] = 5;
                        *(uint16_u *)&local_558[964] = v187;
                        *(uint8_t *)&local_558[1108] = 1;
                        *(uint8_t *)&local_558[1120] = 15;
                        *(uint8_t *)&local_558[1151] = 1;
                        *(uint32_u *)&local_558[88] = v190;
                        *(uint32_u *)&local_558[92] = v189;
                        ((struct s_145288d70_0 * (*)(FD_ANYARGS))sub_145288b90)(local_700, local_23b0, (uint8_t)v188);
                        *(uint8_t *)&local_558[1092] = *(uint8_t *)&local_c98[1092];
                        *(uint8_t *)local_7d8 = 1;
                        v191 = sub_1412b9de0(((struct s_1409ab5e0_0 *)(&g_147f4a130)), ((struct s_1412b9e20_1 *)(local_7d8)));
                        if ((uint32_t)v191 != -1) {
                            v192 = *(ptr_u *)&local_2680[8];
                            v193 = *(ptr_u *)&local_26c0[24];
                            v194 = *(uint32_u *)&local_26ec[4];
                            *(uint32_u *)v192 = *(uint32_u *)v192 + 1;
                            *(uint32_u *)v193 = *(uint32_u *)v193 - 1;
                            sub_1410f9a70(((struct s_1409ab5e0_0 *)(&g_147f4a130)), (uint32_t)v191, v194);
                        }
                        v195 = *(v256_u *)&local_2508[32];
                        v196 = *(v256_u *)&local_2508[48];
                        v197 = *(uint16_u *)&local_2680[5];
                        v198 = *(uint8_t *)&local_26ec[28];
                        v199 = *(uint8_t *)&local_2680[7];
                        *(uint32_u *)local_2638 = 0xffffffff;
                        *(uint32_u *)&local_2638[4] = v164;
                        *(uint32_u *)&local_2638[8] = v165;
                        *(uint32_u *)&local_2638[12] = v191;
                        *(uint32_u *)&local_2638[16] = v190;
                        v200 = *(v256_u *)local_2508;
                        *(uint8_t *)&local_2638[20] = v198;
                        *(uint8_t *)&local_2638[23] = v199;
                        *(uint16_u *)&local_2638[21] = v197;
                        *(uint64_u *)&local_2638[24] = v166;
                        *(ptr_u *)local_22b8 = local_2638;
                        *(ptr_u *)&local_22b8[8] = (void *)sub_14310d370;
                        *(ptr_u *)&local_22b8[16] = (void *)sub_14310d3c0;
                        *(v256_u *)&local_2638[80] = v196;
                        *(v256_u *)&local_2638[64] = v195;
                        v201 = *(uint128_t *)&local_2508[96];
                        *(v256_u *)&local_2638[32] = v200;
                        *(uint128_t *)&local_2638[112] = 0;
                        *(ptr_u *)&local_22b8[24] = (void *)sub_14310d480;
                        *(uint128_t *)&local_2638[128] = v201;
                        sub_141ae4270(((struct s_1409ab5e0_0 *)(&g_147f4a130)), ((struct s_140007b80_0 *)(local_22b8)));
                        *(uint32_u *)&local_2638[116] = 0;
                        v202 = *(uint64_u *)&local_2638[120];
                        if (v202 != 0) {
                            sub_144d9c130(v202);
                        }
                        v203 = local_26f0;
                        *(ptr_u *)local_22d8 = local_2638;
                        *(ptr_u *)&local_22d8[8] = (void *)sub_14310d4c0;
                        *(ptr_u *)&local_22d8[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_22d8[24] = (void *)sub_140004380;
                        *(uint32_u *)local_2638 = v203;
                        *(uint64_u *)&local_2638[8] = v166;
                        sub_141ae4350(((struct s_1409ab5e0_0 *)(&g_147f4a130)), ((struct s_140007b80_0 *)(local_22d8)), 192);
                        *(uint64_u *)&local_558[208] = 22;
                        sub_1452858a0(((struct s_14002cd70_41 *)(local_558)));
                        *(uint64_u *)&local_700[128] = 16;
                        *(uint32_u *)&local_700[108] = 0;
                        v204 = *(uint64_u *)&local_700[112];
                        if (v204 != 0) {
                            sub_144d9c130(v204);
                        }
                        *(uint32_u *)&local_700[104] = 0;
                        *(uint64_u *)&local_700[112] = 0;
                        sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_700[88])));
                        *(uint32_u *)&local_7d8[204] = 0;
                        v205 = *(uint64_u *)&local_7d8[208];
                        goto L_b129;
                    }
                L_14310b932:
                    local_26a0 = local_26f0;
                    local_2698 = v166;
                    v175 = (uint64_t)&local_2698;
                L_b125:
                    v206 = *(v256_u *)local_2508;
                    v207 = *(v256_u *)&local_2508[32];
                    v208 = *(v256_u *)&local_2508[48];
                    v209 = *(uint8_t *)&local_26ec[28];
                    *(uint32_u *)local_7d8 = 0xffffffff;
                    *(uint32_u *)&local_7d8[4] = v164;
                    *(uint32_u *)&local_7d8[8] = v165;
                    *(uint64_u *)&local_7d8[12] = 0xffffffffffffffff;
                    *(uint8_t *)&local_7d8[20] = v209;
                    *(uint64_u *)&local_7d8[24] = v166;
                    *(ptr_u *)local_22f8 = &local_26a0;
                    *(ptr_u *)&local_22f8[8] = (void *)sub_14310d4c0;
                    *(ptr_u *)&local_22f8[16] = (void *)sub_1408d04c0;
                    *(v256_u *)&local_7d8[32] = v206;
                    *(v256_u *)&local_7d8[64] = v207;
                    *(v256_u *)&local_7d8[80] = v208;
                    *(ptr_u *)&local_22f8[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_7d8[112] = 0;
                    v210 = *(uint128_t *)&local_2508[96];
                    *(ptr_u *)local_2318 = local_7d8;
                    *(ptr_u *)&local_2318[8] = (void *)sub_14310d550;
                    *(ptr_u *)&local_2318[16] = (void *)sub_14310d3c0;
                    *(uint128_t *)&local_7d8[128] = v210;
                    *(v256_u *)local_2338 = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_2318[24] = (void *)sub_14310d480;
                    if ((uint32_t)sub_1407920b0(local_2318, local_22f8, ((struct s_140792150_2 *)(local_f18)), local_2338) == -1) {
                        v211 = (struct s_14310a8e0_55 *)sub_144e929d0(local_26a0);
                        if (v211 != NULL && (v211->f0x84_8 & 8) != 0) {
                            v212 = v211->f0xf8_64 + 2264;
                            v213 = atomic_add16(v212, 0xffff);
                        }
                        if (local_2698 != 0) {
                            sub_1410f65f0(((void *)(v175)), &local_26a0);
                        }
                        sub_14310d510(0, *(uint64_u *)&local_26c0[16]);
                        *(uint8_t *)*(uint64_u *)&local_2680[16] = 1;
                        *(uint32_u *)&local_7d8[116] = 0;
                        v205 = *(uint64_u *)&local_7d8[120];
                    } else {
                        v214 = *(ptr_u *)&local_2680[8];
                        v215 = *(ptr_u *)&local_26c0[24];
                        v216 = local_26f0;
                        *(uint32_u *)v214 = *(uint32_u *)v214 + 1;
                        *(uint32_u *)v215 = *(uint32_u *)v215 - 1;
                        local_2418 = *(uint128_t *)local_2658;
                        sub_1431074f0(v216, &local_2418);
                        if (*(uint64_u *)local_2520 == 0) {
                            *(uint32_u *)&local_7d8[116] = 0;
                            v205 = *(uint64_u *)&local_7d8[120];
                        } else {
                            sub_1453c5c40(local_2520, &local_2684);
                            *(uint32_u *)&local_7d8[116] = 0;
                            v205 = *(uint64_u *)&local_7d8[120];
                        }
                    }
                L_b129:
                    if (v205 != 0) {
                        sub_144d9c130(v205);
                    }
                L_b131:
                    *(uint32_u *)&local_23b0[108] = 0;
                    v217 = *(uint64_u *)&local_23b0[112];
                    if (v217 != 0) {
                        sub_144d9c130(v217);
                    }
                    *(uint32_u *)&local_23b0[104] = 0;
                    *(uint64_u *)&local_23b0[112] = 0;
                    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_23b0[88])));
                    *(uint64_u *)&local_c98[208] = 22;
                    sub_1452858a0(((struct s_14002cd70_41 *)(local_c98)));
                    *(uint64_u *)&local_e40[128] = 16;
                    *(uint32_u *)&local_e40[108] = 0;
                    v218 = *(uint64_u *)&local_e40[112];
                    if (v218 != 0) {
                        sub_144d9c130(v218);
                    }
                    *(uint32_u *)&local_e40[104] = 0;
                    *(uint64_u *)&local_e40[112] = 0;
                    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_e40[88])));
                    *(uint32_u *)&local_f18[204] = 0;
                    v219 = *(uint64_u *)&local_f18[208];
                    if (v219 != 0) {
                        sub_144d9c130(v219);
                    }
                } else if ((uint8_t)sub_14310cbf0(v100, local_25a8, *(uint32_u *)local_26ec, *(uint32_u *)&local_2298[40]) != 0) {
                    v220 = *(ptr_u *)&local_2680[8];
                    v221 = *(ptr_u *)&local_26c0[24];
                    *(uint32_u *)v220 = *(uint32_u *)v220 + 1;
                    *(uint32_u *)v221 = *(uint32_u *)v221 - 1;
                    *(uint32_u *)&g_146ab4ca8 = *(uint32_u *)&g_146ab4ca8 + 1;
                }
            }
        }
    L_b107:
        *(uint32_u *)&local_f68[60] = 0;
        v222 = *(uint64_u *)&local_f68[64];
        if (v222 != 0) {
            sub_144d9c130(v222);
        }
        *(uint32_u *)&local_f68[56] = 0;
        *(uint64_u *)&local_f68[64] = 0;
        *(uint32_u *)&local_2258[2404] = 0;
        v223 = *(uint64_u *)&local_2258[2408];
        if (__builtin_expect(!!((uint64_t)local_18e8 != v223 && v223 != 0), 1)) {
            sub_144d9c130(v223);
        }
        *(uint32_u *)&local_2258[2400] = 300;
        *(uint64_u *)&local_2258[2408] = 0;
        *(uint32_u *)&local_2298[52] = 0;
        v224 = *(uint64_u *)&local_2298[56];
        if (__builtin_expect(!!((uint64_t)local_2258 != v224 && v224 != 0), 1)) {
            sub_144d9c130(v224);
        }
    }
    return;
}

void sub_14310c1d0(uint32_t a1)
{
    sub_14310d510(*(uint32_u *)(g_147f56220 + ((int64_t)*(int32_u *)&g_146ab4ca8 << 2)), a1);
    *(uint32_u *)&g_146ab4ca8 = *(uint32_u *)&g_146ab4ca8 + 1;
    return;
}

int8_t sub_14310c200(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v27, *v28;
    uint64_t v3, v6, v14, v21, v24, v25;
    struct s_14310c200_32 *v4;
    uint32_t v5, v10, v13, v18, v22;
    struct s_14310c200_34 *v7;
    struct s_14310c200_33 *v8;
    uint16_t v9, v17;
    uint8_t v11, v12;
    struct s_14310c200_36 *v15;
    struct s_14310c200_35 *v16;
    bool v19, v20;
    uint128_t v23;
    struct s_14310c200_37 *v26;
    uint16_t local_8e;
    uint8_t local_8c[36];
    uint128_t local_68;

    *(uint64_u *)&local_8c[28] = a4;
    *(uint64_u *)&local_8c[20] = a3;
    *(uint64_u *)&local_8c[12] = a2;
    *(uint64_u *)&local_8c[4] = a1;
    for (;;) {
        v1 = (uint32_t)sub_14310f240();
        if (v1 == -1) break;
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = (int64_t)v1 * 120 + (uint64_t)g_147f0e0a0;
        v4 = ((struct s_140005030_32 *)(*(ptr_u *)v3));
        v5 = v4->f0x0_32;
        v6 = (uint64_t)v5 & 0xffff;
        if (__builtin_expect(!!(v6 == 0xffff), 1)) {
            v7 = NULL;
        } else if ((uint32_t)v6 > 4799) {
            v7 = NULL;
        } else {
            v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3) + 3120)));
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = v5 >> 16;
                v11 = v9 != 0;
                v12 = v8->f0x48_16 != 0;
                if (v10 >= v9) {
                    v7 = NULL;
                } else if ((v11 | v12) == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_14310c200_34 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
        v13 = v4->f0x4_32;
        v14 = (uint64_t)v13 & 0xffff;
        if (v14 == 0xffff) {
            v15 = NULL;
        } else if ((uint32_t)v14 > 4799) {
            v15 = NULL;
        } else {
            v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v14 << 3) + 3120)));
            if (v16 == NULL) {
                v15 = NULL;
            } else {
                v17 = v16->f0x8_16;
                v18 = v13 >> 16;
                v19 = v17 != 0;
                v20 = v16->f0x48_16 != 0;
                if (v18 >= v17) {
                    v15 = NULL;
                } else if ((v19 | v20) == 0) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_14310c200_36 *)((uint64_t)v18 * 52 + v16->f0x0_64);
                }
            }
        }
        local_8e = 0xffff;
        sub_140ec4790(v2, v7, v15->f0x14_32, &local_8e);
        if ((int32_t)v7->f0xc_32 < 0 || (int32_t)v15->f0xc_32 < 0) {
            if (sub_144f4a800(v7->f0x14_32) == 0) {
                if (sub_144f4a800(v15->f0x14_32) == 0) {
                    v4 = ((struct s_140005030_32 *)(*(ptr_u *)v3));
                    goto L_b18;
                }
            }
            v21 = 2500;
            sub_14310c1d0(v21);
            v22 = 2;
            goto continue_b26;
        }
    L_b18:
        v23 = *(uint128_u *)(((char *)((void *)v4)) + 8);
        local_68 = v23;
        if ((uint8_t)sub_143c7c430(&local_68) != 0) {
            v24 = 1000;
            sub_14310c1d0(v24);
            v22 = 2;
        } else {
            sub_14310f270(local_8c, v5, v13);
            if (*(uint16_u *)local_8c == 0xffff) {
                v25 = 1000;
                sub_14310c1d0(v25);
                v22 = 2;
            } else {
                v26 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_8c[12]));
                *(uint128_t *)*(uint64_u *)&local_8c[4] = v23;
                v26->f0x0_32 = *(uint32_u *)local_8c;
                v27 = *(ptr_u *)&local_8c[20];
                v26->f0x4_32 = v5;
                v26->f0x8_32 = v13;
                v28 = *(ptr_u *)&local_8c[28];
                *(uint32_u *)v27 = v1;
                *(uint32_u *)v28 = (int16_t)local_8e;
                v22 = 1;
            }
        }
    continue_b26:
        if (v22 != 2) break;
    }
    return v1 != -1;
}

int8_t sub_14310c400(struct s_14310c400_0 *a1, void *a2, void *a3, int32_t a4, uint8_t a5)
{
    uint64_t v1, v7, v8, v24, v94;
    int8_t v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v35, v37, v39, v41, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v91, v92, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105;
    struct s_14310c400_32 *v28;
    uint32_t v29, v31, v32, v38, v87, v90;
    struct s_14310c400_33 *v30;
    void *v33, *v34, *v36, *v40, *v42;
    float v48;
    uint8_t v88, v93;
    struct s_14310c400_34 *v89;
    struct s_14310c400_35 *v95;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[256];
    uint128_t local_f8;

    v1 = (int64_t)a4 * 120;
    v2 = *(uint8_t *)(g_147f0e0c1 + v1);
    if (v2 != 0) {
        v3 = *(uint128_t *)a1;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v6 = *(uint128_t *)a3;
        v7 = (int64_t)v2 << 3;
        v8 = v1 + (uint64_t)&g_147f0e0c8;
        v9 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v11 = a1->f0x38_32;
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v13 = a1->f0x30_32;
        v14 = a1->f0x34_32;
        v15 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))));
        v18 = v_fsub32x4(*(uint128_t *)a2, v17);
        v19 = v_fsub32x4(v_shuffle32x4(v6, v_fadd32x4(v6, u128(0x4040000040400000, 0x4040000040400000)), 0, 5, 2, 3), v17);
        v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v19, v18));
        v21 = (uint32_t)v20;
        v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v18));
        v23 = (uint32_t)v22;
        *(uint128_t *)&local_1f8[240] = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        *(uint128_t *)&local_1f8[208] = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        v24 = 0;
        v25 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
        v26 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        do {
            v28 = ((struct s_14310c400_32 *)(*(ptr_u *)(v8 + v24)));
            v29 = v28->f0x38_32;
            if (v29 == 0x1ffff) goto continue_b7;
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v31 = v29 & 0x1ffff;
            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            if ((~v32 & v30->f0x30_32) != 0) goto continue_b7;
            if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) goto continue_b7;
            v33 = (void *)v30->f0x0_64;
            if (v33 == NULL) goto continue_b7;
            v34 = ((char *)(v33)) + v31 * v30->f0x8_32;
            if ((uint8_t)sub_144ff8f50(((struct s_1400016d0_33 *)(v34))) != 0) goto continue_b7;
            local_228 = v25;
            local_218 = v26;
            local_208 = v27;
            class_1462e6510__vf70((struct class_1462e6510 *)v34, local_1f8);
            v35 = *(uint32_u *)(((char *)(v34)) + 68);
            v36 = ((char *)(v34)) + 96;
            v37 = *(uint128_t *)v36;
            v38 = *(uint32_u *)(((char *)(v34)) + 156);
            local_238 = *(uint128_t *)local_1f8;
            v39 = *(uint128_t *)&local_1f8[16];
            *(uint128_t *)&local_1f8[80] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v40 = ((char *)(v34)) + 80;
            v41 = *(uint32_u *)v40;
            local_248 = v39;
            v42 = ((char *)(v34)) + 64;
            v43 = *(uint128_t *)v42;
            *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v44 = *(uint32_u *)(((char *)(v34)) + 88);
            v45 = *(uint128_t *)v40;
            *(uint128_t *)&local_1f8[48] = v43;
            *(uint128_t *)&local_1f8[160] = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = *(uint32_u *)(((char *)(v34)) + 100);
            *(uint128_t *)&local_1f8[32] = v45;
            v47 = *(uint128_t *)(((char *)(v34)) + 112);
            *(uint128_t *)&local_1f8[176] = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = f32_sqrt(v28->f0x20_f32);
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = *(uint32_u *)v42;
            v51 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v47);
            *(uint128_t *)&local_1f8[64] = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = *(uint32_u *)(((char *)(v34)) + 72);
            *(uint128_t *)&local_1f8[112] = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v53 = *(uint32_u *)(((char *)(v34)) + 84);
            *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v54 = *(uint32_u *)v36;
            *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v55 = *(uint32_u *)(((char *)(v34)) + 104);
            *(uint128_t *)&local_1f8[192] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v56 = sub_1459fd920(((struct s_140001440_32 *)(sub_144eb3750(v38))), ((struct s_1400016d0_33 *)(v34)), v48);
            v57 = *(uint128_t *)&local_1f8[48];
            v58 = *(uint128_t *)&local_1f8[32];
            v59 = v_shuffle32x4(v57, v37, 0, 4, 1, 5);
            v60 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
            v61 = (uint32_t)v51;
            v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v57, v37, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v59, v60, 0, 4, 1, 5)))));
            v63 = v_fmuladd32x4(v12, *(uint128_u *)&local_1f8[192], v_fmuladd32x4(v16, *(uint128_u *)&local_1f8[176], v_fmul32x4(v15, *(uint128_u *)&local_1f8[144])));
            v64 = local_248;
            v65 = v_fmuladd32x4(v12, *(uint128_u *)&local_1f8[160], v_fmuladd32x4(v16, *(uint128_u *)&local_1f8[128], v_fmul32x4(v15, *(uint128_u *)&local_1f8[96])));
            v66 = (uint128_t)as_u32(f32_max_x86(0.5f, as_f32((uint32_t)v56) + -2.0f));
            v67 = local_238;
            v68 = v_fsub32x4(v_shuffle32x4(v64, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64), 0, 5, 2, 3), v62);
            local_248 = v68;
            v69 = v_fsub32x4(v67, v62);
            v70 = v_fmuladd32x4(v16, *(uint128_u *)&local_1f8[80], v_fmul32x4(v15, *(uint128_u *)&local_1f8[64]));
            local_238 = v69;
            v71 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v68, v69));
            v72 = v_fmuladd32x4(v12, *(uint128_u *)&local_1f8[112], v70);
            v73 = (uint32_t)v71;
            v74 = v_fmuladd32x4(v63, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v72)));
            v75 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v68, v69));
            v76 = v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v77 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v78 = v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v79 = (uint32_t)v75;
            v80 = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v76)));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v_fadd32x4(v74, v80)) & v_fcmp_ole32x4(v_fsub32x4(v74, v80), v19)) & 7) != 0), 0)) {
                v25 = local_228;
                v26 = local_218;
                v27 = local_208;
            } else {
                v27 = local_208;
                v81 = v_shuffle32x4(v72, v63, 0, 4, 1, 5);
                v82 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
                v25 = local_228;
                v26 = local_218;
                v83 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v72, v63, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v26, v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_fmul32x4(v27, v_shuffle32x4(v81, v82, 0, 4, 1, 5))));
                v84 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
                v85 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
                v86 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v76, v78, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_1f8[208], v_fmuladd32x4(v_shuffle32x4(v84, v85, 2, 6, 3, 7), *(uint128_u *)&local_1f8[224], v_fmul32x4(v_shuffle32x4(v84, v85, 0, 4, 1, 5), *(uint128_u *)&local_1f8[240])));
                v87 = movemask32x4(v_fcmp_ole32x4(local_238, v_fadd32x4(v86, v83)) & v_fcmp_ole32x4(v_fsub32x4(v83, v86), local_248));
                v88 = ~(uint8_t)v87;
                v89 = (struct s_14310c400_34 *)(((uint64_t)v87 & 0xffffffffffffff00) | v88);
                if ((v88 & 7) == 0) {
                    return 1;
                }
            }
        continue_b7:
            v24 = v24 + 8;
        } while (v7 != v24);
    }
    v90 = *(uint32_u *)&g_147f4ab54;
    if (v90 == 0) {
        return 0;
    }
    v91 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v92 = *(uint128_t *)&a1->f0x30_32;
    v93 = a5;
    v94 = 0;
    do {
        v95 = ((struct s_140001440_32 *)(*(ptr_u *)(g_147f4ab58 + (v94 << 3))));
        local_f8 = *(uint128_t *)(((char *)((void *)v95)) + 112);
        sub_144dc3790(&local_f8, local_1f8);
        v96 = v_fsub32x4(*(uint128_t *)local_1f8, v92);
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > 400.0f) goto continue_b18;
        v99 = *(uint128_t *)(((char *)((void *)v95)) + 80);
        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = rsqrtps(v102);
        v104 = v_fmul32x4(v_fmul32x4(v99, v91), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103));
        v105 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v89 = (struct s_14310c400_34 *)sub_144e24670(v95->f0x9c_32);
            if (v89->f0x1d0e_8 == v93) {
                return 1;
            }
        }
    continue_b18:
        v94 = v94 + 1;
    } while (v90 != v94);
    return 0;
}

int32_t sub_14310cab0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rdi;
    struct s_1407e7cc0_0 *v1;
    int32_t v2, v9;
    uint64_t v3, v4;
    uint32_t v5, v7;
    struct s_14310cab0_33 *v6;
    uint16_t v8;
    uint8_t local_20a8[68];
    uint32_t local_2064;
    uint32_t local_2060;
    uint32_t local_205c;
    uint128_t local_2058;
    uint8_t local_2048[8200];

    __chkstk();
    local_2064 = a3;
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    *(uint32_u *)&local_20a8[64] = a2;
    local_2060 = 0;
    local_205c = 130;
    local_2058 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_1453e2820(v1, &local_2058, 35.0f, ((uint64_t)(local_2048)), 1024, ((uint64_t)(&local_205c)), ((uint64_t)(&local_2060)), 0);
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 1;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_20a8 + (v4 << 3) + 88) - 1780)))) + 156);
            v6 = (struct s_14310cab0_33 *)sub_144f85630(v5);
            if (v6 == NULL) goto continue_b7;
            if ((uint8_t)sub_144eb5740(v6->f0x0_16, v6->f0x8_16) == 0) goto continue_b7;
            v7 = v6->f0x118_32;
            v8 = (int16_t)v7 < 2 ? 1 : v7;
            v9 = (uint32_t)sub_144f4aa40(v6, &local_2064);
            if (v9 <= 33 && v9 >= (int32_t)((uint32_t)v8 - 1) && *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v9 << 3) + 8) == *(uint32_u *)&local_20a8[64]) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_b7:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint32_t)v2);
            if (v4 != (uint32_t)v2) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_14310cbf0(uint32_t a1, void *a2, uint32_t a3, int32_t a4)
{
    struct s_14310cbf0_35 *v1;
    uint32_t v2, v4, v11, v16, v17, v22, v29, v31, v41, v44, v47, v49, v51, v55;
    struct s_14310cbf0_36 *v3;
    uint64_t v5, v10, v12, v18, v25, v34, v35, v50, v52, v53, v54, v56;
    v256_t v6, v8, v13;
    void *v7, *v14, *v32;
    int32_t v9, v45;
    struct s_14310cbf0_37 *v15;
    struct s_14310cbf0_39 *v19;
    struct s_14310cbf0_38 *v20;
    uint16_t v21, v28;
    uint8_t v23, v24, v30, v43;
    struct s_14310cbf0_41 *v26;
    struct s_14310cbf0_40 *v27;
    uint128_t v33, v36, v38, v39, v40, v42;
    float v37;
    struct s_14310cbf0_45 *v46;
    struct s_14310cbf0_46 *v48;
    uint32_t local_14c0;
    uint32_t local_14bc;
    uint32_t local_14b8;
    uint8_t local_14b4[28];
    uint8_t local_1498[32];
    uint8_t local_1478[32];
    uint8_t local_1458[64];
    uint8_t local_1418[32];
    uint8_t local_13f8[64];
    uint8_t local_13b8[2416];
    uint8_t local_a48[2432];
    uint8_t local_c8[80];

    __chkstk();
    if ((uint8_t)sub_143c58970() == 0) {
        sub_14310c1d0(0);
        return 0;
    }
    if (a4 < 0) {
        sub_14310c1d0(0);
        return 0;
    }
    v1 = (struct s_14310cbf0_35 *)sub_1406dfd70(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(uint32_t)a4 << 3)) + 80));
    if (v1 == NULL) {
        sub_14310c1d0(0);
        return 0;
    }
    if (v1->f0x18_16 == 0) {
        sub_14310c1d0(0);
        return 0;
    }
    *(v256_u *)local_13f8 = v256(0, 0, 0, 0);
    sub_1406b6070(v1, local_1458, ((struct s_1414ddc10_2 *)(local_13f8)), 0);
    v2 = *(uint32_u *)local_1458;
    if ((~v2 & 0x3fffff) == 0) {
        sub_14310c1d0(0);
        return 0;
    }
    v3 = (struct s_14310cbf0_36 *)sub_144e929d0(v2);
    if (v3 == NULL) {
        sub_14310c1d0(0);
        return 0;
    }
    if ((v3->f0x99_8 & 7) != 6) {
        sub_14310c1d0(0);
        return 0;
    }
    local_14c0 = a3;
    v4 = (uint32_t)sub_14310ed80();
    if (__builtin_expect(!!(v4 < 2), 0)) {
        v5 = v4;
    } else if (*(uint32_u *)&g_14a210dc4 + v4 > 240) {
        v5 = 1;
    } else {
        v5 = (uint32_t)sub_144e4bc20() >= v4 << 1 ? v4 : 1;
    }
    v6 = *(v256_u *)a2;
    v7 = ((char *)(a2)) + 32;
    v8 = *(v256_u *)v7;
    v9 = local_14c0;
    *(ptr_u *)local_1418 = local_13f8;
    *(ptr_u *)&local_1418[8] = (void *)sub_140004380;
    *(ptr_u *)&local_1418[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_1418[24] = (void *)sub_140004380;
    *(v256_u *)&local_13f8[32] = v8;
    *(v256_u *)local_13f8 = v6;
    v10 = sub_14310ee30(a1, v2, a2, 0, v9, a4, 1, ((uint64_t)(local_1418)));
    if (__builtin_expect(!!(v10 == 0), 1)) {
        sub_14310c1d0(0);
        return 0;
    }
    if ((uint32_t)v5 < 2) {
        v11 = (uint32_t)v5 - 1;
        v12 = (uint32_t)v9;
    } else {
        *(uint64_u *)&local_14b4[12] = v10;
        v13 = *(v256_u *)a2;
        v14 = *(ptr_u *)&g_14a9e88c0;
        v15 = ((struct s_140005030_32 *)(*(ptr_u *)(g_147f0e0a0 + (int64_t)v9 * 120)));
        *(v256_u *)&local_1458[32] = *(v256_u *)v7;
        *(v256_u *)local_1458 = v13;
        v16 = v15->f0x0_32;
        v17 = v15->f0x4_32;
        v18 = (uint64_t)v16 & 0xffff;
        if (__builtin_expect(!!(v18 == 0xffff), 1)) {
            v19 = NULL;
        } else if ((uint32_t)v18 > 4799) {
            v19 = NULL;
        } else {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v18 << 3) + 3120)));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v21 = v20->f0x8_16;
                v22 = v16 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21) {
                    v19 = NULL;
                } else if ((v23 | v24) == 0) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_14310cbf0_39 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                }
            }
        }
        v25 = (uint64_t)v17 & 0xffff;
        if (v25 == 0xffff) {
            v26 = NULL;
        } else if ((uint32_t)v25 > 4799) {
            v26 = NULL;
        } else {
            v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v25 << 3) + 3120)));
            if (v27 == NULL) {
                v26 = NULL;
            } else {
                v28 = v27->f0x8_16;
                if (((v27->f0x48_16 != 0) | (v28 != 0)) != 1) {
                    v26 = NULL;
                } else {
                    v29 = v17 >> 16;
                    if (v29 >= v28) {
                        v26 = NULL;
                    } else {
                        v26 = (struct s_14310cbf0_41 *)((uint64_t)v29 * 52 + v27->f0x0_64);
                    }
                }
            }
        }
        v30 = v19->f0x2b_8;
        *(uint64_u *)&local_14b4[4] = 0;
        if (v30 == 0) {
            *(uint64_u *)&local_14b4[4] = v26->f0x2b_8 == 0;
        }
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v31 = v19->f0x20_32;
        v33 = *(uint128_t *)local_1458;
        local_14b8 = v31 != v26->f0x20_32 ? 0 : v31;
        v34 = *(uint64_u *)v32;
        local_14bc = v5 - 1;
        *(uint64_u *)&local_14b4[20] = v34 + 5192;
        v35 = 1;
        do {
            v36 = *(uint128_t *)(((char *)(a2)) + 48);
            v37 = (float)(int64_t)(uint64_t)(uint32_t)v35;
            v38 = (uint128_t)as_u32(v37 + v37);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            if (((uint8_t)(v35 - 1) & 1) != 0) {
                v40 = v_fmuladd32x4(v_fneg32x4(v33), v39, v36);
            } else {
                v40 = v_fmuladd32x4(v33, v39, v36);
            }
            *(ptr_u *)&local_13f8[56] = local_13b8;
            *(uint128_t *)&local_1458[48] = v40;
            *(uint64_u *)&local_13f8[48] = 300;
            *(ptr_u *)&local_13b8[2408] = local_a48;
            *(uint64_u *)&local_13b8[2400] = 300;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_14b4[20] == 0) {
                *(uint128_t *)local_c8 = 0;
                *(uint32_u *)&local_c8[16] = 0;
            }
            v41 = local_14b8;
            v42 = *(uint128_t *)&local_1458[48];
            *(uint64_u *)&local_c8[20] = 0xffffffffffffffff;
            *(uint8_t *)&local_c8[32] = 0;
            *(uint32_u *)&local_c8[36] = 0;
            *(uint16_u *)&local_c8[40] = 256;
            *(uint64_u *)&local_c8[44] = 0xffffffffffffffff;
            v43 = *(uint64_u *)&local_14b4[4];
            *(uint8_t *)&local_13f8[44] = 0;
            *(uint128_u *)&local_c8[56] = 0;
            *(uint16_u *)&local_13f8[22] = 1;
            *(uint16_u *)&local_13f8[30] = 0;
            *(uint64_u *)&local_c8[72] = 0;
            *(uint32_u *)&local_13f8[26] = 0x10100;
            *(uint8_t *)&local_13f8[24] = 0;
            *(uint32_u *)&local_13f8[32] = 0;
            *(uint64_u *)&local_a48[2404] = 0xbf800000bf800000;
            *(uint64_u *)&local_a48[2416] = 0xbf800000bf800000;
            *(uint32_u *)&local_a48[2428] = 0xbf800000;
            *(uint64_u *)&local_13f8[36] = 0xffffffff00004000;
            *(uint32_u *)&local_a48[2400] = 0;
            *(uint128_t *)local_13f8 = v42;
            *(uint8_t *)&local_13f8[21] = 1;
            *(uint8_t *)&local_13f8[20] = v43;
            *(uint32_u *)&local_13f8[16] = v41;
            sub_14049fdc0(local_c8, 0x79fbb0c5);
            sub_140950480(local_1498, ((struct s_140950480_1 *)(local_13f8)));
            v44 = *(uint32_u *)local_1498;
            if ((~v44 & 0x3fffff) != 0) {
                v45 = *(uint32_u *)&local_13f8[40];
                if (v45 >= 0) {
                    v46 = (struct s_14310cbf0_45 *)sub_1406dfd70(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v45 << 3)) + 80));
                    if (v46 != NULL && v46->f0x18_16 != 0) {
                        *(v256_u *)local_1498 = v256(0, 0, 0, 0);
                        sub_1406b6070(v46, local_14b4, ((struct s_1414ddc10_2 *)(local_1498)), 0);
                        v47 = *(uint32_u *)local_14b4;
                        if ((~v47 & 0x3fffff) != 0) {
                            v48 = (struct s_14310cbf0_46 *)sub_144e929d0(v47);
                            if (v48 != NULL && (v48->f0x99_8 & 7) == 6) {
                                v49 = *(uint32_u *)&local_13f8[40];
                                v50 = *(uint64_u *)&local_14b4[12];
                                *(ptr_u *)local_1478 = local_1498;
                                *(ptr_u *)&local_1478[8] = (void *)sub_140004380;
                                *(ptr_u *)&local_1478[16] = (void *)sub_140004380;
                                v51 = local_14c0;
                                *(ptr_u *)&local_1478[24] = (void *)sub_140004380;
                                sub_14310ee30(v44, v47, local_1458, v50, v51, v49, 0, ((uint64_t)(local_1478)));
                            }
                        }
                    }
                }
            }
            *(uint32_u *)&local_c8[60] = 0;
            v52 = *(uint64_u *)&local_c8[64];
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)&local_c8[56] = 0;
            *(uint64_u *)&local_c8[64] = 0;
            *(uint32_u *)&local_13b8[2404] = 0;
            v53 = *(uint64_u *)&local_13b8[2408];
            if (__builtin_expect(!!((uint64_t)local_a48 != v53 && v53 != 0), 1)) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)&local_13b8[2400] = 300;
            *(uint64_u *)&local_13b8[2408] = 0;
            *(uint32_u *)&local_13f8[52] = 0;
            v54 = *(uint64_u *)&local_13f8[56];
            if (__builtin_expect(!!((uint64_t)local_13b8 != v54 && v54 != 0), 1)) {
                sub_144d9c130(v54);
            }
            v55 = (uint32_t)v35 + 1;
            v35 = v55;
        } while ((uint32_t)v5 != v55);
        v11 = local_14bc;
        v12 = (uint64_t)local_13b8;
    }
    *(uint16_u *)&g_146ab6730 = *(uint16_u *)&g_146ab6730 + 1;
    v56 = ((uint64_t)v11 << 2) + (uint64_t)g_147f562a0;
    *(float_u *)v56 = *(float_u *)v56 + 1.0f;
    return (v12 & 0xffffffffffffff00) | 1;
}

void sub_14310d2e0(void *a1, struct s_14310d2e0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_145155d60_0 *v1;
    uint64_t v2;

    v1 = (struct s_145155d60_0 *)a5;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    sub_145155d60(v1);
    if ((uint8_t)sub_1411ccf90(a2, 1) == 0) {
        *(uint32_u *)a1 = 0x3fffff;
    } else {
        v2 = sub_1411cd110(a2->f0x7c_32, a2->f0x80_32);
        sub_1411cd1c0(a1, a2, (uint8_t)v2, 0, ((uint64_t)(a3)), ((uint64_t)(a4)), ((uint64_t)(v1)));
    }
    return;
}

struct s_14310d370_16 *sub_14310d370(struct s_14310d570_0 *a1, struct s_14310d370_1 *a2)
{
    struct s_14310d370_16 *v1;
    uint64_t v2;
    uint16_t v3;

    v1 = (struct s_14310d370_16 *)sub_141637000(*(uint32_u *)(((char *)((void *)a2)) + (uint64_t)a2->f0xc_8 * 56 + 152));
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint64_u *)(v1->f0x20_64 + 248) + 2264;
    v3 = atomic_add16(v2, 0xffff);
    return ((struct s_1400016d0_33 *)(sub_14310d570(a1, ((struct s_1404a1f50_0 *)(((char *)((void *)a1)) + 32)), v1)));
}

void sub_14310d3c0(struct s_14310d3c0_0 *a1, struct s_14310d3c0_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    *(uint128_u *)&a1->f0x70_32 = 0;
    v3 = a2->f0x74_32;
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 2;
        v4 = (void *)a2->f0x78_64;
        v6 = (void *)sub_144d9c140(4, v5);
        a1->f0x78_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x70_32 = v3;
        memcpy(v6, v4, v5);
        a1->f0x74_32 = v3;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    return;
}

void sub_14310d480(struct s_14310d480_0 *a1)
{
    uint64_t v1;

    a1->f0x74_32 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    return;
}

void sub_14310d4c0(struct s_14310d4c0_0 *a1)
{
    struct s_14310d4c0_32 *v1;
    uint64_t v2;
    uint16_t v3;

    v1 = (struct s_14310d4c0_32 *)sub_144e929d0(a1->f0x0_32);
    if (v1 != NULL && (v1->f0x84_8 & 8) != 0) {
        v2 = v1->f0xf8_64 + 2264;
        v3 = atomic_add16(v2, 0xffff);
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_1410f65f0(((char *)((void *)a1)) + 8, a1); return;
}

void sub_14310d510(uint32_t a1, uint32_t a2)
{
    struct s_14310d510_32 *v1;

    if (((a1 > 2047) | (a2 == 0)) == 0) {
        v1 = ((struct s_140005030_32 *)(*(ptr_u *)(g_147f0e0a0 + (uint64_t)a1 * 120)));
        if (v1 != NULL) {
            sub_14310dbb0(v1->f0x0_32, v1->f0x4_32, a2); return;
        }
    }
    return;
}

int32_t sub_14310d550(struct s_14310d570_0 *a1, uint64_t a2, struct s_14310d550_2 *a3)
{
    uint64_t v1;
    uint16_t v2;

    v1 = *(uint64_u *)(a3->f0x20_64 + 248) + 2264;
    v2 = atomic_add16(v1, 0xffff);
    return sub_14310d570(a1, ((struct s_1404a1f50_0 *)(((char *)((void *)a1)) + 32)), a3);
}

int32_t sub_14310d570(struct s_14310d570_0 *a1, struct s_14128aed0_0 *a2, struct s_14128a8f0_1 *a3)
{
    uint32_t v1, v3, v4;
    struct s_14310d570_32 *v2;
    uint128_t local_38;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_14310d570_32 *)sub_141408330(((struct s_1409ab5e0_0 *)(&g_147f4a130)), v1);
        if (v2 != NULL) {
            if (((uint64_t)(sub_14000b810(v2->f0x9c_32))) != (uint64_t)a3) {
                if (__builtin_expect(!!((uint32_t)sub_14185fc50(a3, v2, 1, 0.0) != 0), 0)) {
                    sub_1409ea7e0(v2, 0);
                    goto L_b6;
                }
            }
            sub_14128aed0(a2, v2, a1->f0x10_32, 0, 0);
            sub_14310d670(v2);
        }
    }
L_b6:
    sub_14128aed0(a2, a3, a1->f0x8_32, 1, 1);
    if (a1->f0x18_64 != 0) {
        sub_14128a8f0(((char *)((void *)a1)) + 24, a3);
    }
    local_38 = 0;
    sub_14128ab10(a3, v2, ((struct s_1400095e0_32 *)(&local_38)));
    v3 = *(uint32_u *)&g_147f4ab54;
    *(uint32_u *)&g_147f4ab54 = v3 + 1;
    *(ptr_u *)(g_147f4ab58 + ((uint64_t)v3 << 3)) = a3;
    v4 = atomic_add32((uint64_t)&g_14a210da8, 1);
    return v3;
}

void sub_14310d670(struct s_14310d680_0 *a1)
{
    sub_14310d680(a1); return;
}

void sub_14310d680(struct s_14310d680_0 *a1)
{
    uint32_t local_14;

    sub_14532f100(&local_14, a1);
    sub_14183dec0(*(uint32_u *)(a1->f0x20_64 + 92), local_14); return;
}

void sub_14310d6b0(void *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_14310d6b0_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    if (__builtin_expect(!!((~*(uint32_u *)a1 & 0x3fffff) == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_148001d20;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14310d6b0_32 *)sub_14310d7f0(*(uint32_u *)a1);
            if (v4 != NULL) {
                v4->f0xd_8 = 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_148001d20))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_148001d28;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_148001d28;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b19;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_148001d28;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_148001d28, 1, &local_38) != 0) goto L_b19;
            }
            v15 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b19:
        v1 = v5;
    }
}

void *sub_14310d7f0(uint32_t a1)
{
    uint32_t v1, v2, v6;
    bool v3;
    void *v4;
    uint64_t v5, v7;

    v1 = *(uint32_u *)&g_14a1f22b4;
    if (v1 != 0) {
        v2 = a1 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = (void *)&g_14a1f22b8;
        v5 = (uint64_t)v1 * 2504;
        for (; (v6 = *(uint32_u *)v4 & 0x3fffff, (uint8_t)(v6 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v6) & v3)) == 0); v5 = v7) {
            v4 = ((char *)(v4)) + 2504;
            v7 = v5 - 2504;
            if (v5 == 2504) {
                return NULL;
            }
        }
    } else {
        v4 = NULL;
    }
    return v4;
}

int8_t sub_14310d870(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14310d870_32 *v2;
    void *v5, *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = sub_145044930(*(uint8_t *)(((char *)(v6)) + 48), *(uint32_u *)(((char *)(v6)) + 156));
                return (uint8_t)v7 ^ 1;
            }
        }
    }
    return 0;
}

void *sub_14310d8e0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3;
    int32_t v4;

    v1 = *(uint32_u *)&g_147f4b624;
    v2 = *(ptr_u *)&g_147f4b628;
    v3 = (uint64_t)v1 + 1;
    for (;;) {
        v4 = v3 - 2;
        if (v4 < 0) break;
        v3 = v3 - 1;
        v5 = ((char *)(v2)) + ((uint64_t)((uint32_t)v4 & 0x7fffffff) << 3);
        if (*(uint32_u *)(((char *)(v5)) + 4) == a2) {
            v6 = v1 - 1;
            if (v1 != (uint32_t)v3) {
                *(uint64_u *)v5 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 3));
            }
            *(uint32_u *)&g_147f4b624 = v6;
            return v2;
        }
    }
    return v2;
}

void *sub_14310d930(struct s_14310d930_0 *a1, uint32_t a2, struct s_14310d930_2 *a3)
{
    uint32_t v1, v3, v4, v8, v10, v12, v17;
    struct s_14310d930_32 *v2;
    void *v5, *v6, *v13, *v16;
    struct s_14310d930_33 *v7;
    struct s_1416fe190_0 *v9;
    struct s_14310d930_34 *v11;
    uint64_t v14;
    int32_t v15;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        sub_1409ea7e0(a3, 0);
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            sub_1409ea7e0(a3, 0);
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            sub_1409ea7e0(a3, 0);
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                sub_1409ea7e0(a3, 0);
            } else {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                if (a1->f0x8_8 == 1) {
                    v7 = (struct s_14310d930_33 *)sub_144f855e0(*(uint32_u *)(((char *)(v6)) + 156));
                    if (v7 != NULL && v7->f0x1e0_8 != 14) {
                        v8 = a3->f0x9c_32;
                        v9 = (struct s_1416fe190_0 *)sub_1408a1820(v8);
                        if (v9 == NULL) {
                            v10 = v8;
                        } else {
                            sub_1416fe190(v9, 9);
                            v10 = a3->f0x9c_32;
                        }
                        v11 = (struct s_14310d930_34 *)sub_144faf160(v10);
                        if (v11 != NULL) {
                            v11->f0xd2_8 = v11->f0xd2_8 & 0xfb;
                        }
                    }
                }
                if ((uint32_t)sub_141b2bcc0(((struct s_1400016d0_33 *)(v6)), a3, 1, a1->f0x4_32, 0) == 0) {
                    sub_14310db80(((struct s_1400016d0_33 *)(v6)));
                    sub_141b2b700(((struct s_1400016d0_33 *)(v6)), a1->f0x4_32);
                } else if ((uint8_t)sub_143884e60(((struct s_1400016d0_33 *)(v6)), a3, a1->f0x4_32) == 0) {
                    sub_1409ea7e0(a3, 0);
                }
            }
        }
    }
    v12 = *(uint32_u *)&g_147f4b624;
    v13 = *(ptr_u *)&g_147f4b628;
    v14 = (uint64_t)v12 + 1;
    for (;;) {
        v15 = v14 - 2;
        if (v15 < 0) break;
        v14 = v14 - 1;
        v16 = ((char *)(v13)) + ((uint64_t)((uint32_t)v15 & 0x7fffffff) << 3);
        if (*(uint32_u *)(((char *)(v16)) + 4) == a2) {
            v17 = v12 - 1;
            if (v12 != (uint32_t)v14) {
                *(uint64_u *)v16 = *(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3));
            }
            *(uint32_u *)&g_147f4b624 = v17;
            return v13;
        }
    }
    return v13;
}

void *sub_14310dab0(void)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8;
    void *v6, *v9, *v10, *v11;

    v1 = *(uint32_u *)&g_147f4b624;
    if (v1 != *(uint32_u *)&g_147f4b620) {
        v2 = v1;
        v3 = *(uint64_u *)&g_147f4b628;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_147f4b624;
        v6 = *(ptr_u *)&g_147f4b628;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    *(uint32_u *)(((char *)(v9)) + 4) = *(uint32_u *)(((char *)(v10)) + 4);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(((uint64_t)(v6)));
            v2 = *(uint32_u *)&g_147f4b624;
        }
        *(uint64_u *)&g_147f4b628 = v3;
        *(uint32_u *)&g_147f4b620 = v4;
    }
    v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 3));
    *(uint32_u *)&g_147f4b624 = v2 + 1;
    if (v3 != 0) {
        *(uint32_u *)v11 = 0x1ffff;
    }
    return v11;
}

void sub_14310db80(struct s_14310db80_0 *a1)
{
    uint32_t local_14;

    sub_14532f100(&local_14, a1);
    sub_141af05a0(*(uint32_u *)(a1->f0x20_64 + 92), local_14); return;
}

void sub_14310dbb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v9, *v13, *v29, *v33;
    int16_t v2, v22;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v31, v32, v35, v36, v37, v38, v39, v40;
    uint128_t v10, v14, v30, v34;
    uint64_t v21, v41;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (uint16_t)sub_1406ee160(v1, a1, a2);
    if (v2 >= 0) {
        v3 = *(uint32_u *)&g_147f4a0a0;
        v4 = ((uint32_t)(uint16_t)v2 << 16) | (uint16_t)a1;
        if (v3 != 0) {
            v5 = v3 - 1;
            v6 = ((uint16_t)v2 ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_147f4a0a8;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v4) {
                            if ((v17 | (v12 << 4)) != -1) goto L_b13;
                            goto break_b10;
                        }
                        v18 = (v16 - 1) & v16;
                        v16 = v18;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b10:
        v19 = *(uint32_u *)&g_14abbef40;
        local_4c = v4;
        sub_1454d3420(((struct s_140003fc0_0 *)(&g_147f4a0a0)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            v20 = *(uint32_u *)&local_48[12];
            v21 = (uint64_t)(v20 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v20 & 0xf) << 3);
            *(uint32_u *)(v21 + 16) = v4;
            *(uint32_u *)(v21 + 20) = v19 + a3;
        }
        v1 = *(ptr_u *)&g_14a9e88c0;
    }
L_b13:
    v22 = (uint16_t)sub_1406ee160(v1, a2, a1);
    if (v22 < 0) {
        return;
    }
    v23 = *(uint32_u *)&g_147f4a0a0;
    v24 = ((uint32_t)(uint16_t)v22 << 16) | (uint16_t)a2;
    if (v23 != 0) {
        v25 = v23 - 1;
        v26 = ((uint16_t)v22 ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = *(ptr_u *)&g_147f4a0a8;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = ((char *)(v29)) + (uint64_t)v32 * 144;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == v24) {
                        if ((v37 | (v32 << 4)) == -1) goto break_b23;
                        return;
                    }
                    v38 = (v36 - 1) & v36;
                    v36 = v38;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    }
break_b23:
    v39 = *(uint32_u *)&g_14abbef40;
    local_4c = v24;
    sub_1454d3420(((struct s_140003fc0_0 *)(&g_147f4a0a0)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v40 = *(uint32_u *)&local_48[12];
        v41 = (uint64_t)(v40 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v40 & 0xf) << 3);
        *(uint32_u *)(v41 + 16) = v24;
        *(uint32_u *)(v41 + 20) = v39 + a3;
    }
    return;
}

int32_t sub_14310de00(struct s_14310de00_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v12, v15, v18, v19, v20, v22, v25, v27, v28, v30, v33;
    bool v4;
    float v5, v6;
    uint64_t v7, v10, v11, v14, v17, v21, v24, v26, v29, v32, v34;
    struct s_14049fe10_0 *v8;
    void *v9;
    uint8_t v13, v16, v23, v31;
    uint8_t local_1a8[32];
    uint8_t local_188[8];
    uint8_t local_170[8];

    *(uint64_u *)local_170 = 64;
    v1 = a1->f0x70_32;
    sub_1452b1490(v1, ((void *)(a1->f0x0_64)), ((struct s_140001550_33 *)(local_170)), 0);
    v2 = *(uint32_u *)&local_170[4];
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a1f18f4;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0x68_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0x6c_32)) & 1) == 0;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0;
    } else {
        sub_1413ce770(local_188, v1);
        v5 = *(float_u *)&local_188[4];
        v6 = *(float_u *)local_188;
        v7 = (uint64_t)local_188;
    }
    if (a2 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_14049fe10_0 *)sub_1400bf900(a2);
    }
    v9 = *(ptr_u *)&g_14a1f18f8;
    if (v4) {
        if (v8 == NULL) {
            v10 = (uint64_t)v2 << 2;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(((char *)(v9)) + (v11 << 3)) & 0x3fffff;
                v13 = v12 != 0x3fffff;
                v14 = 0;
                do {
                    v15 = *(uint32_u *)(local_1a8 + v14 + 64) & 0x3fffff;
                    v16 = (v12 == v15) & v13;
                    v7 = (v7 & 0xffffffffffffff00) | v16;
                    if (__builtin_expect(!!((uint8_t)(v15 == 0x3fffff ? (uint32_t)(v12 == 0x3fffff) : (uint32_t)v16) != 0), 1)) {
                        return (v7 & 0xffffffffffffff00) | 1;
                    }
                    v14 = v14 + 4;
                } while (v10 != v14);
                v11 = v11 + 1;
                v7 = 0;
            } while (v11 != v3);
            return 0;
        }
        v17 = 0;
        v18 = v3;
        for (;;) {
            v19 = *(uint32_u *)&local_170[4];
            if (v19 == 0) goto continue_b29;
            v20 = *(uint32_u *)(((char *)(v9)) + (v17 << 3));
            v21 = (uint64_t)v19 << 2;
            v22 = v20 & 0x3fffff;
            v23 = v22 != 0x3fffff;
            v24 = 0;
            while ((v25 = *(uint32_u *)(local_1a8 + v24 + 64) & 0x3fffff, (uint8_t)(v25 == 0x3fffff ? (uint32_t)(v22 == 0x3fffff) : (uint32_t)((v22 == v25) & v23)) != 1)) {
                v24 = v24 + 4;
                if (v21 == v24) goto continue_b29;
            }
            if ((uint8_t)sub_14049fe10(v8, v20, 0, 0) != 0) {
                v7 = 0x3fffff;
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v18 = *(uint32_u *)&g_14a1f18f4;
            v9 = *(ptr_u *)&g_14a1f18f8;
        continue_b29:
            v17 = v17 + 1;
            if (v17 >= v18) {
                return 0;
            }
        }
    }
    v26 = 0;
    do {
        v27 = *(uint32_u *)&local_170[4];
        if (v27 == 0) goto continue_b18;
        v28 = *(uint32_u *)(((char *)(v9)) + (v26 << 3));
        v29 = (uint64_t)v27 << 2;
        v30 = v28 & 0x3fffff;
        v31 = v30 != 0x3fffff;
        v32 = 0;
        for (;;) {
            v33 = *(uint32_u *)(local_1a8 + v32 + 64) & 0x3fffff;
            if ((uint8_t)(v33 == 0x3fffff ? (uint32_t)(v30 == 0x3fffff) : (uint32_t)((v30 == v33) & v31)) == 1) break;
            v32 = v32 + 4;
            if (v29 == v32) goto continue_b18;
        }
        if (v8 != NULL) {
            v34 = sub_14049fe10(v8, v28, 0, 0);
            v9 = *(ptr_u *)&g_14a1f18f8;
            if ((uint8_t)v34 == 0) goto continue_b18;
        }
        sub_1413ce770(local_188, v28);
        if (!(v5 + *(float_u *)&local_188[4] > a1->f0x68_f32)) {
            if (!(f32_max_x86(v6, *(float_u *)local_188) > a1->f0x6c_f32)) {
                v7 = (uint64_t)local_188;
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b18:
        v26 = v26 + 1;
    } while (v26 < *(uint32_u *)&g_14a1f18f4);
    return 0;
}

int8_t sub_14310e0b0(struct s_14310e0b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v10, v13, v16, v17, v19, v20, v23, v25, v27, v28, v31;
    bool v4;
    float v5, v6;
    struct s_14049fe10_0 *v7;
    uint64_t v8, v9, v12, v14, v15, v18, v22, v24, v26, v30;
    uint8_t v11, v21, v29;
    uint8_t local_198[32];
    uint8_t local_178[8];
    uint8_t local_160[8];

    *(uint64_u *)local_160 = 64;
    v1 = a1->f0x70_32;
    sub_1452b1490(v1, ((void *)(a1->f0x0_64)), ((struct s_140001550_33 *)(local_160)), 1);
    v2 = *(uint32_u *)&local_160[4];
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a1f22b4;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0x68_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0x6c_32)) & 1) == 0;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        sub_1413ce770(local_178, v1);
        v5 = *(float_u *)&local_178[4];
        v6 = *(float_u *)local_178;
    }
    if (a2 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_14049fe10_0 *)sub_1400bf900(a2);
    }
    if (v4) {
        if (v7 == NULL) {
            v8 = (uint64_t)v2 << 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(g_14a1f22b8 + v9 * 2504) & 0x3fffff;
                v11 = v10 != 0x3fffff;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)(local_198 + v12 + 64) & 0x3fffff;
                    if ((uint8_t)(v13 == 0x3fffff ? (uint32_t)(v10 == 0x3fffff) : (uint32_t)((v10 == v13) & v11)) != 0) {
                        v14 = v10;
                        return 1;
                    }
                    v12 = v12 + 4;
                } while (v8 != v12);
                v9 = v9 + 1;
            } while (v9 != v3);
            return 0;
        }
        v15 = 0;
        v16 = v3;
        for (;;) {
            v17 = *(uint32_u *)&local_160[4];
            if (v17 == 0) goto continue_b29;
            v18 = (uint64_t)v17 << 2;
            v19 = *(uint32_u *)(g_14a1f22b8 + v15 * 2504);
            v20 = v19 & 0x3fffff;
            v21 = v20 != 0x3fffff;
            v22 = 0;
            while ((v23 = *(uint32_u *)(local_198 + v22 + 64) & 0x3fffff, (uint8_t)(v23 == 0x3fffff ? (uint32_t)(v20 == 0x3fffff) : (uint32_t)((v20 == v23) & v21)) != 1)) {
                v22 = v22 + 4;
                if (v18 == v22) goto continue_b29;
            }
            v14 = sub_14049fe10(v7, v19, 0, 0);
            if ((uint8_t)v14 != 0) {
                return 1;
            }
            v16 = *(uint32_u *)&g_14a1f22b4;
        continue_b29:
            v15 = v15 + 1;
            if (v15 >= v16) {
                return 0;
            }
        }
    }
    v24 = 0;
    do {
        v25 = *(uint32_u *)&local_160[4];
        if (v25 == 0) goto continue_b18;
        v26 = (uint64_t)v25 << 2;
        v27 = *(uint32_u *)(g_14a1f22b8 + v24 * 2504);
        v28 = v27 & 0x3fffff;
        v29 = v28 != 0x3fffff;
        v30 = 0;
        for (;;) {
            v31 = *(uint32_u *)(local_198 + v30 + 64) & 0x3fffff;
            if ((uint8_t)(v31 == 0x3fffff ? (uint32_t)(v28 == 0x3fffff) : (uint32_t)((v28 == v31) & v29)) == 1) break;
            v30 = v30 + 4;
            if (v26 == v30) goto continue_b18;
        }
        if (v7 != NULL) {
            if ((uint8_t)sub_14049fe10(v7, v27, 0, 0) == 0) goto continue_b18;
        }
        ((void (*)(FD_ANYARGS))sub_1413ce770)(local_178, v27,   &v14);
        if (!(v5 + *(float_u *)&local_178[4] > a1->f0x68_f32)) {
            if (!(f32_max_x86(v6, *(float_u *)local_178) > a1->f0x6c_f32)) {
                return 1;
            }
        }
    continue_b18:
        v24 = v24 + 1;
    } while (v24 < *(uint32_u *)&g_14a1f22b4);
    return 0;
}

int8_t sub_14310e390(struct s_14310e390_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v9, v10, v12, v14, v16, v18, v19, v22, v24, v25, v26, v27, v29, v30;
    uint8_t v3, v15;
    float v5, v6;
    struct s_14049fe10_0 *v7;
    uint64_t v8;
    void *v11, *v20, *v23;
    bool v13;
    uint128_t v17, v21;
    struct s_14310e390_32 *v28;
    int32_t v31;
    uint8_t local_1d8[64];
    uint8_t local_198[40];
    uint8_t local_170[8];
    uint8_t local_168[256];

    if (*(uint32_u *)&g_14a1f18f4 > 5 || *(uint32_u *)&g_14a1f22b4 > 2) {
        return 0;
    }
    *(uint64_u *)local_170 = 64;
    v1 = a1->f0x70_32;
    sub_1452b1490(v1, ((void *)(a1->f0x0_64)), ((struct s_140001550_33 *)(local_170)), 1);
    v2 = *(uint32_u *)&local_170[4];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v_fcmp_olt32x4(0, (uint128_t)a1->f0x68_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0x6c_32);
        *(uint32_u *)&local_1d8[60] = v4;
        if (((uint8_t)v4 & 1) == 0) {
            v5 = 0.0f;
            v6 = 0.0f;
        } else {
            sub_1413ce770(local_198, v1);
            v5 = *(float_u *)&local_198[4];
            v6 = *(float_u *)local_198;
        }
        *(uint64_u *)&local_1d8[48] = 0;
        *(ptr_u *)&local_198[24] = a1;
        if (a2 == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_14049fe10_0 *)sub_1400bf900(a2);
        }
        *(uint32_u *)&local_1d8[44] = 0;
        *(ptr_u *)&local_198[32] = ((char *)((void *)local_1d8)) + ((uint64_t)v2 << 2) + 112;
        v8 = (uint64_t)local_168;
        do {
            v9 = *(uint32_u *)v8;
            if (v7 != NULL) {
                if ((uint8_t)sub_14049fe10(v7, v9, 0, 0) == 0) goto L_b25;
            }
            v10 = *(uint32_u *)&g_14a210bc8;
            if (v10 == 0) goto L_b25;
            v11 = *(ptr_u *)&g_14a210bd0;
            v12 = v9 & 0x3fffff;
            v13 = v12 == 0x3fffff;
            v14 = v13 ? 0xffffffff : v12;
            v15 = v12 != 0x3fffff;
            v16 = v10 - 1;
            v17 = (uint8_t)v14 & 0x7f;
            v18 = v14 >> 7;
            for (;;) {
                v19 = v18 & v16;
                v20 = ((char *)(v11)) + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        v26 = *(uint32_u *)(((char *)(v23)) + (v25 << 4)) & 0x3fffff;
                        if ((uint8_t)(v26 != 0x3fffff ? (uint32_t)((v12 == v26) & v15) : (uint32_t)v13) == 0) goto continue_14310e54a;
                        v27 = (v19 << 4) | v25;
                        if (v27 == -1) goto L_b25;
                        if (__builtin_expect(!!((*(uint8_t *)&local_1d8[60] & 1) != 0), 1)) {
                            sub_1413ce770(local_198, v9);
                            v28 = ((struct s_14310e390_32 *)(*(ptr_u *)&local_198[24]));
                            if (v5 + *(float_u *)&local_198[4] > v28->f0x68_f32) goto L_b25;
                            if (f32_max_x86(v6, *(float_u *)local_198) > v28->f0x6c_f32) goto L_b25;
                        }
                        v29 = *(uint64_u *)&local_1d8[48];
                        *(uint32_u *)&local_1d8[44] = *(uint32_u *)&local_1d8[44] + 1 - (*(uint32_u *)(((char *)(v11)) + (uint64_t)(v27 >> 4) * 272 + ((v25 & 0xf) << 4) + 28) < 3);
                        *(uint64_u *)&local_1d8[48] = v29 + 1;
                        goto L_b25;
                    continue_14310e54a:
                        v30 = (v24 - 1) & v24;
                        v24 = v30;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        L_b25:
            v8 = v8 + 4;
        } while (v8 != *(uint64_u *)&local_198[32]);
        v31 = *(uint64_u *)&local_1d8[48];
        v3 = (*(uint32_u *)&local_1d8[44] == (uint32_t)v31) & (v31 < 3);
    }
    return v3;
}

void sub_14310e620(struct s_14310e620_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v6, v7, v8;
    void *v5;
    uint32_t local_24;

    if (*(uint32_u *)&g_14a1f22b4 != *(uint32_u *)&g_14a1f22b0) {
        sub_14310e9a0(&local_24, a1, a2);
        v1 = local_24;
        if ((~v1 & 0x3fffff) != 0) {
            v2 = *(uint32_u *)&g_14a1f22b4;
            v3 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&g_14a1f22b4 = v2 + 1;
            v4 = (uint64_t)v2 * 2504;
            v5 = ((char *)((void *)g_14a1f22c8)) + v4;
            *(uint16_u *)(g_14a1f22c4 + v4) = 0;
            v6 = v4 + (uint64_t)g_14a1f22c0;
            *(uint32_u *)v6 = 0;
            *(ptr_u *)(g_14a1f22d0 + v4) = ((char *)((void *)&g_14a1f22d8)) + v4;
            *(uint64_u *)v5 = 300;
            *(uint64_u *)(g_14a1f2c38 + v4) = 16;
            v7 = v4 + (uint64_t)g_14a1f22b8;
            *(uint32_u *)v7 = v1;
            *(uint32_u *)(g_14a1f22bc + v4) = a2;
            *(uint32_u *)v6 = v3;
            ((struct s_140058f30_16 * (*)(FD_ANYARGS))sub_140058f30)(v5, a1->f0x70_32, v3);
            if (__builtin_expect(!!(a1->f0x7c_32 != 0x4000), 0)) {
                v8 = v4 + (uint64_t)g_14a1f2c3c;
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v8 = v9 + 1;
                *(uint32_u *)(v7 + ((uint64_t)v9 << 2) + 2440) = a1->f0x7c_32;
            }
        }
    }
    return;
}

int32_t sub_14310e710(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_14310e710_32 *v4;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = *(uint32_u *)&g_148001d20;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_14310e710_32 *)sub_14310d7f0(a1);
                if (v4 == NULL || v4->f0xc_8 != 0) {
                    v5 = 0;
                } else {
                    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4->f0x4_32 == a2);
                }
                sub_140323580(((struct s_14002cd70_36 *)(&g_148001d20)));
                return v5;
            }
            v6 = v1;
            v7 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 256);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_148001d28;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = *(uint64_u *)&g_148001d28;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = *(uint64_u *)&g_148001d28;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180(&g_148001d28, 1, &local_40) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b19:
            v1 = v6;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_14310e860(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_14310e860_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_148001d20;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14310e860_32 *)sub_14310d7f0(a1);
            if (v4 != NULL) {
                v4->f0xc_8 = 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_148001d20))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_148001d28;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_148001d28;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b19;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_148001d28;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_148001d28, 1, &local_38) != 0) goto L_b19;
            }
            v15 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b19:
        v1 = v5;
    }
}

void sub_14310e9a0(void *a1, struct s_14310e9a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v9, v15, v16, v23, v27, v30, v35, v38, v39;
    struct s_14049fe10_0 *v3;
    uint64_t v5, v13, v14, v20, v21, v22, v25, v26, v29, v32, v33, v34, v36, v37;
    struct s_14310e9a0_33 *v6;
    struct s_14310e9a0_32 *v7;
    uint16_t v8;
    uint8_t v10, v11;
    uint128_t v12, v18, v19;
    struct s_14310e9a0_35 *v17;
    struct s_14310e9a0_36 *v24;
    struct s_14310e9a0_34 *v28;
    void *v31;
    uint8_t local_3a8[48];
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[504];
    uint8_t local_160[8];

    *(uint64_u *)local_160 = 64;
    v1 = a2->f0x70_32;
    sub_1452b1490(v1, ((void *)(a2->f0x0_64)), ((struct s_140001550_33 *)(local_160)), 1);
    v2 = *(uint32_u *)&local_160[4];
    if (v2 == 0) {
        *(uint32_u *)a1 = 0x3fffff;
    } else {
        if (a3 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14049fe10_0 *)sub_1400bf900(a3);
        }
        v4 = a2->f0x78_32;
        *(ptr_u *)&local_3a8[40] = a1;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff) {
            v6 = NULL;
        } else if ((uint32_t)v5 > 4799) {
            v6 = NULL;
        } else {
            v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x8_16;
                v9 = v4 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 >= v8) {
                    v6 = NULL;
                } else if ((v10 | v11) == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_14310e9a0_33 *)((uint64_t)v9 * 52 + v7->f0x0_64);
                }
            }
        }
        if (a2->f0x68_f32 > 0.0f || a2->f0x6c_f32 > 0.0f) {
            sub_1413ce770(local_368, v1);
            v12 = *(uint128_t *)local_368;
            *(uint32_u *)local_368 = 64;
            v13 = (uint64_t)v2 << 2;
            v14 = 0;
            v15 = 0;
            do {
                v16 = *(uint32_u *)(local_3a8 + v14 + 592);
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    if ((uint8_t)sub_14049fe10(v3, v16, 0, 0) == 0) goto continue_b36;
                }
                v17 = (struct s_14310e9a0_35 *)sub_144e929d0(v16);
                if (v17 == NULL || (v17->f0x99_8 & 7) != 5) goto continue_b36;
                if ((v17->f0x84_8 & 8) != 0) goto continue_b36;
                if (v6 != NULL) {
                    if ((uint8_t)sub_140576e90((uint8_t)v17->f0x404_32, (uint16_t)v17->f0x418_32, v6->f0xc_32, v6->f0x2b_8) == 0) goto continue_b36;
                }
                sub_1413ce770(&local_378, v16);
                v18 = local_378;
                v19 = v_fadd32x4(v18, v12);
                if (as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) > a2->f0x68_f32) goto continue_b36;
                if (!(as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v12)), 0, 32), v12, v18)) > a2->f0x6c_f32)) {
                    v20 = (uint64_t)local_3a8 + ((uint64_t)v15 << 3);
                    *(uint32_u *)(v20 + 72) = v16;
                    *(uint32_u *)(v20 + 76) = v17->f0x278_32;
                    v15 = v15 + 1;
                }
            continue_b36:
                v14 = v14 + 4;
            } while (v13 != v14);
        } else {
            v21 = (uint64_t)v2 << 2;
            *(uint32_u *)local_368 = 64;
            if (v3 == NULL) {
                v22 = 0;
                v15 = 0;
                do {
                    v23 = *(uint32_u *)(local_3a8 + v22 + 592);
                    v24 = (struct s_14310e9a0_36 *)sub_144e929d0(v23);
                    if (v24 == NULL || (v24->f0x99_8 & 7) != 5) goto continue_b45;
                    if ((v24->f0x84_8 & 8) != 0) goto continue_b45;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_140576e90((uint8_t)v24->f0x404_32, (uint16_t)v24->f0x418_32, v6->f0xc_32, v6->f0x2b_8) == 0) goto continue_b45;
                    }
                    v25 = (uint64_t)local_3a8 + ((uint64_t)v15 << 3);
                    *(uint32_u *)(v25 + 72) = v23;
                    *(uint32_u *)(v25 + 76) = v24->f0x278_32;
                    v15 = v15 + 1;
                continue_b45:
                    v22 = v22 + 4;
                } while (v21 != v22);
            } else {
                v26 = 0;
                v15 = 0;
                do {
                    v27 = *(uint32_u *)(local_3a8 + v26 + 592);
                    if ((uint8_t)sub_14049fe10(v3, v27, 0, 0) == 0) goto continue_b23;
                    v28 = (struct s_14310e9a0_34 *)sub_144e929d0(v27);
                    if (v28 == NULL || (v28->f0x99_8 & 7) != 5 || (v28->f0x84_8 & 8) != 0) goto continue_b23;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_140576e90((uint8_t)v28->f0x404_32, (uint16_t)v28->f0x418_32, v6->f0xc_32, v6->f0x2b_8) == 0) goto continue_b23;
                    }
                    v29 = (uint64_t)local_3a8 + ((uint64_t)v15 << 3);
                    *(uint32_u *)(v29 + 72) = v27;
                    *(uint32_u *)(v29 + 76) = v28->f0x278_32;
                    v15 = v15 + 1;
                continue_b23:
                    v26 = v26 + 4;
                } while (v21 != v26);
            }
        }
        *(uint32_u *)&local_368[4] = v15;
        if (v15 == 0) {
            v30 = 0x3fffff;
            v31 = *(ptr_u *)&local_3a8[40];
        } else {
            v31 = *(ptr_u *)&local_3a8[40];
            if (__builtin_expect(!!(v15 == 1), 0)) {
                v32 = (uint64_t)&local_368[8];
                v30 = *(uint32_u *)v32;
                *(uint32_u *)v31 = v30;
                return;
            }
            v33 = *(uint64_u *)&g_146df5b88;
            v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
            *(uint64_u *)&g_146df5b88 = v34;
            v35 = (uint32_t)v34 & 0x7fff;
            v37 = (uint64_t)v15 - 1;
            v32 = (uint64_t)&local_368[8];
            v36 = (uint64_t)local_358;
            do {
                v38 = *(uint32_u *)(v32 + 4);
                v39 = *(uint32_u *)(v36 + 4);
                if (v39 >= v38) {
                    if (v39 == v38) {
                        v34 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                        *(uint64_u *)&g_146df5b88 = v34;
                        v32 = ((uint32_t)v34 & 0x7fff) < v35 ? v36 : v32;
                    }
                } else {
                    v32 = v36;
                }
                v36 = v36 + 8;
                v37 = v37 - 1;
            } while (v37 != 0);
            v30 = *(uint32_u *)v32;
        }
        *(uint32_u *)v31 = v30;
    }
    return;
}

uint64_t sub_14310ed80(void)
{
    uint16_t v1;
    float v2, v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_146ab6730;
    if (!(v1 > 999)) {
        v2 = *(float_u *)&g_147f562a0 / (float)(int32_t)(int16_t)v1 + -1.0f;
        if (v2 >= 0.05f) {
            v3 = 0.1f;
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            return (uint64_t)!(v3 >= v3 * 3.051851e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) * 3 + 1;
        }
        if (-0.1f >= v2) {
            v3 = 10.0f;
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            return (uint64_t)!(v3 >= v3 * 3.051851e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) * 3 + 1;
        }
    } else {
        sub_14310f220();
    }
    v3 = 1.0f;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    return (uint64_t)!(v3 >= v3 * 3.051851e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) * 3 + 1;
}

uint64_t sub_14310ee30(uint32_t a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    struct s_14310ee30_32 *v1;
    uint64_t v2, v4, v11, v13, v14, v17, v19, v20, v21;
    void *v3, *v12, *v16, *v24, *v26;
    v256_t v5;
    uint8_t v6;
    uint32_t v7, v8, v10;
    struct s_14310ee30_33 *v9;
    int8_t v15;
    uint128_t v18;
    struct s_14310ee30_34 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v25;
    uint64_t local_500;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint8_t local_4c8[280];
    uint64_t local_398;
    uint8_t local_358[280];
    uint64_t local_228;
    uint8_t local_1e8[400];

    local_4ec = a1;
    local_4f0 = a2;
    if (*(int32_u *)&g_147f4ac70 >= *(int32_u *)&g_147f4ac74) {
        sub_14310c1d0(1000);
        return 0;
    }
    v1 = (struct s_14310ee30_32 *)sub_14310f1b0();
    if (v1 == NULL) {
        sub_14310c1d0(1000);
        return 0;
    }
    local_500 = a4;
    local_4f8 = a1;
    local_4f4 = a2;
    sub_14310f1e0(v1);
    sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_358)), &local_4ec, a3);
    *(uint16_u *)local_358 = 1;
    *(uint8_t *)&local_358[8] = 9;
    *(uint8_t *)&local_358[96] = 1;
    sub_140c50080(((struct s_1409ab5e0_0 *)(local_4d8)));
    sub_140c500a0(((struct s_140c500a0_0 *)(local_1e8)), ((struct s_140c50580_1 *)(local_358)));
    v2 = sub_143b1f0a0(((struct s_14075c920_0 *)(v1)), ((struct s_140c50860_1 *)(local_1e8)), ((struct s_1407f30f0_0 *)(local_4d8)));
    sub_140c50220(((struct s_140579ad0_0 *)(local_1e8)));
    sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_4c8)), &local_4f0, a3);
    v3 = ((char *)((void *)v1)) + 12;
    *(uint16_u *)local_4c8 = 1;
    *(uint8_t *)&local_4c8[8] = 9;
    *(uint8_t *)&local_4c8[96] = 1;
    sub_140c50080(((struct s_1409ab5e0_0 *)(local_4e8)));
    sub_140c500a0(((struct s_140c500a0_0 *)(local_1e8)), ((struct s_140c50580_1 *)(local_4c8)));
    v4 = sub_143b1f0a0(((struct s_14075c920_0 *)(v3)), ((struct s_140c50860_1 *)(local_1e8)), ((struct s_1407f30f0_0 *)(local_4e8)));
    sub_140c50220(((struct s_140579ad0_0 *)(local_1e8)));
    if ((uint32_t)v2 == -1 || (uint32_t)v4 == -1) {
        sub_141102d60(((struct s_14075c920_0 *)(v1)));
        sub_141102d60(((struct s_14075c920_0 *)(v3)));
        sub_14310c1d0(1000);
    }
    v5 = *(v256_u *)a3;
    v6 = a7;
    v7 = local_4f8;
    v8 = local_4f4;
    v9 = (struct s_14310ee30_33 *)a8;
    v10 = a6;
    *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v5;
    v1->f0xe0_8 = v6;
    v1->f0xe4_32 = v7;
    v11 = (int32_t)a5;
    v1->f0xe8_32 = v8;
    v12 = ((char *)((void *)v1)) + 104;
    v13 = v11 * 120;
    v14 = v13 + (uint64_t)g_147f0e0a0;
    *(v256_u *)v12 = *(v256_u *)v14;
    if (v14 != (uint64_t)v12) {
        v1->f0x89_8 = 0;
        v15 = *(uint8_t *)(g_147f0e0c1 + v13);
        if (v15 != 0) {
            v16 = ((char *)((void *)&g_147f0e0c8)) + v13;
            v17 = (int64_t)v15 << 3;
            if ((int8_t)v1->f0x88_8 < v15) {
                v1->f0x88_8 = v15;
            }
            memcpy(((char *)((void *)v1)) + 144, v16, v17);
            v1->f0x89_8 = v15;
        }
    }
    v1->f0xd7_32 = *(uint32_u *)(g_147f0e10f + v13);
    v1->f0xd0_64 = *(uint64_u *)(g_147f0e108 + v13);
    v1->f0xec_32 = v10;
    v18 = *(uint128_u *)(((char *)((void *)v9)) + 16);
    v19 = v9->f0x0_64;
    v20 = v9->f0x8_64;
    v21 = v1->f0x198_64;
    if (v21 != 0) {
        ((fn_t)v21)(((char *)((void *)v1)) + 256);
    }
    if (v19 == 0) {
        if (v20 == 0) {
            *(uint128_u *)&v1->f0x188_64 = 0;
        } else {
            v1->f0x100_64 = v20;
            v1->f0x188_64 = (uint64_t)sub_14095eb60;
            v1->f0x190_64 = (uint64_t)sub_145220e00;
        }
        v1->f0x198_64 = 0;
    } else {
        ((fn_t)(uint64_t)v18)(((char *)((void *)v1)) + 256, v19);
        v1->f0x188_64 = v20;
        *(uint128_u *)&v1->f0x190_64 = v18;
    }
    v22 = (struct s_14310ee30_34 *)local_500;
    if (v22 != NULL) {
        v22->f0xf8_32 = v22->f0xf8_32 + 1;
        v1->f0x60_64 = (uint64_t)v22;
    }
    v23 = (struct s_1450cb0e0_0 *)local_398;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_398);
    }
    local_398 = 0;
    v24 = *(ptr_u *)&local_4c8[272];
    if (v24 != NULL) {
        VCALL(v24, 2)(v24);
    }
    v25 = (struct s_1450cb0e0_0 *)local_228;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_228);
    }
    local_228 = 0;
    v26 = *(ptr_u *)&local_358[272];
    if (v26 == NULL) {
        return (uint64_t)v1;
    }
    VCALL(v26, 2)(v26);
    return (uint64_t)v1;
}

struct s_14310f1b0_16 *sub_14310f1b0(void)
{
    struct s_14310f1b0_16 *v1;

    v1 = ((struct s_140302d90_32 *)(*(ptr_u *)&g_147f4ac68));
    *(uint64_u *)&g_147f4ac68 = v1->f0x1a0_64;
    v1->f0x1a0_64 = 0;
    *(uint32_u *)&g_147f4ac70 = *(uint32_u *)&g_147f4ac70 + 1;
    return v1;
}

void sub_14310f1e0(void *a1)
{
    struct s_14310f1e0_32 *v1;

    v1 = ((struct s_1401d04d0_50 *)(*(ptr_u *)&g_147f4ac50));
    *(ptr_u *)&g_147f4ac50 = a1;
    if (v1 != NULL) {
        v1->f0x1a0_64 = (uint64_t)a1;
    }
    if (*(uint64_u *)&g_147f4ac48 == 0) {
        *(ptr_u *)&g_147f4ac48 = a1;
    }
    *(uint32_u *)&g_147f4ac58 = *(uint32_u *)&g_147f4ac58 + 1;
    return;
}

void sub_14310f220(void)
{
    *(uint16_u *)&g_146ab6730 = 100;
    *(uint64_u *)&g_147f562a0 = 0x42c80000;
    *(uint64_u *)(((char *)((void *)&g_147f562a0)) + 8) = 0;
    return;
}

int32_t sub_14310f240(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_146ab4ca8;
    if (v1 > 29 || v1 >= *(int32_u *)&g_147f56174) {
        *(uint32_u *)&g_146ab4ca8 = 30;
        return 0xffffffff;
    }
    return *(uint32_u *)(g_147f56220 + ((int64_t)v1 << 2));
}

void sub_14310f270(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v14, v19, v20, v23, v24, v25, v26, v27, v30, v32, v33, v36, v37, v40;
    void *v3, *v9, *v10, *v17, *v21, *v22, *v28, *v29, *v31, *v34, *v35, *v38, *v39;
    struct s_14310f270_32 *v4;
    uint16_t v5;
    bool v7, v8;
    uint8_t v11;
    uint64_t v12, v13, v15, v18;
    int16_t v16;

    v1 = a2 & 0xffff;
    if (__builtin_expect(!!(v1 == 0xffff || v1 > 4799), 1)) {
        v2 = 0xffffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v1 << 3) + 3120)));
    if (v4 == NULL) {
        v2 = 0xffffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v4->f0x8_16;
    v6 = a2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        v2 = 0xffffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    if ((v7 | v8) == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        v2 = 0xffffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v10 = ((char *)(v9)) + (uint64_t)v6 * 52;
    v11 = *(uint8_t *)(((char *)(v10)) + 44);
    if (v11 == 1) {
        v2 = 0xffffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v11 != 2) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        v14 = ((uint32_t)v13 & 0x7fff) % v11;
        v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        if (v11 == 0) {
            v2 = 0xffffffff;
            *(uint32_u *)a1 = v2;
            return;
        }
        v16 = *(uint16_u *)(((char *)(v10)) + 38);
        v17 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16);
        if (((uint8_t)v15 & 0x10) != 0) {
            v18 = 0;
            v19 = v11;
            for (;;) {
                v20 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)((uint32_t)(v18 + v14) % v11 + v16) << 5) + 4);
                v21 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v20 << 3) + 3120);
                if (v21 == NULL) goto continue_14310f475;
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    v23 = *(uint32_u *)(((char *)(v22)) + (uint64_t)(v20 >> 16) * 52 + 20);
                    if (v23 != a3) {
                        v2 = v23;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                }
            continue_14310f475:
                if (v19 == 1) {
                    v2 = 0xffffffff;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v18 = (uint32_t)v18 + 1;
                v19 = v19 - 1;
            }
        }
        v24 = v14 + v11;
        v25 = 0;
        v26 = v11;
        do {
            v27 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)((int32_t)(v24 - v25) % v11 + v16) << 5) + 4);
            v28 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v27 << 3) + 3120);
            if (v28 == NULL) goto continue_14310f426;
            v29 = *(ptr_u *)v28;
            if (v29 != NULL) {
                v30 = *(uint32_u *)(((char *)(v29)) + (uint64_t)(v27 >> 16) * 52 + 20);
                if (v30 != a3) {
                    v2 = v30;
                    *(uint32_u *)a1 = v2;
                    return;
                }
            }
        continue_14310f426:
            v25 = v25 + 1;
            v26 = v26 - 1;
        } while (v26 != 0);
    } else {
        v31 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16);
        v32 = *(int16_u *)(((char *)(v10)) + 38);
        v33 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v32 << 5) + 4);
        v34 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v33 << 3) + 3120);
        if (v34 != NULL) {
            v35 = *(ptr_u *)v34;
            if (v35 != NULL) {
                v36 = *(uint32_u *)(((char *)(v35)) + (uint64_t)(v33 >> 16) * 52 + 20);
                if (v36 != a3) {
                    v2 = v36;
                    *(uint32_u *)a1 = v2;
                    return;
                }
            }
        }
        v37 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)(v32 + 1) << 5) + 4);
        v38 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v37 << 3) + 3120);
        if (v38 != NULL) {
            v39 = *(ptr_u *)v38;
            if (v39 != NULL) {
                v40 = *(uint32_u *)(((char *)(v39)) + (uint64_t)(v37 >> 16) * 52 + 20);
                if (v40 != a3) {
                    v2 = v40;
                    *(uint32_u *)a1 = v2;
                    return;
                }
            }
        }
    }
    v2 = 0xffffffff;
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_14310f480(void *a1, void *a2)
{
    struct s_1407ccf80_0 *v1;
    int32_t v2, v4, v7, v8, v9, v21;
    struct s_14310f480_32 *v3;
    struct s_14310f480_33 *v5;
    struct s_14310f480_34 *v6;
    struct s_14310f480_35 *v10;
    int32_t v11, v12, v14, v16, v17, v18, v19, v20, v22, v23;
    struct s_14310f480_36 *v13;
    struct s_14310f480_37 *v15;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14a922f10));
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_50[8] = &local_54;
    *(ptr_u *)&local_40[8] = (void *)sub_14310f5c0;
    local_54 = 0;
    local_58 = 0;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1407ccf80(v1, ((struct s_140007b80_0 *)(local_40)));
    v2 = local_54;
    v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab318));
    v4 = local_58;
    v5 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab310));
    v6 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v2 + 10 + v3->f0x10_32;
    v8 = v3->f0xc_32;
    v9 = v4 + 10;
    v10 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab350));
    v11 = v10->f0xc_32 - (v10->f0x10_32 + v9);
    v12 = v5->f0xc_32 - (v5->f0x10_32 + v9);
    v13 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab2e8));
    v14 = v13->f0xc_32 - (v13->f0x10_32 + v9);
    v15 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a4b9c48));
    v16 = v15->f0xc_32 - (v9 + v15->f0x10_32);
    v17 = v6->f0xc_32 - ((uint32_t)(v2 + (uint64_t)v4 + 10) + v6->f0x10_32);
    v18 = v11 < v12 ? v11 : v12;
    v19 = v18 >= v14 ? v14 : v18;
    v20 = v19 >= v16 ? v16 : v19;
    *(uint32_u *)a1 = (v20 >> 31) & -v20;
    v21 = ((int32_t)(v8 - v7) >> 31) & (v7 - v8);
    *(uint32_u *)a2 = v21;
    v22 = -(v21 + *(uint32_u *)a1);
    v23 = v17 < v22 ? v17 : v22;
    return (v23 >> 31) & -(v23 < 300 ? v23 : 300);
}

int8_t sub_14310f5c0(void *a1, uint64_t a2, struct s_14310f5c0_2 *a3)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)a3->f0x6c8_8 << 3));
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return 1;
}

void sub_14310f5e0(struct s_14310f5e0_0 *a1, int32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5;
    int8_t v2;
    uint32_t v6, v8, v9;
    struct s_14310f5e0_34 *v7;
    void *v10, *v11;
    struct s_14310f5e0_32 *v12;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[80];

    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) > 2), 0)) {
        *(v256_u *)&local_a8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        sub_1459fd7b0(local_a8, a1, a3);
        sub_144eb2360(a1, &local_b8, 0, 0);
        v1 = (int64_t)a2 * 120;
        v2 = *(uint8_t *)(g_147f0e0c1 + v1);
        v3 = v1 + (uint64_t)g_147f0e0a0;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = (int64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(*(uint64_u *)(v3 + v5 + 40) + 56);
                if (v6 == 0x1ffff) goto continue_b11;
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) goto continue_b11;
                if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) goto continue_b11;
                v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                if (__builtin_expect(!!((uint8_t)sub_144ff8f50(((struct s_1400016d0_33 *)(v11))) == 0), 0)) {
                    local_c8 = local_b8;
                    ((void (*)(FD_ANYARGS))sub_145d2d800)(a1, &local_c8, local_a8, a3, v11,   &a3);
                }
            continue_b11:
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        v12 = ((struct s_140005030_32 *)(*(ptr_u *)v3));
        sub_145b4dfa0(a1, a3, v12->f0x0_32, v12->f0x4_32, a4);
    }
    return;
}

void sub_14310f750(uint32_t a1)
{
    sub_1414b46e0(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14a922f10)), a1); return;
}

int8_t sub_14310f760(struct s_14310f760_0 *a1, struct s_14310f760_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x430_32;
    a2->f0x430_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2)) = a1->f0x14_32;
    return (int32_t)a2->f0x430_32 < 256;
}

uint64_t sub_14310f790(void)
{
    *(ptr_u *)&g_147f568b0 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147f568bd != 1) {
        return (uint64_t)&g_146302d80;
    }
    return sub_140cf2580(((struct s_140cf2580_0 *)(&g_147f568b0)));
}

int32_t sub_14310f7c0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14310f7c0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147f56d40;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14310f7c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147f56d38 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14310f7c0_32 *)v4->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147f56d40;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147f56d38;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147f56d38 = 0;
    *(uint32_u *)&g_147f56d48 = 0;
    *(uint32_u *)&g_147f56d40 = 0;
    return 0;
}

uint64_t sub_14310f840(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22, v23, v24, v27;
    void *v12, *v14;
    uint128_t v25;

    v1 = *(uint32_u *)&g_147f4a140;
    v2 = (uint64_t)v1 * 80;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_147f4a140 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(g_147f4a150 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_147f4a150 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_147f4a140;
    }
    v11 = v2 + (uint64_t)g_147f4a150;
    v12 = (void *)g_147f4a150;
    do {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_147f4a140 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (v20 >> 7) & v17;
            v22 = v21 * 80;
            v23 = v21;
            for (;;) {
                v24 = v22 + (uint64_t)g_147f4a150;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v17;
                v22 = v23 * 80;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
            *(uint32_u *)(v24 + (v27 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 80;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_147f4a140;
}

int32_t sub_14310f9c0(void)
{
    return *(uint32_u *)&g_14a210da8 - *(uint32_u *)&g_14a210dac;
}

void *sub_14310f9d0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f80af0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)(v1)) + 1952)), 0, 0)));
}

__regs_t sub_14310fa10(struct s_14310fa10_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_143d52930_0 *v1;

    v1 = (struct s_143d52930_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_143d52930(v1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -99.0f), 0, 32), u128(0xc2c60000c2c60000, 0xc2c60000c2c60000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32))));
}

void sub_14310fa70(void)
{
    uint8_t v1;
    float v2, v6, v9, v14, v15, v18, v19, v20, v21, v22, v25, v26;
    uint128_t v3, v4, v5, v7, v8, v10, v11, v16, v17, v23, v24;
    struct s_14310fa70_32 *v12;
    void *v13;
    int32_t v27, v30, v34, v37;
    uint64_t v28, v29, v31, v32, v33;
    struct s_14310fa70_33 *v35;
    struct s_145560970_0 *v36;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[8];
    uint8_t local_d4[4];
    uint8_t local_d0[32];
    uint8_t local_b0[40];

    *(uint32_u *)&g_147f56210 = 0;
    *(uint32_u *)&g_147f56204 = 0;
    v1 = *(uint8_t *)&g_14aa552d0;
    if (v1 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14a1519f1 != 0) {
        return;
    }
    *(uint64_u *)&g_147f56e10 = *(uint64_u *)&g_147f0e088;
    if ((uint8_t)sub_1405d65d0() != 0) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)&g_147f0e078;
    }
    v4 = *(uint128_t *)&g_147f0e060;
    v3 = *(uint32_u *)&g_147f0e060;
    v5 = *(uint128_t *)&g_147f0e050;
    *(float_u *)&g_147f56e18 = v2;
    v6 = *(float_u *)&g_147f0e054;
    v7 = (uint128_t)as_u32(v2 * v2);
    *(uint128_t *)&g_147f56d80 = v5;
    *(uint128_t *)&g_147f56d90 = v_shuffle32x4(v4, v3, 0, 1, 5, 4);
    *(uint128_t *)&g_147f56df0 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v8 = *(uint128_u *)&g_147f0e068;
    v9 = *(float_u *)&g_147f56e10;
    v10 = (uint128_t)as_u32(v9 * v9);
    *(uint128_t *)&g_147f56e00 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&g_147f56da0 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)&g_147f0e068, 0, 1, 5, 4);
    if ((uint8_t)sub_1451ed070() == 0) {
        ((void (*)(FD_ANYARGS))sub_145288ce0)(1, 1,   &v11);
    } else {
        v11 = *(uint32_u *)&g_146dc99dc;
    }
    *(uint32_u *)&g_147f56e24 = v11;
    v12 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a21b698));
    v13 = *(ptr_u *)&g_14a9e88c0;
    v14 = *(float_u *)&g_147f56e14;
    v15 = f32_min_x86(as_f32((uint32_t)v11), v14);
    *(float_u *)&g_147f56e28 = v15;
    v16 = (uint128_t)as_u32(v15 * v15);
    *(uint128_t *)&g_147f56db0 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v17 = *(uint32_u *)&g_147f0e074;
    *(uint128_t *)&g_147f56dc0 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v18 = *(float_u *)&g_14a15e018;
    v19 = f32_fma(f32_min_x86(100.0f, v18 * v18), 0.074999996f, 7.5f);
    v20 = v19 + v19;
    *(float_u *)&g_147f56e1c = v19;
    *(float_u *)&g_147f56e20 = v20;
    v21 = v6 + v15;
    v22 = as_f32((uint32_t)v5) - v15;
    v23 = (uint128_t)as_u32(v9 - v20);
    v24 = (uint128_t)as_u32(v14 - v20);
    *(uint128_t *)&g_147f56dd0 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&g_147f56de0 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v25 = v6 - v15;
    v26 = v15 + as_f32((uint32_t)v5);
    *(float_u *)&g_147f56e2c = v21;
    *(float_u *)&g_147f56e30 = v25;
    *(float_u *)&g_147f56e34 = v22;
    *(float_u *)&g_147f56e38 = v26;
    *(uint8_t *)&g_147f56e3c = v15 > 362.0f;
    *(uint8_t *)&g_147f56e3d = *(uint32_u *)&g_147f4a0a4 != 0;
    *(uint8_t *)&g_147f56e3e = (int32_t)v12->f0x10_32 > 0;
    v27 = (uint32_t)sub_144e91d80(v25);
    v28 = sub_144e91d80(v21);
    local_e4 = (uint32_t)sub_144e91d50(v22);
    v29 = sub_144e91d50(v26);
    local_e0 = v28;
    if (v27 > (uint32_t)v28) {
        return;
    }
    if (local_e4 > (uint32_t)v29) {
        return;
    }
    v30 = (uint32_t)v29 + 1;
    v31 = v27 * 60;
    v32 = v27;
    for (;;) {
        v33 = local_e4;
        do {
            v34 = v31 + v33;
            if (v34 > 4799) goto continue_b15;
            v35 = ((struct s_140002320_34 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)v34 << 3) + 3120)));
            if (v35 != NULL && v35->f0x58_16 != 0) {
                v36 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(uint32_u *)local_dc = v33;
                *(uint64_u *)local_b0 = 0;
                *(uint32_u *)&local_b0[24] = 4;
                *(uint64_u *)&local_b0[32] = 0;
                *(uint32_u *)&local_dc[4] = v32;
                *(uint64_u *)&local_b0[8] = 12;
                *(uint64_u *)&local_b0[16] = 0x400000005;
                *(ptr_u *)local_d0 = local_dc;
                *(ptr_u *)&local_d0[8] = (void *)sub_14310fde0;
                *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
                sub_1400548c0(v36, local_d4, ((struct s_1400548c0_2 *)(local_d0)), ((struct s_1400548c0_3 *)(local_b0)));
            }
        continue_b15:
            v37 = (uint32_t)v33 + 1;
            v33 = v37;
        } while (v30 != v37);
        if ((uint32_t)v32 != local_e0) {
            v31 = (uint32_t)v31 + 60;
            v32 = (uint32_t)(v32 + 1);
        } else {
            break;
        }
    }
    return;
}

void sub_14310fde0(struct s_14310fde0_0 *a1)
{
    int64_t v1;
    uint32_t v2;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    sub_14310fdf0(v2, v2, v1, v1); return;
}

void sub_14310fdf0(uint64_t a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    void *v1, *v21;
    uint64_t v2, v3, v25, v29, v44, v52, v60, v68, v71, v120, v130, v136;
    uint32_t v4, v14, v23, v27, v28, v32, v35, v43, v48, v51, v56, v61, v62, v63, v64, v66, v67, v70,
        v72, v73, v74, v84, v117, v118, v119, v121, v122, v123, v124, v125, v126, v128, v129, v132, v133,
        v134, v135, v137;
    struct s_14310fdf0_32 *v5;
    uint16_t v6, v47, v55, v59;
    uint128_t v7, v8, v9, v10, v17, v18, v19, v20, v26, v30, v31, v33, v34, v36, v38, v39, v40, v41, v42,
        v65, v69, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91, v93, v94,
        v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111, v113, v114,
        v115, v127, v131;
    float v11, v15, v16, v96, v109, v112, v116;
    int32_t v12, v13;
    uint8_t v22, v24, v49, v50, v57, v58, v85;
    struct s_14310fdf0_33 *v37;
    struct s_14310fdf0_35 *v45;
    struct s_14310fdf0_34 *v46;
    struct s_14310fdf0_37 *v53;
    struct s_14310fdf0_36 *v54;
    bool v92;
    uint8_t local_1c9;
    uint32_t local_1c8;
    uint8_t local_1c4[44];
    uint32_t local_198;
    uint8_t local_194[156];
    uint64_t local_f8;

    *(uint64_u *)&local_1c4[12] = a3;
    if ((int32_t)a3 > a4) {
        return;
    }
    if ((int32_t)a1 > (int32_t)a2) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    *(uint32_u *)&local_1c4[36] = a2;
    *(uint32_u *)&local_1c4[24] = a4;
    *(uint32_u *)&local_1c4[20] = a1;
    *(uint64_u *)&local_194[60] = 0x8000000080000000;
    *(uint64_u *)&local_194[68] = 0x8000000080000000;
    do {
        v2 = *(uint32_u *)&local_1c4[12] * 60;
        *(uint64_u *)&local_194[36] = v2;
        v3 = (uint32_t)a1;
        for (;;) {
            v4 = v3 + v2;
            if (v4 > 4799) goto continue_b72;
            v5 = ((struct s_140613120_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v4 << 3) + 3120)));
            if (v5 == NULL) goto continue_b72;
            v6 = v5->f0x58_16;
            if (v6 == 0) goto continue_b72;
            if (*(uint8_t *)&g_147f56e3c != 1) {
                *(uint32_u *)local_1c4 = 0;
                local_1c8 = v6;
            } else {
                sub_145222620(&local_f8, (uint32_t)v3, *(uint64_u *)&local_1c4[12]);
                v7 = local_f8;
                *(uint32_u *)local_1c4 = 0;
                local_1c8 = v6;
                v8 = v_fsub32x4(v7, *(uint128_u *)&g_147f56d80);
                v9 = v_fmul32x4(v8, v8);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32(rsqrtss((uint32_t)v10));
                if (*(float_u *)&g_147f56e28 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(v11 * v11 * as_f32((uint32_t)v10), -0.5f, 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32))) + 362.0f) {
                    v12 = 0;
                    v13 = v6;
                    goto L_b12;
                }
            }
            sub_14513c360(v1, v4, *(uint32_u *)&g_147f56e30, *(uint32_u *)&g_147f56e2c, ((uint64_t)(local_194)), ((uint64_t)(&local_198)));
            sub_14093dc20(v1, v4, *(uint32_u *)local_194, local_198, ((uint64_t)(local_1c4)), ((uint64_t)(&local_1c8)));
            v12 = *(uint32_u *)local_1c4;
            v13 = local_1c8;
        L_b12:
            if (__builtin_expect(!!(v12 != v13), 1)) {
                v14 = *(uint32_u *)&g_147f56e14;
                v16 = *(float_u *)&g_147f56e38;
                v15 = *(float_u *)&g_147f56e34;
                v17 = *(uint128_t *)&g_147f56d80;
                v18 = *(uint128_t *)&g_147f56db0;
                v19 = *(uint128_t *)&g_147f56df0;
                v20 = *(uint128_t *)&g_147f56d90;
                v21 = (void *)v5->f0x50_64;
                v22 = *(uint8_t *)&g_147f56e3e;
                v23 = *(uint32_u *)&g_14908ff98 | 0x10c0;
                v24 = *(uint8_t *)&g_147f56e3d;
                v25 = (int64_t)v13 * 52 + (uint64_t)v21;
                *(uint128_t *)&local_194[12] = *(uint128_t *)&g_147f56dc0;
                v26 = *(uint128_t *)&g_147f56e00;
                *(uint32_u *)&local_1c4[8] = v14;
                v27 = *(uint32_u *)&g_147f56e10;
                local_1c9 = v24;
                v28 = *(uint32_u *)&g_147f4a0a0;
                *(uint64_u *)&local_194[52] = v28;
                *(uint32_u *)&local_1c4[40] = v28 - 1;
                v29 = *(uint64_u *)&g_147f4a0a8;
                *(uint128_t *)&local_194[140] = v26;
                v30 = *(uint128_t *)&g_147f56da0;
                *(uint32_u *)&local_1c4[4] = v27;
                v31 = *(uint64_u *)&g_14a15e020;
                *(uint64_u *)&local_194[4] = v29;
                v32 = *(uint32_u *)&g_147f4a140;
                *(uint64_u *)&local_194[44] = v32;
                *(uint32_u *)&local_1c4[32] = v32 - 1;
                *(uint128_t *)&local_194[76] = v30;
                v33 = *(uint32_u *)&g_147f56e1c;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                *(uint128_t *)&local_194[124] = v31;
                v35 = *(uint32_u *)&g_14abbef4c;
                *(uint128_t *)&local_194[92] = v34;
                v36 = v34 ^ *(uint128_u *)&local_194[60];
                *(uint32_u *)&local_1c4[28] = v35;
                *(uint128_t *)&local_194[108] = v36;
                v37 = ((struct s_14310fdf0_33 *)(((char *)(v21)) + (int64_t)v12 * 52));
                do {
                    v38 = *(uint128_u *)(((char *)((void *)v37)) + 8);
                    if (v15 > as_f32((uint32_t)v38) || as_f32((uint32_t)v38) > v16) goto continue_b70;
                    v39 = v_fsub32x4(v38, v17);
                    v40 = v_fmul32x4(v39, v39);
                    v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v18, v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b70;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v42, v19)) == 0) goto continue_b70;
                    if (__builtin_expect(!!((v22 & 1) != 0), 0)) {
                        v43 = v37->f0x0_32;
                        v44 = (uint64_t)v43 & 0xffff;
                        if (v44 == 0xffff) {
                            v45 = NULL;
                        } else if ((uint32_t)v44 > 4799) {
                            v45 = NULL;
                        } else {
                            v46 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v44 << 3) + 3120)));
                            if (__builtin_expect(!!(v46 == NULL), 1)) {
                                v45 = NULL;
                            } else {
                                v47 = v46->f0x8_16;
                                v48 = v43 >> 16;
                                v49 = v47 != 0;
                                v50 = v46->f0x48_16 != 0;
                                if (v48 >= v47) {
                                    v45 = NULL;
                                } else if ((v49 | v50) == 0) {
                                    v45 = NULL;
                                } else {
                                    v45 = (struct s_14310fdf0_35 *)((uint64_t)v48 * 52 + v46->f0x0_64);
                                }
                            }
                        }
                        v51 = v37->f0x4_32;
                        v52 = (uint64_t)v51 & 0xffff;
                        if (v52 == 0xffff) {
                            v53 = NULL;
                        } else if ((uint32_t)v52 > 4799) {
                            v53 = NULL;
                        } else {
                            v54 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v52 << 3) + 3120)));
                            if (v54 == NULL) {
                                v53 = NULL;
                            } else {
                                v55 = v54->f0x8_16;
                                v56 = v51 >> 16;
                                v57 = v55 != 0;
                                v58 = v54->f0x48_16 != 0;
                                if (v56 >= v55) {
                                    v53 = NULL;
                                } else if ((v57 | v58) == 0) {
                                    v53 = NULL;
                                } else {
                                    v53 = (struct s_14310fdf0_37 *)((uint64_t)v56 * 52 + v54->f0x0_64);
                                }
                            }
                        }
                        if ((v45->f0x30_32 & v23) != 0 || (v53->f0x30_32 & v23) != 0) goto continue_b70;
                    }
                    if ((local_1c9 & 1) != 0) {
                        v59 = v37->f0x0_16;
                        v60 = sub_1406ee160(v1, v37->f0x0_32, v37->f0x4_32);
                        if (*(uint32_u *)&local_194[52] != 0) {
                            v61 = ((uint32_t)(uint16_t)v60 << 16) | v59;
                            v62 = ((uint16_t)v60 ^ v61) * 0x85ebca6b;
                            v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                            v64 = (v63 >> 16) ^ v63;
                            v65 = (uint8_t)v64 & 0x7f;
                            v66 = v64 >> 7;
                            for (;;) {
                                v67 = v66 & *(uint32_u *)&local_1c4[40];
                                v68 = (uint64_t)v67 * 144;
                                v69 = *(uint128_t *)(*(uint64_u *)&local_194[4] + v68);
                                v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v70 != 0) {
                                    v71 = v68 + *(uint64_u *)&local_194[4];
                                    v72 = (uint16_t)v70;
                                    do {
                                        v73 = ctz32(v72);
                                        if (*(uint32_u *)(v71 + ((uint64_t)v73 << 3) + 16) == v61) {
                                            if ((v73 | (v67 << 4)) != -1) goto continue_b70;
                                            goto break_b45;
                                        }
                                        v74 = (v72 - 1) & v72;
                                        v72 = v74;
                                    } while (v72 != 0);
                                }
                                if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                                v66 = v67 + 1;
                            }
                        }
                    }
                break_b45:
                    v75 = v_shuffle32x4(v39, 0, 0, 1, 6, 3);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_fcmp_olt32x4(0, v78) & v_fmul32x4(rsqrtps(v78), v75);
                    v80 = v_shuffle32x4(v_fmul32x4(v79, v20), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_fcmp_uge32x4(*(uint128_t *)&local_194[140], v42);
                    v84 = movemask32x4(v83);
                    if (((v_fcmp_uge32x4(*(uint128_t *)&local_194[12], v82) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ (v84 == 0)) {
                        v85 = (uint8_t)v84 == 0;
                    } else {
                        if (((v83 | v_fcmp_uge32x4(0, v82)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v86 = v_shuffle32x4(v_fsub32x4(v_fadd32x4(v38, *(uint128_u *)&local_194[76]), v17), 0, 0, 1, 6, 3), v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7), v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v90 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v89) & v_fmul32x4(rsqrtps(v89), v86), v20), 0, 0, 1, 2, 7), v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), (v_fcmp_uge32x4(*(uint128_t *)&local_194[12], v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b70;
                        v85 = 2;
                    }
                    v92 = v85 != 0;
                    if ((v_fcmp_uge32x4(*(uint128_t *)(g_147f56dd0 + ((uint32_t)v92 << 4)), v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v93 = *(uint128_u *)(((char *)((void *)v37)) + 20);
                        v94 = v_fmul32x4(v93, v79);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) >= 0.0f) {
                            v95 = v_fmuladd32x4(v93, *(uint128_u *)&local_194[92], v38);
                            if (__builtin_expect(!!(v92), 0)) {
                                v96 = *(float_u *)&local_1c4[8];
                            } else if ((v_fcmp_uge32x4(0, v82) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v96 = *(float_u *)&local_1c4[4];
                            } else {
                                v97 = v_shuffle32x4(v_fsub32x4(v_fadd32x4(v95, *(uint128_u *)&local_194[76]), v17), 0, 0, 1, 6, 3);
                                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                v101 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v100) & v_fmul32x4(rsqrtps(v100), v97), v20), 0, 0, 1, 2, 7);
                                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(*(uint128_t *)&local_194[12], v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v96 = *(float_u *)&local_1c4[8];
                                } else {
                                    v96 = *(float_u *)&local_1c4[4];
                                }
                            }
                            v103 = v_fsub32x4(v95, v17);
                            v104 = v_fmul32x4(v103, v103);
                            v105 = v_shuffle32x4(v104, 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            v107 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                            v109 = as_f32(rsqrtss((uint32_t)v106));
                            v110 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v108), v_fmul32x4(rsqrtps(v108), v103), v20), *(uint128_u *)&local_194[124]);
                            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                            v112 = as_f32((uint32_t)v111) * *(float_u *)&local_1c4[28];
                            v113 = *(uint128_t *)&local_194[108];
                            v114 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v106)), 0, 32) & insert128(v106, as_u32(f32_fma(f32_fma(v109 * v109 * as_f32((uint32_t)v106), -0.5f, 0.5f), v109, v109) * as_f32((uint32_t)v106)), 0, 32);
                            v115 = *(uint128_t *)&local_194[92];
                            v116 = as_f32((uint32_t)v114) - as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 < as_f32((uint32_t)v113)), 0, 32), v113, insert128(v115, as_u32(f32_min_x86(as_f32((uint32_t)v115), v112)), 0, 32)));
                            if (f32_max_x86(as_f32((uint32_t)(insert128(v114, as_u32(v116), 0, 32) ^ *(uint128_u *)&local_194[60])), v116) > v96) goto continue_b70;
                        }
                    }
                    v117 = atomic_add32((uint64_t)&g_147f56204, 1);
                    v118 = v117 + 1;
                    if (v118 > 2048) {
                        (void)(atomic_xchg32((uint64_t)&g_147f56204, 2048));
                        return;
                    }
                    if (v37->f0x30_8 == 1) {
                        v119 = atomic_add32((uint64_t)&g_147f56210, 1);
                    }
                    v120 = (uint64_t)v117 * 120;
                    v121 = *(uint32_u *)&local_194[44];
                    *(ptr_u *)(g_147f0e0a0 + v120) = v37;
                    *(uint8_t *)(g_147f0e110 + v120) = v85;
                    *(uint8_t *)(g_147f0e111 + v120) = v37->f0x2f_8;
                    if (v121 == 0) {
                        v122 = 0xffffffff;
                    } else {
                        v123 = v37->f0x0_32;
                        v124 = ((v123 >> 16) ^ v123) * 0x85ebca6b;
                        v125 = ((v124 >> 13) ^ v124) * 0xc2b2ae35;
                        v126 = (v125 >> 16) ^ v125;
                        v127 = (uint8_t)v126 & 0x7f;
                        v128 = v126 >> 7;
                        for (;;) {
                            v129 = v128 & *(uint32_u *)&local_1c4[32];
                            v130 = (uint64_t)v129 * 80 + (uint64_t)g_147f4a150;
                            v131 = *(uint128_t *)v130;
                            v132 = movemask8x16(v_eq8x16(v131, v_shuffle8x16(v127, v127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v132 != 0) {
                                v133 = (uint16_t)v132;
                                do {
                                    v134 = ctz32(v133);
                                    if (*(uint32_u *)(v130 + ((uint64_t)v134 << 2) + 16) == v123) {
                                        v122 = v134 | (v129 << 4);
                                        goto break_b69;
                                    }
                                    v135 = (v133 - 1) & v133;
                                    v133 = v135;
                                } while (v133 != 0);
                            }
                            if (movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0)) != 0) {
                                v122 = 0xffffffff;
                                break;
                            }
                            v128 = v129 + 1;
                        }
                    }
                break_b69:
                    *(uint8_t *)(g_147f0e112 + v120) = v122 != -1;
                    if (v117 == 2047) {
                        return;
                    }
                continue_b70:
                    v37 = ((struct s_14310fdf0_33 *)(((char *)((void *)v37)) + 52));
                } while ((uint64_t)v37 != v25);
            }
            a2 = *(uint32_u *)&local_1c4[36];
            v2 = *(uint64_u *)&local_194[36];
        continue_b72:
            if ((uint32_t)v3 != (uint32_t)a2) {
                v3 = (uint32_t)(v3 + 1);
            } else {
                break;
            }
        }
        v136 = *(uint64_u *)&local_1c4[12];
        v137 = *(uint32_u *)&local_1c4[24];
        *(uint64_u *)&local_1c4[12] = (uint32_t)(v136 + 1);
        a1 = *(uint32_u *)&local_1c4[20];
    } while ((uint32_t)v136 != v137);
    return;
}

int8_t sub_143110760(uint8_t a1, uint8_t a2)
{
    return (a1 > 1) ^ (a2 < 2);
}

void sub_143110770(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&g_147f56e40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0 ? *(uint32_u *)&g_147f56e40 | 3 : 3;
    return;
}

int8_t sub_1431107d0(void *a1, void *a2)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147f56e44 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f56e44);
        if (*(uint32_u *)&g_147f56e44 == -1) {
            sub_143110770();
            sub_1455db934(&g_147f56e44);
        }
    }
    return (*(uint32_u *)a2 & (((uint32_t)(*(uint8_t *)(*(uint64_u *)a1 + 50) < 2) - 1) ^ *(uint32_u *)&g_147f56e40)) != 0;
}

uint128_t sub_143110860(uint128_t a1, uint8_t a2, float a3)
{
    float v1, v3, v4;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1) - a3;
    v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), insert128(a1, as_u32(v1), 0, 32), insert128(a1, as_u32(v1 + -6.2831855f), 0, 32));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)));
    v4 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    if (__builtin_expect(!!(a2 >= 3 && v4 > 1.9198622f), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 2), 0)) {
        return v_select32x4(insert128(0x3fb2b8c2, (uint32_t)-(int32_t)(1.3962634f < v4), 0, 32), insert128(0xbff47645, as_u32(f32_fma(v4, -1.9098593f, 3.6666665f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return 0x3f800000;
}

void sub_143110900(struct s_143110900_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0xc_32 = v1;
    if (a1->f0x71_8 >= 3 && a1->f0x70_8 == 1) {
        a1->f0xc_32 = v1;
    }
    return;
}

void sub_143110920(void)
{
    uint32_t v1, v3, v4, v6;
    uint64_t v2;
    struct s_145560970_0 *v5;
    uint8_t local_ac[8];
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    *(uint8_t *)&g_147f563b1 = 0;
    v1 = *(uint32_u *)&g_147f56204;
    *(uint32_u *)&g_147f56298 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v1 * 0.02f));
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + 50;
            *(uint32_u *)local_ac = v2;
            v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            *(uint64_u *)&local_80[8] = 12;
            *(uint64_u *)&local_80[16] = 0x400000005;
            *(ptr_u *)&local_a0[8] = (void *)sub_143110a30;
            *(ptr_u *)local_a0 = local_ac;
            *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            *(uint32_u *)&local_ac[4] = v4 < v3 ? v4 : v3;
            sub_1400548c0(v5, local_a4, ((struct s_1400548c0_2 *)(local_a0)), ((struct s_1400548c0_3 *)(local_80)));
            v6 = *(uint32_u *)&g_147f56204;
            v2 = v4;
            v3 = v6;
        } while (v4 < v3);
    }
    return;
}

int32_t sub_143110a30(struct s_143110a30_0 *a1)
{
    return sub_143110a40(a1->f0x0_32, a1->f0x4_32);
}

int32_t sub_143110a40(uint32_t a1, uint32_t a2)
{
    uint128_t xmm1;
    struct s_143110a40_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v11, v12, v13, v15, v48, v62, v66, v67, v71, v115, v118;
    uint32_t v3, v20, v22, v52, v53, v54, v55, v56, v57, v59, v60, v61, v63, v65, v69, v101, v121;
    float v4, v5, v23, v30, v32, v42, v44, v49, v50, v58, v64, v75, v76, v77, v79, v82, v83, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v116, v117, v119;
    uint128_t v6, v18, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v51,
        v72, v73, v74, v81, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v120;
    void *v14, *v70, *v78;
    uint8_t v16, v17, v25, v47, v114;
    int32_t v19, v21, v24, v45, v46;
    struct s_143110a40_36 *v68;
    bool v80, v84;
    uint8_t v85, v99;
    uint8_t local_1e8[48];
    uint8_t local_1b8[12];
    uint8_t local_1ac[148];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143110a40_32 *)(uint64_t)a2;
    *(uint128_t *)&local_1ac[100] = *(uint128_t *)&g_14a15e240;
    v2 = sub_14310f9c0();
    v3 = (uint32_t)v2 - *(uint32_u *)&g_14a210db8;
    if (!(v3 < 51)) {
        v4 = (float)*(int32_u *)&g_14a210dac * 2.5f / (float)(int32_t)v3;
        v5 = v4 + -1.0f;
        v6 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v5), 0, 32) & insert128(0x40000000, as_u32(2.0f - v4), 0, 32));
        *(uint128_t *)&local_1ac[52] = v6;
        *(uint32_u *)&local_1b8[4] = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(1.0f > as_f32((uint32_t)v6));
    } else {
        *(uint64_u *)&local_1ac[52] = 0x3f800000;
        *(uint64_u *)&local_1ac[60] = 0;
        *(uint32_u *)&local_1b8[4] = 0;
    }
    v7 = sub_143109240();
    *(uint8_t *)&local_1e8[47] = v7;
    if (a1 < a2) {
        *(uint32_u *)&local_1b8[8] = *(uint32_u *)&g_14a4a7d18;
        *(uint128_t *)&local_1ac[116] = *(uint128_t *)&g_147f0e060;
        *(uint128_t *)&local_1ac[132] = *(uint128_t *)&g_147f0e050;
        *(float_u *)&local_1ac[4] = 1.0f - *(float_u *)&local_1ac[52];
        *(ptr_u *)&local_1ac[76] = v1;
        v8 = a1;
        do {
            v9 = v8 * 120;
            v10 = v9 + (uint64_t)g_147f0e0c1;
            *(uint8_t *)v10 = 0;
            v11 = v9 + (uint64_t)g_147f0e0a8;
            *(uint64_u *)v11 = 0;
            v12 = v9 + (uint64_t)g_147f0e0bc;
            *(uint32_u *)v12 = 0;
            v13 = v9 + (uint64_t)g_147f0e108;
            *(uint64_u *)v13 = 0;
            v14 = ((char *)((void *)g_147f0e0a0)) + v9;
            v15 = v9 + (uint64_t)g_147f0e111;
            v16 = *(uint8_t *)v15;
            v17 = v16;
            v18 = *(uint128_u *)(*(uint64_u *)v14 + 8);
            if (*(uint8_t *)(g_147f0e112 + v9) != 1) {
                v19 = v16 - *(uint32_u *)(g_147f561c0 + ((uint64_t)v16 << 2));
                v20 = v19 < 2 ? 1 : v19;
                *(uint8_t *)v15 = v20;
                v17 = v20;
            } else if (*(float_u *)&g_146ab4cd0 >= 1.0f) {
                v21 = v16 + *(uint32_u *)(g_147f56180 + ((uint64_t)v16 << 2));
                v22 = v21 > 14 ? 15 : v21;
                *(uint8_t *)v15 = v22;
                v17 = v22;
            }
            if (*(uint8_t *)&local_1e8[47] != 0) {
                *(uint32_u *)local_1b8 = 0x3f800000;
                local_f8 = v18;
                if ((uint8_t)sub_143109290(&local_f8, local_1b8) == 0) {
                    v17 = *(uint8_t *)v15;
                } else {
                    v23 = (float)(int32_t)(uint32_t)*(uint8_t *)(*(uint64_u *)v14 + 47) * *(float_u *)local_1b8;
                    v24 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v23);
                    *(uint8_t *)v15 = v24;
                    v17 = v24;
                }
                if (v17 == 0) {
                    *(uint32_u *)v11 = 0x447a0000;
                }
            }
            v25 = *(uint8_t *)&local_1b8[4];
            *(uint64_u *)&local_1ac[84] = v8;
            if (v25 != 0) {
                v26 = v_fsub32x4(v18, *(uint128_u *)&local_1ac[100]);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32(rsqrtss((uint32_t)v29));
                v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32) & insert128(v29, as_u32(f32_fma(f32_fma(v30 * v30 * as_f32((uint32_t)v29), -0.5f, 0.5f), v30, v30) * as_f32((uint32_t)v29)), 0, 32);
                if (as_f32((uint32_t)v31) > 100.0f) {
                    v32 = 0.99999994f * *(float_u *)(*(uint64_u *)v14 + 32);
                    v33 = cosf(v32);
                    v34 = sinf(v32);
                    v35 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_1ac[100], v18), 0, 0, 1, 6, 3);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = rsqrtps(v38);
                    v40 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v33, 0, 4, -1, -1), v35), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b20;
                }
                v42 = f32_fma(as_f32((uint32_t)v31), 0.01f, -1.0f);
                v43 = ~insert128(v31, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v42)), 0, 32);
                v44 = f32_fma(*(float_u *)&local_1ac[4], as_f32((uint32_t)v43), *(float_u *)&local_1ac[52]) * (float)(int32_t)(uint32_t)v17;
                v45 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v44);
                v46 = v45 < 2 ? 1 : v45;
                *(uint8_t *)v15 = v46;
                v17 = v46;
            }
        L_b20:
            v47 = *(uint8_t *)(*(uint64_u *)v14 + 49);
            v48 = (uint32_t)v17 << 2;
            v49 = *(float_u *)(g_14a15e260 + v48);
            v50 = *(float_u *)(g_147f56330 + v48);
            *(uint8_t *)&g_147f563b1 = (*(uint8_t *)&g_147f563b1 & 1) | v47;
            if (v47 != 0) {
                v51 = (uint128_t)as_u32(v49 * 4.0f);
            } else {
                v51 = (uint128_t)as_u32(v49);
            }
            local_108 = v18;
            *(uint32_u *)local_1b8 = 0;
            *(uint32_u *)local_1ac = 0;
            sub_14074b500(&local_108, v51, local_1b8, local_1ac);
            v52 = *(uint32_u *)local_1b8;
            v53 = *(uint32_u *)local_1ac;
            v54 = (v52 >> 1) & 0xffff;
            v55 = (v53 >> 1) & 0xffff;
            if (v54 <= v55) {
                v56 = v52 >> 17;
                v57 = v53 >> 17;
                v58 = as_f32((uint32_t)v51) * as_f32((uint32_t)v51);
                *(uint32_u *)&local_1ac[12] = v56;
                *(uint32_u *)&local_1ac[8] = v57;
                v59 = v56 > v57 ? v56 : v57;
                v60 = v56;
                v61 = v57;
                v62 = v54;
                v63 = v55;
                v64 = 3.4028235e38f;
                for (;;) {
                    if (v60 > v61) goto continue_b50;
                    v65 = v62 << 1;
                    *(uint32_u *)&local_1ac[16] = v63;
                    *(uint64_u *)&local_1ac[92] = v62;
                    v66 = v60;
                    for (;;) {
                        v67 = sub_1407ddfd0(((uint32_t)v66 << 17) | v65 | 1);
                        if (v67 == 0) goto continue_b48;
                        v68 = ((struct s_143110a40_36 *)(*(ptr_u *)v67));
                        v69 = v68->f0x824_32;
                        if (v69 == 0) goto continue_b48;
                        v70 = (void *)v68->f0x828_64;
                        v71 = (uint64_t)v69 << 6;
                        do {
                            if ((uint8_t)sub_1431107d0(v14, ((char *)(v70)) + 44) == 0) goto continue_b47;
                            v72 = v_fsub32x4(v18, *(uint128_u *)v70);
                            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                            if (!(v58 > v75) || v47 == 0) {
                                v76 = v50;
                            } else {
                                v77 = v49 * *(float_u *)(((char *)(v70)) + 36);
                                v76 = v77 * v77;
                            }
                            if (v75 > v76) goto continue_b47;
                            v78 = ((char *)(v70)) + 60;
                            v79 = *(float_u *)v78;
                            v80 = f32_unordered(v79, 3.4028235e38f);
                            if (__builtin_expect(!!(f32_lessgreater(v79, 3.4028235e38f) || v80), 0)) {
                                v81 = (uint128_t)as_u32(v79);
                            } else {
                                local_118 = *(uint128_t *)(((char *)(v70)) + 16);
                                v81 = sub_14047dee0(&local_118);
                                *(uint32_u *)v78 = v81;
                            }
                            v82 = as_f32((uint32_t)sub_143110860(*(uint32_u *)(*(uint64_u *)v14 + 32), *(uint8_t *)v15, v81));
                            *(float_u *)v11 = v82 + *(float_u *)v11;
                            v83 = *(float_u *)v12;
                            v84 = f32_unordered(v82, v83);
                            if (v82 > v83 || (!f32_lessgreater(v82, v83) && !v84 && v64 > v75)) {
                                *(float_u *)v12 = v82;
                                *(ptr_u *)v13 = v70;
                                v64 = v75;
                            }
                            if (!(400.0f > v75)) goto continue_b47;
                            v85 = *(uint8_t *)v10;
                            if (__builtin_expect(!!((uint8_t)v85 != *(uint8_t *)(g_147f0e0c0 + v9)), 0)) {
                                *(float_u *)(local_1e8 + ((int64_t)v85 << 2) + 80) = v75;
                                *(uint8_t *)v10 = v85 + 1;
                                *(ptr_u *)(((char *)(v14)) + ((int64_t)v85 << 3) + 40) = v70;
                            } else {
                                v86 = *(float_u *)&local_1ac[20];
                                v87 = *(float_u *)&local_1ac[24];
                                v88 = *(float_u *)&local_1ac[28];
                                v89 = *(float_u *)&local_1ac[32];
                                v90 = f32_max_x86(v86, 0.0f);
                                v91 = f32_max_x86(v87, v90);
                                v92 = f32_max_x86(v88, v91);
                                v93 = *(float_u *)&local_1ac[36];
                                v94 = f32_max_x86(v89, v92);
                                v95 = *(float_u *)&local_1ac[40];
                                v96 = f32_max_x86(v93, v94);
                                v97 = *(float_u *)&local_1ac[44];
                                v98 = f32_max_x86(v95, v96);
                                v99 = *(float_u *)&local_1ac[48] > f32_max_x86(v97, v98) ? 7 : (v97 > v98 ? 6 : (v95 > v96 ? 5 : (v93 > v94 ? 4 : (v89 > v92 ? 3 : (v88 > v91 ? 2 : (v87 > v90 ? 1 : (uint32_t)(uint8_t)-(int32_t)!(v86 > 0.0f)))))));
                                if (v99 >= 0) {
                                    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint8_t)v99 << 3) + 40) = v70;
                                    *(float_u *)(local_1e8 + ((uint64_t)(uint8_t)v99 << 2) + 80) = v75;
                                }
                            }
                        continue_b47:
                            v70 = ((char *)(v70)) + 64;
                            v71 = v71 - 64;
                        } while (v71 != 0);
                    continue_b48:
                        if ((uint32_t)v66 != v59) {
                            v66 = (uint32_t)(v66 + 1);
                        } else {
                            break;
                        }
                    }
                    v62 = *(uint64_u *)&local_1ac[92];
                    v63 = *(uint32_u *)&local_1ac[16];
                    v60 = *(uint32_u *)&local_1ac[12];
                    v61 = *(uint32_u *)&local_1ac[8];
                continue_b50:
                    if ((uint32_t)v62 < v63) {
                        v62 = (uint32_t)(v62 + 1);
                    } else {
                        break;
                    }
                }
            }
            v100 = *(float_u *)&local_1b8[8];
            v1 = ((struct s_143110a40_32 *)(*(ptr_u *)v14));
            if (v100 != 1.0f) {
                v101 = v1->f0x20_32;
                v102 = sinf(v101);
                v103 = cosf(v101);
                v104 = v_shuffle32x4(v103, v102, 0, 4, 2, 3);
                v105 = v_fsub32x4(*(uint128_t *)&local_1ac[132], *(uint128_u *)(((char *)((void *)v1)) + 8));
                v106 = v_fmul32x4(v105, v105);
                v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                v109 = rsqrtps(v108);
                v110 = v_fmul32x4(v_fmul32x4(v104, v105), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > 0.0f) || (v111 = v_fmul32x4(v_shuffle32x4(v104, v103, 0, 1, 4, 4), *(uint128_u *)&local_1ac[116]), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)))))) {
                    v112 = 0x3f800000;
                } else {
                    v112 = *(uint32_u *)&local_1b8[8];
                }
            } else {
                v112 = 0x3f800000;
            }
            v113 = sub_144fd3bc0((float)(int32_t)(uint32_t)*(uint8_t *)v15, v112);
            v114 = v1->f0x2e_8;
            v115 = *(uint64_u *)&local_1ac[84];
            v116 = as_f32((uint32_t)v113) * v1->f0x24_f32 * (float)(int32_t)(uint32_t)v114;
            if (!f32_lessgreater(v116, 0.0f)) {
                if (!f32_unordered(v116, 0.0f)) {
                    v117 = -1.0f;
                    v118 = 0xbf800000bf800000;
                    goto continue_b59;
                }
            }
            v119 = *(float_u *)v11;
            v120 = (uint128_t)as_u32(1.0f / v116);
            v117 = v116 - v119;
            v118 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v119), 0x3f80000000000000, 0, 5, 6, 7), v_shuffle32x4(v120, v120, 0, 0, 0, 0));
        continue_b59:
            *(float_u *)(g_147f0e0b0 + v9) = v117;
            *(uint64_u *)(g_147f0e0b4 + v9) = v118;
            sub_143110900(((struct s_143110900_0 *)(v14)));
            v8 = v115 + 1;
        } while (v8 != *(uint64_u *)&local_1ac[76]);
        v7 = v114;
    }
    v121 = atomic_add32((uint64_t)&g_147f56298, 0xffffffff);
    if (v121 != 1) {
        return v7;
    }
    if ((*(uint8_t *)&g_147f563b1 & 1) == 0) {
        *(uint32_u *)&g_14a21b690 = 0;
    }
    return sub_1431113a0();
}

int32_t sub_1431113a0(void)
{
    uint32_t v1, v3, v7, v9, v10, v11, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v42, v48, v49, v50, v51, v52, v57, v59, v60, v61, v62, v63, v64, v65, v66;
    uint64_t v2, v4, v8, v27, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v47, v53, v54, v58,
        v67;
    struct s_1431113a0_32 *v5;
    struct s_1431113a0_33 *v6;
    uint8_t v12;
    void *v13, *v19, *v40, *v44, *v46, *v55;
    bool v14;
    uint128_t v20, v56;
    uint8_t local_20b8[56];
    uint8_t local_2080[8];

    __chkstk();
    v1 = *(uint32_u *)&g_147f56208;
    *(uint32_u *)local_2080 = 2048;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 8312;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 * 120;
        v5 = ((struct s_140004550_0 *)(((char *)((void *)g_147f0e0a0)) + v4));
        v6 = ((struct s_140060340_1 *)(*(ptr_u *)(g_147f0e108 + v4)));
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            if (*(float_u *)(g_147f0e0bc + v4) + *(float_u *)(g_147f0e0b0 + v4) > 0.0f) {
                v7 = v6->f0x38_32;
                if (v7 != 0x1ffff) {
                    v8 = *(uint32_u *)&g_147f4aca8;
                    *(uint32_u *)&local_20b8[36] = v3;
                    *(ptr_u *)&local_20b8[48] = v5;
                    v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = (v10 >> 16) ^ v10;
                    v12 = (uint8_t)v11 & 0x7f;
                    *(uint32_u *)&local_20b8[40] = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                    *(uint32_u *)&local_20b8[44] = v11 >> 7;
                    v13 = *(ptr_u *)&g_147f4acb0;
                    for (;;) {
                        v14 = (uint32_t)v8 == 0;
                        if (__builtin_expect(!!(v14), 0)) {
                            v15 = 0;
                        } else {
                            v16 = v8 - 1;
                            v17 = *(uint32_u *)&local_20b8[44];
                            for (;;) {
                                v18 = v17 & v16;
                                v19 = ((char *)(v13)) + (uint64_t)v18 * 80;
                                v20 = *(uint128_t *)v19;
                                v21 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v20));
                                if (__builtin_expect(!!(v21 != 0), 0)) {
                                    v22 = (uint16_t)v21;
                                    do {
                                        v23 = ctz32(v22);
                                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2) + 16) != v7) goto continue_1431114db;
                                        v3 = *(uint32_u *)&local_20b8[36];
                                        v24 = (uint32_t)v8 << 4;
                                        v25 = v23 | (v18 << 4);
                                        if (v25 == v24) goto L_b43;
                                        v26 = v24 - 1;
                                        v27 = v25;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v27 >> 4) * 80 + ((uint32_t)v27 & 0xf)))) goto L_b43;
                                            if (v26 == (uint32_t)v27) goto L_b43;
                                            v27 = (uint32_t)(v27 + 1);
                                        }
                                    continue_1431114db:
                                        v28 = (v22 - 1) & v22;
                                        v22 = v28;
                                    } while (v22 != 0);
                                }
                                v29 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                                if (v29 != 0) break;
                                v17 = v18 + 1;
                            }
                            v30 = *(uint32_u *)&g_147f4acac;
                            if (v30 != (uint32_t)v8 * 1392 / 100) break;
                            v15 = v30;
                        }
                        v31 = v15 << 1;
                        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
                        v33 = (v32 >> 1) | v32;
                        v34 = (v33 >> 2) | v33;
                        v35 = (v34 >> 4) | v34;
                        v36 = (v35 >> 8) | v35;
                        v37 = ((v36 >> 16) | v36) + 1;
                        v39 = v37 >> 4;
                        v38 = (v37 & 0xfffffffffffffff0) * 5;
                        v40 = (void *)sub_144d9c140(16, v38);
                        *(ptr_u *)&g_147f4acb0 = v40;
                        *(uint32_u *)&g_147f4aca8 = (uint32_t)(v37 >> 4);
                        v41 = 0;
                        do {
                            *(uint64_u *)(((char *)(v40)) + v41) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v40)) + v41 + 8) = 0x8080808080808080;
                            v41 = v41 + 80;
                        } while (v38 != v41);
                        if (!v14) {
                            v42 = v39 - 1;
                            v43 = (uint64_t)(uint32_t)v8 * 80 + (uint64_t)v13;
                            v44 = v13;
                            do {
                                v45 = 0;
                                do {
                                    v46 = ((char *)(v44)) + v45;
                                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b27;
                                    v47 = (uint64_t)v44 + (v45 << 2) + 16;
                                    v48 = *(uint32_u *)v47;
                                    v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                                    v51 = (v50 >> 16) ^ v50;
                                    v52 = (v51 >> 7) & v42;
                                    v53 = v52 * 80;
                                    v54 = v52;
                                    for (;;) {
                                        v55 = ((char *)(v40)) + v53;
                                        v56 = *(uint128_t *)v55;
                                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                        if (v57 != 0) break;
                                        v54 = ((uint32_t)v54 + 1) & v42;
                                        v53 = v54 * 80;
                                    }
                                    v58 = ctz32(v57);
                                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v51 & 0x7f;
                                    *(uint32_u *)(((char *)(v55)) + (v58 << 2) + 16) = *(uint32_u *)v47;
                                    *(uint8_t *)v46 = 128;
                                continue_b27:
                                    v45 = v45 + 1;
                                } while (v45 != 16);
                                v44 = ((char *)(v44)) + 80;
                            } while ((uint64_t)v44 != v43);
                        }
                        v5 = ((struct s_140004550_0 *)(*(ptr_u *)&local_20b8[48]));
                        if (v13 == NULL) {
                            v13 = v40;
                            v8 = (uint32_t)(v37 >> 4);
                        } else {
                            sub_144d9c130(((uint64_t)(v13)));
                            v13 = *(ptr_u *)&g_147f4acb0;
                            v8 = *(uint32_u *)&g_147f4aca8;
                        }
                    }
                    v59 = ctz32(v29);
                    v60 = (uint32_t)v8 << 4;
                    v61 = (v18 << 4) | v59;
                    *(uint8_t *)(((char *)(v19)) + v59) = *(uint32_u *)&local_20b8[40];
                    *(uint32_u *)&g_147f4acac = v30 + 1;
                    if (v61 != v60) {
                        v3 = *(uint32_u *)&local_20b8[36];
                        v62 = v61;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v62 >> 4) * 80 + (v62 & 0xf)))) goto continue_14311173a;
                            v63 = v62;
                            *(uint32_u *)(((char *)(v13)) + (uint64_t)(v63 >> 4) * 80 + ((uint64_t)(v63 & 0xf) << 2) + 16) = v7;
                            goto L_b43;
                        continue_14311173a:
                            v64 = v62 + 1;
                            v62 = v64;
                        } while (v60 != v62);
                        v65 = v60;
                        *(uint32_u *)(((char *)(v13)) + (uint64_t)(v65 >> 4) * 80 + ((uint64_t)(v65 & 0xf) << 2) + 16) = v7;
                    } else {
                        v66 = v60;
                        v3 = *(uint32_u *)&local_20b8[36];
                        *(uint32_u *)(((char *)(v13)) + (uint64_t)(v66 >> 4) * 80 + ((uint64_t)(v66 & 0xf) << 2) + 16) = v7;
                    }
                }
            }
        }
    L_b43:
        if (v5->f0xc_f32 > 0.0f) {
            *(uint32_u *)(local_20b8 + ((uint64_t)v3 << 2) + 64) = v2;
            v3 = v3 + 1;
        }
        v67 = *(uint32_u *)&g_147f56208;
        v2 = v2 + 1;
    } while (v2 < v67);
    *(uint32_u *)&local_2080[4] = v3;
    if (v3 != 0) {
        v67 = ((int32_t (*)(FD_ANYARGS))sub_1431117e0)(local_2080, 160);
    }
    return v67;
}

int32_t sub_1431117e0(void *a1)
{
    void *v1, *v16, *v21;
    uint32_t v2, v4, v5, v9, v11, v15;
    uint64_t v3, v6, v7, v13, v14, v17, v18, v19, v20, v37, v39;
    float v8, v10, v26, v32, v34, v36, v38;
    int32_t v12;
    struct s_1431117e0_32 *v22;
    struct s_1431117e0_33 *v23;
    uint8_t v24;
    uint128_t v25, v27, v28, v29, v30, v31, v33, v35;

    v1 = ((char *)(a1)) + 4;
    v2 = *(uint32_u *)v1;
    v3 = v2;
    v4 = *(uint32_u *)&g_147f56178;
    v5 = 0;
    v6 = *(int32_u *)&g_147f56174;
    for (;;) {
        if ((uint32_t)v3 == 0) {
            return v3;
        }
        v7 = 0;
        v8 = 0.0f;
        v9 = 0xffffffff;
        do {
            v10 = *(float_u *)(g_147f0e0ac + (int64_t)*(int32_u *)(((char *)(a1)) + (v7 << 2) + 8) * 120);
            v11 = v10 > v8 ? (uint32_t)v7 : v9;
            v7 = v7 + 1;
            v8 = f32_max_x86(v10, v8);
            v9 = v11;
        } while ((uint32_t)v3 != v7);
        if (v11 == -1) {
            return (uint64_t)v11;
        }
        v12 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)v11 << 2) + 8);
        v13 = (int64_t)v12 * 120;
        if (0.0f > *(float_u *)(g_147f0e0ac + v13)) {
            v4 = v4 + 1;
            *(uint32_u *)&g_147f56178 = v4;
        }
        *(uint32_u *)(g_147f56220 + (v6 << 2)) = v12;
        v14 = v6 + 1;
        *(uint32_u *)&g_147f56174 = v14;
        if (v6 == 4) {
            return (int64_t)v12;
        }
        v15 = v2 - 1;
        if (v2 == 1) {
            return (int64_t)v12;
        }
        v16 = ((char *)((void *)g_147f0e0a0)) + v13;
        *(uint32_u *)(g_147f0e0b0 + v13) = 0xbf800000;
        v17 = v13 + (uint64_t)g_147f0e0b4;
        *(float_u *)v17 = *(float_u *)v17 + *(float_u *)(g_147f0e0b8 + v13);
        ((void (*)(FD_ANYARGS))sub_143110900)(v16, 32);
        if (*(uint32_u *)v1 == 0) {
            v3 = 0;
            v2 = v15;
            goto continue_b27;
        }
        v18 = 0;
        do {
            if (v11 == v18) goto continue_b24;
            v19 = (int64_t)*(int32_u *)(((char *)(a1)) + (v18 << 2) + 8) * 120;
            v20 = v19 + (uint64_t)g_147f0e0ac;
            if (!(*(float_u *)v20 > 0.0f)) goto continue_b24;
            v21 = ((char *)((void *)g_147f0e0a0)) + v19;
            v22 = ((struct s_1431117e0_32 *)(*(ptr_u *)v16));
            v23 = ((struct s_1416614d0_34 *)(*(ptr_u *)v21));
            v24 = *(uint8_t *)(g_147f0e111 + v19);
            v25 = v_fsub32x4(*(uint128_u *)(((char *)((void *)v22)) + 8), *(uint128_u *)(((char *)((void *)v23)) + 8));
            v26 = *(float_u *)(g_14a15e260 + ((uint64_t)v24 << 2));
            v27 = (uint128_t)as_u32(v26 * v26);
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (v23->f0x31_8 == 1 && (v32 = 4.0f * v26, v33 = (uint128_t)as_u32(v32 * v32), (v_fcmp_uge32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v34 = 3.4028235e38f * v26;
                v35 = (uint128_t)as_u32(v34 * v34);
                v28 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            }
            if ((v_fcmp_uge32x4(v31, v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
            v3 = sub_143110760(v23->f0x32_8, v22->f0x32_8);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                v36 = as_f32((uint32_t)sub_143110860(v23->f0x20_32, v24, v22->f0x20_32));
                if (__builtin_expect(!!(v36 != 0.0f), 1)) {
                    v37 = v19 + (uint64_t)g_147f0e0b0;
                    v38 = *(float_u *)(g_147f0e0b8 + v19);
                    *(float_u *)v37 = *(float_u *)v37 - v36;
                    v39 = v19 + (uint64_t)g_147f0e0b4;
                    *(float_u *)v39 = f32_fma(v36, v38, *(float_u *)v39);
                    sub_143110900(((struct s_143110900_0 *)(v21)));
                    if (0.0f > *(float_u *)v20) {
                        if (v15 != 1) {
                            v15 = v15 - 1;
                            goto continue_b24;
                        }
                        return v3;
                    }
                }
            }
        continue_b24:
            v3 = *(uint32_u *)v1;
            v18 = v18 + 1;
        } while (v18 < v3);
        v2 = v15;
    continue_b27:
        if (v5 == 4) {
            return v3;
        }
        v5 = v5 + 1;
        v6 = v14;
    }
}

void sub_143111a80(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    if (a1 != 8) {
        return;
    }
    sub_140beb460(((struct s_1409ab5e0_0 *)(&g_148001c78)));
    sub_1411d4d60(0);
    v1 = *(uint32_u *)&g_147f56e64;
    if (v1 != 0) {
        v2 = (void *)&g_147f56ed0;
        v3 = (uint64_t)v1 * 0x38f0;
        do {
            *(uint32_u *)(((char *)(v2)) - 28) = 0;
            v4 = ((char *)(v2)) - 16;
            v5 = *(ptr_u *)v4;
            if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)(((char *)(v2)) - 32) = 300;
            *(uint64_u *)v4 = 0;
            v2 = ((char *)(v2)) + 0x38f0;
            v3 = v3 - 0x38f0;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_147f56e64 = 0;
    *(uint32_u *)&g_148001b74 = 0;
    *(uint32_u *)&g_148001b94 = 0;
    *(uint8_t *)&g_148001c70 = 0;
    return;
}

void sub_143111b20(void *a1)
{
    struct s_143111b20_32 *v1;
    struct s_143111b20_33 *v2;
    int16_t v3, v9, v13;
    uint64_t v4, v6, v7, v14, v16, v18, v22, v23, v24, v25, v27;
    uint8_t v5;
    void *v8, *v10, *v11, *v12, *v15, *v17, *v19, *v21, *v26, *v28;
    uint32_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_143111b20_32 *)sub_1413975d0(*(uint32_u *)a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_143111b20_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 142);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_16;
    if (v3 != 0) {
        v4 = v3;
        v5 = 1;
        do {
            v6 = v4;
            v7 = v4 * 72 - 48;
            for (;;) {
                v8 = (void *)v2->f0x8_64;
                v4 = v6 - 1;
                if ((*(uint8_t *)(((char *)(v8)) + v7) & 4) == 0) break;
                v9 = v2->f0x10_32 - 1;
                v2->f0x10_16 = v9;
                v10 = ((char *)(v8)) + (uint64_t)(uint16_t)v4 * 72;
                v11 = ((char *)(v8)) + (uint64_t)v9 * 72;
                *(uint64_u *)v10 = *(uint64_u *)v11;
                if (__builtin_expect(!!((uint16_t)v4 != v9), 1)) {
                    v12 = ((char *)(v10)) + 8;
                    v13 = *(uint16_u *)(((char *)(v10)) + 16);
                    local_48 = (uint64_t)v2;
                    local_50 = (uint64_t)v12;
                    if (v13 != *(uint16_u *)(((char *)(v11)) + 16) && *(uint16_u *)(((char *)(v10)) + 18) != 0) {
                        v14 = *(uint64_u *)v12;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                    }
                    sub_145823090(((struct s_140123730_33 *)(v12)), ((struct s_140040120_33 *)(((char *)(v11)) + 8)));
                    v15 = ((char *)(v10)) + 40;
                    *(uint64_u *)(((char *)(v10)) + 24) = *(uint64_u *)(((char *)(v11)) + 24);
                    *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v11)) + 32);
                    if (*(uint16_u *)(((char *)(v10)) + 48) != *(uint16_u *)(((char *)(v11)) + 48) && *(uint16_u *)(((char *)(v10)) + 50) != 0) {
                        v16 = *(uint64_u *)v15;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    }
                    sub_145822fd0(((struct s_140123730_33 *)(v15)), ((struct s_140040120_33 *)(((char *)(v11)) + 40)));
                    v17 = ((char *)(v10)) + 56;
                    if (*(uint16_u *)(((char *)(v10)) + 64) != *(uint16_u *)(((char *)(v11)) + 64) && *(uint16_u *)(((char *)(v10)) + 66) != 0) {
                        v18 = *(uint64_u *)v17;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                    }
                    sub_145822fd0(((struct s_140123730_33 *)(v17)), ((struct s_140040120_33 *)(((char *)(v11)) + 56)));
                } else {
                    *(uint64_u *)(((char *)(v10)) + 24) = *(uint64_u *)(((char *)(v11)) + 24);
                    *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v11)) + 32);
                }
                if (__builtin_expect(!!(v6 <= 1), 1)) {
                    if ((v5 & 1) != 0) goto L_b25;
                    return;
                }
                v6 = v4;
                v7 = v7 - 72;
            }
            v5 = 0;
        } while (v6 > 1);
        return;
    }
L_b25:
    v19 = (void *)v1->f0x28_64;
    v20 = v1->f0x24_32;
    if (v20 == 0) {
        v21 = v19;
    } else {
        v22 = (uint64_t)v20 << 3;
        v23 = v22 - 8;
        v24 = 0;
        for (;;) {
            v21 = ((char *)(v19)) + v24;
            if (*(uint64_u *)v21 == (uint64_t)v2) break;
            v24 = v24 + 8;
            if (v22 == v24) {
                VCALL(v2, 0)(v2, 1);
                sub_140f139d0(v1); return;
            }
        }
        if (v23 != v24) {
            v25 = v24 + 8;
            do {
                v26 = *(ptr_u *)(((char *)(v19)) + v25);
                if (v26 != v2) {
                    *(ptr_u *)v21 = v26;
                    v21 = ((char *)(v21)) + 8;
                }
                v25 = v25 + 8;
            } while (v22 != v25);
        }
    }
    v27 = (uint64_t)v20 << 3;
    v28 = ((char *)(v19)) + v27;
    if (v21 == v28) {
        VCALL(v2, 0)(v2, 1);
        sub_140f139d0(v1); return;
    }
    memmove(v21, v28, v27 + v1->f0x28_64 - (uint64_t)v28);
    v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v28 - (uint64_t)v21) >> 3);
    VCALL(v2, 0)(v2, 1);
    sub_140f139d0(v1); return;
}

void sub_143111d80(struct s_143111d80_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = (void *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = 300;
    if (a2 >= 301) {
        v3 = a2;
        v4 = sub_144d9c140(16, (v3 << 4) + (v3 << 5));
        a1->f0x10_64 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x10_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_143111df0(void)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_148001b94 != 0), 0)) {
        return *(uint32_u *)&g_147f56e64 != *(uint32_u *)&g_147f56e60;
    }
    return 0;
}

int8_t sub_143111e10(struct s_143111e10_0 *a1, void *a2)
{
    uint32_t v1, v3, v9, v10, v11;
    struct s_143111e10_32 *v2;
    uint64_t v4;
    struct s_143111e10_33 *v5;
    struct s_143111e10_34 *v6;
    uint8_t v7, v12;
    struct s_143111e10_35 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143111e10_32 *)sub_144edc640(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14abbef40 - v2->f0x20_32;
    v4 = ((uint64_t)(sub_144f855e0(v1)));
    if (v4 == 0) {
        if ((uint8_t)sub_144f2a400(v1, a1->f0xe8_32) != 0) {
            return 0;
        }
    } else {
        if ((*(uint8_t *)(v4 + 20) & 2) != 0) goto L_143111ebe;
        if ((uint8_t)sub_144f2a400(v1, a1->f0xe8_32) != 0 || *(uint8_t *)(v4 + 480) == 29) {
            return 0;
        }
    }
    v5 = (struct s_143111e10_33 *)sub_144eb3780(v1);
    if (v5 != NULL && v5->f0x41_8 != 0) {
        return 0;
    }
    v6 = (struct s_143111e10_34 *)sub_144f85630(v1);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v6->f0x0_16, v6->f0x8_16) == 0) {
        return 0;
    }
L_143111ebe:
    if (__builtin_expect(!!(v3 >= 7001), 1)) {
        if ((uint8_t)sub_144edc6e0(v2->f0x1c_32, 1) == 0) {
            v7 = a1->f0x30_8;
            v8 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
            v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) << 2;
            v10 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v7 << 4)) + ((uint64_t)(v9 >> 5) << 2)) >> ((uint8_t)v9 & 0x1f);
            v11 = ((v10 & 4) >> 2) | (((v10 & 2) >> 1) | (v10 & 1));
            v12 = (uint8_t)v11 ^ 1;
            *(uint8_t *)a2 = v12;
            return 1;
        }
    }
    v12 = 0;
    *(uint8_t *)a2 = v12;
    return 1;
}

struct s_143111f50_0 *sub_143111f50(struct s_143111f50_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0xc_32 = 0;
    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((uint64_t)a1 + 24 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    a1->f0x8_32 = 48;
    a1->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 152);
    }
    return a1;
}

uint64_t sub_143111fb0(struct s_143111fb0_0 *a1)
{
    return sub_145c05b50(a1->f0x0_32, a1->f0x8_64, a1->f0x10_32, a1->f0x14_32);
}

void sub_143111fd0(struct s_143111fd0_0 *a1, uint64_t a2, struct s_14128a290_0 *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5, *v7;
    uint8_t local_b8[112];

    v1 = a1->f0x80_32;
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_64;
    *(v256_u *)&local_b8[48] = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a1)) + 48);
    *(v256_u *)local_b8 = *(v256_u *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_b8[80] = 0;
    v4 = a1->f0x64_32;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 2;
        v5 = (void *)a1->f0x68_64;
        v7 = (void *)sub_144d9c140(4, v6);
        *(ptr_u *)&local_b8[88] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_b8[80] = v4;
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_b8[84] = v4;
    }
    *(uint128_t *)&local_b8[96] = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_14128a290(a3, ((struct s_14128a290_1 *)(local_b8)), v3, v2, v1);
    return;
}

void sub_1431120b0(struct s_1431120b0_0 *a1, struct s_1431120b0_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    *(uint128_u *)&a1->f0x60_32 = 0;
    v3 = a2->f0x64_32;
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 2;
        v4 = (void *)a2->f0x68_64;
        v6 = (void *)sub_144d9c140(4, v5);
        a1->f0x68_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x60_32 = v3;
        memcpy(v6, v4, v5);
        a1->f0x64_32 = v3;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    a1->f0x80_32 = a2->f0x80_32;
    return;
}

void sub_143112170(struct s_143112170_0 *a1, struct s_143112170_1 *a2)
{
    struct s_14128a290_0 *v1;
    uint64_t v2, v5, v8;
    uint32_t v3, v4, v6;
    void *v7, *v9;
    uint8_t local_b8[112];

    v1 = (struct s_14128a290_0 *)sub_141637000(*(uint32_u *)(((char *)((void *)a2)) + (uint64_t)a2->f0xc_8 * 56 + 152));
    if (v1 == NULL) {
        v2 = sub_145c05c40(a1->f0x80_32);
        if ((uint32_t)v2 != -1) {
            sub_14128ad10((uint32_t)v2); return;
        }
    } else {
        v4 = a1->f0x0_32;
        v3 = a1->f0x80_32;
        v5 = a1->f0x8_64;
        *(v256_u *)&local_b8[48] = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a1)) + 48);
        *(v256_u *)local_b8 = *(v256_u *)(((char *)((void *)a1)) + 16);
        *(uint128_t *)&local_b8[80] = 0;
        v6 = a1->f0x64_32;
        if (v6 != 0) {
            v8 = (uint64_t)v6 << 2;
            v7 = (void *)a1->f0x68_64;
            v9 = (void *)sub_144d9c140(4, v8);
            *(ptr_u *)&local_b8[88] = v9;
            if (v9 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_b8[80] = v6;
            memcpy(v9, v7, v8);
            *(uint32_u *)&local_b8[84] = v6;
        }
        *(uint128_t *)&local_b8[96] = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_14128a290(v1, ((struct s_14128a290_1 *)(local_b8)), v5, v4, v3);
    }
    return;
}

void sub_1431122a0(struct s_1431122a0_0 *a1, struct s_1431122a0_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    *(uint128_u *)&a1->f0x60_32 = 0;
    v3 = a2->f0x64_32;
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 2;
        v4 = (void *)a2->f0x68_64;
        v6 = (void *)sub_144d9c140(4, v5);
        a1->f0x68_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x60_32 = v3;
        memcpy(v6, v4, v5);
        a1->f0x64_32 = v3;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    a1->f0x80_32 = a2->f0x80_32;
    return;
}

int32_t sub_143112360(struct s_143112360_0 *a1, struct s_143112360_1 *a2)
{
    uint64_t rsi;
    uint128_t v1, v3, v4, v5;
    uint32_t v2, v7, v8, v10, v17, v21, v25, v30, v33, v39;
    float v6;
    uint64_t v9, v19, v22, v35, v36, v37;
    uint8_t v11, v15, v16, v20, v26, v27;
    uint16_t v12, v18, v24;
    void *v13, *v14, *v28, *v29, *v31, *v34;
    struct s_143112360_33 *v23;
    struct s_143112360_34 *v32, *v38;
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 16));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(a2->f0x20_f32 > v6), 1)) {
        return v2;
    }
    if (v6 > a2->f0x24_f32) {
        return v2;
    }
    if (a2->f0x28_8 != 1) {
        v7 = a1->f0x2b_8;
        v8 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v7 >> 5) << 2) + 44);
        if (!((v8 >> (v7 & 0x1f)) & 1)) {
            return v2;
        }
        v9 = v8;
    } else {
        v10 = ((uint32_t)(v1 >> 96) >> 23) & 1;
        v11 = (uint8_t)v10 | (a1->f0x2b_8 == 12);
        if (v11 == 0) {
            return v2;
        }
        v9 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
    }
    if (((uint32_t)(v1 >> 96) & 0x1200000) != 0) {
        return v2;
    }
    v12 = a1->f0x10_16;
    if (__builtin_expect(!!(((uint32_t)v12 & 0x8820) != 0 || (v1 >> 116) & 1), 0)) {
        return v2;
    }
    if (a1->f0x2e_8 != 0) {
        return v2;
    }
    if (a1->f0x2c_8 == 1 || (((uint8_t)(v1 >> 96) & 8) != 0 && a2->f0x29_8 != 0) || ((v1 >> 122) & 1 && a2->f0x2a_8 != 0)) {
        return v2;
    }
    v13 = (void *)a2->f0x0_64;
    if (v13 != NULL) {
        local_58 = v1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, &local_58, v12, v9)   == 0) {
            return v2;
        }
    }
    v14 = *(ptr_u *)&g_14a9e88c0;
    if ((uint8_t)sub_1435ecc60(v14, a1->f0x14_32) != 0) {
        return v2;
    }
    if ((a2->f0x2c_8 & 3) == 0 && (a1->f0xe_8 & 2) != 0) {
        return v2;
    }
    v15 = a1->f0x2c_8;
    v16 = v15;
    if (v15 == 0) {
        return v2;
    }
    v17 = 0;
    do {
        v18 = a1->f0x14_16;
        v19 = *(uint64_u *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v17) << 5);
        v20 = *(uint8_t *)(v19 + 27);
        if (v20 == 0) goto continue_b42;
        v21 = *(uint32_u *)(v19 + 4);
        v22 = (uint64_t)v21 & 0xffff;
        if (v22 == 0xffff || (uint32_t)v22 > 4799) goto continue_b42;
        v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v22 << 3) + 3120)));
        if (v23 == NULL) goto continue_b42;
        v24 = v23->f0x8_16;
        v25 = v21 >> 16;
        v26 = v24 != 0;
        v27 = v23->f0x48_16 != 0;
        if (v25 >= v24 || (v26 | v27) == 0) goto continue_b42;
        v28 = (void *)v23->f0x0_64;
        if (v28 == NULL) goto continue_b42;
        v29 = ((char *)(v28)) + (uint64_t)v25 * 52;
        v30 = *(uint32_u *)(((char *)(v29)) + 12);
        if ((v30 & 0x1200000) != 0 || ((uint32_t)*(uint16_u *)(((char *)(v29)) + 16) & 0x8820) != 0) goto continue_b42;
        if (!((v30 >> 20) & 1) && *(uint8_t *)(((char *)(v29)) + 46) == 0 && *(uint8_t *)(((char *)(v29)) + 44) != 1) {
            v31 = ((char *)(v29)) + 20;
            if (v18 == *(uint16_u *)v31) {
                if (a1->f0x2b_8 != *(uint8_t *)(((char *)(v29)) + 43)) goto continue_b42;
                v32 = (struct s_143112360_34 *)a2->f0x8_64;
                v33 = v32->f0x4_32;
                v34 = (void *)v32->f0x10_64;
                v35 = (uint64_t)v33 * 48 + (uint64_t)v34;
                v32->f0x4_32 = v33 + 1;
                if (v34 != NULL) {
                    *(v256_u *)v35 = v256(0, 0, 0, 0);
                    *(uint64_u *)(v35 + 32) = 0xffffffffffffffff;
                    *(uint8_t *)(v35 + 40) = 255;
                }
                *(uint128_t *)v35 = v_fmul32x4(v_fadd32x4(*(uint128_u *)a1, *(uint128_u *)v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)(v35 + 16) = v_fsub32x4(*(uint128_u *)v29, *(uint128_u *)a1);
                *(uint32_u *)(v35 + 32) = a1->f0x14_32;
                *(uint32_u *)(v35 + 36) = *(uint32_u *)v31;
                v36 = *(uint64_u *)&g_146df5b88;
                v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                *(uint64_u *)&g_146df5b88 = v37;
                *(uint8_t *)(v35 + 40) = f32_to_i32_trunc((float)(int32_t)(uint32_t)v20 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v37 & 0x7fff));
                *(uint8_t *)(v35 + 41) = v17;
                v38 = (struct s_143112360_34 *)a2->f0x8_64;
                if (v38->f0x4_32 == v38->f0x0_32) {
                    return 0;
                }
                v16 = a1->f0x2c_8;
            }
        }
    continue_b42:
        v39 = v17 + 1;
        v17 = v39;
    } while (v17 < v16);
    return v2;
}

void sub_143112680(struct s_143112680_0 *a1, uint32_t a2)
{
    struct s_143112680_32 *v1, *v3, *v5, *v7, *v21;
    uint32_t v2;
    uint64_t v4, v8, v11, v12;
    void *v6, *v9, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_143112680_32 *)sub_144d9c140(8, (uint64_t)a2 * 272);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_143112680_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 272;
        local_48 = (uint64_t)a1;
        local_5c = a2;
        local_58 = v2;
        local_50 = (uint64_t)v1;
        v5 = v1;
        v6 = ((char *)((void *)v3)) + 8;
        v7 = v3;
        v8 = v4;
        do {
            if (v5 == NULL) goto continue_b13;
            v9 = ((char *)((void *)v5)) + 16;
            v5->f0x8_64 = (uint64_t)v9;
            v5->f0x0_64 = 32;
            v10 = ((char *)(v6)) - 8;
            v11 = *(uint64_u *)v10;
            v12 = (uint32_t)(v11 >> 32);
            if (!((((uint32_t)v11 > 32) | ((uint32_t)(v11 >> 32) == 0)) != 1)) {
                v5->f0x0_64 = v11;
                *(uint64_u *)v10 = 0;
                v15 = v6;
            } else {
                if (__builtin_expect(!!((uint32_t)(v11 >> 32) < 33), 0)) {
                    v13 = v9;
                } else {
                    v5->f0x8_64 = (uint64_t)v9;
                    v5->f0x0_32 = 32;
                    v13 = (void *)sub_144d9c140(8, v12 << 3);
                    if (v13 == NULL) {
                        v13 = v9;
                    }
                    v5->f0x8_64 = (uint64_t)v13;
                    v5->f0x0_32 = (uint32_t)(v11 >> 32);
                    v12 = *(uint32_u *)(((char *)(v6)) - 4);
                }
                memcpy(v13, ((void *)(*(uint64_u *)v6)), (uint64_t)(uint32_t)v12 << 3);
                v14 = (void *)v5->f0x8_64;
                v5->f0x0_64 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                if (__builtin_expect(!!(((v14 == NULL) | (v9 == v14)) != 0), 0)) {
                    v15 = ((char *)((void *)v7)) + 8;
                } else {
                    sub_144d9c130(((uint64_t)(v14)));
                    v15 = ((char *)((void *)v7)) + 8;
                }
            }
            v5->f0x8_64 = (uint64_t)v9;
            v16 = ((char *)(v6)) + 8;
            v17 = *(ptr_u *)v15;
            if (v16 != v17) {
                v5->f0x8_64 = (uint64_t)v17;
                *(ptr_u *)v15 = v16;
            }
            *(uint32_u *)v10 = 32;
        continue_b13:
            v5 = ((struct s_140253d00_0 *)(((char *)((void *)v5)) + 272));
            v6 = ((char *)(v6)) + 272;
            v7 = ((struct s_140253d00_0 *)(((char *)((void *)v7)) + 272));
            v8 = v8 - 272;
        } while (v8 != 0);
        v18 = ((char *)((void *)v3)) + 16;
        do {
            *(uint32_u *)(((char *)(v18)) - 12) = 0;
            v19 = ((char *)(v18)) - 8;
            v20 = *(ptr_u *)v19;
            if (v18 != v20 && v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            *(uint32_u *)(((char *)(v18)) - 16) = 32;
            *(uint64_u *)v19 = 0;
            v18 = ((char *)(v18)) + 272;
            v4 = v4 - 272;
        } while (v4 != 0);
    }
    v21 = (struct s_143112680_32 *)a1->f0x8_64;
    if (((v21 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v21)) == 0) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x0_32 = a2;
    a1->f0x8_64 = (uint64_t)v1;
    return;
}

void sub_143112880(struct s_143112880_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

float sub_1431128f0(struct s_1431128f0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    float v2, v5;
    uint8_t v3, v4;
    struct s_1431128f0_33 *v6;

    if (__builtin_expect(!!(a1->f0x12_8 == 0), 1)) {
        if (a1->f0x16_8 != 0) {
            return 0.0f;
        }
        if (a1->f0x15_8 != 0) {
            return 0.0f;
        }
    }
    a1->f0x13_8 = (uint8_t)sub_143112ab0(a1, a2);
    v1 = sub_143112b50(a1, a3);
    a1->f0x14_8 = v1;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x11_8 | a1->f0x10_8;
    v4 = a1->f0x13_8;
    if ((((uint8_t)v1 | v4 | ((v2 > 100.0f) & ~v3)) & 1) == 0) {
        return -1.0f;
    }
    if (a1->f0x16_8 != 0) {
        v5 = 0.0f;
    } else {
        v6 = (struct s_1431128f0_33 *)sub_144eb34d0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v6 == NULL) {
            v5 = 100.0f;
        } else {
            v5 = *(float_u *)(g_14616bad8 + ((uint64_t)((v6->f0x10_8 & 2) == 0) << 2));
        }
        v1 = (uint32_t)v1;
    }
    if ((uint8_t)v1 == 0) {
        v5 = v5 + 400.0f;
    }
    if ((v4 & 1) == 0) {
        v5 = v5 + 200.0f;
    }
    if ((v3 & 1) != 0) {
        v5 = v5 + 1500.0f;
    }
    return f32_fma(v2, -0.2f, 100.0f) + v5;
}

int32_t sub_143112a00(struct s_143112a00_0 *a1, struct s_143112a00_1 *a2)
{
    float v1, v3;
    uint32_t v2;

    v1 = a1->f0xc_f32;
    if (0.0f > v1) {
        v2 = 1;
    } else {
        v3 = a2->f0xc_f32;
        if (0.0f > v3) {
            v2 = 0xffffffff;
        } else {
            v2 = ((uint64_t)!(v3 > v1) << 1) - 1;
        }
    }
    return v2;
}

void sub_143112a40(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143112a40_32 *v2;
    void *v5;
    struct s_143112a40_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143112a40_33 *)sub_1408a1820(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x30_32 = *(uint32_u *)&g_14abbef40 + 5000;
            }
        }
    }
    return;
}

int8_t sub_143112ab0(struct s_143112ab0_0 *a1, float a2)
{
    float v1;
    struct s_143112ab0_32 *v2;
    uint32_t v3, v7;
    uint64_t v4, v5;
    struct s_143112ab0_33 *v6;

    v1 = a1->f0x8_f32;
    if (!(v1 * v1 > a2)) {
        return 0;
    }
    v2 = (struct s_143112ab0_32 *)a1->f0x0_64;
    if (a1->f0x16_8 != 1) {
        v3 = v2->f0x9c_32;
        v4 = ((uint64_t)(sub_144eb3550(v3)));
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = sub_140603590(((void *)(v4 + 128)), 11);
        }
        if (*(uint32_u *)&g_14abbef40 - (uint32_t)v5 <= 2999) {
            v6 = (struct s_143112ab0_33 *)sub_144eb3750(v3);
            if (v6 == NULL) {
                return 0;
            }
            v5 = sub_144e3fa30(v6->f0x9c_32);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
        }
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        v5 = sub_142b869e0(v2->f0x9c_32);
        if (v7 - (uint32_t)v5 <= 2999) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_143112b50(struct s_143112b50_0 *a1, float a2)
{
    float v1, v23, v24;
    struct s_143112b50_32 *v2;
    uint32_t v3, v4, v5, v11, v14, v15, v27, v35, v37, v38;
    uint64_t v6, v10, v12, v17, v36, v40;
    void *v7, *v9, *v16, *v26, *v39;
    struct s_143112b50_33 *v8;
    struct s_143112b50_34 *v13;
    struct s_143112b50_35 *v18;
    struct s_143112b50_36 *v19;
    uint128_t v20, v21, v22, v25, v29, v30, v31, v32, v34;
    struct s_144e40a00_0 *v28;
    int32_t v33;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x8_f32;
    if (__builtin_expect(!!(a2 > v1 * v1), 1)) {
        return 0;
    }
    v2 = (struct s_143112b50_32 *)a1->f0x0_64;
    if (a1->f0x16_8 == 0) {
        v3 = v2->f0x9c_32;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        v4 = v2->f0x9c_32;
        if (v5 - (uint32_t)sub_142b869e0(v4) < 3000) {
            return 0;
        }
        v3 = v4;
    }
    v6 = ((uint64_t)(sub_144eb3550(v3)));
    if (v6 != 0) {
        v7 = (void *)(v6 + 128);
        if (__builtin_expect(!!((uint8_t)sub_1408f0f60(v7, 0, 2000) != 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_1408f0f60(v7, 1, 2000) != 0) {
            return 0;
        }
    }
    v8 = (struct s_143112b50_33 *)sub_144e24670(v3);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (void *)VCALL(&v8->f0x9e0_64, 1)(((char *)((void *)v8)) + 2528);
    v10 = VCALL(&v8->f0x9e0_64, 2)(((char *)((void *)v8)) + 2528);
    if ((uint64_t)v9 == v10) {
        return 0;
    }
    do {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_143112cfc;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_143112cfc;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_143112cfc;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_143112cfc;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_143112cfc;
        v17 = (uint32_t)v12 * v13->f0x8_32;
        local_f0 = v10;
        local_f4 = 0;
        v18 = ((struct s_14000a690_32 *)(((char *)(v16)) + v17));
        v19 = (struct s_143112b50_36 *)2577;
        for (;;) {
            local_d8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_e8, &local_a8);
            v20 = v_fsub32x4(local_a8, local_c8);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 66))(v2, &local_a8, v19, v17)) + 4.0f;
            v24 = v23 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v18, 66))(v18));
            v25 = (uint128_t)as_u32(v24 * v24);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = (void *)local_f0;
                v27 = local_f4;
            } else {
                v28 = (struct s_144e40a00_0 *)sub_1450bb780(v18->f0x9c_32);
                if (v28 == NULL) {
                    v29 = 0;
                } else {
                    sub_144e40a00(v28, &local_b8);
                    v30 = local_b8;
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                }
                v33 = local_f4;
                v26 = (void *)local_f0;
                v34 = v_fcmp_uge32x4(u128(0x4180000041800000, 0x4180000041800000), v29) & u128(0x8000000080000000, 0x8000000080000000);
                v27 = (v34 != 0) + (uint32_t)v33;
                if (v34 != 0 && v33 > 0) {
                    return ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                }
            }
            v9 = ((char *)(v9)) + 4;
            if (v9 == v26) {
                return 0;
            }
            for (;;) {
                v35 = *(uint32_u *)v9;
                v36 = (uint64_t)v35 & 0x1ffff;
                if (v36 == 0x1ffff) goto continue_143112e9c;
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) goto continue_143112e9c;
                v37 = *(uint32_u *)(v19->f0x28_64 + (v36 << 2));
                if (((v37 >> 17) & 0x3ff) != v35 >> 22) goto continue_143112e9c;
                v38 = v19->f0x30_32;
                if ((v37 & v38) != v38) goto continue_143112e9c;
                v39 = (void *)v19->f0x0_64;
                if (v39 != NULL) break;
            continue_143112e9c:
                v9 = ((char *)(v9)) + 4;
                if (v9 == v26) {
                    return 0;
                }
            }
            v40 = (uint32_t)v36 * v19->f0x8_32;
            local_f4 = v27;
            v18 = ((struct s_14000a690_32 *)(((char *)(v39)) + v40));
            v17 = v38;
        }
    continue_143112cfc:
        v9 = ((char *)(v9)) + 4;
    } while ((uint64_t)v9 != v10);
    return 0;
}

void sub_143112ee0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143112ee0_32 *v2;
    void *v5;
    struct s_143112ee0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143112ee0_33 *)sub_1408a1820(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x30_32 = 0;
            }
        }
    }
    return;
}

void sub_143112f50(void)
{
    uint64_t v1;
    struct s_143112f50_32 *v2;
    uint32_t v3, v4, v7;
    struct s_143112f50_33 *v5;
    struct s_143112f50_34 *v6;

    if (*(uint32_u *)&g_14a1ee92c == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_143112f50_32 *)sub_144e929d0(*(uint32_u *)(*(uint64_u *)&g_14a1ee930 + (v1 << 3)));
        if (v2 == NULL) goto continue_b15;
        if ((v2->f0x84_8 & 8) == 0 || (v2->f0x99_8 & 7) != 5) goto continue_b15;
        v3 = (uint32_t)sub_14042a280(((struct s_14042a280_0 *)(v2)));
        if (v3 == 0) goto continue_b15;
        v4 = 0;
        do {
            v5 = (struct s_143112f50_33 *)sub_14042a3a0(((struct s_14042a280_0 *)(v2)), v4);
            if ((uint8_t)sub_1450c1010(v5) == 0) goto continue_b14;
            v6 = (struct s_143112f50_34 *)sub_144f855e0(v5->f0x9c_32);
            if (v6 != NULL && (v6->f0x10_8 & 0x20) == 0) goto continue_b14;
            if ((uint8_t)sub_1430f6ed0(v5) != 0) goto continue_b14;
            if ((uint8_t)sub_1452d20d0(v5) == 0) {
                sub_140acef10(((struct s_140050480_35 *)(sub_144f855e0(v5->f0x9c_32))), 1);
            } else {
                sub_1409ea7e0(v5, 0);
            }
        continue_b14:
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
    continue_b15:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14a1ee92c);
    return;
}

void sub_143113050(void)
{
    struct s_143113050_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v15, v20;
    uint128_t v4, v11, v12, v13, v21;
    void *v8;
    uint8_t v14;
    struct s_143113050_34 *v16;
    struct s_143113050_35 *v17;
    uint64_t v18;
    struct s_1400f70b0_0 *v19;
    uint128_t local_40f8;
    uint128_t local_40e8;
    uint128_t local_40d8;
    uint128_t local_40c8;
    uint128_t local_40b8;
    uint8_t local_40a8[16384];

    __chkstk();
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = *(uint32_u *)&g_148001ca4;
    v3 = v1->f0xc_32;
    sub_144f93c60(&local_40b8);
    v4 = local_40b8;
    v5 = 0xffffffba;
    do {
        v6 = *(uint32_u *)&g_148001ca4;
        v7 = v6 & 0x1ffff;
        v8 = (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0 ? 0 : v7 * v1->f0x8_32 + v1->f0x0_64);
        v9 = v6 + 1;
        v10 = v9 == v3 ? 0 : v9;
        *(uint32_u *)&g_148001ca4 = v10;
        if (v10 == v2) break;
        if ((uint8_t)sub_1450c1010(((struct s_1400016d0_33 *)(v8))) == 0) goto continue_b18;
        if ((uint8_t)sub_1452d20d0(((struct s_1400016d0_33 *)(v8))) == 0) goto continue_b18;
        local_40e8 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_40e8, &local_40f8);
        v11 = v_fsub32x4(v4, local_40f8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) goto continue_b18;
        v14 = *(uint8_t *)(((char *)(v8)) + 250);
        if (v14 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v14 & 0x1f)) & 1) || v14 > 11) goto continue_b18;
        if ((uint8_t)sub_1451b1100(*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 32) + 92)) != 0) goto continue_b18;
        v15 = *(uint32_u *)(((char *)(v8)) + 156);
        v16 = (struct s_143113050_34 *)sub_144eb34d0(v15);
        if (v16 != NULL && (v16->f0x10_8 & 2) != 0) goto continue_b18;
        v17 = (struct s_143113050_35 *)sub_144eb3780(v15);
        if (v17 != NULL && v17->f0x41_8 != 0) goto continue_b18;
        v18 = ((uint64_t)(sub_144eb3550(v15)));
        if (__builtin_expect(!!(v18 != 0), 1)) {
            if ((uint8_t)sub_1408f0f60(((void *)(v18 + 128)), 4, 7000) != 0) goto continue_b18;
        }
        v19 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        local_40c8 = local_40f8;
        if ((int32_t)sub_144f8d270(v19, &local_40c8, 10.0f, local_40a8, 1024, 0) < 3) goto continue_b18;
        v20 = *(uint32_u *)&g_146ab4cc4;
        VCALL(v8, 66)(v8,   &v21);
        local_40d8 = local_40f8;
        if ((uint8_t)sub_1410479a0(&local_40d8, v21, v20, 60.0f) == 0) {
            sub_1409ea7e0(((struct s_1400016d0_33 *)(v8)), 0);
        }
    continue_b18:
        v5 = v5 + 1;
    } while (v5 != 0);
    return;
}

void sub_143113300(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v14, v18, v20, v21, v29, v37, v38, v39, v40, v41, v42, v49,
        v57, v58, v59, v60, v67;
    struct s_143113300_32 *v2;
    void *v8, *v12;
    uint8_t v11;
    struct s_143113300_34 *v13;
    uint128_t v15;
    bool v16;
    uint64_t v17, v19, v26, v34, v46, v54, v64, v72;
    int32_t v22, v23, v24, v25, v27, v28, v30, v31, v32, v33, v35, v36, v43, v44, v45, v47, v48, v50,
        v51, v52, v53, v55, v61, v62, v63, v65, v66, v68, v69, v70, v71, v73;
    float v56;
    uint32_t local_cb0;
    uint32_t local_cac;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint8_t local_c78[8];
    uint8_t local_c70[1536];
    uint8_t local_670[8];
    uint8_t local_668[1536];

    v1 = (uint32_t)sub_14310f480(&local_cac, &local_cb0);
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)&g_148001ca8;
    v4 = v2->f0xc_32;
    *(uint64_u *)local_670 = 96;
    *(uint64_u *)local_c78 = 96;
    v5 = 0xffffffa0;
    do {
        v6 = *(uint32_u *)&g_148001ca8;
        v7 = v6 & 0x1ffff;
        v8 = (void *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0 ? 0 : v7 * v2->f0x8_32 + v2->f0x0_64);
        v9 = v6 + 1;
        v10 = v9 >= v4 ? 0 : v9;
        *(uint32_u *)&g_148001ca8 = v10;
        if (v10 == v3) break;
        if (v8 == NULL) goto continue_b14;
        if ((uint8_t)sub_1450c1010(((struct s_1400016d0_33 *)(v8))) == 0) goto continue_b14;
        if ((uint8_t)sub_1452d20d0(((struct s_1400016d0_33 *)(v8))) == 0) goto continue_b14;
        v11 = *(uint8_t *)(((char *)(v8)) + 250);
        if (v11 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v11 & 0x1f)) & 1) || v11 > 11) goto continue_b14;
        if ((uint8_t)sub_1451b1100(*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 32) + 92)) != 0) goto continue_b14;
        local_ca8 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_ca8, &local_c88);
        v12 = ((char *)(v8)) + 156;
        v13 = (struct s_143113300_34 *)sub_144eb3780(*(uint32_u *)v12);
        if (v13 != NULL && v13->f0x41_8 != 0) goto continue_b14;
        v14 = *(uint32_u *)&g_146ab4cc4;
        VCALL(v8, 66)(v8,   &v15);
        local_c98 = local_c88;
        if (__builtin_expect(!!((uint8_t)sub_1410479a0(&local_c98, v15, v14, 60.0f) == 0), 1)) {
            v16 = (uint8_t)sub_144ee7290(*(uint32_u *)v12) != 0;
            v17 = (v16 ? (uint64_t)local_670 : (uint64_t)local_c78) + 4;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 + 1;
            v19 = (v16 ? (uint64_t)local_668 : (uint64_t)local_c70) + ((uint64_t)v18 << 4);
            *(ptr_u *)v19 = v8;
            *(uint32_u *)(v19 + 8) = 0x7f7fffff;
        }
    continue_b14:
        v5 = v5 + 1;
    } while (v5 != 0);
    v20 = local_cac;
    if (v20 == 0) {
        v21 = v1;
    } else {
        v22 = *(uint32_u *)&local_670[4];
        if (v22 == 0) {
            v21 = v1;
        } else {
            if (v22 >= 2) {
                sub_1431137a0(((struct s_14036a660_0 *)(local_668)), ((struct s_1400044d0_16 *)(local_668 + ((uint64_t)(uint32_t)v22 << 4))), (uint32_t)v22);
            }
            v23 = v22 - 1;
            v24 = v23 - v20;
            v25 = ~(v24 >> 31) & v24;
            if (v23 < v25) {
                v21 = v1;
            } else {
                v26 = ((uint64_t)(uint32_t)v23 << 4) + (uint64_t)local_670 + 8;
                v27 = v22;
                do {
                    sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)v26)), 0);
                    v28 = v27 - 1;
                    v26 = v26 - 16;
                    v27 = v28;
                } while (v25 < v27);
                v21 = v1 + v25 - v22;
            }
        }
    }
    v29 = local_cb0;
    if (v29 != 0) {
        v30 = *(uint32_u *)&local_c78[4];
        if (v30 != 0) {
            if (v30 >= 2) {
                sub_1431137a0(((struct s_14036a660_0 *)(local_c70)), ((struct s_1400044d0_16 *)(local_c70 + ((uint64_t)(uint32_t)v30 << 4))), (uint32_t)v30);
            }
            v31 = v30 - 1;
            v32 = v31 - v29;
            v33 = ~(v32 >> 31) & v32;
            if (v31 >= v33) {
                v34 = ((uint64_t)(uint32_t)v31 << 4) + (uint64_t)local_c78 + 8;
                v35 = v30;
                do {
                    sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)v34)), 0);
                    v36 = v35 - 1;
                    v34 = v34 - 16;
                    v35 = v36;
                } while (v33 < v35);
                v21 = v21 + v33 - v30;
            }
        }
    }
    if (v21 == 0) {
        return;
    }
    v37 = *(uint32_u *)&local_670[4];
    v38 = *(uint32_u *)&local_c78[4];
    v39 = v37 - v20;
    v40 = v37 < v20 ? 0 : v39;
    v41 = v38 < v29 ? 0 : v38 - v29;
    v42 = v41 + v40;
    if (v42 == 0) {
        return;
    }
    if (v21 >= v42) {
        if (v37 > v20) {
            v43 = v37 + ~v20;
            v44 = v43 - v40;
            v45 = ~(v44 >> 31) & v44;
            if (v43 >= v45) {
                v46 = ((uint64_t)(uint32_t)v43 << 4) + (uint64_t)local_670 + 8;
                v47 = v39;
                do {
                    sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)v46)), 0);
                    v48 = v47 - 1;
                    v46 = v46 - 16;
                    v47 = v48;
                } while (v45 < v47);
            }
        }
        if (v38 <= v29) {
            return;
        }
        v49 = *(uint32_u *)&local_c78[4];
        v50 = v49 - v29;
        if (v49 > v29) {
            v51 = v49 + ~v29;
            v52 = v51 - v41;
            v53 = ~(v52 >> 31) & v52;
            if (v51 >= v53) {
                v54 = ((uint64_t)(uint32_t)v51 << 4) + (uint64_t)local_c78 + 8;
                do {
                    sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)v54)), 0);
                    v55 = v50 - 1;
                    v54 = v54 - 16;
                    v50 = v55;
                } while (v53 < v50);
            }
        }
    } else {
        v56 = (float)(int64_t)(uint64_t)v40;
        v57 = f32_to_i64_trunc(f32_round_ceil(v56 * v56 / (float)(int64_t)(uint64_t)v42));
        v58 = v57 < v40 ? v57 : v40;
        v59 = v21 - v58;
        v60 = v59 >= v41 ? v41 : v59;
        if (v37 > v20 && v58 != 0) {
            v61 = v37 + ~v20;
            v62 = v61 - v58;
            v63 = ~(v62 >> 31) & v62;
            if (v61 >= v63) {
                v64 = ((uint64_t)(uint32_t)v61 << 4) + (uint64_t)local_670 + 8;
                v65 = v39;
                do {
                    sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)v64)), 0);
                    v66 = v65 - 1;
                    v64 = v64 - 16;
                    v65 = v66;
                } while (v63 < v65);
            }
        }
        if (v60 == 0) {
            return;
        }
        v67 = *(uint32_u *)&local_c78[4];
        v68 = v67 - v29;
        if (v67 <= v29) {
            return;
        }
        v69 = v67 + ~v29;
        v70 = v69 - v60;
        v71 = ~(v70 >> 31) & v70;
        if (v69 >= v71) {
            v72 = ((uint64_t)(uint32_t)v69 << 4) + (uint64_t)local_c78 + 8;
            do {
                sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)v72)), 0);
                v73 = v68 - 1;
                v72 = v72 - 16;
                v68 = v73;
            } while (v71 < v68);
        }
    }
    return;
}

void sub_1431137a0(struct s_1431137a0_0 *a1, struct s_1431137a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v21, v29, v31, v44, v45, v50, v51, v58,
        v94;
    struct s_1431137a0_1 *v2, *v20, *v36, *v41, *v76, *v80, *v83, *v87;
    int64_t v3, v17, v24, v25, v26, v27, v28, v30, v32, v37;
    void *v9, *v18, *v19, *v33, *v34, *v35, *v46, *v47, *v55, *v56, *v61, *v62, *v63, *v65;
    float v10, v22, v38, v39, v48, v54, v64, v69, v70, v77, v78, v81, v82, v93;
    uint32_t v12, v23, v95;
    uint128_t v40, v42, v43, v49, v52, v53, v57, v59, v60, v66, v67, v68, v71, v72, v73, v79, v84, v85,
        v86, v88, v89, v90;
    struct s_1431137a0_0 *v74, *v75, *v91, *v92, *v96, *v97;
    uint128_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)((void *)a1)) + (v8 << 4);
                    v10 = *(float_u *)(((char *)(v9)) + 8);
                    v11 = *(uint64_u *)v9;
                    v12 = *(uint32_u *)(((char *)(v9)) + 12);
                    if (v3 > (int64_t)v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            v16 = v15 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v13 << 4) + 8) > *(float_u *)(((char *)((void *)a1)) + (v16 << 4) + 8))) {
                                v13 = v16;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v14 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v13 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v13 = v4;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v17 = (int64_t)(v13 - 1) >> 1;
                            v18 = ((char *)((void *)a1)) + (v17 << 4);
                            if (!(v10 > *(float_u *)(((char *)(v18)) + 8))) break;
                            *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4)) = *(uint128_u *)v18;
                            if (v17 < v3) {
                                v13 = v17;
                                break;
                            }
                            v13 = v17;
                        }
                    }
                    v19 = ((char *)((void *)a1)) + (v13 << 4);
                    *(uint64_u *)v19 = v11;
                    *(float_u *)(((char *)(v19)) + 8) = v10;
                    *(uint32_u *)(((char *)(v19)) + 12) = v12;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v20 = ((struct s_1400044d0_16 *)(((char *)((void *)a2)) - 16));
                    v21 = *(uint64_u *)v20;
                    v22 = *(float_u *)(((char *)((void *)a2)) - 8);
                    v23 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_u *)v20 = *(uint128_u *)a1;
                    v24 = (uint64_t)v20 - (uint64_t)a1;
                    v25 = (v24 >> 4) - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = v28 << 1;
                            v27 = v29 + 1;
                            v30 = v29 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v27 << 4) + 8) > *(float_u *)(((char *)((void *)a1)) + (v30 << 4) + 8))) {
                                v27 = v30;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v28 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4));
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b106;
                    for (;;) {
                        v31 = v27 - 1;
                        v32 = v31 >> 1;
                        v33 = ((char *)((void *)a1)) + (v32 << 4);
                        if (!(v22 > *(float_u *)(((char *)(v33)) + 8))) break;
                        *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4)) = *(uint128_u *)v33;
                        if (v31 <= 1) {
                            v27 = 0;
                            break;
                        }
                        v27 = v32;
                    }
                continue_b106:
                    v34 = ((char *)((void *)a1)) + (v27 << 4);
                    *(uint64_u *)v34 = v21;
                    *(float_u *)(((char *)(v34)) + 8) = v22;
                    *(uint32_u *)(((char *)(v34)) + 12) = v23;
                    if (v24 <= 16) {
                        return;
                    }
                    a2 = v20;
                }
            }
            v35 = ((char *)((void *)a2)) - 16;
            v36 = ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + (v3 << 4)));
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 4;
            if (v37 < 41) {
                v38 = v36->f0x8_f32;
                if (!(a1->f0x8_f32 > v38)) {
                    v39 = v38;
                } else {
                    v40 = *(uint128_u *)v36;
                    local_78 = v40;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v40;
                    v39 = v36->f0x8_f32;
                }
                if (!(v39 > *(float_u *)(((char *)((void *)a2)) - 8))) {
                    v41 = v36;
                } else {
                    v42 = *(uint128_u *)v35;
                    local_78 = v42;
                    *(uint128_u *)v36 = v42;
                    *(uint128_u *)v35 = *(uint128_u *)v36;
                    if (!(a1->f0x8_f32 > v36->f0x8_f32)) {
                        v41 = v36;
                    } else {
                        v43 = *(uint128_u *)v36;
                        local_78 = v43;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v43;
                        v41 = v36;
                    }
                }
            } else {
                v44 = (uint64_t)(v37 + 1) >> 3;
                v45 = v44 << 4;
                v46 = ((char *)((void *)a1)) + v45;
                v47 = ((char *)(v46)) + 8;
                v48 = *(float_u *)v47;
                if (a1->f0x8_f32 > v48) {
                    v49 = *(uint128_u *)v46;
                    local_78 = v49;
                    *(uint128_u *)a1 = v49;
                    *(uint128_u *)v46 = *(uint128_u *)a1;
                    v48 = *(float_u *)v47;
                }
                v50 = v44 << 5;
                v51 = v50 + (uint64_t)a1;
                if (v48 > *(float_u *)(v51 + 8)) {
                    v52 = *(uint128_u *)v51;
                    local_78 = v52;
                    *(uint128_u *)v46 = v52;
                    *(uint128_u *)v51 = *(uint128_u *)v46;
                    if (a1->f0x8_f32 > *(float_u *)v47) {
                        v53 = *(uint128_u *)v46;
                        local_78 = v53;
                        *(uint128_u *)a1 = v53;
                        *(uint128_u *)v46 = *(uint128_u *)a1;
                    }
                }
                v54 = v36->f0x8_f32;
                v55 = ((char *)((void *)v36)) - v45;
                v56 = ((char *)(v55)) + 8;
                if (*(float_u *)v56 > v54) {
                    v57 = *(uint128_u *)v36;
                    local_78 = v57;
                    *(uint128_u *)v55 = v57;
                    *(uint128_u *)v36 = *(uint128_u *)v55;
                    v54 = v36->f0x8_f32;
                }
                v58 = v45 + (uint64_t)v36;
                if (v54 > *(float_u *)(v58 + 8)) {
                    v59 = *(uint128_u *)v58;
                    local_78 = v59;
                    *(uint128_u *)v36 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v36;
                    if (*(float_u *)v56 > v36->f0x8_f32) {
                        v60 = *(uint128_u *)v36;
                        local_78 = v60;
                        *(uint128_u *)v55 = v60;
                        *(uint128_u *)v36 = *(uint128_u *)v55;
                    }
                }
                v61 = ((char *)(v35)) - v50;
                v62 = ((char *)(v35)) + (-v44 << 4);
                v63 = ((char *)(v62)) + 8;
                v64 = *(float_u *)v63;
                v65 = ((char *)(v61)) + 8;
                if (*(float_u *)v65 > v64) {
                    v66 = *(uint128_u *)v62;
                    local_78 = v66;
                    *(uint128_u *)v61 = v66;
                    *(uint128_u *)v62 = *(uint128_u *)v61;
                    v64 = *(float_u *)v63;
                }
                if (v64 > *(float_u *)(((char *)((void *)a2)) - 8)) {
                    v67 = *(uint128_u *)v35;
                    local_78 = v67;
                    *(uint128_u *)v62 = v67;
                    *(uint128_u *)v35 = *(uint128_u *)v62;
                    if (*(float_u *)v65 > *(float_u *)v63) {
                        v68 = *(uint128_u *)v62;
                        local_78 = v68;
                        *(uint128_u *)v61 = v68;
                        *(uint128_u *)v62 = *(uint128_u *)v61;
                    }
                }
                v69 = v36->f0x8_f32;
                if (!(*(float_u *)v47 > v69)) {
                    v70 = v69;
                } else {
                    v71 = *(uint128_u *)v36;
                    local_78 = v71;
                    *(uint128_u *)v36 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = v71;
                    v70 = v36->f0x8_f32;
                }
                if (!(v70 > *(float_u *)v63)) {
                    v41 = v36;
                } else {
                    v72 = *(uint128_u *)v62;
                    local_78 = v72;
                    *(uint128_u *)v36 = v72;
                    *(uint128_u *)v62 = *(uint128_u *)v36;
                    if (!(*(float_u *)v47 > v36->f0x8_f32)) {
                        v41 = v36;
                    } else {
                        v73 = *(uint128_u *)v36;
                        local_78 = v73;
                        *(uint128_u *)v36 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = v73;
                        v41 = v36;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v41)) - 8), v41->f0x8_f32)) break;
                v41 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) - 16));
            }
            v74 = ((struct s_14036a660_0 *)(((char *)((void *)v36)) + 16));
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (f32_lessgreater(v74->f0x8_f32, v41->f0x8_f32)) break;
                v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
            }
            v75 = v74;
            v76 = v41;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = v41->f0x8_f32;
                    v78 = v74->f0x8_f32;
                    if (!(v78 > v77)) {
                        if (v77 > v78) goto L_b42;
                        if (v74 != v75) {
                            v79 = *(uint128_u *)v75;
                            local_78 = v79;
                            *(uint128_u *)v74 = v79;
                            *(uint128_u *)v75 = *(uint128_u *)v74;
                        }
                        v75 = ((struct s_14036a660_0 *)(((char *)((void *)v75)) + 16));
                    }
                    v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v80 = v76;
                } else {
                    do {
                        v81 = v41->f0x8_f32;
                        v80 = ((struct s_1400044d0_16 *)(((char *)((void *)v76)) - 16));
                        v82 = *(float_u *)(((char *)((void *)v76)) - 8);
                        if (!(v81 > v82)) {
                            if (v82 > v81) {
                                v80 = v76;
                                goto L_b52;
                            }
                            v83 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) - 16));
                            if (v76 == v41) {
                                v41 = v83;
                            } else {
                                v84 = *(uint128_u *)v83;
                                local_78 = v84;
                                *(uint128_u *)v80 = v84;
                                *(uint128_u *)v83 = *(uint128_u *)v80;
                                v41 = v83;
                            }
                        }
                        v76 = v80;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v74 == a2 && (void *)v80 == a1) break;
                if ((void *)v80 == a1) {
                    if (v75 != v74) {
                        v85 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v85;
                    }
                    v86 = *(uint128_u *)v41;
                    local_78 = v86;
                    *(uint128_u *)v41 = *(uint128_u *)v74;
                    *(uint128_u *)v74 = v86;
                    v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
                    v41 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) + 16));
                    v75 = ((struct s_14036a660_0 *)(((char *)((void *)v75)) + 16));
                    v76 = v80;
                } else {
                    v76 = ((struct s_1400044d0_16 *)(((char *)((void *)v80)) - 16));
                    if ((void *)v74 == a2) {
                        v87 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) - 16));
                        if (v80 != v41) {
                            v88 = *(uint128_u *)v76;
                            *(uint128_u *)v87 = v88;
                            *(uint128_u *)v76 = *(uint128_u *)v87;
                        }
                        v89 = *(uint128_u *)v87;
                        local_78 = v89;
                        v75 = ((struct s_14036a660_0 *)(((char *)((void *)v75)) - 16));
                        *(uint128_u *)v87 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v89;
                        v41 = v87;
                    } else {
                        v90 = *(uint128_u *)v74;
                        local_78 = v90;
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v74 = *(uint128_u *)v76;
                        v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)), 0)) {
                sub_1431137a0(v75, a2, a3);
                v2 = v41;
                a2 = v41;
                v75 = a1;
            } else {
                sub_1431137a0(a1, v41, a3);
                v2 = a2;
                a1 = v75;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v75;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v91 = a1;
    v92 = ((struct s_14036a660_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        v93 = v91->f0x18_f32;
        v94 = v91->f0x10_64;
        v95 = v91->f0x1c_32;
        if (!(a1->f0x8_f32 > v93)) {
            if (!(*(float_u *)(((char *)((void *)v92)) - 8) > v93)) {
                v96 = v92;
            } else {
                v97 = v92;
                for (;;) {
                    v96 = ((struct s_14036a660_0 *)(((char *)((void *)v97)) - 16));
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    if (*(float_u *)(((char *)((void *)v97)) - 24) > v93) {
                        v97 = v96;
                    } else {
                        break;
                    }
                }
            }
            v96->f0x0_64 = v94;
        } else {
            sub_140301860(a1, v92, ((char *)((void *)v91)) + 32);
            a1->f0x0_64 = v94;
            v96 = a1;
        }
        v96->f0x8_f32 = v93;
        v96->f0xc_32 = v95;
        if ((void *)&v92->f0x10_64 != a2) {
            v91 = v92;
            v92 = ((struct s_14036a660_0 *)(((char *)((void *)v92)) + 16));
        } else {
            break;
        }
    }
    return;
}

int32_t sub_143114000(struct s_143114000_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v6, v12, v24, v46, v47, v56, v106;
    struct s_143114000_32 *v2;
    struct s_143114000_33 *v3;
    struct s_143114000_34 *v4, *v27;
    float v7;
    struct s_143114000_35 *v8, *v28, *v35, *v37;
    uint64_t v9, v10, v11, v13, v17, v29, v30, v31, v32, v34, v40, v41, v42, v45, v48, v49, v53, v58,
        v71, v79, v104, v105, v107, v108;
    v256_t v14, v15, v16, v18, v19, v20, v21, v22;
    struct s_143114000_37 *v23;
    uint128_t v25, v59, v60, v61, v62, v65, v66, v67, v68, v72, v73, v74, v75, v76, v77, v78, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103;
    struct s_14017dc60_0 *v26;
    int16_t v33, v43, v44, v52, v69, v70;
    void *v36;
    int16_t v38;
    struct s_143114000_41 *v39;
    struct s_143114000_44 *v50;
    struct s_143114000_46 *v51, *v57;
    struct s_143114000_47 *v54;
    struct s_143114000_48 *v55;
    struct s_143114000_50 *v63;
    struct s_143114000_52 *v64;
    uint64_t local_f60;
    uint8_t local_f58[40];
    uint8_t local_f30[1320];
    uint8_t local_a08[183];
    uint8_t local_948[40];
    uint8_t local_920[1133];
    uint8_t local_4a8[176];
    uint8_t local_3f8[224];
    uint8_t local_318[572];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_147f55f14 != 1) {
        return v1;
    }
    if (a1->f0x0_32 != 0 || a1->f0x1c_8 != 1) {
        return v1;
    }
    v2 = (struct s_143114000_32 *)sub_1452b6800(a1->f0x4_32);
    v3 = (struct s_143114000_33 *)sub_1452b6800(a1->f0x8_32);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        return v1;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) <= 2 && (uint8_t)(v3->f0xfa_8 - 9) <= 2) {
        if ((uint32_t)sub_144e2a3b0(v2->f0x9c_32) == 1) {
            if ((uint32_t)sub_144e2a3b0(v3->f0x9c_32) == 1) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)&g_148001ce0 == 1) {
        if ((v2->f0xb4_32 & 0x3e) != 24 || (v3->f0xb4_32 & 0x3e) != 24) {
            if ((uint8_t)sub_144e67180(v2->f0x9c_32) == 0) {
                return v1;
            }
            if ((uint8_t)sub_144e67180(v3->f0x9c_32) == 0) {
                return v1;
            }
        }
    }
    if (sub_144e4f2a0(v2->f0x9c_32) != 0) {
        return v1;
    }
    v4 = (struct s_143114000_34 *)a1->f0x10_64;
    if (v4 == NULL) {
        if (*(uint8_t *)&g_147f55f40 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f55f40;
        } else if (*(uint8_t *)&g_147f55f78 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f55f78;
        } else if (*(uint8_t *)&g_147f55fb0 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f55fb0;
        } else if (*(uint8_t *)&g_147f55fe8 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f55fe8;
        } else if (*(uint8_t *)&g_147f56020 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f56020;
        } else if (*(uint8_t *)&g_147f56058 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f56058;
        } else if (*(uint8_t *)&g_147f56090 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f56090;
        } else if (*(uint8_t *)&g_147f560c8 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f560c8;
        } else if (*(uint8_t *)&g_147f56100 != 1) {
            v4 = (struct s_143114000_34 *)&g_147f56100;
        } else {
            if (*(uint8_t *)&g_147f56138 == 1) {
                a1->f0x10_64 = 0;
                return v1;
            }
            v4 = (struct s_143114000_34 *)&g_147f56138;
        }
        v4->f0x0_8 = 1;
        a1->f0x10_64 = (uint64_t)v4;
    }
    v5 = v4->f0x28_32;
    if (v5 != 4) {
        v6 = v5;
    } else {
        if (v4->f0x26_16 == 0) {
            return 0;
        }
        v7 = *(float_u *)(v4->f0x8_64 + 60);
        sub_144e71130(v4->f0x20_32);
        v4->f0x26_16 = 0;
        v4->f0x28_32 = 0;
        v8 = (struct s_143114000_35 *)v4->f0x8_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            memset(v8, 0, (uint32_t)v4->f0x24_16 << 6);
            if (v4->f0x24_16 != 0) {
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = v4->f0x8_64 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < v4->f0x24_16);
            }
        }
        if (*(float_u *)&g_147f55f30 > v7) {
            return 0;
        }
        v6 = *(uint32_u *)(a1->f0x10_64 + 40);
    }
    if (v6 == 3) {
        return v1;
    }
    *(uint32_u *)&local_3f8[192] = 0;
    *(uint128_u *)&local_3f8[200] = 0;
    *(ptr_u *)&local_3f8[216] = local_318;
    *(uint32_u *)&local_3f8[208] = 6;
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_318[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_f58)));
    if (*(uint8_t *)(*(uint64_u *)local_f58 + 30) != 3) {
        memcpy(local_948, local_f58, 1552);
    } else {
        v12 = *(uint32_u *)&local_f58[36];
        *(v256_u *)local_948 = *(v256_u *)local_f58;
        *(uint64_u *)&local_948[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_948[32] = v12;
            }
            memcpy(local_920, local_f30, v13);
            *(uint32_u *)&local_948[36] = v12;
        }
        v14 = *(v256_u *)&local_f30[1024];
        v15 = *(v256_u *)&local_f30[1101];
        v16 = *(v256_u *)&local_f30[1088];
        v17 = *(uint64_u *)&local_f30[1176];
        *(v256_u *)&local_920[1056] = *(v256_u *)&local_f30[1056];
        v18 = *(v256_u *)&local_f30[1144];
        *(v256_u *)&local_920[1101] = v15;
        *(v256_u *)&local_920[1088] = v16;
        *(v256_u *)&local_920[1024] = v14;
        v19 = *(v256_u *)&local_f30[1192];
        *(uint64_u *)&local_4a8[32] = v17;
        *(v256_u *)local_4a8 = v18;
        v20 = *(v256_u *)&local_f30[1224];
        *(v256_u *)&local_4a8[48] = v19;
        v21 = *(v256_u *)&local_f30[1256];
        *(v256_u *)&local_4a8[80] = v20;
        v22 = *(v256_u *)&local_f30[1288];
        *(v256_u *)&local_4a8[112] = v21;
        *(v256_u *)&local_4a8[144] = v22;
        memcpy(local_3f8, local_a08, 144);
        v23 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_a08[144]));
        *(ptr_u *)&local_3f8[144] = v23;
        if (v23 != NULL) {
            v24 = atomic_add32((uint64_t)&v23->f0x3c_32, 1);
        }
        v25 = *(uint128_u *)&local_a08[152];
        *(uint128_u *)&local_3f8[167] = *(uint128_u *)&local_a08[167];
        *(uint128_u *)&local_3f8[152] = v25;
    }
    *(ptr_u *)local_948 = local_4a8;
    v26 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_a08[144]));
    if (v26 != NULL) {
        sub_14017dc60(v26, 1);
    }
    v27 = (struct s_143114000_34 *)a1->f0x10_64;
    *(ptr_u *)&local_3f8[200] = ((char *)((void *)v27)) + 8;
    if (v27->f0x28_32 == 3) {
        sub_144e71130(v27->f0x20_32);
        v27->f0x26_16 = 0;
        v27->f0x28_32 = 0;
        v28 = (struct s_143114000_35 *)v27->f0x8_64;
        if (v28 == NULL) goto L_b110;
        memset(v28, 0, (uint32_t)v27->f0x24_16 << 6);
        if (v27->f0x24_16 != 0) {
            v29 = 0;
            v30 = 42;
            do {
                v29 = v29 + 1;
                v31 = v27->f0x8_64 + v30;
                *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                *(uint8_t *)v31 = 0;
                *(uint16_u *)(v31 - 2) = 0xffff;
                v30 = v30 + 64;
            } while (v29 < v27->f0x24_16);
        }
    }
    v32 = v27->f0x8_64;
    if (v32 == 0) {
    L_b110:
        sub_144ec6720();
        v33 = v27->f0x24_16;
        v34 = (uint32_t)v33 << 6;
        v35 = (struct s_143114000_35 *)sub_144f97130(v34);
        if (__builtin_expect(!!(v33 != 0 && v35 != NULL), 0)) {
            v36 = ((char *)((void *)v35)) + v34;
            v37 = v35;
            do {
                *(v256_u *)(((char *)((void *)v37)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v37 = v256(0, 0, 0, 0);
                v37->f0x20_64 = 0xffffffff00000000;
                v37->f0x28_16 = 0xffff;
                v37 = ((struct s_143114000_35 *)(((char *)((void *)v37)) + 64));
            } while (v37 != v36);
        }
        v27->f0x8_64 = (uint64_t)v35;
        sub_144ec6670();
        v27->f0x2c_8 = 1;
        v32 = v27->f0x8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_948)), ((void *)(v32)), v27->f0x24_16, 0);
    *(ptr_u *)(*(uint64_u *)local_948 + 16) = ((char *)((void *)v27)) + 8;
    *(uint32_u *)(a1->f0x10_64 + 48) = a1->f0x8_32;
    v38 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248) + 2);
    if (v38 != -1) {
        v39 = (struct s_143114000_41 *)sub_144e258f0(v2);
        if (v39 != NULL) {
            v40 = sub_144e25cf0(v39, (uint32_t)v38);
            if ((uint16_t)v40 != 0xffff) {
                v41 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v39->f0x170_64)), (uint16_t)v40) << 2;
                v42 = (int64_t)(int16_t)v40 * 112 + *(uint64_u *)(v39->f0x1a8_64 + 32);
                v43 = *(uint16_u *)(v42 + ((int64_t)*(int32_u *)(g_1466c7130 + v41) << 1) + 26);
                v44 = *(uint16_u *)(v42 + ((int64_t)*(int32_u *)(g_146161460 + v41) << 1) + 26);
                if (v43 >= v44) {
                    v45 = v43;
                } else {
                    v45 = v43;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v39, 129))(v39, (uint32_t)v45)   != 0xffff) break;
                        v46 = (uint32_t)v45 + 1;
                        if (v44 == (uint16_t)v46) goto L_b79;
                        v45 = v46;
                    }
                }
                if ((uint16_t)v45 < v44) {
                    for (;;) {
                        sub_14032bdc0(v39->f0x10_32, ((struct s_1402c5990_0 *)(local_f58)), (uint16_t)v45);
                        v47 = *(uint32_u *)local_f58;
                        v48 = (uint32_t)(uint16_t)v47 << 4;
                        v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v48;
                        if (*(uint16_u *)(v49 + 8) == (uint16_t)(v47 >> 16)) {
                            v50 = ((struct s_143114000_44 *)(*(ptr_u *)v49));
                            if (v50 != NULL) {
                                v51 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v50->f0x8_64 + 32)));
                                if (v51 != NULL) {
                                    if (v51->f0x10_8 == 6) {
                                        v52 = *(uint16_u *)&local_f58[4];
                                        local_f60 = (uint64_t)v51;
                                        if (v52 == 0xfffe) {
                                            v51 = (struct s_143114000_46 *)local_f60;
                                        } else {
                                            v53 = ((uint64_t)(sub_1403dc2f0(v50, v52)));
                                            v54 = (struct s_143114000_47 *)local_f60;
                                            if ((uint16_t)v53 == 0xffff || (uint16_t)v53 >= v54->f0x9a_16) goto L_b76;
                                            v51 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v54->f0x70_64 + ((uint64_t)(uint16_t)v53 << 3))));
                                            if (v51 == NULL) goto L_b76;
                                        }
                                    }
                                    v55 = (struct s_143114000_48 *)sub_144febb80(local_948);
                                    if (v55->f0x140_64 != (uint64_t)v51) {
                                        v56 = atomic_add32((uint64_t)&v51->f0x3c_32, 1);
                                        v57 = (struct s_143114000_46 *)v55->f0x140_64;
                                        if (v57 != NULL) {
                                            sub_14017dc60(v57, 1);
                                        }
                                        v55->f0x140_64 = (uint64_t)v51;
                                    }
                                    v58 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v48;
                                    if (__builtin_expect(!!(*(uint16_u *)(v58 + 8) != (uint16_t)(v47 >> 16)), 0)) {
                                        v59 = 0;
                                        v60 = 0x3f800000;
                                        v61 = 0x3f80000000000000;
                                        v62 = u128(0x3f800000, 0x0);
                                    } else {
                                        v63 = ((struct s_143114000_50 *)(*(ptr_u *)v58));
                                        if (v63 == NULL) {
                                            v59 = 0;
                                            v60 = 0x3f800000;
                                            v61 = 0x3f80000000000000;
                                            v62 = u128(0x3f800000, 0x0);
                                        } else {
                                            v64 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v63->f0x8_64 + 32)));
                                            if (v64 == NULL) {
                                                v65 = 0x3f800000;
                                                v66 = 0x3f80000000000000;
                                                v67 = u128(0x3f800000, 0x0);
                                                v68 = 0;
                                            } else if (v64->f0x10_8 != 6) {
                                                v65 = 0x3f800000;
                                                v66 = 0x3f80000000000000;
                                                v67 = u128(0x3f800000, 0x0);
                                                v68 = 0;
                                            } else {
                                                v69 = *(uint16_u *)&local_f58[4];
                                                if (v69 == 0xfffe) {
                                                    v65 = 0x3f800000;
                                                    v66 = 0x3f80000000000000;
                                                    v67 = u128(0x3f800000, 0x0);
                                                    v68 = 0;
                                                } else {
                                                    v70 = (uint16_t)sub_1403dc2f0(v63, v69);
                                                    if (v70 == 0xffff) {
                                                        v65 = 0x3f800000;
                                                        v66 = 0x3f80000000000000;
                                                        v67 = u128(0x3f800000, 0x0);
                                                        v68 = 0;
                                                    } else if (v70 >= v64->f0x9a_16) {
                                                        v65 = 0x3f800000;
                                                        v66 = 0x3f80000000000000;
                                                        v67 = u128(0x3f800000, 0x0);
                                                        v68 = 0;
                                                    } else {
                                                        v71 = v64->f0x78_64 + ((uint32_t)v70 << 6);
                                                        v65 = *(uint128_t *)v71;
                                                        v66 = *(uint128_t *)(v71 + 16);
                                                        v67 = *(uint128_t *)(v71 + 32);
                                                        v68 = *(uint128_t *)(v71 + 48);
                                                    }
                                                }
                                            }
                                            v72 = *(uint128_t *)(((char *)((void *)v63)) + 128);
                                            v73 = *(uint128_t *)(((char *)((void *)v63)) + 80);
                                            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v72);
                                            v76 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                            v77 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v76, v76);
                                            v78 = v_fround_rtz32x4(v_fmul32x4(v75, v77));
                                            v79 = v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
                                            v80 = ((uint128_t)v79 << 64) | v79;
                                            v81 = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v80, 0, 1, 2, 4);
                                            v82 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                            v85 = rsqrtps(v84);
                                            v86 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v63)) + 96), 4, 5, 6, 3);
                                            v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
                                            v88 = rcpps(v87);
                                            v89 = v_select32x4(v_fcmp_oeq32x4(v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88));
                                            v90 = v_fmul32x4(v65, v89);
                                            v91 = v_fmul32x4(v66, v89);
                                            v92 = v_fmul32x4(v89, v67);
                                            v93 = (uint32_t)v90;
                                            v94 = (uint32_t)v91;
                                            v95 = (uint32_t)v92;
                                            v96 = (uint32_t)v68;
                                            v97 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v63)) + 112), 4, 5, 6, 3);
                                            v98 = v_fmuladd32x4(v97, v_shuffle32x4(v68, v68, 2, 2, 2, 2), v_fmuladd32x4(v86, v_shuffle32x4(v68, v68, 1, 1, 1, 1), v_fmuladd32x4(v73, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v81)));
                                            v99 = v_shuffle32x4(v98, v80, 0, 1, 2, 4);
                                            v100 = v_fround_rtz32x4(v_fmul32x4(v99, v77));
                                            v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
                                            v59 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v81), 0, 1, 2, 7);
                                            v60 = v_fmuladd32x4(v97, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v73)));
                                            v61 = v_shuffle32x4(v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v73))), 0, 0, 1, 2, 7);
                                            v62 = v_shuffle32x4(v_fmuladd32x4(v97, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v73))), 0, 0, 1, 2, 7);
                                        }
                                    }
                                    *(uint128_t *)(((char *)((void *)v55)) + 112) = v60;
                                    *(uint128_t *)(((char *)((void *)v55)) + 128) = v61;
                                    *(uint128_t *)(((char *)((void *)v55)) + 144) = v62;
                                    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v103 = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v59);
                                    *(uint128_t *)(((char *)((void *)v55)) + 160) = v103;
                                    *(uint128_t *)(((char *)((void *)v55)) + 48) = v60;
                                    *(uint128_t *)(((char *)((void *)v55)) + 64) = v61;
                                    *(uint128_t *)(((char *)((void *)v55)) + 80) = v62;
                                    *(uint128_t *)(((char *)((void *)v55)) + 96) = v103;
                                    v55->f0x15c_32 = 0;
                                    *(uint64_u *)&local_920[1096] = 64;
                                    v104 = a1->f0x10_64;
                                    *(uint64_u *)&local_f58[8] = 0;
                                    sub_143114c50(v104, &local_f58[8]);
                                    *(uint64_u *)local_f58 = v104;
                                    sub_1451ae490(((struct s_140095710_0 *)(local_948)), local_f58);
                                    sub_1400d0610(((struct s_140095710_0 *)(local_948)), 1);
                                    *(uint64_u *)&local_318[48] = 128;
                                    *(uint32_u *)&local_3f8[212] = 0;
                                    v105 = *(uint64_u *)&local_3f8[216];
                                    if ((uint64_t)local_318 != v105 && v105 != 0) {
                                        sub_144d9c130(v105);
                                    }
                                    *(uint32_u *)&local_3f8[208] = 6;
                                    *(uint64_u *)&local_3f8[216] = 0;
                                    sub_144f67c80(((struct s_140095710_0 *)(local_948)));
                                    return v1;
                                }
                            }
                        }
                        do {
                        L_b76:
                            v106 = v45 + 1;
                            if ((uint16_t)v106 >= v44) goto L_b79;
                            v107 = VCALL(v39, 129)(v39, v106);
                            v45 = (uint32_t)v45 + 1;
                        } while ((uint16_t)v107 == 0xffff);
                    }
                }
            }
        }
    }
L_b79:
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_3f8[212] = 0;
    v108 = *(uint64_u *)&local_3f8[216];
    if ((uint64_t)local_318 != v108 && v108 != 0) {
        sub_144d9c130(v108);
    }
    *(uint32_u *)&local_3f8[208] = 6;
    *(uint64_u *)&local_3f8[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_948)));
    return 0;
}

uint64_t sub_143114c50(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141ffbd00;
    return a1;
}

void sub_143114c60(void)
{
    uint32_t v1, v4, v18, v31, v32, v33, v34, v38, v41, v55, v62, v63, v70, v71, v72, v73, v75, v77, v86,
        v87, v90, v92, v93, v95, v96, v97, v102, v103, v104, v105, v107, v115, v119, v120;
    uint32_t v2, v67, v85, v88, v89, v94, v101;
    uint64_t v3;
    uint64_t v5, v9, v10, v11, v14, v16, v39, v40, v42, v43, v44, v45, v46, v58, v59, v60, v76, v110;
    void *v6, *v8, *v57, *v61, *v64, *v74, *v106, *v108;
    struct s_143114c60_36 *v7;
    struct s_143114c60_34 *v12;
    struct s_143114c60_35 *v13;
    uint8_t v15, v29, v109, v116, v117;
    struct s_143114c60_37 *v17;
    bool v19, v66, v100;
    struct s_143114c60_2 *v20;
    struct s_143114c60_39 *v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v47, v48, v49, v50, v51, v52, v53, v54, v79, v80, v81,
        v111, v112, v113;
    struct s_143114c60_38 *v30;
    struct s_143114c60_41 *v35;
    struct s_1409ea7e0_0 *v36;
    struct s_141046710_0 *v37;
    struct s_143114c60_42 *v56;
    struct s_143114c60_43 *v65;
    float v68, v69, v114;
    struct s_143114c60_44 *v78, *v82, *v84;
    struct s_145560970_0 *v83;
    struct s_143114c60_45 *v91;
    struct s_145560970_0 *v98;
    struct s_143114c60_46 *v99;
    struct s_143114c60_48 *v118;
    struct s_145560970_0 *v121;
    uint8_t local_508[16];
    uint64_t local_4f0;
    uint8_t local_4e8[24];
    uint32_t local_4d0;
    uint32_t local_4cc;
    uint8_t local_4c8[32];
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint8_t local_498[64];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[40];

    if (*(int32_u *)&g_148001d08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148001d08);
        if (__builtin_expect(!!(*(uint32_u *)&g_148001d08 == -1), 0)) {
            *(uint64_u *)&g_148001cf0 = 127;
            *(uint64_u *)&g_148001ce8 = 0xffffffff00000000;
            *(uint32_u *)&g_148001cf8 = 0;
            *(uint32_u *)&g_148001d04 = 1000;
            sub_1455db934(&g_148001d08);
        }
    }
    v1 = *(uint32_u *)&g_147f4b634;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (uint32_t)v2;
        v4 = v1;
        for (;;) {
            v5 = v3 << 5;
            v6 = (void *)(*(uint64_u *)&g_147f4b638 + v5);
            if ((uint8_t)sub_141ffbc50(((struct s_140005a50_0 *)(v6))) == 0) {
                v7 = ((struct s_143114c60_36 *)(*(ptr_u *)(((char *)(v6)) + 16)));
                if (v7 == NULL) goto L_b56;
                sub_144e71130(v7->f0x20_32);
                v7->f0x26_16 = 0;
                v7->f0x28_32 = 0;
                v8 = (void *)v7->f0x8_64;
                if (__builtin_expect(!!(v8 != NULL), 1)) {
                    memset(v8, 0, (uint32_t)v7->f0x24_16 << 6);
                    if (v7->f0x24_16 != 0) {
                        v9 = 0;
                        v10 = 42;
                        do {
                            v9 = v9 + 1;
                            v11 = v7->f0x8_64 + v10;
                            *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v11 = 0;
                            *(uint16_u *)(v11 - 2) = 0xffff;
                            v10 = v10 + 64;
                        } while (v9 < v7->f0x24_16);
                    }
                }
            } else {
                *(uint64_u *)local_4e8 = 0;
                local_4f0 = 0;
                local_4a0 = 0;
                local_4a8 = 0;
                sub_141ffbb40(((struct s_140005a50_0 *)(v6)), local_4e8, &local_4a0, &local_4f0, ((uint64_t)(&local_4a8)));
                v12 = ((struct s_140001440_32 *)(*(ptr_u *)local_4e8));
                *(ptr_u *)&local_4c8[24] = v12;
                if (v12 == NULL) {
                    *(uint64_u *)&local_4e8[16] = 0;
                    v13 = NULL;
                } else {
                    v13 = (struct s_143114c60_35 *)sub_144f855e0(v12->f0x9c_32);
                    v14 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13 != NULL);
                    if (v13 == NULL || local_4f0 != 0) {
                        *(uint64_u *)&local_4e8[16] = v14;
                    } else {
                        *(uint64_u *)&local_4e8[16] = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                        v15 = v13->f0x1e0_8;
                        if (v15 == 14) {
                            local_4f0 = ((uint64_t)(sub_143d2e150(v13->f0x40_32, v13->f0x1e2_8, 0)));
                        }
                    }
                }
                v16 = sub_141ffbbd0(*(uint32_u *)(((char *)(v6)) + 4), *(uint32_u *)(((char *)(v6)) + 8));
                v17 = (struct s_143114c60_37 *)local_4a0;
                v18 = v16;
                *(uint64_u *)&local_4e8[8] = v5;
                v19 = v17 == NULL;
                if (!v19) {
                    if (__builtin_expect(!!((uint8_t)sub_144f2a400(v17->f0x9c_32, v17->f0xe8_32) == 0), 0)) {
                        v20 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_4c8[24]));
                        if (v20 == NULL) {
                            v21 = (struct s_143114c60_39 *)local_4f0;
                            if (v21 == NULL) goto L_b27;
                            v22 = *(uint128_t *)(((char *)((void *)v21)) + 3088);
                            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = rsqrtps(v25);
                            v27 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
                            local_3d8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                            v28 = v21->f0xc6c_32;
                            sub_1410467b0(((struct s_1410461b0_33 *)(v21)), local_3c8);
                            local_3e8 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                            v4 = v4;
                            v5 = *(uint64_u *)&local_4e8[8];
                            if ((uint32_t)sub_140d29130(local_3c8, &local_3e8, &local_3d8, 0, 0) == 5) goto L_b27;
                        } else {
                            v29 = v20->f0x30_8;
                            v30 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                            v31 = (uint32_t)(((uint64_t)v20 - v30->f0x0_64) / v30->f0x8_32) << 2;
                            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v29 << 4)) + ((uint64_t)(v31 >> 5) << 2)) >> (v31 & 0x1f)) & 1) goto L_b27;
                        }
                    }
                    v32 = local_4f0 != 0 ? 0 : (uint32_t)v16;
                    if (*(uint8_t *)&local_4e8[16] == 0) {
                        v33 = v32;
                        v18 = v33;
                        v5 = *(uint64_u *)&local_4e8[8];
                    } else {
                        v34 = (uint8_t)sub_1451a56f0(v13->f0x40_32, v13->f0x44_32, (uint32_t)v16) != 0 ? 0 : v32;
                        v18 = v34;
                        v5 = *(uint64_u *)&local_4e8[8];
                    }
                }
            L_b27:
                if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v6)) + 24) >= v18) {
                    v35 = (struct s_143114c60_41 *)local_4f0;
                    if (v35 == NULL) {
                        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4c8[24]));
                        if (v36 != NULL) {
                            sub_1409ea7e0(v36, 0);
                        }
                    } else {
                        sub_14043b750(((void *)(v35->f0xc38_64)), 1);
                    }
                } else {
                    *(uint64_u *)local_3b8 = 6;
                    sub_14165e710(((struct s_140005030_32 *)(v6)), ((struct s_140005030_32 *)(local_3b8)));
                    if (v19) {
                        v37 = (struct s_141046710_0 *)local_4a8;
                        *(uint64_u *)&local_498[16] = 0x3f8000003f800000;
                        *(uint64_u *)&local_498[24] = 0x3f8000003f800000;
                        *(uint64_u *)&local_498[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_498[40] = 0x3f8000003f800000;
                        *(uint64_u *)&local_498[48] = 0x3f8000003f800000;
                        *(uint64_u *)&local_498[56] = 0x3f8000003f800000;
                        *(uint128_t *)local_498 = 0;
                        sub_141046710(v37, ((struct s_14096bda0_0 *)(local_498)), 0.0f, 0.0f);
                        v38 = *(uint32_u *)&local_3b8[4];
                        if (v38 == 0) {
                            v4 = v4;
                            v5 = *(uint64_u *)&local_4e8[8];
                            goto L_b50;
                        }
                        v39 = (uint64_t)&local_3b8[16];
                        v40 = (uint64_t)v38 << 7;
                        for (;;) {
                            if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(v39)), ((struct s_14000c980_2 *)(local_498))) != 0) break;
                            if (v40 == 128) {
                                v4 = v4;
                                v5 = *(uint64_u *)&local_4e8[8];
                                goto L_b50;
                            }
                            v39 = v39 + 128;
                            v40 = v40 - 128;
                        }
                    } else {
                        v41 = *(uint32_u *)&local_3b8[4];
                        if (v41 == 0) {
                            v4 = v4;
                            v5 = *(uint64_u *)&local_4e8[8];
                            goto L_b50;
                        }
                        v42 = (uint64_t)&local_3b8[16];
                        v43 = (uint64_t)v41 << 7;
                        for (;;) {
                            if (__builtin_expect(!!((uint8_t)sub_14165ea60(*(uint32_u *)(v17->f0x20_64 + 92)) == 0), 0)) {
                                v44 = ((uint64_t)(sub_144eb4210(v17->f0x9c_32)));
                                if (v44 == 0) {
                                    *(uint64_u *)&local_498[16] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_498[24] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_498[32] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_498[40] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_498[48] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_498[56] = 0x3f8000003f800000;
                                    *(uint128_t *)local_498 = 0;
                                    sub_14014d520(((struct s_14096bda0_0 *)(local_498)), v17, 0);
                                    v45 = v42;
                                    v46 = (uint64_t)local_498;
                                } else {
                                    v45 = v44 + 192;
                                    v46 = v42;
                                }
                            } else {
                                *(uint128_t *)local_508 = 0;
                                sub_1424e2cc0(local_508, &local_4cc, &local_4d0);
                                v47 = *(uint128_t *)(((char *)((void *)v17)) + 80);
                                v48 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                                v49 = *(uint32_u *)&local_508[4];
                                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v51 = *(uint32_u *)local_508;
                                v52 = *(uint32_u *)&local_508[8];
                                v53 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 96), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 64), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v48))));
                                v54 = local_4cc;
                                v55 = local_4d0;
                                *(uint64_u *)&local_498[16] = 0x3f8000003f800000;
                                *(uint64_u *)&local_498[24] = 0x3f8000003f800000;
                                *(uint64_u *)&local_498[32] = 0x3f8000003f800000;
                                *(uint64_u *)&local_498[40] = 0x3f8000003f800000;
                                *(uint64_u *)&local_498[48] = 0x3f8000003f800000;
                                *(uint64_u *)&local_498[56] = 0x3f8000003f800000;
                                *(uint128_t *)local_498 = 0;
                                local_408 = v47;
                                local_3f8 = v53;
                                sub_14521f310(((struct s_14096bda0_0 *)(local_498)), &local_3f8, &local_408, v54, v55, 1);
                                v45 = v42;
                                v46 = (uint64_t)local_498;
                            }
                            if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(v45)), ((struct s_14000c980_2 *)(v46))) != 0) break;
                            if (__builtin_expect(!!(v43 == 128), 1)) {
                                v4 = v4;
                                v5 = *(uint64_u *)&local_4e8[8];
                                goto L_b50;
                            }
                            v42 = v42 + 128;
                            v43 = v43 - 128;
                        }
                    }
                    if ((uint8_t)sub_143114000(((struct s_143114000_0 *)(v6))) != 0) goto continue_b59;
                    v4 = v4;
                    v5 = *(uint64_u *)&local_4e8[8];
                }
            L_b50:
                v56 = ((struct s_143114c60_36 *)(*(ptr_u *)(((char *)(v6)) + 16)));
                if (v56 == NULL) goto L_b56;
                sub_144e71130(v56->f0x20_32);
                v56->f0x26_16 = 0;
                v56->f0x28_32 = 0;
                v57 = (void *)v56->f0x8_64;
                if (v57 != NULL) {
                    memset(v57, 0, (uint32_t)v56->f0x24_16 << 6);
                    if (v56->f0x24_16 != 0) {
                        v58 = 0;
                        v59 = 42;
                        do {
                            v58 = v58 + 1;
                            v60 = v56->f0x8_64 + v59;
                            *(uint64_u *)(v60 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v60 = 0;
                            *(uint16_u *)(v60 - 2) = 0xffff;
                            v59 = v59 + 64;
                        } while (v58 < v56->f0x24_16);
                    }
                }
            }
            v61 = ((char *)(v6)) + 16;
            *(uint8_t *)*(uint64_u *)v61 = 0;
            *(uint64_u *)v61 = 0;
        L_b56:
            v62 = *(uint32_u *)&g_147f4b634;
            v63 = v62 - 1;
            if (v62 != v4) {
                v64 = *(ptr_u *)&g_147f4b638;
                *(v256_u *)(((char *)(v64)) + v5) = *(v256_u *)(((char *)(v64)) + ((uint64_t)v63 << 5));
            }
            *(uint32_u *)&g_147f4b634 = v63;
        continue_b59:
            if (__builtin_expect(!!(v3 > 0), 0)) {
                v4 = v3;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v65 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14a4b9c48));
    v66 = v65->f0x10_32 != 0;
    if ((*(uint8_t *)&g_147f55f10 & 1) == 0) {
        v67 = 0;
    } else {
        v67 = *(uint32_u *)&g_147f55f1c;
    }
    v68 = *(float_u *)&g_147f55f24;
    v69 = v68 * v68;
    if ((v66 & (v67 > 0)) == 1) {
        v70 = *(uint32_u *)&g_148001d0c;
        v71 = v70;
        do {
            v72 = v71 + 1;
            v73 = v72 >= v65->f0xc_32 ? 0 : v72;
            *(uint32_u *)&g_148001d0c = v73;
            if (v73 == v70) break;
            v74 = (void *)v65->f0x0_64;
            v75 = v73 & 0x1ffff;
            if (((v74 == NULL) | ((~*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v75 << 2)) & v65->f0x30_32) != 0)) != 0) {
                v71 = v73;
                continue;
            }
            v76 = *(uint64_u *)(((char *)(v74)) + v75 * v65->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v76 == 0) {
                v71 = v73;
                continue;
            }
            v77 = *(uint32_u *)(v76 + 156);
            v78 = (struct s_143114c60_44 *)sub_144da0df0(v77);
            if (__builtin_expect(!!(v78 == NULL || (v78->f0x28_8 & 4) == 0), 0)) {
                v71 = v73;
                continue;
            }
            local_418 = *(uint128_t *)(v76 + 112);
            sub_144dc3790(&local_418, local_508);
            v79 = v_fsub32x4(*(uint128_t *)local_508, *(uint128_u *)&g_14a15dff0);
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > v69) {
                v71 = v73;
                continue;
            }
            if ((*(uint32_u *)(v76 + 232) & 0x380000) == 0x180000) {
                v71 = v73;
                continue;
            }
            if ((uint8_t)(*(uint8_t *)(v76 + 250) - 12) < 3) {
                v71 = v73;
                continue;
            }
            v82 = (struct s_143114c60_44 *)sub_144f855e0(v77);
            if (v82 == NULL || v82->f0x1e0_8 == 29) {
                v71 = v73;
                continue;
            }
            if ((*(uint32_u *)(v76 + 164) & 0xfffe) == 0x7ffe) {
                v71 = v73;
            } else {
                v83 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(uint64_u *)local_3b8 = 0;
                *(uint32_u *)&local_3b8[24] = 4;
                *(uint64_u *)&local_3b8[32] = 0;
                v67 = v67 - 1;
                *(uint64_u *)local_4e8 = v76;
                *(uint64_u *)&local_3b8[8] = 12;
                *(ptr_u *)local_498 = local_4e8;
                *(uint64_u *)&local_3b8[16] = 0x400000005;
                *(ptr_u *)&local_498[8] = (void *)sub_143115a20;
                *(ptr_u *)&local_498[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_498[24] = (void *)sub_140004380;
                sub_1400548c0(v83, &local_4f0, ((struct s_1400548c0_2 *)(local_498)), ((struct s_1400548c0_3 *)(local_3b8)));
                v71 = *(uint32_u *)&g_148001d0c;
                v65 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14a4b9c48));
            }
        } while (v67 > 0);
    }
    if (*(uint8_t *)&g_147f55f11 != 0 || *(uint8_t *)&g_147f55f12 == 1) {
        v84 = ((struct s_143114c60_44 *)(*(ptr_u *)&g_14a04ec10));
        v85 = *(uint32_u *)&g_147f55f20;
        if (((v85 > 0) & (v84->f0x10_32 != 0)) == 1) {
            v86 = v84->f0xc_32;
            v87 = *(uint32_u *)&g_148001d10;
            v88 = v85 / 7;
            v89 = v85;
            do {
                v90 = *(uint32_u *)&g_148001d10;
                v91 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a04ec10));
                v92 = v90 + 1;
                v93 = v86 > v92 ? v86 : v92;
                v94 = 0;
                v95 = v90;
                for (;;) {
                    if (v94 >= v88) break;
                    v96 = v95 + 1;
                    v97 = (v91->f0x0_64 != 0) & ((~*(uint32_u *)(v91->f0x28_64 + ((uint64_t)(v95 & 0x1ffff) << 2)) & v91->f0x30_32) == 0);
                    v89 = v89 - v97;
                    if (v96 >= v86) {
                        v95 = v93;
                        break;
                    }
                    if (v87 == v96) {
                        v95 = v87;
                        v89 = 0;
                        break;
                    }
                    v94 = v94 + v97;
                    v95 = v96;
                }
                *(uint32_u *)&local_508[4] = v95;
                *(uint32_u *)local_508 = v90;
                *(uint64_u *)local_3b8 = 0;
                *(uint32_u *)&local_3b8[24] = 4;
                *(uint64_u *)&local_3b8[32] = 0;
                *(uint64_u *)&local_3b8[8] = 12;
                *(uint64_u *)&local_3b8[16] = 0x400000005;
                v98 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(ptr_u *)local_498 = local_508;
                *(ptr_u *)&local_498[8] = (void *)sub_143116000;
                *(uint32_u *)&g_148001d10 = v95 < v86 ? v95 : 0;
                *(ptr_u *)&local_498[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_498[24] = (void *)sub_140004380;
                sub_1400548c0(v98, local_4e8, ((struct s_1400548c0_2 *)(local_498)), ((struct s_1400548c0_3 *)(local_3b8)));
            } while (v89 > 0);
        }
    }
    v99 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1499ab328));
    v100 = v99->f0x10_32 != 0;
    if (__builtin_expect(!!((*(uint8_t *)&g_147f55f13 & 1) == 0), 1)) {
        v101 = 0;
    } else {
        v101 = *(uint32_u *)&g_147f55f1c;
    }
    if ((v100 & (v101 > 0)) != 1) {
        return;
    }
    v102 = *(uint32_u *)&g_148001d14;
    v103 = v102;
    do {
        v104 = v103 + 1;
        v105 = v104 >= v99->f0xc_32 ? 0 : v104;
        *(uint32_u *)&g_148001d14 = v105;
        if (v105 == v102) {
            return;
        }
        v106 = (void *)v99->f0x0_64;
        v107 = v105 & 0x1ffff;
        if (((v106 == NULL) | ((~*(uint32_u *)(v99->f0x28_64 + ((uint64_t)v107 << 2)) & v99->f0x30_32) != 0)) != 0) {
            v103 = v105;
            continue;
        }
        v108 = ((char *)(v106)) + v107 * v99->f0x8_32;
        v109 = *(uint8_t *)(((char *)(v108)) + 480);
        if (v109 == 14 || v109 == 29) {
            v103 = v105;
            continue;
        }
        v110 = *(uint64_u *)(((char *)(v108)) + 8) & 0xfffffffffffffff0;
        if (v110 == 0) {
            v103 = v105;
            continue;
        }
        *(uint128_t *)local_4c8 = *(uint128_t *)(v110 + 112);
        sub_144dc3790(local_4c8, local_508);
        v111 = v_fsub32x4(*(uint128_t *)local_508, *(uint128_u *)&g_14a15dff0);
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
        if (v114 > v69 || 1600.0f > v114) {
            v103 = v105;
            continue;
        }
        v115 = *(uint32_u *)(v110 + 156);
        if ((uint8_t)sub_144ee7290(v115) == 0) {
            if (__builtin_expect(!!((*(uint32_u *)(v110 + 232) & 0x380000) == 0x180000), 0)) {
                v103 = v105;
                continue;
            }
            v116 = *(uint8_t *)(v110 + 250);
            if (__builtin_expect(!!(v116 <= 14), 1)) {
                if (__builtin_expect(!!(((uint32_t)0x7100 >> ((uint32_t)v116 & 0x1f)) & 1), 1)) {
                    v103 = v105;
                    continue;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1451bb770(*(uint32_u *)(*(uint64_u *)(v110 + 32) + 92)) == 0), 0)) {
                if ((uint8_t)(v116 - 9) >= 3) {
                    if ((uint8_t)sub_144dd09f0(v115) != 0) {
                        v103 = v105;
                        continue;
                    }
                    if ((*(uint32_u *)(v110 + 164) & 0xfffe) == 0x7ffe) {
                        v103 = v105;
                        continue;
                    }
                    if (sub_144e72cf0(v115) != 0) {
                        v103 = v105;
                        continue;
                    }
                    v117 = *(uint8_t *)(v110 + 48);
                    v118 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v117 << 3))));
                    v119 = (v110 - v118->f0x0_64) / v118->f0x8_32;
                    if (10000.0f > v114) {
                        v120 = v119 << 2;
                        if ((((uint32_t)1 << ((uint8_t)v120 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v117 << 4)) + ((uint64_t)(v120 >> 5) << 2))) != 0) {
                            v103 = v105;
                            continue;
                        }
                    }
                    v121 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(uint64_u *)local_3b8 = 0;
                    *(uint32_u *)&local_3b8[24] = 4;
                    *(uint64_u *)&local_3b8[32] = 0;
                    v101 = v101 - 1;
                    *(uint64_u *)local_4e8 = v110;
                    *(uint64_u *)&local_3b8[8] = 12;
                    *(ptr_u *)local_498 = local_4e8;
                    *(uint64_u *)&local_3b8[16] = 0x400000005;
                    *(ptr_u *)&local_498[8] = (void *)sub_1431168c0;
                    *(ptr_u *)&local_498[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_498[24] = (void *)sub_140004380;
                    sub_1400548c0(v121, &local_4f0, ((struct s_1400548c0_2 *)(local_498)), ((struct s_1400548c0_3 *)(local_3b8)));
                    v103 = *(uint32_u *)&g_148001d14;
                    v99 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1499ab328));
                    continue;
                }
            }
        }
        v103 = v105;
    } while (v101 > 0);
    return;
}

uint64_t sub_143115a20(void *a1)
{
    struct s_143115a20_32 *v1, *v12;
    bool v2;
    uint32_t v3, v4, v14, v24, v27, v49, v51, v53, v54;
    uint128_t v5, v6, v22, v23, v35, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_1407e7cc0_0 *v7;
    struct s_143115a20_33 *v8;
    uint64_t v9, v10, v11, v13, v15, v16, v17, v18, v25, v26, v28, v29, v30, v31, v36, v37, v38, v39,
        v40, v50, v52, v56, v57, v59;
    v256_t v19, v20, v21, v32, v33, v34;
    void *v55, *v58, *v60, *v61;
    uint8_t local_548[72];
    uint32_t local_500;
    uint32_t local_4fc;
    uint8_t local_4f8[24];
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b8[64];
    uint128_t local_438;
    uint8_t local_428[16];
    uint8_t local_418[136];
    uint8_t local_388[768];

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if ((uint8_t)(v1->f0xfa_8 - 9) > 2) {
        v2 = (uint8_t)sub_144dd09f0(v1->f0x9c_32) != 0;
        v3 = v2 ? (uint32_t)16 : 4;
        v4 = v2 ? (uint32_t)144 : 132;
    } else {
        v4 = 144;
        v3 = 16;
    }
    local_4e0 = v3;
    local_4dc = v4;
    v5 = VCALL(v1, 66)(v1);
    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) + 10.0f), 0, 32);
    v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_438 = *(uint128_t *)(*(uint64_u *)a1 + 112);
    sub_144dc3790(&local_438, local_428);
    v8 = (struct s_143115a20_33 *)sub_1453e2820(v7, local_428, v6, ((uint64_t)(local_418)), 16, ((uint64_t)(&local_4dc)), ((uint64_t)(&local_4e0)), 0);
    if (__builtin_expect(!!((int32_t)(uint64_t)v8 < 2), 0)) {
        return (uint64_t)v8;
    }
    v9 = (uint32_t)(uint64_t)v8;
    *(ptr_u *)&local_4f8[16] = a1;
    *(uint64_u *)&local_418[128] = 6;
    *(uint64_u *)&local_548[64] = v9;
    v10 = 0;
    v11 = 0;
    do {
        v8 = (struct s_143115a20_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_548 + (v10 << 3) + 304) - 1780));
        if (v8 == NULL) goto continue_b46;
        v12 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        v13 = sub_143116d40(v12, v8);
        if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
            v8 = (struct s_143115a20_33 *)v13;
            goto continue_b46;
        }
        v14 = *(uint32_u *)&local_418[132];
        if (__builtin_expect(!!(((uint8_t)v11 & 1) != 0), 0)) {
            v15 = v14;
        } else {
            *(uint32_u *)&local_418[132] = v14 + 1;
            v11 = (uint64_t)local_388 + ((uint64_t)v14 << 7);
            *(uint64_u *)(v11 + 16) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)(v11 + 16))) + 8) = 0x3f8000003f800000;
            v16 = v11 + 32;
            *(uint64_u *)v16 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v16)) + 8) = 0x3f8000003f800000;
            v17 = v11 + 48;
            *(uint64_u *)v17 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v17)) + 8) = 0x3f8000003f800000;
            *(uint128_t *)v11 = 0;
            v18 = ((uint64_t)(sub_144eb4210(v12->f0x9c_32)));
            if (v18 == 0) {
                sub_14014d520(((struct s_14096bda0_0 *)(v11)), v12, 0);
                v12 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
            } else {
                v19 = *(v256_u *)(v18 + 192);
                v20 = *(v256_u *)(v18 + 224);
                v21 = *(v256_u *)(v18 + 256);
                *(v256_u *)(v11 + 96) = *(v256_u *)(v18 + 288);
                *(v256_u *)(v11 + 64) = v21;
                *(v256_u *)v16 = v20;
                *(v256_u *)v11 = v19;
            }
            v22 = *(uint32_u *)&g_147f55f2c;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            *(uint128_t *)v17 = v_fmul32x4(v23, *(uint128_u *)v17);
            sub_144f1c300(((struct s_14096bda0_0 *)(v11)));
            *(uint64_u *)local_4b8 = 6;
            sub_144eb44c0(v12->f0x30_8, v12->f0x9c_32, ((struct s_140001550_33 *)(local_4b8)));
            v24 = *(uint32_u *)&local_4b8[4];
            if (v24 != 0) {
                v25 = (uint64_t)v24 << 3;
                v26 = 0;
                do {
                    v27 = *(uint32_u *)&local_418[132];
                    if (v27 == *(uint32_u *)&local_418[128]) break;
                    v11 = *(uint64_u *)(local_548 + v26 + 152);
                    if (v11 == 0) goto continue_b19;
                    *(uint32_u *)&local_418[132] = v27 + 1;
                    v28 = (uint64_t)local_388 + ((uint64_t)v27 << 7);
                    *(uint64_u *)(v28 + 16) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)(v28 + 16))) + 8) = 0x3f8000003f800000;
                    v29 = v28 + 32;
                    *(uint64_u *)v29 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)v29)) + 8) = 0x3f8000003f800000;
                    v30 = v28 + 48;
                    *(uint64_u *)v30 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)v30)) + 8) = 0x3f8000003f800000;
                    *(uint128_t *)v28 = 0;
                    v31 = ((uint64_t)(sub_144eb4210(*(uint32_u *)(v11 + 156))));
                    if (v31 == 0) {
                        sub_14014d520(((struct s_14096bda0_0 *)(v28)), ((struct class_1462e6510 *)(v11)), 0);
                        v23 = *(uint32_u *)&g_147f55f2c;
                    } else {
                        v32 = *(v256_u *)(v31 + 192);
                        v33 = *(v256_u *)(v31 + 224);
                        v34 = *(v256_u *)(v31 + 256);
                        *(v256_u *)(v28 + 96) = *(v256_u *)(v31 + 288);
                        *(v256_u *)(v28 + 64) = v34;
                        *(v256_u *)v28 = v32;
                        *(v256_u *)v29 = v33;
                    }
                    v35 = (uint32_t)v23;
                    *(uint128_t *)v30 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v30);
                    sub_144f1c300(((struct s_14096bda0_0 *)(v28)));
                continue_b19:
                    v26 = v26 + 8;
                } while (v25 != v26);
            }
            v15 = *(uint32_u *)&local_418[132];
            a1 = *(ptr_u *)&local_4f8[16];
            v9 = *(uint64_u *)&local_548[64];
        }
        v11 = (v11 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v15 == 0) {
            v8 = (struct s_143115a20_33 *)v15;
            goto continue_b46;
        }
        v36 = (uint64_t)local_388;
        v37 = (uint64_t)(uint32_t)v15 << 7;
        for (;;) {
            if ((uint8_t)sub_14165ea60(*(uint32_u *)(v8->f0x20_64 + 92)) == 0) {
                v38 = ((uint64_t)(sub_144eb4210(v8->f0x9c_32)));
                if (v38 == 0) {
                    *(uint64_u *)&local_4b8[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_4b8[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_4b8[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_4b8[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_4b8[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_4b8[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_4b8 = 0;
                    sub_14014d520(((struct s_14096bda0_0 *)(local_4b8)), v8, 0);
                    v39 = v36;
                    v40 = (uint64_t)local_4b8;
                } else {
                    v39 = v38 + 192;
                    v40 = v36;
                }
            } else {
                *(uint128_t *)local_4f8 = 0;
                sub_1424e2cc0(local_4f8, &local_4fc, &local_500);
                v41 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                v42 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                v43 = *(uint32_u *)&local_4f8[4];
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = *(uint32_u *)local_4f8;
                v46 = *(uint32_u *)&local_4f8[8];
                v47 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 96), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 64), v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v42))));
                v48 = local_4fc;
                v49 = local_500;
                *(uint64_u *)&local_4b8[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_4b8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_4b8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_4b8[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_4b8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_4b8[56] = 0x3f8000003f800000;
                *(uint128_t *)local_4b8 = 0;
                local_4d8 = v41;
                local_4c8 = v47;
                sub_14521f310(((struct s_14096bda0_0 *)(local_4b8)), &local_4c8, &local_4d8, v48, v49, 1);
                v39 = v36;
                v40 = (uint64_t)local_4b8;
            }
            v50 = sub_144f8d2c0(((struct s_14096bda0_0 *)(v39)), ((struct s_14000c980_2 *)(v40)));
            if ((uint8_t)v50 == 0) goto continue_143115eab;
            sub_14532f100(local_4b8, v8);
            v51 = *(uint32_u *)local_4b8;
            v52 = *(uint64_u *)a1;
            if (v52 == 0) {
                v53 = 0x7fff;
            } else {
                sub_14532f100(local_4b8, ((void *)(v52)));
                v53 = *(uint32_u *)local_4b8;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_148001ce8)));
            v54 = *(uint32_u *)&g_147f4b634;
            if (v54 != 0) {
                v55 = *(ptr_u *)&g_147f4b638;
                v56 = (uint64_t)v54 << 5;
                v57 = 0;
                do {
                    v58 = ((char *)(v55)) + v57;
                    if (*(uint32_u *)(((char *)(v58)) + 4) == v53 && *(uint32_u *)(((char *)(v58)) + 8) == v51) {
                        v50 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)))));
                        goto L_b45;
                    }
                    v57 = v57 + 32;
                } while (v56 != v57);
            }
            if (__builtin_expect(!!(v54 == *(uint32_u *)&g_147f4b630), 0)) {
                sub_141ffbd40((v54 < 2 ? 1 : v54 >> 1) + v54);
                v59 = *(uint32_u *)&g_147f4b634;
            } else {
                v59 = v54;
            }
            v60 = *(ptr_u *)&g_147f4b638;
            *(uint32_u *)&g_147f4b634 = v59 + 1;
            v61 = ((char *)(v60)) + ((uint64_t)(uint32_t)v59 << 5);
            if (v60 != NULL) {
                *(uint64_u *)(((char *)(v61)) + 16) = 0;
            }
            *(uint32_u *)(((char *)(v61)) + 4) = v53;
            *(uint32_u *)(((char *)(v61)) + 8) = v51;
            *(uint32_u *)(((char *)(v61)) + 24) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)v61 = 0;
            *(uint8_t *)(((char *)(v61)) + 28) = 0;
            sub_143114000(((struct s_143114000_0 *)(v61)));
            v50 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)))));
        L_b45:
            v9 = *(uint64_u *)&local_548[64];
            v8 = (struct s_143115a20_33 *)v50;
            break;
        continue_143115eab:
            if (v37 == 128) goto L_b45;
            v36 = v36 + 128;
            v37 = v37 - 128;
        }
    continue_b46:
        v10 = v10 + 1;
    } while (v10 != v9);
    return (uint64_t)v8;
}

int32_t sub_143116000(struct s_143116000_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v25, v28, v30, v45, v46, v47, v56, v60, v62, v63, v64, v65, v89, v90,
        v91, v92, v100;
    float v3, v4, v19, v20, v22, v26, v36, v37, v39, v57, v71;
    struct s_143116000_32 *v7;
    void *v9, *v10, *v23, *v24, *v31, *v48, *v51, *v53, *v54, *v55, *v59, *v66, *v67, *v68, *v93, *v96,
        *v98, *v99;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v32, v33, v34, v35, v38, v40, v41, v42, v44, v69,
        v70, v72, v73, v74, v75, v77, v81, v82, v83, v84, v85, v86, v87, v88;
    uint64_t v21, v27, v43, v49, v50, v52, v58, v76, v78, v79, v80, v94, v95, v97;
    struct s_143116000_33 *v29;
    struct s_143116000_34 *v61;
    uint8_t local_26c[4];
    uint8_t local_268[16];
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_244[12];
    uint8_t local_238[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 >= v2) {
        return v2;
    }
    v3 = *(float_u *)&g_147f55f28;
    v4 = v3 * v3;
    *(ptr_u *)&local_244[4] = a1;
    v5 = v1;
    v6 = v2;
    do {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a04ec10));
        v8 = v5 & 0x1ffff;
        v9 = (void *)v7->f0x0_64;
        if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b64;
        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
        if (*(uint8_t *)*(uint64_u *)(((char *)(v10)) + 3128) != 0) goto continue_b64;
        v11 = *(uint128_t *)*(uint64_u *)(((char *)(v10)) + 3112);
        v12 = v_fsub32x4(v11, *(uint128_u *)&g_14a15dff0);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v4) goto continue_b64;
        *(uint64_u *)&local_168[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_168[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_168[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_168[56] = 0x3f8000003f800000;
        *(uint128_t *)local_168 = 0;
        v15 = *(uint128_t *)(((char *)(v10)) + 3088);
        local_188 = v11;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32(rsqrtss((uint32_t)v18));
        v20 = f32_fma(-0.5f, as_f32((uint32_t)v18) * (v19 * v19), 0.5f);
        sub_144e99360(&local_24c, &local_188);
        v21 = sub_1407ddfd0(local_24c);
        if (v21 != 0) {
            v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(v20, v19, v19) * as_f32((uint32_t)v18)), 0, 32)));
            if (__builtin_expect(!!(*(uint8_t *)&g_147f55f11 != 1), 0)) {
                *(uint32_u *)local_26c = 0;
            } else {
                v23 = *(ptr_u *)v21;
                v24 = ((char *)(v23)) + 524;
                v25 = *(uint32_u *)v24;
                if (v25 == 0) {
                    *(uint32_u *)local_26c = 0;
                } else {
                    v26 = v22 + 5.0f;
                    *(uint32_u *)local_26c = 0;
                    v27 = 0;
                    v28 = v25;
                    do {
                        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a04ec10));
                        v30 = *(uint32_u *)(((char *)(v23)) + (v27 << 2) + 528) & 0x1ffff;
                        v31 = (void *)((~*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & v29->f0x30_32) != 0 ? 0 : v30 * v29->f0x8_32 + v29->f0x0_64);
                        if (v31 == NULL || v31 == v10) goto continue_b27;
                        v32 = *(uint128_t *)(((char *)(v31)) + 3088);
                        v33 = *(uint128_t *)*(uint64_u *)(((char *)(v31)) + 3112);
                        v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                        v37 = as_f32(rsqrtss(as_u32(v36)));
                        v38 = v_fsub32x4(v33, v11);
                        v39 = v26 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36));
                        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > v39 * v39) goto continue_b27;
                        v42 = v_fsub32x4(v11, v33);
                        if (as_f32((uint32_t)(v_shuffle64x2(v42, v42, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) goto continue_b27;
                        if ((*(uint8_t *)local_26c & 1) == 0) {
                            v43 = sub_141046710(((struct s_1410461b0_33 *)(v10)), ((struct s_14096bda0_0 *)(local_168)), 0.0f, 0.0f);
                            v44 = *(uint32_u *)&g_147f55f2c;
                            *(uint128_t *)&local_168[48] = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)&local_168[48]);
                            sub_144f1c300(((struct s_14096bda0_0 *)(local_168)));
                            *(uint32_u *)local_26c = (v43 & 0xffffffffffffff00) | 1;
                        }
                        *(uint64_u *)&local_238[16] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[40] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[48] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[56] = 0x3f8000003f800000;
                        *(uint128_t *)local_238 = 0;
                        sub_141046710(((struct s_1410461b0_33 *)(v31)), ((struct s_14096bda0_0 *)(local_238)), 0.0f, 0.0f);
                        if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(local_168)), ((struct s_14000c980_2 *)(local_238))) != 0) {
                            sub_1452b6580(local_268, v31);
                            v45 = *(uint32_u *)local_268;
                            sub_1452b6580(local_268, v10);
                            v46 = *(uint32_u *)local_268;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_148001ce8)));
                            v47 = *(uint32_u *)&g_147f4b634;
                            if (__builtin_expect(!!(v47 != 0), 1)) {
                                v48 = *(ptr_u *)&g_147f4b638;
                                v49 = (uint64_t)v47 << 5;
                                v50 = 0;
                                do {
                                    v51 = ((char *)(v48)) + v50;
                                    if (*(uint32_u *)(((char *)(v51)) + 4) == v46 && *(uint32_u *)(((char *)(v51)) + 8) == v45) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
                                        a1 = ((struct s_140005030_32 *)(*(ptr_u *)&local_244[4]));
                                        goto L_b26;
                                    }
                                    v50 = v50 + 32;
                                } while (v49 != v50);
                            }
                            if (__builtin_expect(!!(v47 == *(uint32_u *)&g_147f4b630), 0)) {
                                sub_141ffbd40((v47 < 2 ? 1 : v47 >> 1) + v47);
                                v52 = *(uint32_u *)&g_147f4b634;
                            } else {
                                v52 = v47;
                            }
                            v53 = *(ptr_u *)&g_147f4b638;
                            *(uint32_u *)&g_147f4b634 = v52 + 1;
                            v54 = ((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 5);
                            if (__builtin_expect(!!(v53 != NULL), 1)) {
                                *(uint64_u *)(((char *)(v54)) + 16) = 0;
                            }
                            *(uint32_u *)(((char *)(v54)) + 4) = v46;
                            *(uint32_u *)(((char *)(v54)) + 8) = v45;
                            *(uint32_u *)(((char *)(v54)) + 24) = *(uint32_u *)&g_14abbef40;
                            *(uint32_u *)v54 = 2;
                            *(uint8_t *)(((char *)(v54)) + 28) = 0;
                            sub_143114000(((struct s_143114000_0 *)(v54)));
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
                            a1 = ((struct s_140005030_32 *)(*(ptr_u *)&local_244[4]));
                        }
                    L_b26:
                        v28 = *(uint32_u *)v24;
                    continue_b27:
                        v27 = v27 + 1;
                    } while (v27 < v28);
                }
            }
            if (*(uint8_t *)&g_147f55f12 == 1) {
                v55 = *(ptr_u *)v21;
                v56 = *(uint32_u *)(((char *)(v55)) + 4);
                if (v56 != 0) {
                    v57 = v22 + 5.0f;
                    v58 = (uint64_t)v55 + ((uint64_t)v56 << 2) + 8;
                    v59 = ((char *)(v55)) + 8;
                    do {
                        v60 = *(uint32_u *)v59;
                        if (v60 == 0x1ffff) goto continue_b60;
                        v61 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v62 = v60 & 0x1ffff;
                        v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
                        v64 = ~v63 & v61->f0x30_32;
                        if (v64 != 0) goto continue_b60;
                        v65 = v63 & 0x7fe0000;
                        if (v65 != (v60 & 0xfffe0000)) goto continue_b60;
                        v66 = (void *)v61->f0x0_64;
                        if (v66 == NULL) goto continue_b60;
                        v67 = ((char *)(v66)) + v62 * v61->f0x8_32;
                        if ((*(uint32_u *)(((char *)(v67)) + 164) & 0xfffe) == 0x7ffe) goto continue_b60;
                        v68 = ((char *)(v67)) + 112;
                        local_198 = *(uint128_t *)v68;
                        sub_144dc3790(&local_198, &local_178);
                        v69 = VCALL(v67, 66)(v67, &local_178, v65, v64);
                        v70 = local_178;
                        v71 = v57 + as_f32((uint32_t)v69);
                        v72 = v_fsub32x4(v70, v11);
                        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > v71 * v71) goto continue_b60;
                        v75 = v_fsub32x4(v11, v70);
                        if (as_f32((uint32_t)(v_shuffle64x2(v75, v75, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) goto continue_b60;
                        if ((*(uint8_t *)local_26c & 1) == 0) {
                            v76 = sub_141046710(((struct s_1410461b0_33 *)(v10)), ((struct s_14096bda0_0 *)(local_168)), 0.0f, 0.0f);
                            v77 = *(uint32_u *)&g_147f55f2c;
                            *(uint128_t *)&local_168[48] = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&local_168[48]);
                            sub_144f1c300(((struct s_14096bda0_0 *)(local_168)));
                            *(uint32_u *)local_26c = (v76 & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_14165ea60(*(uint32_u *)(*(uint64_u *)(((char *)(v67)) + 32) + 92)) == 0) {
                            v78 = ((uint64_t)(sub_144eb4210(*(uint32_u *)(((char *)(v67)) + 156))));
                            if (__builtin_expect(!!(v78 == 0), 1)) {
                                *(uint64_u *)&local_238[16] = 0x3f8000003f800000;
                                *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                                *(uint64_u *)&local_238[32] = 0x3f8000003f800000;
                                *(uint64_u *)&local_238[40] = 0x3f8000003f800000;
                                *(uint64_u *)&local_238[48] = 0x3f8000003f800000;
                                *(uint64_u *)&local_238[56] = 0x3f8000003f800000;
                                *(uint128_t *)local_238 = 0;
                                sub_14014d520(((struct s_14096bda0_0 *)(local_238)), ((struct class_1462e6510 *)(v67)), 0);
                                v79 = (uint64_t)local_238;
                                v80 = (uint64_t)local_168;
                            } else {
                                v80 = v78 + 192;
                                v79 = (uint64_t)local_168;
                            }
                        } else {
                            *(uint128_t *)local_268 = 0;
                            sub_1424e2cc0(local_268, local_244, &local_248);
                            v81 = *(uint128_t *)(((char *)(v67)) + 80);
                            v82 = *(uint128_t *)v68;
                            v83 = *(uint32_u *)&local_268[4];
                            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v85 = *(uint32_u *)local_268;
                            v86 = *(uint32_u *)&local_268[8];
                            v87 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)(((char *)(v67)) + 96), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)(((char *)(v67)) + 64), v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v82))));
                            v88 = *(uint32_u *)local_244;
                            v89 = local_248;
                            *(uint64_u *)&local_238[16] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[32] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[40] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[48] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[56] = 0x3f8000003f800000;
                            *(uint128_t *)local_238 = 0;
                            local_1b8 = v81;
                            local_1a8 = v87;
                            sub_14521f310(((struct s_14096bda0_0 *)(local_238)), &local_1a8, &local_1b8, v88, v89, 1);
                            v79 = (uint64_t)local_238;
                            v80 = (uint64_t)local_168;
                        }
                        if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(v80)), ((struct s_14000c980_2 *)(v79))) == 0) goto continue_b60;
                        sub_14532f100(local_238, v67);
                        v90 = *(uint32_u *)local_238;
                        sub_1452b6580(local_238, v10);
                        v91 = *(uint32_u *)local_238;
                        sub_140004b40(((struct s_140004b40_0 *)(&g_148001ce8)));
                        v92 = *(uint32_u *)&g_147f4b634;
                        if (v92 != 0) {
                            v93 = *(ptr_u *)&g_147f4b638;
                            v94 = (uint64_t)v92 << 5;
                            v95 = 0;
                            do {
                                v96 = ((char *)(v93)) + v95;
                                if (*(uint32_u *)(((char *)(v96)) + 4) == v91 && *(uint32_u *)(((char *)(v96)) + 8) == v90) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
                                    a1 = ((struct s_140005030_32 *)(*(ptr_u *)&local_244[4]));
                                    goto continue_b60;
                                }
                                v95 = v95 + 32;
                            } while (v94 != v95);
                        }
                        if (__builtin_expect(!!(v92 == *(uint32_u *)&g_147f4b630), 0)) {
                            sub_141ffbd40((v92 < 2 ? 1 : v92 >> 1) + v92);
                            v97 = *(uint32_u *)&g_147f4b634;
                        } else {
                            v97 = v92;
                        }
                        v98 = *(ptr_u *)&g_147f4b638;
                        *(uint32_u *)&g_147f4b634 = v97 + 1;
                        v99 = ((char *)(v98)) + ((uint64_t)(uint32_t)v97 << 5);
                        if (v98 != NULL) {
                            *(uint64_u *)(((char *)(v99)) + 16) = 0;
                        }
                        *(uint32_u *)(((char *)(v99)) + 4) = v91;
                        *(uint32_u *)(((char *)(v99)) + 8) = v90;
                        *(uint32_u *)(((char *)(v99)) + 24) = *(uint32_u *)&g_14abbef40;
                        *(uint32_u *)v99 = 1;
                        *(uint8_t *)(((char *)(v99)) + 28) = 0;
                        sub_143114000(((struct s_143114000_0 *)(v99)));
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
                        a1 = ((struct s_140005030_32 *)(*(ptr_u *)&local_244[4]));
                    continue_b60:
                        v59 = ((char *)(v59)) + 4;
                    } while ((uint64_t)v59 != v58);
                }
            }
        }
        v6 = a1->f0x4_32;
    continue_b64:
        v100 = v5 + 1;
        v5 = v100;
    } while (v5 < v6);
    return v6;
}

uint64_t sub_1431168c0(void *a1)
{
    struct s_1431168c0_32 *v1, *v9;
    uint128_t v2, v3, v17, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_1407e7cc0_0 *v4;
    uint64_t v5, v6, v10, v13, v18, v19, v20, v30, v32, v36, v37, v40;
    uint8_t v7;
    struct s_1431168c0_33 *v8;
    uint32_t v11, v29, v31, v33, v34;
    void *v12, *v35, *v38, *v41, *v42;
    v256_t v14, v15, v16;
    struct s_1431168c0_35 *v39;
    uint8_t local_2a8[72];
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[16];
    uint32_t local_240;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[128];
    uint8_t local_f8[128];

    local_23c = 0;
    local_240 = 0;
    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = VCALL(v1, 66)(v1);
    v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 10.0f), 0, 32);
    v4 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_198 = *(uint128_t *)(*(uint64_u *)a1 + 112);
    sub_144dc3790(&local_198, local_188);
    v5 = sub_1453e2820(v4, local_188, v3, ((uint64_t)(local_f8)), 16, ((uint64_t)(&local_23c)), ((uint64_t)(&local_240)), 0);
    if (__builtin_expect(!!((int32_t)v5 < 2), 0)) {
        return v5;
    }
    *(uint64_u *)&local_178[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[56] = 0x3f8000003f800000;
    *(uint128_t *)local_178 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_1431168c0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2a8 + (v6 << 3) + 432) - 1780));
        if (v8 == NULL) goto continue_b32;
        v9 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        v10 = sub_143116d40(v9, v8);
        if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
            v8 = (struct s_1431168c0_33 *)v10;
            goto continue_b32;
        }
        v11 = v9->f0x9c_32;
        v12 = (void *)sub_144e72cf0(v11);
        if (__builtin_expect(!!(v12 == v8), 0)) {
            v8 = (struct s_1431168c0_33 *)v12;
            goto continue_b32;
        }
        if ((v7 & 1) == 0) {
            v13 = ((uint64_t)(sub_144eb4210(v11)));
            if (v13 == 0) {
                sub_14014d520(((struct s_14096bda0_0 *)(local_178)), v9, 0);
            } else {
                v14 = *(v256_u *)(v13 + 192);
                v15 = *(v256_u *)(v13 + 224);
                v16 = *(v256_u *)(v13 + 256);
                *(v256_u *)&local_178[96] = *(v256_u *)(v13 + 288);
                *(v256_u *)&local_178[64] = v16;
                *(v256_u *)&local_178[32] = v15;
                *(v256_u *)local_178 = v14;
            }
            v17 = *(uint32_u *)&g_147f55f2c;
            *(uint128_t *)&local_178[48] = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_178[48]);
            sub_144f1c300(((struct s_14096bda0_0 *)(local_178)));
        }
        if ((uint8_t)sub_14165ea60(*(uint32_u *)(v8->f0x20_64 + 92)) == 0) {
            v18 = ((uint64_t)(sub_144eb4210(v8->f0x9c_32)));
            if (v18 == 0) {
                *(uint64_u *)&local_218[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_218[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_218[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_218[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_218[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_218[56] = 0x3f8000003f800000;
                *(uint128_t *)local_218 = 0;
                sub_14014d520(((struct s_14096bda0_0 *)(local_218)), v8, 0);
                v19 = (uint64_t)local_178;
                v20 = (uint64_t)local_218;
            } else {
                v19 = v18 + 192;
                v20 = (uint64_t)local_178;
            }
        } else {
            *(uint128_t *)local_258 = 0;
            sub_1424e2cc0(local_258, &local_25c, &local_260);
            v21 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            v22 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            v23 = *(uint32_u *)&local_258[4];
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = *(uint32_u *)local_258;
            v26 = *(uint32_u *)&local_258[8];
            v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 96), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 64), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22))));
            v28 = local_25c;
            v29 = local_260;
            *(uint64_u *)&local_218[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_218[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_218[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_218[40] = 0x3f8000003f800000;
            *(uint64_u *)&local_218[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_218[56] = 0x3f8000003f800000;
            *(uint128_t *)local_218 = 0;
            local_238 = v21;
            local_228 = v27;
            sub_14521f310(((struct s_14096bda0_0 *)(local_218)), &local_228, &local_238, v28, v29, 1);
            v19 = (uint64_t)local_178;
            v20 = (uint64_t)local_218;
        }
        v30 = sub_144f8d2c0(((struct s_14096bda0_0 *)(v19)), ((struct s_14000c980_2 *)(v20)));
        if ((uint8_t)v30 == 0) {
            v7 = 1;
            v8 = (struct s_1431168c0_33 *)v30;
            goto continue_b32;
        }
        sub_14532f100(local_218, v8);
        v31 = *(uint32_u *)local_218;
        v32 = *(uint64_u *)a1;
        if (v32 == 0) {
            v33 = 0x7fff;
        } else {
            sub_14532f100(local_218, ((void *)(v32)));
            v33 = *(uint32_u *)local_218;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_148001ce8)));
        v34 = *(uint32_u *)&g_147f4b634;
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_147f4b638;
            v36 = (uint64_t)v34 << 5;
            v37 = 0;
            do {
                v38 = ((char *)(v35)) + v37;
                if (*(uint32_u *)(((char *)(v38)) + 4) == v33 && *(uint32_u *)(((char *)(v38)) + 8) == v31) {
                    v8 = (struct s_1431168c0_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
                    v7 = 1;
                    goto continue_b32;
                }
                v37 = v37 + 32;
            } while (v36 != v37);
        }
        v39 = (struct s_1431168c0_35 *)sub_1452b6800(v33);
        if (v39 == NULL) {
            v8 = (struct s_1431168c0_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
            v7 = 1;
        } else if (*(uint16_u *)(*(uint64_u *)*(uint64_u *)(v39->f0x20_64 + 248) + 2) == 0xffff) {
            v8 = (struct s_1431168c0_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
            v7 = 1;
        } else {
            if (__builtin_expect(!!(v34 == *(uint32_u *)&g_147f4b630), 0)) {
                sub_141ffbd40((v34 < 2 ? 1 : v34 >> 1) + v34);
                v40 = *(uint32_u *)&g_147f4b634;
            } else {
                v40 = v34;
            }
            v41 = *(ptr_u *)&g_147f4b638;
            *(uint32_u *)&g_147f4b634 = v40 + 1;
            v42 = ((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 5);
            if (v41 != NULL) {
                *(uint64_u *)(((char *)(v42)) + 16) = 0;
            }
            *(uint32_u *)(((char *)(v42)) + 4) = v33;
            *(uint32_u *)(((char *)(v42)) + 8) = v31;
            *(uint32_u *)(((char *)(v42)) + 24) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)v42 = 0;
            *(uint8_t *)(((char *)(v42)) + 28) = 1;
            sub_143114000(((struct s_143114000_0 *)(v42)));
            v8 = (struct s_1431168c0_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148001ce8)));
            v7 = 1;
        }
    continue_b32:
        v6 = v6 + 1;
    } while (v6 != (uint32_t)v5);
    return (uint64_t)v8;
}

int32_t sub_143116d40(struct s_143116d40_0 *a1, struct s_143116d40_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v5, v6, v9;
    float v2;
    uint8_t v3;
    uint32_t v4, v8;
    int32_t v7;
    bool v10;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((void *)a1 == a2) {
        return v1;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, local_58);
    v2 = *(float_u *)&local_58[8];
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, local_68);
    if (as_f32((uint32_t)((uint128_t)as_u32(v2 - *(float_u *)&local_68[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f || (a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return v1;
    }
    if (((a2->f0xb4_32 | 4) & 0x3e) == 14) {
        if ((a2->f0x34_8 & 1) == 0 && a2->f0xb9_8 != 0) {
            return v1;
        }
    }
    v3 = a2->f0xfa_8;
    if (v3 == 8) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92)) != 0), 0)) {
        return v1;
    }
    if ((((uint8_t)(v3 - 9) > 2) | ((uint8_t)(a1->f0xfa_8 - 9) > 2)) == 0) {
        if ((uint32_t)sub_144e2a3b0(a1->f0x9c_32) == 1) {
            if ((uint32_t)sub_144e2a3b0(a2->f0x9c_32) == 1) {
                return v1;
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = ((uint64_t)(sub_14515da00(a1->f0x30_8, v4)));
    if (v5 == (uint64_t)a2) {
        return v1;
    }
    v6 = ((uint64_t)(sub_144e72cf0(a2->f0x9c_32)));
    if (v6 != 0 && ((v6 == v5) | (v6 == (uint64_t)a1)) != 0) {
        return v1;
    }
    v7 = (uint32_t)sub_145082fa0(v4);
    if (v7 < 1) {
        v1 = 0;
    } else {
        v8 = v7 - 1;
        v9 = 0;
        for (;;) {
            v10 = ((uint64_t)(sub_1401c0190(v4, (uint32_t)v9))) == (uint64_t)a2;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v10;
            if (v10) {
                return v1;
            }
            if (v8 != (uint32_t)v9) {
                v9 = (uint32_t)(v9 + 1);
            } else {
                break;
            }
        }
    }
    return v1;
}

void sub_143116ef0(struct s_143116ef0_0 *a1)
{
    uint32_t v1;
    struct s_143116ef0_32 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e59120(v1) == 0) {
        v2 = (struct s_143116ef0_32 *)sub_144e591d0(v1);
        if (v2 == NULL || (v2->f0x10_8 & 8) != 0) {
            sub_140cddf50(a1, 0); return;
        }
    }
    return;
}

void sub_143116f40(void)
{
    struct s_143116f40_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6, *v7;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab198));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 16) & 8) == 0) goto continue_b7;
        v7 = (void *)(*(uint64_u *)(((char *)(v6)) + 8) & 0xfffffffffffffff0);
        if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf62() == 0) goto continue_b7;
        if ((uint8_t)sub_143b6bd80(((struct s_1400016d0_33 *)(v7))) != 0) {
            sub_143116ef0(((struct s_1400016d0_33 *)(v7)));
        }
    continue_b7:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

int8_t sub_143116fc0(struct s_143116fc0_0 *a1, struct s_143116fc0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_145429be0(a2->f0x638_32) != 0), 0)) {
        return 0;
    }
    v1 = a2->f0x6e0_8;
    if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 4) >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 22), 1)) {
        sub_140019da0(a2->f0x630_32, &local_14);
        v2 = local_14;
        v3 = sub_144fc6490(v2);
        if ((uint8_t)v3 == 0) {
            v3 = sub_144fc64b0(v2);
            if ((uint8_t)v3 != 0 && (a1->f0x1_8 & 2) == 0) {
                return 0;
            }
        } else if ((a1->f0x1_8 & 1) == 0) {
            return 0;
        }
    } else {
        if (v1 != 31) {
            v3 = v1;
            return 1;
        }
        if (a2->f0x6fc_8 == 255) {
            v4 = a1->f0x0_32;
            if (a2->f0x6e8_64 == 0) {
                if (((uint8_t)v4 & 0x10) == 0) {
                    return 0;
                }
                v3 = v4;
            } else {
                if (((uint8_t)v4 & 0x40) == 0) {
                    return 0;
                }
                v3 = v4;
            }
        } else {
            if ((a1->f0x0_8 & 0x20) == 0) {
                return 0;
            }
            v3 = v1;
        }
    }
    return 1;
}

void sub_143117070(struct s_143117070_0 *a1, struct s_143117070_1 *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_64 = 0;
    }
    a1->f0x4_64 = a2->f0x4_64;
    return;
}

uint64_t sub_143117110(struct s_143117110_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22;
    uint32_t v2, v16, v17, v18, v19, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v20, v21, v25;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 80 + (uint64_t)v1;
    do {
        v12 = 0;
        do {
            v13 = ((char *)(v1)) + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b10;
            v14 = (uint64_t)v1 + (v12 << 2) + 16;
            v16 = *(uint32_u *)v14 & 0x3fffff;
            v15 = (void *)a1->f0x8_64;
            v17 = v16 == 0x3fffff ? 0xffffffff : v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v19 * 80;
            v21 = v19;
            for (;;) {
                v22 = ((char *)(v15)) + v20;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v18;
                v20 = v21 * 80;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v17 & 0x7f;
            *(uint32_u *)(((char *)(v22)) + (v25 << 2) + 16) = *(uint32_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b10:
            v12 = v12 + 1;
        } while (v12 != 16);
        v1 = ((char *)(v1)) + 80;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

void sub_143117260(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14928e604;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 2496;
    v3 = 0;
    do {
        if (*(int32_u *)(g_14928ef94 + v3) <= 2) {
            *(uint16_u *)(g_14928efc4 + v3) = 256;
        }
        v3 = v3 + 2496;
    } while (v2 != v3);
    return;
}

void sub_1431172a0(void)
{
    uint32_t v1, v2, v4, v6, v11, v14, v19, v21, v22, v24, v26, v28, v30, v31, v34, v36, v37, v38, v39,
        v45, v50, v51, v52, v55, v56, v59, v60, v63, v67, v70, v72, v74;
    bool v3, v25, v41, v71, v76, v80;
    int32_t v5, v15;
    int64_t v7, v16, v73, v75, v77, v78, v79;
    void *v8, *v10, *v17, *v20, *v23, *v32, *v35, *v46, *v47, *v48, *v53, *v54, *v65, *v66;
    uint64_t v9, v12, v13, v18, v40, v42, v43, v44, v49, v57, v58, v61, v62, v64, v68, v69;
    uint8_t v27;
    uint128_t v29, v33;
    uint8_t local_a58[48];
    uint8_t local_a28[17];
    uint8_t local_a10[17];
    uint8_t local_9f8[16];
    uint8_t local_9e8[2408];
    uint8_t local_80[64];

    v1 = *(uint32_u *)&g_148001d20;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a1f22b4;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_148001d20)));
                return;
            }
            v5 = v4 - 1;
            if (v5 < 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_148001d20)));
                return;
            }
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = (uint32_t)v5;
            v8 = ((char *)((void *)&g_14a1f2c40)) + (uint64_t)(uint32_t)v5 * 2504;
            for (;;) {
                v9 = v7 * 2504;
                v10 = ((char *)((void *)g_14a1f22b8)) + v9;
                if (__builtin_expect(!!(v6 - *(uint32_u *)(g_14a1f22c0 + v9) > 0x7530), 0)) {
                    sub_145be9c80(((struct s_140317be0_1 *)(v10)));
                } else if (*(uint8_t *)(g_14a1f22c5 + v9) != 0) {
                    sub_145be9c80(((struct s_140317be0_1 *)(v10)));
                } else {
                    v11 = *(uint32_u *)(g_14a1f2c3c + v9);
                    if (v11 == 0) goto continue_b27;
                    v12 = (uint64_t)v11 << 2;
                    v13 = 0;
                    do {
                        v14 = *(uint32_u *)(((char *)(v8)) + v13);
                        if ((uint8_t)sub_141ffa640(0, v14) != 0) goto continue_143117421;
                        if (__builtin_expect(!!((uint8_t)sub_141ffa640(2, v14) == 0), 0)) {
                            sub_145be9c80(((struct s_140317be0_1 *)(v10)));
                            break;
                        }
                    continue_143117421:
                        v13 = v13 + 4;
                    } while (v12 != v13);
                }
            continue_b27:
                if (v7 > 0) {
                    v7 = v7 - 1;
                    v8 = ((char *)(v8)) - 2504;
                } else {
                    break;
                }
            }
            v15 = *(uint32_u *)&g_14a1f22b4 - 1;
            if (v15 < 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_148001d20)));
                return;
            }
            v16 = (uint32_t)v15;
            v17 = ((char *)((void *)&g_14a1f2c40)) + (uint64_t)(uint32_t)v15 * 2504;
            for (;;) {
                v18 = v16 * 2504;
                v19 = *(uint32_u *)&g_14a1f2270;
                v20 = ((char *)((void *)g_14a1f22b8)) + v18;
                v21 = *(uint32_u *)v20;
                if (v19 == 0) {
                    v22 = v21;
                } else {
                    v23 = *(ptr_u *)&g_14a1f2278;
                    v24 = v21 & 0x3fffff;
                    v25 = v24 == 0x3fffff;
                    v26 = v25 ? 0xffffffff : v24;
                    v27 = v24 != 0x3fffff;
                    v28 = v19 - 1;
                    v29 = (uint8_t)v26 & 0x7f;
                    v30 = v26 >> 7;
                    v22 = v21;
                    for (;;) {
                        v31 = v30 & v28;
                        v32 = ((char *)(v23)) + (uint64_t)v31 * 0x9d90;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            *(ptr_u *)&local_a58[40] = v17;
                            *(uint32_u *)&local_a58[36] = v22;
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                v38 = *(uint32_u *)(((char *)(v35)) + (uint64_t)v37 * 2520) & 0x3fffff;
                                if ((uint8_t)(v38 != 0x3fffff ? (uint32_t)((v24 == v38) & v27) : (uint32_t)v25) == 0) goto continue_143117538;
                                v17 = *(ptr_u *)&local_a58[40];
                                v39 = (v31 << 4) | v37;
                                v40 = (uint64_t)(v37 & 0xf) * 2520 + ((uint64_t)v23 + (uint64_t)(v39 >> 4) * 0x9d90);
                                v41 = v39 == -1;
                                v42 = v41 ? 0 : v40 + 16;
                                v43 = v41 ? 0 : v42 + 8;
                                if (v41) {
                                    v22 = *(uint32_u *)&local_a58[36];
                                    goto break_b48;
                                }
                                ((void (*)(FD_ANYARGS))sub_144f51bd0)(v40 + 48, ((char *)((void *)&g_14a1f22c8)) + v18, 0);
                                v44 = v18 + (uint64_t)g_14a1f2c3c;
                                v45 = *(uint32_u *)v44;
                                if (v45 == 0) goto continue_b55;
                                v46 = (void *)(v42 + 2452);
                                v47 = (void *)(v42 + 2456);
                                v48 = (void *)(v43 + 2448);
                                v49 = 0;
                                v50 = *(uint32_u *)v46;
                                v51 = v45;
                                do {
                                    v52 = *(uint32_u *)(((char *)(v20)) + (v49 << 2) + 2440);
                                    v53 = ((char *)(v48)) + ((uint64_t)v50 << 2);
                                    if (v50 != 0) {
                                        v54 = v47;
                                        do {
                                            if (*(uint32_u *)v54 == v52) goto continue_b46;
                                            v54 = ((char *)(v54)) + 4;
                                        } while (v54 != v53);
                                    }
                                    v55 = v50 + 1;
                                    *(uint32_u *)v46 = v55;
                                    *(uint32_u *)v53 = v52;
                                    v51 = *(uint32_u *)v44;
                                    v50 = v55;
                                continue_b46:
                                    v49 = v49 + 1;
                                } while (v49 < v51);
                                goto continue_b55;
                            continue_143117538:
                                v56 = (v36 - 1) & v36;
                                v36 = v56;
                            } while (v36 != 0);
                            v17 = *(ptr_u *)&local_a58[40];
                            v22 = *(uint32_u *)&local_a58[36];
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                }
            break_b48:
                v57 = *(uint64_u *)&g_146df5b88;
                *(ptr_u *)&local_9f8[8] = local_9e8;
                *(uint64_u *)local_9f8 = 300;
                *(uint64_u *)&local_9e8[2400] = 16;
                *(uint64_u *)local_a10 = 0;
                v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                *(uint64_u *)&g_146df5b88 = v58;
                *(uint32_u *)&local_a10[8] = (uint32_t)v58 & 0x7fff;
                *(uint8_t *)&local_a10[16] = 0;
                *(uint32_u *)&local_a10[12] = v22;
                sub_1452578f0(((struct s_140058f30_0 *)(local_9f8)), ((struct s_1400095e0_32 *)(((char *)((void *)&g_14a1f22c8)) + v18)));
                v59 = *(uint32_u *)(g_14a1f2c3c + v18);
                if (__builtin_expect(!!(v59 != 0), 0)) {
                    v60 = *(uint32_u *)&local_9e8[2404];
                    v61 = 0;
                    do {
                        v62 = v61 + 1;
                        *(uint32_u *)(local_a58 + ((uint64_t)(uint32_t)(v60 + v61) << 2) + 2520) = *(uint32_u *)(((char *)(v17)) + (v61 << 2));
                        v61 = v62;
                    } while (v59 != v61);
                    *(uint32_u *)&local_9e8[2404] = v60 + (uint32_t)v62;
                }
                sub_141e00f20(((struct s_140003fc0_0 *)(&g_14a1f2270)), ((struct s_1400155c0_1 *)(local_a28)), v20);
                if (*(uint8_t *)&local_a28[16] == 1) {
                    v63 = *(uint32_u *)&local_a28[12];
                    v64 = (uint64_t)(v63 & 0xf) * 2520 + ((uint64_t)(v63 >> 4) * 0x9d90 + *(uint64_u *)local_a28);
                    v65 = (void *)(v64 + 48);
                    *(uint32_u *)(v64 + 16) = *(uint32_u *)v20;
                    *(uint128_u *)(v64 + 24) = *(uint128_u *)local_a10;
                    *(uint8_t *)(v64 + 40) = *(uint8_t *)&local_a10[16];
                    *(uint64_u *)(v64 + 56) = v64 + 64;
                    *(uint64_u *)v65 = 300;
                    sub_1452578f0(((struct s_140058f30_0 *)(v65)), ((struct s_1400095e0_32 *)(local_9f8)));
                    v66 = (void *)(v64 + 2464);
                    *(uint64_u *)v66 = 16;
                    v67 = *(uint32_u *)&local_9e8[2404];
                    if (v67 != 0) {
                        if (v67 > 16) {
                            *(uint32_u *)v66 = v67;
                        }
                        memcpy(((void *)(v64 + 2472)), local_80, (uint64_t)v67 << 2);
                        *(uint32_u *)(v64 + 2468) = v67;
                    }
                }
                *(uint64_u *)&local_9e8[2400] = 16;
                *(uint32_u *)&local_9f8[4] = 0;
                v68 = *(uint64_u *)&local_9f8[8];
                if (__builtin_expect(!!((uint64_t)local_9e8 != v68 && v68 != 0), 1)) {
                    sub_144d9c130(v68);
                }
            continue_b55:
                if (v16 > 0) {
                    v16 = v16 - 1;
                    v17 = ((char *)(v17)) - 2504;
                } else {
                    break;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_148001d20)));
            return;
        }
        v69 = v1;
        v70 = atomic_cas32((uint64_t)&g_148001d20, v1, v1 + 0x10000);
        v71 = v1 == v70;
        if (v1 != v70) {
            v1 = v71 ? v69 : (uint64_t)v70;
            continue;
        }
        v72 = ((uint32_t)*(uint64_u *)&g_148001d30 >> 7) & 0xffffff;
        v73 = *(uint64_u *)&g_148001d30;
        v74 = v72;
        while (v74 != 0) {
            if (__builtin_expect(!!(v73 < 4294967296), 0)) {
                pause();
                v73 = *(uint64_u *)&g_148001d30;
            } else {
                v75 = atomic_cas64((uint64_t)&g_148001d30, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                v76 = v73 == v75;
                v77 = v76 ? v73 : v75;
                if (v73 == v77) {
                    v1 = v69;
                    goto continue_b1;
                }
                v73 = v77;
            }
            v74 = v74 - 1;
        }
        v78 = *(uint64_u *)&g_148001d30;
        do {
            *(uint64_u *)local_a10 = v78;
            for (; v78 <= 4294967295; v78 = *(uint64_u *)local_a10) {
                if ((uint8_t)sub_140006180(&g_148001d30, 1, local_a10) != 0) {
                    v1 = v69;
                    goto continue_b1;
                }
            }
            v79 = atomic_cas64((uint64_t)&g_148001d30, (uint64_t)v78, (uint64_t)(v78 + -4294967296));
            v80 = v78 == v79;
            v78 = v80 ? v78 : v79;
        } while (*(uint64_u *)local_a10 != (uint64_t)v78);
        v1 = v69;
    }
}

struct s_143117800_0 *sub_143117800(struct s_143117800_0 *a1, struct s_143117800_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x20_64 = 300;
    a1->f0x28_64 = (uint64_t)a1 + 48;
    sub_1452578f0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 32)));
    a1->f0x990_64 = 16;
    v1 = a2->f0x990_64;
    if ((((uint32_t)v1 > 16) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 17) {
            a1->f0x990_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 2456, ((char *)((void *)a2)) + 2456, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = a2->f0x990_64;
    }
    a1->f0x990_64 = v2;
    a2->f0x990_64 = 16;
    return a1;
}

void sub_1431178c0(uint64_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18, v20, v22, v23, v26, v28, v29, v30, v34, v35, v37,
        v39, v40, v43, v45, v46, v47, v49, v50, v53, v54, v57, v59, v60, v61, v62, v63, v64;
    void *v2, *v7, *v10, *v19, *v24, *v27, *v36, *v41, *v44, *v51, *v55, *v58;
    uint128_t v4, v8, v21, v25, v33, v38, v42, v52, v56;
    uint64_t v14, v16, v17, v32, v48;
    bool v15;
    struct s_1431178c0_32 *v31;

    v1 = *(uint32_u *)&g_14a210c00;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a210c08;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_143117926;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                v15 = v13 == -1;
                v16 = (v15 ? 0 : v14 + 16) + 8;
                v17 = v13 != -1 ? v16 : 0;
                if (v15) {
                    return;
                }
                if (a2 == 0) {
                    v18 = *(uint32_u *)v16;
                    if (__builtin_expect(!!(v18 == 0), 1)) {
                        return;
                    }
                    v19 = *(ptr_u *)(v14 + 32);
                    v20 = v18 - 1;
                    v21 = (uint8_t)a3 & 0x7f;
                    v22 = (uint32_t)a3 >> 7;
                    for (;;) {
                        v23 = v22 & v20;
                        v24 = ((char *)(v19)) + (uint64_t)v23 * 400;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v26 != 0) {
                            v27 = ((char *)(v24)) + 16;
                            v28 = (uint16_t)v26;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint64_u *)(((char *)(v27)) + (uint64_t)v29 * 24) != a3) goto continue_143117a62;
                                v30 = (v23 << 4) | v29;
                                if (v30 == -1) {
                                    return;
                                }
                                v31 = (struct s_1431178c0_32 *)((uint64_t)(v30 >> 4) * 400 + *(uint64_u *)(v17 + 8) + (uint64_t)(v29 & 0xf) * 24 + 24);
                                v32 = v31->f0x4_64;
                                v33 = v31->f0x0_32;
                                *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
                                return;
                            continue_143117a62:
                                v34 = (v28 - 1) & v28;
                                v28 = v34;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                            return;
                        }
                        v22 = v23 + 1;
                    }
                } else {
                    v35 = *(uint32_u *)(v14 + 40);
                    if (v35 == 0) {
                        return;
                    }
                    v36 = *(ptr_u *)(v14 + 48);
                    v37 = v35 - 1;
                    v38 = (uint8_t)a2 & 0x7f;
                    v39 = a2 >> 7;
                    for (;;) {
                        v40 = v39 & v37;
                        v41 = ((char *)(v36)) + (uint64_t)v40 * 400;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v43 != 0) {
                            v44 = ((char *)(v41)) + 16;
                            v45 = (uint16_t)v43;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(((char *)(v44)) + (uint64_t)v46 * 24) != a2) goto continue_1431179e9;
                                v47 = (v40 << 4) | v46;
                                if (v47 == -1) {
                                    return;
                                }
                                v48 = (uint64_t)(v47 >> 4) * 400 + *(uint64_u *)(v17 + 24) + (uint64_t)(v46 & 0xf) * 24;
                                v49 = *(uint32_u *)(v48 + 24);
                                if (v49 == 0) {
                                    return;
                                }
                                v50 = v49 - 1;
                                v51 = *(ptr_u *)(v48 + 32);
                                v52 = (uint8_t)a3 & 0x7f;
                                v53 = (uint32_t)a3 >> 7;
                                for (;;) {
                                    v54 = v53 & v50;
                                    v55 = ((char *)(v51)) + (uint64_t)v54 * 400;
                                    v56 = *(uint128_t *)v55;
                                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v57 != 0) {
                                        v58 = ((char *)(v55)) + 16;
                                        v59 = (uint16_t)v57;
                                        do {
                                            v60 = ctz32(v59);
                                            if (*(uint64_u *)(((char *)(v58)) + (uint64_t)v60 * 24) != a3) goto continue_143117b06;
                                            v61 = (v54 << 4) | v60;
                                            if (v61 == -1) {
                                                return;
                                            }
                                            v31 = ((struct s_1402150f0_33 *)(((char *)(v51)) + (uint64_t)(v61 >> 4) * 400 + (uint64_t)(v60 & 0xf) * 24 + 24));
                                            v32 = v31->f0x4_64;
                                            v33 = v31->f0x0_32;
                                            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
                                            return;
                                        continue_143117b06:
                                            v62 = (v59 - 1) & v59;
                                            v59 = v62;
                                        } while (v59 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                                        return;
                                    }
                                    v53 = v54 + 1;
                                }
                            continue_1431179e9:
                                v63 = (v45 - 1) & v45;
                                v45 = v63;
                            } while (v45 != 0);
                        }
                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                            return;
                        }
                        v39 = v40 + 1;
                    }
                }
            continue_143117926:
                v64 = (v11 - 1) & v11;
                v11 = v64;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_143117b90(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v11, *v23, *v27, *v30, *v41, *v46, *v49, *v56, *v59, *v62, *v70, *v75, *v78,
        *v90, *v94, *v97, *v104, *v111, *v114, *v128, *v133, *v136, *v143, *v146, *v149, *v156, *v159,
        *v162;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19, v21, v24, v25, v26, v29, v31, v32, v33, v37, v39,
        v40, v42, v44, v45, v48, v50, v51, v52, v54, v55, v57, v58, v61, v63, v64, v65, v66, v67, v68,
        v69, v71, v73, v74, v77, v79, v80, v81, v86, v88, v91, v92, v93, v96, v98, v99, v100, v102, v103,
        v105, v106, v107, v109, v110, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v126,
        v127, v129, v131, v132, v135, v137, v138, v139, v141, v142, v144, v145, v148, v150, v151, v152,
        v154, v155, v157, v158, v161, v163, v164, v165, v166, v167, v168, v169;
    uint128_t v5, v9, v22, v28, v36, v43, v47, v60, v72, v76, v89, v95, v108, v112, v124, v130, v134,
        v147, v160;
    uint64_t v15, v17, v18, v35, v38, v53, v82, v84, v85, v101, v125, v140, v153;
    bool v16, v83;
    uint8_t v20, v87;
    struct s_143117b90_32 *v34;

    v1 = (void *)a5;
    if ((int32_t)a4 < 0) {
        v2 = *(uint32_u *)&g_14a210c00;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_14a210c08;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != a1) goto continue_143117c8e;
                    v14 = (v7 << 4) | v13;
                    v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40;
                    v16 = v14 == -1;
                    v17 = (v16 ? 0 : v15 + 16) + 8;
                    v18 = v14 != -1 ? v17 : 0;
                    if (v16) {
                        return;
                    }
                    v19 = *(uint32_u *)v17;
                    v20 = (uint8_t)a3 & 0x7f;
                    v21 = (uint32_t)a3 >> 7;
                    if (v19 == 0) {
                        v22 = v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    } else {
                        v23 = *(ptr_u *)(v15 + 32);
                        v24 = v19 - 1;
                        v22 = v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v25 = v21;
                        for (;;) {
                            v26 = v25 & v24;
                            v27 = ((char *)(v23)) + (uint64_t)v26 * 400;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v22));
                            if (v29 != 0) {
                                v30 = ((char *)(v27)) + 16;
                                v31 = (uint16_t)v29;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint64_u *)(((char *)(v30)) + (uint64_t)v32 * 24) != a3) goto continue_143117e14;
                                    v33 = (v26 << 4) | v32;
                                    if (v33 == -1) goto break_b68;
                                    v34 = (struct s_143117b90_32 *)((uint64_t)(v33 >> 4) * 400 + *(uint64_u *)(v18 + 8) + (uint64_t)(v32 & 0xf) * 24 + 24);
                                    v35 = v34->f0x4_64;
                                    v36 = v34->f0x0_32;
                                    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                                    return;
                                continue_143117e14:
                                    v37 = (v31 - 1) & v31;
                                    v31 = v37;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                            v25 = v26 + 1;
                        }
                    }
                break_b68:
                    v38 = 0;
                    do {
                        v39 = *(uint32_u *)(((char *)(a2)) + v38);
                        if (v39 == 0) goto L_143118168;
                        v40 = *(uint32_u *)(v18 + 16);
                        if (v40 == 0) goto L_143118168;
                        v41 = *(ptr_u *)(v18 + 24);
                        v42 = v40 - 1;
                        v43 = (uint8_t)v39 & 0x7f;
                        v44 = v39 >> 7;
                        for (;;) {
                            v45 = v44 & v42;
                            v46 = ((char *)(v41)) + (uint64_t)v45 * 400;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v48 != 0) {
                                v49 = ((char *)(v46)) + 16;
                                v50 = (uint16_t)v48;
                                do {
                                    v51 = ctz32(v50);
                                    if (*(uint32_u *)(((char *)(v49)) + (uint64_t)v51 * 24) != v39) goto continue_1431180af;
                                    v52 = (v45 << 4) | v51;
                                    if (v52 == -1) goto L_143118168;
                                    v53 = (uint64_t)v41 + (uint64_t)(v52 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24;
                                    v54 = *(uint32_u *)(v53 + 24);
                                    if (v54 == 0) goto L_143118168;
                                    v55 = v54 - 1;
                                    v56 = *(ptr_u *)(v53 + 32);
                                    v57 = v21;
                                    for (;;) {
                                        v58 = v57 & v55;
                                        v59 = ((char *)(v56)) + (uint64_t)v58 * 400;
                                        v60 = *(uint128_t *)v59;
                                        v61 = movemask8x16(v_eq8x16(v60, v22));
                                        if (v61 != 0) {
                                            v62 = ((char *)(v59)) + 16;
                                            v63 = (uint16_t)v61;
                                            do {
                                                v64 = ctz32(v63);
                                                if (*(uint64_u *)(((char *)(v62)) + (uint64_t)v64 * 24) != a3) goto continue_14311813e;
                                                v65 = (v58 << 4) | v64;
                                                if (v65 == -1) goto L_143118168;
                                                v34 = ((struct s_1402150f0_33 *)(((char *)(v56)) + (uint64_t)(v65 >> 4) * 400 + (uint64_t)(v64 & 0xf) * 24 + 24));
                                                v35 = v34->f0x4_64;
                                                v36 = v34->f0x0_32;
                                                *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                                                return;
                                            continue_14311813e:
                                                v66 = (v63 - 1) & v63;
                                                v63 = v66;
                                            } while (v63 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) goto L_143118168;
                                        v57 = v58 + 1;
                                    }
                                continue_1431180af:
                                    v67 = (v50 - 1) & v50;
                                    v50 = v67;
                                } while (v50 != 0);
                            }
                            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                            v44 = v45 + 1;
                        }
                    L_143118168:
                        v38 = v38 + 8;
                    } while (v38 != 72);
                    return;
                continue_143117c8e:
                    v68 = (v12 - 1) & v12;
                    v12 = v68;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        v69 = *(uint32_u *)&g_14a210c10;
        if (v69 == 0) {
            return;
        }
        v70 = *(ptr_u *)&g_14a210c18;
        v71 = v69 - 1;
        v72 = (uint8_t)a1 & 0x7f;
        v73 = (uint32_t)a1 >> 7;
        for (;;) {
            v74 = v73 & v71;
            v75 = ((char *)(v70)) + (uint64_t)v74 * 656;
            v76 = *(uint128_t *)v75;
            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v77 != 0) {
                v78 = ((char *)(v75)) + 16;
                v79 = (uint16_t)v77;
                do {
                    v80 = ctz32(v79);
                    if (*(uint64_u *)(((char *)(v78)) + (uint64_t)v80 * 40) != a1) goto continue_143117c0a;
                    v81 = (v74 << 4) | v80;
                    v82 = (uint64_t)v70 + (uint64_t)(v81 >> 4) * 656 + (uint64_t)(v80 & 0xf) * 40;
                    v83 = v81 == -1;
                    v84 = (v83 ? 0 : v82 + 16) + 8;
                    v85 = v81 != -1 ? v84 : 0;
                    if (v83) {
                        return;
                    }
                    v86 = *(uint32_u *)v84;
                    v87 = (uint8_t)a3 & 0x7f;
                    v88 = (uint32_t)a3 >> 7;
                    if (v86 == 0) {
                        v89 = v_shuffle8x16((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    } else {
                        v90 = *(ptr_u *)(v82 + 32);
                        v91 = v86 - 1;
                        v89 = v_shuffle8x16((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v92 = v88;
                        for (;;) {
                            v93 = v92 & v91;
                            v94 = ((char *)(v90)) + (uint64_t)v93 * 400;
                            v95 = *(uint128_t *)v94;
                            v96 = movemask8x16(v_eq8x16(v95, v89));
                            if (v96 != 0) {
                                v97 = ((char *)(v94)) + 16;
                                v98 = (uint16_t)v96;
                                do {
                                    v99 = ctz32(v98);
                                    if (*(uint64_u *)(((char *)(v97)) + (uint64_t)v99 * 24) != a3) goto continue_143117d51;
                                    v100 = (v93 << 4) | v99;
                                    if (v100 == -1) goto break_b36;
                                    v101 = (uint64_t)(v100 >> 4) * 400 + *(uint64_u *)(v85 + 8) + (uint64_t)(v99 & 0xf) * 24;
                                    v102 = *(uint32_u *)(v101 + 24);
                                    if (v102 == 0) goto break_b36;
                                    v103 = v102 - 1;
                                    v104 = *(ptr_u *)(v101 + 32);
                                    v105 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
                                    v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
                                    v107 = (v106 >> 16) ^ v106;
                                    v108 = (uint8_t)v107 & 0x7f;
                                    v109 = v107 >> 7;
                                    for (;;) {
                                        v110 = v109 & v103;
                                        v111 = ((char *)(v104)) + (uint64_t)v110 * 272;
                                        v112 = *(uint128_t *)v111;
                                        v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v113 != 0) {
                                            v114 = ((char *)(v111)) + 16;
                                            v115 = (uint16_t)v113;
                                            do {
                                                v116 = ctz32(v115);
                                                if (*(uint32_u *)(((char *)(v114)) + (v116 << 4)) != a4) goto continue_143118230;
                                                v117 = (v110 << 4) | v116;
                                                if (v117 == -1) goto break_b36;
                                                v34 = ((struct s_1402150f0_33 *)(((char *)(v104)) + (uint64_t)(v117 >> 4) * 272 + ((v116 & 0xf) << 4) + 20));
                                                v35 = v34->f0x4_64;
                                                v36 = v34->f0x0_32;
                                                *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                                                return;
                                            continue_143118230:
                                                v118 = (v115 - 1) & v115;
                                                v115 = v118;
                                            } while (v115 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) goto break_b36;
                                        v109 = v110 + 1;
                                    }
                                continue_143117d51:
                                    v119 = (v98 - 1) & v98;
                                    v98 = v119;
                                } while (v98 != 0);
                            }
                            if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
                            v92 = v93 + 1;
                        }
                    }
                break_b36:
                    v120 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
                    v121 = ((v120 >> 13) ^ v120) * 0xc2b2ae35;
                    v122 = (v121 >> 16) ^ v121;
                    v123 = v122 >> 7;
                    v124 = (uint8_t)v122 & 0x7f;
                    v125 = 0;
                    do {
                        v126 = *(uint32_u *)(((char *)(a2)) + v125);
                        if (v126 == 0) goto L_143118029;
                        v127 = *(uint32_u *)(v85 + 16);
                        if (v127 == 0) goto L_143118029;
                        v128 = *(ptr_u *)(v85 + 24);
                        v129 = v127 - 1;
                        v130 = (uint8_t)v126 & 0x7f;
                        v131 = v126 >> 7;
                        for (;;) {
                            v132 = v131 & v129;
                            v133 = ((char *)(v128)) + (uint64_t)v132 * 400;
                            v134 = *(uint128_t *)v133;
                            v135 = movemask8x16(v_eq8x16(v134, v_shuffle8x16(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v135 != 0) {
                                v136 = ((char *)(v133)) + 16;
                                v137 = (uint16_t)v135;
                                do {
                                    v138 = ctz32(v137);
                                    if (*(uint32_u *)(((char *)(v136)) + (uint64_t)v138 * 24) != v126) goto continue_143117ee7;
                                    v139 = (v132 << 4) | v138;
                                    if (v139 == -1) goto L_143118029;
                                    v140 = (uint64_t)v128 + (uint64_t)(v139 >> 4) * 400 + (uint64_t)(v138 & 0xf) * 24;
                                    v141 = *(uint32_u *)(v140 + 24);
                                    if (v141 == 0) goto L_143118029;
                                    v142 = v141 - 1;
                                    v143 = *(ptr_u *)(v140 + 32);
                                    v144 = v88;
                                    for (;;) {
                                        v145 = v144 & v142;
                                        v146 = ((char *)(v143)) + (uint64_t)v145 * 400;
                                        v147 = *(uint128_t *)v146;
                                        v148 = movemask8x16(v_eq8x16(v147, v89));
                                        if (v148 != 0) {
                                            v149 = ((char *)(v146)) + 16;
                                            v150 = (uint16_t)v148;
                                            do {
                                                v151 = ctz32(v150);
                                                if (*(uint64_u *)(((char *)(v149)) + (uint64_t)v151 * 24) != a3) goto continue_143117f75;
                                                v152 = (v145 << 4) | v151;
                                                if (v152 == -1) goto L_143118029;
                                                v153 = (uint64_t)v143 + (uint64_t)(v152 >> 4) * 400 + (uint64_t)(v151 & 0xf) * 24;
                                                v154 = *(uint32_u *)(v153 + 24);
                                                if (v154 == 0) goto L_143118029;
                                                v155 = v154 - 1;
                                                v156 = *(ptr_u *)(v153 + 32);
                                                v157 = v123;
                                                for (;;) {
                                                    v158 = v157 & v155;
                                                    v159 = ((char *)(v156)) + (uint64_t)v158 * 272;
                                                    v160 = *(uint128_t *)v159;
                                                    v161 = movemask8x16(v_eq8x16(v160, v_shuffle8x16(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v161 != 0) {
                                                        v162 = ((char *)(v159)) + 16;
                                                        v163 = (uint16_t)v161;
                                                        do {
                                                            v164 = ctz32(v163);
                                                            if (*(uint32_u *)(((char *)(v162)) + (v164 << 4)) != a4) goto continue_143118002;
                                                            v165 = (v158 << 4) | v164;
                                                            if (v165 == -1) goto L_143118029;
                                                            v34 = ((struct s_1402150f0_33 *)(((char *)(v156)) + (uint64_t)(v165 >> 4) * 272 + ((v164 & 0xf) << 4) + 20));
                                                            v35 = v34->f0x4_64;
                                                            v36 = v34->f0x0_32;
                                                            *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                                                            return;
                                                        continue_143118002:
                                                            v166 = (v163 - 1) & v163;
                                                            v163 = v166;
                                                        } while (v163 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0)) != 0) goto L_143118029;
                                                    v157 = v158 + 1;
                                                }
                                            continue_143117f75:
                                                v167 = (v150 - 1) & v150;
                                                v150 = v167;
                                            } while (v150 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0)) != 0) goto L_143118029;
                                        v144 = v145 + 1;
                                    }
                                continue_143117ee7:
                                    v168 = (v137 - 1) & v137;
                                    v137 = v168;
                                } while (v137 != 0);
                            }
                            if (movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0)) != 0) break;
                            v131 = v132 + 1;
                        }
                    L_143118029:
                        v125 = v125 + 8;
                    } while (v125 != 72);
                    return;
                continue_143117c0a:
                    v169 = (v79 - 1) & v79;
                    v79 = v169;
                } while (v79 != 0);
            }
            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
            v73 = v74 + 1;
        }
    }
    return;
}

void sub_143118310(struct s_14310db80_0 *a1)
{
    sub_14310db80(a1); return;
}

void sub_143118320(struct s_140c50080_0 *a1, struct s_143118320_1 *a2, struct s_143118320_2 *a3, struct s_143118320_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1413a4ce0_0 *v1;
    struct s_143118320_32 *v2;
    bool v3;
    uint8_t v4, v6, v11, v18, v27, v48;
    uint64_t v5, v9, v29, v30, v31, v32, v34, v36, v42, v47, v49, v50, v51, v53, v54, v56, v57, v58, v59;
    uint16_t v7;
    void *v8, *v17, *v26;
    float v10;
    uint32_t v12, v13, v14, v24, v25, v28, v37, v38, v40, v46, v52;
    struct s_143118320_34 *v15;
    struct s_143118320_35 *v16;
    v256_t v19, v20, v21, v22, v43, v44, v45;
    uint128_t v23;
    struct s_143118320_38 *v33;
    uint32_t v35;
    struct s_14115ac60_0 *v39;
    struct s_143118320_39 *v41;
    struct s_140c50210_0 *v55;
    uint8_t local_aa1;
    uint8_t local_aa0[8];
    uint8_t local_a98[16];
    uint32_t local_a88;
    uint8_t local_a84[32];
    uint8_t local_a64[20];
    uint8_t local_a50[104];
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint8_t local_9c8[112];
    uint8_t local_958[109];
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint8_t local_8a8[216];
    uint8_t local_7d0[400];
    uint8_t local_628[1202];
    uint8_t local_160[72];
    uint8_t local_118[160];

    v1 = (struct s_1413a4ce0_0 *)a5;
    if ((uint8_t)sub_143118c10(a2->f0x634_32, a2->f0x770_8, v1) == 0) {
        sub_140c50080(a1);
    } else {
        v2 = (struct s_143118320_32 *)a8;
        v3 = v2 == NULL;
        v4 = *(uint8_t *)(v3 ? (uint64_t)&a2->f0x770_8 : (uint64_t)v2 + 16);
        a2->f0x770_8 = v4;
        v5 = ((uint32_t)((uint64_t)v4 * 9) << 3) + *(uint64_u *)&g_14a4a03d0;
        if (__builtin_expect(!!(v3), 0)) {
            v6 = a2->f0x794_8;
        } else {
            v6 = v2->f0x4_8;
        }
        v7 = *(uint16_u *)(v5 + 40);
        if (v6 == 0) {
            v6 = v7;
        } else if ((uint8_t)v7 < v6) {
            v6 = v7;
        }
        if (v3) {
            *(uint32_u *)&local_aa0[4] = 0;
        } else {
            *(uint32_u *)&local_aa0[4] = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v6 == v2->f0x4_8);
        }
        sub_141ae3840(((struct s_1409ab5e0_0 *)(local_a98)), (a2->f0x634_32 & 0xfffffffd) == 5);
        if ((uint8_t)sub_1453df180(*(uint16_u *)local_a98, ((void *)(*(uint64_u *)&local_a98[8]))) == 0) {
            if (v1 != NULL) {
                if ((uint8_t)sub_1413a4ce0(v1) == 0) {
                    sub_1413a52c0(v1, 7);
                }
            }
            sub_140c50210(a1, *(uint16_u *)local_a98, *(uint64_u *)&local_a98[8]);
        } else {
            a2->f0x774_8 = 0;
            a2->f0x778_64 = 0;
            v8 = (void *)(v5 + 32);
            v9 = *(uint64_u *)*(uint64_u *)v8;
            *(uint32_u *)local_a84 = 0x3fffff;
            sub_1400bf810(v9, local_a84, 0);
            v10 = a2->f0x790_f32;
            v11 = a2->f0x796_8;
            if (0.0f > v10) {
                if (v11 == 0) {
                    v12 = *(uint32_u *)(v5 + 52);
                    a2->f0x790_32 = v12;
                } else if (v10 >= -1.0f) {
                    v13 = *(uint32_u *)(v5 + 52) ^ 0x80000000;
                    a2->f0x790_32 = v13;
                }
            }
            sub_145285ab0(((struct s_145285ab0_0 *)(local_8a8)));
            *(uint16_u *)&local_628[1200] = 16;
            *(uint32_u *)local_a64 = 0x3fffff;
            *(v256_u *)local_160 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(v256_u *)&local_160[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(uint64_u *)&local_160[64] = 0xffffffff00000000;
            if ((uint8_t)sub_143118cf0(*(uint32_u *)(*(uint64_u *)v8 + 8), a2->f0x69c_32, ((struct s_14000b810_32 *)(local_160)), local_a64, ((uint64_t)(local_7d0))) != 0) {
                *(uint32_u *)local_a84 = *(uint32_u *)local_a64;
            }
            sub_1412ba0f0(((struct s_140455ee0_0 *)(local_8a8)), a2);
            v14 = *(uint32_u *)local_a84;
            *(uint32_u *)&local_628[944] = v14;
            *(uint16_u *)&local_628[1041] = 257;
            *(uint8_t *)local_8a8 = 1;
            *(uint8_t *)&local_8a8[152] = 0;
            *(uint8_t *)&local_628[1109] = 1;
            v15 = (struct s_143118320_34 *)sub_144e929d0(v14);
            if (v15 != NULL) {
                if ((v15->f0x99_8 & 7) == 5) {
                    if (v15->f0x1dc_32 == 13) {
                        local_aa1 = v11;
                        v16 = ((struct s_1401a3360_32 *)(*(ptr_u *)v8));
                        v17 = ((char *)((void *)a2)) + 1840;
                        *(uint32_u *)&local_628[88] = (uint32_t)sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v16->f0x8_32);
                        *(uint32_u *)&local_628[92] = v16->f0xc_32;
                        *(uint32_u *)&local_7d0[396] = a2->f0x264_32;
                        *(uint8_t *)&local_628[118] = a2->f0x770_8;
                        *(uint8_t *)&local_628[119] = 0;
                        *(uint8_t *)&local_628[120] = *(uint8_t *)&local_628[120] | 1;
                        v18 = *(uint8_t *)&local_aa0[4];
                        v19 = *(v256_u *)&a2->f0x770_8;
                        v20 = *(v256_u *)v17;
                        *(v256_u *)&local_a50[40] = *(v256_u *)(((char *)((void *)a2)) + 1872);
                        *(v256_u *)&local_a50[72] = v19;
                        v21 = *(v256_u *)&local_628[1008];
                        v22 = *(v256_u *)&local_628[976];
                        *(v256_u *)&local_a50[8] = v20;
                        *(v256_u *)&local_a50[8] = v22;
                        *(v256_u *)&local_a50[40] = v21;
                        if (v18 != 0) {
                            sub_140456040(((struct s_140456040_0 *)(local_8a8)), ((struct s_140456040_1 *)(*(uint64_u *)(a8 + 8))));
                        }
                        v23 = *(uint32_u *)a7;
                        local_9e8 = 0;
                        local_9d8 = v23;
                        if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_9d8, &local_9e8) != 0), 0)) {
                            v24 = 0xffffffff;
                        } else {
                            v25 = (uint32_t)sub_1412b9de0(((struct s_1409ab5e0_0 *)(local_a98)), ((struct s_1412b9e20_1 *)(local_8a8)));
                            if (v25 == -1) goto L_b70;
                            v24 = v25;
                        }
                        v26 = (void *)a6;
                        *(ptr_u *)&local_a84[20] = a1;
                        if (v26 != NULL) {
                            *(uint32_u *)v26 = v24;
                        }
                        *(uint32_u *)&local_a84[28] = v24;
                        *(uint8_t *)&local_628[1092] = 0;
                        *(uint16_u *)&local_8a8[154] = 0;
                        *(uint8_t *)&local_628[1109] = 0;
                        *(uint32_u *)&local_7d0[396] = 0;
                        *(uint8_t *)&local_628[1162] = 0;
                        *(uint8_t *)&local_628[1164] = 0;
                        sub_1407cdb40(((struct s_1407cdb40_0 *)(local_118)));
                        sub_144e523e0(local_a50, a2->f0x69c_32);
                        *(ptr_u *)&local_118[152] = local_a50;
                        v27 = a2->f0x774_8;
                        v28 = v6;
                        v29 = (uint64_t)v27 + 1;
                        if ((uint32_t)v29 >= v28) {
                            v30 = 0;
                        } else {
                            *(ptr_u *)&local_a84[4] = a3;
                            *(ptr_u *)&local_a64[4] = a2;
                            *(ptr_u *)&local_a84[12] = a4;
                            *(uint64_u *)&local_a64[12] = ~(uint32_t)v27 + v28;
                            v31 = (uint64_t)((uint32_t)v27 << 3) * 5;
                            v32 = (uint64_t)v27 * 108 + 108;
                            do {
                                v33 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                                *(uint32_u *)&local_628[1052] = *(uint32_u *)(*(uint64_u *)&local_a64[4] + 1692) + (uint32_t)v29;
                                v34 = *(uint64_u *)v8 + v31;
                                v35 = (uint32_t)sub_1452afef0(v33, 2, *(uint32_u *)(v34 + 48));
                                *(uint32_u *)&local_628[88] = v35;
                                *(uint32_u *)&local_628[92] = *(uint32_u *)(v34 + 52);
                                v36 = *(uint64_u *)(v34 + 40);
                                *(uint32_u *)local_aa0 = 0x3fffff;
                                sub_1400bf810(v36, local_aa0, 0);
                                v37 = *(uint32_u *)local_aa0;
                                if ((~v37 & 0x3fffff) != 0 || v35 < 0) {
                                    v38 = v37;
                                } else {
                                    v39 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v33->f0x90_64 + ((uint64_t)(uint32_t)v35 << 3))));
                                    if (v39 == NULL) {
                                        v38 = v37;
                                    } else {
                                        sub_144f52420(((struct s_1400bf7d0_0 *)(sub_14115abc0(v39, ((struct s_14115abc0_1 *)(local_118)), 0))), local_9c8);
                                        v40 = *(uint32_u *)local_9c8;
                                        *(uint32_u *)local_aa0 = v40;
                                        v38 = v40;
                                    }
                                }
                                if ((~v38 & 0x3fffff) != 0) {
                                    v41 = (struct s_143118320_39 *)sub_144e929d0(v38);
                                    if (v41 != NULL && (v41->f0x99_8 & 7) == 5 && (v41->f0x1dc_32 & 0xfffffffe) == 12) {
                                        *(uint32_u *)&local_628[944] = v38;
                                        sub_145155d60(((struct s_1403303f0_32 *)(local_7d0)));
                                        local_a88 = 0x3fffff;
                                        if ((uint8_t)sub_143118cf0(*(uint32_u *)(*(uint64_u *)v8 + v31 + 48), *(uint32_u *)&local_628[1052], ((struct s_14000b810_32 *)(local_9c8)), &local_a88, ((uint64_t)(local_7d0))) != 0) {
                                            *(uint32_u *)local_aa0 = local_a88;
                                        }
                                        if (*(uint8_t *)&local_aa0[4] != 0) {
                                            sub_140456040(((struct s_140456040_0 *)(local_8a8)), ((struct s_140456040_1 *)(*(uint64_u *)(a8 + 8) + v32)));
                                        }
                                        *(uint8_t *)&local_628[119] = *(uint8_t *)&local_628[119] + 1;
                                        if ((uint32_t)sub_1412b9de0(((struct s_1409ab5e0_0 *)(local_a98)), ((struct s_1412b9e20_1 *)(local_8a8))) != -1) goto continue_143118920;
                                    }
                                    sub_140beb460(((struct s_1409ab5e0_0 *)(local_a98)));
                                }
                                sub_140c50080(((struct s_1409ab5e0_0 *)(*(uint64_u *)&local_a84[20])));
                                a3 = ((struct s_14006be10_32 *)(*(ptr_u *)&local_a84[4]));
                                a4 = ((struct s_14006be10_32 *)(*(ptr_u *)&local_a84[12]));
                                goto L_b59;
                            continue_143118920:
                                v29 = v29 + 1;
                                v31 = v31 + 40;
                                v32 = v32 + 108;
                            } while (v6 != v29);
                            v30 = *(uint64_u *)&local_a64[12];
                            a2 = ((struct s_1412ba0f0_1 *)(*(ptr_u *)&local_a64[4]));
                            a3 = ((struct s_14006be10_32 *)(*(ptr_u *)&local_a84[4]));
                            a4 = ((struct s_14006be10_32 *)(*(ptr_u *)&local_a84[12]));
                        }
                        v42 = *(uint32_u *)&g_147f56218;
                        v43 = *(v256_u *)&local_a50[8];
                        v44 = *(v256_u *)&local_a50[40];
                        v45 = *(v256_u *)&local_a50[72];
                        *(uint32_u *)&g_147f56214 = *(uint32_u *)&g_147f56214 + 1;
                        *(uint32_u *)&g_147f56218 = v30 + v42 + 1;
                        v46 = a2->f0x790_32;
                        *(uint32_u *)local_9c8 = *(uint32_u *)a7;
                        *(v256_u *)&local_9c8[80] = v45;
                        *(v256_u *)&local_9c8[48] = v44;
                        *(v256_u *)&local_9c8[16] = v43;
                        v47 = a3->f0x58_64;
                        if (__builtin_expect(!!(v47 != 0), 0)) {
                            ((fn_t)v47)(local_958, ((uint64_t)a3 + 15) & 0xfffffffffffffff0, trunc128_256(v45));
                        }
                        v48 = local_aa1;
                        *(uint64_u *)&local_958[80] = a3->f0x50_64;
                        *(uint64_u *)&local_958[88] = v47;
                        v49 = a3->f0x60_64;
                        *(ptr_u *)local_8c8 = local_9c8;
                        *(ptr_u *)&local_8c8[8] = (void *)sub_143118f50;
                        *(ptr_u *)&local_8c8[16] = (void *)sub_143119110;
                        *(ptr_u *)&local_8c8[24] = (void *)sub_1431191b0;
                        *(uint64_u *)&local_958[96] = v49;
                        *(uint32_u *)&local_958[104] = v46;
                        *(uint8_t *)&local_958[108] = v48;
                        sub_141ae4270(((struct s_1409ab5e0_0 *)(local_a98)), ((struct s_140007b80_0 *)(local_8c8)));
                        v50 = *(uint64_u *)&local_958[96];
                        if (v50 != 0) {
                            ((fn_t)v50)(local_958);
                        }
                        *(uint32_u *)local_9c8 = v30;
                        v51 = a4->f0x58_64;
                        if (v51 != 0) {
                            ((fn_t)v51)((uint64_t)&local_9c8[23] & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
                        }
                        v52 = *(uint32_u *)&local_a84[28];
                        *(uint64_u *)&local_9c8[88] = a4->f0x50_64;
                        *(uint64_u *)&local_9c8[96] = v51;
                        v53 = a4->f0x60_64;
                        *(ptr_u *)local_8e8 = local_9c8;
                        *(ptr_u *)&local_8e8[8] = (void *)sub_1431191d0;
                        *(ptr_u *)&local_8e8[16] = (void *)sub_143119200;
                        *(ptr_u *)&local_8e8[24] = (void *)sub_143119260;
                        *(uint64_u *)&local_9c8[104] = v53;
                        *(uint32_u *)local_958 = v52;
                        ((void (*)(FD_ANYARGS))sub_141ae4350)(local_a98, local_8e8, 0, v52);
                        v54 = *(uint64_u *)&local_9c8[104];
                        v55 = ((struct s_1409ab5e0_0 *)(*(ptr_u *)&local_a84[20]));
                        if (v54 != 0) {
                            ((fn_t)v54)((uint64_t)&local_9c8[23] & 0xfffffffffffffff0);
                        }
                        sub_140c50210(v55, *(uint16_u *)local_a98, *(uint64_u *)&local_a98[8]);
                        goto L_b59;
                    }
                }
            }
        L_b70:
            sub_140beb460(((struct s_1409ab5e0_0 *)(local_a98)));
            sub_140c50080(a1);
        L_b59:
            *(uint64_u *)&local_628[208] = 22;
            sub_1452858a0(((struct s_14002cd70_41 *)(local_628)));
            *(uint64_u *)&local_7d0[128] = 16;
            *(uint32_u *)&local_7d0[108] = 0;
            v56 = *(uint64_u *)&local_7d0[112];
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            *(uint32_u *)&local_7d0[104] = 0;
            *(uint64_u *)&local_7d0[112] = 0;
            sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_7d0[88])));
            *(uint32_u *)&local_8a8[204] = 0;
            v57 = *(uint64_u *)&local_8a8[208];
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
        }
    }
    v58 = a3->f0x60_64;
    if (v58 != 0) {
        ((fn_t)v58)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    v59 = a4->f0x60_64;
    if (v59 != 0) {
        ((fn_t)v59)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int8_t sub_143118c10(uint32_t a1, uint8_t a2, struct s_1413a4ce0_0 *a3)
{
    struct s_143118c10_32 *v1;
    uint32_t v2, v6;
    struct s_143118c10_33 *v3;
    struct s_143118c10_34 *v4;
    struct s_143118c10_35 *v5;
    struct s_143118c10_36 *v7;
    uint64_t v8;
    uint8_t v9;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a4a03d8 > a2 && a1 != 0), 0)) {
        v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fed00));
        v2 = *(uint32_u *)&g_147f56214 + 1;
        if (v1->f0xc_32 - v1->f0x10_32 >= v2) {
            v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a4b9c48));
            if (v3->f0xc_32 - v3->f0x10_32 >= v2) {
                v4 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab2e8));
                if (v4->f0xc_32 - v4->f0x10_32 >= v2) {
                    v5 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad88));
                    v6 = *(uint16_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)a2 * 72 + 40) + *(uint32_u *)&g_147f56218;
                    if (v5->f0xc_32 - v5->f0x10_32 >= v6) {
                        v7 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab310));
                        if (v7->f0xc_32 - v7->f0x10_32 >= v6) {
                            v8 = sub_145ed4840(v6);
                            v9 = 1;
                            if ((uint8_t)v8 != 0) {
                                return v9;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_1413a4ce0(a3) == 0) {
            sub_1413a52c0(a3, 7);
        }
    }
    return 0;
}

int32_t sub_143118cf0(uint32_t a1, uint32_t a2, struct s_143118cf0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_143118cf0_32 *v1;
    int32_t v2;
    struct s_14115ac60_0 *v3;
    uint64_t v4, v5, v13, v14;
    struct s_1400bf7d0_0 *v6;
    uint32_t v7, v8, v9, v11;
    struct s_145288d70_0 *v10;
    v256_t v12;
    uint32_t local_7f8;
    uint32_t local_7f4;
    uint64_t local_7f0;
    uint8_t local_7e8[112];
    uint8_t local_778[216];
    uint8_t local_6a0[136];
    uint8_t local_4f8[96];
    uint8_t local_498[1106];

    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 2, a1);
    if (v2 < 0) {
        return 0;
    }
    v3 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v2 << 3))));
    if (v3 == NULL) {
        return 0;
    }
    sub_144e523e0(&local_7f0, a2);
    v4 = local_7f0;
    local_7f8 = 0xffffffff;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    local_7f0 = v5;
    v6 = (struct s_1400bf7d0_0 *)sub_14115ac60(v3, insert128(xmm0, as_u32((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f), 0, 32), 0, &local_7f8);
    if (v6 == NULL) {
        return 0;
    }
    sub_144f52420(v6, &local_7f4);
    sub_145285ab0(((struct s_145285ab0_0 *)(local_778)));
    v7 = local_7f4;
    *(uint16_u *)&local_498[1104] = 16;
    v8 = v7 & 0x3fffff;
    v9 = ((uint64_t)&local_7f4 & 0xffffffffffffff00) | (uint8_t)(v8 != 0x3fffff);
    if (v8 != 0x3fffff) {
        v10 = (struct s_145288d70_0 *)a5;
        if (a4 != NULL) {
            *(uint32_u *)a4 = v7;
        }
        v11 = local_7f8;
        *(uint8_t *)local_7e8 = 0;
        *(uint64_u *)&local_7e8[8] = 0x400000000000;
        *(uint128_t *)&local_7e8[32] = 0;
        *(uint32_u *)&local_7e8[47] = 0;
        *(uint32_u *)&local_498[848] = v7;
        *(uint32_u *)&local_4f8[88] = v2;
        *(v256_u *)&local_7e8[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_7e8[76] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_7e8[108] = 0x1010101;
        *(uint32_u *)&local_7e8[4] = v7;
        *(uint32_u *)&local_7e8[16] = v2;
        *(uint32_u *)&local_7e8[20] = v11;
        *(uint32_u *)&local_7e8[24] = a2;
        *(uint32_u *)&local_4f8[92] = v11;
        *(uint32_u *)&local_498[956] = a2;
        *(ptr_u *)&local_7e8[64] = local_498;
        *(uint8_t *)&local_7e8[49] = 1;
        sub_140b381e0(((struct s_140b381e0_0 *)(local_7e8)), ((struct s_1403303f0_32 *)(local_6a0)), 0, 1);
        sub_1412bacb0(((struct s_140454290_0 *)(local_778)));
        if (v10 != NULL) {
            sub_145288b90(v10, ((struct s_140455ee0_2 *)(local_6a0)));
        }
        a3->f0x40_64 = *(uint64_u *)&local_6a0[64];
        v12 = *(v256_u *)local_6a0;
        *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)&local_6a0[32];
        *(v256_u *)a3 = v12;
    }
    *(uint64_u *)&local_498[112] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_4f8)));
    *(uint64_u *)&local_6a0[128] = 16;
    *(uint32_u *)&local_6a0[108] = 0;
    v13 = *(uint64_u *)&local_6a0[112];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_6a0[104] = 0;
    *(uint64_u *)&local_6a0[112] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_6a0[88])));
    *(uint32_u *)&local_778[204] = 0;
    v14 = *(uint64_u *)&local_778[208];
    if (v14 == 0) {
        return v9;
    }
    sub_144d9c130(v14);
    return v9;
}

uint64_t sub_143118f50(struct s_143118f50_0 *a1, struct s_143118f50_1 *a2)
{
    struct s_143118f50_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    v256_t v5, v6;
    uint64_t v7, v13;
    uint8_t v8, v10, v11;
    struct s_143119280_0 *v9;
    struct s_141b7b3e0_0 *v12;
    uint128_t local_b8;
    uint8_t local_a8[96];

    v1 = (struct s_143118f50_32 *)sub_141637000(*(uint32_u *)(((char *)((void *)a2)) + (uint64_t)a2->f0xc_8 * 56 + 152));
    if (v1 == NULL) {
        return sub_143b20200(((struct s_143b20200_0 *)(a2)));
    }
    if ((uint8_t)sub_144ff8f50(v1) != 0) {
        return sub_143b20200(((struct s_143b20200_0 *)(a2)));
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a2)) + 136;
    sub_145ed42a0(v1, ((struct s_140335de0_33 *)(v2)), a1->f0xd8_32);
    sub_143119280(v1, ((struct s_143119280_1 *)(v2)), a1->f0xdc_8);
    v4 = a2->f0x8_32;
    if ((int32_t)v4 >= 2) {
        v5 = *(v256_u *)v2;
        v6 = *(v256_u *)(((char *)((void *)a1)) + 48);
        *(v256_u *)&local_a8[64] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)&local_a8[32] = v6;
        *(v256_u *)local_a8 = v5;
        *(ptr_u *)&local_a8[72] = v1;
        *(uint8_t *)&local_a8[68] = 1;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 2;
        v8 = 1;
        for (;;) {
            v9 = (struct s_143119280_0 *)sub_141637000(*(uint32_u *)(((char *)(v3)) + (uint64_t)*(uint8_t *)(((char *)((void *)a2)) + (uint8_t)(v7 - 1) + 12) * 56 + 16));
            if ((uint8_t)sub_143119280(v9, ((struct s_143119280_1 *)(local_a8)), a1->f0xdc_8) != 0) {
                v10 = v8 + 1;
                *(uint8_t *)&local_a8[68] = v10;
                *(ptr_u *)&local_a8[72] = v9;
                v8 = v10;
            }
            if (v4 > (uint8_t)v7) {
                v7 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 + 1);
            } else {
                break;
            }
        }
    }
    v11 = a1->f0xdc_8;
    *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_143119670(v1, &local_b8, local_a8, v11);
    v12 = (struct s_141b7b3e0_0 *)sub_140830b10(v1->f0x9c_32);
    sub_141b7b3e0(v12, a1->f0xd8_32);
    sub_143d13700(((struct s_1400778c0_32 *)(v12)));
    v13 = a1->f0xc0_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        return v13;
    }
    return ((fn_t)v13)(((char *)((void *)a1)) + 112, a2->f0x0_16, *(uint32_u *)(((char *)(v3)) + (uint64_t)a2->f0xc_8 * 56 + 20), v1);
}

void sub_143119110(struct s_143119110_0 *a1, struct s_143119110_1 *a2)
{
    v256_t v1, v2, v3;
    uint64_t v4;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
        v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
        v3 = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)(((char *)((void *)a1)) + 80) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 48) = v2;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
        v4 = a2->f0xc8_64;
        if (v4 != 0) {
            ((fn_t)v4)(((char *)((void *)a1)) + 112, ((char *)((void *)a2)) + 112, trunc128_256(v3));
        }
        a1->f0xc0_64 = a2->f0xc0_64;
        a1->f0xc8_64 = v4;
        a1->f0xd0_64 = a2->f0xd0_64;
        a1->f0xd8_32 = a2->f0xd8_32;
        a1->f0xdc_8 = a2->f0xdc_8;
    }
    return;
}

uint64_t sub_1431191b0(struct s_1431191b0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xd0_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((char *)((void *)a1)) + 112);
}

uint64_t sub_1431191d0(struct s_1431191d0_0 *a1, void *a2)
{
    uint64_t v1;

    *(uint32_u *)&g_147f56214 = *(uint32_u *)&g_147f56214 - 1;
    *(uint32_u *)&g_147f56218 = *(uint32_u *)&g_147f56218 + ~a1->f0x0_32;
    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, *(uint16_u *)a2, a1->f0x70_32);
}

void sub_143119200(struct s_143119200_0 *a1, struct s_143119200_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = a2->f0x60_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 23) & 0xfffffffffffffff0);
        }
        a1->f0x58_64 = a2->f0x58_64;
        a1->f0x60_64 = v1;
        a1->f0x68_64 = a2->f0x68_64;
        a1->f0x70_32 = a2->f0x70_32;
    }
    return;
}

uint64_t sub_143119260(struct s_143119260_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x68_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
}

int32_t sub_143119280(struct s_143119280_0 *a1, struct s_143119280_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v6, v13, v24, v25;
    void *v2, *v4, *v7, *v14, *v16, *v26;
    struct s_143119280_32 *v5;
    struct s_142751400_1 *v8;
    uint32_t v9, v11, v19, v22, v27, v28, v29, v30;
    struct s_143d5bc90_0 *v10;
    bool v12, v15;
    struct s_143119280_33 *v17;
    struct s_143119280_34 *v18;
    uint8_t v20, v21;
    struct s_143119280_37 *v23;
    uint8_t local_49;
    uint64_t local_48;

    *(uint32_u *)&g_147f56218 = *(uint32_u *)&g_147f56218 - 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)(a1->f0xfa_8 - 12) > 2) {
        return 0;
    }
    local_49 = a3;
    sub_14205dbe0(a1, 1);
    v1 = a2->f0x40_8;
    v2 = *(ptr_u *)&g_14a4a03d0;
    v3 = a2->f0x44_8;
    local_48 = (uint64_t)v2;
    v4 = ((char *)(v2)) + v1 * 72;
    sub_141a1fe50(a1, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + 32) + v3 * 40 + 32));
    v5 = (struct s_143119280_32 *)sub_1405ef460(a1->f0x9c_32);
    v5->f0x18_8 = a2->f0x40_8;
    v5->f0x19_8 = a2->f0x44_8;
    v5->f0x14_8 = v5->f0x14_8 | 2;
    sub_141a01250(a1, ((struct s_140001440_32 *)(a2->f0x48_64)));
    v6 = ((uint64_t)(sub_1406ca320(a1)));
    v7 = (void *)sub_144e3bfa0(((void *)(v6)));
    v8 = (struct s_142751400_1 *)sub_144e8f430(v7, *(uint32_u *)&g_1492ab4d4);
    if (v8 != NULL) {
        sub_142751400(((struct class_1462e6510 *)(a1)), v8, 0);
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_143d5bc90_0 *)sub_1406ca2d0(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        sub_143d5bc90(v10);
        v11 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144efcdd0(v11) == 0) {
        sub_143835d40(a1);
    }
    v12 = v6 != (uint64_t)a1;
    if (!v12) {
        sub_140c943a0(a1, 1);
    }
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        sub_141c8dc30(a1, 1);
        v13 = a1->f0xe0_64;
        v14 = (void *)(v12 ? v6 : 0);
        v15 = v6 == (uint64_t)a1;
        if (v15) {
            v16 = (void *)a2->f0x50_64;
            if (v16 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 29))(v16)   == 0) {
                return 0;
            }
        } else {
            v17 = (struct s_143119280_33 *)sub_144e8f430(v7, *(uint32_u *)&g_14aae383c);
            if (v17 == NULL) goto L_b18;
            if (VCALL(&v17->f0x8_64, 7)(((char *)((void *)v17)) + 8)   == 0) goto L_b18;
        }
        sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v15, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v13 != 0), v14, a2->f0x50_64, 0);
    }
L_b18:
    sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(a1->f0x9c_32))), 1);
    v18 = (struct s_143119280_34 *)sub_140a06bb0(a1->f0x9c_32);
    if (v18 != NULL) {
        v19 = v18->f0x10_32;
        if (v19 != 0) {
            if ((uint8_t)sub_143a92440(v19) != 0) {
                sub_143d47010(a1, v18->f0x10_32);
            }
        }
    }
    if ((int32_t)((uint32_t)*(uint16_u *)(((char *)(v4)) + 40) - 1) > a2->f0x44_8) {
        sub_143832ab0(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1232), a1->f0x9c_32, 1);
    }
    sub_143d11b00(v5);
    v20 = a2->f0x41_8;
    v21 = a2->f0x42_8;
    v22 = a1->f0x9c_32;
    if ((uint8_t)sub_145006a50(v22) == 0) {
        v23 = (struct s_143119280_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 0x30022, 0, 0, 5);
        v24 = (__clobbered_rdx & 0xffffffffffffff00) | a3;
        if (v23 == NULL) {
            v23 = (struct s_143119280_37 *)(uint64_t)v22;
        } else {
            v25 = v23->f0x70_64;
            v26 = (void *)(((uint64_t)v23 + 31) & 0xfffffffffffffff0);
            if (v25 != 0) {
                ((fn_t)v25)(v26, a3);
            }
            if (v26 != NULL) {
                *(uint16_u *)v26 = ((uint32_t)v21 << 8) | v20;
                *(ptr_u *)(((char *)(v26)) + 8) = a1;
            }
            v23->f0x60_64 = (uint64_t)sub_143119910;
            v23->f0x68_64 = (uint64_t)sub_1408d04c0;
            v23->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v23 = (struct s_143119280_37 *)sub_14079e3b0(v22);
        if (v21 == 0) {
            v27 = v23->f0x10_32;
            if (!((v27 >> 10) & 1)) {
                v23->f0x10_32 = v27 | 0x400;
                if ((v23->f0x28_64 | v23->f0x18_64) != 0) {
                    ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 10);
                }
            }
        }
        v28 = v23->f0x10_32;
        if (!((v28 >> 9) & 1)) {
            v23->f0x10_32 = v28 | 0x200;
            if ((v23->f0x28_64 | v23->f0x18_64) != 0) {
                ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 9);
            }
        }
        if (__builtin_expect(!!(v20 != 0), 1)) {
            if ((uint32_t)sub_14205dd30(*(uint32_u *)((v23->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                sub_141646c10(v23, 0);
                v24 = (__clobbered_rdx & 0xffffffffffffff00) | a3;
                goto L_b47;
            }
        }
        v29 = v23->f0x10_32;
        v24 = (__clobbered_rdx & 0xffffffffffffff00) | a3;
        if (((uint8_t)v29 & 8) == 0) {
            v23->f0x10_32 = v29 | 8;
            if ((v23->f0x28_64 | v23->f0x18_64) != 0) {
                ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 3);
                v24 = (__clobbered_rdx & 0xffffffffffffff00) | a3;
            }
        }
    }
L_b47:
    sub_1431199f0(a1, v24);
    v30 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
    if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        return v30;
    }
    sub_14509c0b0(a1, *(uint32_u *)&g_14ab45df0, 0, 0);
    return v30;
}

void sub_143119670(struct s_143119670_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_143119670_32 *v1;
    struct s_143119670_33 *v2;
    uint128_t v3, v4;
    struct s_143119670_0 *v5, *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];

    v1 = (struct s_143119670_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143119670_33 *)sub_144e2a320(a1->f0x9c_32);
    sub_14113c1f0(v2->f0x8_64, (uint8_t)v2->f0x14_32, local_58);
    v3 = *(uint32_u *)&local_58[4];
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)a2);
    local_68 = *(uint128_t *)a3;
    local_78 = v4;
    sub_141777260(&local_78, &local_68, ((char *)((void *)v1)) + 16, ((char *)((void *)v1)) + 20, a4);
    if (v1->f0x14_16 == 0xffff || v1->f0x10_16 == 0xffff) {
        return;
    }
    local_88 = v4;
    if ((uint8_t)sub_141662d10(&local_88, ((char *)((void *)v1)) + 16, ((char *)((void *)v1)) + 20, ((char *)((void *)v1)) + 32) != 0) {
        sub_140c45a50(a1, 0.0, 1, 0);
        sub_141bef560(a1);
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(a1->f0x9c_32))) + 40)));
        while (v5 != NULL) {
            sub_141bef250(v5, a1, 1);
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v5->f0x9c_32))) + 40)));
            a1 = v5;
            v5 = v6;
        }
    }
    return;
}

void sub_1431197a0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1431197f0_0 *v1;

    v1 = (struct s_1431197f0_0 *)sub_1405d7f00(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    sub_1431197f0(v1, a1, a3, a4); return;
}

void sub_1431197f0(struct s_1431197f0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    struct s_1431197f0_32 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = ((struct s_1431197f0_32 *)(((char *)((void *)a1)) + 24));
    v4 = v1;
    while (v3->f0x0_32 != a3) {
        if (v4 == 1) {
            v2 = 0xffffffff;
            *(uint32_u *)a2 = v2;
            return;
        }
        v3 = ((struct s_1431197f0_32 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 1;
    }
    if (a4 != 0) {
        if (v3->f0x13_8 == 1) {
            v5 = v3->f0x12_8;
            if (*(uint8_t *)(((char *)((void *)v3)) + (v5 ^ 0x11)) == 0 && *(uint8_t *)(((char *)((void *)v3)) + v5 + 16) == 1) {
                v2 = *(uint32_u *)(((char *)((void *)v3)) + ((v5 << 2) + 8));
                *(uint32_u *)a2 = v2;
                return;
            }
        }
    }
    v5 = (uint32_t)v3->f0x12_8 ^ 1;
    v2 = *(uint32_u *)(((char *)((void *)v3)) + ((v5 << 2) + 8));
    *(uint32_u *)a2 = v2;
    return;
}

void sub_143119850(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143119890_0 *v1;

    v1 = (struct s_143119890_0 *)sub_1405d7f00(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    sub_143119890(v1, a1, a3); return;
}

void sub_143119890(struct s_143119890_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v7;
    struct s_143119890_32 *v3, *v4;
    uint64_t v5, v8;
    uint8_t v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = ((struct s_1431197f0_32 *)(((char *)((void *)a1)) + 24));
    v4 = v3;
    v5 = v1;
    for (;;) {
        if (v4->f0x13_8 != 1) goto continue_1431198a9;
        v6 = v4->f0x12_8;
        v7 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v6 ^ 1) << 2) + 8);
        if (v7 == a3 || *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)v6 << 2) + 8) == a3) break;
        if (v4->f0x0_32 == a3) {
            v2 = v7;
            *(uint32_u *)a2 = v2;
            return;
        }
        v8 = v1;
    L_b4:
        while (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)v3->f0x12_8 ^ 1) << 2) + 8) != a3) {
            if (v8 == 1) {
                v2 = 0xffffffff;
                *(uint32_u *)a2 = v2;
                return;
            }
            v3 = ((struct s_1431197f0_32 *)(((char *)((void *)v3)) + 24));
            v8 = v8 - 1;
        }
        v4 = v3;
        break;
    continue_1431198a9:
        if (v5 == 1) {
            v8 = v1;
            goto L_b4;
        }
        v4 = ((struct s_1431197f0_32 *)(((char *)((void *)v4)) + 24));
        v5 = v5 - 1;
    }
    v2 = v4->f0x0_32;
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_143119910(struct s_143119910_0 *a1)
{
    struct s_143119910_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = (struct s_143119910_33 *)sub_14079e3b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x1_8 == 0) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 10) & 1)) {
            v1->f0x10_32 = v2 | 0x400;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 10);
            }
        }
    }
    v3 = v1->f0x10_32;
    if (!((v3 >> 9) & 1)) {
        v1->f0x10_32 = v3 | 0x200;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 9);
        }
    }
    if (a1->f0x0_8 == 1) {
        if ((uint32_t)sub_14205dd30(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            return sub_141646c10(v1, 0);
        }
    }
    v4 = v1->f0x10_32;
    if (((uint8_t)v4 & 8) != 0) {
        v1 = (struct s_143119910_33 *)(uint64_t)v4;
    } else {
        v1->f0x10_32 = v4 | 8;
        v5 = v1->f0x28_64 | v1->f0x18_64;
        if (v5 != 0) {
            return ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3);
        }
        v1 = (struct s_143119910_33 *)v5;
    }
    return (uint64_t)v1;
}

void sub_1431199f0(struct s_140830a10_0 *a1, uint8_t a2)
{
    struct s_1431199f0_32 *v1;
    uint128_t local_28;

    v1 = (struct s_1431199f0_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        sub_143119a60(a1);
        v1 = (struct s_1431199f0_32 *)sub_140c45dd0(a1);
        sub_141bf6130(v1, a2);
    }
    sub_141602330(a1);
    sub_140c42ab0(*(uint32_u *)(v1->f0x0_64 + 156), v1->f0x2b4_8, ((struct s_140005a50_0 *)(&local_28)));
    *(uint128_t *)(((char *)((void *)v1)) + 672) = local_28;
    return;
}

void sub_143119a60(struct s_144ff8f50_0 *a1)
{
    uint32_t v1, v4, v8, v9, v11, v18, v22, v23, v24, v25, v27, v34;
    bool v2;
    struct s_143119a60_32 *v3;
    struct s_143119a60_33 *v5;
    uint64_t v6, v7, v12, v14, v20, v28, v30, v36;
    void *v10, *v13, *v17, *v19, *v26, *v29, *v33, *v35;
    struct s_143119a60_36 *v15, *v16;
    struct s_143119a60_34 *v21;
    struct s_143119a60_37 *v31, *v32;
    struct s_143119a60_35 *v37;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148002768)));
    if ((uint8_t)sub_144ff8f50(a1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002768))); return;
    }
    v1 = *(uint32_u *)&g_14a4b9938;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_143119a60_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4b9930 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_143119a60_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == (uint64_t)a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002768))); return;
            }
        }
    }
    v4 = *(uint32_u *)&g_14a4acae4;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (struct s_143119a60_33 *)&g_14a4acaf0;
        v6 = 0;
        while ((v5->f0xc_8 & 1) != 0) {
            v6 = v6 + 1;
            if (__builtin_expect(!!(v4 == v6), 0)) {
                v7 = v4;
                goto L_b21;
            }
            v5 = ((struct s_141af2fc0_0 *)(((char *)((void *)v5)) + 704));
        }
        if (__builtin_expect(!!(v2), 0)) {
            sub_145d2de80();
            v8 = *(uint32_u *)&g_14a4b9938;
        } else {
            v8 = v1;
        }
        v9 = *(uint32_u *)&g_14a4b9940 + 1;
        *(uint32_u *)&g_14a4b9940 = v9;
        if (__builtin_expect(!!(v9 != v8 || *(uint8_t *)&g_14a4b9947 == 0), 1)) {
            v10 = *(ptr_u *)&g_14a4b9930;
        } else {
            v11 = (uint32_t)sub_1400f6200(v8);
            v12 = (uint64_t)v11 << 3;
            v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
            memset(v10, 0, v12);
            v13 = *(ptr_u *)&g_14a4b9930;
            if (v8 != 0) {
                v14 = 0;
                do {
                    v15 = ((struct s_143119a60_36 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                    while (v15 != NULL) {
                        v16 = (struct s_143119a60_36 *)v15->f0x10_64;
                        v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                        v15->f0x10_64 = *(uint64_u *)v17;
                        *(ptr_u *)v17 = v15;
                        v15 = v16;
                    }
                    v14 = v14 + 1;
                } while (v14 != v8);
            }
            *(uint32_u *)&g_14a4b9938 = v11;
            if (v13 == NULL) {
                v18 = v11;
            } else {
                sub_144d9c130(((uint64_t)(v13)));
                v18 = *(uint32_u *)&g_14a4b9938;
            }
            *(ptr_u *)&g_14a4b9930 = v10;
            v8 = v18;
        }
        v19 = ((char *)(v10)) + ((uint64_t)((uint32_t)(uint64_t)a1 % v8) << 3);
        v20 = *(uint64_u *)v19;
        v21 = (struct s_143119a60_34 *)sub_144f97130(24);
        if (v21 != NULL) {
            v21->f0x0_64 = (uint64_t)a1;
            v21->f0x8_32 = v6;
            v21->f0x10_64 = v20;
        }
        *(ptr_u *)v19 = v21;
        goto L_b18;
    }
    v7 = 0;
L_b21:
    *(uint32_u *)&g_14a4acae4 = v4 + 1;
    v5 = ((struct s_141af2fc0_0 *)(((char *)((void *)&g_14a4acaf0)) + v7 * 704));
    sub_145ed47c0(v5);
    v22 = *(uint32_u *)&g_14a4acae4;
    v23 = *(uint32_u *)&g_14a4b9938;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        sub_145d2de80();
        v24 = *(uint32_u *)&g_14a4b9938;
    } else {
        v24 = v23;
    }
    v25 = *(uint32_u *)&g_14a4b9940 + 1;
    *(uint32_u *)&g_14a4b9940 = v25;
    if (__builtin_expect(!!(v25 != v24 || *(uint8_t *)&g_14a4b9947 == 0), 1)) {
        v26 = *(ptr_u *)&g_14a4b9930;
    } else {
        v27 = (uint32_t)sub_1400f6200(v24);
        v28 = (uint64_t)v27 << 3;
        v26 = (void *)sub_144f97130((int32_t)v27 > -1 ? v28 : 0xffffffffffffffff);
        memset(v26, 0, v28);
        v29 = *(ptr_u *)&g_14a4b9930;
        if (v24 != 0) {
            v30 = 0;
            do {
                v31 = ((struct s_143119a60_37 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
                while (v31 != NULL) {
                    v32 = (struct s_143119a60_37 *)v31->f0x10_64;
                    v33 = ((char *)(v26)) + ((uint64_t)(v31->f0x0_32 % v27) << 3);
                    v31->f0x10_64 = *(uint64_u *)v33;
                    *(ptr_u *)v33 = v31;
                    v31 = v32;
                }
                v30 = v30 + 1;
            } while (v30 != v24);
        }
        *(uint32_u *)&g_14a4b9938 = v27;
        if (v29 == NULL) {
            v34 = v27;
        } else {
            sub_144d9c130(((uint64_t)(v29)));
            v34 = *(uint32_u *)&g_14a4b9938;
        }
        *(ptr_u *)&g_14a4b9930 = v26;
        v24 = v34;
    }
    v35 = ((char *)(v26)) + ((uint64_t)((uint32_t)(uint64_t)a1 % v24) << 3);
    v36 = *(uint64_u *)v35;
    v37 = (struct s_143119a60_35 *)sub_144f97130(24);
    if (v37 != NULL) {
        v37->f0x0_64 = (uint64_t)a1;
        v37->f0x8_32 = v22 - 1;
        v37->f0x10_64 = v36;
    }
    *(ptr_u *)v35 = v37;
L_b18:
    sub_141af2fc0(v5);
    v5->f0xc_8 = v5->f0xc_8 | 1;
    v5->f0x0_64 = (uint64_t)a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002768))); return;
}

int32_t sub_143119d60(uint16_t a1)
{
    struct s_143119d60_32 *v1;
    uint32_t v2, v6;
    struct s_143119d60_33 *v3;
    struct s_143119d60_34 *v4;
    struct s_143119d60_35 *v5;
    struct s_143119d60_36 *v7;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fed00));
    v2 = *(uint32_u *)&g_147f56214 + 1;
    if (v1->f0xc_32 - v1->f0x10_32 < v2 || (v3 = ((struct s_14003bf10_33 *)(*(uint64_u *)&g_14a4b9c48)), v3->f0xc_32 - v3->f0x10_32 < v2)) {
        return 0;
    }
    v4 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab2e8));
    if (v4->f0xc_32 - v4->f0x10_32 >= v2) {
        v5 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad88));
        v6 = a1 + *(uint32_u *)&g_147f56218;
        if (v5->f0xc_32 - v5->f0x10_32 >= v6) {
            v7 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab310));
            if (__builtin_expect(!!(v7->f0xc_32 - v7->f0x10_32 >= v6), 0)) {
                return sub_145ed4840(v6);
            }
        }
    }
    return 0;
}

void sub_143119de0(uint8_t a1)
{
    *(uint8_t *)&g_148fec900 = a1;
    return;
}

void sub_143119df0(void)
{
    sub_143119e00(0); return;
}

void sub_143119e00(void *a1)
{
    int32_t v1, v6, v12;
    uint64_t v2;
    struct s_1406ca320_0 *v3;
    struct s_143119e00_34 *v4, *v5;
    struct s_1406ca320_0 *v7;
    struct s_143119e00_32 *v8, *v9;
    uint8_t v10, v11;
    struct s_141d0ec80_0 *v13;
    uint128_t local_98;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a4aa234;
    if (v1 >= 1) {
        v2 = (uint32_t)(v1 - 1);
        if (a1 == NULL) {
            for (;;) {
                v3 = (struct s_1406ca320_0 *)sub_144dd0bd0(*(uint32_u *)(g_14a4aa238 + ((uint64_t)(uint32_t)v2 << 2)));
                if (v3 == NULL) goto continue_b26;
                v4 = (struct s_143119e00_34 *)sub_1406ca320(v3);
                if ((void *)v4 != v3) goto continue_b26;
                if ((uint8_t)sub_144ff8f50(v3) != 0) goto continue_b26;
                if ((uint8_t)sub_14138b9e0(v4) != 0) goto continue_b26;
                if ((uint8_t)sub_140c60560(((struct s_140c60560_0 *)(*(uint64_u *)&g_1499aad30)), v3) != 0) goto continue_b26;
                v5 = v4;
                while ((v5->f0xe8_32 & 0x380000) != 0x180000 && (v4->f0xb4_32 & 0x3e) != 14) {
                    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v5->f0x9c_32))) + 40)));
                    if (v5 == NULL) {
                        sub_14311a040(v3);
                        v6 = *(uint32_u *)&g_14a4aa234;
                        v2 = (int32_t)v2 < v6 ? (uint32_t)v2 : (uint32_t)v6;
                        break;
                    }
                }
            continue_b26:
                if (__builtin_expect(!!((int32_t)v2 > 0), 0)) {
                    v2 = (uint32_t)(v2 - 1);
                } else {
                    break;
                }
            }
        } else {
            for (;;) {
                v7 = (struct s_1406ca320_0 *)sub_144dd0bd0(*(uint32_u *)(g_14a4aa238 + ((uint64_t)(uint32_t)v2 << 2)));
                if (v7 == NULL) goto continue_b8;
                v8 = (struct s_143119e00_32 *)sub_1406ca320(v7);
                if ((void *)v8 != v7) goto continue_b8;
                if ((uint8_t)sub_144ff8f50(v7) != 0) goto continue_b8;
                if ((uint8_t)sub_14138b9e0(v8) != 0) goto continue_b8;
                if ((uint8_t)sub_140c60560(((struct s_140c60560_0 *)(*(uint64_u *)&g_1499aad30)), v7) != 0) goto continue_b8;
                v9 = v8;
                v10 = 0;
                while ((v9->f0xe8_32 & 0x380000) != 0x180000 && (v8->f0xb4_32 & 0x3e) != 14) {
                    local_98 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                    sub_144dc3790(&local_98, local_78);
                    v11 = v10 | ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_78);
                    v10 = v11;
                    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v9->f0x9c_32))) + 40)));
                    if (v9 == NULL) {
                        if ((v11 & 1) == 0) break;
                        sub_14311a040(v7);
                        v12 = *(uint32_u *)&g_14a4aa234;
                        v2 = (int32_t)v2 < v12 ? (uint32_t)v2 : (uint32_t)v12;
                        break;
                    }
                }
            continue_b8:
                if (__builtin_expect(!!((int32_t)v2 > 0), 0)) {
                    v2 = (uint32_t)(v2 - 1);
                } else {
                    break;
                }
            }
        }
    }
    v13 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14a922f10));
    if (v13 != NULL) {
        *(ptr_u *)local_60 = &local_80;
        *(ptr_u *)&local_60[8] = (void *)sub_14311a0b0;
        local_80 = (uint64_t)a1;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_141d0ec80(v13, ((struct s_140007b80_0 *)(local_60)));
    }
    return;
}

void sub_14311a040(struct s_14311a040_0 *a1)
{
    uint32_t v1;
    struct s_14589d750_0 *v2;
    struct s_14311a040_33 *v3;
    struct s_14311a040_34 *v4;

    v1 = *(uint32_u *)(((char *)(sub_144e2a320(a1->f0x9c_32))) + 60);
    v2 = (struct s_14589d750_0 *)sub_140830a90(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14589d750(v2);
    }
    v3 = (struct s_14311a040_33 *)sub_14105dc80(a1);
    while (v3 != NULL) {
        sub_1409ea7e0(v3, 0);
        v4 = (struct s_14311a040_34 *)sub_1405ef460(v3->f0x9c_32);
        sub_143d0d0a0(((struct s_1401004e0_37 *)(v4)));
        v3 = (struct s_14311a040_33 *)v4->f0x20_64;
    }
    return;
}

int8_t sub_14311a0b0(void *a1, struct s_14311a0b0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a2->f0x2f6_8 == 255) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145429be0(a2->f0x638_32) != 0 || a2->f0x634_32 == 7), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 1664);
        v2 = VCALL(v1, 22)(v1, &local_28);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_14311a120(struct s_14311a120_0 *a1)
{
    int32_t v1, v2, v3, v11;
    struct s_1406ca320_0 *v4;
    struct s_14311a120_32 *v5, *v6;
    uint8_t v7;
    void *v8;
    uint128_t v9, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a4aa234;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = (struct s_1406ca320_0 *)sub_144dd0bd0(*(uint32_u *)(g_14a4aa238 + ((uint64_t)(uint32_t)v3 << 2)));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v2 = v3;
            continue;
        }
        v5 = (struct s_14311a120_32 *)sub_1406ca320(v4);
        if ((void *)v5 != v4) {
            v2 = v3;
            continue;
        }
        if ((uint8_t)sub_144ff8f50(v4) != 0) {
            v2 = v3;
            continue;
        }
        if ((uint8_t)sub_14138b9e0(v5) != 0) {
            v2 = v3;
            continue;
        }
        v6 = v5;
        v7 = 0;
        for (;;) {
            if ((v6->f0xe8_32 & 0x380000) == 0x180000) {
                v2 = v3;
                break;
            }
            if ((v5->f0xb4_32 & 0x3e) == 14) {
                v2 = v3;
                break;
            }
            local_58 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_58, &local_a8);
            v8 = (void *)a1->f0x18_64;
            if (v8 == NULL) goto continue_b14;
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v10 = local_a8;
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            local_68 = v9;
            local_88 = v10;
            local_98 = v10;
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) != 0), 0)) {
                v7 = v7 | ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_a8, &local_88, &local_98);
            }
        continue_b14:
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v6->f0x9c_32))) + 40)));
            if (v6 == NULL) {
                if ((v7 & 1) == 0) {
                    v2 = v3;
                    break;
                }
                sub_14311a040(v4);
                v11 = *(uint32_u *)&g_14a4aa234;
                v2 = v3 < v11 ? v3 : v11;
                break;
            }
        }
    } while (v2 > 0);
    return;
}

void sub_14311a2a0(struct s_14311a2a0_0 *a1)
{
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        sub_14311a040(a1); return;
    }
    return;
}

void sub_14311a2c0(struct s_14311a2c0_0 *a1)
{
    struct s_14311a2c0_32 *v1;
    struct s_14311a2c0_33 *v2;

    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        return;
    }
    v1 = (struct s_14311a2c0_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_143d135d0(((struct s_140162420_0 *)(v1)), 0);
        v1->f0x10_32 = (v1->f0x10_32 & 0xfffffedf) | 0x100;
    }
    v2 = (struct s_14311a2c0_33 *)sub_140830a10(a1);
    while (v2 != NULL) {
        sub_145253d10(v2, 1);
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(sub_144e2a320(v2->f0x9c_32))) + 40)));
    }
    return;
}

void sub_14311a340(struct s_14311a340_0 *a1, struct s_14311a340_1 *a2)
{
    if (a1->f0x20_8 == 1) {
        sub_140bebbc0(a1);
    }
    a1->f0x20_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)a2;
    a1->f0x50_32 = a2->f0x20_32;
    a1->f0x54_32 = a2->f0x24_32;
    a1->f0x58_32 = a2->f0x28_32;
    sub_140bebbf0(a1); return;
}

int32_t class_1463cd090::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 < 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 6), 1)) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                return 0;
            }
            ((struct class_1465f6400 *)(this))->sub_140578350();
            break;
        case 1:
            if (a3 != 1) {
                return 0;
            }
            sub_14311a410(this);
            break;
        case 2:
            if (a3 != 1) {
                return 0;
            }
            sub_14311a430(this);
            break;
        case 3:
            if (a3 != 1) {
                return 0;
            }
            sub_14311a4d0(this);
            break;
        case 4:
            if (!(a3 == 2)) {
                if (a3 != 1) {
                    return 0;
                }
                sub_14311a600(this);
            } else {
                sub_14311a640(this);
            }
            break;
        case 5: case 6:
            return 0;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void sub_14311a410(struct class_1463cd090 *a1)
{
    if (a1->f0x20_8 != 1) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_14311a430(struct class_1463cd090 *a1)
{
    uint32_t local_2c;
    uint128_t local_28;

    if ((uint8_t)sub_1453080e0(((char *)((void *)a1)) + 96) == 0) {
        local_28 = 0;
        local_2c = 0;
        sub_1407a0f90(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 96)), ((char *)((void *)a1)) + 48, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_2c, 22, 1, 0, ((uint64_t)(&local_28)));
        if ((int16_t)a1->f0x60_16 <= -1) {
            sub_145308100(4, a1->f0x30_32);
        }
    }
    if ((uint8_t)sub_144f16110(a1->f0x30_32) == 0) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
}

void sub_14311a4d0(struct class_1463cd090 *a1)
{
    struct s_1418d1100_2 *v1;
    uint64_t v2, v5, v6;
    int32_t v3, v4, v9, v10, v11;
    int16_t v7;
    struct s_14311a4d0_32 *v8;
    uint8_t local_1d8[44];
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[72];
    uint8_t local_150[8];

    v1 = (struct s_1418d1100_2 *)sub_144e929d0(a1->f0x30_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
        return;
    }
    v3 = a1->f0x50_32;
    *(uint64_u *)local_150 = 70;
    local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_1430fd7b0(((struct s_140001550_33 *)(local_150)), &local_1a8, v3);
    v4 = *(uint32_u *)&local_150[4];
    if (v4 == 0) {
        v2 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
        return;
    }
    v5 = (uint64_t)v4 << 2;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(local_1d8 + v6 + 144);
        if (v7 >= *(uint16_u *)&g_14a951d10) {
            v8 = NULL;
        } else {
            v8 = ((struct s_140cea5b0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v7 << 3))));
        }
        v9 = a1->f0x54_32;
        if (v9 != 0 && (v8->f0xbc_32 & v9) == 0) goto continue_b12;
        v10 = a1->f0x58_32;
        if (v10 != 0 && (v8->f0xc0_32 & v10) == 0) goto continue_b12;
        local_1ac = 0xffffffff;
        if ((uint8_t)sub_1430f3c00(((struct s_1430f3c00_0 *)(v8)), v1, ((uint64_t)(&local_1ac))) == 0) goto continue_b12;
        v11 = local_1ac;
        a1->f0x64_32 = v11;
        sub_1418d1100(((struct s_14025f410_0 *)(sub_14120ab50(v11))), ((struct s_140218480_32 *)(local_198)), v1);
        sub_14311a650(a1, local_198);
        if (a1->f0x6c_32 != -1) {
            v2 = 4;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
            return;
        }
    continue_b12:
        v6 = v6 + 4;
    } while (v5 != v6);
    v2 = 6;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
    return;
}

void sub_14311a600(struct class_1463cd090 *a1)
{
    uint64_t v1;

    if (a1->f0x6c_32 == -1) {
        v1 = 6;
    } else {
        if (sub_140bc0170(a1->f0x68_32) == 0) {
            return;
        }
        v1 = 5;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_14311a640(struct class_1463cd090 *a1)
{
    sub_140bebbf0(a1); return;
}

void sub_14311a650(struct class_1463cd090 *a1, void *a2)
{
    v256_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_7d8;
    uint64_t local_7d0;
    uint8_t local_7c8[32];
    uint8_t local_7a8[32];
    uint8_t local_788[32];
    uint8_t local_768[632];
    uint8_t local_4e8[1202];

    if (a1->f0x6c_32 != -1) {
        return;
    }
    local_7d0 = (uint64_t)a1;
    local_7d8 = (uint64_t)a1;
    sub_145285ab0(((struct s_145285ab0_0 *)(local_768)));
    *(uint16_u *)&local_4e8[1200] = 16;
    *(uint64_u *)&local_4e8[948] = 0x40000000a;
    *(uint32_u *)&local_4e8[944] = a1->f0x30_32;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(ptr_u *)local_788 = &local_7d8;
    *(ptr_u *)&local_788[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_788[8] = (void *)sub_14311a800;
    *(ptr_u *)&local_788[24] = (void *)sub_140004380;
    *(ptr_u *)local_7a8 = &local_7d0;
    *(ptr_u *)&local_7a8[8] = (void *)sub_14311a810;
    *(ptr_u *)&local_7a8[16] = (void *)sub_1401167b0;
    *(v256_u *)&local_4e8[976] = v1;
    *(v256_u *)&local_4e8[1008] = v2;
    *(uint8_t *)&local_4e8[1041] = 1;
    *(uint16_u *)&local_4e8[1043] = 257;
    *(uint8_t *)&local_4e8[1046] = 1;
    *(uint8_t *)&local_768[624] = 1;
    *(uint8_t *)&local_768[631] = 1;
    *(uint8_t *)&local_4e8[1120] = 22;
    *(uint8_t *)local_768 = 1;
    *(uint8_t *)&local_4e8[1093] = 1;
    *(v256_u *)local_7c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_7a8[24] = (void *)sub_140004380;
    a1->f0x6c_32 = (uint32_t)sub_1407920b0(local_7a8, local_788, ((struct s_140792150_2 *)(local_768)), local_7c8);
    *(uint64_u *)&local_4e8[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_4e8)));
    *(uint64_u *)&local_768[344] = 16;
    *(uint32_u *)&local_768[324] = 0;
    v3 = *(uint64_u *)&local_768[328];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_768[320] = 0;
    *(uint64_u *)&local_768[328] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_768[304])));
    *(uint32_u *)&local_768[204] = 0;
    v4 = *(uint64_u *)&local_768[208];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return;
}

struct s_14311a800_16 *sub_14311a800(void *a1)
{
    struct s_14311a800_16 *v1;

    v1 = ((struct s_140064f50_34 *)(*(ptr_u *)a1));
    v1->f0x6c_32 = 0xffffffff;
    return v1;
}

void sub_14311a810(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_14311a810_32 *v1;
    uint32_t v2, v4;
    struct s_14311a810_33 *v3;

    v1 = ((struct s_14311a810_32 *)(*(ptr_u *)a1));
    if (a3 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v1->f0x68_32 = v2;
    sub_14311a860(v1); return;
}

void sub_14311a860(struct s_14311a860_0 *a1)
{
    struct s_14311a860_33 *v1;
    uint32_t v2, v4, v5, v13, v14, v15, v16, v19;
    struct s_14311a860_34 *v3;
    void *v6, *v7;
    struct s_1414ab410_0 *v8;
    int8_t v9, v11, v17;
    struct s_14311a860_35 *v10;
    struct s_14311a860_36 *v12;
    struct s_14311a860_39 *v18;
    struct s_14120abc0_0 *v20;
    uint8_t local_45;
    uint8_t local_44[17];

    v1 = (struct s_14311a860_33 *)sub_140bc0170(a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v2 == 0x1ffff) {
        VCALL(v1, 133)(v1, 0);
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            VCALL(v1, 133)(v1, 0);
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            VCALL(v1, 133)(v1, 0);
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                VCALL(v1, 133)(v1, 0);
            } else {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                v8 = (struct s_1414ab410_0 *)sub_141627880(((struct s_140001440_32 *)(v7)));
                if (v8 != NULL) {
                    sub_1414ab410(v8, v1);
                    v9 = *(uint8_t *)(((char *)(v7)) + 48);
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                    v11 = v1->f0x30_8;
                    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                    v13 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v14 = (((uint32_t)v9 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                    v15 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    v16 = (((uint32_t)v11 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    sub_1440b0d00(&local_45, v1, ((struct s_1400016d0_33 *)(v7)));
                    *(uint32_u *)local_44 = v14;
                    *(uint32_u *)&local_44[4] = v16;
                    *(uint32_u *)&local_44[8] = 0;
                    v17 = local_45;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint8_t *)&local_44[12] = 0;
                        if (v18->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)&local_44[12] = 0;
                    }
                    *(uint8_t *)&local_44[13] = v17;
                    *(uint16_u *)&local_44[14] = 1;
                    *(uint8_t *)&local_44[16] = 1;
                    sub_1418175e0(((struct s_1418175e0_0 *)(local_44)));
                }
            }
        }
    }
    v19 = a1->f0x64_32;
    if ((uint16_t)v19 != 0xffff) {
        v20 = (struct s_14120abc0_0 *)sub_14120ab50(v19);
        if (v20 != NULL) {
            sub_14120abc0(v20, ((struct class_1461f7650 *)(v1)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 1);
        }
    }
    return;
}

void sub_14311aaa0(struct s_14311aaa0_0 *a1, struct s_14311aaa0_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v3) {
                    v17 = v15 | (v10 << 4);
                    v16 = v2 << 4;
                    if (__builtin_expect(!!(v17 != v16), 0)) {
                        v18 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                v19 = v18;
                                goto L_b20;
                            }
                            v20 = v18 + 1;
                            v18 = v20;
                        } while (v16 != v18);
                        v19 = v16;
                    } else {
                        v19 = v16;
                    }
                L_b20:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v19;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_14311abff;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_14311abff:
        v9 = v10 + 1;
    }
    return;
}

void *sub_14311ac70(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

int8_t sub_14311add0(struct s_14311add0_0 *a1)
{
    int32_t v1;
    int32_t v2, v6, v9, v13;
    uint64_t v3, v4, v5, v10, v11, v12;
    void *v7, *v8;
    uint8_t local_50[24];

    v1 = *(uint32_u *)&g_14a1efc90;
    v2 = a1->f0x24_8 == 0 ? 0 : ~(v1 >> 31) & v1;
    if (v2 >= *(uint32_u *)&g_14a1efcc4) {
        return 0;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = (uint64_t)v2 << 8;
    v5 = v2;
    do {
        v6 = a1->f0x4_32;
        v7 = (void *)(*(uint64_u *)&g_14a1efcc8 + v4);
        if (!((*(uint32_u *)(((char *)(v7)) + ((uint64_t)(v6 >> 5) << 2) + 28) >> (v6 & 0x1f)) & 1) || ((*(uint8_t *)(((char *)(v7)) + 28) & 4) != 0 && *(uint32_u *)v7 != a1->f0x0_32)) goto continue_b17;
        if ((uint8_t)sub_145351f00(((struct s_14063af60_0 *)(v7))) == 0) goto continue_b17;
        v8 = ((char *)(v7)) + 100;
        v9 = *(uint32_u *)v8;
        if ((uint8_t)sub_14063b230(v9) == 0) goto continue_b17;
        if ((uint8_t)sub_144f16110(v9) == 0) goto continue_b17;
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 0x3fffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v3 == 0) {
            *(uint32_u *)&local_50[20] = 0;
        }
        *(uint64_u *)local_50 = *(uint64_u *)(((char *)(v7)) + 8);
        *(uint32_u *)&local_50[8] = *(uint32_u *)v8;
        *(uint64_u *)&local_50[12] = *(uint64_u *)(((char *)(v7)) + 104);
        *(uint32_u *)&local_50[20] = *(uint32_u *)(((char *)(v7)) + 92);
        v10 = a1->f0x30_64;
        if (v10 != 0) {
            v11 = a1->f0x28_64;
            if (v11 == 0) {
                v12 = ((fn_t)v10)(local_50);
            } else {
                v12 = ((fn_t)v10)(v11, local_50);
            }
            if ((uint8_t)v12 == 0) goto continue_b17;
        }
        a1->f0x48_64 = *(uint64_u *)local_50;
        a1->f0x50_32 = *(uint32_u *)&local_50[8];
        a1->f0x54_64 = *(uint64_u *)&local_50[12];
        v13 = *(uint32_u *)&local_50[20];
        a1->f0x5c_32 = v13;
        return 1;
    continue_b17:
        v5 = v5 + 1;
        v4 = v4 + 256;
    } while (v5 < *(uint32_u *)&g_14a1efcc4);
    return 0;
}

void *sub_14311af70(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_14a1efcc8;
        v2 = *(uint64_u *)&g_148001fa8;
        v4 = v1;
        do {
            if (*(uint64_u *)(((char *)(v3)) + 8) == v2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 256;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

void sub_14311afa0(uint32_t a1)
{
    uint32_t v1, v5, v7, v8, v11;
    void *v2, *v9, *v10;
    uint64_t v3, v4;
    struct s_14311afa0_32 *v6;
    struct s_14311afa0_33 *v12;

    if (a1 != 8) {
        return;
    }
    if ((uint8_t)sub_1453df180(*(uint16_u *)&g_148001f98, ((void *)(*(uint64_u *)&g_148001fa0))) == 0) {
        if (*(uint32_u *)&g_148001e7c != 0) {
            sub_1412bdf90(*(uint32_u *)&g_148001e80);
        }
    } else {
        sub_140beb460(((struct s_1409ab5e0_0 *)(&g_148001f98)));
    }
    v1 = *(uint32_u *)&g_148001e6c;
    if (v1 == 0) {
        *(uint32_u *)&g_148001e6c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148001e70;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if (v5 == 0x1ffff) goto continue_b15;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b15;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b15;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b15;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        v11 = *(uint32_u *)(((char *)(v10)) + 156);
        if ((uint8_t)sub_145044930(*(uint8_t *)(((char *)(v10)) + 48), v11) != 0) goto continue_b15;
        v12 = (struct s_14311afa0_33 *)sub_144f855e0(v11);
        if (v12 == NULL || v12->f0x1e0_8 == 11) {
            sub_1409ea7e0(((struct s_1400016d0_33 *)(v10)), 0);
        }
    continue_b15:
        v4 = v4 + 24;
    } while (v3 != v4);
    *(uint32_u *)&g_148001e6c = 0;
    return;
}

void sub_14311b0b0(void *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_14311b0b0_32 *v2;
    void *v6, *v7;
    struct s_14311b0b0_33 *v9;
    uint64_t v10;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    if ((uint8_t)sub_145044930(*(uint8_t *)(((char *)(v7)) + 48), v8) == 0) {
        v9 = (struct s_14311b0b0_33 *)sub_144f855e0(v8);
        if (__builtin_expect(!!(v9 != NULL && v9->f0x1e0_8 == 11), 0)) {
            v10 = sub_1416fe120(v8, *(uint8_t *)(((char *)(v7)) + 250));
            sub_145d2d290(((struct s_1400915b0_0 *)(v7)), v7, (uint8_t)v10, ((uint64_t)v5 & 0xffffffffffffff00) | 15); return;
        }
    }
    return;
}

void sub_14311b160(void)
{
    uint8_t v1, v2, v69;
    uint32_t v3, v7, v10, v12, v17, v18, v19, v21, v24, v29, v31, v33, v35, v36, v37, v39, v41, v42, v46,
        v48, v49, v53, v54, v59, v62, v63, v65, v66, v67, v68, v70, v71, v74, v88, v90, v94, v98, v99,
        v102, v103, v105, v107, v109, v111, v113, v119, v123, v124, v126, v127, v131, v138, v139, v143,
        v144, v146, v147;
    struct s_14311b160_33 *v4;
    uint64_t v5, v9, v11, v16, v22, v25, v45, v47, v52, v55, v58, v61, v72, v73, v75, v86, v89, v93, v97,
        v101, v106, v108, v110, v114, v115, v116, v118, v120, v121, v128, v129, v132, v133, v135, v136,
        v140, v141, v148, v149, v150, v151, v152, v153;
    uint128_t v6, v15, v76, v78, v79, v80, v81, v82, v83, v84, v85, v100;
    float v8;
    struct s_14311b160_37 *v13;
    bool v14;
    void *v20, *v23, *v30, *v34, *v38, *v50, *v51, *v77, *v112, *v117, *v122, *v125, *v134, *v137, *v142,
        *v145;
    struct s_14311b160_41 *v26;
    int32_t v27, v43, v44, v60, v92, v104;
    struct s_141ffa370_0 *v28;
    struct s_14311b160_42 *v32;
    struct s_14311b160_43 *v40;
    struct s_14311b160_38 *v56;
    struct s_14311b160_39 *v57;
    struct s_1415107e0_0 *v64;
    struct s_14311b160_40 *v87;
    struct s_1415107e0_1 *v91;
    v256_t v95, v96;
    struct s_140454a40_0 *v130;
    uint8_t local_1b38[88];
    uint8_t local_1ae0[120];
    uint8_t local_1a68[20];
    uint8_t local_1a50[120];
    uint8_t local_19d8[8];
    uint32_t local_19d0;
    uint8_t local_19c8[56];
    uint8_t local_1990[68];
    uint128_t local_1948;
    uint64_t local_1930;
    uint8_t local_1928[64];
    uint128_t local_18e8;
    uint8_t local_18d8[32];
    uint8_t local_18b8[32];
    uint8_t local_1898[32];
    uint8_t local_1878[32];
    uint8_t local_1858[32];
    uint8_t local_1838[32];
    uint8_t local_1818[352];
    uint8_t local_1598[1202];
    uint64_t local_10d8;
    uint8_t local_10c8[125];
    uint8_t local_1048[96];
    uint8_t local_fe8[256];
    uint8_t local_dc8[1202];
    uint8_t local_908[112];
    uint8_t local_898[352];
    uint8_t local_618[1202];
    uint8_t local_158[120];
    uint8_t local_e0[120];

    __chkstk();
    v1 = *(uint8_t *)&g_148001fd4;
    v2 = v1;
    if ((v1 & 0xfe) != 4) {
        if (v1 != 0) goto L_b31;
    } else {
        *(uint8_t *)&g_148001fd4 = 0;
    }
    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_148001fc8) < 0x2710) {
        return;
    }
    sub_144f8c5c0(local_898);
    local_18e8 = *(uint128_t *)local_898;
    sub_1410f62d0(((struct s_1410f62d0_0 *)(local_1818)), 1, &local_18e8, 0xffffffff, 0);
    *(ptr_u *)&local_1818[40] = local_1ae0;
    *(ptr_u *)&local_1818[56] = (void *)sub_140004380;
    *(ptr_u *)&local_1818[48] = (void *)sub_14311c600;
    *(ptr_u *)&local_1818[64] = (void *)sub_140004380;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a1f0f60)));
    if ((uint8_t)sub_14311add0(((struct s_14311add0_0 *)(local_1818))) != 0) {
        sub_1453c5c80(*(uint64_u *)&local_1818[72], &local_1818[80]);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a1f0f60)));
    v3 = *(uint32_u *)&local_1818[80];
    if ((~v3 & 0x3fffff) == 0) {
        sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
        return;
    }
    v4 = (struct s_14311b160_33 *)sub_144e929d0(v3);
    v5 = sub_1405d65d0();
    sub_1415a9930(((struct s_1412bd5e0_0 *)(local_1048)));
    *(uint128_t *)&local_1048[16] = *(uint128_t *)local_898;
    *(uint8_t *)&local_1048[32] = *(uint8_t *)&local_1048[32] | 8;
    ((void (*)(FD_ANYARGS))sub_141951100)(0, 1, 0,   &v6);
    *(uint32_u *)&local_1048[36] = v6;
    *(uint32_u *)&local_1048[40] = 32;
    *(uint8_t *)&local_1048[44] = *(uint8_t *)&local_1048[44] | 0x80;
    if ((uint8_t)v5 != 0) {
        v7 = 0x41700000;
    } else {
        v7 = 0x42a00000;
    }
    *(uint32_u *)&local_1048[48] = v7;
    *(uint32_u *)&local_1048[52] = v7;
    v8 = v4->f0x3c_f32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v10 = *(uint32_u *)v9;
    if (__builtin_expect(!!(((uint8_t)v10 & 6) != 0), 0)) {
        v11 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint32_u *)v9;
        } else {
            v12 = v10;
        }
        v11 = (uint64_t)((v12 & 0x20) >> 5 << 7) + 128;
    }
    *(float_u *)&local_1048[56] = f32_fma(*(float_u *)(g_14a15e080 + v11), v8, 50.0f);
    *(uint32_u *)&local_1048[60] = v4->f0x2c_32;
    *(uint64_u *)&local_fe8[88] = v4->f0x60_64;
    *(uint8_t *)&local_fe8[102] = 1;
    v13 = (struct s_14311b160_37 *)sub_1415a9c80(((struct s_1415a9c80_0 *)(local_1048)));
    v14 = v13 == NULL;
    if (v14) {
        sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
    } else {
        v15 = *(uint64_u *)&local_1818[84];
        v16 = *(uint64_u *)&local_1818[72];
        v17 = *(uint32_u *)&local_1818[80];
        v18 = *(uint32_u *)&local_1818[92];
        *(uint64_u *)&g_148001fa8 = v16;
        *(uint32_u *)&g_148001fcc = v13->f0x20_32;
        *(uint32_u *)&g_148001fb0 = v17;
        v19 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&g_148001fb4 = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
        *(uint32_u *)&g_148001fc0 = v18;
        *(uint8_t *)&g_148001fd4 = 1;
        *(uint32_u *)&g_148001fc4 = v19;
    }
    v20 = *(ptr_u *)&local_fe8[24];
    v21 = *(uint32_u *)&local_fe8[20];
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 5;
        do {
            VCALL(v20, 0)(v20, 0);
            v20 = ((char *)(v20)) + 32;
            v22 = v22 - 32;
        } while (v22 != 0);
        v20 = *(ptr_u *)&local_fe8[24];
    }
    *(uint32_u *)&local_fe8[20] = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    *(uint32_u *)&local_fe8[16] = 0;
    *(uint64_u *)&local_fe8[24] = 0;
    v23 = *(ptr_u *)&local_fe8[8];
    v24 = *(uint32_u *)&local_fe8[4];
    if (v24 == 0) {
    } else {
        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
        do {
            VCALL(v23, 0)(v23, 0);
            v23 = ((char *)(v23)) + 24;
            v25 = v25 - 24;
        } while (v25 != 0);
        v23 = *(ptr_u *)&local_fe8[8];
    }
    *(uint32_u *)&local_fe8[4] = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    if (v14) {
        return;
    }
    v2 = *(uint8_t *)&g_148001fd4;
L_b31:
    if (!(v2 == 1)) {
        if (v2 != 2) {
            return;
        }
        v55 = *(uint32_u *)&g_148001fd0;
    } else {
        v26 = (struct s_14311b160_41 *)sub_141549da0(*(uint32_u *)&g_148001fcc);
        if (v26 == NULL) {
            sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
            return;
        }
        if (v26->f0x100_32 != 2) {
            return;
        }
        v27 = v26->f0x12c_32;
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
            return;
        }
        v28 = (struct s_141ffa370_0 *)sub_14311af70();
        if (v28 == NULL) {
            sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
            return;
        }
        v29 = *(uint32_u *)&g_148001e6c;
        if (v29 != 0) {
            v30 = *(ptr_u *)&g_148001e70;
            v31 = *(uint32_u *)&g_148001fb4;
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v33 = *(uint32_u *)&g_148001fb8;
            *(uint32_u *)&local_1b38[84] = 0;
            v34 = ((char *)(v30)) + (uint64_t)v29 * 24;
            *(uint32_u *)&local_1b38[72] = v31;
            do {
                v35 = *(uint32_u *)v30;
                if (v35 == 0x1ffff) goto continue_14311bde1;
                v36 = v35 & 0x1ffff;
                v37 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v36 << 2));
                if ((~v37 & v32->f0x30_32) != 0) goto continue_14311bde1;
                if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) goto continue_14311bde1;
                v38 = (void *)v32->f0x0_64;
                if (v38 == NULL) goto continue_14311bde1;
                v39 = *(uint32_u *)(((char *)(v38)) + v36 * v32->f0x8_32 + 156);
                if ((uint8_t)sub_145044990(v39) != 0) goto continue_14311bde1;
                v40 = (struct s_14311b160_43 *)sub_144f855e0(v39);
                if (v40 == NULL) goto continue_14311bde1;
                if (v40->f0x24_32 != v33) {
                    v41 = v40->f0x20_32;
                    if (v41 == 0x4000 || v41 != *(uint32_u *)&local_1b38[72]) goto continue_14311bde1;
                }
                v42 = *(uint32_u *)&local_1b38[84];
                *(uint32_u *)&local_1b38[84] = v42 + 1;
                if (v42 == 15) break;
            continue_14311bde1:
                v30 = ((char *)(v30)) + 24;
            } while (v30 != v34);
        }
        sub_144defd30(((struct s_140005a50_0 *)(local_1048)), (uint32_t)v27, 0);
        if (v27 >= 1) {
            v43 = *(uint32_u *)&local_1048[4];
            v44 = (int32_t)(*(uint32_u *)&local_1048[8] * v27 + *(uint32_u *)local_1048) % v43;
            v45 = (uint64_t)(uint32_t)(((v44 >> 31) & v43) + v44) * 80;
            v46 = 0;
            do {
                v47 = v26->f0x130_64 + v45;
                local_1948 = *(uint128_t *)v47;
                if ((uint8_t)sub_141ffa370(v28, &local_1948) == 0) goto continue_b97;
                v48 = *(uint32_u *)&g_148001e6c;
                v49 = *(uint32_u *)(v47 + 60);
                if (v48 != 0) {
                    v50 = *(ptr_u *)&g_148001e70;
                    v51 = v50;
                    v52 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4);
                    while (*(uint32_u *)(((char *)(v51)) + 16) != v49) {
                        if (v52 == 24) goto L_b96;
                        v51 = ((char *)(v51)) + 24;
                        v52 = v52 - 24;
                    }
                    if ((uint32_t)(((uint64_t)v51 - (uint64_t)v50) >> 3) * 0xaaaaaaab != -1) goto continue_b97;
                }
            L_b96:
                *(uint32_u *)&g_148001fd0 = v49;
            continue_b97:
                v53 = v46 + 1;
                v46 = v53;
            } while (v46 != (uint32_t)v27);
        }
        sub_14154ded0(*(uint32_u *)&g_148001fcc);
        *(uint32_u *)&g_148001fcc = 0;
        v54 = *(uint32_u *)&g_148001fd0;
        if (v54 == 0) {
            sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
            return;
        }
        *(uint8_t *)&g_148001fd4 = 2;
        v55 = v54;
    }
    v56 = (struct s_14311b160_38 *)sub_1417407d0(v55);
    if (v56 == NULL) {
        sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
        return;
    }
    v57 = (struct s_14311b160_39 *)sub_144f91750(v56->f0x8_32);
    if (v57 == NULL) {
        sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
        return;
    }
    *(uint64_u *)&g_148001f90 = v57->f0x10_64;
    v58 = *(uint64_u *)&g_146df5b88;
    v59 = *(uint32_u *)&g_148001fb0;
    v60 = *(uint32_u *)&g_148001fb8;
    v61 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
    *(uint64_u *)&g_146df5b88 = v61;
    v62 = (uint32_t)v61 & 0x7fff;
    if (v60 < 0) {
        v63 = v59;
    } else {
        *(uint16_u *)local_1818 = v62;
        *(uint32_u *)&g_148001fbc = (uint32_t)sub_140950110((uint32_t)v60, v59, local_1048, local_1818);
        v63 = *(uint32_u *)&g_148001fb0;
    }
    v64 = (struct s_1415107e0_0 *)sub_144e929d0(v63);
    if (v64 == NULL && (*(uint8_t *)132 & 8) == 0) {
        sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
        return;
    }
    sub_145d2cf30(((struct s_1403303f0_32 *)(local_1ae0)));
    sub_1452aeef0(((struct s_1403303f0_32 *)(local_1ae0)), *(uint32_u *)&g_148001fb0);
    v66 = *(uint32_u *)&g_148001fb8;
    v65 = *(uint32_u *)&g_148001fb4;
    v67 = *(uint32_u *)&g_148001fb0;
    v68 = *(uint32_u *)&g_14a21b750;
    *(ptr_u *)&local_1b38[72] = v56;
    *(uint8_t *)local_908 = 0;
    *(uint8_t *)&local_908[50] = 0;
    *(uint16_u *)&local_908[48] = 0;
    *(v256_u *)&local_908[72] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_908[104] = 0x101010100000000;
    *(uint32_u *)&local_908[4] = v67;
    *(uint32_u *)&local_908[12] = v65;
    *(uint32_u *)&local_908[16] = v66;
    v69 = *(uint8_t *)&g_148001fc0;
    v70 = v68 + 1;
    *(uint32_u *)&g_14a21b750 = v70;
    *(uint32_u *)&local_1a68[8] = (v66 << 16) | (uint16_t)v65;
    v71 = *(uint32_u *)&g_148001fbc;
    *(uint32_u *)&local_1a68[12] = v71;
    *(uint32_u *)&local_1a68[16] = v70;
    *(uint8_t *)&local_1990[8] = v69 & 1;
    v72 = *(uint64_u *)&g_148001fa8;
    *(uint32_u *)&local_908[20] = v71;
    *(uint32_u *)&local_908[24] = v62;
    *(uint64_u *)&local_1990[16] = v72;
    *(uint8_t *)&local_1990[9] = 1;
    *(uint128_t *)&local_908[32] = *(uint128_t *)(((char *)((void *)v56)) + 1424);
    *(ptr_u *)&local_908[56] = local_19c8;
    *(ptr_u *)&local_908[64] = local_1a68;
    *(uint32_u *)&local_908[8] = v70;
    sub_140b381e0(((struct s_140b381e0_0 *)(local_908)), ((struct s_1403303f0_32 *)(local_1ae0)), 0, 1);
    v73 = *(uint64_u *)local_19c8;
    v74 = *(uint32_u *)&g_148001fb0;
    v75 = *(uint64_u *)&g_148001fb4;
    v76 = *(uint128_t *)(*(uint64_u *)&local_1b38[72] + 1440);
    v77 = *(ptr_u *)&local_1b38[72];
    *(uint128_t *)&local_10c8[64] = 0;
    local_10d8 = (uint64_t)local_1ae0;
    v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v79 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v80 = v_fmuladd32x4(v79, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v78, 0x3f800000));
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
    *(uint64_u *)&local_10c8[88] = 0xbf800000bf800000;
    *(uint64_u *)&local_10c8[100] = 0xffffffffffffffff;
    *(uint8_t *)&local_10c8[124] = 0;
    *(uint128_t *)&local_10c8[16] = v76;
    *(uint128_t *)local_10c8 = v85;
    *(uint128_t *)&local_10c8[32] = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), v79));
    v86 = *(uint64_u *)local_1a68;
    v87 = ((struct s_1400919e0_0 *)(*(ptr_u *)&local_1b38[72]));
    *(uint128_t *)&local_10c8[48] = *(uint128_t *)(((char *)(v77)) + 1424);
    *(uint64_u *)&local_10c8[72] = v73;
    v88 = *(uint32_u *)&g_148001fbc;
    *(uint64_u *)&local_10c8[80] = v86;
    *(uint32_u *)&local_10c8[96] = v74;
    *(uint64_u *)&local_10c8[108] = v75;
    *(uint32_u *)&local_10c8[116] = v88;
    *(uint32_u *)&local_10c8[120] = v62;
    if ((v87->f0x13_8 & 8) == 0) {
        v89 = v74;
    } else {
        sub_1411ccdd0(local_1048, ((struct s_1411ccdd0_1 *)(&local_10d8)), local_19d8, &local_19d8[4], ((uint64_t)(local_1a50)), ((uint64_t)(&local_19d0)), 1);
        sub_1404a0820(((struct s_1403303f0_32 *)(local_1ae0)), *(uint32_u *)local_1048);
        v89 = *(uint32_u *)&g_148001fb0;
    }
    sub_145286be0(v87, local_10c8, local_1928, v89, *(uint32_u *)&local_1990[28], v62);
    v90 = *(uint32_u *)&local_1990[28];
    if ((~v90 & 0x3fffff) != 0) {
        v91 = (struct s_1415107e0_1 *)sub_144e929d0(v90);
        if (v91 != NULL) {
            if ((uint8_t)sub_1415107e0(v64, v91, local_10c8, 0) != 0) goto L_b52;
        }
        v92 = local_19d0;
        if (v92 >= 0) {
            *(uint64_u *)(local_1b38 + ((int64_t)v92 << 3) + 88) = 0xffffffff00000000;
        }
        *(uint64_u *)local_19d8 = 0xffffffffffffffff;
        *(uint32_u *)&local_1990[64] = *(uint32_u *)&local_1990[64] - *(uint32_u *)&local_1990[52];
        *(uint32_u *)&local_1990[52] = 0;
        v93 = *(uint64_u *)&local_1990[56];
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
        *(uint64_u *)&local_1990[56] = 0;
        *(uint32_u *)&local_1990[48] = 0;
        if ((~*(uint32_u *)&local_1990[28] & 0x3fffff) != 0) {
            *(uint32_u *)&local_1990[64] = *(uint32_u *)&local_1990[64] - 1;
        }
        *(uint32_u *)&local_1990[28] = 0x3fffff;
    }
L_b52:
    if ((v87->f0x11_8 & 2) != 0) {
        sub_14311c660(1, ((struct s_1404a1f50_0 *)(local_908)), ((struct s_140f698a0_0 *)(&local_10d8)), ((struct s_14311c660_3 *)(local_1ae0)), ((uint64_t)(local_1990)));
        v94 = *(uint32_u *)&local_1990[28];
        if ((~v94 & 0x3fffff) != 0) {
            v95 = *(v256_u *)&local_1928[32];
            *(ptr_u *)local_1048 = local_1a50;
            *(uint128_t *)&local_1048[80] = 0;
            v96 = *(v256_u *)local_1928;
            v97 = *(uint64_u *)local_19c8;
            *(uint64_u *)&local_fe8[8] = 0xbf800000bf800000;
            *(uint64_u *)&local_fe8[20] = 0xffffffffffffffff;
            *(uint8_t *)&local_fe8[44] = 0;
            v98 = *(uint32_u *)local_19d8;
            v99 = *(uint32_u *)&local_19d8[4];
            *(v256_u *)&local_1048[48] = v95;
            v100 = *(uint128_t *)&local_1928[48];
            *(v256_u *)&local_1048[16] = v96;
            *(uint64_u *)&local_1048[88] = v97;
            v101 = *(uint64_u *)local_1a68;
            *(uint8_t *)local_1818 = 0;
            *(v256_u *)&local_1818[72] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1818[104] = 0x101010100000000;
            *(uint32_u *)&local_1818[4] = v94;
            *(uint64_u *)local_fe8 = v101;
            *(uint32_u *)&local_fe8[16] = v94;
            *(uint32_u *)&local_1818[12] = 0x4000;
            *(uint32_u *)&local_1818[16] = v98;
            *(uint32_u *)&local_1818[20] = v99;
            *(uint32_u *)&local_1818[24] = v62;
            *(uint8_t *)&local_1818[50] = 0;
            v102 = *(uint32_u *)&g_14a21b750;
            *(uint32_u *)&local_fe8[28] = 0x4000;
            *(uint32_u *)&local_fe8[32] = v98;
            *(uint32_u *)&local_fe8[36] = v99;
            *(uint16_u *)&local_1818[48] = 0;
            *(uint32_u *)&local_fe8[40] = v62;
            *(uint128_t *)&local_1818[32] = v100;
            *(ptr_u *)&local_1818[56] = &local_1048[88];
            *(ptr_u *)&local_1818[64] = local_fe8;
            v103 = v102 + 1;
            *(uint32_u *)&g_14a21b750 = v103;
            *(uint32_u *)&local_1818[8] = v103;
            sub_14311c660(0, ((struct s_1404a1f50_0 *)(local_1818)), ((struct s_140f698a0_0 *)(local_1048)), ((struct s_14311c660_3 *)(local_1ae0)), ((uint64_t)(local_898)));
        }
    }
    if ((~*(uint32_u *)&local_1990[28] & 0x3fffff) != 0 || *(uint32_u *)&local_1990[36] != 0) {
        sub_141ae3840(((struct s_1409ab5e0_0 *)(local_1048)), 0);
        *(uint128_u *)&g_148001f98 = *(uint128_u *)local_1048;
        if ((uint8_t)sub_1453df180(*(uint16_u *)&g_148001f98, ((void *)(*(uint64_u *)&g_148001fa0))) == 0) {
            v104 = local_19d0;
            if (v104 >= 0) {
                *(uint64_u *)(local_1b38 + ((int64_t)v104 << 3) + 88) = 0xffffffff00000000;
            }
            v105 = *(uint32_u *)&local_1990[64] - *(uint32_u *)&local_1990[36];
            *(uint32_u *)&local_1990[64] = v105;
            *(uint32_u *)&local_1990[36] = 0;
            v106 = *(uint64_u *)&local_1990[40];
            if (v106 == 0) {
                v107 = v105;
            } else {
                sub_144d9c130(v106);
                v107 = *(uint32_u *)&local_1990[64];
            }
            *(uint64_u *)&local_1990[40] = 0;
            *(uint32_u *)&local_1990[32] = 0;
            *(uint64_u *)local_19d8 = 0xffffffffffffffff;
            *(uint32_u *)&local_1990[52] = 0;
            *(uint32_u *)&local_1990[64] = v107 - *(uint32_u *)&local_1990[52];
            v108 = *(uint64_u *)&local_1990[56];
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
            *(uint64_u *)&local_1990[56] = 0;
            *(uint32_u *)&local_1990[48] = 0;
            if ((~*(uint32_u *)&local_1990[28] & 0x3fffff) != 0) {
                *(uint32_u *)&local_1990[64] = *(uint32_u *)&local_1990[64] - 1;
            }
            *(uint32_u *)&local_1990[28] = 0x3fffff;
        }
    }
    sub_145285ab0(((struct s_145285ab0_0 *)(local_1048)));
    *(uint16_u *)&local_dc8[1200] = 16;
    sub_145287e70(v87, local_10c8, ((struct s_145287e70_2 *)(local_1ae0)), (~*(uint32_u *)&local_1990[28] & 0x3fffff) != 0, ((uint64_t)(local_1048)), 10, 11, v62);
    *(uint8_t *)&local_dc8[1041] = 1;
    *(uint8_t *)&local_dc8[1046] = 1;
    v109 = *(uint32_u *)&g_148001e7c;
    *(uint16_u *)&local_dc8[1043] = 257;
    *(uint32_u *)&local_dc8[1104] = 0xffffffff;
    *(uint32_u *)&g_148001e7c = v109 + 1;
    v111 = *(uint32_u *)&local_1990[28];
    v110 = ((uint64_t)v109 << 6) + ((uint64_t)v109 << 2);
    v112 = ((char *)((void *)g_148001e80)) + v110;
    *(uint64_u *)(g_148001e84 + v110) = 6;
    *(uint64_u *)(g_148001ea4 + v110) = 6;
    if ((~v111 & 0x3fffff) != 0 || *(uint32_u *)&local_1990[36] != 0) {
        v113 = (uint32_t)sub_1412b9de0(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_1412b9e20_1 *)(local_1048)));
        *(uint32_u *)v112 = v113;
        if (__builtin_expect(!!(v113 == -1), 0)) {
            sub_140beb460(((struct s_1409ab5e0_0 *)(&g_148001f98)));
            sub_1419331a0(((struct s_1419331a0_0 *)(&g_148001e68)));
        } else {
            if (*(uint32_u *)&local_1990[36] != 0) {
                v114 = 0;
                v115 = 0;
                v116 = 0;
                do {
                    v117 = (void *)(*(uint64_u *)&local_1990[40] + v114);
                    sub_145285ab0(((struct s_145285ab0_0 *)(local_1818)));
                    v118 = *(uint64_u *)&local_19c8[48];
                    *(uint16_u *)&local_1598[1200] = 16;
                    sub_1404539e0(((struct s_1403303f0_32 *)(local_e0)), ((struct s_140455ee0_2 *)(v118 + v115)));
                    sub_140455ee0(((struct s_140455ee0_0 *)(local_1818)), ((struct s_1412ba0f0_1 *)(local_1048)), ((struct s_140455ee0_2 *)(local_e0)), ((struct s_140455ee0_3 *)(v117)));
                    *(uint8_t *)&local_1598[1041] = 1;
                    *(uint8_t *)&local_1598[1046] = 1;
                    *(uint16_u *)&local_1598[1043] = 257;
                    v119 = (uint32_t)sub_1412b9de0(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_1412b9e20_1 *)(local_1818)));
                    if (__builtin_expect(!!(v119 == -1), 0)) {
                        *(uint64_u *)&local_1598[208] = 22;
                        sub_1452858a0(((struct s_14002cd70_41 *)(local_1598)));
                        *(uint64_u *)&local_1818[344] = 16;
                        *(uint32_u *)&local_1818[324] = 0;
                        v120 = *(uint64_u *)&local_1818[328];
                        if (v120 != 0) {
                            sub_144d9c130(v120);
                        }
                        *(uint32_u *)&local_1818[320] = 0;
                        *(uint64_u *)&local_1818[328] = 0;
                        sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_1818[304])));
                        *(uint32_u *)&local_1818[204] = 0;
                        v121 = *(uint64_u *)&local_1818[208];
                        if (v121 == 0) break;
                        sub_144d9c130(v121);
                        break;
                    }
                    v122 = ((char *)((void *)g_148001e88)) + v110;
                    v123 = *(uint32_u *)v122;
                    v124 = v123 + 1;
                    *(uint32_u *)v122 = v124;
                    *(uint32_u *)(((char *)(v112)) + ((uint64_t)v123 << 2) + 12) = v119;
                    v125 = ((char *)((void *)g_148001ea8)) + v110;
                    v126 = *(uint32_u *)v125;
                    *(uint32_u *)v125 = v126 + 1;
                    v127 = *(uint32_u *)(((char *)(v117)) + 8);
                    *(uint64_u *)&local_1598[208] = 22;
                    *(uint32_u *)(((char *)(v112)) + ((uint64_t)v126 << 2) + 44) = v127;
                    ((uint64_t (*)(FD_ANYARGS))sub_1452858a0)(local_1598, (uint8_t)v124);
                    *(uint64_u *)&local_1818[344] = 16;
                    *(uint32_u *)&local_1818[324] = 0;
                    v128 = *(uint64_u *)&local_1818[328];
                    if (v128 != 0) {
                        sub_144d9c130(v128);
                    }
                    *(uint32_u *)&local_1818[320] = 0;
                    *(uint64_u *)&local_1818[328] = 0;
                    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_1818[304])));
                    *(uint32_u *)&local_1818[204] = 0;
                    v129 = *(uint64_u *)&local_1818[208];
                    if (v129 != 0) {
                        sub_144d9c130(v129);
                    }
                    v116 = v116 + 1;
                    v114 = v114 + 24;
                    v115 = v115 + 120;
                } while (v116 < *(uint32_u *)&local_1990[36]);
            }
            if ((~*(uint32_u *)&local_1990[28] & 0x3fffff) != 0) {
                sub_145285ab0(((struct s_145285ab0_0 *)(local_1818)));
                v130 = ((struct s_1400919e0_0 *)(*(ptr_u *)&local_1b38[72]));
                *(uint16_u *)&local_1598[1200] = 16;
                sub_140454a40(v130, local_1928, ((struct s_140454a40_2 *)(local_1ae0)), ((struct s_140454a40_3 *)(local_1048)), 11, ((uint64_t)(local_1818)));
                *(uint8_t *)&local_1598[1041] = 1;
                *(uint8_t *)&local_1598[1046] = 1;
                v131 = *(uint32_u *)&g_148001e7c;
                *(uint16_u *)&local_1598[1043] = 257;
                *(uint32_u *)&g_148001e7c = v131 + 1;
                v132 = ((uint64_t)v131 << 6) + ((uint64_t)v131 << 2);
                *(uint64_u *)(g_148001e84 + v132) = 6;
                *(uint64_u *)(g_148001ea4 + v132) = 6;
                v133 = sub_1412b9de0(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_1412b9e20_1 *)(local_1818)));
                v134 = ((char *)((void *)g_148001e80)) + v132;
                *(uint32_u *)v134 = v133;
                if ((uint32_t)v133 != -1) {
                    sub_1410f9a70(((struct s_1409ab5e0_0 *)(&g_148001f98)), (uint32_t)v133, *(uint32_u *)v112);
                    if (*(uint32_u *)&local_1990[52] != 0) {
                        v135 = 0;
                        v136 = 0;
                        do {
                            v137 = (void *)(*(uint64_u *)&local_1990[56] + v135);
                            sub_145285ab0(((struct s_145285ab0_0 *)(local_898)));
                            v138 = *(uint32_u *)&local_1990[36];
                            *(uint16_u *)&local_618[1200] = 16;
                            sub_1404539e0(((struct s_1403303f0_32 *)(local_158)), ((struct s_140455ee0_2 *)((uint64_t)(v138 + (uint32_t)v136) * 120 + *(uint64_u *)&local_19c8[48])));
                            sub_140455ee0(((struct s_140455ee0_0 *)(local_898)), ((struct s_1412ba0f0_1 *)(local_1818)), ((struct s_140455ee0_2 *)(local_158)), ((struct s_140455ee0_3 *)(v137)));
                            *(uint8_t *)&local_618[1041] = 1;
                            *(uint8_t *)&local_618[1046] = 1;
                            *(uint16_u *)&local_618[1043] = 257;
                            v139 = (uint32_t)sub_1412b9de0(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_1412b9e20_1 *)(local_898)));
                            if (__builtin_expect(!!(v139 == -1), 0)) {
                                *(uint64_u *)&local_618[208] = 22;
                                sub_1452858a0(((struct s_14002cd70_41 *)(local_618)));
                                *(uint64_u *)&local_898[344] = 16;
                                *(uint32_u *)&local_898[324] = 0;
                                v140 = *(uint64_u *)&local_898[328];
                                if (v140 != 0) {
                                    sub_144d9c130(v140);
                                }
                                *(uint32_u *)&local_898[320] = 0;
                                *(uint64_u *)&local_898[328] = 0;
                                sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_898[304])));
                                *(uint32_u *)&local_898[204] = 0;
                                v141 = *(uint64_u *)&local_898[208];
                                if (v141 == 0) break;
                                sub_144d9c130(v141);
                                break;
                            }
                            v142 = ((char *)((void *)g_148001e88)) + v132;
                            v143 = *(uint32_u *)v142;
                            v144 = v143 + 1;
                            *(uint32_u *)v142 = v144;
                            *(uint32_u *)(((char *)(v134)) + ((uint64_t)v143 << 2) + 12) = v139;
                            v145 = ((char *)((void *)g_148001ea8)) + v132;
                            v146 = *(uint32_u *)v145;
                            *(uint32_u *)v145 = v146 + 1;
                            v147 = *(uint32_u *)(((char *)(v137)) + 8);
                            *(uint64_u *)&local_618[208] = 22;
                            *(uint32_u *)(((char *)(v134)) + ((uint64_t)v146 << 2) + 44) = v147;
                            ((uint64_t (*)(FD_ANYARGS))sub_1452858a0)(local_618, (uint8_t)v144);
                            *(uint64_u *)&local_898[344] = 16;
                            *(uint32_u *)&local_898[324] = 0;
                            v148 = *(uint64_u *)&local_898[328];
                            if (v148 != 0) {
                                sub_144d9c130(v148);
                            }
                            *(uint32_u *)&local_898[320] = 0;
                            *(uint64_u *)&local_898[328] = 0;
                            sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_898[304])));
                            *(uint32_u *)&local_898[204] = 0;
                            v149 = *(uint64_u *)&local_898[208];
                            if (v149 != 0) {
                                sub_144d9c130(v149);
                            }
                            v136 = v136 + 1;
                            v135 = v135 + 24;
                        } while (v136 < *(uint32_u *)&local_1990[52]);
                    }
                }
                *(uint64_u *)&local_1598[208] = 22;
                sub_1452858a0(((struct s_14002cd70_41 *)(local_1598)));
                *(uint64_u *)&local_1818[344] = 16;
                *(uint32_u *)&local_1818[324] = 0;
                v150 = *(uint64_u *)&local_1818[328];
                if (v150 != 0) {
                    sub_144d9c130(v150);
                }
                *(uint32_u *)&local_1818[320] = 0;
                *(uint64_u *)&local_1818[328] = 0;
                sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_1818[304])));
                *(uint32_u *)&local_1818[204] = 0;
                v151 = *(uint64_u *)&local_1818[208];
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
            }
            *(ptr_u *)local_1838 = local_1818;
            *(ptr_u *)&local_1838[8] = (void *)sub_140004870;
            *(ptr_u *)&local_1838[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_1838[24] = (void *)sub_140004380;
            *(ptr_u *)local_1818 = (void *)&g_148001e68;
            sub_1420784e0(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_140007b80_0 *)(local_1838)), 176);
            *(ptr_u *)local_1818 = (void *)&g_148001e68;
            *(ptr_u *)local_1858 = local_1818;
            *(ptr_u *)&local_1858[8] = (void *)sub_14311c930;
            *(ptr_u *)&local_1858[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_1858[24] = (void *)sub_140004380;
            sub_141ae4270(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_140007b80_0 *)(local_1858)));
            *(ptr_u *)local_1818 = (void *)&g_148001e68;
            *(ptr_u *)local_1878 = local_1818;
            *(ptr_u *)&local_1878[8] = (void *)sub_14311c960;
            *(ptr_u *)&local_1878[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_1878[24] = (void *)sub_140004380;
            sub_141ae4350(((struct s_1409ab5e0_0 *)(&g_148001f98)), ((struct s_140007b80_0 *)(local_1878)), 176);
        }
    } else {
        *(ptr_u *)local_1818 = (void *)&g_148001e68;
        *(ptr_u *)local_898 = (void *)&g_148001e68;
        local_1930 = (uint64_t)&g_148001e68;
        *(ptr_u *)&local_1898[8] = (void *)sub_140004870;
        *(ptr_u *)local_1898 = local_1818;
        *(ptr_u *)&local_1898[24] = (void *)sub_140004380;
        *(ptr_u *)&local_1898[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_18b8 = &local_1930;
        *(ptr_u *)&local_18b8[8] = (void *)sub_14311c960;
        *(ptr_u *)&local_18b8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_18b8[24] = (void *)sub_140004380;
        *(ptr_u *)local_18d8 = local_898;
        *(ptr_u *)&local_18d8[8] = (void *)sub_14311c970;
        *(ptr_u *)&local_18d8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_18d8[24] = (void *)sub_140004380;
        *(uint32_u *)v112 = (uint32_t)sub_1407920b0(local_18d8, local_18b8, ((struct s_140792150_2 *)(local_1048)), local_1898);
    }
    *(uint8_t *)&g_148001fd4 = 3;
    *(uint64_u *)&local_dc8[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_dc8)));
    *(uint64_u *)&local_fe8[248] = 16;
    *(uint32_u *)&local_fe8[228] = 0;
    v152 = *(uint64_u *)&local_fe8[232];
    if (v152 != 0) {
        sub_144d9c130(v152);
    }
    *(uint32_u *)&local_fe8[224] = 0;
    *(uint64_u *)&local_fe8[232] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_fe8[208])));
    *(uint32_u *)&local_fe8[108] = 0;
    v153 = *(uint64_u *)&local_fe8[112];
    if (v153 != 0) {
        sub_144d9c130(v153);
    }
    sub_145223f70(((struct s_1403303f0_32 *)(local_1ae0)));
    return;
}

int8_t sub_14311c600(uint64_t a1, struct s_14311c600_1 *a2)
{
    uint32_t v1, v4;
    struct s_14311c600_32 *v2;
    struct s_14311c600_33 *v3;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_1412c5390(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_14311c600_32 *)sub_14522eed0(((struct s_140040120_33 *)(*(uint64_u *)&g_14a1e89d8)), a2->f0x10_32);
    if (v2 == NULL || v2->f0x47_8 == 0) {
        v3 = (struct s_14311c600_33 *)sub_144e929d0(v1);
        if (v3 != NULL) {
            v4 = v3->f0x1dc_32 - 7;
            if (v4 <= 1) {
                return 0;
            }
            v3 = (struct s_14311c600_33 *)(uint64_t)v4;
        }
        return 1;
    }
    return 0;
}

void sub_14311c660(uint64_t a1, struct s_1404a1f50_0 *a2, struct s_14311c660_2 *a3, struct s_14311c660_3 *a4, uint64_t a5)
{
    void *v1, *v14, *v18, *v21, *v22;
    struct s_1410f8f10_0 *v2;
    uint32_t v3, v6, v8, v9, v10, v11, v12, v15, v16, v19;
    int32_t v4;
    uint64_t v5, v7, v13, v17, v20;
    struct s_143100960_3 *v23;
    uint8_t local_e8[46];
    uint8_t local_ba[6];
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[48];
    uint8_t local_78[8];

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    if ((uint8_t)sub_140f69c00(a3, 1) == 0) {
        return;
    }
    v2 = (struct s_1410f8f10_0 *)sub_140f69c70(a3->f0x70_32);
    if (v2 == NULL) {
        return;
    }
    sub_1410f8e90(v2, ((struct s_1404a24f0_1 *)(a3->f0x0_64)), a3->f0x88_32, v1);
    *(uint64_u *)local_78 = 6;
    if ((uint8_t)sub_140f69f50(a3, ((uint64_t)(local_78)), &local_b4, 0) == 0) {
        *(uint64_u *)(((char *)((void *)a4)) + ((int64_t)*(int32_u *)v1 << 3)) = 0xffffffff00000000;
        *(uint32_u *)v1 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)&local_78[4];
        *(uint64_u *)&local_a8[40] = v3;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return;
        }
        v4 = local_b4;
        *(ptr_u *)&local_a8[32] = a3;
        *(ptr_u *)&local_a8[24] = ((char *)((void *)a4)) + 320;
        *(uint32_u *)&local_ba[2] = (uint32_t)(v4 << 16) | 0x4000;
        v5 = 0;
        v6 = a1;
        do {
            v7 = (uint64_t)local_e8 + (v5 << 3);
            v8 = *(uint32_u *)(v7 + 120);
            v9 = *(uint32_u *)(v7 + 124);
            v10 = *(uint32_u *)&local_ba[2];
            v11 = *(uint32_u *)&g_14a21b750 + 1;
            *(uint32_u *)local_a8 = v8;
            *(uint32_u *)&local_a8[8] = v9;
            *(uint32_u *)&local_a8[4] = v10;
            *(uint32_u *)&local_a8[12] = v4;
            *(uint32_u *)&g_14a21b750 = v11;
            *(uint32_u *)&local_a8[20] = v11;
            if ((uint8_t)v6 == 0) {
                sub_145d2d1b0(a4, ((struct s_140001830_35 *)(local_a8)));
            } else {
                a4->f0x190_32 = a4->f0x190_32 + 1;
                v12 = a4->f0x174_32;
                if (__builtin_expect(!!(v12 != a4->f0x170_32), 0)) {
                    v13 = v12;
                    v14 = (void *)a4->f0x178_64;
                } else {
                    v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    v14 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4));
                    v16 = a4->f0x174_32;
                    if (v16 != 0) {
                        memcpy(v14, ((void *)(a4->f0x178_64)), ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
                    }
                    v17 = a4->f0x178_64;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    a4->f0x178_64 = (uint64_t)v14;
                    a4->f0x170_32 = v15;
                    v13 = a4->f0x174_32;
                }
                a3 = ((struct s_140f698a0_0 *)(*(ptr_u *)&local_a8[32]));
                a4->f0x174_32 = v13 + 1;
                v18 = ((char *)(v14)) + (uint64_t)(uint32_t)v13 * 24;
                *(uint64_u *)(((char *)(v18)) + 16) = *(uint64_u *)&local_a8[16];
                *(uint128_u *)v18 = *(uint128_u *)local_a8;
                v6 = v6;
            }
            v19 = a4->f0x144_32;
            if (v19 != a4->f0x140_32) {
                v20 = v19;
            } else {
                sub_140453a40(((struct s_140453a40_0 *)(*(uint64_u *)&local_a8[24])), (v19 < 2 ? 1 : v19 >> 1) + v19);
                v20 = a4->f0x144_32;
            }
            v21 = (void *)a4->f0x148_64;
            a4->f0x144_32 = v20 + 1;
            v22 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 120;
            if (v21 != NULL) {
                sub_145155ab0(((struct s_145155ab0_0 *)(v22)));
            }
            local_b0 = 0;
            if (v4 < 0) {
                v23 = NULL;
            } else {
                *(uint16_u *)local_ba = a3->f0x88_16;
                sub_140950110((uint32_t)v4, v8, &local_b0, local_ba);
                v23 = (struct s_143100960_3 *)local_b0;
            }
            sub_1404a1f50(a2, ((struct s_1403303f0_32 *)(v22)), v8, v23);
            v5 = v5 + 1;
        } while (*(uint64_u *)&local_a8[40] != v5);
    }
    return;
}

int32_t sub_14311c930(void *a1, struct s_141408370_0 *a2)
{
    struct s_14311c930_32 *v1;

    v1 = ((struct s_140003730_35 *)(*(ptr_u *)a1));
    return sub_14311c980(((struct s_1419331a0_0 *)(v1)), ((struct s_1400016d0_33 *)(sub_141408370(a2, v1->f0x18_32))));
}

int32_t sub_14311c960(void *a1)
{
    return sub_1419331a0(((struct s_1419331a0_0 *)(*(uint64_u *)a1)));
}

int32_t sub_14311c970(void *a1, uint64_t a2, struct s_14128a8f0_1 *a3)
{
    return sub_14311c980(((struct s_1419331a0_0 *)(*(uint64_u *)a1)), a3);
}

int32_t sub_14311c980(struct s_14311c980_0 *a1, struct s_14128a8f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v7, *v8, *v11, *v13;
    uint32_t v3, v15, v19, v21;
    uint64_t v4, v9, v12, v16;
    struct s_14128a8f0_1 *v6;
    struct s_14311c980_34 *v10;
    struct s_1409ea7e0_0 *v14;
    struct s_1409ea7e0_0 *v17;
    struct s_14311c980_32 *v18;
    struct s_14311c980_33 *v20;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_14128a8f0(((char *)((void *)a1)) + 320, a2);
    v1 = a1->f0x130_16;
    v2 = (void *)a1->f0x138_64;
    local_60 = (uint64_t)a1;
    if ((uint8_t)sub_1453df180(v1, v2) != 0) {
        v3 = a1->f0x14_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (uint64_t)a1 + (((uint64_t)v3 << 6) + ((uint64_t)v3 << 2)) + 24;
            local_48 = v4;
            local_58 = 0;
            local_50 = (uint64_t)a2;
            v5 = ((char *)((void *)a1)) + 24;
            v6 = NULL;
            v7 = ((char *)((void *)a1)) + 36;
            v8 = ((char *)((void *)a1)) + 68;
            v9 = 0;
            do {
                v10 = (struct s_14311c980_34 *)sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 304)), *(uint32_u *)v5);
                if (v10 == NULL) goto continue_b30;
                if (__builtin_expect(!!(((uint8_t)v9 & 1) == 0), 1)) {
                    if (v6 != NULL) {
                        if (((uint64_t)(sub_14000b810(v10->f0x9c_32))) == (uint64_t)v6) {
                            sub_14310d670(v6);
                        } else if ((uint32_t)sub_14185fc50(v6, v10, 1, 0.0) != 0) {
                            v9 = (sub_1409ea7e0(v10, 0)   & 0xffffffffffffff00) | 1;
                            local_58 = v9;
                        } else {
                            sub_14310d670(v6);
                        }
                    }
                } else {
                    sub_1409ea7e0(v10, 0);
                }
                v11 = ((char *)(v5)) + 8;
                if (__builtin_expect(!!(*(uint32_u *)v11 != 0), 0)) {
                    if (__builtin_expect(!!(((uint8_t)v9 & 1) == 0), 0)) {
                        v12 = 0;
                        do {
                            v13 = ((char *)(v8)) + (v12 << 2);
                            v14 = (struct s_1409ea7e0_0 *)sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 304)), *(uint32_u *)(((char *)(v13)) - 32));
                            if (v14 == NULL) goto continue_b27;
                            v15 = *(uint32_u *)v13;
                            if ((uint32_t)sub_141b2bcc0(v10, v14, 1, v15, 0) == 0) {
                                sub_143118310(v10);
                                sub_141b2b700(v10, v15);
                            } else if ((uint8_t)sub_143884e60(v10, v14, v15) == 0) {
                                sub_1409ea7e0(v14, 0);
                            }
                        continue_b27:
                            v12 = v12 + 1;
                        } while (v12 < *(uint32_u *)v11);
                    } else {
                        v16 = 0;
                        do {
                            v17 = (struct s_1409ea7e0_0 *)sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 304)), *(uint32_u *)(((char *)(v7)) + (v16 << 2)));
                            if (v17 != NULL) {
                                sub_1409ea7e0(v17, 0);
                            }
                            v16 = v16 + 1;
                        } while (v16 < *(uint32_u *)v11);
                    }
                }
                v6 = a2;
            continue_b30:
                v5 = ((char *)(v5)) + 68;
                v7 = ((char *)(v7)) + 68;
                v8 = ((char *)(v8)) + 68;
            } while ((uint64_t)v5 != v4);
        }
    }
    v18 = (struct s_14311c980_32 *)sub_145b1f8d0(((struct s_140003fc0_0 *)(a1)));
    v18->f0x8_64 = a1->f0x128_64;
    v18->f0x10_32 = a1->f0x168_32;
    if (a2 == NULL) {
        v19 = 0x1ffff;
    } else {
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    }
    v18->f0x0_32 = v19;
    return sub_1419331f0(a1, 4);
}
