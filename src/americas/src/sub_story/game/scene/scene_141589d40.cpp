#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/task/ai_1403c7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_140879fe0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b1ad60.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f08ff0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/network/network_1411972c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ee8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/network/network_1414e3c00.h"
#include "americas/src/sub_story/game/task/ai_1414ea320.h"
#include "americas/src/sub_story/game/streaming/streaming_1415205f0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/audio/audio_14157c400.h"
#include "americas/src/sub_story/game/audio/audio_14157c420.h"
#include "americas/src/sub_story/game/scene/scene_141597360.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/network/network_1417e9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818950.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/script/script_14196b3f0.h"
#include "americas/src/sub_story/game/script/script_14196e300.h"
#include "americas/src/sub_story/game/script/script_14196e450.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/animation/animation_1419bf4f0.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/animation/animation_141adbd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141ba1630.h"
#include "americas/src/sub_story/game/network/network_141bfcad0.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5030.h"
#include "americas/src/sub_story/game/task/ai_141e24270.h"
#include "americas/src/sub_story/game/animation/animation_14205e030.h"
#include "americas/src/sub_story/game/peds/peds_14205e520.h"
#include "americas/src/sub_story/game/peds/peds_14205ecb0.h"
#include "americas/src/sub_story/game/peds/peds_14205edc0.h"
#include "americas/src/sub_story/game/audio/audio_14205f5f0.h"
#include "americas/src/sub_story/game/network/network_1420931e0.h"
#include "americas/src/sub_story/game/script/script_14210bcc0.h"
#include "americas/src/sub_story/game/script/script_14210bd50.h"
#include "americas/src/sub_story/game/script/script_14210be20.h"
#include "americas/src/sub_story/game/scene/scene_14210bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c150.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c970.h"
#include "americas/src/sub_story/game/renderer/renderer_14210cb50.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/network/network_142b45b70.h"
#include "americas/src/sub_story/game/task/ai_142cf3dd0.h"
#include "americas/src/sub_story/game/scene/scene_142cf3df0.h"
#include "americas/src/sub_story/game/peds/peds_142d52d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_14383de00.h"
#include "americas/src/sub_story/game/camera/camera_14383dee0.h"
#include "americas/src/sub_story/game/camera/camera_14383e100.h"
#include "americas/src/sub_story/game/camera/camera_14383e2f0.h"
#include "americas/src/sub_story/game/camera/camera_14383e360.h"
#include "americas/src/sub_story/game/camera/camera_14383e420.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143848a50.h"
#include "americas/src/sub_story/game/camera/camera_143848a60.h"
#include "americas/src/sub_story/game/camera/camera_1438494f0.h"
#include "americas/src/sub_story/game/camera/camera_14384a980.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14399a740.h"
#include "americas/src/sub_story/game/system/system_144550930.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/frontend/frontend_1446b6f80.h"
#include "americas/src/sub_story/game/peds/peds_1446b8090.h"
#include "americas/src/sub_story/game/peds/peds_1446b80c0.h"
#include "americas/src/sub_story/game/peds/peds_1446b8110.h"
#include "americas/src/sub_story/game/peds/peds_1446b8240.h"
#include "americas/src/sub_story/game/peds/peds_1446b82f0.h"
#include "americas/src/sub_story/game/peds/peds_1446b8320.h"
#include "americas/src/sub_story/game/peds/peds_1446b8360.h"
#include "americas/src/sub_story/game/peds/peds_1446b8390.h"
#include "americas/src/sub_story/game/peds/peds_1446b8760.h"
#include "americas/src/sub_story/game/peds/peds_1446b87d0.h"
#include "americas/src/sub_story/game/peds/peds_1446b9430.h"
#include "americas/src/sub_story/game/peds/peds_1446bb940.h"
#include "americas/src/sub_story/game/scene/scene_1446bb9d0.h"
#include "americas/src/sub_story/game/peds/peds_1446bba60.h"
#include "americas/src/sub_story/game/peds/peds_1446bbb80.h"
#include "americas/src/sub_story/game/peds/peds_1446bbbb0.h"
#include "americas/src/sub_story/game/peds/peds_1446bbc80.h"
#include "americas/src/sub_story/game/task/ai_1446bbcd0.h"
#include "americas/src/sub_story/game/peds/peds_1446bc020.h"
#include "americas/src/sub_story/game/task/ai_1446bc1b0.h"
#include "americas/src/sub_story/game/script/script_1446bc3c0.h"
#include "americas/src/sub_story/game/peds/peds_1446bc4c0.h"
#include "americas/src/sub_story/game/peds/peds_1446bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/peds/peds_1446c8ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144769170.h"
#include "americas/src/sub_story/game/network/network_14498e3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455220f0.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145761b50.h"
#include "americas/src/sub_story/game/scene/scene_14576f050.h"
#include "americas/src/sub_story/game/scene/scene_14576f060.h"
#include "americas/src/sub_story/game/scene/scene_14576f0a0.h"
#include "americas/src/sub_story/game/scene/scene_14576f0d0.h"
#include "americas/src/sub_story/game/scene/scene_14576f100.h"
#include "americas/src/sub_story/game/scene/scene_14576f130.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f160.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f200.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/physics/physics_145e6c640.h"

int32_t class_1466652d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v3;
    struct s_141589d40_32 *v4;
    bool v7;

    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (a3 != 2 && v3 == 0) {
        return 1;
    }
    v7 = a3 != 1;
    if (!v7) {
        if (a2 != 4) {
            if ((uint8_t)sub_14158a5f0(this) != 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(this)), 4);
            }
        }
        sub_14158a8a0(this);
        if (__builtin_expect(!!((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) != a2), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 > 40), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                sub_1415924a0(this);
                return 0;
            }
            if (!v7) {
                sub_141590af0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 0) {
                sub_1446b8090(this);
                return 0;
            }
            if (!v7) {
                sub_1446b80c0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 0) {
                return 0;
            }
            if (v7) {
                v8 = 0;
                goto L_b165;
            }
            ((struct class_14632f570 *)((struct class_14632f570 *)this))->vf117();
            return 0;
        case 3:
            if (a3 == 0) {
                sub_1446b8110(this);
                return 0;
            }
            if (!v7) {
                sub_1446b8240(this);
                return 0;
            }
            break;
        case 4:
            if (a3 == 0) {
                sub_1446b82f0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (!v7) {
                sub_1446b8320(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446b8360(((struct s_140001440_32 *)(this->f0x10_64)));
            return 0;
        case 5:
            if (a3 == 0) {
                sub_1446b8390(this);
                return 0;
            }
            if (!v7) {
                sub_1446b8760(this);
                return 0;
            }
            break;
        case 6:
            if (a3 == 0) {
                sub_14576f060(this);
                return 0;
            }
            if (!v7) {
                sub_14158fe40(this);
                return 0;
            }
            break;
        case 7:
            if (a3 == 0) {
                sub_14576f300(this);
                return 0;
            }
            if (!v7) {
                sub_14576fbd0(this);
                return 0;
            }
            break;
        case 8:
            if (a3 == 0) {
                sub_141593520(this);
                return 0;
            }
            if (__builtin_expect(!!(!v7), 0)) {
                sub_1415928e0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14158c480(((struct s_140001440_32 *)(this->f0x10_64)), this->f0xd0_32);
            return 0;
        case 9:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1446b87d0(this);
                return 0;
            }
            if (!v7) {
                sub_1446b9430(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446b9a70(this);
            return 0;
        case 10:
            if (a3 == 0) {
                sub_14576f3f0(this);
                return 0;
            }
            if (!v7) {
                sub_14158e740(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14576f340(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 11:
            if (a3 == 0) {
                sub_1446b9ad0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (!v7) {
                sub_1446b9ae0(this);
                return 0;
            }
            break;
        case 12:
            if (a3 == 0) {
                sub_14576f050(this);
                return 0;
            }
            if (!v7) {
                sub_14576f160(this);
                return 0;
            }
            break;
        case 13:
            if (a3 == 0) {
                sub_1446b9ad0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (!v7) {
                sub_1446ba550(this);
                return 0;
            }
            break;
        case 14:
            if (a3 == 0) {
                sub_14158ec10(this);
                return 0;
            }
            if (!v7) {
                sub_14158bd20(this);
                return 0;
            }
            break;
        case 15:
            if (a3 == 0) {
                sub_14576f050(this);
                return 0;
            }
            if (!v7) {
                sub_14576f2a0(this);
                return 0;
            }
            break;
        case 16:
            if (v7) goto L_141589ef9;
            sub_14158fb60(this);
            return 0;
        case 17:
            if (a3 == 0) {
                sub_1446ba030(this);
                return 0;
            }
            if (__builtin_expect(!!(!v7), 0)) {
                sub_1446ba330(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446ba3b0(this);
            return 0;
        case 18:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_14576f450(this);
                return 0;
            }
            if (!v7) {
                sub_14158e210(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14576f390(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x140_32);
            return 0;
        case 19:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1446b9c90(this);
                return 0;
            }
            if (!v7) {
                sub_1446b9ce0(this);
                return 0;
            }
            break;
        case 20:
            if (a3 == 0) {
                sub_1446b9d50(this);
                return 0;
            }
            if (!v7) {
                sub_1446b9e20(this);
                return 0;
            }
            break;
        case 21:
            if (a3 == 0) {
                sub_1446b9e40(this);
                return 0;
            }
            if (!v7) {
                sub_1446b9e90(this);
                return 0;
            }
            break;
        case 22:
            if (a3 == 0) {
                sub_1446b9f90(this);
                return 0;
            }
            if (!v7) {
                sub_1446b9fe0(this);
                return 0;
            }
            break;
        case 23:
            if (a3 == 0) {
                sub_14158e920(this);
                return 0;
            }
            if (!v7) {
                sub_14158aca0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14158cd50(this);
            return 0;
        case 24:
            if (a3 == 0) {
                sub_141593150(this);
                return 0;
            }
            if (!v7) {
                sub_14158e3a0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141590440(this);
            return 0;
        case 25:
            if (a3 == 0) {
                sub_1446ba430(this);
                return 0;
            }
            if (!v7) {
                sub_1446ba460(this);
                return 0;
            }
            break;
        case 26:
            if (a3 == 0) {
                sub_1446b9ad0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (!v7) {
                sub_1446ba4b0(this);
                return 0;
            }
            break;
        case 27:
            if (a3 == 0) {
                sub_1415970d0(this);
                return 0;
            }
            if (v7) {
                return 0;
            }
            sub_14576f0a0(this);
            return 0;
        case 28:
            if (a3 == 0) {
                return sub_1446ba590(this);
            }
            if (!v7) {
                sub_1446ba760(this);
                return 0;
            }
            break;
        case 29:
            if (a3 == 0) {
                sub_1446ba790(this);
                return 0;
            }
            if (!v7) {
                sub_1446ba850(this);
                return 0;
            }
            break;
        case 30:
            if (a3 == 0) {
                sub_1446ba880(this);
                return 0;
            }
            if (!v7) {
                sub_1446ba8b0(this);
                return 0;
            }
            break;
        case 31:
            if (a3 == 0) {
                sub_141596a00(this);
                return 0;
            }
            if (!v7) {
                sub_14158d5c0(this);
                return 0;
            }
            break;
        case 32:
            if (a3 == 0) {
                sub_1446ba920(this);
                return 0;
            }
            if (!v7) {
                sub_1446babb0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446bac30)(220);
            return 0;
        case 33:
            if (a3 == 0) {
                sub_14576f0d0(this);
                return 0;
            }
            if (!v7) {
                sub_14158b740(this);
                return 0;
            }
            break;
        case 34:
            if (a3 == 0) {
                sub_14576f100(this);
                return 0;
            }
            if (!v7) {
                sub_14158aaa0(this);
                return 0;
            }
            break;
        case 35:
            if (a3 == 0) {
                sub_14576f130(this);
                return 0;
            }
            if (!v7) {
                sub_14158ef20(this);
                return 0;
            }
            break;
        case 36:
            if (a3 == 0) {
                sub_1446bac90(this);
                return 0;
            }
            if (!v7) {
                sub_1446bacf0(this);
                return 0;
            }
            break;
        case 37:
            if (a3 == 0) {
                sub_1446bade0(this);
                return 0;
            }
            if (!v7) {
                sub_1446bae20(this);
                return 0;
            }
            break;
        case 38:
            if (a3 == 0) {
                sub_1446bae90(this);
                return 0;
            }
            if (!v7) {
                sub_1446baec0(this);
                return 0;
            }
            break;
        case 39:
            if (a3 == 0) {
                sub_1446baf10(this);
                return 0;
            }
            if (!v7) {
                sub_1446bb000(this);
                return 0;
            }
            break;
        case 40:
            if (a3 != 1) goto L_141589ef9;
            return 1;
        default:
            __unreachable();
        }
        v8 = 0;
    L_b165:
        if (a3 != 2) {
            return v8;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v8;
    }
L_141589ef9:
    if ((a3 & 0xfffffffd) == 0) {
        v8 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    } else {
        v8 = 0;
    }
    return v8;
}

int8_t sub_14158a5f0(struct class_1466652d0 *a1)
{
    struct s_14158a5f0_32 *v1;
    uint32_t v2, v5, v6, v12;
    uint64_t v3, v8;
    struct s_14158a5f0_33 *v4;
    void *v7;
    struct s_14158a5f0_34 *v9;
    uint16_t v10;
    float v11;
    uint8_t v13;

    v1 = (struct s_14158a5f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x140_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (uint32_t)v3 * v4->f0x8_32;
    if ((uint8_t)sub_14158a760(a1->f0x158_32) != 0 || (a1->f0x1bd_8 & 4) != 0) {
        return 0;
    }
    v9 = (struct s_14158a5f0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x10_32;
    if (((uint8_t)v10 & 0x20) == 0 || v9->f0x898_64 == 0) {
        if (__builtin_expect(!!(!((v10 >> 11) & 1) || v9->f0x8e8_64 == 0), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e2e1d0(v9->f0x4e4_32) != 0) {
        return 0;
    }
    v11 = a1->f0xd4_f32;
    v12 = a1->f0xd0_32 & 0x1fc0000;
    v13 = (!f32_lessgreater(v11, 0.0f) & !f32_unordered(v11, 0.0f)) | (v12 != 0x100000);
    if (v13 != 1 || (int8_t)v9->f0x54d_8 >= 0) {
        return sub_14158a7d0(v1, *(uint32_u *)(((char *)(v7)) + v8 + 156), v13);
    }
    return 1;
}

int8_t sub_14158a760(uint32_t a1)
{
    struct s_14158a760_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if (__builtin_expect(!!((v3 & 0x7fe0000) == (a1 & 0xfffe0000)), 0)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = sub_144dd7540(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
                return v5 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_14158a7d0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_14158a7d0_32 *v1;
    uint64_t v2;
    struct s_14158a7d0_33 *v3;

    v1 = (struct s_14158a7d0_32 *)sub_144eb3780(a2);
    v2 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)), a1);
    if ((uint8_t)sub_1451edeb0(v1->f0x8_64, (uint32_t)v2) == 0) {
        return 0;
    }
    v3 = (struct s_14158a7d0_33 *)sub_14158a850(a2, (uint32_t)v2);
    if (__builtin_expect(!!(((v3 == a1) | (v3 == NULL)) == 0), 0)) {
        if (a3 != 0) {
            v3 = (struct s_14158a7d0_33 *)sub_140b2f3d0(v3->f0x9c_32);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void *sub_14158a850(uint32_t a1, uint32_t a2)
{
    struct s_14158a850_32 *v1;
    struct s_14158a850_33 *v2;

    v1 = (struct s_14158a850_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1451edeb0(v1->f0x8_64, a2) != 0) {
            v2 = (struct s_14158a850_33 *)sub_14528e870(((struct class_1465a9410 *)(((char *)((void *)v1)) + 280)), a2);
            if (v2 != NULL) {
                return (void *)v2->f0x10_64;
            }
        }
    }
    return NULL;
}

void sub_14158a8a0(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v7, v13, v16;
    float v2, v8, v9;
    struct s_14158a8a0_33 *v3;
    struct s_14158a8a0_34 *v5;
    uint16_t v6;
    struct s_14158a8a0_37 *v10;
    uint8_t v11, v14;
    struct s_14158a8a0_38 *v12;
    struct s_14158a8a0_39 *v15;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x1fc0000) == 0), 1)) {
        return;
    }
    v2 = a1->f0x284_f32;
    if (__builtin_expect(!!(0.0f >= v2), 1)) {
        return;
    }
    v3 = (struct s_14158a8a0_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_14158a8a0_34 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_32;
    if ((((uint8_t)v6 & 0x20) == 0 || v5->f0x898_64 == 0) && (!((v6 >> 11) & 1) || v5->f0x8e8_64 == 0)) {
        return;
    }
    if ((uint8_t)sub_144e2df50(v4) != 0) {
        return;
    }
    v7 = (int32_t)(v1 << 7) >> 25;
    if (v7 == 4 || v7 == 10) {
        return;
    }
    if ((uint8_t)sub_140638e80(v4) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = a1->f0x284_f32;
    } else {
        v8 = v2;
    }
    v9 = v8 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x284_f32 = v9;
    if (__builtin_expect(!!(!(0.0f >= v9)), 1)) {
        return;
    }
    if (!(60.0f >= a1->f0xd8_f32)) {
        sub_14576f750(a1); return;
    }
    if ((v5->f0x54c_8 & 0x20) != 0) {
        a1->f0x284_32 = 0x358637bd;
        return;
    }
    if ((a1->f0x1cd_8 & 4) == 0) {
        sub_14576f750(a1); return;
    }
    v10 = (struct s_14158a8a0_37 *)sub_1450fb340(a1->f0x140_32);
    v11 = v3->f0x30_8;
    v12 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) << 2;
    if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v11 << 4)) + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1)), 1)) {
        if (v10 == NULL) {
            sub_14576f750(a1); return;
        }
        v14 = v10->f0x30_8;
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v10 - v15->f0x0_64) / v15->f0x8_32) << 2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v14 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1)), 1)) {
            sub_14576f750(a1); return;
        }
    }
    a1->f0x284_32 = 0x358637bd;
    return;
}

void sub_14158aaa0(struct class_1466652d0 *a1)
{
    uint32_t v1;
    struct s_14158aaa0_33 *v2;
    struct s_14158aaa0_32 *v3;
    struct s_14158aaa0_35 *v4;
    struct s_14158aaa0_36 *v5;
    uint32_t local_14;

    if ((uint8_t)sub_14158ade0(a1) != 0) {
        return;
    }
    sub_14158aba0(a1);
    local_14 = 0;
    v1 = a1->f0x584_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (struct s_14158aaa0_33 *)sub_1453c0100(*(uint32_u *)(v3->f0x0_64 + (v1 & 0x1ffff) * v3->f0x8_32 + 156));
    }
    if ((uint8_t)sub_14158abf0(((struct class_1462f7170 *)(a1->f0x10_64)), a1->f0x140_32, &local_14) != 0) {
        if (0.96f >= as_f32(local_14)) goto L_b11;
    }
    if (v2 != NULL) {
        v4 = (struct s_14158aaa0_35 *)v2->f0x18_64;
        v5 = (struct s_14158aaa0_36 *)sub_14158bcf0(v4->f0x44_32, ((void *)(v4->f0x48_64)), a1->f0x588_64);
        if (v5 != NULL && v5->f0xfc_8 == (uint8_t)(v4->f0x14_8 - 1)) goto L_b11;
    }
    if ((uint8_t)sub_1413991f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_14158ba10(a1, 1);
        return;
    }
L_b11:
    sub_14158be70(a1);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 35);
    return;
}

void sub_14158aba0(struct class_1466652d0 *a1)
{
    uint32_t v1;
    struct s_14158aba0_33 *v2;
    struct s_14158aba0_34 *v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14158aba0_33 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x556_8 & 0x40) != 0) {
        sub_1446b7c80(a1); return;
    }
    v3 = (struct s_14158aba0_34 *)sub_144fa1860(v1);
    if (v3 != NULL) {
        v3->f0xe5b_8 = v3->f0xe5b_8 | 0x20;
    }
    return;
}

int32_t sub_14158abf0(struct class_1462f7170 *a1, uint32_t a2, void *a3)
{
    struct s_14158c8d0_0 *v1;
    uint64_t v2;
    int32_t v3;
    float v4;
    uint8_t local_58[16];
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = (struct s_14158c8d0_0 *)sub_1411d14d0(a2);
    if (__builtin_expect(!!(a1 == NULL || v1 == NULL), 0)) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_38, local_48);
        v3 = *(uint32_u *)&g_149e41324;
        *(uint128_t *)local_58 = 0;
        v2 = sub_14158c8d0(v1, a1, local_48, v3, ((uint64_t)(local_58)), 1, 0);
        if ((uint8_t)v2 != 0) {
            v4 = *(float_u *)&local_48[8] - *(float_u *)&local_58[8];
            *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
        }
    }
    return v2;
}

void sub_14158aca0(struct class_1466652d0 *a1)
{
    uint64_t v1, v5;
    struct s_14158aca0_32 *v2, *v3;
    uint32_t v4;
    struct s_1417a0950_2 *v6;

    if ((a1->f0x1c9_8 & 4) != 0) {
        if (sub_14158b7b0(a1) == 0) {
            v1 = 27;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_14158ade0(a1) != 0) {
        return;
    }
    v2 = (struct s_14158aca0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14158b860(a1, v2) != 0) {
        return;
    }
    v3 = (struct s_14158aca0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1413991f0(v3->f0x9c_32) != 0), 0)) {
        v4 = a1->f0x1c8_32;
        if ((v4 >> 10) & 1) {
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0), 0)) {
                v1 = 32;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v1 = 33;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if ((v4 >> 27) & 1) {
            v1 = 37;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        sub_141595ab0(a1, v3);
        v1 = 24;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v5 = sub_14158b630(a1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 126, (uint8_t)v5);
    sub_14158be70(a1);
    if (__builtin_expect(!!((uint8_t)sub_14158b170(a1) != 0), 0)) {
        sub_14158cdc0(a1);
        if ((uint8_t)sub_14158b530(a1) != 0) {
            sub_1446bc4c0(*(uint32_u *)(a1->f0x10_64 + 156));
            v6 = (struct s_1417a0950_2 *)sub_1450fb340(a1->f0x140_32);
            sub_141ba1630(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v6); return;
        }
    }
    return;
}

int8_t sub_14158ade0(struct class_1466652d0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14158ade0_33 *v3;
    void *v4, *v8;
    struct s_14158ade0_34 *v5;
    struct s_14158ade0_35 *v6;
    struct s_14158aff0_1 *v7;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14158ade0_33 *)sub_144dd7540(v2);
    v4 = ((char *)((void *)v3)) + 1232;
    v5 = (struct s_14158ade0_34 *)sub_144e371c0(v2);
    if (v5 != NULL) {
        v5->f0x14_8 = v5->f0x14_8 | 4;
        if ((a1->f0x1c9_8 & 4) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144def740(v5->f0x10_32, 4) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_14498e3a0)(v4, 4);
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 27);
                return 1;
            }
        }
    }
    v6 = (struct s_14158ade0_35 *)sub_144e63d10(*(uint32_u *)v1);
    if (v6 != NULL) {
        v6->f0x235_8 = v6->f0x235_8 | 4;
    }
    if (__builtin_expect(!!((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(v4))) != 0), 0)) {
        sub_14498e3a0(((struct s_1403c4850_0 *)(v4)));
        sub_14576f750(a1);
        return 1;
    }
    v7 = (struct s_14158aff0_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v7 != NULL) {
        if ((v3->f0x10_8 & 0x20) == 0) {
            v8 = NULL;
        } else {
            v8 = (void *)v3->f0x898_64;
        }
        if (v8 == v7) {
            sub_14158aff0(a1, v7);
        }
    }
    sub_14158af40(a1);
    sub_14158b1e0(a1);
    sub_14158b060(a1);
    return 0;
}

int8_t sub_14158aee0(struct s_14158aee0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x14_32 == a1->f0x10_32 || a1->f0xc_32 != 1), 1)) {
        return 0;
    }
    if (a1->f0x110_8 != 1) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x111_8 != 0), 0)) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x108_32 = v2;
            a1->f0x111_8 = 0;
            v3 = v2;
            v4 = v2;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            v3 = a1->f0x108_32;
        }
        v1 = (int32_t)(v3 + a1->f0x10c_32) <= v4;
    }
    return v1;
}

void sub_14158af40(struct class_1466652d0 *a1)
{
    struct s_14158af40_32 *v1;
    uint32_t v2, v5;
    struct s_14158af40_33 *v3;
    uint64_t v4, v7;
    uint8_t v6, v8;

    v1 = (struct s_14158af40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(sub_144dd7510(v2) == 0), 1)) {
        return;
    }
    v3 = (struct s_14158af40_33 *)sub_144dd7540(v2);
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v2, 57) != 0), 0)) {
        v4 = sub_1416a1300(v1, a1->f0x310_32, 0);
        v5 = v1->f0x9c_32;
        v6 = (uint8_t)v4 ^ 1;
    } else {
        v5 = v2;
        v6 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v5, 58) != 0), 0)) {
        v7 = sub_1416a1430(v1, a1->f0x310_32, 0);
        v8 = (uint8_t)v7 ^ 1;
    } else {
        v8 = 0;
    }
    v3->f0x3c_32 = (v3->f0x3c_32 & 0xfffffbff) | ((uint32_t)(v6 | v8) << 10);
    return;
}

void sub_14158aff0(struct class_1466652d0 *a1, struct s_14158aff0_1 *a2)
{
    sub_14158b360(a2, 0);
    if (__builtin_expect(!!((uint8_t)sub_14158c4e0(a1, a2) != 0), 0)) {
        sub_145883d30(((struct s_140049600_0 *)(sub_1450572a0(a2->f0x9c_32))), 1);
        sub_1409f0620(a2);
        sub_1446bb070(a1->f0x140_32, *(uint32_u *)(a1->f0x10_64 + 156)); return;
    }
    return;
}

void sub_14158b060(struct class_1466652d0 *a1)
{
    struct s_14158b060_32 *v1;
    uint32_t v2;
    struct s_143852a90_0 *v3;
    uint16_t v4;
    uint64_t local_40;
    uint8_t local_38[32];

    if ((a1->f0x3b8_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_14158b060_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)(v1->f0xfa_8 - 7) > 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141399690(a1, 1) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_14158d530(a1->f0x1bc_32) != 0) {
        return;
    }
    if (((uint32_t)a1->f0x1c0_16 & 0x820) != 0) {
        return;
    }
    v2 = a1->f0xd0_32;
    if ((uint8_t)sub_140fe1490(v1, 0.6981317f) == 0) {
        if ((uint8_t)sub_1414d92f0(v1, *(uint32_u *)(g_146180438 + ((uint64_t)((v2 & 0x1fc0000) == 0x5c0000) << 2))) == 0) {
            return;
        }
    }
    v3 = (struct s_143852a90_0 *)a1->f0x10_64;
    sub_143852a90(v3);
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)v3;
    *(ptr_u *)&local_38[8] = (void *)sub_1446bb060;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v4 = a1->f0x3b8_16;
    if (((uint8_t)v4 & 8) == 0) {
        a1->f0x3b8_16 = (uint32_t)v4 | 8;
    }
    return;
}

int8_t sub_14158b170(struct class_1466652d0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x1bd_8 & 0x20) == 0) {
        if ((*(uint8_t *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1362) & 0x50) == 0) {
            v1 = a1->f0x310_32;
            if ((uint8_t)sub_140803cf0(((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v1, 65) == 0) {
                v2 = sub_14158b430(a1);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

void sub_14158b1e0(struct class_1466652d0 *a1)
{
    float v1;
    uint32_t v2, v3, v5, v8;
    int32_t v4;
    struct s_1405bd470_0 *v6;
    void *v7;
    uint128_t v9;
    uint8_t local_48[24];
    uint8_t local_30[16];

    v1 = *(float_u *)&g_149e413b8;
    if (__builtin_expect(!!(0.0f > v1), 1)) {
        return;
    }
    if (a1->f0x580_8 == 0) {
        a1->f0x578_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x57c_32 = f32_to_i64_trunc(v1 * 1000.0f);
        a1->f0x580_8 = 1;
    }
    if (a1->f0x581_8 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x578_32 = v2;
        a1->f0x581_8 = 0;
        v3 = v2;
        v4 = v2;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        v3 = a1->f0x578_32;
    }
    if ((int32_t)(v3 + a1->f0x57c_32) > v4) {
        return;
    }
    a1->f0x578_32 = v4;
    a1->f0x57c_32 = f32_to_i64_trunc(v1 * 1000.0f);
    a1->f0x580_8 = 1;
    v5 = a1->f0x4b8_32;
    if ((uint8_t)sub_1451565c0(v5, a1->f0x4d0_32) == 0) {
        return;
    }
    v6 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 1144;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 480)), local_48);
    sub_1405bd470(v6, local_48, 0, ((struct class_1461bf888 *)(v7)));
    v8 = a1->f0x3a0_32;
    if (v8 == 1) {
        v9 = 0x3f800000;
    } else {
        v9 = 0;
    }
    if (v8 == 2) {
        v9 = 0x40000000;
    }
    *(uint32_u *)local_30 = v9;
    *(uint64_u *)&local_30[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_30)), v9);
    *(uint32_u *)&local_30[4] = 0x3f000000;
    sub_140d498f0(v6, ((struct s_14040bfb0_1 *)(local_30)), ((struct class_1461bf888 *)(v7)));
    return;
}

void sub_14158b360(struct s_14158b360_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_14158b360_32 *v3;
    uint32_t v4, v5;
    uint8_t local_44[12];
    uint8_t local_38[32];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            *(ptr_u *)local_38 = local_44;
            *(uint32_u *)local_44 = a2;
            *(ptr_u *)&local_38[8] = (void *)sub_141e24270;
            *(uint32_u *)&local_44[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_44[8] = 2;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v2, a1, 0x3e34681f, local_38);
        }
    }
    return;
}

int32_t sub_14158b430(struct class_1466652d0 *a1)
{
    uint64_t v1, v6, v7;
    struct s_145001f10_0 *v2;
    struct s_14158b430_33 *v3;
    struct s_14158b430_34 *v4;
    int32_t v5, v8;
    uint8_t v9;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_145001f10_0 *)sub_144e63d10(*(uint32_u *)v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14158b430_33 *)sub_145001f10(v2, 0, 1);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_144eb3780(v3->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14158d530(a1->f0x1bc_32) != 0) {
        return 0;
    }
    v4 = (struct s_14158b430_34 *)sub_144dd7540(*(uint32_u *)v1);
    if (v4 != NULL) {
        v5 = v4->f0x5f4_32;
        if (v5 != -1) {
            if ((uint8_t)sub_1405d29c0(v3, v5, 4) != 0) {
                return 0;
            }
        }
    }
    v6 = sub_143857350(v3);
    v7 = (uint32_t)v6;
    if ((a1->f0x1bb_8 & 1) == 0 && (~(uint8_t)v6 & ((a1->f0x1c9_8 & 1) == 0)) != 0) {
        return 0;
    }
    v8 = a1->f0x320_32;
    if (v8 != -1) {
        if ((uint8_t)sub_14196e450(v3, v8) == 0) {
            return 0;
        }
    }
    if (sub_144dd7510(*(uint32_u *)v1) == (uint64_t)v3) {
        v9 = (uint8_t)v6 | (uint8_t)sub_14510e7b0(v3->f0x9c_32);
        if (v9 != 0) {
            return 0;
        }
        v7 = (v7 & 0xffffffffffffff00) | v9;
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

int8_t sub_14158b530(struct class_1466652d0 *a1)
{
    struct s_14158b530_32 *v1;
    uint32_t v2, v3, v4, v7;
    struct s_14158b530_34 *v5;
    uint8_t v6;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14158b530_32 *)a1->f0x3e0_64;
    v2 = v1->f0xb0_32;
    if (v2 == 3 || v2 == 0) {
        return 0;
    }
    a1->f0x560_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x564_32 = 100;
    a1->f0x568_8 = 1;
    local_1c = 0xffffffff;
    local_20 = 0xffffffff;
    sub_14157c420(v1, &local_1c, &local_20);
    v3 = local_1c;
    if (v3 == -1) {
        sub_14157c400(v1);
        return 0;
    }
    v4 = local_20;
    if (v4 == -1 || v4 != a1->f0x31c_32 || v3 == a1->f0x310_32) {
        sub_14157c400(v1);
        return 0;
    }
    if ((uint8_t)sub_1446bc660(a1, v3, v4) != 0) {
        sub_1415918c0(a1, v3);
        a1->f0x314_32 = (uint32_t)sub_141591150(a1);
        v5 = (struct s_14158b530_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        v5->f0x552_8 = v5->f0x552_8 | 0x30;
        v6 = 1;
        v7 = a1->f0x314_32;
        if (v7 == -1) {
            return v6;
        }
        v5->f0x5f4_32 = v7;
        return v6;
    }
    v1 = (struct s_14158b530_32 *)a1->f0x3e0_64;
    sub_14157c400(v1);
    return 0;
}

int8_t sub_14158b630(struct class_1466652d0 *a1)
{
    struct s_14158b630_32 *v1;
    uint64_t v2;
    uint128_t v3, v6;
    uint32_t v4;
    uint8_t v5;
    float v7, v8;
    uint128_t local_28;

    v1 = (struct s_14158b630_32 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0x1c7_8 & 0x20) == 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x600000) {
        if (a1->f0xd4_f32 > 0.35f) {
            return 0;
        }
    }
    if ((uint8_t)sub_14147a440(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, 0) != 0) {
        v2 = ((uint64_t)(sub_14000b830(v1)));
        if (v2 != 0) {
            sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(v1->f0x9c_32))), &local_28);
            v3 = local_28;
            v4 = a1->f0xd0_32 & 0x1fc0000;
            v5 = 1;
            v6 = v_fmul32x4(v3, v3);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (*(float_u *)(v2 + ((uint64_t)(v4 == 0x5c0000) << 2) + 28) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7))) {
                return v5;
            }
        }
    }
    return 0;
}

void sub_14158b740(struct class_1466652d0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_14158ade0(a1) != 0) {
        return;
    }
    sub_14158aba0(a1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_145430e70(v1, 137) == 0) {
        v2 = v1;
    } else {
        sub_14158ba10(a1, 0);
        v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    if (__builtin_expect(!!((uint8_t)sub_1413991f0(v2) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 34); return;
    }
    return;
}

void *sub_14158b7b0(struct class_1466652d0 *a1)
{
    struct s_14158b7b0_32 *v1;
    struct s_14158b7b0_33 *v2;
    uint64_t v3;
    struct s_14158b7b0_34 *v4;
    uint32_t v5, v6;

    v1 = (struct s_14158b7b0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14158b7b0_33 *)sub_14518cf60(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    if (a1->f0x31c_32 == 2) {
        v3 = v2->f0x50_32;
    } else if ((uint8_t)sub_140803cf0(v1, a1->f0x310_32, 62) != 0) {
        v3 = v2->f0x50_32;
    } else {
        v3 = v2->f0x54_32;
    }
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == ((uint32_t)v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_14158b860(struct class_1466652d0 *a1, struct s_14158b860_1 *a2)
{
    struct s_14158b860_32 *v1;
    struct s_14158b860_33 *v2;
    uint32_t v3, v4, v7, v9;
    uint64_t v5;
    uint8_t v6, v8;
    uint128_t local_58;

    v1 = (struct s_14158b860_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_14158b9f0(a1->f0x1bc_32, v1->f0x4e4_32) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_14158b860_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x550_32;
    v4 = (v3 >> 18) & 1;
    v5 = sub_1412212e0(a2, ((struct class_1462e6510 *)(v2)));
    v6 = (uint8_t)v5 ^ 1;
    if (__builtin_expect(!!((uint8_t)sub_14158c260(a1, (uint8_t)v4, v6) != 0), 0)) {
        v1->f0x553_8 = v1->f0x553_8 | 0x40;
        v7 = a1->f0xd0_32 & 0x1fc0000;
        return v7 != 0x5c0000;
    }
    if (__builtin_expect(!!((uint8_t)sub_14158d530(a1->f0x1bc_32) != 0), 0)) {
        if ((v3 >> 18) & 1) {
            return sub_1446bc020(a1, v6, v1);
        }
    } else {
        if ((uint8_t)v5 != 0) {
            return 0;
        }
        if ((v3 >> 18) & 1) {
            v1->f0x38_8 = v1->f0x38_8 | 4;
            return 0;
        }
        v8 = v2->f0xfa_8;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (v8 > 14) {
                return 0;
            }
            if (!(((uint32_t)0x718c >> ((uint32_t)v8 & 0x1f)) & 1)) {
                return 0;
            }
        }
        if (v8 > 11) {
            return 0;
        }
        if ((uint8_t)sub_141399690(a1, 1) != 0 || (a1->f0x1c7_8 & 1) != 0) {
            return 0;
        }
        v9 = a2->f0x9c_32;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if ((uint8_t)sub_141594410(&local_58, v9, v2) != 0) {
            return 0;
        }
        v1->f0x38_8 = v1->f0x38_8 | 4;
    }
    return 0;
}

int8_t sub_14158b9f0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;

    if (__builtin_expect(!!((a1 >> 25) & 1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a2 == 0xac3482aa) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(a2 == 0x1755187f);
    return rax;
}

void sub_14158ba10(struct class_1466652d0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v18, v20, v21;
    struct s_14158ba10_32 *v2;
    uint32_t v3, v5, v9, v17, v24;
    struct s_14158ba10_33 *v6;
    struct s_14158ba10_34 *v7;
    struct s_14158ba10_35 *v8;
    void *v10;
    struct s_14158ba10_36 *v11;
    struct s_14158ba10_37 *v12;
    uint128_t v13;
    struct s_14158ba10_38 *v14;
    struct s_14158ba10_39 *v15;
    struct s_14158ba10_40 *v16;
    float v19, v22, v23;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x588_64;
    if (v1 != 0 || a1->f0x590_64 != 0) {
        v2 = (struct s_14158ba10_32 *)a1->f0x10_64;
        v3 = v2->f0x9c_32;
        v4 = sub_144dd7540(v3);
        v5 = a1->f0x584_32;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            return;
        }
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (struct s_14158ba10_34 *)sub_1453c0100(*(uint32_u *)(v6->f0x0_64 + (v5 & 0x1ffff) * v6->f0x8_32 + 156));
        if (__builtin_expect(!!(v4 == 0 || v7 == NULL), 0)) {
            return;
        }
        v8 = (struct s_14158ba10_35 *)v7->f0x18_64;
        local_68 = v4;
        v9 = v8->f0x44_32;
        v10 = (void *)v8->f0x48_64;
        v11 = (struct s_14158ba10_36 *)sub_14158bcf0(v9, v10, v1);
        v12 = (struct s_14158ba10_37 *)sub_14158bcf0(v9, v10, a1->f0x590_64);
        if (((uint64_t)v11 | (uint64_t)v12) == 0) {
            return;
        }
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x8c0000), 0)) {
            v13 = 0x40900000;
        } else {
            v13 = a1->f0x34c_32;
            if (a2 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(v3) != 0), 0)) {
                    v14 = (struct s_14158ba10_38 *)sub_144da6540(v3);
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct s_14158ba10_39 *)v14->f0x10b8_64;
                    }
                    v16 = (struct s_14158ba10_40 *)sub_1450718b0(v2, 1);
                    if (((v16 == NULL) | (v15 == NULL)) != 0) goto L_b10;
                    sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_60, v16->f0x2b58_16, v16->f0x2b5a_8);
                    v17 = *(uint32_u *)&g_14a9b3f50;
                    if (!(as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v17)) > 0.5f)) {
                        v18 = local_68 + 1366;
                        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x80;
                        v13 = 0;
                        goto L_b10;
                    }
                    v19 = v15->f0xe00_f32 * 4.0f;
                    v20 = local_68 + 1364;
                    *(uint32_u *)v20 = *(uint32_u *)v20 & 0xff7fffff;
                    v13 = ~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v19)), 0, 32);
                    goto L_b10;
                }
            }
            v21 = sub_144e6ea40(v3);
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v13 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v21))))), 0x6fea671c);
            }
        }
    L_b10:
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x880000), 0)) {
            v22 = as_f32((uint32_t)v13);
        } else {
            v23 = a1->f0x34c_f32;
            v22 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f))), as_f32((uint32_t)v13) - v23, v23);
        }
        a1->f0x34c_f32 = v22;
        if (v11 != NULL) {
            v11->f0x80_64 = 0;
            v11->f0x88_f32 = v22;
            v11->f0x8c_f32 = v22;
            v11->f0x90_8 = 3;
        }
        if (v12 != NULL) {
            v24 = a1->f0x34c_32;
            v12->f0x80_64 = 0;
            v12->f0x88_32 = v24;
            v12->f0x8c_32 = v24;
            v12->f0x90_8 = 3;
        }
    }
    return;
}

void *sub_14158bcf0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 8);
        do {
            if (*(uint64_u *)(((char *)(a2)) + 240) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 288;
            v2 = v2 - 288;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_14158bd20(struct class_1466652d0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14158d2e0(a1) != 0), 0)) {
        sub_14576f750(a1); return;
    }
    if ((uint8_t)sub_141399620(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_14158be20(a1) != 0) {
        v1 = 15;
    } else if ((uint8_t)sub_14158bdf0(((struct s_140001440_32 *)(a1->f0x558_64))) != 0) {
        v1 = 16;
    } else if ((uint8_t)sub_14158bde0(a1->f0x1c8_32, a1->f0x584_32) != 0) {
        v1 = 31;
    } else if ((uint8_t)sub_141590720(a1) != 0) {
        v1 = 13;
    } else {
        sub_14158e2d0(a1, 1);
        v1 = (uint32_t)sub_14158d190(a1);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_14158bde0(uint32_t a1, uint32_t a2)
{
    return (a2 == 0x1ffff) & (uint8_t)(a1 >> 10);
}

int8_t sub_14158bdf0(struct s_14158bdf0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = sub_1453b2fd0(a1->f0x9c_32, 0, 0);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14158be20(struct class_1466652d0 *a1)
{
    struct s_14158be20_32 *v1;

    v1 = (struct s_14158be20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144db7b40(v1->f0x9c_32) != 0 || (a1->f0x1bd_8 & 0x20) != 0 || (a1->f0x1c1_8 & 2) != 0) {
        return 0;
    }
    return sub_14158f000(v1);
}

void sub_14158be70(struct class_1466652d0 *a1)
{
    struct s_14158be70_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v10, v11, v12;
    uint16_t v7;
    struct s_14158be70_33 *v8;
    struct s_14158be70_34 *v9;
    void *v13;
    uint128_t v14;
    float v15;
    bool v16;
    uint32_t local_24;

    v1 = (struct s_14158be70_32 *)a1->f0x10_64;
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!((a1->f0x1c0_8 & 0x20) != 0), 0)) {
        if (a1->f0x3a0_32 == 5) {
            v3 = 5;
        } else {
            a1->f0x3a0_32 = 5;
            v3 = 5;
        }
    } else {
        v4 = a1->f0x1b8_32;
        if (!((v4 >> 26) & 1)) {
            if (a1->f0x330_8 != 1) {
                if (((uint32_t)a1->f0x1ce_16 & 0x1c0) != 0) {
                    if (a1->f0x3a0_32 == 1) {
                        v3 = 1;
                        goto L_b3;
                    }
                    a1->f0x3a0_32 = 1;
                    v3 = 1;
                    goto L_b3;
                }
                v5 = a1->f0x1c8_32;
                if (!((v5 >> 21) & 1)) {
                    v6 = a1->f0x1c4_32;
                    if (__builtin_expect(!!((v6 >> 29) & 1), 0)) {
                        v3 = (~v6 >> 29) & 2;
                    } else {
                        if (__builtin_expect(!!(((v5 & 0x100) | (v4 & 0x1000000)) != 0), 0)) {
                            if ((uint8_t)sub_1446bb940(a1) != 0) goto L_b2;
                            v7 = a1->f0x1c8_32;
                        } else {
                            v7 = v5;
                        }
                        if ((v7 >> 10) & 1 && (a1->f0xd0_32 & 0x1fc0000) != 0x8c0000) goto L_b2;
                        v8 = (struct s_14158be70_33 *)sub_144da6540(v1->f0x9c_32);
                        if (__builtin_expect(!!(v8 != NULL), 0)) {
                            v9 = (struct s_14158be70_34 *)v8->f0x1080_64;
                            if (v9 == NULL) {
                                v3 = sub_14158f330(a1, v1);
                            } else if (v9->f0xc4_32 != 0) {
                                v3 = sub_14158f330(a1, v1);
                            } else if ((a1->f0x1be_8 & 0x40) == 0) {
                                v3 = sub_14158f330(a1, v1);
                            } else {
                                v3 = sub_14384e700(v1, ((struct s_141595360_33 *)(sub_1450718b0(v1, 1))), 1);
                            }
                        } else {
                            v3 = sub_14158f330(a1, v1);
                        }
                    }
                    if ((uint32_t)v3 == a1->f0x3a0_32) goto L_b3;
                    a1->f0x3a0_32 = v3;
                    goto L_b3;
                }
            }
        }
    L_b2:
        if (__builtin_expect(!!(a1->f0x3a0_32 != 0), 0)) {
            a1->f0x3a0_32 = 0;
            v3 = 0;
        } else {
            v3 = 0;
        }
    }
L_b3:
    if (__builtin_expect(!!(a1->f0x51c_32 != (uint32_t)v3), 0)) {
        sub_1402d99f0(v1->f0x9c_32, (uint32_t)v3);
        v10 = a1->f0x51c_32;
        if (__builtin_expect(!!(v10 != -1), 0)) {
            if ((uint8_t)sub_14158c240(v10, &local_24) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), local_24, 0);
            }
        }
        v11 = a1->f0x3a0_32;
        if ((uint8_t)sub_14158c240(v11, &local_24) != 0) {
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), local_24, 1);
            v12 = a1->f0x3a0_32;
        } else {
            v12 = v11;
        }
        a1->f0x51c_32 = v12;
    }
    if (a1->f0x332_8 == 0) {
        v13 = (void *)(v2 + 1232);
        ((void (*)(FD_ANYARGS))sub_14158d640)(v1,   &v14);
        a1->f0x384_32 = v14;
        sub_14158c130(((struct s_14158c130_0 *)(v13)), v14);
    }
    if (__builtin_expect(!!((a1->f0x1ca_8 & 0x20) != 0), 0)) {
        v15 = a1->f0x384_f32;
        v16 = 0.0f != v15;
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 162, 0.0f == v15);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 163, v16); return;
    }
    return;
}

void sub_14158c130(struct s_14158c130_0 *a1, float a2)
{
    struct s_14158c130_32 *v1;
    struct s_14158c130_33 *v2;
    uint32_t v3;
    void *v4;
    float v5, v6, v8;
    uint128_t v7;
    uint8_t local_58[25];

    a1->f0x14c_f32 = a2;
    v1 = (struct s_14158c130_32 *)a1->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14158c130_33 *)a1->f0xa8_64;
    if (v2 != NULL) {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v3) == 0) {
            v4 = (void *)sub_144d9f7c0(v3);
            if (v4 != NULL) {
                v5 = as_f32((uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32))) - a2;
                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v7 = fmodf(v6 + v5, 6.2831855f);
                v8 = as_f32((uint32_t)v7) - v6;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint128_t *)local_58 = 0;
                *(uint8_t *)&local_58[24] = 2;
                sub_144e2d0f0(local_58, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32)));
                sub_144e2c700(v4, ((struct s_144e2c710_1 *)(local_58)));
            }
        }
    }
    return;
}

int8_t sub_14158c240(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 <= 3) {
        *(uint32_u *)a2 = *(uint32_u *)(g_146516550 + ((uint64_t)v1 << 2));
    }
    return v1 < 4;
}

int8_t sub_14158c260(struct class_1466652d0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14158c260_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14158c260_33 *v4;
    struct s_14158c260_34 *v5;

    v1 = (struct s_14158c260_32 *)a1->f0x10_64;
    v2 = sub_144e58980(v1->f0x9c_32);
    if ((a1->f0x1bf_8 & 4) != 0) {
        return 0 & 1;
    }
    if ((uint8_t)sub_14158c3a0(v1) != 0) {
        if ((a2 | a3 | (v2 == 0)) == 1) {
            v3 = a1->f0x1c0_32 & 0x20;
            if (v3 == 0) {
                return 1 & 1;
            }
        }
    }
    if ((((a2 & a3) ^ 1) | (uint8_t)sub_14158c320(v1)) == 0) {
        v4 = (struct s_14158c260_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14158c260_34 *)v4->f0x7b8_64;
            if (v5 != NULL) {
                sub_141dd5030(v5, 0, 1, 0);
                return v5->f0x24_8 & 1;
            }
        }
    }
    return 0 & 1;
}

int32_t sub_14158c320(struct s_14158c320_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e63d10(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_14158c360(((struct s_140b73e00_0 *)(v1 + 576)));
        }
    }
    return 0;
}

int32_t sub_14158c360(struct s_140b76130_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140b76130(a1, 0, -1.0f) != 0) {
        v1 = 0;
    } else {
        v2 = sub_140b76770(a1, 1.0f, 1, __noarg);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}

int32_t sub_14158c3a0(struct s_14158c3a0_0 *a1)
{
    uint32_t v1;
    struct s_14158c3a0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_14158c3a0_33 *v5;
    uint128_t v6, v7, v8, v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14158c3a0_32 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = v2->f0x10_8;
    if ((v4 & 2) == 0 && (v4 & 1) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (struct s_14158c3a0_33 *)sub_144e63d10(v1);
    if (v5 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v5->f0x234_8 & 0x40) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = sub_140f0b590(a1, 0, 0);
    v7 = v5->f0x5ac_32;
    v8 = v5->f0x5f0_32;
    if ((uint8_t)sub_140b76770(((struct s_140b73e00_0 *)(((char *)((void *)v5)) + 576)), 0.1f, 0, __noarg) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.5f), 0, 32);
    v3 = (uint32_t)(v_fcmp_olt32x4(v9, v7) | v_fcmp_olt32x4(v9, v8));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_14158c480(struct s_14158c480_0 *a1, uint32_t a2)
{
    struct s_14158c480_32 *v1;
    uint32_t v2;

    if ((a2 & 0x1fc0000) == 0x200000) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14158c480_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (__builtin_expect(!!((v2 >> 8) & 1), 0)) {
            v1->f0x14_32 = v2 & 0xfffffeff;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 40); return;
            }
        }
    }
    return;
}

int32_t sub_14158c4e0(struct class_1466652d0 *a1, struct s_14158c4e0_1 *a2)
{
    uint32_t v1, v3, v5, v11, v18, v22, v26, v28, v31, v33;
    struct s_14158c4e0_32 *v2;
    struct s_14158c4e0_33 *v4;
    int8_t v6;
    struct s_14158c4e0_34 *v7;
    struct s_14158c4e0_35 *v8;
    float v9;
    struct s_14158c4e0_36 *v10;
    uint64_t v12, v14, v16, v17, v24, v27;
    struct s_14158c4e0_37 *v13;
    bool v15;
    struct s_14158c4e0_38 *v19;
    struct s_14158c4e0_39 *v20;
    void *v21;
    struct s_14158c4e0_40 *v23;
    uint16_t v25, v29, v34;
    uint8_t v30, v32;
    uint64_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14158c4e0_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 4) == 0) {
        return 0;
    }
    if (((v3 & 0x800) | (a1->f0x1c8_32 & 8)) != 0) {
        return 0;
    }
    v4 = (struct s_14158c4e0_33 *)sub_144eb3780(v1);
    v5 = a1->f0x320_32;
    v6 = v4->f0x40_8;
    if (v5 != (uint32_t)v6) {
        if (v5 != (v6 == 0)) {
            return 0;
        }
        if ((uint8_t)sub_141467400(a2) == 0) {
            return 0;
        }
        v7 = (struct s_14158c4e0_34 *)sub_144db6390(((char *)((void *)v4)) + 64, (uint32_t)v6);
        if (v7 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14522d0a0(v7->f0x9c_32) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141399690(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14158d530)(a1->f0x1bc_32, 0)   != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144dd0a60)(v1, 0)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bdb0(a2->f0x48_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bda0(a2->f0x68_32) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_14502f040(a2, 0) != 0) {
        return 0;
    }
    v8 = (struct s_14158c4e0_35 *)sub_144dd1230(a2->f0x9c_32);
    if (v8 != NULL) {
        v9 = v8->f0x44_f32;
        if (v9 == 1.0f) {
            return 0;
        }
    }
    v10 = (struct s_14158c4e0_36 *)a1->f0x10_64;
    v11 = v10->f0x9c_32;
    v12 = sub_144ef6280(v11);
    if (v12 != 0 && ((*(uint8_t *)(v12 + 25) & 1) != 0 || (*(uint8_t *)(v12 + 165) & 1) != 0)) {
        return 0;
    }
    v13 = (struct s_14158c4e0_37 *)sub_1450f21c0(v11);
    if (v13 != NULL) {
        if ((uint8_t)sub_144ead4e0(v13->f0x8_64, ((void *)(v13->f0x28_64))) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14092e600(v10, 1, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141467400(a2) == 0) {
        v14 = 0;
    } else {
        v15 = v4->f0x40_8 == 0;
        if ((uint8_t)sub_1451edeb0(v4->f0x8_64, v15) == 0) {
            v14 = v15;
        } else {
            v16 = ((uint64_t)(sub_144db6390(((char *)((void *)v4)) + 64, v15)));
            if (((v16 != 0) & (v16 != (uint64_t)v10)) != 0) {
                return 0;
            }
            v14 = v15;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v10->f0x9c_32) == 0), 0)) {
        v17 = sub_14158f5c0(v10);
        return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 ^ 1);
    }
    v18 = (v14 & 0xffffffffffffff00) | 1;
    if ((a1->f0x1c9_8 & 1) != 0) {
        return v18;
    }
    v19 = (struct s_14158c4e0_38 *)sub_1450718b0(v10, 1);
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        v20 = (struct s_14158c4e0_39 *)sub_144fe37f0(a2->f0x9c_32);
        if (v20 != NULL) {
            v21 = (void *)v20->f0x38_64;
            v22 = (uint32_t)sub_14519e820(v20->f0x30_32, v21, *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104));
            if (v22 != -1) {
                v23 = ((struct s_14158c4e0_40 *)(*(ptr_u *)(v20->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v21)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3))));
                if (v23 != NULL && v23->f0x34_8 != 0) {
                    return 0;
                }
            }
        }
        return v18;
    }
    sub_14501bda0(v19->f0x308_64, v19->f0x2a45_8, &local_38, v19->f0x2cf4_16, v19->f0x2cf6_8);
    v24 = sub_144e6ea40(v10->f0x9c_32);
    if (v24 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v24))))), 0x63e8c281) != 0) {
            v25 = a1->f0x3b8_16;
            if (((uint8_t)v25 & 0x20) == 0) {
                a1->f0x3b8_16 = v25 | 0x20;
            }
        }
    }
    v26 = a1->f0x324_32;
    if (v26 != 0) {
        v27 = v26;
    } else {
        v28 = *(uint32_u *)&g_14abbef40;
        a1->f0x324_32 = v28;
        v27 = v28;
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v27) > 249), 0)) {
        v29 = a1->f0x3b8_16;
        if (((uint8_t)v29 & 0x20) == 0) {
            v30 = v29;
        } else {
            v31 = (uint32_t)v29 & 0xffdf;
            a1->f0x3b8_16 = v31;
            v30 = v31;
        }
        v32 = v30 & 0x10;
        v18 = (v14 & 0xffffffffffffff00) | (uint8_t)(v32 == 0);
        if (__builtin_expect(!!(v32 != 0 || (uint8_t)(a2->f0xfa_8 - 7) > 1), 0)) {
            return v18;
        }
        if ((a1->f0x1c7_8 & 0x20) == 0 && (int8_t)a1->f0x1b8_8 >= 0) {
            return v18;
        }
    } else {
        v33 = *(uint32_u *)&g_14a9b3f50;
        if ((uint32_t)sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 250, 0.5f, v33, 1) < 2) {
            return 0;
        }
        v34 = a1->f0x3b8_16;
        if (((uint8_t)v34 & 0x10) == 0) {
            a1->f0x3b8_16 = v34 | 0x10;
        }
    }
    return 0;
}

int32_t sub_14158c8d0(struct s_14158c8d0_0 *a1, struct class_1462f7170 *a2, void *a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v2, v12, v14, v21, v22, v24;
    uint64_t v3, v5, v20, v28;
    uint32_t v4, v15, v17;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v13, *v19;
    struct s_14158c8d0_35 *v16;
    struct s_14158c8d0_36 *v18;
    float v23, v27;
    struct s_14158c8d0_37 *v25;
    struct s_14158c8d0_38 *v26;
    uint8_t local_e30[37];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[16];
    uint8_t local_dc8[1264];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint128_t *)a5 = *(uint128_t *)a3;
    v1 = (uint128_t)as_u32(a4);
    v2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)a3);
    if (a1 == NULL || a1->f0x30_8 != 2) {
        v3 = 0x20020c4;
    } else {
        v3 = (uint8_t)sub_14510e7b0(a1->f0x9c_32) != 0 ? (uint64_t)8324 : 0x20020c4;
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v4 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8d8[32] = v4;
            }
            memcpy(local_8b0, &local_dc8[40], v5);
            *(uint32_u *)&local_8d8[36] = v4;
        }
        v6 = *(v256_u *)&local_dc8[1064];
        v7 = *(v256_u *)&local_dc8[1141];
        v8 = *(v256_u *)&local_dc8[1128];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_dc8[1096];
        v9 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_8b0[1101] = v7;
        *(v256_u *)&local_8b0[1088] = v8;
        *(v256_u *)&local_8b0[1024] = v6;
        v10 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)local_438 = v9;
        v11 = *(v256_u *)&local_dc8[1232];
        *(v256_u *)&local_438[32] = v10;
        *(v256_u *)&local_438[48] = v11;
    }
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e30 = local_dc8;
    *(ptr_u *)local_8d8 = local_438;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(uint128_u *)&local_e30[8] = 0;
    *(uint64_u *)&local_e30[24] = 0x1ffffffff;
    *(uint32_u *)&local_e30[32] = 0;
    *(uint8_t *)&local_e30[36] = 0;
    v12 = *(uint128_t *)a3;
    v13 = (void *)sub_144febb80(local_8d8);
    local_e08 = v2;
    local_df8 = v12;
    sub_1451ae4b0(v13, &local_df8, &local_e08);
    *(ptr_u *)&local_438[376] = local_e30;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), local_dc8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e30;
    *(uint64_u *)&local_8b0[1096] = v3;
    if (a2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(a2))->vf31(), 0, 0xffff, 0,   &v14);
        *(uint32_u *)&local_8b0[1120] = v14;
    }
    if (a6 != 0) {
        *(ptr_u *)local_dd8 = a1;
        *(ptr_u *)&local_dd8[8] = a2;
        sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_dd8, 2, 240);
    }
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
        v15 = 0;
    } else {
        v16 = (struct s_14158c8d0_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e30 + 32));
        if (v16 != NULL) {
            if ((v16->f0x31_8 & 2) != 0) {
                v17 = v16->f0x9c_32;
                v18 = (struct s_14158c8d0_36 *)sub_1450ed6c0(v17);
                if (v18 == NULL || v18->f0x14c_8 == 0 || (v19 = ((void *)(v18->f0x10_64)), ((v19 == a1) | (v19 == a2)) == 0)) {
                    if (a7 != 0 || (void *)v16 == a1 || v16->f0x30_8 != 2) {
                        v20 = v17;
                        goto L_b22;
                    }
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v17))), &local_de8);
                    v21 = local_de8;
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = *(float_u *)&g_14abbe220;
                    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v23 * v23)) {
                        v20 = v17;
                        goto L_b22;
                    }
                }
            }
            v15 = 0;
            goto L_b23;
        }
        v20 = 0;
    L_b22:
        v25 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_e30));
        v26 = (struct s_14158c8d0_38 *)a5;
        v27 = v25->f0x8_f32 + 1.0f;
        v26->f0x8_f32 = v27;
        *(uint128_t *)v26 = *(uint128_t *)v25;
        v15 = (v20 & 0xffffffffffffff00) | 1;
    }
L_b23:
    sub_144e510e0(((struct class_1463708a0 *)(local_e30)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v28 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v15;
}

void sub_14158cd50(struct class_1466652d0 *a1)
{
    struct s_14158cd50_32 *v1;
    struct s_1416c61d0_0 *v2;
    uint32_t v3;

    v1 = (struct s_14158cd50_32 *)a1->f0x10_64;
    sub_14158fc30(a1, v1);
    if (__builtin_expect(!!((a1->f0x1c8_8 & 0x10) != 0), 0)) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x5c0000) {
            v2 = (struct s_1416c61d0_0 *)sub_144dd7540(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = a1->f0x31c_32;
                sub_1416c61d0(v2, ((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), v3); return;
            }
        }
    }
    return;
}

void sub_14158cdc0(struct class_1466652d0 *a1)
{
    uint32_t v1, v2, v4, v7, v8, v9, v12, v14, v15, v16, v18, v20, v24, v25;
    int32_t v3;
    struct s_14158cdc0_34 *v5;
    struct s_14158cdc0_35 *v6;
    void *v10;
    uint8_t v11;
    struct s_14158cdc0_37 *v13;
    uint64_t v17, v19, v21;
    struct s_1413bbbb0_1 *v22;
    struct s_14158cdc0_38 *v23;
    struct s_14158cdc0_33 *v26;
    struct s_1452e2b10_0 *v27;
    struct s_1452e2b10_0 *v28;
    uint8_t local_88[40];
    uint8_t local_60[16];
    uint8_t local_50[21];

    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x3e0_64 + 176) != 0), 1)) {
        return;
    }
    if (a1->f0x568_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x569_8 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x560_32 = v1;
        a1->f0x569_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x560_32;
    }
    if ((int32_t)(v2 + a1->f0x564_32) > v3) {
        return;
    }
    v4 = a1->f0x140_32;
    v5 = (struct s_14158cdc0_34 *)a1->f0x10_64;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    v7 = v4 & 0x1ffff;
    v8 = v6->f0x30_32;
    v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    v10 = (void *)sub_144eb3780(*(uint32_u *)(((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7 * v6->f0x8_32 + v6->f0x0_64 : 0) + 156));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_50[8] = 0;
    *(uint8_t *)&local_88[32] = 1;
    *(uint32_u *)&local_88[36] = 0xffffffff;
    *(uint8_t *)&local_50[20] = 0;
    *(uint32_u *)&local_50[16] = 0;
    *(uint128_t *)local_88 = *(uint128_u *)(((char *)((void *)a1)) + 440);
    *(uint64_u *)&local_88[16] = a1->f0x1c8_64;
    if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
        v11 = 1;
    } else {
        v12 = a1->f0x140_32;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        v14 = v12 & 0x1ffff;
        v15 = v13->f0x30_32;
        v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        v17 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) != 0 ? 0 : v14 * v13->f0x8_32 + v13->f0x0_64;
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14158d0f0)(*(uint8_t *)(v17 + 48), *(uint32_u *)(v17 + 156), v5, (uint8_t)v15)   != 0), 0)) {
            v18 = *(uint32_u *)(((char *)(sub_1450fb340(v12))) + 156);
            v11 = sub_144de6230(v18) != 0;
        } else {
            v11 = 0;
        }
    }
    if ((uint8_t)sub_14158b430(a1) != 0) {
        v19 = a1->f0x2fc_32;
    } else if (v10 == NULL) {
        v19 = 0xffffffff;
    } else {
        v19 = sub_1450e1d70(v10, v5);
    }
    *(uint32_u *)&local_88[24] = v19;
    *(uint32_u *)&local_88[28] = a1->f0x170_32;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_60)), v5);
    v20 = a1->f0x140_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        v22 = NULL;
    } else {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v22 = NULL;
        } else {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
            v22 = (struct s_1413bbbb0_1 *)((((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0);
        }
    }
    sub_1413bbbb0(((struct s_140019720_0 *)(local_50)), v22);
    *(uint16_u *)&local_50[16] = 257;
    v26 = (struct s_14158cdc0_33 *)a1->f0x3e0_64;
    if (v11 != 0) {
        sub_1438494f0(v26, ((struct s_14158f700_1 *)(local_88)));
    } else {
        sub_14158d0e0(v26, ((struct s_14158f700_1 *)(local_88)));
    }
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_50[8]));
    if (v27 != NULL) {
        sub_1452e2b10(v27, *(uint16_u *)local_50);
    }
    *(uint64_u *)&local_50[8] = 0;
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[8]));
    if (v28 != NULL) {
        sub_1452e2b10(v28, *(uint16_u *)local_60);
    }
    return;
}

void sub_14158d0e0(struct s_14158f700_0 *a1, struct s_14158f700_1 *a2)
{
    sub_14158f700(a1, a2, 1); return;
}

int32_t sub_14158d0f0(uint8_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144eb3780(a2);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v3 = sub_1450e1d70(v1, a3);
        v2 = sub_14158d140(a1, a2, (uint32_t)v3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_14158d140(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14158d140_32 *v1;
    struct s_14158d140_33 *v2;
    uint8_t v3;

    if (a1 != 2) {
        return 0;
    }
    v1 = (struct s_14158d140_32 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = (struct s_14158d140_33 *)sub_140974810(v1->f0x8_64, v1->f0x40_8, a3);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = 1;
            if (v2->f0x18_32 == 1) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_14158d190(struct class_1466652d0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14158d200(a1) != 0), 0)) {
        v1 = 30;
    } else if ((a1->f0x1bd_8 & 4) != 0) {
        v1 = 5;
    } else if ((uint8_t)sub_14158d260(a1) != 0) {
        v1 = 19;
    } else if ((uint8_t)sub_14158e110(a1) == 0) {
        v1 = (uint8_t)sub_14210be20(a1) != 0 ? (uint32_t)37 : 24;
    } else {
        v1 = 23;
    }
    return v1;
}

int32_t sub_14158d200(struct class_1466652d0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(sub_140d761f0(v1) == 0 || a1->f0x31c_32 != 1), 1)) {
        return 0;
    }
    v2 = a1->f0x310_32;
    v3 = *(uint32_u *)(sub_140d761f0(v1) + 156);
    return sub_143856730(*(uint32_u *)(a1->f0x10_64 + 156), v3, v2);
}

int8_t sub_14158d260(struct class_1466652d0 *a1)
{
    struct s_14158d260_32 *v1;
    uint32_t v2;

    if (((uint32_t)a1->f0x1c0_16 & 0x208) != 0) {
        return 0;
    }
    v1 = (struct s_14158d260_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 12) < 3) {
        return 0;
    }
    if ((uint8_t)sub_14510e7b0(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_143857350(v1) == 0) {
            v2 = a1->f0x314_32;
            if (v2 != -1) {
                return v2 != a1->f0x310_32;
            }
        }
    }
    return 0;
}

int32_t sub_14158d2e0(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6, v7, v13;
    uint64_t v2, v10, v11;
    struct s_14158d2e0_33 *v3;
    struct s_14158d2e0_32 *v4;
    struct s_145761b50_0 *v8;
    struct s_14158d2e0_34 *v9;
    struct s_14158d2e0_35 *v12;
    float v14;
    bool v15;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14158d2e0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = v3->f0x9c_32;
    v8 = (struct s_145761b50_0 *)a1->f0x10_64;
    v9 = (struct s_14158d2e0_34 *)sub_144eb3780(v7);
    if (v9 != NULL) {
        v10 = sub_1450e1d70(v9, v8);
        v11 = v9->f0x8_64;
        v12 = (struct s_14158d2e0_35 *)sub_14546c4e0(v11);
        if (v12 != NULL && (v12->f0x48_8 & 2) != 0) {
            return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        }
        v12 = (struct s_14158d2e0_35 *)sub_145305110(v11, (uint32_t)v10);
        if (v12 != NULL && (v12->f0x31_8 & 1) != 0) {
            return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        }
        v13 = a1->f0x310_32;
        if ((uint8_t)sub_14092e5c0(v11, v13) != 0) {
            v12 = (struct s_14158d2e0_35 *)sub_1410a4240(v11, v9->f0xf40_32, v13);
            if ((v12 != NULL && (v12->f0x58_8 & 4) != 0) || (a1->f0x1b8_8 & 8) != 0) {
                return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (v3->f0x30_8 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_141399690(a1, 1) == 0), 1)) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x380000) {
                if ((uint8_t)sub_14158d530(a1->f0x1bc_32) == 0 && ((uint32_t)a1->f0x1c0_16 & 0x820) == 0) {
                    v12 = (struct s_14158d2e0_35 *)sub_14196b470(v3);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v12 != 0), 0)) {
                        return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_145430cf0(v3, 35) != 0), 0)) {
                v12 = (struct s_14158d2e0_35 *)sub_144dd0a60(v7);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v12 = (struct s_14158d2e0_35 *)sub_144f1bdb0(v3->f0x48_32);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v12 = (struct s_14158d2e0_35 *)sub_144f1bda0(v3->f0x68_32);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v12 = (struct s_14158d2e0_35 *)sub_14502f040(v3, 0);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v12 = (struct s_14158d2e0_35 *)sub_144dd1230(v3->f0x9c_32);
                if (v12 != NULL && (v12->f0x10_8 & 1) != 0) {
                    v14 = v12->f0x44_f32;
                    v15 = f32_unordered(v14, 1.0f);
                    if (f32_lessgreater(v14, 1.0f) || v15) {
                        return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14158d530(a1->f0x1bc_32) != 0), 0)) {
        v12 = (struct s_14158d2e0_35 *)sub_145761b50(v8, a1->f0x310_32);
        if ((uint8_t)(uint64_t)v12 == 0) {
            return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_14158d540(a1);
}

int8_t sub_14158d530(uint32_t a1)
{
    return (a1 & 0x6000000) != 0;
}

int32_t sub_14158d540(struct class_1466652d0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14158d540_33 *v3;
    struct s_14158d540_34 *v5;

    if ((a1->f0x1bd_8 & 4) != 0) {
        return 0;
    }
    v1 = a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(((void *)(v1)), 0, 0, 1) == 0), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x140_32))) + 156);
    v3 = (struct s_14158d540_33 *)sub_144eb3780(v2);
    if (v3 != NULL) {
        v4 = sub_1450e1d70(v3, ((void *)(v1)));
        v5 = (struct s_14158d540_34 *)sub_145305110(v3->f0x8_64, (uint32_t)v4);
        if (v5 != NULL) {
            if ((v5->f0x34_8 & 0x10) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_14158d5c0(struct class_1466652d0 *a1)
{
    struct s_14158d5c0_32 *v1;
    uint32_t v2;
    struct s_14158d5c0_34 *v3;
    uint64_t v4;
    float v5;

    v1 = (struct s_14158d5c0_32 *)sub_14158b7b0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144f680e0(v2) != 0) {
            v3 = ((struct s_14158d5c0_34 *)(*(ptr_u *)(((char *)(sub_1453c0100(v2))) + 24)));
            if (v3->f0xa0_f32 >= v3->f0xa8_f32) {
                sub_14158e2d0(a1, 0);
                v4 = 23;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            return;
        }
    }
    v5 = a1->f0xd4_f32;
    if (__builtin_expect(!!(v5 != 0.0f), 0)) {
        v4 = 27;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    return;
}

void sub_14158d640(struct s_14158d640_0 *a1)
{
    struct s_14158d640_32 *v1;
    uint128_t v2, v15, v18, v19, v20, v21, v22, v23, v25, v32, v37, v40, v44, v46, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v61;
    uint32_t v3, v7, v17, v24, v26, v27, v31, v38, v39, v47, v63;
    struct s_14158d640_33 *v4;
    bool v5, v34;
    uint64_t v6, v8, v9, v28, v29, v35, v36;
    uint8_t v10, v11, v12, v13, v16;
    float v14, v33, v41, v42, v43, v45, v59, v60, v62;
    struct s_14158d640_35 *v30;
    struct s_14158d640_34 *v48;
    uint8_t local_134[16];
    uint8_t local_124[12];
    uint8_t local_118[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint32_u *)local_134 = 0;
    v1 = (struct s_14158d640_32 *)sub_144e58940(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_124[4] = sub_1450718b0(a1, 1);
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v2);
    v3 = a1->f0x9c_32;
    v4 = (struct s_14158d640_33 *)sub_144dd7540(v3);
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5 || v4->f0x4e4_32 != 0x1755187f), 1)) {
        *(uint32_u *)&local_134[8] = (uint32_t)sub_14158dd30(v3);
        *(uint32_u *)&local_134[12] = 0;
    } else {
        v6 = sub_1412549e0(v3);
        *(uint32_u *)&local_134[8] = v6;
        *(uint32_u *)&local_134[12] = (v6 & 0xffffffffffffff00) | 1;
    }
    v7 = a1->f0x9c_32;
    v8 = sub_144e238f0(v7);
    v9 = sub_145430e70(v7, 54);
    *(uint8_t *)&local_134[7] = (uint8_t)sub_145430e70(v7, 125);
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v10 = (uint8_t)sub_145430e70(v7, 26);
        v11 = (uint8_t)sub_145430e70(v7, 27);
        v12 = (uint8_t)sub_145430e70(v7, 76);
    }
    *(uint8_t *)&local_134[6] = (uint8_t)sub_145430e70(v7, 149);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        v13 = (uint8_t)sub_145430e70(v7, 138);
    } else {
        v13 = 0;
    }
    if (v5) {
        v14 = 3.4028235e38f;
    } else {
        ((void (*)(FD_ANYARGS))sub_14158dd80)(((char *)((void *)v4)) + 1232,   &v15);
        v14 = as_f32((uint32_t)v15);
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        if (v11 != 0) {
            sub_14383dee0(a1, *(uint32_u *)&local_134[8], local_134, (uint8_t)*(uint32_u *)&local_134[12]);
            v16 = 1;
        } else {
            v17 = a1->f0x9c_32;
            if ((uint8_t)sub_14158e020(v17, v1) != 0) {
                *(uint8_t *)local_118 = 1;
                sub_14383e100(a1, v1, local_134, local_118);
                if (__builtin_expect(!!(*(uint8_t *)local_118 == 0), 1)) {
                    return;
                }
                v16 = 1;
            } else if (v12 != 0) {
                *(uint128_t *)local_118 = 0;
                sub_141593fb0(a1, v1, local_118);
                v18 = *(uint128_t *)local_118;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                v24 = (uint32_t)as_u128(atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 7, 7)));
                *(uint32_u *)local_134 = v24;
                v16 = 1;
            } else if (v13 != 0) {
                ((void (*)(FD_ANYARGS))sub_140be3690)(  &v25);
                v26 = v25;
                *(uint32_u *)local_134 = v26;
                v16 = 1;
            } else {
                v27 = *(uint32_u *)&local_134[8];
                if (v27 != 0) {
                    v16 = 1;
                    if (v27 <= 2) {
                        if (__builtin_expect(!!(((!f32_lessgreater(v14, 3.4028235e38f) & !f32_unordered(v14, 3.4028235e38f)) | (uint8_t)v9) == 0), 1)) {
                            *(float_u *)local_134 = v14;
                        } else {
                            v28 = sub_144e238f0(v17);
                            if (((*(uint64_u *)&local_124[4] == 0) | ((uint8_t)v28 ^ 1)) != 0) {
                                v29 = ((uint64_t)(sub_144d9f7c0(v17)));
                                if (v29 == 0) goto L_b13;
                                v30 = (struct s_14158d640_35 *)sub_145033e90(((void *)(v29)));
                                local_a8 = *(uint128_t *)v30;
                                v31 = v30->f0x10_32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v31, 1,   &v32);
                                v33 = as_f32((uint32_t)v32);
                            } else {
                                v33 = as_f32((uint32_t)sub_14383de00(((struct s_140002b30_32 *)(*(uint64_u *)&local_124[4])))) + as_f32((uint32_t)v2);
                            }
                            *(float_u *)local_134 = v33;
                        }
                    }
                } else {
                    v34 = f32_unordered(v14, 3.4028235e38f);
                    if (f32_lessgreater(v14, 3.4028235e38f) || v34) {
                        if ((uint8_t)sub_145430e70(v17, 54) == 0) {
                            *(float_u *)local_134 = v14;
                            v16 = 1;
                            goto L_b13;
                        }
                    }
                    v35 = sub_144e238f0(v17);
                    if (((*(uint64_u *)&local_124[4] == 0) | ((uint8_t)v35 ^ 1)) == 0) {
                        *(uint32_u *)local_134 = v2;
                        *(uint128_t *)local_118 = 0;
                        v36 = sub_14383e2f0(v17, local_118);
                        v16 = v36;
                        if ((uint8_t)v36 != 0) {
                            v37 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            local_c8 = *(uint128_t *)local_118;
                            local_b8 = v37;
                            sub_14383e360(&local_b8, &local_c8, local_134);
                        }
                    } else {
                        v38 = (uint32_t)sub_1409112e0(a1);
                        *(uint32_u *)local_134 = v38;
                        v16 = 1;
                    }
                }
            }
        }
    } else {
        v39 = a1->f0x9c_32;
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_14158de00(&local_d8, v39, local_134);
        v16 = 1;
    }
L_b13:
    v40 = atan2f(v1->f0x44_32, v1->f0x54_32);
    v41 = *(float_u *)local_134;
    v42 = v41 - as_f32((uint32_t)v40);
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = as_f32((uint32_t)v44) - v43;
    v46 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v44, as_u32(v45), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)local_124 = v46;
    if (v5) {
        v47 = 0xffffffff;
    } else {
        v47 = v4->f0x604_32;
    }
    v48 = (struct s_14158d640_34 *)sub_1451edd10(v1, v47);
    if (__builtin_expect(!!(v48 != NULL && (v48->f0x21_8 & 0x40) != 0), 0)) {
        sub_14096f920(local_118, v1, v47);
        v49 = *(uint128_t *)local_118;
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
        v55 = rcpps(v54);
        v56 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55)), *(uint128_u *)&local_118[16]);
        v57 = (uint32_t)v56;
        v58 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64))));
        v59 = v41 - as_f32((uint32_t)as_u128(atan2f(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v58, v58, 1, 1, 3, 3))));
        v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
        v61 = fmodf(v60 + v59, 6.2831855f);
        v62 = as_f32((uint32_t)v61) - v60;
        v46 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v61, as_u32(v62), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint32_u *)local_124 = v46;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_134[6] != 0), 0)) {
        v63 = a1->f0x9c_32;
        if ((uint8_t)sub_145430e70(v63, 162) != 0) {
            if ((uint8_t)sub_145430e70(v63, 163) == 0 || 1.5707964f > as_f32((uint32_t)v46 & 0x7fffffff)) {
                return;
            }
        }
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v9 | (*(uint8_t *)&local_134[7] ^ 1)) != 1), 1)) {
        return;
    }
    if ((v5 | v16) != 0 || v1->f0x30_8 != 2) {
        return;
    }
    if (v1->f0xfa_8 != 0) {
        return;
    }
    sub_14383e420(v1->f0x9c_32, v4->f0x5f0_32, local_124);
    return;
}

int32_t sub_14158dd30(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140140130_0 *v3;
    uint32_t local_c;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v1)));
        local_c = 0;
        sub_140140130(v3, 0x367c5ef07, &local_c);
        v2 = local_c;
    }
    return v2;
}

void sub_14158dd80(struct s_14158dd80_0 *a1)
{
    struct s_14096c770_1 *v1;
    uint128_t v2;
    int32_t v3;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_14096c770_1 *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = 0;
        v1 = NULL;
    } else {
        v3 = a1->f0x120_32;
        if (v3 == -1) {
            v2 = 0;
        } else {
            sub_14096c770(local_58, v1, v3, 0, 0);
            v2 = *(uint128_t *)&local_58[48];
            v1 = (struct s_14096c770_1 *)a1->f0xa8_64;
        }
    }
    local_68 = v2;
    sub_14158ded0(((struct s_1400947e0_0 *)(((char *)((void *)a1)) + 340)), v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 192)), &local_68);
    return;
}

int8_t sub_14158de00(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;
    uint128_t local_68;
    uint8_t local_58[8];
    uint8_t local_48[8];

    v1 = *(uint128_t *)a1;
    if (sub_14158dea0(a2) != 0) {
        v2 = sub_144dd7540(a2);
        if (v2 != 0) {
            v3 = (void *)(v2 + 1424);
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) != 0) {
                local_68 = v1;
                sub_144dc3790(&local_68, local_48);
                sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), local_58);
                *(uint32_u *)a3 = (uint32_t)sub_145334cc0(*(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)local_48, *(uint32_u *)&local_48[4]);
                return 1;
            }
        }
    }
    return 0;
}

void *sub_14158dea0(uint32_t a1)
{
    struct s_14158dea0_32 *v1;

    if ((uint8_t)sub_144e2df50(a1) != 0) {
        v1 = (struct s_14158dea0_32 *)sub_144dd7540(a1);
        if (v1 != NULL) {
            return (void *)v1->f0x578_64;
        }
    }
    return NULL;
}

__regs_t sub_14158ded0(struct s_14158ded0_0 *a1, struct s_14158ded0_1 *a2, struct s_144fa06b0_0 *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v6, v8;
    float v3, v4, v7, v9;
    uint64_t v5;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[8];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            if (v1 != 1) {
                v2 = 0x7f7fffff;
                return __regs(  v1,   v2);
            }
            v2 = a1->f0x0_32;
            return __regs(  v1,   v2);
        }
        if (a2 == NULL) {
            v2 = 0x7f7fffff;
            return __regs(  v1,   v2);
        }
        v3 = a1->f0x0_f32;
        v4 = as_f32((uint32_t)as_u128(atan2f(a2->f0x44_32, a2->f0x54_32))) + v3;
    } else {
        if (a2 == NULL) {
            v2 = 0x7f7fffff;
            return __regs(  v1,   v2);
        }
        v5 = ((uint64_t)(sub_145311e80(a3)));
        if ((uint8_t)v5 == 0) {
            return __regs(  v5,   0x7f7fffff);
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0), 0)) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_78);
        } else {
            *(uint128_t *)local_78 = *(uint128_t *)a4;
        }
        sub_144fa06a0(a3, local_58);
        v6 = sub_145334cc0(*(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)local_78, *(uint32_u *)&local_78[4]);
        v4 = as_f32((uint32_t)v6) + a1->f0x0_f32;
    }
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    ((float (*)(FD_ANYARGS))fmodf)(v7 + v4, 6.2831855f,   &v8);
    v9 = as_f32((uint32_t)v8) - v7;
    v2 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    return __regs(  __clobbered_rax,   v2);
}

int32_t sub_14158e020(uint32_t a1, struct s_14158e020_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_14158e020_32 *v3;
    struct s_14158e020_33 *v6;
    struct s_14158e020_34 *v7;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x30_8 != 2), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14510e7b0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_145430e70(a1, 136);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(a1, 155) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(a1, 24) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430cf0(a2, 28) != 0) {
        return v2;
    }
    v3 = (struct s_14158e020_32 *)sub_144dd7540(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x5f0_32;
    v5 = v3->f0x5f4_32;
    if (v5 == -1) {
        v6 = NULL;
    } else {
        v6 = (struct s_14158e020_33 *)sub_144ed5ad0(a2, v5);
    }
    if (v4 != -1) {
        v7 = (struct s_14158e020_34 *)sub_144ed5ad0(a2, v4);
        if (((v7 == NULL) | (v6 == NULL)) == 0) {
            if (v7->f0x34_32 == 4) {
                return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6->f0x34_32 != 4);
            }
        }
    }
    return 0;
}

int8_t sub_14158e110(struct class_1466652d0 *a1)
{
    struct s_14158e110_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_14158e110_33 *v3;
    struct s_14158e110_34 *v7;
    struct s_14158e110_35 *v8;
    uint16_t v9;

    v1 = (struct s_14158e110_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144db7b20(v1->f0x9c_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x1b8_8 < 0), 0)) {
        if ((uint8_t)sub_140c8dcd0(v1, ((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), 0xdf339fad) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(((uint32_t)a1->f0x1c0_16 & 0xa08) == 0), 1)) {
        v2 = a1->f0x140_32;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        v4 = v2 & 0x1ffff;
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = (struct s_14158e110_34 *)sub_144eb3780(*(uint32_u *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 156));
        v8 = (struct s_14158e110_35 *)sub_1410a4240(v7->f0x8_64, v7->f0xf40_32, a1->f0x310_32);
        if (v8 != NULL) {
            v9 = v8->f0x5a_16;
            if (((uint32_t)v9 & 0x4050) != 0) {
                return 0;
            }
            v8 = (struct s_14158e110_35 *)(uint64_t)v9;
        }
        return 1;
    }
    return 0;
}

void sub_14158e210(struct class_1466652d0 *a1)
{
    struct s_14158e210_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 161) == 0), 1)) {
        return;
    }
    v1 = (struct s_14158e210_32 *)a1->f0x10_64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144db7b20)(v1->f0x9c_32, 161)   != 0) {
        v2 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1450fb340)(a1->f0x140_32, 161)))   + 156);
    v4 = sub_1450e1d70(((void *)(sub_144eb3780(v3))), v1);
    v5 = a1->f0x31c_32;
    if (__builtin_expect(!!(a1->f0x32c_8 != 1 || (uint32_t)v4 != v5), 1)) {
        if (__builtin_expect(!!((uint32_t)v4 == v5), 1)) {
            v2 = ((uint64_t)((uint8_t)sub_141591450(a1) ^ 1) << 3) + 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((a1->f0x1c9_8 & 4) == 0) {
            v2 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        a1->f0x331_8 = 1;
    } else {
        a1->f0x32c_8 = 0;
    }
    v2 = 0;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14158e2d0(struct class_1466652d0 *a1, uint8_t a2)
{
    struct s_14158e2d0_32 *v1;
    struct s_1419cba80_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_34[12];

    v1 = (struct s_14158e2d0_32 *)a1->f0x10_64;
    v2 = (struct s_1419cba80_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_141399690(a1, 1);
    v4 = movemask64x2(v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)a1->f0x1bc_64 & 0x2006000000, 0)));
    if ((v4 & 2) == 0 && (uint8_t)v3 == 0 && a2 == 0 && (v4 & 1) == 0) {
        v5 = a1->f0x310_32;
        sub_14576f200(v2, v1, ((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), v5); return;
    }
    sub_1407f31c0(((struct s_1407f31c0_0 *)(local_34)));
    *(uint64_u *)local_34 = 0x100000003;
    *(uint32_u *)&local_34[8] = 1;
    sub_1419cba80(v2, ((struct s_14020a340_34 *)(local_34)));
    return;
}

void sub_14158e3a0(struct class_1466652d0 *a1)
{
    struct s_14158e3a0_32 *v1;
    struct s_14158e3a0_33 *v2;
    uint32_t v3, v10, v11, v15, v17, v19, v26;
    uint8_t v4;
    struct s_14158e3a0_34 *v5;
    uint16_t v6, v7, v9;
    void *v8, *v13;
    struct s_14529f360_0 *v12;
    struct s_14158e3a0_35 *v14;
    uint64_t v16, v20, v22, v23, v25;
    struct s_14158e3a0_36 *v18;
    float v21;
    struct s_14158e3a0_37 *v24;
    uint64_t local_428;
    uint8_t local_420[144];
    uint8_t local_390[32];

    if ((uint8_t)sub_14158ade0(a1) != 0) {
        return;
    }
    v1 = (struct s_14158e3a0_32 *)a1->f0x10_64;
    v2 = (struct s_14158e3a0_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = a1->f0x1cc_32;
    if ((v3 & 0x110) == 0) {
        v4 = v3;
    } else {
        sub_141ca0f10(a1);
        v4 = a1->f0x1cc_32;
    }
    if ((v4 & 1) != 0) {
        v5 = (struct s_14158e3a0_34 *)sub_144e63d10(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x222_8 = v5->f0x222_8 | 0x20;
        }
    }
    sub_14158be70(a1);
    if (v2->f0x4e4_32 == 0x1755187f) {
        if ((uint8_t)sub_14158e110(a1) == 0) {
            if (!(a1->f0xd4_f32 > 1.5f)) goto L_14158e48b;
        }
        sub_141595360(v1);
        sub_141596400(v1);
        sub_141a6f630(v1, __noarg, __noarg);
        sub_1415947e0(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 480)));
        if ((uint8_t)sub_141bfcad0(v1) == 0) {
            v6 = a1->f0x3b8_16;
            if (((uint8_t)v6 & 1) == 0) {
                a1->f0x3b8_16 = v6 | 1;
            }
        }
    L_14158e48b:
        sub_1446bbbb0(a1, v1);
        if ((a1->f0x1c7_8 & 0x40) == 0) {
            if ((uint8_t)sub_14158b630(a1) != 0) {
                v7 = a1->f0x3b8_16;
                v8 = ((char *)((void *)v2)) + 1232;
                if (((uint8_t)v7 & 1) == 0) {
                    a1->f0x3b8_16 = v7 | 1;
                }
                sub_1403c4850(((struct s_1403c4850_0 *)(v8)), 0x1755187f);
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40);
            }
        }
        if ((a1->f0x3b8_16 & 9) == 1) {
            sub_143852a90(v1);
            *(ptr_u *)local_390 = &local_428;
            local_428 = (uint64_t)v1;
            *(ptr_u *)&local_390[8] = (void *)sub_1446bb060;
            *(ptr_u *)&local_390[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_390[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_390)));
            v9 = a1->f0x3b8_16;
            if (((uint8_t)v9 & 8) == 0) {
                a1->f0x3b8_16 = v9 | 8;
            }
        }
    }
    if ((uint8_t)sub_14158b860(a1, v1) != 0) {
        return;
    }
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v10) == 0) {
        v11 = v10;
    } else if (sub_140d761f0(a1->f0x140_32) == 0 || ((v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0)) {
        v11 = v10;
    } else {
        v12 = (struct s_14529f360_0 *)sub_144dd79f0(v10);
        if (v12 == NULL) {
            v11 = v10;
        } else if ((uint8_t)sub_140fe2040(v12, 25) != 0) {
            v11 = v10;
        } else {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_4(25, 0xffffffff, 0);
            sub_140f20540(v12, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
            v11 = v1->f0x9c_32;
        }
    }
    v13 = (void *)sub_144e6ea40(v11);
    if (v13 != NULL) {
        v14 = (struct s_14158e3a0_35 *)sub_1411d14d0(a1->f0x140_32);
        if ((uint8_t)sub_14056b440(v1, v14, 1) != 0) {
            sub_140c5aec0(v13, 0x7e804aeb, 1, 1000);
        }
        if (v14 == NULL) {
            v15 = a1->f0x1c0_32;
            if (((uint8_t)v15 & 0x20) != 0) {
                v16 = 0x59be2b78;
                sub_140c5aec0(v13, v16, 1, 1000);
                goto L_b40;
            }
            v17 = v15;
        } else {
            v18 = (struct s_14158e3a0_36 *)sub_144dd1230(v14->f0x9c_32);
            v19 = a1->f0x1c0_32;
            if (((uint8_t)v19 & 0x20) != 0) {
                v20 = 0x59be2b78;
                sub_140c5aec0(v13, v20, 1, 1000);
                goto L_b40;
            }
            if (v18 == NULL) {
                v17 = v19;
            } else {
                v21 = v18->f0x44_f32;
                if (f32_lessgreater(v21, 1.0f)) {
                    v17 = v19;
                } else {
                    if (!f32_unordered(v21, 1.0f)) {
                        v22 = 0x59be2b78;
                        sub_140c5aec0(v13, v22, 1, 1000);
                        goto L_b40;
                    }
                    v17 = v19;
                }
            }
        }
        if ((v17 & 0x801) != 0) {
            v23 = 0x843a1179;
            sub_140c5aec0(v13, v23, 1, 1000);
        }
    }
L_b40:
    if ((uint8_t)sub_1413991f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v24 = (struct s_14158e3a0_37 *)v2->f0x7b0_64;
    if (v24 != NULL) {
        sub_141596ae0(v24->f0x4_8, v24->f0xc_32);
    }
    if ((uint8_t)sub_14210bd50(a1) != 0) {
        v25 = 29;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v25);
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14158b430)(a1, 29)   != 0) {
        v25 = 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v25);
        return;
    }
    if ((uint8_t)sub_1446bbc80(a1, 9, __noarg, __noarg) != 0) {
        v25 = 39;
    } else {
        v26 = v1->f0x9c_32;
        if (((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v26, 39)   != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140b2f3a0)(v26, 39)   != 0) {
                return;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1446bbcd0)(a1, 39);
        v25 = 40;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v25);
    return;
}

void sub_14158e740(struct class_1466652d0 *a1)
{
    uint64_t v1;
    struct s_14158e740_35 *v2;
    struct s_14158e740_36 *v3;
    struct s_1417a0950_2 *v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x338_f32 = a1->f0x338_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (__builtin_expect(!!((uint8_t)sub_14158e880(a1) == 0), 0)) {
        v1 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14158e740_35 *)a1->f0x10_64;
    if (__builtin_expect(!!(!(a1->f0xd4_f32 > *(float_u *)((a1->f0x1c9_8 & 4) == 0 ? (uint64_t)&g_149e41358 : (uint64_t)&g_149e413c4))), 1)) {
        if ((uint8_t)sub_1413993e0(a1) != 0) {
            return;
        }
        v3 = (struct s_14158e740_36 *)sub_144dd7540(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x15_8 & 2) != 0), 0)) {
            v1 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v4 = (struct s_1417a0950_2 *)sub_1450fb340(a1->f0x140_32);
        if (__builtin_expect(!!((uint8_t)sub_1417a0950(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x31c_32, v4, 0xffffffff, 1) != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_141596f10(a1) != 0), 0)) {
                v1 = 11;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v1 = 18;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0), 0)) {
        sub_14576f750(a1); return;
    }
    v1 = 40;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_14158e880(struct class_1466652d0 *a1)
{
    uint8_t v1;
    uint64_t v2, v10;
    uint32_t v3, v5, v6, v7, v9;
    struct s_14158e880_32 *v4;
    void *v8;

    if (__builtin_expect(!!((int8_t)a1->f0x1c2_8 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x10_64;
        v3 = a1->f0x140_32;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v5 = v3 & 0x1ffff;
        v6 = v4->f0x30_32;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v8 = (void *)sub_144eb3780(*(uint32_u *)(((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0) + 156));
        v9 = a1->f0x31c_32;
        v10 = sub_1450e1d70(v8, ((void *)(v2)));
        v1 = v9 != (uint32_t)v10;
    }
    return v1;
}

void sub_14158e920(struct class_1466652d0 *a1)
{
    struct s_14158e920_32 *v1;
    uint32_t v2;
    struct s_14158e920_35 *v3;
    struct s_14158e920_36 *v4;
    struct s_14158e920_33 *v5;
    struct s_14158e920_34 *v6;
    uint64_t v7;
    uint8_t v8;
    uint128_t local_38;

    sub_1415939a0(a1);
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0xac3482aa);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_14158e920_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) != 0), 0)) {
        v3 = (struct s_14158e920_35 *)sub_144da6540(v2);
        if (v3 != NULL) {
            v4 = (struct s_14158e920_36 *)v3->f0x10a0_64;
            if (v4 != NULL) {
                v4->f0x3d78_32 = 11;
            }
        }
    }
    if ((a1->f0x1c9_8 & 4) != 0) {
        if (sub_14158b7b0(a1) != 0) {
            v5 = (struct s_14158e920_33 *)sub_1411d14d0(a1->f0x140_32);
            v6 = (struct s_14158e920_34 *)sub_14518cf60(v5->f0x9c_32);
            if (v6 != NULL) {
                v7 = sub_140803cf0(v5, a1->f0x310_32, 62);
                v8 = (a1->f0x31c_32 == 2) | (uint8_t)v7;
                sub_14576f880(v6->f0x50_32, v6->f0x54_32, &local_38, ((char *)((void *)a1)) + 1412, v8, ((uint64_t)(v1)));
                *(uint128_u *)(((char *)((void *)a1)) + 1416) = local_38;
            }
        }
    }
    return;
}

void sub_14158ea40(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144dd7540(a1);
    if (v1 == 0) {
        return;
    }
    sub_14158ea70(((struct s_1403c4850_0 *)(v1 + 1232)), a2); return;
}

void sub_14158ea70(struct s_14158ea70_0 *a1, uint32_t a2)
{
    float v1;
    struct s_1411972c0_1 *v2;

    sub_14158eae0(a1, a2);
    v1 = *(float_u *)&g_149feed50 * 1000.0f;
    a1->f0x108_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x10c_32 = f32_to_i32_trunc(v1);
    a1->f0x110_8 = 1;
    v2 = (struct s_1411972c0_1 *)sub_144e58940(*(uint32_u *)(a1->f0x398_64 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_1411972c0(a1, v2, 0); return;
}

void sub_14158eae0(struct s_14158eae0_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a2;
    a1->f0xc_32 = 1;
    sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 32))); return;
}

uint64_t sub_14158eb00(struct s_14158eb00_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148efc4d0)));
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 112;
        v4 = ((char *)(v2)) + 23;
        v5 = 0;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + v5 + 88))(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            v5 = v5 + 112;
        } while (v3 != v5);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0)))));
}

uint64_t sub_14158eb60(struct s_14158eb60_0 *a1)
{
    struct s_14158eb60_32 *v1;
    struct s_14158eb60_33 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v10;
    uint8_t v7;
    struct s_14519f660_0 *v8, *v11;
    void *v9;
    uint64_t local_28;
    uint32_t local_1c;

    v1 = (struct s_14158eb60_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0xc_32 != 0), 0)) {
        v2 = (struct s_14158eb60_33 *)a1->f0x8_64;
        v3 = v1->f0x8_32;
        v4 = sub_140315760(v2->f0x44_32, ((void *)(v2->f0x48_64)), v3);
        v5 = (uint8_t)v4 != 0 ? v3 : 0;
        v6 = v3;
    } else {
        v4 = sub_140315730(((struct s_14014bcc0_33 *)(a1->f0x8_64)), &local_1c);
        v5 = local_1c;
        v6 = v1->f0x8_32;
    }
    v7 = v5 != v6;
    if ((v7 & (v6 != 0)) != 0) {
        return (v4 & 0xffffffffffffff00) | v7;
    }
    local_28 = 0;
    v8 = (struct s_14519f660_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1455220f0(v8, &local_28);
        sub_14519f660(v8, a1->f0x18_64);
    }
    v9 = (void *)a1->f0x20_64;
    v10 = VCALL(v9, 7)(v9, a1->f0x28_64);
    v11 = (struct s_14519f660_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v10 = ((uint64_t)(sub_14519f660(v11, local_28)));
    }
    return v10;
}

void sub_14158ec10(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v8, v10;
    struct s_14158e020_1 *v3;
    struct s_14158ec10_32 *v4;
    struct s_14158ec10_33 *v7;

    sub_14158be70(a1);
    sub_14158ed40(a1);
    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14158e020_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_14158ec10_33 *)a1->f0x10_64;
    if ((a1->f0x1c8_8 & 0x10) == 0) {
        v8 = sub_144dd7540(v7->f0x9c_32);
        sub_141594b90(a1, v7, v3);
        sub_1414d57d0(((struct s_1403c4850_0 *)(v8 + 1232)), 3);
    }
    v9 = v7->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14158e020(v9, v3) != 0), 0)) {
        v10 = ((uint64_t)(sub_14074f4f0(v9)));
        if (v10 != 0) {
            sub_140424c20(((void *)(v10)));
            sub_140424c90(((void *)(v10)));
            sub_140dd2c90(((void *)(v10)));
        }
    }
    sub_14158f190(a1, 1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_14158ed40(struct class_1466652d0 *a1)
{
    uint32_t v1, v2, v3, v4, v7;
    struct s_140217870_0 *v5;
    uint64_t v6;

    if (__builtin_expect(!!((uint8_t)sub_14158ee10(a1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x534_32;
    if (v1 != 1) {
        v2 = v1;
    } else {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 136, 1);
        sub_1446bd330(a1);
        v2 = a1->f0x534_32;
    }
    if (v2 == 7) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 136, 0); return;
    }
    v3 = a1->f0x140_32;
    v4 = a1->f0x310_32;
    v5 = (struct s_140217870_0 *)sub_1450fb340(v3);
    if ((uint8_t)sub_143841470(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5, v4, 0xffffffff) == 0) {
        v6 = sub_144ed5af0(((struct s_1400016d0_33 *)(sub_1450fb340(v3))), v4);
        if (v6 == 0) {
            v7 = 0xffffffff;
        } else {
            v7 = (uint32_t)sub_1446bd730(a1, v6);
        }
        sub_1415918c0(a1, v7); return;
    }
    return;
}

int8_t sub_14158ee10(struct class_1466652d0 *a1)
{
    struct s_14158ee10_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_14158ee10_33 *v5;
    struct s_14158ee10_34 *v6;
    struct s_14158ee10_35 *v7;
    struct s_14158ee10_36 *v8;
    struct s_14158ee10_37 *v9;

    a1->f0x534_32 = 7;
    v1 = (struct s_14158ee10_32 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14510e7b0(v2) == 0) {
        return 0;
    }
    v3 = v1->f0x30_8;
    if ((uint8_t)sub_14164fe90(v3, v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1411d1950(v3, v2) == 0) {
        return 0;
    }
    v4 = a1->f0x310_32;
    v5 = (struct s_14158ee10_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14092e5d0(v1, v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143846000(v5, v1, v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14385a820(v1) == 0) {
        return 0;
    }
    v6 = (struct s_14158ee10_34 *)sub_144d9f7c0(v5->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x16d_8 = v6->f0x16d_8 & 0xbf;
    }
    v7 = (struct s_14158ee10_35 *)sub_144eb3780(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_14158ee10_36 *)sub_144ed5b60(v7->f0x8_64, v7->f0xf40_32, a1->f0x310_32);
        if (v8 != NULL) {
            v9 = (struct s_14158ee10_37 *)v8->f0x10_64;
            if (v9->f0x34_32 == 12) {
                a1->f0x534_32 = 1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_14158ef20(struct class_1466652d0 *a1)
{
    struct s_14158ef20_32 *v1;
    struct s_14158ef20_33 *v2;
    struct s_14158ef20_34 *v3;

    sub_14158aba0(a1);
    sub_14158be70(a1);
    v1 = (struct s_14158ef20_32 *)a1->f0x10_64;
    v2 = (struct s_14158ef20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2->f0x4e4_32 == 0x167c77e9) {
        if ((uint8_t)sub_14158e110(a1) == 0) {
            if (!(a1->f0xd4_f32 > 1.5f)) goto L_b4;
        }
        sub_141595360(v1);
        sub_141596400(v1);
        sub_141a6f630(v1, __noarg, __noarg);
        sub_1415947e0(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 480)));
    }
L_b4:
    if (__builtin_expect(!!((uint8_t)sub_1413991f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
        sub_14158ba10(a1, 0); return;
    }
    v3 = (struct s_14158ef20_34 *)v2->f0x7b0_64;
    if (v3 != NULL) {
        sub_141596ae0(v3->f0x4_8, v3->f0xc_32);
    }
    if ((uint8_t)sub_140b2f3a0(v1->f0x9c_32) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    sub_14158ba10(a1, 0); return;
}

int32_t sub_14158f000(struct s_14158f000_0 *a1)
{
    uint32_t v1, v6, v9, v19;
    struct s_14158f000_32 *v2;
    struct s_14158f000_33 *v3;
    struct s_14158f000_34 *v4;
    struct s_14158f000_35 *v5;
    struct s_14158f000_36 *v7;
    struct s_14158f000_37 *v8;
    void *v10, *v11, *v12, *v14;
    uint64_t v13, v15, v16, v17, v18;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14158f000_32 *)sub_144f3a1d0(v1);
    v3 = (struct s_14158f000_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    if (v2->f0x17c0_8 == 0) {
        return 0;
    }
    v4 = (struct s_14158f000_34 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14158f000_35 *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14158f180(v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141466e70(a1, ((struct s_1400b2bd0_32 *)(v5->f0x28_64))) == 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_14158f000_36 *)sub_144d9f7c0(v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14158f000_37 *)v7->f0x1eb0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0xe4_32;
    if (v9 == 0 || v9 == 0x438acf8c) {
        return 0;
    }
    v10 = (void *)v8->f0x20_64;
    v11 = (void *)v8->f0x48_64;
    if (((v11 == NULL) | (v10 == NULL)) == 0) {
        v12 = ((char *)(v10)) + 24;
        v13 = sub_145272f60(v12, 2, 19);
        v14 = ((char *)(v11)) + 24;
        v15 = sub_145272f60(v14, 2, 19);
        v16 = sub_145272f60(v12, 2, 0);
        v17 = sub_145272f60(v14, 2, 0);
        if ((uint8_t)v13 == (uint8_t)v15 || (uint8_t)v16 == (uint8_t)v17) {
            v18 = sub_14098b620(v6, 0x981f195b, 0);
            v19 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
        } else {
            v19 = 0;
        }
        return v19;
    }
    return 0;
}

int8_t sub_14158f180(void *a1)
{
    return sub_1450e1330(a1, 215);
}

void sub_14158f190(struct class_1466652d0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v5, v10, v11, v14;
    struct s_1400b25e0_0 *v3;
    struct s_14158f190_33 *v6;
    void *v9;
    float v12, v13;
    uint32_t local_24;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((a1->f0x1bd_8 & 4) != 0) {
            return;
        }
        if ((uint8_t)sub_144e238f0(v1) != 0) {
            return;
        }
        v4 = a1->f0x140_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
            return;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            return;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = sub_144eb3780(*(uint32_u *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 156));
            if (v10 != 0) {
                if ((int32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v10 + 64)), 1, 0, 0, 0) >= 2) {
                    v11 = *(uint64_u *)&g_146df5b88;
                    v12 = *(float_u *)&g_149e4139c;
                    v13 = *(float_u *)&g_149e41398;
                    v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                    *(uint64_u *)&g_146df5b88 = v14;
                    local_24 = as_u32(f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), (v12 - v13) * 3.051851e-5f, v13));
                    sub_14017c310(v3, 0x607d4273, &local_24, 0x8000);
                }
            }
        }
    } else if ((uint8_t)sub_1401ff310(v3, 0x607d4273) != 0) {
        sub_1400b25e0(v3, 0x607d4273); return;
    }
    return;
}

int32_t sub_14158f330(struct class_1466652d0 *a1, struct s_14158f330_1 *a2)
{
    void *v1;
    int32_t v2, v23;
    struct s_14158f330_32 *v3;
    uint32_t v4, v6, v19, v21;
    uint64_t v5;
    struct s_14158f330_35 *v7;
    struct s_14158f330_33 *v8;
    struct s_144e40a00_0 *v9;
    struct s_14158f330_34 *v10;
    struct s_1453110b0_0 *v11;
    uint128_t v12, v14, v15, v16;
    float v13, v17, v18;
    bool v20, v22;
    struct s_14158e020_1 *v24;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_141591e30(a1, a2) == 0), 1)) {
        v1 = ((char *)((void *)a1)) + 480;
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0), 0)) {
            v2 = 0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14158f630(a1) != 0), 0)) {
                return 0;
            }
            if (__builtin_expect(!!((a1->f0x1bb_8 & 8) != 0), 0)) {
                v3 = (struct s_14158f330_32 *)sub_144f200a0(a1->f0x208_32);
                if (v3 != NULL) {
                    v4 = v3->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_140b2f3a0(v4) != 0), 0)) {
                        v5 = ((uint64_t)(sub_144e58940(v4)));
                        v6 = a1->f0x140_32;
                        if (v5 == ((uint64_t)(sub_1450fb340(v6))) && a1->f0x31c_32 == a1->f0x320_32) {
                            v7 = (struct s_14158f330_35 *)sub_1411d14d0(v6);
                            if (v7 == NULL || (uint8_t)(v7->f0xfa_8 - 7) >= 2) {
                                a1->f0x520_32 = (uint32_t)sub_1412549e0(v4);
                            }
                        }
                    }
                }
                v2 = a1->f0x520_32;
            } else {
                v2 = 0;
            }
            if (__builtin_expect(!!((int8_t)a1->f0x1c9_8 < 0), 0)) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_88);
                v8 = (struct s_14158f330_33 *)sub_144f200a0(a1->f0x208_32);
                if (v8 != NULL) {
                    v9 = (struct s_144e40a00_0 *)sub_1450bb780(v8->f0x9c_32);
                    if (v9 != NULL) {
                        sub_144e40a00(v9, &local_48);
                        local_88 = v_fadd32x4(local_88, local_48);
                    }
                }
                v10 = (struct s_14158f330_34 *)sub_144dd79f0(a2->f0x9c_32);
                if (v10 != NULL) {
                    v11 = (struct s_1453110b0_0 *)v10->f0x13b0_64;
                    if (v11 != NULL) {
                        local_58 = local_88;
                        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v11, &local_58,   &v12);
                        v13 = as_f32((uint32_t)v12);
                        goto L_b25;
                    }
                }
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v14 = v_fsub32x4(local_68, local_88);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                v18 = as_f32(rsqrtss(as_u32(v17)));
                v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17));
            L_b25:
                if (!(v13 > *(float_u *)&g_149e41388)) {
                    if (__builtin_expect(!!(v13 > *(float_u *)&g_149e41384), 0)) {
                        v19 = 1;
                        v20 = v2 < 2;
                        v2 = v20 ? v19 : (uint32_t)v2;
                    }
                } else {
                    v21 = 2;
                    v22 = v2 < 3;
                    v2 = v22 ? v21 : (uint32_t)v2;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x234_f32 >= 2.0f), 0)) {
            v23 = 2;
            return v2 > v23 ? v2 : v23;
        }
        if ((uint8_t)sub_14158f5c0(a2) != 0) {
            v23 = 2;
        } else if (a1->f0x234_f32 >= 1.0f) {
            v23 = 1;
        } else {
            v24 = (struct s_14158e020_1 *)sub_1411d14d0(a1->f0x140_32);
            v23 = (uint8_t)sub_14158e020(a2->f0x9c_32, v24);
        }
        return v2 > v23 ? v2 : v23;
    }
    a1->f0x333_8 = 1;
    return 0;
}

int8_t sub_14158f5c0(struct s_14158f5c0_0 *a1)
{
    uint32_t v1;
    struct s_14158f5c0_32 *v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v1, 76) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_14158f5c0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v1, 76);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x11e8_64;
        if (v3 != NULL) {
            v4 = sub_1454198e0(((struct s_140341340_1 *)(((char *)(v3)) + 0x28a0)), a1);
            v5 = 1;
            if ((uint32_t)v4 >= 3) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_14158f630(struct class_1466652d0 *a1)
{
    struct s_14158f630_32 *v1;
    void *v2;
    float v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14158f630_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 480;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return 0;
    }
    if (a1->f0x254_32 != 3) {
        return 0;
    }
    v3 = a1->f0x250_f32;
    if (v3 != 0.0f) {
        return 0;
    }
    if (sub_144f200a0(a1->f0x208_32) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_28);
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v4 = v_fsub32x4(local_38, local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

void sub_14158f700(struct s_14158f700_0 *a1, struct s_14158f700_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v10, *v13, *v14, *v16;
    struct s_14158f700_32 *v3, *v6;
    uint32_t v4, v9, v23;
    uint64_t v5, v7, v11, v12, v15, v17, v19, v20, v21, v24, v26, v27, v28;
    uint8_t v8;
    struct s_14158f700_33 *v18;
    struct s_14158f700_34 *v22;
    bool v25;
    struct s_14158f700_35 *v29;
    uint8_t local_1b2;
    uint8_t local_1b1;
    uint64_t local_1b0;
    uint8_t local_1a8[248];
    uint8_t local_b0[32];
    uint8_t local_88[24];

    a1->f0x60_64 = 0;
    v1 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v1 = 0;
    a1->f0x70_8 = 1;
    a1->f0x74_32 = 0xffffffff;
    a1->f0x9c_8 = 0;
    a1->f0x98_32 = 0;
    a1->f0x68_64 = 0xffffffff;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    a1->f0x60_64 = a2->f0x10_64;
    *(uint128_u *)&a1->f0x68_32 = *(uint128_u *)(((char *)((void *)a2)) + 24);
    if (v1 != a2) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 120)), ((struct s_1400016d0_33 *)(a2->f0x30_64)));
        sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)a1)) + 136)), ((struct s_1400016d0_33 *)(a2->f0x40_64)));
    }
    v2 = ((char *)((void *)a1)) + 160;
    a1->f0x9c_8 = a2->f0x4c_8;
    a1->f0x98_32 = a2->f0x48_32;
    if ((uint64_t)v2 != (uint64_t)a2 + 40) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(a2->f0x30_64)));
    }
    v3 = (struct s_14158f700_32 *)a1->f0x90_64;
    if ((uint8_t)sub_14205e030(v3, a1->f0xa8_64) == 0) {
        return;
    }
    v4 = a1->f0x68_32;
    v5 = a1->f0x6c_32;
    *(uint64_u *)&local_88[16] = a1->f0x60_64;
    *(uint128_t *)local_88 = *(uint128_u *)v1;
    sub_141818950(a1, v3, ((struct s_140001830_35 *)(local_88)), v5, v4);
    sub_1414de480(a1);
    sub_1414de3e0(a1);
    sub_1414debc0(a1);
    v6 = (struct s_14158f700_32 *)a1->f0x90_64;
    v7 = sub_1450e1770(v6);
    v8 = (uint8_t)sub_143848a50(v6->f0x30_8, v6->f0xfa_8);
    local_1b1 = v8;
    if (v8 != 0) {
        sub_143848a60(a1);
    }
    v9 = a1->f0x4_32;
    local_1b2 = a3;
    if (v9 != 0) {
        v10 = (void *)a1->f0x8_64;
        v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 8);
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = ((char *)(v13)) + 272;
            v15 = *(uint64_u *)v14;
            *(uint32_u *)(((char *)(v13)) + 268) = 0;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v13)) + 264) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(((char *)(v13)) + 236) = 0;
            v16 = ((char *)(v13)) + 240;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v13)) + 232) = 0;
            *(uint64_u *)v16 = 0;
            v12 = v12 + 288;
        } while (v11 != v12);
    }
    a1->f0x4_32 = 0;
    local_1b0 = (uint64_t)a1;
    if (a1->f0x0_32 >= (uint32_t)v7) {
        if ((uint32_t)v7 == 0) goto L_b26;
    } else {
        sub_1414e3c00(a1, (uint32_t)v7);
    }
    v18 = (struct s_14158f700_33 *)local_1b0;
    v19 = 0;
    v20 = 248;
    do {
        v21 = sub_1450e1790(v6, (uint32_t)v19);
        v22 = (struct s_14158f700_34 *)sub_144ed5ad0(v6, (uint32_t)v19);
        if (((v21 == 0) | (v22 == NULL)) != 0) goto continue_b25;
        v23 = v22->f0x8_32;
        *(v256_u *)&local_1a8[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1a8[104] = 26;
        *(uint32_u *)&local_1a8[128] = 0;
        *(uint128_t *)&local_1a8[112] = 0;
        *(uint64_u *)&local_1a8[144] = 0;
        *(uint64_u *)&local_1a8[152] = 0x3f80000000000000;
        *(uint32_u *)&local_1a8[160] = 0x40490fdb;
        *(uint128_t *)&local_1a8[176] = 0;
        *(uint32_u *)&local_1a8[164] = 0;
        *(uint8_t *)&local_1a8[168] = 0;
        *(uint64_u *)&local_1a8[192] = 0;
        *(uint64_u *)&local_1a8[200] = 0x3f80000000000000;
        *(uint32_u *)&local_1a8[224] = 0;
        *(uint128_t *)&local_1a8[208] = 0;
        *(uint32_u *)local_b0 = v19;
        *(uint32_u *)&local_b0[4] = v23;
        *(uint32_u *)&local_b0[8] = 0;
        *(uint128_u *)&local_1a8[232] = 0;
        *(uint128_u *)&local_b0[16] = 0;
        v24 = v18->f0xf0_64 + v20;
        v25 = local_1b1 == 0;
        if ((uint8_t)sub_14205e520(v6, *(uint32_u *)(v25 ? (uint64_t)local_b0 : v24)) == 0) {
            *(uint32_u *)&local_b0[20] = 0;
        } else {
            v26 = v25 ? (uint64_t)local_1a8 : v24 - 248;
            sub_141479c40(((struct s_141479c40_0 *)(v18)), v6, v26);
            sub_1416a0350(v18, v6, ((struct s_1414dedd0_2 *)(v26)));
            sub_1414e36a0(v18, ((struct s_1414e36a0_1 *)(v26)));
            v27 = *(uint64_u *)&local_b0[24];
            *(uint32_u *)&local_b0[20] = 0;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        }
        *(uint32_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[24] = 0;
        *(uint32_u *)&local_1a8[236] = 0;
        v28 = *(uint64_u *)&local_1a8[240];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    continue_b25:
        v19 = v19 + 1;
        v20 = v20 + 288;
    } while ((uint32_t)v7 != v19);
L_b26:
    v29 = (struct s_14158f700_35 *)local_1b0;
    sub_1417e9f50(v29);
    if (local_1b2 == 0) {
        v29->f0xb0_32 = (uint32_t)sub_1417e3380(v29, v29, 0);
        if (v29->f0x98_8 == 1) {
            sub_1419bf4f0(*(uint32_u *)(v29->f0xa8_64 + 156), v29);
        }
    } else {
        v29->f0xb0_32 = 3;
    }
    return;
}

void sub_14158fb60(struct class_1466652d0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x338_f32 = a1->f0x338_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if ((uint8_t)sub_14158bdf0(((struct s_140001440_32 *)(a1->f0x558_64))) == 0) {
        sub_14158e2d0(a1, 0);
        sub_14546b690(((char *)((void *)a1)) + 1368, 0);
        v1 = sub_14158d190(a1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
    }
    if (__builtin_expect(!!(a1->f0xd4_f32 > *(float_u *)&g_149e413b4), 0)) {
        sub_14576f750(a1); return;
    }
    return;
}

void sub_14158fc30(struct class_1466652d0 *a1, struct s_14158fc30_1 *a2)
{
    uint32_t v1, v5, v6, v12;
    uint64_t v2;
    struct s_140217560_2 *v3;
    struct s_14158fc30_32 *v4;
    struct s_14158fc30_33 *v7;
    struct s_14158fc30_34 *v8;
    void *v9;
    struct s_14158fc30_35 *v10;
    struct s_14158fc30_36 *v11;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140217560_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((a1->f0x1bb_8 & 4) != 0) {
        v7 = (struct s_14158fc30_33 *)sub_1450e1520(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_14158fc30_34 *)v7->f0x90_64;
            if (v8 != NULL) {
                v9 = (void *)v8->f0x20_64;
                if (v9 != NULL) goto L_b7;
            }
            v10 = (struct s_14158fc30_35 *)v7->f0x88_64;
            if (v10 == NULL) goto L_14158fdc0;
            v9 = (void *)v10->f0x20_64;
        L_b7:
            if (v3 != NULL && v9 != NULL) {
                if ((uint8_t)sub_1450e1330(v9, 4) != 0) goto L_14158fd11;
            }
        }
    L_14158fdc0:
        if (__builtin_expect(!!((a1->f0x1cc_8 & 0x10) == 0), 0)) {
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 26, 0);
        }
    }
    if (v3 != NULL) {
        if ((a1->f0x1bb_8 & 4) == 0) goto L_b11;
    L_14158fd11:
        if (__builtin_expect(!!((uint8_t)sub_1413e6420(a2, v3, 0xe953c91d, a1->f0x310_32) != 0), 0)) {
            v11 = (struct s_14158fc30_36 *)sub_144dd7540(a2->f0x9c_32);
            if (v11 != NULL) {
                v12 = v11->f0x14_32;
                if (((uint8_t)v12 & 0x10) == 0) {
                    v11->f0x14_32 = v12 | 0x10;
                    if ((v11->f0x28_64 | v11->f0x18_64) != 0) {
                        ((fn_t)v11->f0x30_64)(((char *)((void *)v11)) + 24, 36);
                    }
                }
            }
        }
    }
L_b11:
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x600000), 1)) {
        return;
    }
    if ((a1->f0x1cb_8 & 0x20) != 0) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 116, 1);
    }
    if (a1->f0x330_8 == 1) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 61, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 60, 0); return;
    }
    return;
}

void sub_14158fe40(struct class_1466652d0 *a1)
{
    struct s_14158fe40_35 *v1;
    struct s_14158fe40_36 *v2;
    struct s_14158fe40_37 *v3;
    struct s_14158fe40_38 *v4;
    struct s_14158fe40_39 *v5;
    uint8_t v6;
    struct s_140fbd490_0 *v7;
    uint32_t v8, v11, v15, v17, v18, v19;
    uint64_t v9, v10, v12, v13;
    float v14;
    struct s_14158fe40_40 *v16;
    int32_t v20;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[184];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x338_f32 = a1->f0x338_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_141590270(a1);
    v1 = (struct s_14158fe40_35 *)a1->f0x10_64;
    v2 = (struct s_14158fe40_36 *)sub_1411d14d0(a1->f0x140_32);
    v3 = (struct s_14158fe40_37 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    if ((v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(v1) == 0 && ((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4), 0)) {
        v4 = (struct s_14158fe40_38 *)sub_144eb3750(v2->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            if ((uint8_t)sub_144e238f0(v4->f0x9c_32) != 0) goto L_b27;
        }
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v5 == NULL) goto L_b5;
        if (((uint64_t)(sub_140a88ac0(v5->f0x9c_32, 0))) != (uint64_t)v2) goto L_b5;
    L_b27:
        v6 = v2->f0xfa_8;
        if (v6 > 14 || !(((uint32_t)0x7060 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            v7 = (struct s_140fbd490_0 *)sub_144dd30d0(v1->f0x9c_32);
            if (v7 != NULL) {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
                local_20c = 0x7509c48f;
                v8 = (uint32_t)sub_14399a740(v7, &local_20c, ((struct s_1408b1e60_1 *)(local_208))) - 80;
                sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
                if (*(uint16_u *)&local_208[226] != 0) {
                    v9 = *(uint64_u *)&local_208[216];
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (v8 <= 0xfffffffa) {
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
                    *(uint8_t *)&local_208[16] = 1;
                    local_20c = 0x82048599;
                    sub_1419fd800(v7, &local_20c, ((struct s_1408b1e60_1 *)(local_208)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
                    if (*(uint16_u *)&local_208[226] != 0) {
                        v10 = *(uint64_u *)&local_208[216];
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                    }
                }
            }
        }
    }
L_b5:
    v11 = a1->f0x310_32;
    if (__builtin_expect(!!(v11 == -1 && (a1->f0x1c9_8 & 4) != 0), 0)) {
        v12 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
        return;
    }
    if (__builtin_expect(!!((a1->f0x1c6_8 & 0x20) == 0), 1)) {
        if ((uint8_t)sub_14147a270(v1, v2, v11, 0) == 0) {
            v13 = sub_144e238f0(v1->f0x9c_32);
            if ((uint8_t)sub_14147a440(v2, v1, (uint32_t)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1)), 0, 1) == 0) {
                v14 = a1->f0x2a4_f32 * 1000.0f;
                a1->f0x56c_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x570_32 = f32_to_i64_trunc(v14);
                a1->f0x574_8 = 1;
                return;
            }
        }
        v15 = a1->f0x310_32;
        if ((uint8_t)sub_140803cf0(v2, v15, 62) != 0) {
            v16 = (struct s_14158fe40_40 *)sub_14096f9f0(v2, v15);
            if (v16 != NULL) {
                v17 = v16->f0x58_32;
                if (__builtin_expect(!!(((((uint8_t)v17 & 0x40) == 0) & (uint8_t)sub_14554ee30(((struct class_146544f20 *)(v16->f0x8_64)), v17)) == 1), 0)) {
                    *(uint32_u *)local_208 = 0;
                    sub_1414397d0(v16, 1.0f, 0, local_208, 0);
                }
            }
        }
        if (a1->f0x574_8 != 1) {
            return;
        }
        if (a1->f0x575_8 != 0) {
            v18 = *(uint32_u *)&g_14abbef40;
            a1->f0x56c_32 = v18;
            a1->f0x575_8 = 0;
            v19 = v18;
            v20 = v18;
        } else {
            v19 = a1->f0x56c_32;
            v20 = *(uint32_u *)&g_14abbef40;
        }
        if (__builtin_expect(!!((int32_t)(v19 + a1->f0x570_32) > v20), 1)) {
            return;
        }
        if ((a1->f0x1c9_8 & 4) == 0) {
            v12 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14158e880(a1) == 0), 1)) {
            v12 = 14;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
            return;
        }
        if ((uint8_t)sub_1413993e0(a1) == 0) {
            v12 = 18;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
            return;
        }
        v12 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
        return;
    }
    local_20c = 0;
    *(uint128_t *)local_208 = 0;
    if ((uint8_t)sub_141ae9a80(v1, &local_20c, ((struct s_1400044d0_16 *)(local_208))) == 0) {
        return;
    }
    if (!(2.0f >= as_f32(local_20c))) {
        return;
    }
    v12 = 8;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
    return;
}

void sub_141590270(struct class_1466652d0 *a1)
{
    uint64_t rbx;
    struct s_141590270_32 *v1;
    uint64_t v2, v24;
    uint128_t v3, v4, v14, v18;
    uint32_t v5, v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v23;
    struct s_141590270_33 *v6;
    void *v13, *v17;
    struct s_141590270_34 *v22;
    uint8_t v25;
    struct s_144ec2da0_0 *v26;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = (struct s_141590270_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14096c700(v1);
    if (a1->f0x320_32 != (uint32_t)v2) {
        return;
    }
    v3 = *(uint128_u *)(((char *)((void *)a1)) + 440) & u128(0x2000000000000200, 0x20000000080);
    v4 = v3 | v_shuffle32x4(v3, v3, 2, 3, 2, 3);
    if (((uint32_t)(v4 | v_shuffle32x4(v4, v4, 1, 1, 1, 1)) | (a1->f0x1cc_32 & 2)) != 0) {
        return;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_141590270_33 *)sub_144fe37f0(v5);
    if (v6 != NULL) {
        v7 = v6->f0x30_32;
        if (v7 != 0) {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)v6->f0x38_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v8;
                v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    rbx = (uint16_t)v19;
                    for (;;) {
                        v20 = ctz32((uint32_t)rbx);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v20 << 3) + 16) != v9) goto continue_14159037b;
                        v21 = (v16 << 4) | v20;
                        if (v21 == -1) goto break_b15;
                        v22 = ((struct s_14158c4e0_40 *)(*(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                        if (v22 == NULL || v22->f0x34_8 == 0) goto break_b15;
                        return;
                    continue_14159037b:
                        v23 = ((uint32_t)rbx - 1) & (uint32_t)rbx;
                        if (v23 != 0) {
                            rbx = v23;
                        } else {
                            rbx = v23;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    }
break_b15:
    v24 = sub_14510e7b0(v5);
    v25 = 1;
    if ((uint8_t)v24 != 0) {
        v26 = (struct s_144ec2da0_0 *)sub_144ec2d10(v5);
        if (v26 != NULL) {
            v25 = (uint8_t)sub_144fcf9d0(v26);
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1446bb130;
    *(ptr_u *)local_48 = v1;
    *(uint8_t *)&local_48[8] = v25;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_141590440(struct class_1466652d0 *a1)
{
    struct s_141590440_32 *v1;
    struct s_1412f1610_0 *v2;
    struct s_141590440_33 *v3;
    struct s_1406035a0_0 *v4, *v6;
    uint64_t v5, v7, v9, v10, v11, v12;
    uint32_t v8, v15, v18, v21, v22, v23;
    float v13, v16;
    bool v14;
    struct s_14096f9f0_0 *v17;
    struct s_141590440_34 *v19;
    struct s_1446aebe0_0 *v20;
    uint8_t local_58[12];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141590440_32 *)a1->f0x10_64;
    sub_14384cd90(v1, ((struct s_140001440_32 *)(sub_140d761f0(a1->f0x140_32))));
    if (a1->f0x4b8_32 != -1) {
        a1->f0x4b8_32 = 0xffffffff;
    }
    a1->f0x510_64 = 0;
    v2 = (struct s_1412f1610_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1412f1610(v2, 0x1a10b2a1);
    }
    v3 = (struct s_141590440_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v3 != NULL) {
        if ((a1->f0x1c9_8 & 0x10) != 0) {
            v4 = (struct s_1406035a0_0 *)sub_1400f7490(v3->f0x9c_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_141a28e20(v4, 0) == 0) {
                    v5 = 20;
                    sub_140fc5030(v4, v5, 0, 0);
                }
            }
        } else if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0 && ((v3->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
            v6 = (struct s_1406035a0_0 *)sub_1400f7490(v3->f0x9c_32);
            if (v6 != NULL) {
                if ((uint8_t)sub_1406035a0(v6, 0, 0, 0) != 0) {
                    if ((uint8_t)sub_1415959d0(v1) != 0) {
                        if ((uint8_t)sub_144dc4340(v3) == 0) {
                            v7 = 1;
                            sub_140fc5030(v6, v7, 0, 0);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14210bcc0(a1, v1) != 0) {
        v8 = v1->f0x9c_32;
        v9 = sub_144f3aef0(v8);
        if (v9 != 0) {
            v10 = sub_144da28f0(v8);
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v13 = (float)(int32_t)((uint32_t)v12 & 0x7fff);
            v14 = (uint8_t)v10 != 0;
            v15 = v14 ? (uint32_t)500 : 2000;
            if (v14) {
                v16 = 0.0076293945f;
            } else {
                v16 = 0.061035156f;
            }
            sub_145478af0(((void *)(v9 + 16)), 190, v15 + *(uint32_u *)&g_14abbef40 + f32_to_i32_trunc(v16 * v13));
        }
    }
    if ((a1->f0x1bb_8 & 4) != 0) {
        v17 = (struct s_14096f9f0_0 *)sub_1411d14d0(a1->f0x140_32);
        if (v17 != NULL) {
            v18 = a1->f0x310_32;
            v19 = (struct s_141590440_34 *)sub_14096f9f0(v17, v18);
            if (v19 != NULL && (int8_t)v19->f0x58_8 <= -1) {
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_1446bbb80;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                *(ptr_u *)local_58 = v17;
                *(uint32_u *)&local_58[8] = v18;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        v20 = (struct s_1446aebe0_0 *)sub_1411d14d0(a1->f0x140_32);
        if (v20 != NULL) {
            sub_1446aebe0(v20, v1, 0);
            v21 = a1->f0x140_32;
            v22 = *(uint32_u *)(((char *)(sub_1411d14d0(v21))) + 156);
            if ((uint8_t)sub_144dd0a60(v22) != 0) {
                *(uint8_t *)local_58 = 0;
                v23 = *(uint32_u *)(((char *)(sub_1411d14d0(v21))) + 156);
                sub_140d8f3e0(local_48, v23);
                *(uint64_u *)local_48 = *(uint32_u *)local_48;
                sub_14262ca10(0x43ba8bfb, local_58, local_48, 0);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_141590720(struct class_1466652d0 *a1)
{
    void *v1, *v9;
    struct s_141590720_32 *v2;
    uint32_t v3, v5, v6, v7, v12, v14;
    int32_t v4;
    uint16_t v8;
    struct s_141590720_33 *v10;
    uint64_t v11, v20, v21;
    uint8_t v13, v15, v17;
    struct s_141590720_34 *v16;
    struct s_141590720_37 *v18;
    struct s_141590720_36 *v19;

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_141590720_32 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = a1->f0x310_32;
    if (v3 == -1) {
        return 0;
    }
    if ((uint8_t)sub_1415909f0(a1) == 0) {
        return 0;
    }
    v4 = a1->f0x318_32;
    if (v4 > -2) {
        v5 = v4;
    } else {
        v6 = (uint32_t)sub_1403c7e80(v2, v3);
        a1->f0x318_32 = v6;
        if (__builtin_expect(!!(v6 == -1), 0)) {
            v7 = (uint32_t)sub_14385d100(v2, v3);
            a1->f0x318_32 = v7;
            v8 = a1->f0x3b8_16;
            if (((uint8_t)v8 & 4) != 0) {
                v5 = v7;
            } else {
                a1->f0x3b8_16 = v8 | 4;
                v5 = v7;
            }
        } else {
            v5 = v6;
        }
    }
    if ((uint8_t)sub_14092e5d0(v2, v5) == 0) {
        return 0;
    }
    v9 = (void *)sub_1450e1790(v2, v5);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_141590720_33 *)a1->f0x550_64;
    if (v10 == NULL) {
        v11 = sub_1450e1760(v9, 0, 0xffffffff);
        v10 = (struct s_141590720_33 *)sub_1410eabc0(v2->f0x9c_32, (uint32_t)v11, v1, 0);
        if (v10 == NULL) {
            return 0;
        }
    }
    v12 = v10->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453b2fd0(v12, 0, 0) == 0), 1)) {
        sub_14546b690(((char *)((void *)a1)) + 1360, 0);
        return 0;
    }
    v13 = v2->f0xfa_8;
    if (v13 > 6) {
        if ((uint8_t)(v13 - 7) <= 1 && (a1->f0x3b8_8 & 4) != 0) {
            if ((uint8_t)sub_145430e70(v12, 42) != 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                return 0;
            }
        }
        if ((uint8_t)sub_144e2df50(v12) == 0) {
            if ((a1->f0x3b8_8 & 4) == 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                return 0;
            }
        } else if ((uint8_t)sub_1407f25c0(v12) == 0) {
            sub_14546b690(((char *)((void *)a1)) + 1360, 0);
            return 0;
        }
    } else {
        v14 = a1->f0x318_32;
        v15 = a1->f0x3b8_16;
        v16 = (struct s_141590720_34 *)sub_14096f9f0(v2, v14);
        v17 = v15 & 4;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            if ((uint8_t)sub_145430e70(v12, 42) == 0) {
                v18 = (struct s_141590720_37 *)sub_14096f9f0(v2, a1->f0x310_32);
                if (v18 == NULL || (*(uint8_t *)(v18->f0x8_64 + 24) & 1) != 0) {
                    sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                    return 0;
                }
                if ((v18->f0x58_32 & 0x40000) != 0) {
                    sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                    return 0;
                }
            }
            if ((uint8_t)sub_144e2df50(v12) == 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, v10);
                return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v16 == NULL || (*(uint8_t *)(v16->f0x8_64 + 24) & 1) != 0 || (v16->f0x58_32 & 0x40000) != 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                return 0;
            }
            if ((uint8_t)sub_144e2df50(v12) == 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                return 0;
            }
        }
        v19 = (struct s_141590720_36 *)sub_144dd7540(v12);
        if (v19 == NULL || v19->f0x5f0_32 != v14) {
            sub_14546b690(((char *)((void *)a1)) + 1360, 0);
            return 0;
        }
        v20 = sub_1412549e0(v12);
        if (v17 == 0 || (uint32_t)v20 == 2) {
            if ((uint8_t)sub_1407f25c0(v10->f0x9c_32) == 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                return 0;
            }
        }
        if (v19->f0x4e4_32 != 0x1755187f) {
            sub_14546b690(((char *)((void *)a1)) + 1360, v10);
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
        v21 = sub_141401180(v10, 0.05f);
        if (v16 != NULL && (uint8_t)v21 == 0) {
            if ((uint8_t)sub_14554ee30(((struct class_146544f20 *)(v16->f0x8_64)), v16->f0x58_32) != 0) {
                sub_14546b690(((char *)((void *)a1)) + 1360, 0);
                return 0;
            }
        }
    }
    sub_14546b690(((char *)((void *)a1)) + 1360, v10);
    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
}

int8_t sub_1415909f0(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    uint64_t v2, v10;
    struct s_1415909f0_32 *v3;
    void *v6;
    struct s_1415909f0_33 *v9;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_145430cf0(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 37) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v7 = a1->f0x1bc_32;
    if ((v7 & 0xc00) != 0) {
        return 0;
    }
    v8 = a1->f0x1b8_32;
    if (__builtin_expect(!!((int8_t)v8 < 0), 1)) {
        return 0;
    }
    if (((v8 & 0x4000000) | (v7 & 0x2000) | (a1->f0x1c0_32 & 0x208)) != 0 || (a1->f0x1cc_8 & 0x10) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x1c7_8 & 0x20) != 0), 0)) {
        v9 = (struct s_1415909f0_33 *)sub_1411d14d0(v1);
        if (v9 != NULL) {
            if ((uint8_t)(v9->f0xfa_8 - 7) < 2) {
                return 0;
            }
        }
    }
    v10 = sub_14158d530(v7);
    return (uint8_t)v10 ^ 1;
}

void sub_141590af0(struct class_1466652d0 *a1)
{
    struct s_141590af0_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v7, v8, v14, v16, v17, v18, v20, v23;
    uint64_t v5, v13, v21, v22;
    struct s_141590af0_33 *v6;
    void *v9, *v10;
    uint8_t v11;
    float v12;
    struct s_141590af0_34 *v15;
    struct s_141590af0_35 *v19;
    struct s_1417a0950_2 *v24;
    struct s_141590af0_37 *v25;

    v1 = (struct s_141590af0_32 *)a1->f0x10_64;
    v2 = a1->f0x3b8_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        a1->f0x3b8_16 = v2 & 0xfffd;
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    } else {
        v3 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_141590fc0(v3, a1->f0x334_8) == 0), 1)) {
            v4 = a1->f0x140_32;
            a1->f0x334_8 = 1;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (__builtin_expect(!!(((v7 >> 17) & 0x3ff) == v4 >> 22), 1)) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                                sub_141591620(a1, v1, ((struct s_1400016d0_33 *)(v10)));
                                if (*(uint8_t *)(((char *)(v10)) + 48) == 2) {
                                    if (__builtin_expect(!!((uint8_t)sub_1415912b0(v1, ((struct s_1400016d0_33 *)(v10)), 1, 1) != 0), 0)) {
                                        if ((uint8_t)sub_14158c4e0(a1, ((struct s_1400016d0_33 *)(v10))) == 0) {
                                            v11 = a1->f0x3b8_16;
                                            if ((v11 & 0x20) != 0) {
                                                if ((v11 & 0x10) != 0) {
                                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 7, 1);
                                                } else if (0.5f > a1->f0xd4_f32) {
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
            if (__builtin_expect(!!((uint8_t)sub_141591000(v1) == 0), 1)) {
                v12 = a1->f0xd8_f32;
                if (__builtin_expect(!!(v12 == 0.0f), 0)) {
                    if ((uint8_t)sub_144db7b40(v1->f0x9c_32) != 0) {
                        if ((uint8_t)sub_1415205f0(v1) == 0 && (a1->f0x1bd_8 & 4) == 0) {
                            if ((uint8_t)sub_1418eecf0(v1, 0) == 0) {
                                v13 = 40;
                                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                            }
                        }
                    }
                }
                v14 = a1->f0x140_32;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                v16 = v14 & 0x1ffff;
                v17 = v15->f0x30_32;
                v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                v19 = (struct s_141590af0_35 *)sub_144eb3780(*(uint32_u *)(((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16 * v15->f0x8_32 + v15->f0x0_64 : 0) + 156));
                a1->f0x314_32 = (uint32_t)sub_141591150(a1);
                if (__builtin_expect(!!((uint8_t)sub_141591070(a1) == 0), 0)) {
                    v13 = 40;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_141590fa0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1c0_32) != 0), 0)) {
                    v13 = 2;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                }
                if ((uint8_t)sub_141591450(a1) != 0) {
                    v13 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_141ba17a0(a1) != 0), 1)) {
                    v13 = 7;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_14158d2e0(a1) != 0), 1)) {
                    sub_14576f750(a1); return;
                }
                v20 = a1->f0x140_32;
                if ((uint8_t)sub_141591200(a1->f0x10_64, v20) != 0) {
                    v21 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v19)) + 64)), v1);
                    v22 = sub_14147a1c0(((struct s_140217560_32 *)(sub_144db62a0(v19->f0x8_64))), (uint32_t)v21);
                    a1->f0x31c_32 = v22;
                    v23 = *(uint32_u *)(((char *)(sub_1450fb340(v20))) + 156);
                    if (sub_1410eabc0(v23, (uint32_t)v22, v1, 0) != 0) {
                        if (5.0f > a1->f0xd4_f32) {
                            return;
                        }
                    }
                    a1->f0x32c_8 = 1;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_1415910c0(v20, a1->f0x310_32) != 0), 0)) {
                        v13 = 8;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                    }
                    if ((uint8_t)sub_14158b430(a1) != 0) {
                        v13 = 9;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                    }
                    if ((uint8_t)sub_14158e880(a1) == 0) {
                        if ((uint8_t)sub_14158a760(a1->f0x158_32) != 0) {
                            v13 = 5;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                        }
                        if (__builtin_expect(!!((a1->f0x328_8 & 1) == 0), 0)) {
                            v13 = 14;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                        }
                        v13 = 12;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                    }
                    if ((uint8_t)sub_1413993e0(a1) != 0) {
                        v13 = 10;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                    }
                    v24 = (struct s_1417a0950_2 *)sub_1450fb340(a1->f0x140_32);
                    if ((uint8_t)sub_1417a0950(v1, a1->f0x31c_32, v24, 0xffffffff, 1) == 0) {
                        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
                            v13 = 40;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                        }
                        sub_14576f750(a1); return;
                    }
                    if ((uint8_t)sub_141596f10(a1) != 0) {
                        v13 = 11;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
                    }
                }
                v13 = 18;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
            }
            sub_14078d0c0(((struct class_146377ed0 *)(sub_144dd7540(v1->f0x9c_32))), 4224);
            v13 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13); return;
        }
        if ((uint8_t)sub_140e364b0(v3) == 0) {
            v25 = (struct s_141590af0_37 *)sub_144dd7540(v3);
            v25->f0x548_32 = 0;
            v25->f0x540_64 = 0;
        }
    }
    return;
}

int8_t sub_141590fa0(struct s_141590fa0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 >> 18) & 1), 0)) {
        v1 = sub_144e3fa30(a1->f0x9c_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141590fc0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_140b2f3a0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
        if ((a2 & 1) == 0) {
            return v2;
        }
    } else {
        v3 = sub_140b2f3d0(a1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141591000(struct s_141591000_0 *a1)
{
    struct s_141591000_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_141591000_34 *v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe118 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_141591000_32 *)sub_144e58940(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = sub_1450e1ce0(v2, a1, 1, 1, 0);
        if ((uint32_t)v3 != -1) {
            v4 = (struct s_141591000_34 *)sub_145305110(*(uint64_u *)(sub_144eb3780(v2) + 8), (uint32_t)v3);
            if (v4 != NULL) {
                return (v4->f0x35_8 & 2) >> 1;
            }
        }
    }
    return 0;
}

int8_t sub_141591070(struct class_1466652d0 *a1)
{
    uint32_t v1;
    struct s_141591070_33 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141591070_33 *)sub_144dd7540(v1);
    if (v2 == NULL || v2->f0x910_32 == -1) {
        v3 = sub_144e58980(v1);
        if (v3 != 0) {
            return 1;
        }
    }
    v3 = sub_14158b430(a1);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1415910c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1415910c0_32 *v2;
    struct s_1415910c0_33 *v5;
    uint64_t v6;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (struct s_1415910c0_33 *)sub_144eb3780(*(uint32_u *)(((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    if (v5 != NULL) {
        v6 = sub_14092e5c0(v5->f0x8_64, a2);
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141591150(struct class_1466652d0 *a1)
{
    struct s_141591150_32 *v1;
    uint32_t v2;
    struct s_141591150_33 *v3;
    struct s_141591150_34 *v4;
    uint64_t v5;

    v1 = (struct s_141591150_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return (uint64_t)a1->f0x310_32;
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) >= 3) {
        if ((uint8_t)sub_143857350(v1) == 0) {
            return (uint64_t)a1->f0x310_32;
        }
    }
    v2 = a1->f0x310_32;
    if (__builtin_expect(!!((a1->f0x1c1_8 & 2) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(v2 == -1), 1)) {
        return 0xffffffff;
    }
    v3 = (struct s_141591150_33 *)sub_144eb3780(v1->f0x9c_32);
    v4 = (struct s_141591150_34 *)sub_144ed5b60(v3->f0x8_64, v3->f0xf40_32, v2);
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint32_u *)(v4->f0x10_64 + 52) != 4) {
        return (uint64_t)v2;
    }
    v5 = sub_1446bc7b0(a1, ((struct s_140057af0_32 *)(v4)));
    if ((uint32_t)v5 != -1) {
        return v5;
    }
    return (uint64_t)a1->f0x310_32;
}

int32_t sub_141591200(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11;
    struct s_141591200_32 *v2;
    struct s_141591200_33 *v8;
    uint64_t v9;
    struct s_141591200_34 *v10;

    v1 = a2 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = v4 >> 17;
    v6 = (v4 & v3) ^ v3;
    v7 = ((a2 >> 22) ^ (v5 & 0x3ff)) | v6;
    v8 = (struct s_141591200_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)((v7 != 0 ? 0 : v1 * v2->f0x8_32 + v2->f0x0_64) + 156), (uint8_t)v7, (uint8_t)v6, (uint8_t)v5);
    if (v8 == NULL) {
        return 0;
    }
    v9 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 64)), ((void *)(a1)));
    v10 = (struct s_141591200_34 *)sub_145305110(v8->f0x8_64, (uint32_t)v9);
    if (__builtin_expect(!!(v10 == NULL || (v10->f0x32_8 & 2) == 0), 1)) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    return v11;
}

uint64_t sub_1415912b0(struct s_1415912b0_0 *a1, struct s_1415912b0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v4, v6, v11, v14;
    uint8_t v3;
    struct s_1415912b0_33 *v7;
    int32_t v9;
    struct s_144e409c0_0 *v10;
    uint128_t v12, v13;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a2->f0xfa_8;
    if (v3 <= 6 && ((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_1401781c0(*(uint32_u *)(a2->f0x20_64 + 1036)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = sub_144dd7540(v1);
    if (__builtin_expect(!!(a3 == 0 && *(int8_t *)(v4 + 1372) >= 0 && (*(uint8_t *)(v4 + 1387) & 0x21) == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = a2->f0x9c_32;
    v6 = ((uint64_t)(sub_144db6340(v5)));
    if (v6 != 0) {
        if ((uint8_t)sub_1401a2a90(((void *)(v6 + 1664)), 0xe82b0a71) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v7 = (struct s_1415912b0_33 *)sub_144eb3780(v5);
    if (v7 != NULL) {
        if ((v7->f0x19_8 & 0x10) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = (uint32_t)sub_145270d90(((struct s_1402d18b0_33 *)(v7)), 0);
        if (*(uint8_t *)&g_149e40e38 != 0) {
            v9 = v8;
        } else {
            v9 = v8 - 1 + (sub_140c8daa0(v5, a1) == 0);
        }
        if (v9 > 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v10 = (struct s_144e409c0_0 *)sub_1450bb780(v5);
    if (((v10 == NULL) | a4) != 0) {
        v11 = v3;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e409c0)(v10, &local_48,   &v10);
        v12 = v_shuffle32x4(v_fmul32x4(local_48, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (-0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            v14 = sub_144e6ea40(a1->f0x9c_32);
            if (v14 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v10 = (struct s_144e409c0_0 *)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v14))))), 0x63e8c281);
            if ((uint8_t)(uint64_t)v10 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v11 = ((uint64_t)&local_48 & 0xffffffffffffff00) | a2->f0xfa_8;
    }
    if ((uint8_t)(v11 - 9) < 3) {
        v2 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)v11 <= 7) {
        v2 = ((uint64_t)v10 & 0xffffffffffffff00) | lshr8(133, (uint8_t)v11 & 0x1f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_141591450(struct class_1466652d0 *a1)
{
    uint64_t r14;
    struct s_141591450_32 *v1;
    struct s_141591450_33 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    uint64_t v5, v7, v8;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_141591450_32 *)a1->f0x10_64;
    v2 = (struct s_141591450_33 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 0)) {
        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) != 0) {
            if ((uint8_t)sub_145430cf0(v2, 38) != 0) {
                if (sub_144eb3750(v2->f0x9c_32) != (uint64_t)v1) {
                    return (r14 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if ((a1->f0x1c3_8 & 8) == 0 && (a1->f0x1cd_8 & 0x20) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141399690(a1, 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x1be_8 & 0x20) != 0 || (a1->f0x1b8_8 & 0x10) != 0), 1)) {
        return 0;
    }
    v4 = v2->f0xfa_8;
    if (__builtin_expect(!!(v4 == 13), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144e72580(v3) != 0 && v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   != 0 && (a1->f0x1cd_8 & 0x20) == 0) {
            return 0;
        }
    }
    if ((a1->f0x1c6_8 & 0x20) != 0) {
        local_3c = 0;
        local_38 = 0;
        if ((uint8_t)sub_141ae9a80(v1, &local_3c, ((struct s_1400044d0_16 *)(&local_38))) == 0) {
            v5 = v4;
        } else {
            if (as_f32(local_3c) > 2.0f) {
                return 1;
            }
            v5 = 1;
        }
    } else {
        v5 = v4;
    }
    v6 = (v5 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_14147a270(v1, v2, a1->f0x310_32, 1) != 0), 0)) {
        return v6;
    }
    v7 = sub_144e238f0(v1->f0x9c_32);
    v8 = sub_14147a440(v2, v1, (uint32_t)((v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1)), 0, 0);
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
}

void sub_141591620(struct class_1466652d0 *a1, struct s_141591620_1 *a2, struct s_141591620_2 *a3)
{
    uint32_t v1, v6, v10, v11, v14;
    struct s_141591620_32 *v2;
    void *v3, *v5, *v15;
    uint64_t v4, v7, v13, v16;
    struct s_14546b690_1 *v8;
    struct s_141591620_33 *v9;
    uint128_t v12;
    struct class_14651e490 *v17;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141591620_32 *)sub_144dd7540(v1);
    v3 = (void *)sub_144eb3780(a3->f0x9c_32);
    v4 = ((uint64_t)(sub_144e58940(v1)));
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    v2->f0x754_8 = 0;
    v5 = ((char *)((void *)v2)) + 1232;
    v6 = a1->f0x140_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_14546b690_1 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    sub_14167c8c0(((struct s_1403c4850_0 *)(v5)), v8);
    v2->f0x59d_64 = a1->f0x1ed_64;
    *(uint128_t *)(((char *)((void *)v2)) + 1424) = *(uint128_t *)(((char *)((void *)a1)) + 480);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 1448)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 504)));
    v2->f0x5c0_64 = a1->f0x210_64;
    v2->f0x624_64 = a1->f0x250_64;
    v12 = *(uint128_u *)(((char *)((void *)a1)) + 440);
    v2->f0x56c_64 = a1->f0x1c8_64;
    *(uint128_u *)(((char *)((void *)v2)) + 1372) = v12;
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 56, 1);
    sub_141591930(a1, a2);
    v13 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)(v3)) + 64)), a2);
    sub_141591880(a1, (uint32_t)v13);
    sub_1415918c0(a1, a1->f0x1a0_32);
    v14 = a1->f0x310_32;
    if (__builtin_expect(!!((uint8_t)sub_14092e5d0(a3, v14) != 0), 0)) {
        v15 = (void *)sub_1450e1790(a3, v14);
        v16 = sub_1450e1d70(v3, a2);
        a1->f0x31c_32 = (uint32_t)sub_1450e1760(v15, 0, (uint32_t)v16);
    }
    if (__builtin_expect(!!((a1->f0x1bd_8 & 0x10) != 0), 0)) {
        sub_145302dc0(((char *)((void *)v2)) + 1416, ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x158_32))));
    }
    sub_141591a20(a2, a3, a1->f0x320_32, 4, 0);
    if (__builtin_expect(!!(v4 != (uint64_t)a3), 0)) {
        v17 = (struct class_14651e490 *)sub_144f12500(a2->f0x9c_32);
        if (v17 != NULL) {
            ((struct class_14651e490 *)(v17))->vf35(255); return;
        }
    }
    return;
}

void sub_141591880(struct class_1466652d0 *a1, uint32_t a2)
{
    struct s_141591880_33 *v1;

    a1->f0x320_32 = a2;
    v1 = (struct s_141591880_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x604_32 = a2;
        v1->f0x608_32 = a2;
    }
    return;
}

void sub_1415918c0(struct class_1466652d0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1415918c0_33 *v3;

    v1 = a1->f0x1a0_32;
    a1->f0x304_32 = v1;
    a1->f0x310_32 = a2;
    if (v1 != a2) {
        a1->f0x1a0_32 = a2;
    }
    a1->f0x318_32 = 0xfffffffe;
    v2 = a1->f0x3b8_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
        a1->f0x3b8_16 = v2 & 0xfffb;
    }
    v3 = (struct s_1415918c0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != NULL) {
        v3->f0x5f0_32 = a2;
    }
    return;
}

void sub_141591930(struct class_1466652d0 *a1, struct s_140217560_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_140217560_2 *v3;
    struct s_141591930_32 *v4;

    if (__builtin_expect(!!((a1->f0x1bb_8 & 4) == 0), 0)) {
        return;
    }
    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140217560_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (sub_144f200a0(a1->f0x208_32) != 0) {
        if (sub_1451e0ce0(a2, 0x77f4b616, 0) != 0) {
            if ((uint8_t)sub_140c8dcd0(a2, v3, 0xd669c962) != 0) {
                return;
            }
        }
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 26, 0); return;
}

__regs_t sub_141591a20(struct s_141591a20_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v3;
    uint8_t local_38[21];
    uint8_t local_20[24];

    v1 = a1->f0xe8_32 & 0x380000;
    if (v1 != 0x180000) {
        return __regs(  v1,   xmm0);
    }
    v2 = a4;
    v3 = a5;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    v5 = *(int32_u *)(g_146759004 + (v2 << 2)) + (uint64_t)g_146759004;
    switch (v2) {
    case 0:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838150;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 1:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438381a0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 2:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438381f0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 3:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(uint8_t *)&local_38[20] = v3;
        v8 = (uint64_t)local_38;
        v7 = (uint64_t)local_20;
        v9 = (uint64_t)sub_143838240;
        v10 = (uint64_t)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        *(uint64_u *)v7 = v8;
        break;
    case 4:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838290;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 5:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438382e0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 6:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838330;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 7:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(uint8_t *)&local_38[20] = v3;
        v11 = (uint64_t)local_38;
        v7 = (uint64_t)local_20;
        v9 = (uint64_t)sub_143838380;
        v10 = (uint64_t)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        *(uint64_u *)v7 = v11;
        break;
    case 8:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838420;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 9:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838470;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 10:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438384c0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 11:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838510;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 12:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838560;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 13:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438385c0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 14:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_143838620;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    case 15:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        v9 = (uint64_t)sub_143838680;
        v7 = (uint64_t)local_20;
        v10 = (uint64_t)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        break;
    case 16:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438383d0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_20;
        goto L_b21;
    default:
        __indirect_jump(__undef64(),   v4,   a1,   a2,   a3,   v5,   g_146759004,   r11);
    }
    *(uint64_u *)(v7 + 8) = v9;
    *(uint64_u *)(v7 + 16) = v10;
L_b21:
    *(uint64_u *)(v7 + 24) = v6;
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, v7,   &xmm0,   &v12);
    return __regs(  v12,   xmm0);
}

int32_t sub_141591e30(struct class_1466652d0 *a1, struct s_141591e30_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v36, v37, v42;
    uint64_t v3, v39, v43, v50;
    void *v4, *v16, *v38, *v52;
    float v5, v6, v7, v12, v13, v17, v41, v49, v51, v53;
    uint128_t v8, v9, v10, v11, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v40;
    struct s_141591e30_32 *v14;
    struct s_14117d6c0_0 *v44;
    uint8_t v45;
    struct s_141591e30_33 *v46;
    struct s_141591e30_34 *v47;
    struct s_141591e30_35 *v48;
    uint8_t local_238[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[34];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x333_8 != 0), 0)) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v4 = (void *)(v3 + 1365);
    if (__builtin_expect(!!((*(uint8_t *)v4 & 0x20) != 0), 0)) {
        return v1;
    }
    if (a1->f0x3a0_32 - 1 >= 2) {
        return 0;
    }
    if ((uint8_t)sub_1415923d0(a1, v2) == 0) {
        return 0;
    }
    v5 = a1->f0x384_f32;
    sub_144ef6160(a2);
    v6 = a1->f0x384_f32;
    v7 = v6 - v5;
    if (1.57f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
        v8 = *(uint128_t *)(((char *)(sub_1450fb340(a1->f0x140_32))) + 80);
        local_1f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1f8, &local_208);
        if ((a1->f0x332_8 & 1) != 0) {
            v9 = 0x40000000;
        } else {
            v9 = 0x3f800000;
        }
        v10 = (uint32_t)-(int32_t)(0.0f == a1->f0xd4_f32);
        v11 = v_select32x4(v10, u128(0x4000000040000000, 0x4000000040000000), v9);
        if (__builtin_expect(!!(a1->f0x3a0_32 == 1), 1)) {
            v12 = 1.0f;
        } else {
            v12 = 2.0f;
        }
        *(uint64_u *)local_238 = 0;
        *(uint32_u *)&local_238[8] = 0;
        v13 = f32_min_x86(6.0f, v12 * as_f32((uint32_t)v11));
        v14 = (struct s_141591e30_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v14 == NULL) {
            v15 = 0x3e800000;
        } else {
            v16 = (void *)v14->f0x928_64;
            if (v16 == NULL) {
                v15 = 0x3e800000;
            } else {
                v15 = VCALL(v16, 8)(v16, &local_208, v11, v10);
            }
        }
        v17 = v13 + 0.5f;
        if (__builtin_expect(!!(!(v17 > 0.0f)), 0)) {
            v18 = u128(0x8000000080000000, 0x8000000080000000);
            v19 = (uint128_t)as_u32(v5);
        } else {
            *(uint64_u *)&local_238[32] = 0x8000000080000000;
            *(uint64_u *)&local_238[40] = 0x8000000080000000;
            *(uint128_t *)&local_238[16] = (uint128_t)as_u32(v5);
            v20 = (uint128_t)as_u32(v5 * -0.63661975f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v23 = v_sitof32x4(v22);
            v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0))));
            v25 = v_fmul32x4(v24, v24);
            v26 = v22 & u128(0x100000001, 0x100000001);
            v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
            v18 = *(uint128_t *)&local_238[32];
            v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = local_208;
            v30 = v_select32x4(v_sub32x4(0, v26), v27, v28);
            v31 = v_select32x4(v_eq32x4(v26, 0), v27, v28);
            v19 = *(uint128_t *)&local_238[16];
            v32 = v_fmul32x4(v8, v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6))) & u128(0x200000002, 0x200000002), 0), v30, v18 ^ v30));
            v33 = v_fmul32x4(v8, v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v31, v18 ^ v31));
            v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
            v35 = v_fadd32x4(v33, v34);
            v36 = 0;
            v37 = 0;
            v38 = NULL;
            do {
                if (__builtin_expect(!!((uint16_t)v36 == *(uint16_u *)&local_238[10]), 0)) {
                    v39 = (uint16_t)v36;
                    sub_141c3c0c0(((struct s_140abace0_1 *)(local_238)), v39 + 16, v39);
                    v36 = *(uint16_u *)&local_238[8];
                    v38 = *(ptr_u *)local_238;
                }
                v40 = v37;
                v41 = as_f32(v37) + as_f32((uint32_t)v15);
                v42 = v36 + 1;
                *(uint16_u *)&local_238[8] = v42;
                *(uint128_t *)(((char *)(v38)) + ((uint32_t)(uint16_t)v36 << 4)) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 1, 0, 4, 4), v35, 0, 2, 6, 5), 0, 0, 1, 6, 3), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v29);
                v36 = v42;
                v37 = as_u32(v41);
            } while (v17 > as_f32(v37));
        }
        sub_141a46ac0(((struct s_141a46ac0_0 *)(local_1e8)));
        *(uint8_t *)&local_1e8[19] = 1;
        *(uint8_t *)&local_1e8[33] = 1;
        *(uint8_t *)&local_1e8[4] = 1;
        *(uint8_t *)local_1e8 = 1;
        v43 = sub_141a46bb0(a2, ((struct s_140040120_33 *)(local_238)), ((struct s_140118cb0_49 *)(local_1e8)));
        a1->f0x508_32 = v43;
        v44 = (struct s_14117d6c0_0 *)sub_14142ec90((uint32_t)v43);
        if (__builtin_expect(!!(v44 == NULL), 0)) {
            v45 = 0;
            v19 = (uint128_t)as_u32(v6);
        } else {
            v46 = (struct s_141591e30_33 *)sub_14117d6c0(v44, 0);
            if (__builtin_expect(!!((v46->f0x1bc_8 & 1) == 0 || !(v13 > v46->f0x1b4_f32)), 1)) {
                v47 = (struct s_141591e30_34 *)sub_141204170(v44, 0);
                if (__builtin_expect(!!((v47->f0xe0_8 & 1) != 0 && v13 > v47->f0xa4_f32), 0)) {
                    v48 = (struct s_141591e30_35 *)v47->f0x8_64;
                    if (v48 == NULL || !(((uint32_t)28 >> (v48->f0x30_32 & 0x1f)) & 1)) {
                        v48 = NULL;
                    }
                    if ((uint64_t)v48 != ((uint64_t)(sub_1450fb340(a1->f0x140_32)))) {
                        v45 = 0;
                        v19 = (uint128_t)as_u32(v6);
                        goto L_b27;
                    }
                }
                v49 = a1->f0x384_f32 - as_f32((uint32_t)v19);
                if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v18 ^ (uint128_t)as_u32(v49))), v49))), 0)) {
                    if (!(100000000.0f > as_f32((uint32_t)((uint128_t)as_u32(v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        v45 = 1;
                        v19 = (uint128_t)as_u32(v6);
                    } else {
                        v45 = 1;
                    }
                } else {
                    v45 = 1;
                    v19 = (uint128_t)as_u32(v6);
                }
            } else {
                v45 = 0;
                v19 = (uint128_t)as_u32(v6);
            }
        }
    L_b27:
        if (*(uint16_u *)&local_238[10] != 0) {
            v50 = *(uint64_u *)local_238;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
        }
        if (v45 != 0) {
            v51 = a1->f0x384_f32 - as_f32((uint32_t)v19);
            if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v18 ^ (uint128_t)as_u32(v51))), v51))), 0)) {
                a1->f0x384_32 = v19;
                sub_14158c130(((struct s_14158c130_0 *)(v3 + 1232)), v19);
                a1->f0x332_8 = 1;
            } else if ((a1->f0x332_8 & 1) == 0) {
                return 0;
            }
            v52 = (void *)(v3 + 1359);
            *(uint8_t *)v52 = *(uint8_t *)v52 & 0xbf;
            return 0;
        }
    }
    v53 = a1->f0xd4_f32;
    if (v53 != 0.0f) {
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x20;
    }
    return v1;
}

int8_t sub_1415923d0(struct class_1466652d0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_1415923d0_33 *v2;
    struct s_1415923d0_34 *v3;
    struct s_1415923d0_35 *v4;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) != 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x600000), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_1411d14d0(a1->f0x140_32))) + 156);
    v2 = (struct s_1415923d0_33 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1415923d0_34 *)sub_140ea58b0(v2->f0x8_64, v2->f0xf40_32, a1->f0x310_32);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x34_32 != 0) {
        return 0;
    }
    v4 = (struct s_1415923d0_35 *)sub_144dd7540(a2);
    if (v4 == NULL || (int32_t)v4->f0x54c_32 > -1 || (a1->f0x1c7_8 & 1) != 0) {
        return 0;
    }
    v5 = a1->f0x1c8_32;
    if (!((v5 >> 10) & 1) && (a1->f0x1bc_32 & 0x40000200) == 0 && ((v5 & 0x200000) | (a1->f0x1c0_32 & 0x200)) == 0) {
        return !((v5 >> 8) & 1);
    }
    return 0;
}

void sub_1415924a0(struct class_1466652d0 *a1)
{
    uint64_t rbx;
    struct s_1415924a0_32 *v1;
    uint32_t v2, v3, v5, v12, v14, v15, v26, v27, v29, v30;
    struct s_1415924a0_34 *v4;
    struct s_1415924a0_35 *v6;
    struct s_1415924a0_36 *v7;
    struct s_1415924a0_33 *v8, *v13;
    uint16_t v9, v20;
    uint64_t v10, v11, v16, v28;
    uint128_t v17;
    void *v18;
    struct s_1415924a0_38 *v19;
    struct s_1415924a0_39 *v21;
    struct s_1415924a0_40 *v22;
    uint8_t v23;
    struct s_1407e3090_0 *v24;
    struct s_1415924a0_41 *v25;
    struct s_1415924a0_42 *v31;
    uint8_t local_4c4[12];
    uint8_t local_4b8[32];
    uint8_t local_150[144];
    uint8_t local_c0[144];

    if (a1->f0x3b8_16 != 0) {
        a1->f0x3b8_16 = 0;
    }
    v1 = (struct s_1415924a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1415909f0(a1) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1415910c0(a1->f0x140_32, a1->f0x310_32) == 0) {
        v2 = 0;
    } else {
        a1->f0x3b8_16 = 2;
        v2 = (rbx & 0xffffffffffff0000) | 2;
    }
    if ((uint8_t)sub_144db7b40(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(v1))) == 0) goto L_b11;
        v2 = a1->f0x3b8_16;
    }
    if (!((v2 >> 8) & 1)) {
        a1->f0x3b8_16 = v2 | 0x100;
    }
L_b11:
    v3 = v1->f0x9c_32;
    v4 = (struct s_1415924a0_34 *)sub_144ef6280(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x53_8 = v4->f0x53_8 | 4;
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_1415924a0_35 *)sub_144dd7540(v5);
    if (v6 != NULL) {
        v6->f0x55c_32 = v6->f0x55c_32 | a1->f0x1b8_32;
        v6->f0x560_32 = v6->f0x560_32 | a1->f0x1bc_32;
        v6->f0x564_32 = v6->f0x564_32 | a1->f0x1c0_32;
        v6->f0x568_32 = v6->f0x568_32 | a1->f0x1c4_32;
        v6->f0x56c_32 = v6->f0x56c_32 | a1->f0x1c8_32;
        v6->f0x570_32 = v6->f0x570_32 | a1->f0x1cc_32;
        v7 = (struct s_1415924a0_36 *)v6->f0x8e8_64;
        if (((v7 == NULL) | ((v6->f0x11_8 & 8) == 0)) == 0) {
            v8 = (struct s_1415924a0_33 *)sub_144dd79f0(v7->f0x9c_32);
            if (v8 != NULL) {
                v9 = a1->f0x1c4_32;
                if ((v9 >> 9) & 1) {
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_4b8))->ctor_4(6, 0xffffffff, 0);
                    sub_140f20540(((struct s_1403e5eb0_0 *)(v8)), ((struct class_1461bf888 *)(local_c0)), ((struct class_14641c458 *)(local_4b8)));
                    *(uint8_t *)(((char *)(sub_144e371c0(v7->f0x9c_32))) + 98) = 1;
                    v10 = (uint64_t)local_4b8;
                    ((struct class_14641c458 *)((struct class_14641c458 *)v10))->dtor();
                } else if ((v9 >> 8) & 1) {
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_4b8))->ctor_4(27, 0xffffffff, 0);
                    sub_140f20540(((struct s_1403e5eb0_0 *)(v8)), ((struct class_1461bf888 *)(local_150)), ((struct class_14641c458 *)(local_4b8)));
                    v11 = (uint64_t)local_4b8;
                    ((struct class_14641c458 *)((struct class_14641c458 *)v11))->dtor();
                }
            }
        }
    }
    sub_14210c970(a1);
    v12 = a1->f0x140_32;
    v13 = (struct s_1415924a0_33 *)sub_1411d14d0(v12);
    if (v13 != NULL) {
        if ((v13->f0xfa_8 & 0xfe) != 10 || (a1->f0x1bd_8 & 4) != 0) {
            v14 = v12;
        } else {
            sub_1438380c0(v13, ((void *)(a1->f0x10_64)), 1, 0, 1, 1);
            v14 = a1->f0x140_32;
        }
        v15 = a1->f0x310_32;
        if (__builtin_expect(!!((uint8_t)sub_1415910c0(v14, v15) == 0), 1)) {
            if ((uint8_t)sub_14123c390(v1, v13, v15) != 0) {
                *(uint128_t *)local_4b8 = 0;
                v16 = sub_144dd7540(v1->f0x9c_32);
                if (v16 != 0) {
                    if ((uint8_t)sub_1446c6230(((struct s_14096a6c0_0 *)(a1->f0x3e0_64)), local_4b8) != 0) {
                        v17 = *(uint128_t *)local_4b8;
                        v18 = ((char *)((void *)a1)) + 976;
                        if ((v_fcmp_une32x4(v17, *(uint128_u *)v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            *(uint128_t *)v18 = *(uint128_t *)local_4b8;
                        }
                        *(uint128_t *)(v16 + 2096) = v17;
                    }
                }
            }
        }
        sub_14210cb50(a1, v13);
    }
    if ((a1->f0x1bd_8 & 4) != 0) {
        v19 = (struct s_1415924a0_38 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v19 != NULL) {
            v20 = atomic_or16((uint64_t)&v19->f0x14_16, 32);
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_141ab39e0(v1, 1);
    v21 = (struct s_1415924a0_39 *)sub_1411d14d0(a1->f0x140_32);
    if ((uint8_t)(v21->f0xfa_8 - 9) <= 2) {
        v22 = (struct s_1415924a0_40 *)sub_144dd1230(v21->f0x9c_32);
        if (v22 != NULL && (v22->f0x10_8 & 1) != 0) {
            if ((uint8_t)sub_140d3b300(v1) != 0) {
                v23 = v1->f0x30_8;
                v24 = (struct s_1407e3090_0 *)sub_1453df200(v23);
                if (v24 != NULL) {
                    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                    v26 = (uint32_t)(((uint64_t)v1 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    *(ptr_u *)local_4b8 = local_4c4;
                    *(ptr_u *)&local_4b8[8] = (void *)sub_1446c8ef0;
                    *(uint32_u *)&local_4c4[4] = (((uint32_t)v23 & 0x1f) << 17) | v26 | ((v27 << 5) & 0xffc00000);
                    *(ptr_u *)&local_4b8[16] = (void *)sub_140ac0700;
                    *(uint32_u *)&local_4c4[8] = 0;
                    *(ptr_u *)&local_4b8[24] = (void *)sub_140004380;
                    sub_1407e3090(v24, v1, 0xcadd9676, local_4b8);
                }
            }
        }
    }
    v28 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0))));
    v29 = v1->f0x9c_32;
    if ((uint32_t)v28 != 2) {
        v30 = v29;
    } else {
        v31 = (struct s_1415924a0_42 *)sub_144eda820(v29);
        if (v31 == NULL || (v31->f0x10_8 & 0x40) == 0) {
            v30 = v29;
        } else {
            sub_1409a0580(((struct class_146302ea0 *)(v31)), 0);
            v30 = v1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0(v30) != 0) {
        ((void (*)(FD_ANYARGS))sub_1422341a0)();
    }
    return;
}

void sub_1415928e0(struct class_1466652d0 *a1)
{
    struct s_1415928e0_32 *v1;
    uint64_t v2, v4, v12, v18, v31, v33, v36, v37, v40, v41, v42, v43, v46, v50, v52, v60, v62;
    uint32_t v3, v7, v8, v11, v14, v15, v16, v17, v19, v21, v23, v24, v27, v45, v49, v51, v56, v59, v63,
        v64, v65, v70;
    struct s_1415928e0_34 *v5;
    struct s_1415928e0_33 *v6;
    struct s_1415928e0_35 *v9;
    struct s_1415928e0_36 *v10;
    struct s_1415928e0_37 *v13;
    uint16_t v20;
    struct s_1415928e0_38 *v22;
    void *v25, *v38, *v47, *v61, *v69;
    struct s_1415928e0_39 *v26;
    float v28;
    struct s_1415928e0_41 *v29;
    int32_t v30, v32, v35;
    struct s_1415928e0_42 *v34;
    struct s_1415928e0_43 *v39;
    bool v44;
    struct s_1415928e0_44 *v48;
    uint8_t v53, v54, v57;
    struct s_1415928e0_47 *v55;
    struct s_1415928e0_48 *v58;
    struct s_140217560_2 *v66;
    struct s_1415928e0_40 *v67;
    uint128_t v68;
    struct s_1415928e0_45 *v71;
    struct s_1415928e0_46 *v72;
    uint8_t local_1a8[56];
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_138[224];

    v1 = (struct s_1415928e0_32 *)a1->f0x10_64;
    v2 = sub_144dd7540(v1->f0x9c_32);
    v3 = a1->f0x140_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_1415928e0_34 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141591070(a1) == 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    v9 = (struct s_1415928e0_35 *)a1->f0x3e0_64;
    if (v9->f0xb0_32 == 3) {
        return;
    }
    *(uint64_u *)&local_1a8[48] = v2;
    local_16c = 0xffffffff;
    sub_14157c420(((struct s_14096a6c0_0 *)(v9)), &local_16c, ((char *)((void *)a1)) + 796);
    sub_1415918c0(a1, local_16c);
    v10 = (struct s_1415928e0_36 *)sub_144eb3780(v5->f0x9c_32);
    if ((a1->f0x1ba_8 & 1) != 0) {
        v11 = a1->f0x310_32;
        v12 = v10->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v12, v11) != 0) {
            v13 = (struct s_1415928e0_37 *)sub_1410a4240(v12, v10->f0xf40_32, v11);
            if (v13 != NULL && (v13->f0x5a_8 & 8) == 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 16, 0);
            }
        }
    }
    v14 = a1->f0x310_32;
    if ((uint8_t)sub_1415910c0(a1->f0x140_32, v14) == 0) {
        v15 = v14;
    } else if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        v15 = v14;
    } else {
        sub_14384a980(((struct s_14096a6c0_0 *)(a1->f0x3e0_64)));
        sub_14157c420(((struct s_14096a6c0_0 *)(a1->f0x3e0_64)), ((char *)((void *)a1)) + 784, ((char *)((void *)a1)) + 796);
        sub_1415918c0(a1, a1->f0x310_32);
        v16 = a1->f0x310_32;
        if (__builtin_expect(!!((uint8_t)sub_14092e5c0(v10->f0x8_64, v16) != 0), 0)) {
            v15 = v16;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1446c5fc0(a1) != 0), 1)) {
                v17 = a1->f0x3b8_32;
                if (!((v17 >> 9) & 1)) {
                    a1->f0x3b8_16 = v17 | 0x200;
                }
                v18 = 10;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v18);
                return;
            }
            v15 = a1->f0x310_32;
        }
    }
    v19 = a1->f0x140_32;
    if ((uint8_t)sub_1415910c0(v19, v15) != 0) {
        v20 = a1->f0x1bc_32;
        if (__builtin_expect(!!((v20 >> 10) & 1), 0)) {
            if ((int8_t)a1->f0x1c2_8 > -1) {
                sub_14576f750(a1);
                return;
            }
            v21 = a1->f0x158_32;
            if (v21 != 0x1ffff) {
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v22->f0x30_32) == 0) {
                    if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                        v25 = (void *)v22->f0x0_64;
                        if (v25 != NULL) {
                            v26 = (struct s_1415928e0_39 *)sub_144dd7540(*(uint32_u *)(((char *)(v25)) + v23 * v22->f0x8_32 + 156));
                            if (v26 != NULL) {
                                v27 = v26->f0x5f0_32;
                                a1->f0x310_32 = v27;
                                if ((uint8_t)sub_1415910c0(v19, v27) == 0) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((v20 >> 13) & 1) {
            v18 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v18);
            return;
        }
        if ((a1->f0x1c0_8 & 8) != 0) {
            if (*(float_u *)&g_149e41368 > a1->f0xd8_f32) {
                if (!(a1->f0xd4_f32 >= *(float_u *)&g_149e41364)) {
                    return;
                }
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
        }
        v28 = a1->f0x284_f32;
        v29 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_1a8[48]));
        if (__builtin_expect(!!((a1->f0x1ce_8 & 1) != 0), 1)) {
            if (!(v28 > 0.0f)) {
                if (!(*(float_u *)&g_149e413d4 > a1->f0xd8_f32)) goto L_b80;
            }
            v30 = a1->f0x68_32;
            if (v30 >= 1) {
                v31 = (int64_t)v30 + 1;
                v32 = 0;
                do {
                    v33 = *(uint64_u *)(((char *)((void *)a1)) + (v31 << 3) + 16);
                    if (v33 != 0) {
                        *(uint64_u *)(local_1a8 + ((int64_t)v32 << 3) + 64) = v33;
                        v32 = v32 + 1;
                    }
                    v31 = v31 - 1;
                } while (v31 > 1);
                while (v32 != 0) {
                    v34 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_1a8 + ((int64_t)v32 << 3) + 56)));
                    if ((v34->f0xd0_32 & 0x7ff) == 411) goto L_b76;
                    v35 = v34->f0x68_32;
                    v32 = v32 - 1;
                    if (v35 < 1) continue;
                    v36 = (int64_t)v35 + 1;
                    do {
                        v37 = *(uint64_u *)(((char *)((void *)v34)) + (v36 << 3) + 16);
                        if (v37 != 0) {
                            *(uint64_u *)(local_1a8 + ((int64_t)v32 << 3) + 64) = v37;
                            v32 = v32 + 1;
                        }
                        v36 = v36 - 1;
                    } while (v36 > 1);
                }
            }
            v38 = ((char *)((void *)a1)) + 480;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v38))) == 0) goto L_b80;
            if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) == 0) goto L_b80;
            v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v40 = v39->f0x20_64;
            for (;;) {
                if ((uint32_t)v40 == 0x1fffe) break;
                v41 = (uint64_t)(uint32_t)v40 << 2;
                v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000);
                v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
                v44 = v40 == v43;
                if (v40 == v43) {
                    v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
                    v46 = v39->f0x28_64 + v41;
                    *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
                    v47 = (void *)v39->f0x0_64;
                    if (v47 == NULL) break;
                    v34 = ((struct class_1463ca1c0 *)(((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40));
                    if (v39->f0x18_64 != 0) {
                        sub_14004c030(v39, v34);
                    }
                    ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v34))->ctor(((struct s_1401013c0_1 *)(v38)), 0, 0.34906584f, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v34, 0);
                    goto L_b76;
                }
                v40 = v44 ? v40 : v43;
            }
            __trap("bp");
        L_b76:
            if ((v34->f0xc0_8 & 2) == 0) {
                if (!(a1->f0xd4_f32 >= *(float_u *)&g_149e41360)) goto L_b94;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                goto L_b94;
            }
        }
    L_b80:
        v48 = (struct s_1415928e0_44 *)sub_1411d14d0(a1->f0x140_32);
        v49 = a1->f0x1b8_32;
        if (((v48 == NULL) | !((v49 >> 24) & 1)) == 0) {
            if ((uint8_t)sub_14510e7b0(v48->f0x9c_32) != 0) {
                v50 = sub_144ed5a70(v5, 0);
                if ((uint32_t)v50 == -1) {
                    v50 = sub_144ed5a70(v5, 8);
                }
                sub_14096c770(&local_168, v5, (uint32_t)v50, v1, 2);
                sub_1451b9ca0(((char *)((void *)a1)) + 720, local_138);
                sub_1446bbcd0(a1);
                v18 = 40;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v18);
                return;
            }
        }
        v51 = v1->f0x9c_32;
        v52 = sub_144ef6280(v51);
        if (v52 == 0) {
            v53 = 0;
        } else {
            if ((*(uint8_t *)(v52 + 66) & 2) != 0) goto L_b104;
            v53 = (*(uint8_t *)(v52 + 206) & 2) >> 1;
        }
        if (v53 == 0) {
            if (__builtin_expect(!!(((v49 & 0x100) | (v29->f0x10_32 & 2)) == 0), 1)) {
                if (__builtin_expect(!!(v28 > 0.0f), 1)) {
                    if (!(a1->f0xd4_f32 >= *(float_u *)&g_149e41360)) goto L_b94;
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    goto L_b94;
                }
                if ((uint8_t)sub_144da28f0(v51) != 0) {
                    sub_14576f750(a1);
                    return;
                }
                if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
                    if ((uint8_t)sub_144e725b0(v51) == 0) {
                        sub_14576f750(a1);
                        return;
                    }
                }
                if (((uint8_t)v49 & 0x40) != 0) {
                    if ((a1->f0x1cd_8 & 4) == 0) {
                        sub_14576f750(a1);
                        return;
                    }
                    v54 = v1->f0x30_8;
                    v55 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3))));
                    v56 = (uint32_t)(((uint64_t)v1 - v55->f0x0_64) / v55->f0x8_32) << 2;
                    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v54 << 4)) + ((uint64_t)(v56 >> 5) << 2)) >> (v56 & 0x1f)) & 1)) {
                        v57 = v5->f0x30_8;
                        v58 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v57 << 3))));
                        v59 = (uint32_t)(((uint64_t)v5 - v58->f0x0_64) / v58->f0x8_32) << 2;
                        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v57 << 4)) + ((uint64_t)(v59 >> 5) << 2)) >> (v59 & 0x1f)) & 1)) {
                            sub_14576f750(a1);
                            return;
                        }
                    }
                }
            }
        }
    L_b104:
        v60 = sub_144f3aef0(v51);
        if (v60 != 0) {
            sub_145478af0(((void *)(v60 + 16)), 98, *(uint32_u *)&g_14abbef40);
        }
        v18 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v18);
        return;
    }
    if (a1->f0x31c_32 == -1) {
        v61 = (void *)sub_1450e1790(v5, v15);
        v62 = sub_1450e1d70(v10, v1);
        a1->f0x31c_32 = (uint32_t)sub_1450e1760(v61, 0, (uint32_t)v62);
    }
    v63 = (uint32_t)sub_141591150(a1);
    a1->f0x314_32 = v63;
    v64 = a1->f0x310_32;
    if (a1->f0x1a0_32 != v64) {
        a1->f0x1a0_32 = v64;
    }
    v65 = a1->f0x31c_32;
    if (a1->f0x188_32 != v65) {
        a1->f0x188_32 = v65;
    }
    a1->f0x328_8 = (uint8_t)sub_14092e500(v5, v64, 7);
    v66 = (struct s_140217560_2 *)sub_1411d14d0(a1->f0x140_32);
    v67 = (struct s_1415928e0_40 *)sub_144dd7540(v1->f0x9c_32);
    if (v67 != NULL) {
        if (v63 != -1) {
            v67->f0x5f4_32 = v63;
        }
        if (v66 != NULL) {
            if ((uint8_t)sub_14123c390(v1, v66, v64) != 0) {
                local_168 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1446c6230(((struct s_14096a6c0_0 *)(a1->f0x3e0_64)), &local_168) != 0), 0)) {
                    v68 = local_168;
                    v69 = ((char *)((void *)a1)) + 976;
                    if ((v_fcmp_une32x4(v68, *(uint128_u *)v69) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint128_t *)v69 = local_168;
                    }
                    *(uint128_t *)(((char *)((void *)v67)) + 2096) = v68;
                }
            }
        }
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 132, 0);
    sub_141ba1630(a1, v1, v5);
    return;
L_b94:
    v70 = v29->f0x14_32;
    if ((v70 >> 8) & 1) {
        return;
    }
    v71 = ((struct s_1415928e0_45 *)(*(ptr_u *)&local_1a8[48]));
    v71->f0x14_32 = v70 | 0x100;
    if ((v71->f0x28_64 | v71->f0x18_64) == 0) {
        return;
    }
    v72 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_1a8[48]));
    ((fn_t)v72->f0x30_64)(((char *)((void *)v72)) + 24, 40);
    return;
}

void sub_141593150(struct class_1466652d0 *a1)
{
    struct s_141593150_32 *v1;
    struct s_141593150_33 *v2;
    struct s_141593150_34 *v3;
    struct s_141593150_35 *v4;
    struct s_141593150_36 *v5;
    struct s_141549fc0_0 *v6;
    uint32_t v7, v10, v13, v15, v21, v22, v23, v24, v27, v28, v30;
    float v8;
    struct s_14096f800_0 *v9;
    struct s_141593150_37 *v11;
    struct s_141593150_39 *v12;
    struct s_141593150_40 *v14;
    struct s_141593150_41 *v16;
    void *v17;
    uint8_t v18;
    struct s_1407e3090_0 *v19;
    struct s_141593150_42 *v20;
    uint64_t v25;
    struct s_141593150_43 *v26;
    struct s_1416c61d0_1 *v29;
    struct s_141593150_44 *v31;
    struct s_141593150_45 *v32;
    uint8_t local_68[12];
    uint8_t local_58[32];

    sub_1415939a0(a1);
    v1 = (struct s_141593150_32 *)a1->f0x10_64;
    v2 = (struct s_141593150_33 *)sub_144dd7540(v1->f0x9c_32);
    sub_141ca0f10(a1);
    if ((a1->f0x1bb_8 & 4) != 0) {
        v3 = (struct s_141593150_34 *)sub_1411d14d0(a1->f0x140_32);
        if (v3 != NULL) {
            v4 = (struct s_141593150_35 *)sub_144eae8c0(v3->f0x9c_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_1420931e0(v4->f0x8_64) != 0) {
                    v5 = (struct s_141593150_36 *)sub_14096f9f0(v3, a1->f0x310_32);
                    if (v5 != NULL) {
                        v6 = (struct s_141549fc0_0 *)sub_144f1bf10(v3->f0x9c_32);
                        if (v6 != NULL) {
                            v7 = v5->f0x64_32;
                            if (v7 << 16 != -65536) {
                                v8 = *(float_u *)&g_14abbe100;
                                sub_141549fc0(v6, (uint32_t)(int16_t)v7, v8 + v8, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_14096f800_0 *)sub_1411d14d0(a1->f0x140_32);
    if (v9 != NULL) {
        if ((a1->f0x1c6_8 & 0x18) == 0) {
            v10 = a1->f0x310_32;
            if ((uint8_t)sub_140803cf0(v9, v10, 25) == 0) {
                v11 = (struct s_141593150_37 *)sub_14096f9f0(v9, v10);
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    if ((*(uint8_t *)(v11->f0x8_64 + 24) & 1) == 0 && (v11->f0x58_32 & 0x40000) == 0) {
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, 1);
                    }
                }
            }
        }
        if ((a1->f0x1ca_8 & 0x20) == 0) {
            v12 = (struct s_141593150_39 *)sub_1410eaaf0(v9, v1, 1, a1->f0x310_32, 0xffffffff, 0);
            if (v12 != NULL) {
                v13 = v12->f0x9c_32;
                if ((uint8_t)sub_1453b2fd0(v13, 0, 0) != 0) {
                    v14 = (struct s_141593150_40 *)sub_144dd7540(v13);
                    if (v14 != NULL && v14->f0x5f0_32 == a1->f0x310_32) {
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 5, 1);
                    }
                }
            }
        }
        if ((a1->f0x1cc_8 & 1) != 0) {
            v15 = a1->f0x310_32;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_58[8] = (void *)sub_1446bc1b0;
            *(ptr_u *)local_68 = v9;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            *(uint32_u *)&local_68[8] = v15;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
            v16 = (struct s_141593150_41 *)sub_144dd30d0(v1->f0x9c_32);
            if (v16 != NULL) {
                v17 = (void *)(v16->f0x8_64 & 0xfffffffffffffff0);
                v18 = *(uint8_t *)(((char *)(v17)) + 48);
                v19 = (struct s_1407e3090_0 *)sub_1453df200(v18);
                if (v19 != NULL) {
                    v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                    v21 = (uint32_t)(((uint64_t)v17 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    *(ptr_u *)local_58 = local_68;
                    *(ptr_u *)&local_58[8] = (void *)sub_1446bc3c0;
                    *(ptr_u *)&local_58[16] = (void *)sub_140ac0700;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_68[4] = (((uint32_t)v18 & 0x1f) << 17) | v21 | ((v22 << 5) & 0xffc00000);
                    *(uint32_u *)&local_68[8] = 0;
                    sub_1407e3090(v19, ((struct s_1400016d0_33 *)(v17)), 0xe41402ca, local_58);
                }
            }
        }
        sub_14205ecb0(v1, v9);
    }
    if (v2 != NULL) {
        if ((a1->f0x1c1_8 & 2) != 0) {
            v23 = a1->f0x140_32;
            v24 = a1->f0x31c_32;
            v25 = (uint64_t)v23 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v26 != NULL) {
                    v27 = v26->f0x30_32;
                    v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    v29 = (struct s_1416c61d0_1 *)((((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0);
                    goto L_b31;
                }
            }
            v29 = NULL;
        L_b31:
            sub_1416c61d0(((struct class_146377ed0 *)(v2)), v29, v24);
        }
        v2->f0x618_32 = a1->f0x384_32;
        v30 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v30) != 0) {
            v31 = (struct s_141593150_44 *)sub_144da6540(v30);
            if (v31 != NULL) {
                v32 = (struct s_141593150_45 *)v31->f0x10a0_64;
                if (v32 != NULL) {
                    v32->f0x3d78_32 = 12;
                }
            }
        }
    }
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0x1755187f);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

void sub_141593520(struct class_1466652d0 *a1)
{
    struct s_141593520_33 *v1;
    struct s_14056b440_1 *v2;
    uint64_t v3, v7, v8, v9, v10, v13, v16, v20, v29, v31;
    uint32_t v4, v5, v12, v15, v17, v18, v19, v22, v23, v25, v26, v27, v30, v34, v35;
    struct s_141593520_38 *v6;
    uint8_t v11;
    struct s_141593520_35 *v14;
    struct s_141593520_36 *v21;
    struct s_141593520_37 *v24;
    void *v28;
    struct s_1413bbbb0_1 *v32;
    struct s_141593520_40 *v33;
    struct s_14158f700_0 *v36;
    struct s_1452e2b10_0 *v37;
    struct s_1452e2b10_0 *v38;
    uint8_t local_98[40];
    uint8_t local_70[16];
    uint8_t local_60[21];

    v1 = (struct s_141593520_33 *)a1->f0x10_64;
    v2 = (struct s_14056b440_1 *)sub_1411d14d0(a1->f0x140_32);
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14056b440(v1, v2, 1) != 0) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 62, 1);
        if ((uint64_t)v1 == *(uint64_u *)&g_14ab56e38) {
            sub_142d52d60(0);
        }
    }
    v4 = 102 - (uint32_t)(uint8_t)sub_14196e300(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v4, 1);
    v5 = a1->f0x140_32;
    if (sub_140d761f0(v5) == 0) {
        v6 = (struct s_141593520_38 *)sub_1411d14d0(v5);
        if (v6 != NULL) {
            if (*(int8_t *)(v6->f0x20_64 + 1041) <= -1) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 9, 1);
            }
            v7 = sub_144eb3780(v6->f0x9c_32);
            if (v7 != 0) {
                v8 = sub_1450e1d80(((struct s_1404e0980_0 *)(v7 + 64)), v1);
                if ((uint8_t)sub_140225900(v6, (uint32_t)v8) != 0) {
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 12, 1);
                }
                if ((a1->f0x1ba_8 & 2) == 0) {
                    if ((uint8_t)sub_143857350(v6) != 0) {
                        if ((a1->f0x1be_8 & 0x40) == 0) {
                            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 24, v3);
                            goto L_b31;
                        }
                    }
                }
                if ((uint8_t)sub_14210c7e0(a1) != 0) {
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 17, 1);
                    if ((a1->f0x1bb_8 & 1) != 0 && (a1->f0x1cf_8 & 2) != 0) {
                        v9 = 0;
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 24, v9);
                    }
                }
            }
        L_b31:
            if ((a1->f0x1bd_8 & 0x20) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 12, 1);
            }
        }
    } else {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 7, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 12, 1);
    }
    v10 = sub_144e238f0(v1->f0x9c_32);
    v11 = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(uint8_t *)&local_98[32] = 1;
    *(uint32_u *)&local_98[36] = 0xffffffff;
    *(uint8_t *)&local_60[20] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint128_t *)local_98 = *(uint128_u *)(((char *)((void *)a1)) + 440);
    v12 = a1->f0x140_32;
    *(uint64_u *)&local_98[16] = a1->f0x1c8_64;
    v13 = ((uint64_t)((v12 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)v13));
    v15 = v12 & 0x1ffff;
    v16 = (uint64_t)v15 << 2;
    v17 = *(uint32_u *)(v14->f0x28_64 + v16);
    v18 = v14->f0x30_32;
    v19 = v12 >> 22;
    v20 = ((v19 ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v14->f0x8_32 * v15 + v14->f0x0_64;
    if ((uint8_t)sub_14158d0f0(*(uint8_t *)(v20 + 48), *(uint32_u *)(v20 + 156), v1) != 0) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)v13));
        v22 = *(uint32_u *)(v21->f0x28_64 + v16);
        v23 = v21->f0x30_32;
        v11 = (uint8_t)v10 | (sub_144de6230(*(uint32_u *)((((v19 ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v23) ^ v23)) == 0 ? v21->f0x8_32 * v15 + v21->f0x0_64 : 0) + 156)) != 0);
    }
    if ((int8_t)a1->f0x1c2_8 < 0 || (a1->f0x1bd_8 & 0x20) != 0) {
        v11 = 1;
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)v13));
    v25 = v24->f0x30_32;
    v26 = *(uint32_u *)(v24->f0x28_64 + v16);
    v27 = v26 >> 17;
    v28 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)((((v19 ^ (v27 & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v15 * v24->f0x8_32 + v24->f0x0_64 : 0) + 156), (uint8_t)v27, (uint8_t)v25);
    if (__builtin_expect(!!((uint8_t)sub_14158b430(a1) == 0), 1)) {
        if (v28 == NULL) {
            v29 = 0xffffffff;
        } else {
            v29 = sub_1450e1d70(v28, v1);
        }
    } else {
        v29 = a1->f0x188_32;
    }
    *(uint32_u *)&local_98[24] = v29;
    *(uint32_u *)&local_98[28] = a1->f0x170_32;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_70)), v1);
    v30 = a1->f0x140_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 == 0x1ffff) {
        v32 = NULL;
    } else {
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v33 == NULL) {
            v32 = NULL;
        } else {
            v34 = v33->f0x30_32;
            v35 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
            v32 = (struct s_1413bbbb0_1 *)((((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0);
        }
    }
    sub_1413bbbb0(((struct s_140019720_0 *)(local_60)), v32);
    *(uint16_u *)&local_60[16] = 257;
    v36 = (struct s_14158f700_0 *)a1->f0x3e0_64;
    if (v11 == 0) {
        sub_14158d0e0(v36, ((struct s_14158f700_1 *)(local_98)));
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        sub_1438494f0(v36, ((struct s_14158f700_1 *)(local_98)));
    }
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[8]));
    if (v37 != NULL) {
        sub_1452e2b10(v37, *(uint16_u *)local_60);
    }
    *(uint64_u *)&local_60[8] = 0;
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[8]));
    if (v38 != NULL) {
        sub_1452e2b10(v38, *(uint16_u *)local_70);
    }
    return;
}

void sub_1415939a0(struct class_1466652d0 *a1)
{
    struct s_1415939a0_32 *v1;
    struct s_1415939a0_33 *v2;
    uint32_t v3, v7, v8, v14, v24;
    uint64_t v4, v12, v13, v15, v23, v26, v28;
    struct s_1415939a0_35 *v5;
    struct s_1415939a0_34 *v6;
    void *v9, *v11, *v18, *v22;
    struct s_1415939a0_36 *v10;
    bool v16, v20;
    struct s_14529f360_0 *v17;
    struct s_1415939a0_37 *v19;
    struct s_1415939a0_38 *v21;
    struct s_1415939a0_39 *v25;
    struct s_1415939a0_40 *v27;
    struct s_1415939a0_41 *v29;
    uint128_t v30;
    uint8_t local_598[24];
    uint8_t local_580[144];
    uint8_t local_4f0[48];
    uint8_t local_190[64];

    if (a1->f0x32f_8 != 0) {
        return;
    }
    a1->f0x32f_8 = 1;
    v1 = (struct s_1415939a0_32 *)a1->f0x10_64;
    v2 = (struct s_1415939a0_33 *)sub_1411d14d0(a1->f0x140_32);
    sub_14205edc0(v1->f0x9c_32);
    sub_141597360(a1);
    sub_141590270(a1);
    v3 = a1->f0x140_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_1415939a0_35 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = (void *)sub_1400f7490(v5->f0x9c_32);
    a1->f0x510_32 = 0;
    a1->f0x514_32 = (uint32_t)sub_144fd53c0();
    v10 = (struct s_1415939a0_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v10 != NULL) {
        *(uint32_u *)local_4f0 = 0;
        *(uint64_u *)&local_4f0[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_4f0)), 0.0);
        v10->f0x1490_32 = *(uint32_u *)local_4f0;
        v10->f0x1494_32 = 0x3f000000;
        v10->f0x1498_64 = *(uint64_u *)&local_4f0[8];
        v10->f0x14a0_32 = 0;
    }
    v11 = (void *)sub_1450e1790(v5, a1->f0x310_32);
    v12 = sub_1450e1d70(v9, v1);
    if (v11 == NULL) {
        v13 = (uint32_t)v12;
    } else {
        v13 = sub_1450e1760(v11, 0, (uint32_t)v12);
    }
    a1->f0x31c_32 = v13;
    if (a1->f0x188_32 != (uint32_t)v13) {
        a1->f0x188_32 = v13;
    }
    v14 = v1->f0x9c_32;
    v15 = sub_144da28f0(v14);
    v16 = v2 == NULL;
    if ((v16 | ((uint8_t)v15 ^ 1)) == 0) {
        v17 = (struct s_14529f360_0 *)sub_144dd79f0(v14);
        if (v17 != NULL) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_4f0))->ctor_4(25, 0xffffffff, 0);
            sub_140f20540(v17, ((struct class_1461bf888 *)(local_580)), ((struct class_14641c458 *)(local_4f0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_4f0))->dtor();
        }
        if ((uint8_t)sub_144f1bda0(v2->f0x68_32) == 0) {
            if ((uint32_t)v12 == (uint32_t)*(int8_t *)(((char *)(v9)) + 64)) {
                if ((uint8_t)sub_141399690(a1, 1) == 0) {
                    sub_144550960(((struct s_1400016d0_33 *)(v2)));
                }
            }
        }
    }
    if (sub_140d761f0(a1->f0x140_32) != 0) {
        v18 = ((char *)(v9)) + 19;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x40;
    }
    v19 = (struct s_1415939a0_37 *)sub_144dd7540(v1->f0x9c_32);
    v20 = v19 == NULL;
    if (!v20) {
        sub_1414ab600(v19, v5);
        v19->f0x618_32 = a1->f0x384_32;
    }
    v21 = (struct s_1415939a0_38 *)sub_144e9dbe0(v5->f0x9c_32);
    if (v21 != NULL) {
        if ((uint8_t)sub_1451ba590(v21->f0x60_8) != 0) {
            if ((uint8_t)sub_1450a0e20(v1, 0) == 0) {
                if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
                    sub_1419b8030(v21, 5, (__clobbered_r8 & 0xffffffffffffff00) | 4, 1);
                }
            }
        }
    }
    if (!v16) {
        if ((uint8_t)(v2->f0xfa_8 - 7) <= 1 && ((a1->f0x1c7_8 & 0x20) != 0 || (int8_t)a1->f0x1b8_8 <= -1)) {
            v22 = ((char *)(v9)) + 64;
            v23 = ((uint64_t)(sub_144db6390(v22, 1)));
            if (((v23 == (uint64_t)v1) | (v23 == 0)) == 0 && (uint32_t)v12 == (uint32_t)*(int8_t *)v22) {
                *(ptr_u *)local_4f0 = local_598;
                *(ptr_u *)&local_4f0[8] = (void *)sub_1446bb100;
                *(uint64_u *)local_598 = v23;
                *(ptr_u *)&local_4f0[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_4f0[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_4f0)));
            }
        }
        if ((a1->f0x1ca_8 & 0x20) != 0) {
            v24 = a1->f0x310_32;
            if (v24 != -1) {
                sub_1438574c0(((struct s_1400016d0_33 *)(v2)), v24);
            }
        }
    }
    v25 = (struct s_1415939a0_39 *)sub_1450e1520(v1->f0x9c_32);
    if (v25 == NULL) {
        return;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_598)), 0);
    *(uint32_u *)&local_598[16] = 0;
    v27 = (struct s_1415939a0_40 *)v25->f0x130_64;
    v26 = *(uint64_u *)local_598;
    v28 = *(uint64_u *)&local_598[8];
    if (v27 != NULL) {
        if (((v26 != 0) & (v28 != 0)) == 0) {
            if ((uint8_t)sub_144fc2ca0(0) != 0) goto L_141593d70;
        }
        if ((uint8_t)sub_14108bde0(v27->f0x2c_32) == 0) goto L_b43;
    L_141593d70:
        *(uint128_t *)local_598 = *(uint128_u *)v27;
        v26 = *(uint64_u *)local_598;
        *(uint64_u *)&local_598[16] = v27->f0x10_64;
        v28 = *(uint64_u *)&local_598[8];
    }
L_b43:
    v29 = (struct s_1415939a0_41 *)v25->f0x158_64;
    if (v29 != NULL) {
        if (((v26 != 0) & (v28 != 0)) == 0) {
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)&local_598[16]) != 0) goto L_141593dc4;
        }
        if ((uint8_t)sub_14108bde0(v29->f0x2c_32) == 0) goto L_b48;
    L_141593dc4:
        *(uint128_t *)local_598 = *(uint128_u *)v29;
        v26 = *(uint64_u *)local_598;
        *(uint64_u *)&local_598[16] = v29->f0x10_64;
        v28 = *(uint64_u *)&local_598[8];
    }
L_b48:
    if (v26 == 0 || v28 == 0) {
        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)&local_598[16]) != 0) {
            return;
        }
    }
    if (!v20) {
        v19->f0x554_8 = v19->f0x554_8 | 0x40;
    }
    v30 = *(uint128_t *)local_598;
    *(uint32_u *)&local_4f0[8] = 0;
    *(uint8_t *)&local_4f0[14] = 1;
    *(uint32_u *)&local_4f0[15] = 0;
    *(uint16_u *)&local_4f0[19] = 0;
    *(uint64_u *)&local_4f0[40] = 0;
    *(uint128_u *)&local_190[48] = v30;
    *(uint128_u *)&local_4f0[24] = 0;
    *(uint64_u *)local_190 = 2;
    *(uint16_u *)&local_4f0[12] = 257;
    *(uint8_t *)&local_4f0[16] = 1;
    *(uint64_u *)local_4f0 = 0x200000000;
    *(uint64_u *)&local_190[40] = 0x100000012;
    sub_1411375d0(v25, ((struct s_1411375d0_1 *)(local_190)), ((struct s_141138980_2 *)(local_4f0)));
    return;
}

uint64_t sub_141593ea0(void *a1, struct s_141593ea0_1 *a2)
{
    uint64_t v1;

    v1 = sub_14020cf90(((void *)(a2->f0x10_64)), a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_141593ee0(((uint64_t)(a1)), a2);
}

uint64_t sub_141593ee0(uint64_t a1, struct s_141593ee0_1 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0x10_64;
    v2 = sub_14020cf90(((void *)(v1)), ((void *)(a1)));
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((v1 | a2->f0x20_64) == 0) {
        return VCALL(a2, 3)(a2, a1);
    }
    return 0;
}

int8_t class_1465113e0::vf3(struct s_1400016d0_33 *a2)
{
    ((struct class_14634d450 *)((struct class_14634d450 *)this))->vf3(a2);
    return 1;
}

int8_t class_14634d450::vf3(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24)), a2);
    sub_141495310(((void *)(this->f0x28_64)), ((struct s_140001440_32 *)(this->f0x30_64)));
    v1 = sub_142cf3dd0(this->f0x10_64, ((struct s_14003d350_38 *)(this->f0x30_64)), a2);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 8)), a2);
    sub_141495310(((void *)(this->f0x28_64)), ((struct s_140001440_32 *)(this->f0x30_64)));
    if ((uint8_t)v1 != 0) {
        sub_142cf3df0(*(uint32_u *)(this->f0x30_64 + 156));
    }
    return 1;
}

void sub_141593fb0(struct s_141593fb0_0 *a1, struct s_141593fb0_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v19, v56;
    uint32_t v3, v5;
    uint128_t v6, v10, v11, v12, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55;
    struct s_141593fb0_34 *v7;
    struct s_141593fb0_35 *v8;
    uint8_t v9;
    void *v18, *v57;
    float v21, v27;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = sub_1450e1ce0(a2->f0x9c_32, a1, 1, 1, 0);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 1)) {
        return;
    }
    v2 = sub_140566f90((uint32_t)v1, a2, 0, 0, 0);
    if (__builtin_expect(!!((uint32_t)v2 == -1), 0)) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_1452e3580(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3) + 1616))));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v3;
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(v4 + 960);
        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_128, local_f8);
        *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)local_f8, v6);
        v5 = a1->f0x9c_32;
    }
    v7 = (struct s_141593fb0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1632))), 238);
    if (v7 != NULL) {
        v8 = (struct s_141593fb0_35 *)v7->f0x2c0_64;
        if (v8 != NULL) {
            v9 = v8->f0x965_8;
            if (v9 != 0) {
                v10 = *(uint128_t *)v8;
                local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_138, &local_108);
                v11 = local_108;
                v12 = v_fsub32x4(v10, v11);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
                if (v9 == 1) {
                    *(uint128_t *)a3 = v17;
                    return;
                }
                local_168 = 0;
                v18 = ((char *)((void *)v8)) + 16;
                v19 = (uint64_t)v9 - 1;
                v20 = v10;
                v21 = 0.0f;
                do {
                    v22 = *(uint128_t *)v18;
                    v23 = v_fsub32x4(v22, v20);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32(rsqrtss((uint32_t)v26));
                    v28 = insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32);
                    v21 = as_f32((uint32_t)v28) + v21;
                    v18 = ((char *)(v18)) + 16;
                    v19 = v19 - 1;
                    v20 = v22;
                } while (v19 != 0);
                local_148 = v11;
                sub_1414ea850(v8, &local_148, insert128(v28, as_u32(f32_min_x86(v21, 5.0f)), 0, 32), &local_168);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v6)) & 7) != 0) {
                    v29 = local_168;
                    v30 = v_fsub32x4(v29, v11);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                    sub_14096c770(local_f8, a2, (uint32_t)v2, a1, 2);
                    v36 = *(uint128_t *)&local_f8[48];
                    v37 = v_fsub32x4(v10, v36);
                    v38 = v_fsub32x4(v29, v36);
                    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = rsqrtps(v41);
                    v43 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v47 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v37));
                    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))), 0)) {
                        v48 = v_fsub32x4(v6, v11);
                        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = rsqrtps(v51);
                        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
                        v54 = v_fmul32x4(v53, v17);
                        v55 = v_fmul32x4(v35, v53);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) {
                            *(uint128_t *)a3 = v17;
                            return;
                        }
                    }
                    *(uint128_t *)a3 = v35;
                    return;
                }
                *(uint128_t *)a3 = v17;
                return;
            }
        }
    }
    v56 = sub_144dd7540(v5);
    if (v56 != 0) {
        v57 = (void *)(v56 + 1424);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v57))) != 0) {
            local_158 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_158, local_f8);
            sub_144fa06a0(((struct s_1401013c0_1 *)(v57)), &local_118);
            *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)local_f8, local_118);
        }
    }
    return;
}

int32_t sub_141594410(void *a1, uint32_t a2, struct s_14000b830_0 *a3)
{
    uint128_t v1, v4, v5, v6, v23;
    struct s_141594410_32 *v2;
    uint32_t v3, v8, v9, v24;
    struct s_141594410_33 *v7;
    uint64_t v10, v18, v25, v26;
    v256_t v11, v12, v13, v14, v15, v16;
    uint16_t v17;
    struct s_141594410_35 *v19, *v21;
    void *v20, *v22;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[32];
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_141594410_32 *)sub_14000b830(a3);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_e18 = v1;
        v4 = sub_144dc3790(&local_e18, &local_e08);
        v5 = v_shuffle32x4(v4, (uint128_t)v2->f0x60_32, -1, -1, 4, -1);
        v6 = local_e08;
        v7 = (struct s_141594410_33 *)sub_144e63d10(a2);
        if (v7 == NULL) {
            v8 = 0x3dcccccd;
        } else {
            v8 = v7->f0xa48_32;
        }
        *(uint32_u *)&local_428[368] = 0;
        *(uint128_u *)&local_428[376] = 0;
        *(ptr_u *)&local_428[392] = local_298;
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_298[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8c8, local_dc8, 1280);
        } else {
            v9 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8c8[32] = 256;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 2;
                if (v9 >= 257) {
                    *(uint32_u *)&local_8c8[32] = v9;
                }
                memcpy(local_8a0, local_da0, v10);
                *(uint32_u *)&local_8c8[36] = v9;
            }
            v11 = *(v256_u *)&local_da0[1024];
            v12 = *(v256_u *)&local_da0[1101];
            v13 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
            v14 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8a0[1101] = v12;
            *(v256_u *)&local_8a0[1088] = v13;
            *(v256_u *)&local_8a0[1024] = v11;
            v15 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_428 = v14;
            v16 = *(v256_u *)&local_da0[1208];
            *(v256_u *)&local_428[32] = v15;
            *(v256_u *)&local_428[64] = v16;
        }
        *(ptr_u *)local_8c8 = local_428;
        *(uint64_u *)&local_dc8[16] = 0;
        *(uint128_t *)local_dc8 = 0;
        *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
        *(uint32_u *)&local_dc8[32] = 0;
        *(uint8_t *)&local_dc8[36] = 0;
        *(ptr_u *)&local_428[376] = local_dc8;
        sub_144ec6720();
        v17 = *(uint16_u *)&local_dc8[28];
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_141594410_35 *)sub_144f97130(v18);
        if (v17 != 0 && v19 != NULL) {
            v20 = ((char *)((void *)v19)) + v18;
            v21 = v19;
            do {
                *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
            } while (v21 != v20);
        }
        *(ptr_u *)local_dc8 = v19;
        sub_144ec6670();
        *(uint8_t *)&local_dc8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_dc8)), *(uint16_u *)&local_dc8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_dc8;
        *(uint32_u *)&local_428[368] = 1;
        ((void (*)(FD_ANYARGS))sub_140ea2430)(local_8c8, a3, 224, 0);
        v22 = (void *)sub_144febb80(local_8c8);
        v23 = v8;
        *(uint128_t *)local_de8 = v6;
        local_df8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        *(uint128_t *)&local_de8[16] = v_fsub32x4(v6, v5);
        sub_1453159b0(v22, local_de8, &local_df8);
        sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
        v24 = *(uint32_u *)(*(uint64_u *)local_dc8 + 32);
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
        if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)v25 != 0;
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v26 = *(uint64_u *)&local_428[392];
        if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 0)) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    }
    return v3;
}

void sub_1415947e0(struct s_1415947e0_0 *a1, struct s_1415947e0_1 *a2)
{
    uint32_t v1, v4, v7, v30, v31;
    uint64_t v2, v8, v14, v32, v39;
    struct s_1415947e0_32 *v3;
    uint8_t v5, v16;
    struct s_1415947e0_33 *v6;
    void *v9;
    uint128_t v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v34,
        v35, v36, v37, v38;
    float v15;
    struct s_144e40a00_0 *v17;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 146) & 0x20) != 0 || (*(uint8_t *)(v2 + 286) & 0x20) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1407f25c0(v1) != 0) {
        return;
    }
    v3 = (struct s_1415947e0_32 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_145430e70(v1, 27) != 0) {
        return;
    }
    if ((uint8_t)((void * (*)(FD_ANYARGS))sub_145311e80)(a2, 27)   == 0) {
        v4 = v1;
        v5 = 0;
    } else {
        v6 = (struct s_1415947e0_33 *)sub_144f200a0(a2->f0x28_32);
        if (v6 == NULL) {
            v4 = v1;
            v5 = 0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14167d790(a1, v6, 1) != 0), 0)) {
                v7 = a1->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_140b2f3a0(v7) == 0), 1)) {
                    v8 = 0;
                } else {
                    v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1412549e0)(v7, 0);
                }
                if ((uint8_t)sub_1415958f0(a1, v8) == 0) {
                    return;
                }
            }
            v9 = ((char *)((void *)a1)) + 112;
            local_88 = *(uint128_t *)v9;
            sub_144dc3790(&local_88, &local_a8);
            sub_144fa06a0(a2, &local_78);
            local_98 = *(uint128_t *)v9;
            sub_144dc3790(&local_98, local_b8);
            v10 = local_78;
            v11 = v_fsub32x4(*(uint128_t *)local_b8, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = sub_1412549e0(a1->f0x9c_32);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v16 = (4.0f > v15) & ((uint32_t)v14 != 0);
            v5 = v16;
            if (v15 > 81.0f) {
                v17 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
                if (v17 != NULL) {
                    sub_144e40a00(v17, local_b8);
                    v18 = *(uint128_t *)local_b8;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
                    v24 = v_fsub32x4(local_a8, v10);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = rsqrtps(v27);
                    v29 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v_fmul32x4(v23, v18));
                    v30 = v_fcmp_olt32x4(0x3fc00000, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v23, v21)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 0);
                    v5 = (uint8_t)v30 | v16;
                }
            }
            v31 = a1->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_145430e70(v31, 26) == 0), 0)) {
                v32 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v31, 26)));
                if (v32 != 0) {
                    sub_144fb81a0(((struct s_140030e40_0 *)(((void * (*)(FD_ANYARGS))sub_144ecfea0)(v32, 26))), local_b8, 1);
                    v33 = v_fsub32x4(v10, local_a8);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fmul32x4(v33, (uint128_t)*(uint64_u *)local_b8));
                    v5 = (0.4f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) | v5;
                }
            }
            if ((uint8_t)sub_145430e70(v31, 182) != 0) {
                v39 = sub_140879fe0(a1, v6);
                v4 = a1->f0x9c_32;
                v5 = (uint8_t)v39 | v5;
            } else {
                v4 = v31;
            }
        }
    }
    if ((uint8_t)sub_145430e70(v4, 76) != 0 || (v5 & 1) != 0) {
        v3->f0x3c_8 = v3->f0x3c_8 | 1;
    }
    return;
}

void sub_141594b90(struct class_1466652d0 *a1, struct s_141594b90_1 *a2, struct s_141594b90_2 *a3)
{
    uint32_t v1, v20, v22, v34, v47, v50, v51, v52, v53;
    struct s_141594b90_32 *v2;
    uint64_t v3, v9, v10, v12, v16, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v55, v62;
    uint8_t v4, v7, v8, v13, v18, v19, v56;
    struct s_141594b90_33 *v5;
    struct s_141594b90_34 *v6;
    struct s_145224ba0_1 *v11;
    bool v14;
    struct s_141594b90_36 *v15;
    struct s_141594b90_37 *v17;
    struct s_141594b90_38 *v21;
    struct s_141594b90_40 *v48;
    struct s_141594b90_35 *v49;
    struct s_141594b90_39 *v54;
    uint128_t v57, v58, v59, v60;
    struct s_141594b90_42 *v61;
    uint32_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 14 && v1 != 11) {
        return;
    }
    v2 = (struct s_141594b90_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v5 = (struct s_141594b90_33 *)sub_140ea58b0(v2->f0x8_64, v2->f0xf40_32, a1->f0x310_32);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else {
            v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v5->f0x34_32 == 2);
            v4 = 1;
        }
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 106, v3);
    v6 = (struct s_141594b90_34 *)sub_144dd1230(a2->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x10_8;
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 64, v7 & 1);
    v8 = a3->f0x30_8;
    if ((uint8_t)sub_143857210(v8, a3->f0x9c_32) == 0) {
        v9 = (uint32_t)sub_14205f5f0(a2->f0x9c_32, v8);
    } else {
        v9 = 0;
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 111, v9);
    v10 = sub_144db7b20(a2->f0x9c_32);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 41, (uint8_t)v10);
    v11 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x208_32);
    if (v11 != NULL) {
        v12 = sub_140879fe0(a2, v11);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 174, (uint8_t)v12);
    }
    v13 = a3->f0x30_8;
    v14 = v13 == 3;
    if ((v4 & v14) != 1) {
        if (!v14) {
            if (v13 != 2) goto L_b78;
            v15 = (struct s_141594b90_36 *)a1->f0x3e0_64;
            v16 = v15->f0x10_32 != -1 ? (uint64_t)(v15->f0x4_32 - 1) * 288 + v15->f0x8_64 : 0;
            v17 = (struct s_141594b90_37 *)sub_144dd7540(a2->f0x9c_32);
            if (v17 == NULL) {
                v18 = 0;
                v19 = a1->f0x1bb_8 & 1;
            } else {
                v20 = v17->f0x5f4_32;
                if (v20 == -1) {
                    v18 = 0;
                    v19 = a1->f0x1bb_8 & 1;
                } else {
                    v21 = (struct s_141594b90_38 *)sub_144ed5ad0(a3, v20);
                    v22 = a1->f0x1b8_32 & 0x1000000;
                    if (!(((v21 == NULL) | (v22 == 0)) != 0)) {
                        v18 = v21->f0x34_32 != 4;
                        v19 = 1;
                    } else {
                        v18 = 0;
                        v19 = v22 >> 24;
                    }
                }
            }
            if ((a1->f0x1c0_8 & 8) != 0) {
                v23 = 125;
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v23, 0);
            } else {
                if ((uint8_t)sub_14210bef0(a1, a2, a3) != 0) goto L_b64;
                if ((a1->f0x1c1_8 & 2) != 0) {
                    v24 = 125;
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v24, 0);
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_1418eecf0(a2, 0) != 0), 1)) {
                        v25 = 161;
                        v26 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v25, v26);
                        goto L_b64;
                    }
                    if ((uint8_t)sub_144db7b40(a2->f0x9c_32) == 0) {
                        if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(a2))) == 0) goto L_b52;
                    }
                    if ((uint8_t)sub_1415205f0(a2) != 0 && (a1->f0x1bd_8 & 4) == 0) {
                        v27 = 67;
                        v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v27, v28);
                        goto L_b64;
                    }
                L_b52:
                    if ((uint8_t)sub_14196e3b0(a2, a3, a1->f0x31c_32) == 0 && (((v19 ^ 1) | v18) & 1) != 0) {
                        if ((a1->f0x1c9_8 & 4) != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_14147a270(a2, a3, a1->f0x310_32, 0) != 0), 1)) {
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 5, 1);
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 4, 1);
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 138, 1);
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 125, 0);
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 7, 0);
                                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_58, local_48, 0);
                                if ((uint8_t)sub_14158c8d0(a3, ((struct class_1462f7170 *)(a2)), local_48, *(uint32_u *)&g_149e413d0, ((uint64_t)(&local_68)), 1, 0) == 0) goto L_b64;
                                v29 = 171;
                                v30 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v29, v30);
                                goto L_b64;
                            }
                        }
                        if ((a1->f0x1c6_8 & 0x20) != 0) {
                            v31 = 26;
                            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v31, 0);
                            v32 = 7;
                            goto L_b62;
                        }
                        v33 = sub_1416a1300(a2, a1->f0x310_32, 1);
                        v34 = a1->f0x310_32;
                        if ((uint8_t)v33 == 0) {
                            if ((uint8_t)sub_1416a1430(a2, v34, 1) == 0) {
                                if (v16 != 0 && *(uint32_u *)(v16 + 248) == a1->f0x310_32 && *(uint8_t *)(v16 + 165) == 1) {
                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 149, 1);
                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 7, 0);
                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 125, 0);
                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 5, 0);
                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 163, *(uint8_t *)(v16 + 167) ^ 1);
                                    v35 = 162;
                                    v36 = *(uint8_t *)(v16 + 166) ^ 1;
                                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v35, v36);
                                    goto L_b64;
                                }
                                if ((a1->f0x1bd_8 & 0x20) != 0) {
                                    v32 = 7;
                                    goto L_b62;
                                }
                                if ((uint8_t)sub_14210c150(a1, a2, a3) != 0) goto L_b64;
                                if ((uint8_t)sub_14210be20(a1) == 0) goto L_b64;
                                v37 = 155;
                                v38 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v37, v38);
                                goto L_b64;
                            }
                            if ((uint8_t)sub_1413e6420(a2, a3, 0x776ce6dc, a1->f0x310_32) == 0) {
                                v39 = 3;
                                v40 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                goto L_b119;
                            }
                            sub_1446bd220(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32);
                            sub_1446bd280(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1446bd280_1 *)(a1->f0x3e0_64)));
                            v41 = 58;
                        } else {
                            if ((uint8_t)sub_1413e6420(a2, a3, 0x1b8601ea, v34) == 0) {
                                v39 = 3;
                                v40 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                goto L_b119;
                            }
                            v41 = 57;
                        }
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v41, 1);
                        v42 = 26;
                        v43 = 0;
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v42, v43);
                        goto L_b64;
                    L_b119:
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v39, v40);
                        goto L_b64;
                    }
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 120, 1);
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 24, v18);
                    v44 = 125;
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v44, 0);
                }
            }
            v32 = 7;
        L_b62:
            v45 = 0;
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v32, v45);
        L_b64:
            if ((uint8_t)sub_140803cf0(a3, a1->f0x310_32, 55) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 160, ((int8_t)a1->f0x1b8_32 < 0) & (uint8_t)(a1->f0x1bc_32 >> 30));
            }
            v46 = sub_14210c4d0(a1);
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 167, (uint8_t)v46);
            if ((a1->f0x1c6_8 & 0x10) == 0) {
                if ((uint8_t)sub_14158e880(a1) != 0) {
                    if ((uint8_t)sub_141596f10(a1) == 0) goto L_b77;
                }
                v47 = a1->f0x310_32;
                if (__builtin_expect(!!((uint8_t)sub_140803cf0(a3, v47, 25) == 0), 1)) {
                    v48 = (struct s_141594b90_40 *)sub_14096f9f0(a3, v47);
                    if (v48 != NULL && (*(uint8_t *)(v48->f0x8_64 + 24) & 1) == 0) {
                        if ((v48->f0x58_32 & 0x40000) == 0) {
                            if ((uint8_t)sub_144dc4670(a3, v48, 0, 0) == 0) {
                                if ((a1->f0xd0_32 & 0x1fc0000) == 0x380000) {
                                    local_68 = 0;
                                    sub_1414397d0(v48, 1.0f, 1, &local_68, 0);
                                }
                            } else {
                                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, 1);
                            }
                        }
                    }
                }
            }
        L_b77:
            sub_141adbd80(a1);
            goto L_b78;
        }
    } else {
        v49 = (struct s_141594b90_35 *)sub_144dd7540(a2->f0x9c_32);
        v50 = v5->f0x24_32;
        if (v50 == 1) {
            v51 = 0x400000;
            v49->f0x54c_32 = v49->f0x54c_32 | v51;
        } else if (v50 == 2) {
            v52 = 0x800000;
            v49->f0x54c_32 = v49->f0x54c_32 | v52;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_143857650(a2, a3) != 0 && a1->f0x3a0_32 == 0), 1)) {
        v53 = a2->f0x9c_32;
        v54 = (struct s_141594b90_39 *)sub_144dd7540(v53);
        if (v54 != NULL) {
            v55 = sub_144ef6280(v53);
            if (v55 == 0) {
                v56 = 0;
            } else if ((*(uint8_t *)(v55 + 55) & 0x10) != 0) {
                v56 = 1;
            } else {
                v56 = (*(uint8_t *)(v55 + 195) & 0x10) >> 4;
            }
            ((void (*)(FD_ANYARGS))sub_143857310)(v53,   &v57);
            if (!(as_f32((uint32_t)v57) >= 1.0f)) {
                v58 = a1->f0x384_32;
                if ((v54->f0x54e_8 & 0x40) != 0) {
                    v59 = v_fcmp_olt32x4(0x3f400000, v58);
                    v60 = v_fcmp_ole32x4(v58, 0x4048f5c3);
                } else {
                    v59 = v_fcmp_olt32x4(v58, 0xbf400000);
                    v60 = v_fcmp_ole32x4(0xc048f5c3, v58);
                }
                if ((((uint8_t)(v59 & v60) | v56) & 1) != 0) {
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 84, 1);
                }
            }
        }
    }
L_b78:
    v61 = (struct s_141594b90_42 *)sub_144dd7540(a2->f0x9c_32);
    if (v61 != NULL) {
        v62 = sub_1446bd2d0(a1);
        v61->f0x54c_32 = (v61->f0x54c_32 & 0x7fffffff) | ((uint32_t)(uint8_t)v62 << 31);
    }
    return;
}

void sub_141595360(struct s_141595360_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v3, v7, v11, v12, v16, v18, v19, v20, v23;
    struct s_141595360_32 *v2;
    uint8_t v4, v17;
    uint64_t v5, v10, v13, v14, v15, v21, v24;
    struct s_141595360_33 *v6;
    float v8, v9;
    struct s_141595360_34 *v22;
    uint8_t local_69;
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141595360_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 0x20) == 0) {
        v4 = (v2->f0x8e8_64 != 0) & (uint8_t)(v3 >> 11);
    } else {
        v4 = 1;
        if (v2->f0x898_64 == 0) {
            v4 = (v2->f0x8e8_64 != 0) & (uint8_t)(v3 >> 11);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(v1) != 0), 0)) {
        v2->f0x3c_8 = v2->f0x3c_8 | 1;
    }
    sub_140b1ad60(v2->f0x730_32, ((void *)(v2->f0x738_64)), local_68, 3);
    if (*(uint32_u *)local_68 == 0x2e74c622) {
        v5 = 0;
    } else if ((uint8_t)sub_1414b7c00(a1->f0x9c_32, 0x2710) != 0) {
        v5 = (r13 & 0xffffffffffffff00) | 1;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0), 0)) {
        local_69 = 1;
        v6 = (struct s_141595360_33 *)sub_1450718b0(a1, 1);
        if (v6 == NULL) goto L_b16;
        sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_68, v6->f0x2b54_16, v6->f0x2b56_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        v8 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), v7));
        if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > *(float_u *)&g_14abbe218)), 1)) {
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_60, v6->f0x2b58_16, v6->f0x2b5a_8);
            v9 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v7));
            local_69 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > *(float_u *)&g_14abbe218;
        }
        v10 = sub_14384e700(a1, v6, 1);
        v11 = a1->f0x9c_32;
        if ((uint8_t)sub_140b2f3a0(v11) == 0) {
            v12 = (uint32_t)sub_1415958f0(a1, 0);
            v13 = 0;
        } else {
            v14 = sub_1412549e0(v11);
            v13 = (uint32_t)v14;
            v15 = sub_1415958f0(a1, (uint32_t)v14);
            v12 = v15;
            if ((uint32_t)v14 >= 2) {
                if (((local_69 | ~(uint8_t)v15 | (((uint32_t)v10 | ((uint32_t)v14 ^ 2)) != 0)) & 1) == 0) {
                    v16 = v5;
                    v2->f0x3c_8 = v2->f0x3c_8 | 1;
                    v5 = v16;
                    goto L_b30;
                }
                goto L_b30;
            }
        }
        v17 = ((uint32_t)v13 != (local_69 ^ 1)) & ((uint32_t)v10 != 2);
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v17 ^ 1));
        if ((((uint8_t)v12 ^ 1) | v4) == 0) {
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v18 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                v2->f0x3c_8 = v2->f0x3c_8 | 1;
                v5 = v18;
            }
        }
    L_b30:
        sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_68, v6->f0x2b18_16, v6->f0x2b1a_8);
        v19 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), 0, 0.5f, v19) != 0 && (v2->f0x56c_8 & 0x20) == 0) {
            if (v4 == 0) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
                sub_14384e8e0(a1->f0x9c_32, 1);
            } else if ((uint8_t)sub_141401180(a1, 0.5f) == 0) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
                sub_14384e8e0(a1->f0x9c_32, 1);
            }
        }
        sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_68, v6->f0x2f24_16, v6->f0x2f26_8);
        if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_68))) == 0) {
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_60, v6->f0x2d90_16, v6->f0x2d92_8);
            if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_60))) == 0) goto L_b39;
        }
        if ((v2->f0x56f_8 & 0x10) == 0) {
            v2->f0x552_8 = v2->f0x552_8 | 0x80;
            v5 = (v5 & 0xffffffffffffff00) | 1;
        }
    L_b39:
        sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_68, v6->f0x2b14_16, v6->f0x2b16_8);
        v20 = *(uint32_u *)&g_14a9b3f50;
        v21 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), 0, 0.5f, v20);
        if (((((uint8_t)v12 & (uint8_t)v21) ^ 1) | v4) == 0) {
            v2->f0x3c_8 = v2->f0x3c_8 | 1;
            v5 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v5 = (uint32_t)((v21 & 0xffffffffffffff00) | ((uint8_t)v21 | (uint8_t)v5));
        }
        v22 = (struct s_141595360_34 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v22 == NULL) goto L_b16;
        v23 = v22->f0x174_32 & 0x80000;
        if ((v4 | (v23 == 0)) != 0) {
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)(v23 >> 19));
            goto L_b16;
        }
    } else {
        v24 = sub_1415957a0(a1);
        if (__builtin_expect(!!((v4 | ((uint8_t)v24 ^ 1)) == 1), 0)) {
            v5 = (uint32_t)((v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v5));
            goto L_b16;
        }
    }
    v2->f0x3c_8 = v2->f0x3c_8 | 1;
    goto L_b11;
L_b16:
    if ((uint8_t)v5 == 0) {
        return;
    }
L_b11:
    if ((uint8_t)sub_140b2f3a0(a1->f0x9c_32) != 0 && (v2->f0x56b_8 & 0x20) == 0) {
        v2->f0x5ec_32 = 0x3f933333;
    }
    return;
}

int8_t sub_1415957a0(struct s_1415957a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8;
    uint64_t v6, v7;
    struct s_1415957a0_32 *v9;
    struct s_1415957a0_33 *v10;
    struct s_1415957a0_34 *v11;
    float v12;
    struct s_1415957a0_36 *v13;
    struct s_144e2d5a0_0 *v14;
    uint128_t v15;
    uint8_t local_14[4];

    v1 = a1->f0x9c_32;
    if (sub_144da6540(v1) != 0) {
        return 0;
    }
    if (sub_144d9f7c0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v1, 27) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v1, 143) != 0) {
        return 0;
    }
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1412549e0)(v1, 143);
    if (v2 != 0) {
        v3 = a1->f0x9c_32;
        if ((uint8_t)sub_140b2f3a0(v3) == 0) {
            v4 = v3;
            goto L_b18;
        }
        if (__builtin_expect(!!(v2 != 1), 1)) {
            v5 = v3;
            v6 = sub_14158dd30(v5);
            return v2 != (uint32_t)v6;
        }
        v5 = v3;
    } else {
        v7 = sub_1415958f0(a1, 6);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_140b2f3a0(v8) == 0) {
            v4 = v8;
            goto L_b18;
        }
        v5 = v8;
    }
    v9 = (struct s_1415957a0_32 *)sub_144dd7540(v5);
    if (v9 == NULL) {
        v6 = sub_14158dd30(v5);
        return v2 != (uint32_t)v6;
    }
    v10 = (struct s_1415957a0_33 *)v9->f0x578_64;
    if (v10 == NULL || v10->f0x30_8 != 2) {
        v6 = sub_14158dd30(v5);
        return v2 != (uint32_t)v6;
    }
    v11 = (struct s_1415957a0_34 *)sub_14096f9f0(v10, v9->f0x5f0_32);
    if (v11 == NULL) {
        v6 = sub_14158dd30(v5);
        return v2 != (uint32_t)v6;
    }
    v12 = *(float_u *)(v11->f0x8_64 + 12);
    if (v12 == 0.0f) {
        v6 = sub_14158dd30(v5);
        return v2 != (uint32_t)v6;
    }
    return 0;
L_b18:
    v13 = (struct s_1415957a0_36 *)sub_144d9f7c0(v4);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v13);
    v15 = sub_144e2d5a0(v14, ((struct s_1400016d0_33 *)(v13->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0);
    return as_f32((uint32_t)v15) >= 1.0f;
}

uint64_t sub_1415958f0(struct s_1415958f0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v5;
    uint64_t v4, v8;
    struct s_1415958f0_32 *v6;
    struct s_1415958f0_33 *v7;
    struct s_1415958f0_34 *v9;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140aa9ed0(v1) != 0), 0)) {
        v2 = 0;
    } else {
        if (a2 != 6) {
            v3 = a2;
        } else if ((uint8_t)sub_140b2f3a0(v1) == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_1412549e0(v1);
        }
        if (__builtin_expect(!!(v3 > 1), 0)) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v4 = sub_1415959d0(a1);
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
                return v2;
            }
            v5 = a1->f0x9c_32;
            v6 = (struct s_1415958f0_32 *)sub_144e58940(v5);
            if (v6 == NULL || v6->f0x30_8 != 2) {
                return v2;
            }
            v7 = (struct s_1415958f0_33 *)sub_144dd7540(v5);
            if (v7 == NULL || (v7->f0x54c_8 & 0x10) != 0) {
                return v2;
            }
            v8 = sub_140217690(v6->f0x9c_32, a1);
            v9 = (struct s_1415958f0_34 *)sub_14096f9f0(v6, (uint32_t)v8);
            if (v9 != NULL && (*(uint8_t *)(v9->f0x8_64 + 24) & 1) == 0 && (v9->f0x58_32 & 0x40000) == 0) {
                return ((uint64_t)(sub_144dc4670(v6, v9, 1, 0)));
            }
        }
    }
    return v2;
}

int32_t sub_1415959d0(struct s_1415959d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = sub_145430e70(a1->f0x9c_32, 61);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_14092e600(a1, 1, 0, 0) != 0), 1)) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v3, 69) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(v3, 58) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(v3, 57) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(v3, 5) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(v3, 26) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(v3, 126) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(v3, 76) != 0) {
        return v2;
    }
    v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144e58940)(v3, 76)));
    if (v4 == 0 || *(uint8_t *)(v4 + 48) != 2 || *(uint8_t *)(v4 + 250) != 1) {
        v2 = 0;
    }
    return v2;
}

void sub_141595ab0(struct class_1466652d0 *a1, struct s_141595ab0_1 *a2)
{
    uint32_t v1, v5, v62, v78;
    struct s_141595ab0_32 *v2;
    struct s_141595ab0_33 *v3;
    struct s_141595ab0_34 *v4;
    struct s_141595ab0_35 *v6;
    uint8_t v7, v76;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v56, v57, v58, v59, v60, v61;
    struct s_141595ab0_37 *v15;
    int16_t v17;
    float v21, v39, v40, v54, v55;
    uint64_t v63, v71, v77, v79, v80, v81, v82, v83;
    v256_t v64, v65, v66, v67, v68, v69;
    uint16_t v70;
    struct s_141595ab0_39 *v72, *v74;
    void *v73, *v75;
    uint8_t local_ef8[64];
    uint128_t local_eb8;
    uint8_t local_ea8[60];
    uint128_t local_e68;
    uint8_t local_e58[40];
    uint8_t local_e30[1133];
    uint8_t local_9b8[400];
    uint8_t local_828[572];
    uint8_t local_5e8[40];
    uint8_t local_5c0[1240];

    if ((a1->f0x1c6_8 & 8) == 0) {
        return;
    }
    if (((uint32_t)a1->f0x1ce_16 & 0x1c0) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e6ea40(v1) == 0) {
        return;
    }
    v2 = (struct s_141595ab0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141595ab0_33 *)sub_144dd7540(v1);
    v4 = (struct s_141595ab0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return;
    }
    v5 = v3->f0x5f0_32;
    if ((uint8_t)sub_14092e5c0(v4->f0x8_64, v5) == 0) {
        return;
    }
    v6 = (struct s_141595ab0_35 *)sub_14096f9f0(v2, v5);
    if (v6 == NULL) {
        return;
    }
    v7 = 1;
    if ((*(uint8_t *)(v6->f0x8_64 + 24) & 1) != 0 || (v6->f0x58_32 & 0x40000) != 0) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 157, v7);
        return;
    }
    if ((a1->f0x1b8_8 & 0x20) != 0) {
        if (v6->f0x18_32 - 4 < 3) {
            return;
        }
        v8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v9 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v10 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v11 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        if ((uint8_t)sub_1410672c0(v6, local_ea8, 0) == 0) {
            return;
        }
        if ((uint32_t)sub_1412549e0(a2->f0x9c_32) == 2) {
            return;
        }
        v12 = *(uint32_u *)&local_ea8[48];
        v13 = *(uint32_u *)&local_ea8[52];
        v14 = *(uint32_u *)&local_ea8[56];
        v15 = (struct s_141595ab0_37 *)sub_1450e1790(v2, a1->f0x310_32);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x34_16;
            if (v17 < 0) {
                v16 = 0;
            } else {
                VCALL(v2, 29)(v2, (uint32_t)v17, local_e58);
                v16 = *(uint128_t *)&local_e30[8];
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v16)) & 7) == 0) {
            return;
        }
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v10, v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8, v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v11))));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
            return;
        }
        v20 = v_fsub32x4(v16, v19);
        v21 = as_f32((uint32_t)as_u128(atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3))));
        v22 = (uint128_t)as_u32(v21 * 0.63661975f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v23, (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v25, v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0);
        v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v24 & u128(0x100000001, 0x100000001);
        v32 = v_select32x4(v_eq32x4(v31, 0), v28, v30);
        v33 = v_select32x4(v_sub32x4(0, v31), v28, v30);
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 1, 0, 7, 7), 0x3f800000);
        v36 = v_fmul32x4(v_select32x4(v29, v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v37 = v_fadd32x4(v36, v35);
        v38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        *(uint128_t *)&local_ef8[48] = v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 6, 5), v_fsub32x4(v35, v36), 5, 1, -1, 3);
        local_eb8 = v38;
        sub_144dc3790(&local_eb8, local_e58);
        v39 = a1->f0x384_f32;
        v40 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 == 3.4028235e38f) & as_u32(v39));
        v41 = (uint128_t)as_u32(v40 * 0.63661975f);
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v44 = v_sitof32x4(v43);
        v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)));
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
        v49 = v43 & u128(0x100000001, 0x100000001);
        *(uint128_t *)local_ef8 = 0;
        *(uint64_u *)&local_ef8[16] = 0;
        *(uint64_u *)&local_ef8[24] = 0x1ffffffff;
        *(uint32_u *)&local_ef8[32] = 0;
        *(uint8_t *)&local_ef8[36] = 0;
        v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
        v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
        v52 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v55 = as_f32(rsqrtss(as_u32(v54)));
        v56 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
        v57 = v_shuffle32x4(v56, v56, 1, 0, 7, 7);
        v58 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54)) * 0.5f);
        v59 = v_fmuladd32x4(*(uint128_t *)&local_ef8[48], v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)local_e58);
        v60 = v_fmul32x4(v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
        *(uint32_u *)&local_9b8[368] = 0;
        *(uint128_u *)&local_9b8[376] = 0;
        *(ptr_u *)&local_9b8[392] = local_828;
        *(uint32_u *)&local_9b8[384] = 6;
        *(uint64_u *)&local_828[48] = 128;
        *(uint32_u *)&local_828[568] = 0;
        v61 = v_fadd32x4(v60, v57);
        sub_1405ca410(((struct s_14010a590_0 *)(local_5e8)));
        if (*(uint8_t *)(*(uint64_u *)local_5e8 + 30) != 3) {
            memcpy(local_e58, local_5e8, 1280);
        } else {
            v62 = *(uint32_u *)&local_5e8[36];
            *(v256_u *)local_e58 = *(v256_u *)local_5e8;
            *(uint64_u *)&local_e58[32] = 256;
            if (v62 != 0) {
                v63 = (uint64_t)v62 << 2;
                if (v62 >= 257) {
                    *(uint32_u *)&local_e58[32] = v62;
                }
                memcpy(local_e30, local_5c0, v63);
                *(uint32_u *)&local_e58[36] = v62;
            }
            v64 = *(v256_u *)&local_5c0[1024];
            v65 = *(v256_u *)&local_5c0[1101];
            v66 = *(v256_u *)&local_5c0[1088];
            *(v256_u *)&local_e30[1056] = *(v256_u *)&local_5c0[1056];
            v67 = *(v256_u *)&local_5c0[1144];
            *(v256_u *)&local_e30[1101] = v65;
            *(v256_u *)&local_e30[1088] = v66;
            *(v256_u *)&local_e30[1024] = v64;
            v68 = *(v256_u *)&local_5c0[1176];
            *(v256_u *)local_9b8 = v67;
            v69 = *(v256_u *)&local_5c0[1208];
            *(v256_u *)&local_9b8[32] = v68;
            *(v256_u *)&local_9b8[64] = v69;
        }
        *(ptr_u *)local_e58 = local_9b8;
        *(ptr_u *)&local_9b8[376] = local_ef8;
        sub_144ec6720();
        v70 = *(uint16_u *)&local_ef8[28];
        v71 = (uint32_t)v70 << 6;
        v72 = (struct s_141595ab0_39 *)sub_144f97130(v71);
        if (v70 != 0 && v72 != NULL) {
            v73 = ((char *)((void *)v72)) + v71;
            v74 = v72;
            do {
                *(v256_u *)(((char *)((void *)v74)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v74 = v256(0, 0, 0, 0);
                v74->f0x20_64 = 0xffffffff00000000;
                v74->f0x28_16 = 0xffff;
                v74 = ((struct s_1400dd220_37 *)(((char *)((void *)v74)) + 64));
            } while (v74 != v73);
        }
        *(ptr_u *)local_ef8 = v72;
        sub_144ec6670();
        *(uint8_t *)&local_ef8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e58)), ((void *)(*(uint64_u *)local_ef8)), *(uint16_u *)&local_ef8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_e58 + 16) = local_ef8;
        *(uint32_u *)&local_9b8[368] = 1;
        v75 = (void *)sub_144febb80(local_e58);
        *(uint128_t *)local_5e8 = v_shuffle32x4(v59, v16, 0, 1, 6, 3);
        *(uint128_t *)&local_5e8[16] = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v57, v60), v61, 1, 0, 4, 4), v61, 0, 2, 6, 5), u128(0x4000000040000000, 0x4000000040000000), v59), v16, 0, 1, 6, 3);
        local_e68 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v75, local_5e8, &local_e68, 0);
        *(uint64_u *)&local_e30[1104] = 0x20000c0;
        *(uint64_u *)&local_e30[1096] = 0x20000c0;
        *(uint64_u *)&local_e30[1112] = 0x20000c1400;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_e58, a2, 1, 0);
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_e58)), v2, 0);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e58)), 0) == 0 || *(uint16_u *)&local_ef8[30] == 0) {
            v76 = 0;
        } else {
            v77 = *(uint64_u *)local_ef8 + 32;
            v78 = *(uint32_u *)v77;
            v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
            if (*(uint16_u *)(v79 + 8) != (uint16_t)(v78 >> 16)) {
                v80 = 0;
            } else {
                v80 = *(uint64_u *)v79;
            }
            v81 = sub_144e258f0(v2);
            if (v81 != v80 || v80 == 0 || v81 == 0) {
                v76 = 0;
            } else {
                v82 = sub_14108d2a0(*(uint64_u *)v77);
                v76 = (uint32_t)v82 == *(uint32_u *)(v6->f0x8_64 + 48);
            }
        }
        a1->f0x330_8 = v76;
        *(uint64_u *)&local_828[48] = 128;
        *(uint32_u *)&local_9b8[388] = 0;
        v83 = *(uint64_u *)&local_9b8[392];
        if ((uint64_t)local_828 != v83 && v83 != 0) {
            sub_144d9c130(v83);
        }
        *(uint32_u *)&local_9b8[384] = 6;
        *(uint64_u *)&local_9b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e58)));
        sub_144e510e0(((struct class_1463708a0 *)(local_ef8)));
    } else {
        v7 = 0;
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 157, v7);
    return;
}

void sub_141596400(struct s_141596400_0 *a1)
{
    uint32_t v1, v3, v5, v10, v13, v41, v43;
    struct s_141596400_32 *v2;
    uint64_t v4, v21, v42, v54;
    uint8_t v6;
    struct s_141596400_33 *v7;
    struct s_141596400_34 *v8;
    struct s_141596400_35 *v9;
    uint128_t v11, v14, v15, v18, v20, v22, v23, v24, v25, v26, v32, v33, v36, v40, v47, v48, v49, v50,
        v51, v52, v53, v57, v59;
    struct s_141596400_36 *v12;
    float v16, v17, v19, v27, v30, v34, v35, v37, v38, v39, v45, v55, v56, v58, v60;
    struct s_144e40a00_0 *v28;
    bool v29, v31, v44, v46;
    uint8_t local_181;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[24];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141596400_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint32_t)sub_1412549e0(v1) == 0) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_14158e020(v3, ((struct s_1400016d0_33 *)(v2->f0x898_64)));
    v5 = v2->f0x54c_32;
    v6 = ((uint8_t)v4 ^ 1) & (uint8_t)(v5 >> 29);
    if (!((v5 >> 30) & 1) && v6 == 0) {
        return;
    }
    local_181 = v6;
    v7 = (struct s_141596400_33 *)sub_144d9f7c0(v3);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    v8 = (struct s_141596400_34 *)v2->f0x578_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_141596400_35 *)sub_145033e90(v7);
    local_108 = *(uint128_t *)v9;
    v10 = v9->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v10, 1,   &v11);
    local_180 = v11;
    v12 = (struct s_141596400_36 *)sub_144ecfea0(v7);
    local_118 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v13, 1,   &v14);
    local_17c = v14;
    v15 = atan2f(v8->f0x44_32, v8->f0x54_32);
    v16 = as_f32((uint32_t)v15) - v2->f0x618_f32;
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = insert128(v18, as_u32(v19), 0, 32);
    v21 = sub_140ea5850(v8->f0x9c_32, v2->f0x5f0_32);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 0)) {
        if ((v2->f0x568_32 & 0x60000000) != 0x20000000) {
            v22 = 0x40490fdb;
            goto L_b13;
        }
        if ((uint8_t)sub_14384e920(a1) != 0) {
            v22 = 0x40490fdb;
            goto L_b13;
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v8, local_168);
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_128, &local_f8);
    v23 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), local_f8), *(uint128_u *)(((char *)((void *)v8)) + 80)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v27 > *(float_u *)&local_168[4])), 1)) {
        v22 = 0x40490fdb;
    } else if (!(*(float_u *)&local_168[20] > v27)) {
        v22 = 0x40490fdb;
    } else {
        v28 = (struct s_144e40a00_0 *)sub_144db7a10(v8->f0x9c_32);
        if (v28 == NULL) {
            v22 = 0x40490fdb;
        } else {
            v29 = (uint32_t)v21 == 2;
            sub_144fe4920(v28, local_178);
            v30 = *(float_u *)&local_178[8];
            v31 = !(0.0f > v30);
            if (!(as_f32(as_u32(v30) & 0x7fffffff) > 1e-6f) || !(v29 ^ v31)) {
                v22 = 0x40490fdb;
            } else {
                sub_144e40a00(v28, local_178);
                v32 = *(uint128_t *)local_178;
                v33 = v_fmul32x4(v32, v32);
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = as_f32(rsqrtss(as_u32(v34)));
                v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32);
                v37 = as_f32((uint32_t)v36) / v30;
                v38 = f32_fma(as_f32(as_u32(v37) & 0x7fffffff), 0.14285715f, -1.0f);
                v39 = as_f32((uint32_t)v_select32x4(insert128(0x3e124925, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x3ee666663ee66666, 0x3ee666663ee66666), insert128(0x3ee66666, as_u32(f32_fma(-f32_min_x86(1.0f, v38), 0.45f, 0.45f)), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v36, (uint32_t)-(int32_t)(v37 == 0.0f), 0, 32) & 0x3f800000));
                v22 = insert128(0x40490fdb, as_u32(3.1415927f - v39), 0, 32);
                v15 = insert128(v15, as_u32(f32_fma(v39, 0.667f, as_f32((uint32_t)v15))), 0, 32);
            }
        }
    }
L_b13:
    v40 = insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32);
    v41 = a1->f0x9c_32;
    v42 = sub_145430e70(v41, 27);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v41, 27)   != 0) {
        v43 = 0x3fc90fdb;
    } else {
        v43 = 0x3f000000;
    }
    v44 = (uint8_t)v42 != 0;
    if (v44) {
        v45 = 1.5707964f;
    } else {
        v45 = as_f32(v43);
    }
    if (v44) {
        v45 = 1.5707964f;
    } else {
        v46 = (uint32_t)v21 == 2;
        v47 = v_shuffle32x4(v15, insert128(v22, as_u32(as_f32((uint32_t)v22) + as_f32((uint32_t)v15)), 0, 32), 0, 4, 2, 3);
        v48 = v_select32x4(v_fcmp_ole32x4(0, v47), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v49 = v_fadd32x4(v48, v47);
        v50 = fmodf(v49, 6.2831855f);
        v51 = v_fsub32x4(v_shuffle32x4(v50, as_u128(fmodf(v_shuffle32x4(v49, v49, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v48);
        v52 = v_select32x4(v_fcmp_ole32x4(v51, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v51);
        v53 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v52, v_shuffle32x4(v52, v52, 1, 0, 6, 7));
        local_138 = v53;
        if ((uint8_t)sub_14190b540(&local_138, v11) == 0) {
            local_148 = v53;
            sub_14576f500(((struct s_140001550_33 *)(&local_148)), v11, &local_180, local_168);
            v45 = f32_min_x86(v45, 0.8f);
        }
    }
    v54 = sub_1415958f0(a1, 6);
    v55 = as_f32((uint32_t)v_select32x4(v40, 0x40490fdb, v20)) - as_f32((uint32_t)v11);
    v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v57 = fmodf(v56 + v55, 6.2831855f);
    if ((uint8_t)v54 != 0 && (v5 & 0x40000000) != 0) {
        v58 = as_f32((uint32_t)v57) - v56;
        if (as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v45) {
            v2->f0x3c_8 = v2->f0x3c_8 | 2;
            return;
        }
    }
    if (local_181 != 0) {
        v59 = sub_14461be50(&local_17c, local_180, 2.5f);
        v60 = as_f32((uint32_t)v59) + v7->f0x1654_f32;
        if (!f32_unordered(v60, v60)) {
            v7->f0x1654_f32 = v60;
        }
    }
    return;
}

void sub_141596a00(struct class_1466652d0 *a1)
{
    uint32_t v1;
    struct s_14096f800_0 *v2;
    uint64_t v3, v4, v6;
    float v5;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = a1->f0x140_32;
    v2 = (struct s_14096f800_0 *)sub_1411d14d0(v1);
    v3 = ((uint64_t)(sub_14158b7b0(a1)));
    if (v2 == NULL || v3 != 0) {
        return;
    }
    local_5c = 0;
    v4 = sub_14158abf0(((struct class_1462f7170 *)(a1->f0x10_64)), v1, &local_5c);
    if ((uint8_t)v4 != 0) {
        v5 = as_f32(local_5c) + 4.0f;
        if (a1->f0x31c_32 == 2) {
            v6 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_140803cf0(v2, a1->f0x310_32, 62);
        }
        *(ptr_u *)local_58 = v2;
        *(uint8_t *)&local_58[8] = v6;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_1446bb9d0;
        *(float_u *)&local_58[12] = v5;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

void sub_141596ae0(uint8_t a1, uint32_t a2)
{
    struct s_141596ae0_33 *v1;
    struct s_141596ae0_32 *v2;
    uint32_t v3, v4, v5, v8, v12, v15;
    struct s_141596ae0_34 *v6;
    struct s_141596ae0_35 *v7;
    uint64_t v9, v17, v18;
    struct s_14004d4a0_0 *v10;
    struct s_141596ae0_36 *v11;
    void *v13, *v16, *v19;
    struct s_141596ae0_37 *v14;
    struct s_141596ae0_38 *v20;
    struct class_14647d5e0 *v21;
    struct class_14647d560 *v22;
    struct class_14647d560 *v23;
    struct s_141596ae0_39 *v24;
    uint8_t local_4a;
    uint8_t local_49[9];

    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_141596ae0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_141596ae0_34 *)sub_144d9f7c0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141596ae0_35 *)v6->f0x6e68_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x30_32;
    if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(v8, 0xb65cba9d) == 0), 1)) {
        if ((uint8_t)sub_1406d3bd0(v8, 0x1a10b2a1) == 0) {
            return;
        }
    }
    if ((a1 & 1) == 0) {
        return;
    }
    v9 = sub_144e6ea40(v5);
    if (v9 != 0) {
        v10 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v9)));
        local_4a = 0;
        if ((uint8_t)sub_14004d4a0(v10, 0x3c0f07b52, &local_4a) != 0 && local_4a != 0) {
            return;
        }
        *(uint8_t *)local_49 = 1;
        sub_140264ac0(v10, 0x565acbe2, local_49, 1);
    }
    v11 = (struct s_141596ae0_36 *)v6->f0x6e70_64;
    if (v11 != NULL) {
        v12 = v11->f0x14_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x18_64;
            *(ptr_u *)&local_49[1] = ((char *)(v13)) + ((uint64_t)v12 << 3);
            do {
                v14 = ((struct s_141596ae0_37 *)(*(ptr_u *)v13));
                do {
                    v15 = v14->f0xc_32;
                    if (v15 == 0) goto continue_b23;
                    v16 = (void *)v14->f0x10_64;
                    v17 = (uint64_t)v15 << 3;
                    v18 = 0;
                    do {
                        v19 = *(ptr_u *)(((char *)(v16)) + v18);
                        if (v19 == NULL) goto continue_b22;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x74593e97)   == 0) goto continue_b22;
                        v20 = (struct s_141596ae0_38 *)sub_144f97130(48);
                        if (v20 != NULL) {
                            sub_140805b00(v20);
                        }
                        v20->f0x1c_32 = 0xadd23fff;
                        v21 = (struct class_14647d5e0 *)sub_144f97130(64);
                        if (v21 != NULL) {
                            ((struct class_14647d5e0 *)(v21))->ctor();
                        }
                        v21->f0x8_8 = 0;
                        v21->f0xc_64 = 0xa0eaeb1e09284a36;
                        v22 = (struct class_14647d560 *)sub_144f97130(16);
                        ((struct class_14647d560 *)(v22))->ctor();
                        v22->f0x8_8 = 1;
                        v21->f0x20_64 = (uint64_t)v22;
                        v23 = (struct class_14647d560 *)sub_144f97130(16);
                        ((struct class_14647d560 *)(v23))->ctor();
                        v20->f0x28_64 = (uint64_t)v21;
                        v20->f0x0_32 = 0;
                        v21->f0x28_64 = (uint64_t)v23;
                        v23->f0x8_8 = 1;
                        v20->f0xc_8 = 1;
                        sub_1403c7d20(v19, v20, 1, 0);
                        goto L_b31;
                    continue_b22:
                        v18 = v18 + 8;
                    } while (v17 != v18);
                continue_b23:
                    v14 = (struct s_141596ae0_37 *)v14->f0x28_64;
                } while (v14 != NULL);
                v13 = ((char *)(v13)) + 8;
            } while ((uint64_t)v13 != *(uint64_u *)&local_49[1]);
        }
    }
L_b31:
    sub_140315750(v7, 0xb65cba9d, 0);
    v24 = (struct s_141596ae0_39 *)sub_144e371c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        v24->f0x62_8 = 1;
    }
    return;
}

void *sub_141596d60(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_141596d60_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a1 == 0x1ffff) {
            return NULL;
        }
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + (v2 << 2));
        if ((~v3 & v1->f0x30_32) != 0) {
            return NULL;
        }
        v4 = a1;
    } else {
        if (a2 == 0x1ffff) {
            return NULL;
        }
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + (v2 << 2));
        if ((~v3 & v1->f0x30_32) != 0) {
            return NULL;
        }
        v4 = a2;
    }
    if ((v3 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)((uint32_t)v2 * v1->f0x8_32 + v1->f0x0_64);
}

void sub_141596de0(struct s_141596de0_0 *a1, struct s_141596de0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_141596de0_32 *v1;
    void *v2;
    uint8_t v3;
    v256_t v4, v5, v6, v7, v8;
    uint32_t v9;
    uint8_t local_138[277];

    v1 = (struct s_141596de0_32 *)a6;
    v2 = (void *)a5;
    v3 = a7;
    v4 = *(v256_u *)v1;
    v5 = *(v256_u *)(((char *)((void *)v1)) + 32);
    v6 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)&local_138[188] = *(v256_u *)(((char *)((void *)v1)) + 92);
    *(v256_u *)&local_138[160] = v6;
    *(v256_u *)&local_138[128] = v5;
    *(v256_u *)&local_138[96] = v4;
    v7 = *(v256_u *)v2;
    v8 = *(v256_u *)(((char *)(v2)) + 64);
    v9 = v1->f0x7c_32;
    *(v256_u *)&local_138[32] = *(v256_u *)(((char *)(v2)) + 32);
    *(v256_u *)local_138 = v7;
    *(v256_u *)&local_138[64] = v8;
    *(uint32_u *)&local_138[220] = v9;
    *(uint64_u *)&local_138[224] = a4;
    *(uint64_u *)&local_138[232] = 0;
    *(uint64_u *)&local_138[240] = a3;
    *(uint32_u *)&local_138[248] = 0xbf800000;
    *(uint16_u *)&local_138[252] = 0xffff;
    *(uint64_u *)&local_138[256] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[264] = 0x7f7fffff7f7fffff;
    *(uint32_u *)&local_138[272] = 0;
    *(uint8_t *)&local_138[276] = 0;
    sub_1413ee8b0(a1, a2, ((struct s_1413ee8b0_2 *)(local_138)));
    if (a2->f0x4_8 == 0) {
        return;
    }
    if (v3 != 0) {
        sub_144769170(a1);
    }
    sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32);
    sub_1402b3f60(a1, 0); return;
}

int32_t sub_141596f10(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v9;
    struct s_141596f10_33 *v3;
    struct s_141596f10_32 *v4;
    struct s_140217560_1 *v7;
    struct s_141596f10_34 *v8;
    struct s_141596f10_36 *v10;
    struct s_141596f10_37 *v11;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141596f10_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_140217560_1 *)a1->f0x10_64;
    if ((uint8_t)sub_14158e110(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c8dcd0(v7, v3, 0x1efe954f) == 0) {
        return 0;
    }
    v8 = (struct s_141596f10_34 *)sub_144ed5c20(v3);
    if (v8 != NULL) {
        v9 = ((uint64_t)(sub_140217b30(v8->f0x2c_32, v8->f0x30_64, a1->f0x320_32, a1->f0x31c_32)));
        if (v9 != 0 && (*(uint8_t *)(*(uint64_u *)v9 + 8) & 0x40) != 0) {
            return 0;
        }
    }
    v10 = (struct s_141596f10_36 *)sub_1404f71f0(v7);
    if (v10 != NULL && (v10->f0x18_8 & 8) != 0) {
        return 0;
    }
    if ((a1->f0x1c7_8 & 0x20) != 0 || (a1->f0x1ca_8 & 0x20) != 0) {
        return 0;
    }
    if ((a1->f0x1b8_32 & 0x4000080) != 0 || (a1->f0x1c0_8 & 0x20) != 0) {
        return 0;
    }
    if ((a1->f0x1bf_8 & 2) != 0) {
        if ((uint8_t)sub_1413e6420(v7, v3, 0x1b8601ea, a1->f0x310_32) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(((uint32_t)a1->f0x1ce_16 & 0x1c0) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1416a1430(v7, a1->f0x310_32, 0) != 0) {
        if ((uint8_t)sub_1446bc5a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32) == 0) {
            return 0;
        }
    }
    v11 = (struct s_141596f10_37 *)sub_140565290(v3->f0x9c_32, a1->f0x31c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_14167d1a0(v11->f0x9c_32, 0) == 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void sub_1415970d0(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v11, v12, v13, v14, v20, v27;
    uint64_t v2, v8, v15, v17, v21, v22, v23, v24, v25, v28;
    struct s_1415970d0_32 *v3;
    struct s_1415970d0_33 *v7;
    struct s_1415970d0_34 *v10;
    struct s_1415970d0_35 *v16;
    struct s_1415970d0_36 *v18;
    struct s_1415970d0_37 *v19;
    bool v26;
    void *v29, *v30;
    uint64_t local_60;
    uint8_t local_58[32];

    sub_141597360(a1);
    if ((a1->f0x1bd_8 & 4) != 0) {
        v1 = a1->f0x158_32;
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
        *(ptr_u *)local_58 = &local_60;
        *(ptr_u *)&local_58[8] = (void *)sub_1446bba60;
        local_60 = v2;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    v6 = a1->f0x140_32;
    v7 = (struct s_1415970d0_33 *)a1->f0x10_64;
    v8 = (a1->f0x1c4_8 & 8) == 0 ? (uint64_t)0x200000010 : 0x200400010;
    v9 = v6 & 0x1ffff;
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    v11 = v10->f0x30_32;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
    v13 = v12 >> 17;
    v14 = (v12 & v11) ^ v11;
    v15 = (((v6 >> 22) ^ (v13 & 0x3ff)) | v14) != 0 ? 0 : v9 * v10->f0x8_32 + v10->f0x0_64;
    v16 = (struct s_1415970d0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(v15 + 156), (uint8_t)v14, (uint8_t)v13, (uint8_t)v11);
    if (v16 != NULL) {
        v17 = sub_1450e1d70(v16, v7);
        v18 = (struct s_1415970d0_36 *)sub_145305110(v16->f0x8_64, (uint32_t)v17);
        if (v18 != NULL) {
            if ((v18->f0x31_8 & 2) != 0) {
                v8 = v8 | 0x80020;
            } else if ((uint8_t)sub_14158d540(a1) != 0) {
                v8 = v8 | 0x80020;
            }
        }
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = a1->f0x1c8_32;
    v21 = ((a1->f0x1b8_32 >> 17) & 1 ? 0 : (a1->f0x1bc_32 >> 23) & 0x80) | v8;
    v22 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v19->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v19->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (__builtin_expect(!!(v22 == v25), 0)) {
            v27 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v28 = v19->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v19->f0x30_32;
            v29 = (void *)v19->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((char *)(v29)) + v19->f0x8_32 * (uint32_t)v22;
            if (__builtin_expect(!!(v19->f0x18_64 != 0), 0)) {
                sub_14004c030(v19, v30);
            }
            ((struct class_14666aab0 *)((struct class_14666aab0 *)v30))->ctor(v21 | ((uint64_t)(v20 & 0x400) << 26));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
            if ((uint8_t)sub_14056b440(v7, ((struct s_1400016d0_33 *)(*(uint8_t *)(v15 + 48) != 2 ? 0 : v15)), 0) == 0) {
                sub_140d2ff80(v7, 1, 1, 8);
            }
            if ((uint8_t)sub_144da28f0(v7->f0x9c_32) != 0) {
                ((void (*)(FD_ANYARGS))sub_1422341a0)();
            }
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}
