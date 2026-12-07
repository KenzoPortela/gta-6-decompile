#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128760.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/physics/physics_1403443b0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/stats/stats_1403534c0.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/script/script_1404476f0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/streaming/streaming_140510de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/task/ai_1406ac110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_1408b9250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/animation/animation_140aed820.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51350.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/network/network_140d360e0.h"
#include "americas/src/sub_story/game/network/network_140d36190.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/animation/animation_140e760a0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/system/system_140faff20.h"
#include "americas/src/sub_story/game/system/system_140faff90.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/control/control_1412140a0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/animation/animation_14127f2f0.h"
#include "americas/src/sub_story/game/animation/animation_14127f300.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141416d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d550.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/scene/scene_141582160.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/renderer/renderer_141747230.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/task/ai_14186a0c0.h"
#include "americas/src/sub_story/game/text/text_141890420.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"
#include "americas/src/sub_story/game/animation/animation_1418edbb0.h"
#include "americas/src/sub_story/game/network/network_141907f60.h"
#include "americas/src/sub_story/game/network/network_1419082c0.h"
#include "americas/src/sub_story/game/network/network_141925560.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141985980.h"
#include "americas/src/sub_story/game/control/control_141a1a290.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/camera/camera_141a420e0.h"
#include "americas/src/sub_story/game/network/network_141a50320.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/camera/camera_141b93070.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/system/system_141d6e750.h"
#include "americas/src/sub_story/game/animation/animation_141fa3340.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff4e0.h"
#include "americas/src/sub_story/game/peds/peds_142059100.h"
#include "americas/src/sub_story/game/physics/physics_142078b90.h"
#include "americas/src/sub_story/game/stats/stats_14207b400.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/physics/physics_1420aee70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/network/network_142564eb0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d2e0.h"
#include "americas/src/sub_story/game/task/ai_1426732b0.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/network/network_142701ab0.h"
#include "americas/src/sub_story/game/network/network_142701cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_142704d50.h"
#include "americas/src/sub_story/game/weapons/weapons_142704ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/camera/camera_142762a10.h"
#include "americas/src/sub_story/game/peds/peds_142780630.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886f90.h"
#include "americas/src/sub_story/game/peds/peds_142970ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/task/ai_142becf40.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/peds/peds_142d3e410.h"
#include "americas/src/sub_story/game/peds/peds_142d3edf0.h"
#include "americas/src/sub_story/game/peds/peds_142d3f3d0.h"
#include "americas/src/sub_story/game/peds/peds_142d3f960.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/peds/peds_142d9e200.h"
#include "americas/src/sub_story/game/peds/peds_142d9e230.h"
#include "americas/src/sub_story/game/peds/peds_142dbea30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/task/ai_14304bef0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/animation/animation_14315afb0.h"
#include "americas/src/sub_story/game/animation/animation_14315b380.h"
#include "americas/src/sub_story/game/animation/animation_14315ca30.h"
#include "americas/src/sub_story/game/stats/stats_14315cc30.h"
#include "americas/src/sub_story/game/animation/animation_14315d330.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/animation/animation_14315f4e0.h"
#include "americas/src/sub_story/game/animation/animation_14315f8c0.h"
#include "americas/src/sub_story/game/animation/animation_14315fda0.h"
#include "americas/src/sub_story/game/animation/animation_14315ff30.h"
#include "americas/src/sub_story/game/animation/animation_143160170.h"
#include "americas/src/sub_story/game/physics/physics_143161e40.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/scene/scene_1433f2bd0.h"
#include "americas/src/sub_story/game/task/ai_143457fb0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/streaming/streaming_1436e7590.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/task/ai_1438b4760.h"
#include "americas/src/sub_story/game/peds/peds_143987370.h"
#include "americas/src/sub_story/game/peds/peds_143987ab0.h"
#include "americas/src/sub_story/game/peds/peds_143987b60.h"
#include "americas/src/sub_story/game/peds/peds_143987b90.h"
#include "americas/src/sub_story/game/peds/peds_1439a9490.h"
#include "americas/src/sub_story/game/system/system_143b0eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/network/network_143b1d470.h"
#include "americas/src/sub_story/game/system/system_143b1dd60.h"
#include "americas/src/sub_story/game/system/system_143b1ddc0.h"
#include "americas/src/sub_story/game/system/system_143b1e570.h"
#include "americas/src/sub_story/game/network/network_143b42060.h"
#include "americas/src/sub_story/game/network/network_143b42290.h"
#include "americas/src/sub_story/game/network/network_143b424d0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3db20.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446cf1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a799a0.h"
#include "americas/src/sub_story/game/network/network_144d97330.h"
#include "americas/src/sub_story/game/network/network_144d97340.h"
#include "americas/src/sub_story/game/network/network_144d97350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450026f0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/control/control_14528a130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_1454883a0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145767f90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583da80.h"
#include "americas/src/sub_story/game/stats/stats_145897080.h"
#include "americas/src/sub_story/game/network/network_14589eb10.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4c50.h"
#include "americas/src/sub_story/game/text/text_1458ca8c0.h"
#include "americas/src/sub_story/game/system/system_14594aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b122c0.h"
#include "americas/src/sub_story/game/network/network_145b2df40.h"
#include "americas/src/sub_story/game/network/network_145b2dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66870.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145becc90.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef81d0.h"

void sub_143b273a0(struct s_143b273a0_0 *a1, uint8_t a2)
{
    a1->f0x9_8 = a2;
    return;
}

void sub_143b273b0(struct s_143b273b0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v11, *v15, *v17;
    uint32_t v2, v5, v7, v9, v16;
    int32_t v3;
    uint64_t v4, v10, v12, v18;
    uint8_t v6;
    struct s_143b273b0_32 *v13, *v14;
    struct s_143b273b0_33 *v19;

    if ((uint8_t)sub_143b27540(((void *)(a1->f0x0_64)), a1->f0x8_32, a2) != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x8_32;
    if (!(v2 == 0)) {
        v5 = v2;
        v6 = a1->f0x17_8 == 0;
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
        v5 = v3;
        v6 = 0;
    }
    v7 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v7;
    if (v7 != v5 || v6 != 0) {
        v8 = (void *)a1->f0x0_64;
    } else {
        v9 = (uint32_t)sub_1400f6200(v5);
        v10 = (uint64_t)v9 << 3;
        v8 = (void *)sub_144f97130((int32_t)v9 > -1 ? v10 : 0xffffffffffffffff);
        memset(v8, 0, v10);
        v11 = (void *)a1->f0x0_64;
        if (v5 != 0) {
            v12 = 0;
            do {
                v13 = ((struct s_143b273b0_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                while (v13 != NULL) {
                    v14 = (struct s_143b273b0_32 *)v13->f0x18_64;
                    v15 = ((char *)(v8)) + ((uint64_t)(v13->f0x0_32 % v9) << 3);
                    v13->f0x18_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v13;
                    v13 = v14;
                }
                v12 = v12 + 1;
            } while (v12 != v5);
        }
        a1->f0x8_32 = v9;
        if (v11 == NULL) {
            v16 = v9;
        } else {
            sub_144d9c130(((uint64_t)(v11)));
            v16 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v8;
        v5 = v16;
    }
    v17 = ((char *)(v8)) + ((uint64_t)(a2 % v5) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_143b273b0_33 *)sub_144f97130(32);
    if (v19 != NULL) {
        v19->f0x0_32 = a2;
        v19->f0x8_64 = (uint64_t)&g_146188928;
        v19->f0x10_16 = 0;
        v19->f0x18_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_143b27540(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b27540_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = ((struct s_143b27540_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_32 == a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_143b27540_32 *)v1->f0x18_64;
        }
    }
    return 0;
}

void sub_143b27570(struct s_143b27570_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_143b27570_32 *v4, *v5, *v6;

    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3));
    v4 = ((struct s_143b27570_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v5 = v4;
    while (v5->f0x0_32 != a2) {
        v5 = (struct s_143b27570_32 *)v5->f0x18_64;
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v6 = (struct s_143b27570_32 *)v4->f0x18_64;
            if (v6 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            if (v6->f0x0_32 != a2) {
                v4 = v6;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 24;
        v4 = v6;
    }
    *(uint64_u *)v3 = v4->f0x18_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_143b27600(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b27600_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_143b27600_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_143b27600_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v1->f0x10_8;
}

void sub_143b27630(struct s_143b27630_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_143b27630_32 *v3;

    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((struct s_143b27630_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3))));
    for (; v3 != NULL; v3 = ((struct s_143b27630_32 *)(v3->f0x18_64))) {
        if (v3->f0x0_32 == a2) {
            sub_141416db0(((struct s_141416d40_0 *)(((char *)((void *)v3)) + 8)), a3);
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_143b27690(struct s_143b27690_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_143b27690_32 *v3;

    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((struct s_143b27690_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3))));
    for (; v3 != NULL; v3 = ((struct s_143b27690_32 *)(v3->f0x18_64))) {
        if (v3->f0x0_32 == a2) {
            sub_143b273a0(((struct s_14005c700_42 *)(((char *)((void *)v3)) + 8)), a3);
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_143b276f0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    struct s_143b276f0_33 *v4;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_141a1a720(a1, ((struct s_140070be0_0 *)(local_28)));
    v1 = *(uint32_u *)&local_28[4];
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_143b276f0_33 *)sub_143b1dd60(*(uint32_u *)(*(uint64_u *)&local_28[8] + (v2 << 2)));
            if (v4 == NULL) goto continue_b7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((v4->f0x14_8 & 2) != 0) {
                v5 = (v2 & 0xffffffffffffff00) | 1;
                goto L_b10;
            }
            v3 = *(uint32_u *)&local_28[4];
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = 0;
L_b10:
    *(uint32_u *)&local_28[4] = 0;
    v6 = *(uint64_u *)&local_28[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v5;
}

int32_t sub_143b27790(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    struct s_143b27790_33 *v4;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_141a1a720(a1, ((struct s_140070be0_0 *)(local_28)));
    v1 = *(uint32_u *)&local_28[4];
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_143b27790_33 *)sub_143b1dd60(*(uint32_u *)(*(uint64_u *)&local_28[8] + (v2 << 2)));
            if (v4 == NULL) goto continue_b7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((v4->f0x14_8 & 1) != 0) {
                v5 = (v2 & 0xffffffffffffff00) | 1;
                goto L_b10;
            }
            v3 = *(uint32_u *)&local_28[4];
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = 0;
L_b10:
    *(uint32_u *)&local_28[4] = 0;
    v6 = *(uint64_u *)&local_28[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v5;
}

uint64_t sub_143b27830(void)
{
    return sub_143b27840();
}

uint64_t sub_143b27840(void)
{
    struct s_143b27840_33 *v1;
    uint32_t v2, v4, v17, v18;
    uint64_t v3, v7, v8, v10;
    struct s_143b27840_34 *v5, *v19;
    void *v6, *v9, *v12;
    struct s_143b27840_36 *v11;
    struct s_143b27840_37 *v13;
    uint8_t v14;
    struct s_143b27840_38 *v15;
    struct s_143b27840_39 *v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001bc;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 444) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v8);
    if (v5->f0x94_32 == -1) {
        return v8;
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    v10 = *(uint64_u *)v9 + 4176;
    v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v8 = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0x8_8;
    v12 = ((char *)((void *)v5)) + 148;
    do {
        if ((uint8_t)v8 == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v10 = 0x100000;
        sub_145b2df40(v5);
        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v14 = v13->f0x8_8;
        if (v14 != 0) {
            v8 = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
        } else {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = ((uint64_t)v15 & 0xffffffffffffff00) | v15->f0x8_8;
        }
        v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        *(uint64_u *)v10 = 0;
        v17 = v16->f0x4_32;
        v18 = *(uint32_u *)v12 + 1;
        for (;;) {
            if (v18 >= v17) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v16)) + 96));
                break;
            }
            v19 = (struct s_143b27840_34 *)(v16->f0x8_64 + (uint64_t)v18 * 192);
            if (v19->f0x90_32 == v5->f0x90_32) {
                v5 = v19;
                break;
            }
            v18 = v18 + 1;
        }
        v12 = ((char *)((void *)v5)) + 148;
    } while (v5->f0x94_32 != -1);
    return v8;
}

uint64_t sub_143b279f0(void)
{
    return sub_143b27a00();
}

uint64_t sub_143b27a00(void)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    *(uint32_u *)&g_1492e1dac = 0;
    v1 = *(uint64_u *)&g_1492e1db0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492e1db0 = 0;
    *(uint32_u *)&g_1492e1da8 = 0;
    *(uint32_u *)&g_1492e1ddc = 0;
    v2 = *(uint64_u *)&g_1492e1de0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492e1de0 = 0;
    *(uint32_u *)&g_1492e1dd8 = 0;
    *(uint64_u *)&g_1492e1de8 = 128;
    sub_143b27e90(((struct s_1400fb5b0_0 *)(&g_1492e2890)));
    sub_143b27e90(((struct s_1400fb5b0_0 *)(&g_1492e28a8)));
    sub_143b27e90(((struct s_1400fb5b0_0 *)(&g_1492e28c0)));
    sub_143b27e90(((struct s_1400fb5b0_0 *)(&g_1492e28d8)));
    sub_143b28020();
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_1492e28f0)));
    v3 = *(uint32_u *)&g_1492e2904;
    v4 = (void *)&g_1492e2908;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint64_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)&g_1492e2904 = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 16;
    }
    if (*(uint32_u *)&g_1492e2900 >= 129) {
        *(uint32_u *)&g_1492e2900 = 128;
        *(uint64_u *)&g_1492e2908 = 0;
        *(uint64_u *)&g_1492e2918 = 0;
        *(uint64_u *)&g_1492e2928 = 0;
        *(uint64_u *)&g_1492e2938 = 0;
        *(uint64_u *)&g_1492e2948 = 0;
        *(uint64_u *)&g_1492e2958 = 0;
        *(uint64_u *)&g_1492e2968 = 0;
        *(uint64_u *)&g_1492e2978 = 0;
        *(uint64_u *)&g_1492e2988 = 0;
        *(uint64_u *)&g_1492e2998 = 0;
        *(uint64_u *)&g_1492e29a8 = 0;
        *(uint64_u *)&g_1492e29b8 = 0;
        *(uint64_u *)&g_1492e29c8 = 0;
        *(uint64_u *)&g_1492e29d8 = 0;
        *(uint64_u *)&g_1492e29e8 = 0;
        *(uint64_u *)&g_1492e29f8 = 0;
        *(uint64_u *)&g_1492e2a08 = 0;
        *(uint64_u *)&g_1492e2a18 = 0;
        *(uint64_u *)&g_1492e2a28 = 0;
        *(uint64_u *)&g_1492e2a38 = 0;
        *(uint64_u *)&g_1492e2a48 = 0;
        *(uint64_u *)&g_1492e2a58 = 0;
        *(uint64_u *)&g_1492e2a68 = 0;
        *(uint64_u *)&g_1492e2a78 = 0;
        *(uint64_u *)&g_1492e2a88 = 0;
        *(uint64_u *)&g_1492e2a98 = 0;
        *(uint64_u *)&g_1492e2aa8 = 0;
        *(uint64_u *)&g_1492e2ab8 = 0;
        *(uint64_u *)&g_1492e2ac8 = 0;
        *(uint64_u *)&g_1492e2ad8 = 0;
        *(uint64_u *)&g_1492e2ae8 = 0;
        *(uint64_u *)&g_1492e2af8 = 0;
        *(uint64_u *)&g_1492e2b08 = 0;
        *(uint64_u *)&g_1492e2b18 = 0;
        *(uint64_u *)&g_1492e2b28 = 0;
        *(uint64_u *)&g_1492e2b38 = 0;
        *(uint64_u *)&g_1492e2b48 = 0;
        *(uint64_u *)&g_1492e2b58 = 0;
        *(uint64_u *)&g_1492e2b68 = 0;
        *(uint64_u *)&g_1492e2b78 = 0;
        *(uint64_u *)&g_1492e2b88 = 0;
        *(uint64_u *)&g_1492e2b98 = 0;
        *(uint64_u *)&g_1492e2ba8 = 0;
        *(uint64_u *)&g_1492e2bb8 = 0;
        *(uint64_u *)&g_1492e2bc8 = 0;
        *(uint64_u *)&g_1492e2bd8 = 0;
        *(uint64_u *)&g_1492e2be8 = 0;
        *(uint64_u *)&g_1492e2bf8 = 0;
        *(uint64_u *)&g_1492e2c08 = 0;
        *(uint64_u *)&g_1492e2c18 = 0;
        *(uint64_u *)&g_1492e2c28 = 0;
        *(uint64_u *)&g_1492e2c38 = 0;
        *(uint64_u *)&g_1492e2c48 = 0;
        *(uint64_u *)&g_1492e2c58 = 0;
        *(uint64_u *)&g_1492e2c68 = 0;
        *(uint64_u *)&g_1492e2c78 = 0;
        *(uint64_u *)&g_1492e2c88 = 0;
        *(uint64_u *)&g_1492e2c98 = 0;
        *(uint64_u *)&g_1492e2ca8 = 0;
        *(uint64_u *)&g_1492e2cb8 = 0;
        *(uint64_u *)&g_1492e2cc8 = 0;
        *(uint64_u *)&g_1492e2cd8 = 0;
        *(uint64_u *)&g_1492e2ce8 = 0;
        *(uint64_u *)&g_1492e2cf8 = 0;
        *(uint64_u *)&g_1492e2d08 = 0;
        *(uint64_u *)&g_1492e2d18 = 0;
        *(uint64_u *)&g_1492e2d28 = 0;
        *(uint64_u *)&g_1492e2d38 = 0;
        *(uint64_u *)&g_1492e2d48 = 0;
        *(uint64_u *)&g_1492e2d58 = 0;
        *(uint64_u *)&g_1492e2d68 = 0;
        *(uint64_u *)&g_1492e2d78 = 0;
        *(uint64_u *)&g_1492e2d88 = 0;
        *(uint64_u *)&g_1492e2d98 = 0;
        *(uint64_u *)&g_1492e2da8 = 0;
        *(uint64_u *)&g_1492e2db8 = 0;
        *(uint64_u *)&g_1492e2dc8 = 0;
        *(uint64_u *)&g_1492e2dd8 = 0;
        *(uint64_u *)&g_1492e2de8 = 0;
        *(uint64_u *)&g_1492e2df8 = 0;
        *(uint64_u *)&g_1492e2e08 = 0;
        *(uint64_u *)&g_1492e2e18 = 0;
        *(uint64_u *)&g_1492e2e28 = 0;
        *(uint64_u *)&g_1492e2e38 = 0;
        *(uint64_u *)&g_1492e2e48 = 0;
        *(uint64_u *)&g_1492e2e58 = 0;
        *(uint64_u *)&g_1492e2e68 = 0;
        *(uint64_u *)&g_1492e2e78 = 0;
        *(uint64_u *)&g_1492e2e88 = 0;
        *(uint64_u *)&g_1492e2e98 = 0;
        *(uint64_u *)&g_1492e2ea8 = 0;
        *(uint64_u *)&g_1492e2eb8 = 0;
        *(uint64_u *)&g_1492e2ec8 = 0;
        *(uint64_u *)&g_1492e2ed8 = 0;
        *(uint64_u *)&g_1492e2ee8 = 0;
        *(uint64_u *)&g_1492e2ef8 = 0;
        *(uint64_u *)&g_1492e2f08 = 0;
        *(uint64_u *)&g_1492e2f18 = 0;
        *(uint64_u *)&g_1492e2f28 = 0;
        *(uint64_u *)&g_1492e2f38 = 0;
        *(uint64_u *)&g_1492e2f48 = 0;
        *(uint64_u *)&g_1492e2f58 = 0;
        *(uint64_u *)&g_1492e2f68 = 0;
        *(uint64_u *)&g_1492e2f78 = 0;
        *(uint64_u *)&g_1492e2f88 = 0;
        *(uint64_u *)&g_1492e2f98 = 0;
        *(uint64_u *)&g_1492e2fa8 = 0;
        *(uint64_u *)&g_1492e2fb8 = 0;
        *(uint64_u *)&g_1492e2fc8 = 0;
        *(uint64_u *)&g_1492e2fd8 = 0;
        *(uint64_u *)&g_1492e2fe8 = 0;
        *(uint64_u *)&g_1492e2ff8 = 0;
        *(uint64_u *)&g_1492e3008 = 0;
        *(uint64_u *)&g_1492e3018 = 0;
        *(uint64_u *)&g_1492e3028 = 0;
        *(uint64_u *)&g_1492e3038 = 0;
        *(uint64_u *)&g_1492e3048 = 0;
        *(uint64_u *)&g_1492e3058 = 0;
        *(uint64_u *)&g_1492e3068 = 0;
        *(uint64_u *)&g_1492e3078 = 0;
        *(uint64_u *)&g_1492e3088 = 0;
        *(uint64_u *)&g_1492e3098 = 0;
        *(uint64_u *)&g_1492e30a8 = 0;
        *(uint64_u *)&g_1492e30b8 = 0;
        *(uint64_u *)&g_1492e30c8 = 0;
        *(uint64_u *)&g_1492e30d8 = 0;
        *(uint64_u *)&g_1492e30e8 = 0;
        *(uint64_u *)&g_1492e30f8 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50)))));
}

uint64_t sub_143b27e90(struct s_143b27e90_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7, v11, v20;
    struct s_143b27e90_32 *v8, *v9;
    struct s_143b27e90_33 *v10, *v15, *v16;
    bool v12;
    struct s_143b27e90_34 *v13;
    struct s_143b27e90_35 *v14;
    struct s_143b27e90_36 *v17, *v18;
    struct s_143b27e90_37 *v19;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x10_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v7 = v5 << 3;
        v8 = ((struct s_143b27e90_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        if (v8 == NULL) goto continue_b26;
        do {
            v9 = (struct s_143b27e90_32 *)v8->f0x28_64;
            if (v8->f0x18_64 == 0) goto continue_b24;
            for (;;) {
                v10 = (struct s_143b27e90_33 *)v8->f0x8_64;
                if (v10 == NULL) continue;
                v11 = atomic_cas64((uint64_t)&v10->f0x20_64, (uint64_t)&v8->f0x8_64, 0);
                v12 = (uint64_t)&v8->f0x8_64 == v11;
                if (__builtin_expect(!!((uint64_t)&v8->f0x8_64 == (v12 ? (uint64_t)&v8->f0x8_64 : v11)), 0)) {
                    v13 = (struct s_143b27e90_34 *)v8->f0x20_64;
                    for (; v13 != NULL; v13 = ((struct s_143b27e90_34 *)(v13->f0x0_64))) {
                        v14 = (struct s_143b27e90_35 *)v13->f0x8_64;
                        if ((void *)v14 == v10 && (uint64_t)v14 != v13->f0x18_64) {
                            v13->f0x8_64 = v14->f0x10_64;
                            v13->f0x28_8 = v13->f0x28_8 & 0xfe;
                        }
                    }
                    v15 = (struct s_143b27e90_33 *)v8->f0x8_64;
                    if (v15 == v10) {
                        v8->f0x8_64 = v15->f0x10_64;
                        v10->f0x10_64 = 0;
                        v16 = (struct s_143b27e90_33 *)v8->f0x8_64;
                        if (v16 == NULL) {
                            v8->f0x10_64 = 0;
                        } else {
                            v16->f0x18_64 = 0;
                        }
                    } else {
                        v17 = (struct s_143b27e90_36 *)v8->f0x10_64;
                        if ((void *)v17 == v10) {
                            v8->f0x10_64 = v17->f0x18_64;
                            v10->f0x18_64 = 0;
                            v18 = (struct s_143b27e90_36 *)v8->f0x10_64;
                            if (v18 != NULL) {
                                v18->f0x10_64 = 0;
                            }
                        } else {
                            v19 = (struct s_143b27e90_37 *)v10->f0x10_64;
                            *(ptr_u *)(v10->f0x18_64 + 16) = v19;
                            v19->f0x18_64 = v10->f0x18_64;
                            *(uint128_u *)&v10->f0x10_64 = 0;
                        }
                    }
                    v20 = v8->f0x18_64 - 1;
                    v8->f0x18_64 = v20;
                } else {
                    v20 = v8->f0x18_64;
                }
                if (v20 == 0) break;
            }
        continue_b24:
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x0_64;
    continue_b26:
        *(uint64_u *)(((char *)(v4)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x10_32 = 0;
    return (uint64_t)v4;
}

void sub_143b28020(void)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    void *v2, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31;
    uint64_t v6, v7, v9, v10, v13, v14, v15;
    bool v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e28f0;
    v2 = *(ptr_u *)&g_1492e28f8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            sub_143b28200(*(uint32_u *)(((char *)(v2)) + v10));
            if (v4 == v3) {
                v11 = v3;
                goto continue_b16;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b16;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b16:
            v10 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
            v4 = v11;
        } while (v10 != v9);
        v2 = *(ptr_u *)&g_1492e28f8;
        v8 = *(uint32_u *)&g_1492e28f0;
    }
    if (v8 == 0) {
        *(uint32_u *)&g_1492e28f4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v13 = v8;
    v14 = (v13 << 4) + (v13 << 6);
    v15 = 0;
    do {
        v16 = ((char *)(v2)) + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v16)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v16)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v16)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v16)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v16)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v16)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v16)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v16)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v16)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v16)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v16)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v16)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v16)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v16)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v16)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 80;
    } while (v14 != v15);
    *(uint32_u *)&g_1492e28f4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b28200(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v14, v15, v16, v18, v19, v23, v27, v30, v32, v33, v36,
        v37, v38, v39, v40, v41;
    void *v5, *v12, *v17, *v25, *v31, *v34;
    uint128_t v8, v9, v13, v35;
    uint64_t v20, v21, v22, v26, v29;
    uint8_t v24, v28;
    uint8_t local_48[24];

    if (*(uint64_u *)&g_1492e3110 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1492e28f0;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v4 >> 16) ^ v4;
    v5 = *(ptr_u *)&g_1492e28f8;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v5)) + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2) + 16) != a1) goto continue_143b28298;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
                if (a1 == 0) {
                    v17 = NULL;
                } else {
                    v18 = *(uint32_u *)&g_14999e788;
                    if (v18 == 0) {
                        v17 = NULL;
                    } else {
                        v19 = v18 - 1;
                        v20 = *(uint64_u *)&g_14999e790;
                        v21 = v6 & v19;
                        v22 = v21 * 48;
                        v17 = (void *)(v20 + v22);
                        v23 = *(uint32_u *)v17;
                        v24 = v23 != 0;
                        if (__builtin_expect(!!(v23 != 0 && v23 != a1), 1)) {
                            v25 = (void *)(v20 + 48);
                            do {
                                v26 = v21 * 48 + (uint64_t)v25 - v20;
                                v21 = ((uint32_t)(v26 >> 4) * 0xaaaaaaab) & v19;
                                v17 = (void *)(v20 + v21 * 48);
                                v27 = *(uint32_u *)v17;
                                v28 = v27 != 0;
                                v24 = v28;
                            } while ((v28 & (v27 != a1)) != 0);
                        }
                        if (__builtin_expect(!!(v24 == 0), 0)) {
                            v17 = NULL;
                        }
                    }
                }
                v29 = v17 != NULL ? (uint64_t)v17 + 16 : (uint64_t)&g_14aad4060;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)&local_48[16] = 0;
                    *(uint128_t *)local_48 = 0;
                }
                *(uint64_u *)&local_48[16] = *(uint64_u *)(v29 + 16);
                *(uint128_t *)local_48 = *(uint128_t *)v29;
                sub_142bfff90(((struct s_140001830_35 *)(local_48)), ((struct s_142bfff90_1 *)(&g_1492e3108)));
                v30 = *(uint32_u *)&g_1492e28f0;
                if (v30 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50)));
                    return;
                }
                v31 = *(ptr_u *)&g_1492e28f8;
                v32 = v30 - 1;
                for (;;) {
                    v33 = v7 & v32;
                    v34 = ((char *)(v31)) + (uint64_t)v33 * 80;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v9));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 2) + 16) != a1) goto continue_143b2841e;
                            v39 = v38 | (v33 << 4);
                            if (v39 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50)));
                                return;
                            }
                            sub_14152d220(((struct s_14016dd30_0 *)(&g_1492e28f0)), v39);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50)));
                            return;
                        continue_143b2841e:
                            v40 = (v37 - 1) & v37;
                            v37 = v40;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                    v7 = v33 + 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50)));
                return;
            continue_143b28298:
                v41 = (v15 - 1) & v15;
                v15 = v41;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_143b28470(void)
{
    int32_t v1, v2, v7, v9, v10, v12, v13, v21, v26, v27, v28, v34, v39, v40, v41, v43;
    uint64_t v3, v5, v6, v14, v16, v17, v19, v20, v22, v23, v24, v25, v29, v30, v31, v33, v35, v36, v37,
        v38;
    void *v4, *v11;
    struct s_143b28470_32 *v8;
    struct s_143b28470_33 *v15, *v18, *v32;
    bool v42;

    v1 = *(uint32_u *)&g_1492e288c;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 2500) {
            return;
        }
    }
    v2 = *(uint32_u *)&g_1492e2900;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)g_1492e2908;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v2 == v3) {
                *(uint32_u *)&g_1492e288c = *(uint32_u *)&g_14abbef40;
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v2), 0)) {
        *(uint32_u *)&g_1492e288c = *(uint32_u *)&g_14abbef40;
        return;
    }
    v5 = v2;
    for (;;) {
        v6 = (uint32_t)v3;
        v7 = *(uint32_u *)(g_1492e2910 + (v6 << 4));
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (__builtin_expect(!!(v11 != NULL), 1)) {
                        if ((uint8_t)sub_143b287c0(((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32))) != 0) goto L_b39;
                        if (__builtin_expect(!!((uint32_t)v3 == v2), 1)) {
                            v6 = v2;
                        } else {
                            for (;;) {
                                if (*(uint64_u *)(g_1492e2908 + ((uint64_t)(uint32_t)v6 << 4)) != 0) break;
                                v12 = (uint32_t)v6 + 1;
                                if (v2 == v12) {
                                    v6 = v2;
                                    break;
                                }
                                v6 = v12;
                            }
                        }
                        v13 = *(uint32_u *)&g_1492e2900;
                        v14 = (uint64_t)(uint32_t)v6 << 4;
                        v15 = ((struct s_14001b020_1 *)(((char *)((void *)g_1492e2908)) + v14));
                        v16 = (uint32_t)((v14 + 16) >> 4) & (v13 - 1);
                        v17 = v16 << 4;
                        v18 = ((struct s_14001b020_1 *)(((char *)((void *)g_1492e2908)) + v17));
                        v19 = v18->f0x0_64;
                        if (v19 == 0) goto L_b38;
                        v20 = v13;
                        do {
                            v21 = v20 - 1;
                            v22 = (uint32_t)v20;
                            v23 = (uint32_t)v19 & v21;
                            v24 = v23 << 4;
                            v25 = v24 + (uint64_t)g_1492e2908;
                            if ((uint32_t)(((((uint64_t)v15 < v25 ? v22 : 0) << 4) + (uint64_t)v15 - v25) >> 4) >= (uint32_t)((v16 < v23 ? (v22 << 4) + (uint64_t)v18 - v25 : v17 - v24) >> 4)) {
                                v26 = v21;
                            } else {
                                v15->f0x0_64 = v19;
                                v15->f0x8_32 = v18->f0x8_32;
                                v27 = *(uint32_u *)&g_1492e2900;
                                v26 = v27 - 1;
                                v20 = v27;
                                v15 = v18;
                            }
                            v16 = v26 & (uint32_t)(((uint64_t)v18 + 0xfffffffeb6d1d708) >> 4);
                            v17 = v16 << 4;
                            v18 = ((struct s_14001b020_1 *)(((char *)((void *)g_1492e2908)) + v17));
                            v19 = v18->f0x0_64;
                        } while (v19 != 0);
                        goto L_b38;
                    }
                }
            }
        }
        if ((uint32_t)v3 == v2) {
            v6 = v2;
        } else {
            for (;;) {
                if (*(uint64_u *)(g_1492e2908 + ((uint64_t)(uint32_t)v6 << 4)) != 0) break;
                v28 = (uint32_t)v6 + 1;
                if (v2 == v28) {
                    v6 = v2;
                    break;
                }
                v6 = v28;
            }
        }
        v29 = (uint64_t)(uint32_t)v6 << 4;
        v15 = ((struct s_14001b020_1 *)(((char *)((void *)g_1492e2908)) + v29));
        v30 = (uint32_t)((v29 + 16) >> 4) & (uint32_t)(v5 - 1);
        v31 = v30 << 4;
        v32 = ((struct s_14001b020_1 *)(((char *)((void *)g_1492e2908)) + v31));
        v33 = v32->f0x0_64;
        while (v33 != 0) {
            v34 = v5 - 1;
            v35 = (uint32_t)v5;
            v36 = (uint32_t)v33 & v34;
            v37 = v36 << 4;
            v38 = v37 + (uint64_t)g_1492e2908;
            if ((uint32_t)(((((uint64_t)v15 < v38 ? v35 : 0) << 4) + (uint64_t)v15 - v38) >> 4) >= (uint32_t)((v30 < v36 ? (v35 << 4) + (uint64_t)v32 - v38 : v31 - v37) >> 4)) {
                v39 = v34;
            } else {
                v15->f0x0_64 = v33;
                v15->f0x8_32 = v32->f0x8_32;
                v40 = *(uint32_u *)&g_1492e2900;
                v39 = v40 - 1;
                v5 = v40;
                v15 = v32;
            }
            v30 = v39 & (uint32_t)(((uint64_t)v32 + 0xfffffffeb6d1d708) >> 4);
            v31 = v30 << 4;
            v32 = ((struct s_14001b020_1 *)(((char *)((void *)g_1492e2908)) + v31));
            v33 = v32->f0x0_64;
        }
    L_b38:
        v15->f0x0_64 = 0;
        *(uint32_u *)&g_1492e2904 = *(uint32_u *)&g_1492e2904 - 1;
    L_b39:
        if ((uint32_t)v3 == v2) {
            v41 = v2;
            goto continue_b47;
        }
        v41 = (uint32_t)v3 + 1;
        for (;;) {
            v42 = v41 == v2;
            if (v41 >= v2) {
                if (v42) break;
            } else if (*(uint64_u *)(g_1492e2908 + ((uint64_t)v41 << 4)) != 0) goto continue_b47;
            v41 = v41 + 1;
        }
        v41 = v2;
    continue_b47:
        v43 = *(uint32_u *)&g_1492e2900;
        if (v41 == v43) {
            *(uint32_u *)&g_1492e288c = *(uint32_u *)&g_14abbef40;
            return;
        }
        v3 = v41;
        v5 = v43;
    }
}

int32_t sub_143b287c0(struct s_143b287c0_0 *a1)
{
    void *v1, *v6, *v16, *v18, *v23, *v32;
    uint32_t v2, v8, v10, v19, v21, v22, v24, v25, v26, v27, v30, v34;
    uint16_t v3, v5;
    uint64_t v4, v7, v11, v12, v15, v17, v20, v28, v29, v33, v35;
    struct s_143b287c0_34 *v9, *v13;
    int64_t v14;
    uint8_t v31;
    uint8_t local_78[24];

    if ((uint8_t)sub_143b28a20(((struct class_1462e68f0 *)(a1))) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1492e1dac;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint16_u *)&g_1492e2810;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = v3;
    v6 = *(ptr_u *)&g_1492e1db0;
    v7 = 0;
    v8 = v2;
    for (;;) {
        if (v5 != 0) {
            v9 = ((struct s_14034c5a0_0 *)(*(ptr_u *)&g_1492e2808));
            v10 = *(uint32_u *)(((char *)(v6)) + (v7 << 2));
            v11 = v5;
            v12 = v11;
            v13 = v9;
            v14 = v11;
            do {
                v12 = v12 >> 1;
                v15 = v12 * 56;
                v16 = ((char *)((void *)v13)) + v15;
                if (*(uint32_u *)v16 < v10) {
                    v12 = ~v12 + v14;
                    v13 = ((struct s_14034c5a0_0 *)(((char *)(v16)) + 56));
                }
                v14 = v12;
            } while (v14 > 0);
            v17 = v11 * 56;
            v18 = ((char *)((void *)v9)) + v17;
            if (v13 != v18 && v13->f0x0_32 == v10) {
                v19 = v13->f0x14_32;
                if (v19 != 0) {
                    v20 = VCALL(v1, 17)(v1, v19, v18, v17);
                    v21 = (v15 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v20 != 0) {
                        return v21;
                    }
                    v22 = *(uint32_u *)&g_14999e788;
                    if (v22 == 0) {
                        v23 = NULL;
                    } else {
                        v24 = v13->f0x14_32;
                        if (v24 == 0) {
                            v23 = NULL;
                        } else {
                            v25 = v22 - 1;
                            v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                            v29 = ((v27 >> 16) ^ v27) & v25;
                            v28 = *(uint64_u *)&g_14999e790;
                            v23 = (void *)(v28 + v29 * 48);
                            v30 = *(uint32_u *)v23;
                            v31 = v30 != 0;
                            if (__builtin_expect(!!(v30 != 0 && v30 != v24), 0)) {
                                v32 = (void *)(v28 + 48);
                                do {
                                    v29 = ((uint32_t)((v29 * 48 + (uint64_t)v32 - v28) >> 4) * 0xaaaaaaab) & v25;
                                    v33 = v29 * 48;
                                    v23 = (void *)(v28 + v33);
                                    v34 = *(uint32_u *)v23;
                                    v31 = v34 != 0;
                                } while (v34 != 0 && v34 != v24);
                            }
                            if (__builtin_expect(!!(v31 == 0), 0)) {
                                v23 = NULL;
                            }
                        }
                    }
                    v35 = v23 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v23 + 16;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v4 == 0) {
                        *(uint128_t *)local_78 = 0;
                        *(uint64_u *)&local_78[16] = 0;
                    }
                    *(uint64_u *)&local_78[16] = *(uint64_u *)(v35 + 16);
                    *(uint128_t *)local_78 = *(uint128_t *)v35;
                    if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(local_78))) != 0) {
                        return v21;
                    }
                    v6 = *(ptr_u *)&g_1492e1db0;
                    v8 = *(uint32_u *)&g_1492e1dac;
                }
            }
        }
        v7 = v7 + 1;
        if (v7 >= v8) break;
        v5 = *(uint16_u *)&g_1492e2810;
    }
    return 0;
}

int8_t sub_143b28a20(struct class_1462e68f0 *a1)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v3;
    uint8_t v6;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_18)));
    local_28 = local_18;
    sub_145335670(&local_28, &local_30);
    v1 = local_30;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1492e2900;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = v3 & (uint32_t)v1;
    v5 = *(uint64_u *)(g_1492e2908 + (v4 << 4));
    if (((v5 == v1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = (uint32_t)(((v4 << 4) + 16) >> 4) & v3;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(g_1492e2908 + v7);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != v1);
    }
    if (v6 != 0) {
        return 1;
    }
    return 0;
}

void *sub_143b28af0(uint32_t a1)
{
    uint16_t v1;
    struct s_143b28af0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 4) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_14033dc90_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x48_64 + v2->f0x40_64);
        }
    }
    return NULL;
}

uint64_t sub_143b28b40(struct s_143b28b40_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    struct s_143b28b40_32 *v2, *v5;
    void *v3, *v7, *v9, *v11;
    uint64_t v4, v10, v12;
    int64_t v6;
    struct class_146600350 *v8;
    uint8_t local_140[258];

    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_143b28b40_32 *)(*(ptr_u *)&g_1492e2808));
    v3 = (void *)a5;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + v4 * 56;
        if (*(uint32_u *)v7 < (uint32_t)a3) {
            v4 = ~v4 + v6;
            v5 = ((struct s_143b28b40_32 *)(((char *)(v7)) + 56));
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 56 || v5->f0x0_32 != (uint32_t)a3) {
        return 1;
    }
    v8 = (struct class_146600350 *)v5->f0x30_64;
    if (v8 != NULL) {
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
        sub_144ed0120(local_140, 0, a1);
        if (v3 == NULL) {
            v9 = a2;
        } else {
            v9 = v3;
        }
        sub_144ed0120(local_140, 1, v9);
        v10 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144e58940)(a1->f0x9c_32, 1)));
        if (v10 != 0) {
            sub_144ed0120(local_140, 2, ((void *)(v10)));
        }
        if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_140))) == 0) {
            return 1;
        }
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v11 = (void *)v5->f0x28_64;
    if (v11 == NULL) {
        v12 = 1;
    } else {
        *(ptr_u *)local_140 = a1;
        *(ptr_u *)&local_140[8] = a2;
        *(uint32_u *)&local_140[16] = a3;
        *(uint8_t *)&local_140[20] = a4;
        *(ptr_u *)&local_140[24] = v3;
        v12 = sub_140591ea0(v11);
    }
    return v12;
}

void sub_143b28cd0(struct s_143b28cd0_0 *a1, struct s_142701cb0_2 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v10, v13;
    struct s_143987b90_0 *v2;
    uint16_t v3;
    uint8_t v4;
    struct s_143b28cd0_32 *v5, *v7;
    uint64_t v6, v14, v15;
    int64_t v8;
    void *v9;
    struct class_1462b03e0 *v11;
    bool v12;
    uint8_t local_110[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143987b90_0 *)sub_140faff90(v1);
    v3 = *(uint16_u *)&g_1492e2810;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((struct s_14149b9f0_39 *)(*(ptr_u *)&g_1492e2808));
        v6 = v3;
        v7 = v5;
        v8 = v3;
        do {
            v6 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + v6 * 56;
            if (*(uint32_u *)v9 < a3) {
                v6 = ~v6 + v8;
                v7 = ((struct s_14149b9f0_39 *)(((char *)(v9)) + 56));
            }
            v8 = v6;
        } while (v8 > 0);
        if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 56), 1)) {
            v4 = 0;
        } else if (v7->f0x0_32 != a3) {
            v4 = 0;
        } else {
            v10 = v7->f0x20_32 & 0x1000;
            if (((v10 == 0) | (uint8_t)a4) == 0) {
                if (v2 == NULL) {
                    return;
                }
                sub_143b27690(((struct s_14046d820_33 *)(((char *)((void *)v2)) + 176)), a3, 0); return;
            }
            v4 = v10 >> 12;
        }
    }
    v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v11 == NULL) {
        return;
    }
    v12 = v2 == NULL;
    if (v12) {
        v13 = v1;
    } else {
        sub_143b27690(((struct s_14046d820_33 *)(((char *)((void *)v2)) + 176)), a3, (uint8_t)a4);
        v13 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_14550d550(a1->f0x34_32, v13) != 0) {
        ((struct class_14623fe80 *)((struct class_14623fe80 *)local_110))->ctor(a1, a2, a3, (uint8_t)a4, v4);
        v11->vt->vf1(v11, local_110, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    }
    sub_143b28e80(a3, a1, (uint8_t)a4);
    if ((v12 | (uint8_t)a4) != 0) {
        return;
    }
    v14 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_110[8] = v14;
    *(uint64_u *)local_110 = 0x100000001;
    *(uint32_u *)v14 = a3;
    sub_143987b90(v2, ((struct s_1400095e0_32 *)(local_110)));
    *(uint32_u *)&local_110[4] = 0;
    v15 = *(uint64_u *)&local_110[8];
    if (v15 == 0) {
        return;
    }
    sub_144d9c130(v15);
    return;
}

void sub_143b28e80(uint32_t a1, void *a2, uint8_t a3)
{
    sub_143b28eb0(((void *)(*(uint64_u *)&g_1492e28a8)), *(uint32_u *)&g_1492e28b0, a1, ((uint64_t)(a2)), a3);
    return;
}

void sub_143b28eb0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbx;
    struct s_143b28eb0_32 *v1;
    uint32_t v2;
    struct s_143b28eb0_33 *v3;
    uint64_t v4, v5, v6, v9, v10;
    uint8_t v7;
    struct s_143b28eb0_34 *v8;
    uint8_t local_50[41];

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_143b28eb0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return;
    }
    v2 = (rbx & 0xffffffffffffff00) | a5;
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_143b28eb0_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            return;
        }
    }
    v3 = (struct s_143b28eb0_33 *)v1->f0x8_64;
    *(ptr_u *)&local_50[8] = v3;
    *(ptr_u *)&local_50[16] = ((char *)((void *)v1)) + 8;
    *(uint64_u *)&local_50[24] = 0;
    *(ptr_u *)&local_50[32] = ((char *)((void *)v1)) + 8;
    *(uint8_t *)&local_50[40] = 255;
    v4 = v1->f0x20_64;
    *(uint64_u *)local_50 = v4;
    v1->f0x20_64 = (uint64_t)local_50;
    if (v3 == NULL) {
        v1->f0x20_64 = v4;
        return;
    }
    do {
        v5 = v3->f0x0_64;
        v6 = v3->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(a3, a4, v2);
        } else {
            ((fn_t)v6)(v5, a3, a4, v2);
        }
        v7 = *(uint8_t *)&local_50[40];
        if ((v7 & 1) == 0) {
            *(uint8_t *)&local_50[40] = v7 | 1;
            v3 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_50[8]));
        } else {
            v8 = ((struct s_143b28eb0_34 *)(*(ptr_u *)&local_50[8]));
            if (v8 == NULL) {
                v9 = *(uint64_u *)&local_50[16];
                if (__builtin_expect(!!(((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0), 0)) {
                    v3 = NULL;
                    continue;
                }
                v10 = v9 & 0xfffffffffffffffe;
                *(uint64_u *)&local_50[16] = v10;
                v3 = ((struct s_140007b80_0 *)(*(ptr_u *)v10));
            } else {
                v3 = (struct s_143b28eb0_33 *)v8->f0x10_64;
            }
            *(ptr_u *)&local_50[8] = v3;
        }
    } while ((uint64_t)v3 != *(uint64_u *)&local_50[24]);
    v4 = *(uint64_u *)v1->f0x20_64;
    v1->f0x20_64 = v4;
    return;
}

void sub_143b28fc0(void)
{
    struct s_143b28fc0_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v12, v14, v15, v16;
    int32_t v3, v9;
    void *v5, *v11, *v13;

    if ((*(uint8_t *)&g_1492e1d70 & 1) != 0) {
        sub_141a1a290();
        *(uint8_t *)&g_1492e1d70 = *(uint8_t *)&g_1492e1d70 & 0xfe;
    }
    if (*(uint32_u *)&g_1492e1ddc == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(uint32_u *)&g_1492e1ddc;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)&g_1492e1de0;
        v6 = *(uint32_u *)v5;
        if ((uint8_t)sub_143b292d0(v6) == 0) goto continue_b16;
        v7 = v1->f0xc_32;
        v8 = *(uint32_u *)&g_1492e2878;
        if (v8 >= v7) goto continue_b16;
        v9 = v3 > 32 ? v3 : 32;
        v10 = v8;
        do {
            if (v9 == v3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
            }
            v11 = (void *)v1->f0x0_64;
            v12 = v10 & 0x1ffff;
            if (((v11 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b14;
            v13 = ((char *)(v11)) + v12 * v1->f0x8_32;
            if ((uint8_t)sub_143b2a260(*(uint32_u *)(((char *)(v13)) + 156), v6) == 0) goto continue_b14;
            if ((uint8_t)sub_143b2a2b0(((struct s_140001440_32 *)(v13)), v6) == 0) {
                sub_143b2a310(((struct s_1400016d0_33 *)(v13)), v6);
                v10 = *(uint32_u *)&g_1492e2878;
            }
        continue_b14:
            v14 = v10 + 1;
            v3 = v3 + 1;
            *(uint32_u *)&g_1492e2878 = v14;
            v10 = v14;
        } while (v10 < v7);
        v5 = *(ptr_u *)&g_1492e1de0;
        v4 = *(uint32_u *)&g_1492e1ddc;
    continue_b16:
        memmove(v5, ((char *)(v5)) + 4, ((uint64_t)v4 << 2) - 4);
        v15 = *(uint32_u *)&g_1492e1ddc;
        v16 = v15 - 1;
        *(uint32_u *)&g_1492e1ddc = v16;
        *(uint32_u *)&g_1492e2878 = 0;
        v4 = v16;
    } while (v15 != 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b29140(struct s_143b292f0_0 *a1, uint32_t a2, uint8_t a3, struct s_143b29140_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_29;

    if ((uint8_t)sub_143b292d0(a2) == 0) {
        return;
    }
    v1 = (void *)a5;
    local_29 = 1;
    v2 = sub_143b292f0(a1, a2, &local_29);
    v3 = a4->f0x8_8;
    if (((uint8_t)v2 & a3) != 1) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            if (local_29 == 1) {
                sub_143b29de0(a1, a2, 0);
            }
            sub_143b29f50(a2, v1);
        }
    } else if (v3 == 0) {
        sub_143b29de0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_143b29eb0(a2, v1);
    }
    return;
}

void sub_143b291e0(struct s_143b291e0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142701cb0_2 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (*(uint8_t *)(((char *)(a3)) + 8) == 1) {
        v1 = (struct s_142701cb0_2 *)sub_1402ec830();
        v2 = (uint32_t)sub_143b28b40(a1, v1, a2, 0, 0);
        if (!(v2 == 1)) {
            if (v2 != 2 || *(uint8_t *)(((char *)(a3)) + 9) != 0) {
                return;
            }
            v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint8_t *)(((char *)(a3)) + 9) != 1) {
                return;
            }
            v3 = 0;
        }
        sub_143b28cd0(a1, v1, a2, v3); return;
    }
    v4 = ((uint64_t)(sub_140faff90(a1->f0x9c_32)));
    if (v4 != 0) {
        sub_143b27690(((struct s_14046d820_33 *)(v4 + 176)), a2, 0); return;
    }
    return;
}

void sub_143b292a0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1492e1dac;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (*(uint32_u *)&g_1492e2870 + 1) % v1;
    }
    *(uint32_u *)&g_1492e2870 = v2;
    *(uint32_u *)&g_1492e2874 = 0;
    return;
}

int8_t sub_143b292d0(uint32_t a1)
{
    return sub_1402f4220(*(uint32_u *)&g_1492e1dac, ((void *)(*(uint64_u *)&g_1492e1db0)), a1);
}

int32_t sub_143b292f0(struct s_143b292f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v11, v12, v17, v18, v20, v22, v24, v25, v30, v35, v36, v37, v40, v42, v44, v45, v46,
        v48, v50, v52, v56, v58, v60, v66, v68, v69, v75, v76, v78, v80, v90;
    uint64_t v2, v6, v34, v62, v64, v70, v74, v79, v81, v82, v92, v93;
    bool v3, v91;
    uint16_t v4, v23, v73;
    struct s_143b292f0_32 *v5, *v7;
    int64_t v8;
    void *v9, *v38, *v41;
    struct s_143b292f0_33 *v10;
    struct s_143b292f0_34 *v13;
    struct s_143b292f0_35 *v14;
    struct s_143b292f0_36 *v15;
    struct s_143b292f0_37 *v16;
    struct s_143b292f0_38 *v19;
    uint8_t v21, v26, v77;
    struct s_144f02e30_0 *v27;
    struct s_143b292f0_39 *v28;
    struct s_143b292f0_40 *v29;
    struct s_144f02e30_0 *v31;
    struct s_143b292f0_41 *v32;
    struct s_143b292f0_42 *v33;
    struct s_143b292f0_44 *v39;
    struct s_143b292f0_45 *v43;
    struct s_143b292f0_47 *v47;
    struct s_143b292f0_49 *v49;
    struct s_143b292f0_51 *v51;
    uint128_t v53, v54, v55, v83, v84, v85, v86, v87;
    struct s_143b292f0_52 *v57;
    struct s_143b292f0_53 *v59;
    int32_t v61, v63;
    struct s_143b292f0_54 *v65;
    struct s_1412a8910_0 *v67;
    struct s_144f01450_0 *v71;
    struct s_143b292f0_55 *v72;
    float v88, v89;
    struct s_143b292f0_56 *v94;
    struct s_143b292f0_57 *v95;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[22];
    uint8_t local_f0[129];

    *(uint8_t *)a3 = 1;
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14550d550(a1->f0x34_32, v1) == 0) {
        *(uint8_t *)a3 = 0;
    } else {
        v2 = sub_144ef6280(v1);
        v3 = v2 == 0;
        if (!v3 && ((*(uint8_t *)(v2 + 77) & 1) != 0 || (*(uint8_t *)(v2 + 217) & 1) != 0)) {
            return 0;
        }
        v4 = *(uint16_u *)&g_1492e2810;
        if (v4 == 0) {
            return 0;
        }
        v5 = ((struct s_143b292f0_32 *)(*(ptr_u *)&g_1492e2808));
        v6 = v4;
        v7 = v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + v6 * 56;
            if (*(uint32_u *)v9 < a2) {
                v6 = ~v6 + v8;
                v7 = ((struct s_143b292f0_32 *)(((char *)(v9)) + 56));
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 56 || v7->f0x0_32 != a2) {
            return 0;
        }
        v10 = (struct s_143b292f0_33 *)sub_144e59150(v1);
        v11 = v7->f0x20_32;
        if (!v3 && v10 != NULL) {
            if ((v11 & 0x800000) == 0) {
                v12 = v10->f0x150_32;
                if (v12 != 0) {
                    if ((*(uint8_t *)(v2 + 137) & 4) == 0 && (*(uint8_t *)(v2 + 277) & 4) == 0) {
                        if (120.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v12) * 0.001f) {
                            return 0;
                        }
                    }
                }
            }
        }
        if ((v11 >> 22) & 1) {
            v13 = (struct s_143b292f0_34 *)sub_144dd7540(v1);
            if (v13 != NULL) {
                v14 = (struct s_143b292f0_35 *)v13->f0x898_64;
                if (((v14 == NULL) | ((v13->f0x10_8 & 0x20) == 0)) == 0) {
                    v15 = (struct s_143b292f0_36 *)sub_1408a1820(v14->f0x9c_32);
                    if (v15 != NULL && (v15->f0x11_8 & 4) != 0) {
                        return 0;
                    }
                }
            }
        }
        v16 = (struct s_143b292f0_37 *)sub_1402ec830();
        if (v16 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!((v11 >> 21) & 1), 1)) {
            v17 = v16->f0x9c_32;
            local_138 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            if ((uint8_t)sub_144f68bd0(&local_138, v17, 67) != 0) {
                return 0;
            }
            v18 = a1->f0x9c_32;
        } else {
            v18 = v1;
        }
        v19 = (struct s_143b292f0_38 *)sub_144dd7540(v18);
        if (v19 == NULL) {
            v20 = v7->f0x20_32;
            v21 = 1;
            if (((uint8_t)v20 & 1) != 0) {
                v22 = v20;
                goto L_b42;
            }
            v22 = v20;
        } else {
            v23 = v19->f0x10_32;
            if (((uint8_t)v23 & 0x20) != 0 && v19->f0x898_64 != 0) {
                v24 = v7->f0x20_32;
                if (((uint8_t)v24 & 1) != 0) {
                    return 0;
                }
                v22 = v24;
                v21 = 0;
                goto L_b42;
            }
            v25 = v7->f0x20_32;
            v26 = (v19->f0x8e8_64 == 0) | !((v23 >> 11) & 1);
            if (((uint8_t)v25 & 1) != 0) {
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v22 = v25;
                    v21 = 1;
                    goto L_b42;
                }
                return 0;
            }
            v21 = v26;
            v22 = v25;
        }
        if (v21 != 0) {
            if ((v22 & 2) != 0) {
                return 0;
            }
        }
    L_b42:
        if (!((v22 >> 13) & 1)) {
            v27 = (struct s_144f02e30_0 *)sub_144f02de0(v18);
            if (v27 != NULL) {
                v28 = (struct s_143b292f0_39 *)sub_144f02e30(v27, 0);
                if (v28 != NULL && (int32_t)v28->f0x12e4_32 > 1) {
                    return 0;
                }
            }
            sub_144f92f10(((struct s_140d885d0_0 *)(local_108)), a1);
            v29 = (struct s_143b292f0_40 *)sub_145042180(((struct s_140d885d0_0 *)(local_108)));
            if (v29 != NULL && v29->f0xc_32 > 1) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
                return 0;
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
            v22 = v7->f0x20_32;
        }
        if ((v22 >> 14) & 1) {
            v30 = a1->f0x9c_32;
            local_180 = (uint64_t)v19;
            v31 = (struct s_144f02e30_0 *)sub_144f02de0(v30);
            if (v31 != NULL) {
                v32 = (struct s_143b292f0_41 *)sub_144f02e30(v31, 0);
                if (v32 != NULL) {
                    if ((int32_t)v32->f0x12e4_32 < 2) {
                        return 0;
                    }
                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v34 = 64;
                    do {
                        v35 = *(uint32_u *)(((char *)((void *)v32)) + v34);
                        if (v35 == 0x1ffff) goto continue_b59;
                        v36 = v35 & 0x1ffff;
                        v37 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v36 << 2));
                        if ((~v37 & v33->f0x30_32) != 0) goto continue_b59;
                        if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) goto continue_b59;
                        v38 = (void *)v33->f0x0_64;
                        if (v38 != NULL) {
                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v38)) + v36 * v33->f0x8_32 + 32) + 612)) == 0) {
                                return 0;
                            }
                        }
                    continue_b59:
                        v34 = v34 + 192;
                    } while (v34 != 3904);
                }
            }
            sub_144f92f10(((struct s_140d885d0_0 *)(local_108)), a1);
            v39 = (struct s_143b292f0_44 *)sub_145042180(((struct s_140d885d0_0 *)(local_108)));
            if (v39 != NULL) {
                v40 = v39->f0xc_32;
                if (v40 <= 1) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
                    return 0;
                }
                v41 = (void *)v39->f0x10_64;
                v42 = 0;
                do {
                    v43 = (struct s_143b292f0_45 *)sub_144f92f40(v40, v41, v42);
                    if (v43 != NULL) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v43->f0x20_64 + 612)) == 0) {
                            sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
                            return 0;
                        }
                    }
                    v44 = v42 + 1;
                    v42 = v44;
                } while (v40 != v42);
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
            v22 = v7->f0x20_32;
            v19 = (struct s_143b292f0_38 *)local_180;
        }
        if ((int16_t)v22 >= 0) {
            if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
                return 0;
            }
        }
        if (!((v22 >> 16) & 1)) {
            if ((uint8_t)sub_144e71090(a1->f0x9c_32) != 0) {
                return 0;
            }
        }
        if (((v21 ^ 1) | (uint8_t)((v22 & 0x40) >> 6)) == 0) {
            if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
                if (sub_143b1ddc0(a2) == 0) {
                    if ((uint8_t)sub_142078b90(a1->f0x9c_32) != 0) {
                        return 0;
                    }
                }
            }
        }
        v45 = v7->f0x20_32;
        if (((uint8_t)v45 & 4) != 0) {
            v46 = v45;
        } else {
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                return 0;
            }
            v46 = v7->f0x20_32;
        }
        if (!((v46 >> 20) & 1) && (a1->f0xe8_32 & 0x380000) == 0x180000) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
                return 0;
            }
        }
        if (!((v46 >> 25) & 1)) {
            v47 = (struct s_143b292f0_47 *)sub_140fab880(a1);
            if (v47 != NULL && v47->f0x30_8 == 2) {
                v48 = *(uint32_u *)(v47->f0x20_64 + 92);
                if ((uint8_t)sub_144fc6490(v48) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144fc64b0(v48) != 0) {
                    return 0;
                }
            }
        }
        if ((v7->f0x23_8 & 4) == 0) {
            v49 = (struct s_143b292f0_49 *)sub_140fab880(v16);
            if (v49 != NULL && v49->f0x30_8 == 2) {
                v50 = *(uint32_u *)(v49->f0x20_64 + 92);
                if ((uint8_t)sub_144fc6490(v50) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144fc64b0(v50) != 0) {
                    return 0;
                }
            }
        }
        v51 = (struct s_143b292f0_51 *)sub_144dd7510(v16->f0x9c_32);
        if (v51 != NULL) {
            v52 = v7->f0x20_32;
            if (!((v52 >> 27) & 1)) {
                if ((uint8_t)(v51->f0xfa_8 - 5) < 2) {
                    return 0;
                }
            }
            if (!((v52 >> 28) & 1) && v51->f0xfa_8 == 1) {
                return 0;
            }
        }
        if (v7->f0x10_32 != 0) {
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v53);
            v54 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
            *(uint32_u *)&local_108[16] = v53;
            *(uint16_u *)&local_108[20] = 0;
            *(v256_u *)&local_f0[60] = v256(0, 0, 0, 0);
            *(v256_u *)local_f0 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f0[32] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_f0[104] = 0;
            *(uint32_u *)&local_f0[112] = 0;
            *(uint64_u *)&local_f0[120] = 0xffffffffffffffff;
            *(uint8_t *)&local_f0[128] = 0;
            *(ptr_u *)&local_f0[96] = (void *)&g_1466fe130;
            *(uint32_u *)&local_f0[20] = 1;
            *(uint16_u *)&local_108[20] = 4096;
            *(uint32_u *)local_f0 = v7->f0x10_32;
            sub_14266d2e0(local_f0, ((struct s_1400df830_33 *)(&local_f0[24])));
            if ((uint8_t)sub_141a20fa0(((void *)(*(uint64_u *)&g_14a4bbff8)), ((struct s_140003340_34 *)(local_108))) != 0) {
                return 0;
            }
        }
        v56 = a1->f0x9c_32;
        v57 = (struct s_143b292f0_52 *)sub_144da10f0(v56);
        v58 = v7->f0x20_32;
        if (v57 != NULL) {
            if (((uint8_t)v58 & 8) == 0) {
                v59 = (struct s_143b292f0_53 *)sub_144f3ea40(((struct class_146628a10 *)(v57->f0x650_64)), 207);
                if (v59 != NULL) {
                    if ((uint8_t)sub_143457fb0(v59->f0xd0_32) == 0) {
                        return 0;
                    }
                }
            }
            if ((v58 >> 11) & 1) {
                v60 = v57->f0x3c0_64;
                if (__builtin_expect(!!((int32_t)v60 <= -1), 0)) {
                    v61 = v57->f0x3b8_32;
                    if (v61 >= 1) {
                        v62 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v57)) + (v62 << 2) + 850) << 16 == 0xdf0000) {
                                return 0;
                            }
                            v62 = v62 + 1;
                        } while ((uint64_t)v61 != v62);
                    }
                }
                if ((v60 >> 28) & 1) {
                    v63 = v57->f0x3b8_32;
                    if (v63 >= 1) {
                        v64 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v57)) + (v64 << 2) + 850) << 16 == 0xdc0000) {
                                return 0;
                            }
                            v64 = v64 + 1;
                        } while ((uint64_t)v63 != v64);
                    }
                }
            }
        }
        if ((v58 >> 30) & 1) {
            v65 = (struct s_143b292f0_54 *)sub_144e23bb0(v56);
            if (v65 != NULL) {
                if ((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v65->f0x200_64))) != 0) {
                    return 0;
                }
            }
        }
        v66 = v16->f0x9c_32;
        if ((v58 >> 17) & 1) {
            v67 = (struct s_1412a8910_0 *)sub_144f3e9a0(v66, 0, 0xffffffff);
            if (v67 == NULL) {
                v68 = v66;
                v69 = v56;
            } else {
                if ((uint8_t)sub_1412a8910(v67, 1, 1) != 0) {
                    return 0;
                }
                v68 = v16->f0x9c_32;
                v69 = a1->f0x9c_32;
            }
        } else {
            v68 = v66;
            v69 = v56;
        }
        v70 = sub_144e52860(v68);
        v71 = (struct s_144f01450_0 *)sub_144f013e0(v69);
        if (v71 != NULL) {
            v72 = (struct s_143b292f0_55 *)sub_144f01450(v71);
            if (v72 != NULL) {
                v73 = v7->f0x20_32;
                if ((v73 >> 9) & 1) {
                    return 0;
                }
                if (((uint8_t)v73 & 0x10) == 0) {
                    if ((uint8_t)sub_144f3ad40(v72) != 0) {
                        if (((uint64_t)(sub_144f200a0(v72->f0x68_32))) == (uint64_t)v16) {
                            v74 = sub_140afa4e0(v72);
                            if (((uint8_t)v73 & 0x20) != 0 && (uint8_t)v74 != 0) goto L_b132;
                            return 0;
                        }
                    }
                    if ((uint8_t)v70 != 0) {
                        if ((uint32_t)sub_140082c90(a1, 35, v16) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    L_b132:
        v75 = v7->f0x20_32;
        if ((v75 >> 10) & 1) {
            if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), a1) != 0) {
                return 0;
            }
            v76 = v7->f0x20_32;
        } else {
            v76 = v75;
        }
        if ((v76 >> 18) & 1) {
            if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v16) != 0) {
                return 0;
            }
            v76 = v7->f0x20_32;
        }
        v77 = (uint8_t)v70 ^ 1;
        if (__builtin_expect(!!((((int8_t)v76 > -1) | v77) == 0), 1)) {
            if ((uint32_t)sub_140082c90(a1, 6, v16) != 0) {
                return 0;
            }
            v76 = v7->f0x20_32;
        }
        if ((!((v76 >> 8) & 1) | v77) == 0) {
            if ((uint32_t)sub_140082c90(a1, 6, v16) > 45) {
                return 0;
            }
            v76 = v7->f0x20_32;
        }
        if (__builtin_expect(!!((!((v76 >> 19) & 1) | v77) == 0), 1)) {
            v78 = (uint32_t)sub_140082c90(a1, 67, v16);
            v79 = sub_140082c90(a1, 107, v16);
            if (((uint32_t)v79 | v78 | (uint32_t)sub_140082c90(a1, 108, v16)) != 0) {
                return 0;
            }
            v76 = v7->f0x20_32;
        }
        if (__builtin_expect(!!((v77 | !((v76 >> 24) & 1)) == 0), 1)) {
            if ((uint32_t)sub_140082c90(a1, 108, v16) != 0) {
                return 0;
            }
        }
        v80 = a1->f0x9c_32;
        if ((uint8_t)sub_14528a130(v80) != 0) {
            return 0;
        }
        if ((v7->f0x23_8 & 0x20) == 0) {
            v81 = sub_144f3aef0(v80);
            if (v81 != 0) {
                v82 = sub_1450e52e0(((void *)(v81 + 16)), 229);
                if ((uint32_t)v82 != 0) {
                    if (300.0f > (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v82, 229)   * 0.001f) {
                        return 0;
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_143b2a020)(v7->f0x18_32, v7->f0x1c_32,   &v83);
        v84 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_148 = v84;
        sub_144dc3790(&local_148, local_108);
        local_158 = *(uint128_t *)(((char *)((void *)v16)) + 112);
        sub_144dc3790(&local_158, &local_118);
        v85 = v_fsub32x4(*(uint128_t *)local_108, local_118);
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
        v89 = as_f32(rsqrtss(as_u32(v88)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v88), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v89 * v89 * v88, -0.5f, 0.5f), v89, v89) * v88), 0, 32))) > as_f32((uint32_t)v83)) {
            return 0;
        }
        if (v7->f0x14_32 != 0) {
            local_168 = v84;
            sub_144dc3790(&local_168, &local_128);
            v90 = v7->f0x14_32;
            local_178 = local_128;
            if ((uint8_t)sub_143b2a050(v90, &local_178, v83) == 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_143b2a1e0(a2) != 0), 1)) {
            if ((uint8_t)sub_143b2a220(a2) == 0) {
                v91 = v19 == NULL;
                v92 = ((uint64_t)(sub_144fdf400(a1->f0x9c_32)));
                v93 = ((uint64_t)local_108 & 0xffffffffffffff00) | (uint8_t)(v92 != 0);
                if (((v92 == 0) | v91) == 0) goto L_b162;
                return v93;
            }
        }
        if (v19 == NULL) {
            return ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
        }
        v93 = (uint64_t)local_108;
    L_b162:
        v94 = (struct s_143b292f0_56 *)v19->f0x898_64;
        v93 = (v93 & 0xffffffffffffff00) | 1;
        if (((v94 == NULL) | ((v19->f0x10_8 & 0x20) == 0)) != 0) {
            return v93;
        }
        v95 = (struct s_143b292f0_57 *)sub_144e24640(v94->f0x9c_32);
        if (v95 == NULL) {
            return v93;
        }
        if ((v95->f0x647_8 & 8) == 0) {
            return v93;
        }
    }
    return 0;
}

void sub_143b29de0(struct s_143b29de0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_143987b90_0 *v4;
    bool v5;
    uint8_t local_f0[192];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = a3;
    v4 = (struct s_143987b90_0 *)sub_140faff90(v2);
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = v2;
    } else {
        sub_143b27630(((struct s_14046d820_33 *)(((char *)((void *)v4)) + 176)), a2, (uint8_t)a3);
        v6 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_14550d550(a1->f0x34_32, v6) != 0) {
        ((struct class_14623fa10 *)((struct class_14623fa10 *)local_f0))->ctor(a1, a2, (uint8_t)a3);
        v1->vt->vf1(v1, local_f0, 0, v3);
        ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    }
    sub_143b29ff0(a2, a1, (uint8_t)a3);
    if ((v5 | (uint8_t)a3) == 0) {
        sub_143987b90(v4, 0);
    }
    return;
}

void sub_143b29eb0(uint32_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_143b29eb0_32 *v2;
    struct s_143b29eb0_33 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1d80;
    if (v1 != 0) {
        v2 = ((struct s_143b29eb0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d78 + ((uint64_t)(a1 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_143b29eb0_32 *)(v2->f0x30_64))) {
            if (v2->f0x0_32 == a1) {
                sub_1418edbb0(a2, ((struct s_140001550_33 *)(((char *)((void *)v2)) + 4)));
                break;
            }
        }
    }
    v3 = *(uint32_u *)&g_1492e1d98;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v4 = ((struct s_143b29eb0_33 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d90 + ((uint64_t)(a1 % v3) << 3))));
    for (; v4 != NULL; v4 = ((struct s_143b29eb0_33 *)(v4->f0x30_64))) {
        if (v4->f0x0_32 == a1) {
            sub_141985980(a2, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 4)));
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b29f50(uint32_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_143b29f50_32 *v2;
    struct s_143b29f50_33 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1d80;
    if (v1 != 0) {
        v2 = ((struct s_143b29f50_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d78 + ((uint64_t)(a1 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_143b29f50_32 *)(v2->f0x30_64))) {
            if (v2->f0x0_32 == a1) {
                sub_141a420e0(a2, ((struct s_140001550_33 *)(((char *)((void *)v2)) + 4)));
                break;
            }
        }
    }
    v3 = *(uint32_u *)&g_1492e1d98;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v4 = ((struct s_143b29f50_33 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d90 + ((uint64_t)(a1 % v3) << 3))));
    for (; v4 != NULL; v4 = ((struct s_143b29f50_33 *)(v4->f0x30_64))) {
        if (v4->f0x0_32 == a1) {
            sub_141925560(a2, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 4)));
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b29ff0(uint32_t a1, void *a2, uint8_t a3)
{
    sub_143b28eb0(((void *)(*(uint64_u *)&g_1492e2890)), *(uint32_u *)&g_1492e2898, a1, ((uint64_t)(a2)), a3);
    return;
}

void sub_143b2a020(uint32_t a1, float a2)
{
    if (a2 >= 0.0f) {
        return;
    }
    return;
}

int8_t sub_143b2a050(uint32_t a1, void *a2, float a3)
{
    uint128_t v1, v13, v14, v15;
    int32_t v2, v6, v8, v9, v10, v16;
    uint64_t v3, v12;
    void *v4, *v11;
    float v5;
    struct s_143b2a050_32 *v7;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)&g_1492e2900;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)g_1492e2908;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v2 == v3) {
                return 0;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v5 = a3 * a3;
    for (;;) {
        if (*(uint64_u *)(g_1492e2908 + ((uint64_t)(uint32_t)v3 << 4)) != 0) break;
        v6 = (uint32_t)v3 + 1;
        if (v2 == v6) {
            return 0;
        }
        v3 = v6;
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    do {
        v8 = *(uint32_u *)(g_1492e2910 + ((uint64_t)(uint32_t)v3 << 4));
        if (v8 != 0x1ffff) {
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v7->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v11 = (void *)v7->f0x0_64;
                if (v11 != NULL) {
                    v12 = v9 * v7->f0x8_32;
                    local_88 = *(uint128_t *)(((char *)(v11)) + v12 + 112);
                    sub_144dc3790(&local_88, &local_78);
                    v13 = v_fsub32x4(local_78, v1);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if (v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                        return 1;
                    }
                }
            }
        }
        if ((uint32_t)v3 == v2) {
            return 0;
        }
        for (;;) {
            v16 = (uint32_t)v3 + 1;
            if (v16 >= v2) {
                if (v2 == v16) {
                    return 0;
                }
                v3 = v16;
            } else {
                if (*(uint64_u *)(g_1492e2908 + ((uint64_t)v16 << 4)) != 0) break;
                v3 = v16;
            }
        }
        v3 = v16;
    } while (v16 != v2);
    return 0;
}

int8_t sub_143b2a1e0(uint32_t a1)
{
    uint32_t v1;
    struct s_143b2a1e0_32 *v2;

    v1 = *(uint32_u *)&g_1492e1d80;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_143b2a1e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d78 + ((uint64_t)(a1 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_143b2a1e0_32 *)(v2->f0x30_64))) {
        if (v2->f0x0_32 != a1) continue;
        if (v2->f0x8_32 == 0) break;
        return 1;
    }
    return 0;
}

int8_t sub_143b2a220(uint32_t a1)
{
    uint32_t v1;
    struct s_143b2a220_32 *v2;

    v1 = *(uint32_u *)&g_1492e1d98;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_143b2a220_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d90 + ((uint64_t)(a1 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_143b2a220_32 *)(v2->f0x30_64))) {
        if (v2->f0x0_32 != a1) continue;
        if (v2->f0x8_32 == 0) break;
        return 1;
    }
    return 0;
}

int8_t sub_143b2a260(uint32_t a1, uint32_t a2)
{
    struct s_143b2a260_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = (struct s_143b2a260_32 *)sub_143b2a3b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + v5) == a2;
        v1 = (struct s_143b2a260_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v6);
        if (v6) {
            return (uint64_t)v1;
        }
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_143b2a2b0(struct s_143b2a2b0_0 *a1, uint32_t a2)
{
    struct s_143b2a2b0_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143b2a2b0_32 *)sub_143b28af0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x8_64 & 0xfffffffffffffff0;
        if (v2 != 0) {
            if ((uint8_t)sub_14550d550(*(uint32_u *)(v2 + 52), *(uint32_u *)(v2 + 156)) != 0) {
                return sub_143b27540(((void *)(v1->f0xb0_64)), v1->f0xb8_32, a2);
            }
        }
    }
    return 0;
}

void sub_143b2a310(struct s_140faff20_0 *a1, uint32_t a2)
{
    struct s_143b2a310_32 *v1;
    uint64_t v2;
    struct s_143b29140_3 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143b2a310_32 *)sub_140faff20(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        if ((uint8_t)sub_14550d550(*(uint32_u *)(v2 + 52), *(uint32_u *)(v2 + 156)) != 0) {
            if ((uint8_t)sub_143b27540(((void *)(v1->f0xb0_64)), v1->f0xb8_32, a2) != 0) {
                return;
            }
        }
    }
    sub_143b273b0(((struct s_1400fb5b0_0 *)(((char *)((void *)v1)) + 176)), a2);
    v3 = (struct s_143b29140_3 *)sub_140d35ab0(((void *)(v1->f0xb0_64)), v1->f0xb8_32, a2);
    if (v3 != NULL) {
        sub_143b29140(a1, a2, 1, v3, ((uint64_t)(v1)));
    }
    return;
}

void *sub_143b2a3b0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140cb9720(a1)));
    return (void *)(v1 != 0 ? v1 + 264 : v1);
}

void *sub_143b2a3d0(uint32_t a1)
{
    uint16_t v1;
    struct s_143b2a3d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 7) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140fe83b0_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x78_64 + v2->f0x70_64);
        }
    }
    return NULL;
}

void sub_143b2a420(uint32_t a1, void *a2, uint8_t a3)
{
    sub_143b28eb0(((void *)(*(uint64_u *)&g_1492e28d8)), *(uint32_u *)&g_1492e28e0, a1, ((uint64_t)(a2)), a3);
    return;
}

void sub_143b2a450(uint32_t a1, void *a2, uint8_t a3)
{
    sub_143b28eb0(((void *)(*(uint64_u *)&g_1492e28c0)), *(uint32_u *)&g_1492e28c8, a1, ((uint64_t)(a2)), a3);
    return;
}

void sub_143b2a480(uint32_t a1, float a2)
{
    if (a2 >= 0.0f) {
        return;
    }
    return;
}

void sub_143b2a4b0(struct s_143b2a4b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (*(uint32_u *)&g_1492e1dec != *(uint32_u *)&g_1492e1de8) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
        v1 = *(uint32_u *)&g_1492e1dec;
        *(uint32_u *)&g_1492e1dec = v1 + 1;
        v2 = (uint64_t)v1 * 20;
        *(uint64_u *)(g_1492e1df0 + v2) = a1->f0x0_64;
        *(uint32_u *)(g_1492e1df8 + v2) = a1->f0x8_32;
        *(uint64_u *)(g_1492e1dfc + v2) = a1->f0xc_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    return;
}

void sub_143b2a530(uint32_t a1, struct s_143b2a530_1 *a2)
{
    int32_t v1, v4, v6, v8, v9, v11, v14, v15, v20;
    uint64_t v2, v5, v12, v13, v17, v18;
    void *v3, *v10, *v16, *v19;
    struct s_143b2a530_32 *v7;
    bool v21;
    uint64_t local_48;

    a2->f0x4_32 = 0;
    v1 = *(uint32_u *)&g_1492e2900;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = (void *)g_1492e2908;
        v2 = 0;
        while (*(uint64_u *)v3 == 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
        }
    }
    if ((uint32_t)v2 == v1) {
        return;
    }
    for (;;) {
        if (*(uint64_u *)(g_1492e2908 + ((uint64_t)(uint32_t)v2 << 4)) != 0) break;
        v4 = (uint32_t)v2 + 1;
        if (__builtin_expect(!!(v1 == v4), 1)) {
            return;
        }
        v2 = v4;
    }
    if ((uint32_t)v2 == v1) {
        return;
    }
    do {
        v5 = ((uint64_t)(uint32_t)v2 << 4) + (uint64_t)g_1492e2910;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        if ((uint8_t)sub_143b2a720(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), a1) != 0) {
                            v11 = a2->f0x4_32;
                            if (v11 != a2->f0x0_32) {
                                v12 = v11;
                                v13 = a2->f0x8_64;
                            } else {
                                v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                                v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
                                v15 = a2->f0x4_32;
                                v16 = (void *)a2->f0x8_64;
                                if (__builtin_expect(!!(v15 != 0), 0)) {
                                    v17 = (uint64_t)v15 << 2;
                                    v18 = 0;
                                    do {
                                        v19 = (void *)(v13 + v18);
                                        if (v19 != NULL) {
                                            *(uint32_u *)v19 = *(uint32_u *)(((char *)(v16)) + v18);
                                        }
                                        v18 = v18 + 4;
                                    } while (v17 != v18);
                                    v16 = (void *)a2->f0x8_64;
                                }
                                if (__builtin_expect(!!(v16 != NULL), 0)) {
                                    local_48 = v13;
                                    sub_144d9c130(((uint64_t)(v16)));
                                }
                                a2->f0x8_64 = v13;
                                a2->f0x0_32 = v14;
                                v12 = a2->f0x4_32;
                            }
                            a2->f0x4_32 = v12 + 1;
                            if (v13 != 0) {
                                *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)v5;
                            }
                        }
                    }
                }
            }
        }
        if ((uint32_t)v2 == v1) {
            v20 = v1;
            goto continue_b34;
        }
        v20 = (uint32_t)v2 + 1;
        for (;;) {
            v21 = v20 == v1;
            if (v20 >= v1) {
                if (v21) break;
            } else if (*(uint64_u *)(g_1492e2908 + ((uint64_t)v20 << 4)) != 0) goto continue_b34;
            v20 = v20 + 1;
        }
        v20 = v1;
    continue_b34:
        v2 = v20;
    } while (v20 != *(uint32_u *)&g_1492e2900);
    return;
}

int8_t sub_143b2a720(struct s_143b2a720_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_143b2a720_33 *v2, *v4;
    uint64_t v3, v6, v11, v17, v18, v22, v24, v25;
    uint64_t v5;
    void *v7, *v9, *v13, *v21;
    uint32_t v8, v10, v12, v14, v15, v16, v19, v23;
    uint8_t v20;
    uint8_t local_38[24];

    if ((uint8_t)sub_143b28a20(((struct class_1462e68f0 *)(a1))) == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14034c5a0_0 *)(*(ptr_u *)&g_1492e2808));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 56;
        v7 = ((char *)((void *)v4)) + v6;
        if (*(uint32_u *)v7 < a2) {
            v3 = ~v3 + v5;
            v4 = ((struct s_14034c5a0_0 *)(((char *)(v7)) + 56));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 56 || v4->f0x0_32 != a2) {
        return 0;
    }
    v8 = v4->f0x14_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)a1->f0x20_64;
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v11 = VCALL(v9, 17)(v9, v8, v3, v6);
        if ((uint8_t)v11 != 0) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
        v10 = v4->f0x14_32;
    }
    v12 = *(uint32_u *)&g_14999e788;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        v13 = NULL;
    } else if (v10 == 0) {
        v13 = NULL;
    } else {
        v14 = v12 - 1;
        v15 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
        v17 = *(uint64_u *)&g_14999e790;
        v18 = ((v16 >> 16) ^ v16) & v14;
        v13 = (void *)(v17 + v18 * 48);
        v19 = *(uint32_u *)v13;
        v20 = v19 != 0;
        if (v19 != 0 && v19 != v10) {
            v21 = (void *)(v17 + 48);
            do {
                v18 = ((uint32_t)((v18 * 48 + (uint64_t)v21 - v17) >> 4) * 0xaaaaaaab) & v14;
                v22 = v18 * 48;
                v13 = (void *)(v17 + v22);
                v23 = *(uint32_u *)v13;
                v20 = v23 != 0;
            } while (v23 != 0 && v23 != v10);
        }
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v13 = NULL;
        }
    }
    v24 = v13 != NULL ? (uint64_t)v13 + 16 : (uint64_t)&g_14aad4060;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_38[16] = 0;
        *(uint128_t *)local_38 = 0;
    }
    *(uint64_u *)&local_38[16] = *(uint64_u *)(v24 + 16);
    *(uint128_t *)local_38 = *(uint128_t *)v24;
    v25 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(local_38)));
    return v25;
}

void sub_143b2a900(uint32_t a1)
{
    uint64_t v1, v22, v23, v24, v30, v32;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v25, v28, v31;
    void *v7, *v11, *v18, *v27;
    uint128_t v8, v12, v33, v34, v35;
    uint8_t v26, v29;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_78[96];

    v1 = *(uint64_u *)&g_1492e3110;
    local_9c = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1492e28f0;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_1492e28f8;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2) + 16) == a1) {
                        if ((v15 | (v10 << 4)) == -1) goto break_b11;
                        return;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b11:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v17 = *(uint32_u *)&g_14999e788;
    if (v17 == 0) {
        v18 = NULL;
    } else {
        v19 = v17 - 1;
        v20 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v23 = ((v21 >> 16) ^ v21) & v19;
        v22 = *(uint64_u *)&g_14999e790;
        v24 = v23 * 48;
        v18 = (void *)(v22 + v24);
        v25 = *(uint32_u *)v18;
        v26 = v25 != 0;
        if (__builtin_expect(!!(v25 != 0 && v25 != a1), 1)) {
            v27 = (void *)(v22 + 48);
            do {
                v23 = ((uint32_t)((v23 * 48 + (uint64_t)v27 - v22) >> 4) * 0xaaaaaaab) & v19;
                v18 = (void *)(v22 + v23 * 48);
                v28 = *(uint32_u *)v18;
                v29 = v28 != 0;
                v26 = v29;
            } while ((v29 & (v28 != a1)) != 0);
        }
        if (__builtin_expect(!!(v26 == 0), 0)) {
            v18 = NULL;
        }
    }
    v30 = v18 != NULL ? (uint64_t)v18 + 16 : (uint64_t)&g_14aad4060;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
    }
    *(uint64_u *)&local_98[16] = *(uint64_u *)(v30 + 16);
    *(uint128_t *)local_98 = *(uint128_t *)v30;
    sub_145beccf0(((struct s_140001830_35 *)(local_98)), ((struct s_140026960_0 *)(&g_1492e3108)));
    sub_1454e3820(((struct s_14016dd30_0 *)(&g_1492e28f0)), ((struct s_1400155c0_1 *)(local_78)), &local_9c);
    if (*(uint8_t *)&local_78[16] == 1) {
        v31 = *(uint32_u *)&local_78[12];
        *(uint32_u *)((uint64_t)(v31 >> 4) * 80 + *(uint64_u *)local_78 + ((uint64_t)(v31 & 0xf) << 2) + 16) = a1;
    }
    v32 = ((uint64_t)(sub_1402ec830()));
    if (v32 != 0) {
        v33 = *(uint128_t *)(v32 + 112);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33), 0x42700000, 0, 1, 2, 4);
        *(uint128_t *)local_78 = v_fadd32x4(v35, u128(0xc2700000c2700000, 0xc2700000c2700000));
        *(uint128_t *)&local_78[16] = v_fadd32x4(v35, u128(0x4270000042700000, 0x4270000042700000));
        *(uint128_t *)&local_78[32] = v35;
        *(uint64_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[88] = 0x100000000;
        sub_140637630(local_78, ((uint64_t)(sub_143b2ac10)), 0, 16, ((uint64_t)(local_98)), 3, 3, 2, 32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

int8_t sub_143b2ac10(struct s_143b2ac10_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        v1 = 0;
    } else {
        sub_143b1d470(a1);
        v1 = 1;
    }
    return v1;
}

void sub_143b2ac30(uint32_t a1)
{
    uint32_t v1, v7, v12;
    uint16_t v2;
    struct s_143b2ac30_32 *v3, *v9;
    void *v4, *v11;
    uint64_t v5, v6, v8;
    int64_t v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1dac;
    if (v1 == 0) {
        sub_143b28200(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(uint16_u *)&g_1492e2810;
    if (v2 == 0) {
        sub_143b28200(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v3 = ((struct s_14034c5a0_0 *)(*(ptr_u *)&g_1492e2808));
    v4 = *(ptr_u *)&g_1492e1db0;
    v5 = (uint64_t)v2 * 56 + (uint64_t)v3;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v4)) + (v6 << 2));
        v8 = v2;
        v9 = v3;
        v10 = v2;
        do {
            v8 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + v8 * 56;
            if (*(uint32_u *)v11 < v7) {
                v8 = ~v8 + v10;
                v9 = ((struct s_14034c5a0_0 *)(((char *)(v11)) + 56));
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 != v5 && v9->f0x0_32 == v7 && (v12 = v9->f0x14_32, ((v12 != 0) & (v12 == a1)) != 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
        }
        v6 = v6 + 1;
    } while (v6 != v1);
    sub_143b28200(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2acf0(uint32_t a1)
{
    uint16_t v1;
    struct s_143b2acf0_32 *v2, *v4;
    uint64_t v3, v8, v12, v16, v17, v18, v21;
    int64_t v5;
    void *v6, *v9, *v14;
    uint32_t v7, v10, v11, v13, v15, v19, v20;

    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14034c5a0_0 *)(*(ptr_u *)&g_1492e2808));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v3 * 56;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_14034c5a0_0 *)(((char *)(v6)) + 56));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 56 || v4->f0x0_32 != a1) {
        return;
    }
    if ((uint8_t)sub_143b292d0(a1) != 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v7 = *(uint32_u *)&g_1492e1dac;
    if (v7 != *(uint32_u *)&g_1492e1da8) {
        v8 = v7;
        v9 = *(ptr_u *)&g_1492e1db0;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = *(uint32_u *)&g_1492e1dac;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v9, ((void *)(*(uint64_u *)&g_1492e1db0)), (uint64_t)v11 << 2);
        }
        v12 = *(uint64_u *)&g_1492e1db0;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&g_1492e1db0 = v9;
        *(uint32_u *)&g_1492e1da8 = v10;
        v8 = *(uint32_u *)&g_1492e1dac;
    }
    *(uint32_u *)&g_1492e1dac = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = a1;
    *(uint8_t *)&g_1492e1d70 = *(uint8_t *)&g_1492e1d70 | 1;
    v13 = v4->f0x14_32;
    if (v13 != 0) {
        sub_143b2a900(v13);
    }
    v14 = *(ptr_u *)&g_1492e1de0;
    v15 = *(uint32_u *)&g_1492e1ddc;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 2;
        v17 = 0;
        do {
            if (*(uint32_u *)(((char *)(v14)) + v17) == a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
            }
            v17 = v17 + 4;
        } while (v16 != v17);
    }
    if (v15 != *(uint32_u *)&g_1492e1dd8) {
        v18 = v15;
    } else {
        v19 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = *(uint32_u *)&g_1492e1ddc;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v14, ((void *)(*(uint64_u *)&g_1492e1de0)), (uint64_t)v20 << 2);
        }
        v21 = *(uint64_u *)&g_1492e1de0;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(ptr_u *)&g_1492e1de0 = v14;
        *(uint32_u *)&g_1492e1dd8 = v19;
        v18 = *(uint32_u *)&g_1492e1ddc;
    }
    *(uint32_u *)&g_1492e1ddc = (uint32_t)v18 + 1;
    *(uint32_u *)(((char *)(v14)) + (v18 << 2)) = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2af00(uint32_t a1)
{
    uint32_t v1, v7, v18, v20, v22, v24, v25, v28, v30, v31, v32, v33;
    void *v2, *v8, *v10, *v11, *v17, *v21, *v26, *v29;
    uint64_t v3, v9, v14, v19;
    struct s_143b2af00_32 *v4;
    struct s_143b2af00_33 *v5;
    struct s_143b2af00_34 *v6;
    uint16_t v12;
    struct s_143b2af00_35 *v13, *v15;
    int64_t v16;
    uint128_t v23, v27;
    uint8_t local_48[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    if ((uint8_t)sub_143b292d0(a1) != 0) {
        *(uint128_t *)local_48 = 0;
        sub_143b2b120(a1, ((struct s_140003fc0_0 *)(local_48)));
        v1 = *(uint32_u *)&local_48[4];
        if (v1 != 0) {
            v2 = *(ptr_u *)&local_48[8];
            v3 = 0;
            do {
                v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
                v5 = (struct s_143b2af00_33 *)sub_140faff90(v4->f0x9c_32);
                if (v5 == NULL) goto continue_b8;
                v6 = (struct s_143b2af00_34 *)sub_140d35ab0(((void *)(v5->f0xb0_64)), v5->f0xb8_32, a1);
                if (v6 == NULL) goto continue_b8;
                if (v6->f0x9_8 == 1) {
                    sub_143b28cd0(v4, 0, a1, 0);
                }
                sub_143b29140(v4, a1, 0, ((struct s_140003a10_33 *)(v6)), ((uint64_t)(v5)));
                sub_143987b60(((struct s_143987ab0_0 *)(v5)), a1);
            continue_b8:
                v3 = v3 + 1;
            } while (v1 != v3);
        }
        sub_143b2b130(a1);
        v7 = *(uint32_u *)&g_1492e1ddc;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1492e1de0;
            v9 = (uint64_t)v7 << 2;
            v10 = ((char *)(v8)) + v9;
            for (;;) {
                v11 = ((char *)(v8)) + 4;
                if (*(uint32_u *)v8 == a1) break;
                if (v9 == 4) goto L_b15;
                v8 = v11;
                v9 = v9 - 4;
            }
            memmove(v8, v11, ((uint64_t)(((char *)(v10)) - (uint64_t)v11)));
            *(uint32_u *)&g_1492e1ddc = *(uint32_u *)&g_1492e1ddc - 1;
            *(uint32_u *)&g_1492e2878 = 0;
        }
    L_b15:
        v12 = *(uint16_u *)&g_1492e2810;
        if (v12 != 0) {
            v13 = ((struct s_14034c5a0_0 *)(*(ptr_u *)&g_1492e2808));
            v14 = v12;
            v15 = v13;
            v16 = v12;
            do {
                v14 = v14 >> 1;
                v17 = ((char *)((void *)v15)) + v14 * 56;
                if (*(uint32_u *)v17 < a1) {
                    v14 = ~v14 + v16;
                    v15 = ((struct s_14034c5a0_0 *)(((char *)(v17)) + 56));
                }
                v16 = v14;
            } while (v16 > 0);
            if ((uint64_t)v15 != (uint64_t)v13 + (uint64_t)v12 * 56 && v15->f0x0_32 == a1) {
                v18 = v15->f0x14_32;
                if (v18 != 0) {
                    sub_143b2ac30(v18);
                }
            }
        }
        v19 = *(uint64_u *)&local_48[8];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    v20 = *(uint32_u *)&g_1492e1dc8;
    if (v20 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v21 = *(ptr_u *)&g_1492e1dd0;
    v22 = v20 - 1;
    v23 = (uint8_t)a1 & 0x7f;
    v24 = a1 >> 7;
    for (;;) {
        v25 = v24 & v22;
        v26 = ((char *)(v21)) + (uint64_t)v25 * 400;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = ((char *)(v26)) + 16;
            v30 = (uint16_t)v28;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 24) != a1) goto continue_143b2b0d6;
                v32 = v31 | (v25 << 4);
                if (v32 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
                }
                sub_143b2b1a0(v32);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
            continue_143b2b0d6:
                v33 = (v30 - 1) & v30;
                v30 = v33;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
        v24 = v25 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2b120(uint32_t a1, struct s_143b2b510_1 *a2)
{
    sub_143b2b510(a1, a2); return;
}

void sub_143b2b130(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1dac;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(ptr_u *)&g_1492e1db0;
    v3 = (uint64_t)v1 << 2;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 4;
        if (*(uint32_u *)v2 == a1) break;
        if (v3 == 4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
        }
        v2 = v5;
        v3 = v3 - 4;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    *(uint32_u *)&g_1492e1dac = *(uint32_u *)&g_1492e1dac - 1;
    *(uint8_t *)&g_1492e1d70 = *(uint8_t *)&g_1492e1d70 | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2b1a0(uint32_t a1)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v25, v26, v30, v31;
    uint64_t v4, v6, v14, v16, v17, v23, v28, v32, v36, v39, v41, v43, v44, v47;
    void *v5, *v7, *v18, *v19, *v20, *v21, *v22, *v24, *v27, *v33, *v34, *v35, *v37, *v38, *v40, *v42,
        *v45, *v46;
    uint128_t v8, v29;
    struct s_143b2b1a0_32 *v13;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_1492e1dd0;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1492e1dc8;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_140576380_34 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b28;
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
                if (((v26 != 0) | (v25 == 0)) != 1) {
                    v27 = (void *)sub_144d9c140(16, (uint64_t)v25 << 5);
                    *(ptr_u *)v22 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v25;
                    memcpy(v27, ((void *)(v13->f0x10_64)), (uint64_t)v13->f0xc_32 << 5);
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
            v7 = (void *)(*(uint64_u *)&g_1492e1dd0 + v6);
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
            *(uint64_u *)v35 = 0;
            v37 = ((char *)(v34)) + 24;
            *(uint32_u *)v37 = 0;
            v38 = ((char *)(v33)) + 24;
            v39 = *(uint64_u *)v38;
            if ((((uint32_t)v39 != 0) | ((uint32_t)(v39 >> 32) == 0)) != 1) {
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v35 = 0;
                v40 = (void *)sub_144d9c140(16, (uint64_t)(uint32_t)(v39 >> 32) << 5);
                *(ptr_u *)v35 = v40;
                if (v40 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v37 = (uint32_t)(v39 >> 32);
                memcpy(v40, ((void *)(*(uint64_u *)(((char *)(v33)) + 32))), (uint64_t)*(uint32_u *)(((char *)(v33)) + 28) << 5);
                v41 = *(uint64_u *)v35;
                *(uint64_u *)v38 = 0;
                *(uint64_u *)v37 = *(uint64_u *)v38;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            } else {
                *(uint64_u *)v37 = v39;
                *(uint64_u *)v38 = 0;
            }
            *(uint64_u *)v35 = 0;
            v42 = ((char *)(v33)) + 32;
            *(uint64_u *)v42 = 0;
            *(uint64_u *)v35 = *(uint64_u *)v42;
            *(uint32_u *)v38 = 0;
            v2 = v4;
            v3 = v31;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b28:
        if ((uint32_t)v16 != 16) {
            v5 = *(ptr_u *)&g_1492e1dd0;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_1492e1dc8 - 1);
    }
    v43 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v44 = v3;
    *(uint8_t *)(v44 + v43) = 128;
    v45 = (void *)(v43 + v44 * 24);
    *(uint32_u *)(((char *)(v45)) + 28) = 0;
    v46 = ((char *)(v45)) + 32;
    v47 = *(uint64_u *)v46;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)(((char *)(v45)) + 24) = 0;
    *(uint64_u *)v46 = 0;
    *(uint32_u *)&g_1492e1dcc = *(uint32_u *)&g_1492e1dcc - 1;
    return;
}

void sub_143b2b510(uint32_t a1, struct s_143b2b510_1 *a2)
{
    uint64_t v1, v4, v7, v12, v13, v19, v23;
    void *v2, *v8, *v16, *v20;
    int32_t v3, v6, v9, v10, v11, v14, v15, v17, v18, v21, v22, v24, v25, v26, v27;
    struct s_143b2b510_32 *v5;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v2 = (void *)sub_144d9c140(8, 1200);
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a2->f0x8_64)), (uint64_t)v3 << 3);
    }
    v4 = a2->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        sub_144d9c130(v4);
    }
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x0_32 = 150;
    v5 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab148));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)v5->f0x28_64;
        v9 = v5->f0x30_32;
        v7 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v8)) + ((uint64_t)((uint32_t)v7 & 0x1ffff) << 2)) & v9) == 0) break;
            v10 = (uint32_t)v7 + 1;
            if (v6 == v10) {
                return;
            }
            v7 = v10;
        }
    }
    if ((uint32_t)v7 == v6) {
        return;
    }
    v11 = v6;
    do {
        v12 = v5->f0x0_64 + v5->f0x8_32 * (uint32_t)v7;
        v13 = *(uint64_u *)(v12 + 8) & 0xfffffffffffffff0;
        if (v13 != 0) {
            v14 = *(uint32_u *)(v13 + 52);
            v15 = *(uint32_u *)(v13 + 156);
            if ((uint8_t)sub_14550d550(v14, v15) != 0) {
                v16 = *(ptr_u *)(v12 + 176);
                v17 = *(uint32_u *)(v12 + 184);
                if ((uint8_t)sub_143b27540(v16, v17, a1) != 0) {
                    if ((uint8_t)sub_14550d550(v14, v15) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_143b27600(v16, v17, a1) != 0), 0)) {
                            v18 = a2->f0x4_32;
                            if (v18 != a2->f0x0_32) {
                                v19 = v18;
                                v20 = (void *)a2->f0x8_64;
                            } else {
                                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                                v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                                v22 = a2->f0x4_32;
                                if (v22 != 0) {
                                    memcpy(v20, ((void *)(a2->f0x8_64)), (uint64_t)v22 << 3);
                                }
                                v23 = a2->f0x8_64;
                                if (v23 != 0) {
                                    sub_144d9c130(v23);
                                }
                                a2->f0x8_64 = (uint64_t)v20;
                                a2->f0x0_32 = v21;
                                v19 = a2->f0x4_32;
                            }
                            a2->f0x4_32 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v13;
                            v11 = v5->f0xc_32;
                        }
                    }
                }
            }
        }
        v24 = v7 + 1;
        v25 = v11 > v24 ? v11 : v24;
        v26 = v25 - 1;
        for (;;) {
            if (__builtin_expect(!!(v26 == (uint32_t)v7), 0)) {
                v7 = v25;
                break;
            }
            v27 = (uint32_t)v7 + 1;
            if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2)) & v5->f0x30_32) == 0) {
                v7 = v27;
                break;
            }
            v7 = v27;
        }
    } while ((uint32_t)v7 != v6);
    return;
}

void sub_143b2b750(void)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    if (*(uint32_u *)&g_1492e1dac != 0) {
        v1 = 0;
        do {
            sub_143b2af00(*(uint32_u *)(*(uint64_u *)&g_1492e1db0 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_1492e1dac);
    }
    *(uint32_u *)&g_1492e1dac = 0;
    v2 = *(uint64_u *)&g_1492e1db0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492e1db0 = 0;
    *(uint32_u *)&g_1492e1da8 = 0;
    sub_143b28020();
    *(uint8_t *)&g_1492e1d70 = *(uint8_t *)&g_1492e1d70 | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2b7e0(struct s_143b2b7e0_0 *a1, uint32_t a2, struct s_143b2b7e0_2 *a3)
{
    uint32_t v1, v5, v9, v11, v18;
    bool v2;
    uint64_t v3, v8, v12, v14, v19, v21, v23;
    struct s_143b2b7e0_32 *v4;
    uint8_t v6;
    int32_t v7;
    void *v10, *v13, *v17, *v20;
    struct s_143b2b7e0_33 *v15, *v16;
    struct s_143b2b7e0_34 *v22;
    struct s_143b2b7e0_2 *v24;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = a2 / v1;
        v4 = ((struct s_143b2b7e0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
        if (v4 != NULL) {
            for (;;) {
                if (v4->f0x0_32 == a2) goto L_b24;
                v4 = (struct s_143b2b7e0_32 *)v4->f0x28_64;
                if (v4 == NULL) {
                    if (v2) goto L_b6;
                    break;
                }
            }
        }
        v5 = v1;
        v6 = a1->f0x17_8 == 0;
        goto L_b10;
    }
L_b6:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x8_32 = v7;
    a1->f0x0_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x17_8 = 1;
    v5 = v7;
    v6 = 0;
L_b10:
    v9 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0x0_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x0_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_143b2b7e0_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_143b2b7e0_33 *)v15->f0x28_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x28_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0x8_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = (uint64_t)(a2 % v5) << 3;
    v20 = ((char *)(v10)) + v19;
    v21 = *(uint64_u *)v20;
    v22 = (struct s_143b2b7e0_34 *)sub_144f97130(48);
    if (v22 != NULL) {
        v22->f0x0_32 = a2;
        *(v256_u *)(((char *)((void *)v22)) + 8) = v256(0, 0, 0, 0);
        v22->f0x28_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    v4 = ((struct s_143b2b7e0_32 *)(*(ptr_u *)(a1->f0x0_64 + v19)));
L_b24:
    if (a3 == NULL) {
        return;
    }
    v23 = atomic_cas64((uint64_t)&a3->f0x20_64, 0, (uint64_t)&v4->f0x8_64);
    if (-v23 != 0) {
        return;
    }
    v24 = (struct s_143b2b7e0_2 *)v4->f0x10_64;
    if (v24 == NULL) {
        v4->f0x10_64 = (uint64_t)a3;
    } else {
        v24->f0x10_64 = (uint64_t)a3;
        a3->f0x18_64 = v4->f0x10_64;
        v4->f0x10_64 = (uint64_t)a3;
        if (v4->f0x8_64 != 0) {
            v4->f0x18_64 = v4->f0x18_64 + 1;
            return;
        }
    }
    v4->f0x8_64 = (uint64_t)a3;
    v4->f0x18_64 = v4->f0x18_64 + 1;
    return;
}

void sub_143b2b9b0(struct s_143b2b9b0_0 *a1, uint32_t a2, struct s_143b2b9b0_2 *a3)
{
    uint32_t v1, v13;
    struct s_143b2b9b0_32 *v2;
    uint64_t v3, v12, v18, v27;
    bool v4, v19;
    struct s_143b2b9b0_33 *v5;
    struct s_143b2b9b0_34 *v6;
    struct s_143b2b9b0_35 *v7, *v8;
    struct s_143b2b9b0_36 *v9, *v10;
    struct s_143b2b9b0_37 *v11;
    void *v14;
    struct s_143b2b9b0_39 *v15, *v16;
    struct s_143b2b9b0_40 *v17, *v22, *v23;
    struct s_143b2b9b0_41 *v20;
    struct s_143b2b9b0_42 *v21;
    struct s_143b2b9b0_43 *v24, *v25;
    struct s_143b2b9b0_44 *v26;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_143b2b9b0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_143b2b9e1;
        v3 = atomic_cas64((uint64_t)&a3->f0x20_64, (uint64_t)&v2->f0x8_64, 0);
        v4 = (uint64_t)&v2->f0x8_64 == v3;
        if (__builtin_expect(!!((uint64_t)&v2->f0x8_64 == (v4 ? (uint64_t)&v2->f0x8_64 : v3)), 1)) {
            v5 = (struct s_143b2b9b0_33 *)v2->f0x20_64;
            for (; v5 != NULL; v5 = ((struct s_143b2b9b0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_143b2b9b0_34 *)v5->f0x8_64;
                if ((void *)v6 == a3 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_143b2b9b0_35 *)v2->f0x8_64;
            if ((void *)v7 == a3) {
                v2->f0x8_64 = v7->f0x10_64;
                a3->f0x10_64 = 0;
                v8 = (struct s_143b2b9b0_35 *)v2->f0x8_64;
                if (v8 == NULL) {
                    v2->f0x10_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_143b2b9b0_36 *)v2->f0x10_64;
                if ((void *)v9 == a3) {
                    v2->f0x10_64 = v9->f0x18_64;
                    a3->f0x18_64 = 0;
                    v10 = (struct s_143b2b9b0_36 *)v2->f0x10_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_143b2b9b0_37 *)a3->f0x10_64;
                    *(ptr_u *)(a3->f0x18_64 + 16) = v11;
                    v11->f0x18_64 = a3->f0x18_64;
                    *(uint128_u *)&a3->f0x10_64 = 0;
                }
            }
            v12 = v2->f0x18_64 - 1;
            v2->f0x18_64 = v12;
        } else {
            v12 = v2->f0x18_32;
        }
        if ((uint32_t)v12 != 0) break;
        v13 = a1->f0x8_32;
        if (v13 == 0) break;
        v14 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v13) << 3));
        v15 = ((struct s_143b2b9b0_39 *)(*(ptr_u *)v14));
        if (v15 == NULL) break;
        if (v15->f0x0_32 != a2) {
            for (;;) {
                v16 = (struct s_143b2b9b0_39 *)v15->f0x28_64;
                if (v16 == NULL) {
                    return;
                }
                if (v16->f0x0_32 != a2) {
                    v15 = v16;
                } else {
                    break;
                }
            }
            v14 = ((char *)((void *)v15)) + 40;
            v15 = v16;
        }
        *(uint64_u *)v14 = v15->f0x28_64;
        if (v15->f0x18_64 != 0) {
            for (;;) {
                v17 = (struct s_143b2b9b0_40 *)v15->f0x8_64;
                if (v17 == NULL) continue;
                v18 = atomic_cas64((uint64_t)&v17->f0x20_64, (uint64_t)&v15->f0x8_64, 0);
                v19 = (uint64_t)&v15->f0x8_64 == v18;
                if (__builtin_expect(!!((uint64_t)&v15->f0x8_64 == (v19 ? (uint64_t)&v15->f0x8_64 : v18)), 0)) {
                    v20 = (struct s_143b2b9b0_41 *)v15->f0x20_64;
                    for (; v20 != NULL; v20 = ((struct s_143b2b9b0_41 *)(v20->f0x0_64))) {
                        v21 = (struct s_143b2b9b0_42 *)v20->f0x8_64;
                        if ((void *)v21 == v17 && (uint64_t)v21 != v20->f0x18_64) {
                            v20->f0x8_64 = v21->f0x10_64;
                            v20->f0x28_8 = v20->f0x28_8 & 0xfe;
                        }
                    }
                    v22 = (struct s_143b2b9b0_40 *)v15->f0x8_64;
                    if (v22 == v17) {
                        v15->f0x8_64 = v22->f0x10_64;
                        v17->f0x10_64 = 0;
                        v23 = (struct s_143b2b9b0_40 *)v15->f0x8_64;
                        if (v23 == NULL) {
                            v15->f0x10_64 = 0;
                        } else {
                            v23->f0x18_64 = 0;
                        }
                    } else {
                        v24 = (struct s_143b2b9b0_43 *)v15->f0x10_64;
                        if ((void *)v24 == v17) {
                            v15->f0x10_64 = v24->f0x18_64;
                            v17->f0x18_64 = 0;
                            v25 = (struct s_143b2b9b0_43 *)v15->f0x10_64;
                            if (v25 != NULL) {
                                v25->f0x10_64 = 0;
                            }
                        } else {
                            v26 = (struct s_143b2b9b0_44 *)v17->f0x10_64;
                            *(ptr_u *)(v17->f0x18_64 + 16) = v26;
                            v26->f0x18_64 = v17->f0x18_64;
                            *(uint128_u *)&v17->f0x10_64 = 0;
                        }
                    }
                    v27 = v15->f0x18_64 - 1;
                    v15->f0x18_64 = v27;
                } else {
                    v27 = v15->f0x18_64;
                }
                if (v27 == 0) break;
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 48);
        a1->f0x10_32 = a1->f0x10_32 - 1;
        break;
    continue_143b2b9e1:
        v2 = (struct s_143b2b9b0_32 *)v2->f0x28_64;
    }
    return;
}

void sub_143b2bc10(uint32_t a1, struct s_143b2b7e0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b7e0(((struct s_1400fb5b0_0 *)(&g_1492e2890)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2bc50(uint32_t a1, struct s_143b2b9b0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b9b0(((struct s_1400fb5b0_0 *)(&g_1492e2890)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2bc90(uint32_t a1, struct s_143b2b7e0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b7e0(((struct s_1400fb5b0_0 *)(&g_1492e28a8)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2bcd0(uint32_t a1, struct s_143b2b9b0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b9b0(((struct s_1400fb5b0_0 *)(&g_1492e28a8)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2bd10(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v10;
    uint64_t v3, v8, v13;
    int64_t v5;
    uint32_t v7, v9, v11, v12;

    v1 = *(uint16_u *)&g_1492e2850;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492e2848;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 144;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 144;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 9) << 4) || *(uint32_u *)v4 != a1) {
        return;
    }
    if ((uint8_t)sub_143b2be40(a1) != 0) {
        return;
    }
    v7 = *(uint32_u *)&g_1492e1dbc;
    if (v7 != *(uint32_u *)&g_1492e1db8) {
        v8 = v7;
        v9 = a1;
        v10 = *(ptr_u *)&g_1492e1dc0;
    } else {
        v11 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v12 = *(uint32_u *)&g_1492e1dbc;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v10, ((void *)(*(uint64_u *)&g_1492e1dc0)), (uint64_t)v12 << 2);
        }
        v13 = *(uint64_u *)&g_1492e1dc0;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)&g_1492e1dc0 = v10;
        *(uint32_u *)&g_1492e1db8 = v11;
        v8 = *(uint32_u *)&g_1492e1dbc;
        v9 = a1;
    }
    *(uint32_u *)&g_1492e1dbc = v8 + 1;
    *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v8 << 2)) = v9;
    return;
}

int8_t sub_143b2be40(uint32_t a1)
{
    return sub_1402f4220(*(uint32_u *)&g_1492e1dbc, ((void *)(*(uint64_u *)&g_1492e1dc0)), a1);
}

void sub_143b2be60(uint32_t a1)
{
    struct s_143b2be60_32 *v1;
    int32_t v2, v5, v6, v7, v11, v12, v13, v14, v15;
    uint64_t v3, v10, v17;
    void *v4, *v8, *v9, *v16, *v18, *v19;

    if ((uint8_t)sub_143b2be40(a1) == 0) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab290));
    if (v1 != NULL) {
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
                if (v2 == v6) goto L_b24;
                v3 = v6;
            }
        }
        v7 = v2;
        while ((uint32_t)v3 != v2) {
            v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
            v9 = (void *)(*(uint64_u *)(((char *)(v8)) + 8) & 0xfffffffffffffff0);
            if (v9 != NULL) {
                v10 = ((uint64_t)(sub_140d35ab0(((void *)(*(uint64_u *)(((char *)(v8)) + 24))), *(uint32_u *)(((char *)(v8)) + 32), a1)));
                if (v10 != 0) {
                    if ((uint8_t)sub_1408b9250(*(uint32_u *)(((char *)(v9)) + 52), *(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                        if (*(uint8_t *)(v10 + 9) == 1) {
                            sub_140d36190(((struct s_140d360e0_0 *)(v9)), a1, 0);
                        }
                        if (*(uint8_t *)(v10 + 8) == 1) {
                            sub_140d360e0(((struct s_140d360e0_0 *)(v9)), a1, 0);
                        }
                    }
                    sub_140d360d0(v8, a1);
                    v7 = v1->f0xc_32;
                }
            }
            v11 = v3 + 1;
            v12 = v7 > v11 ? v7 : v11;
            v13 = v12 - 1;
            for (;;) {
                if (v13 == (uint32_t)v3) {
                    v3 = v12;
                    break;
                }
                v14 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v14;
                    break;
                }
                v3 = v14;
            }
        }
    }
L_b24:
    v15 = *(uint32_u *)&g_1492e1dbc;
    if (v15 == 0) {
        return;
    }
    v16 = *(ptr_u *)&g_1492e1dc0;
    v17 = (uint64_t)v15 << 2;
    v18 = ((char *)(v16)) + v17;
    for (;;) {
        v19 = ((char *)(v16)) + 4;
        if (*(uint32_u *)v16 == a1) break;
        if (v17 == 4) {
            return;
        }
        v16 = v19;
        v17 = v17 - 4;
    }
    memmove(v16, v19, ((uint64_t)(((char *)(v18)) - (uint64_t)v19)));
    *(uint32_u *)&g_1492e1dbc = *(uint32_u *)&g_1492e1dbc - 1;
    return;
}

void sub_143b2bfe0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492e1dbc = 0;
    v1 = *(uint64_u *)&g_1492e1dc0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492e1dc0 = 0;
    *(uint32_u *)&g_1492e1db8 = 0;
    return;
}

void sub_143b2c020(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v14, v17, v18;
    void *v2, *v9, *v12, *v13, *v16, *v19, *v21;
    uint64_t v3, v4, v7, v8, v10, v11, v15, v20;
    uint128_t v5;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1dac;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(ptr_u *)&g_1492e1db0;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    while (*(uint32_u *)(((char *)(v2)) + v4) != a1) {
        v4 = v4 + 4;
        if (v3 == v4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
        }
    }
    v5 = *(uint128_t *)a3;
    sub_143b1e570(((struct s_1400155c0_1 *)(local_50)), &local_54);
    v6 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v7 = v6 >> 4;
        v8 = v6 & 0xf;
        v9 = *(ptr_u *)local_50;
    } else {
        v8 = v6 & 0xf;
        v9 = *(ptr_u *)local_50;
        v7 = v6 >> 4;
        v10 = v7 * 400 + (uint64_t)v9 + v8 * 24;
        *(uint32_u *)(v10 + 16) = a1;
        *(uint128_u *)(v10 + 24) = 0;
    }
    v11 = v7 * 400 + (uint64_t)v9 + v8 * 24;
    v12 = (void *)(v11 + 24);
    v13 = (void *)(v11 + 28);
    v14 = *(uint32_u *)v13;
    if (v14 != *(uint32_u *)v12) {
        v15 = v14;
        v16 = *(ptr_u *)(v11 + 32);
    } else {
        v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v16 = (void *)sub_144d9c140(16, (uint64_t)v17 << 5);
        v18 = *(uint32_u *)v13;
        if (__builtin_expect(!!(v18 != 0), 1)) {
            memcpy(v16, ((void *)(*(uint64_u *)(v11 + 32))), (uint64_t)v18 << 5);
        }
        v19 = (void *)(v11 + 32);
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)v19 = v16;
        *(uint32_u *)v12 = v17;
        v15 = *(uint32_u *)v13;
    }
    *(uint32_u *)v13 = v15 + 1;
    v21 = ((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 5);
    *(uint128_t *)v21 = v5;
    *(uint32_u *)(((char *)(v21)) + 16) = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c180(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v20, v25;
    void *v2, *v7, *v10, *v15, *v19, *v21, *v22, *v24;
    uint128_t v4, v8;
    uint64_t v14, v16, v17, v18, v23;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1dc8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(ptr_u *)&g_1492e1dd0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_143b2c1fe;
                if ((v12 | (v6 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
                }
                sub_143b1e570(((struct s_1400155c0_1 *)(local_30)), &local_34);
                v13 = *(uint32_u *)&local_30[12];
                if (__builtin_expect(!!(*(uint8_t *)&local_30[16] == 0), 1)) {
                    v14 = v13 >> 4;
                    v15 = *(ptr_u *)local_30;
                    v16 = v13 & 0xf;
                } else {
                    v15 = *(ptr_u *)local_30;
                    v16 = v13 & 0xf;
                    v14 = v13 >> 4;
                    v17 = v14 * 400 + (uint64_t)v15 + v16 * 24;
                    *(uint32_u *)(v17 + 16) = a1;
                    *(uint128_u *)(v17 + 24) = 0;
                }
                v18 = v14 * 400 + (uint64_t)v15 + v16 * 24;
                v19 = (void *)(v18 + 28);
                v20 = *(uint32_u *)v19;
                if (v20 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
                }
                v21 = *(ptr_u *)(v18 + 32);
                v22 = v21;
                v23 = v20;
                while (*(uint32_u *)(((char *)(v22)) + 16) != a2) {
                    if (v23 == 1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
                    }
                    v22 = ((char *)(v22)) + 32;
                    v23 = v23 - 1;
                }
                v24 = ((char *)(v22)) + 32;
                memmove(v22, v24, ((uint64_t)(((char *)(v21)) + ((uint64_t)v20 << 5) - (uint64_t)v24)));
                *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
            continue_143b2c1fe:
                v25 = (v11 - 1) & v11;
                v11 = v25;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c2e0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = *(uint32_u *)&g_1492e1dc8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(ptr_u *)&g_1492e1dd0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_143b2c34e;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
                }
                sub_143b2b1a0(v13);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
            continue_143b2c34e:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c390(uint32_t a1, struct s_143b2b7e0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b7e0(((struct s_1400fb5b0_0 *)(&g_1492e28c0)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c3d0(uint32_t a1, struct s_143b2b9b0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b9b0(((struct s_1400fb5b0_0 *)(&g_1492e28c0)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c410(uint32_t a1, struct s_143b2b7e0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b7e0(((struct s_1400fb5b0_0 *)(&g_1492e28d8)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c450(uint32_t a1, struct s_143b2b9b0_2 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    sub_143b2b9b0(((struct s_1400fb5b0_0 *)(&g_1492e28d8)), a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_143b2c490(struct s_143b2c490_0 *a1)
{
    struct s_143b2c490_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143b2c490_32 *)sub_143b2a3b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint32_u *)(v1->f0x8_64 + (v3 << 2));
        if ((uint8_t)sub_143b292d0(v5) != 0) {
            sub_143b2a310(a1, v5);
            v4 = v1->f0x4_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_143b2c500(struct s_143b2c500_0 *a1, uint32_t a2)
{
    struct s_143b2c500_32 *v1;
    struct s_143b29140_3 *v2;

    v1 = (struct s_143b2c500_32 *)sub_140faff90(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143b29140_3 *)sub_140d35ab0(((void *)(v1->f0xb0_64)), v1->f0xb8_32, a2);
        if (v2 != NULL) {
            sub_143b29140(a1, a2, 0, v2, ((uint64_t)(v1)));
        }
    }
    return;
}

void sub_143b2c560(struct s_143b2c560_0 *a1)
{
    struct s_143b2c560_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4;

    v1 = (struct s_143b2c560_32 *)sub_140cb9720(a1->f0x9c_32);
    if (v1 == NULL) {
        if (*(uint32_u *)&g_1492e1dac != 0) {
            v2 = 0;
            do {
                sub_143b2c500(a1, *(uint32_u *)(*(uint64_u *)&g_1492e1db0 + (v2 << 2)));
                v2 = v2 + 1;
            } while (v2 < *(uint32_u *)&g_1492e1dac);
        }
    } else {
        v3 = v1->f0x10c_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x110_64;
            v5 = (uint64_t)v3 << 2;
            v6 = 0;
            do {
                sub_143b2c500(a1, *(uint32_u *)(((char *)(v4)) + v6));
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    return;
}

int32_t sub_143b2c5f0(uint32_t a1)
{
    struct s_143b2c5f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_143b2c5f0_32 *)sub_143b2a3b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = sub_143b292d0(*(uint32_u *)(((char *)(v3)) + (v5 << 2)));
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v6;
}

void sub_143b2c640(struct s_143b2c640_0 *a1, uint32_t a2, uint8_t a3, struct s_143b2c640_3 *a4)
{
    uint64_t v1, v4, v13, v17, v19, v24, v25, v27, v29, v33;
    uint16_t v2, v12, v14;
    struct s_143b2c640_32 *v3, *v5;
    int64_t v6, v21;
    void *v7, *v8, *v10, *v16, *v20, *v22, *v30;
    uint32_t v9, v11, v15, v18, v23, v26, v28, v31, v32;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    a4->f0x4_32 = 0;
    v1 = a4->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a4->f0x8_64 = 0;
    a4->f0x0_32 = 0;
    v2 = *(uint16_u *)&g_1492e2810;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_141a1a290_36 *)(*(ptr_u *)&g_1492e2808));
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + v4 * 56;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = ((struct s_141a1a290_36 *)(((char *)(v7)) + 56));
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 56 || v5->f0x0_32 != a2) {
        return;
    }
    v8 = (void *)v5->f0x28_64;
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x10_32;
    *(uint128_t *)local_58 = 0;
    sub_141a1a720(v8, ((struct s_140070be0_0 *)(local_58)));
    v10 = *(ptr_u *)&local_58[8];
    v11 = *(uint32_u *)&local_58[4];
    if (v11 != 0) {
        v12 = *(uint16_u *)&g_1492e2828;
        if (v12 != 0) {
            local_6c = v9;
            local_60 = (uint64_t)v10 + ((uint64_t)v11 << 2);
            v13 = (uint64_t)((uint32_t)a3 << 4) + 48;
            local_68 = v13;
            v14 = v12;
            v15 = v9;
            for (;;) {
                if (v14 != 0) {
                    v16 = *(ptr_u *)&g_1492e2820;
                    v17 = v14;
                    v18 = *(uint32_u *)v10;
                    v19 = v17;
                    v20 = v16;
                    v21 = v17;
                    do {
                        v19 = v19 >> 1;
                        v22 = ((char *)(v20)) + v19 * 112;
                        if (*(uint32_u *)v22 < v18) {
                            v19 = ~v19 + v21;
                            v20 = ((char *)(v22)) + 112;
                        }
                        v21 = v19;
                    } while (v21 > 0);
                    if ((uint64_t)v20 != (uint64_t)v16 + v17 * 112 && *(uint32_u *)v20 == v18) {
                        v23 = *(uint32_u *)(((char *)(v20)) + v13 + 12);
                        if (v23 != 0) {
                            v24 = 0;
                            v25 = 0;
                            v26 = v23;
                            do {
                                v27 = *(uint64_u *)(((char *)(v20)) + v13 + 16) + v24;
                                if (*(uint32_u *)v27 != v15) goto continue_b31;
                                v28 = a4->f0x4_32;
                                if (v28 != a4->f0x0_32) {
                                    v29 = v28;
                                    v30 = (void *)a4->f0x8_64;
                                } else {
                                    v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                    v30 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
                                    v32 = a4->f0x4_32;
                                    if (v32 != 0) {
                                        memcpy(v30, ((void *)(a4->f0x8_64)), (uint64_t)v32 << 3);
                                    }
                                    v33 = a4->f0x8_64;
                                    if (v33 != 0) {
                                        sub_144d9c130(v33);
                                    }
                                    a4->f0x8_64 = (uint64_t)v30;
                                    a4->f0x0_32 = v31;
                                    v29 = a4->f0x4_32;
                                    v13 = local_68;
                                    v15 = local_6c;
                                }
                                a4->f0x4_32 = v29 + 1;
                                *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = v27;
                                v26 = *(uint32_u *)(((char *)(v20)) + v13 + 12);
                            continue_b31:
                                v25 = v25 + 1;
                                v24 = v24 + 24;
                            } while (v25 < v26);
                        }
                    }
                }
                v10 = ((char *)(v10)) + 4;
                if ((uint64_t)v10 == local_60) break;
                v14 = *(uint16_u *)&g_1492e2828;
            }
            v10 = *(ptr_u *)&local_58[8];
        }
    }
    *(uint32_u *)&local_58[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    return;
}

void *sub_143b2c8a0(uint32_t a1)
{
    uint32_t v1;
    struct s_143b2c8a0_32 *v2;

    v1 = *(uint32_u *)&g_1492e1d80;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_143b2c8a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d78 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_143b2c8a0_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 4;
}

void *sub_143b2c8e0(uint32_t a1)
{
    uint32_t v1;
    struct s_143b2c8e0_32 *v2;

    v1 = *(uint32_u *)&g_1492e1d98;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_143b2c8e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492e1d90 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_143b2c8e0_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 4;
}

int32_t sub_143b2c920(void *a1, struct class_146600350 *a2)
{
    uint64_t rsi;
    uint8_t local_110[258];

    if (a2 != NULL) {
        *(uint16_u *)local_110 = 0;
        *(uint8_t *)&local_110[2] = 1;
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_110[72] = 0;
        *(uint128_u *)&local_110[88] = 0;
        *(uint128_u *)&local_110[100] = 0;
        *(v256_u *)&local_110[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[226] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_110[80] = a1;
        if ((uint8_t)sub_14519fae0(a2, ((struct s_1400704c0_1 *)(local_110))) == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

int8_t sub_143b2c9b0(struct s_143b2c9b0_0 *a1, struct s_143b2c9b0_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;

    if (a1->f0x28_8 != 1 || a2->f0x28_8 != 1) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb4000000b4000000, 0xb4000000b4000000)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb4000000b4000000, 0xb4000000b4000000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, u128(0x3400000034000000, 0x3400000034000000))));
    if ((~(uint8_t)v5 & 7) == 0 && a1->f0x29_8 == a2->f0x29_8) {
        if (0.05f > as_f32(as_u32(a1->f0x20_f32 - a2->f0x20_f32) & 0x7fffffff)) {
            if (0.05f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x24_f32 - a2->f0x24_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (a1->f0x2a_8 == a2->f0x2a_8) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_143b2ca80(void *a1, void *a2, uint8_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1;
    uint8_t v2;
    struct s_14589eba0_0 *v3;
    int32_t v4, v5;
    uint8_t local_58[43];

    v1 = as_f32(a5);
    v2 = a6;
    *(uint128_t *)local_58 = *(uint128_t *)a1;
    *(uint128_t *)&local_58[16] = *(uint128_t *)a2;
    *(uint8_t *)&local_58[41] = a3;
    *(float_u *)&local_58[32] = a4;
    *(float_u *)&local_58[36] = v1;
    *(uint8_t *)&local_58[40] = 1;
    *(uint8_t *)&local_58[42] = v2;
    if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269b10))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269b10;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269b40))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269b40;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269b70))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269b70;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269ba0))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269ba0;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269bd0))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269bd0;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269c00))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269c00;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269c30))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269c30;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269c60))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269c60;
    } else if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269c90))) != 0) {
        v3 = (struct s_14589eba0_0 *)&g_149269c90;
    } else {
        if ((uint8_t)sub_143b2c9b0(((struct s_143b2c9b0_0 *)(local_58)), ((struct s_143b2c9b0_0 *)(&g_149269cc0))) == 0) {
            return;
        }
        v3 = (struct s_14589eba0_0 *)&g_149269cc0;
    }
    if (a4 != 1.0f) {
        v4 = *(uint32_u *)&g_14928dbc8;
        *(uint32_u *)&g_14928dbc8 = (v4 < 11 ? v4 : 11) - 1;
    }
    if (v1 != 1.0f) {
        v5 = *(uint32_u *)&g_149269cf0;
        *(uint32_u *)&g_149269cf0 = (v5 < 11 ? v5 : 11) - 1;
    }
    sub_14589eba0(v3); return;
}

void *sub_143b2cc50(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 9), 0)) {
        return NULL;
    }
    v1 = (uint64_t)a1 * 48;
    return (void *)(*(uint8_t *)(g_149269b38 + v1) != 0 ? v1 + (uint64_t)g_149269b10 : 0);
}

float sub_143b2cc80(void *a1)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11;
    uint32_t v2, v4, v5, v13;
    uint64_t v3;
    float v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_14928dbc8;
    v3 = 0;
    v4 = 0x3f800000;
    v5 = 0;
    do {
        if (*(uint8_t *)(g_149269b38 + v3) != 1) goto continue_b10;
        if (*(uint8_t *)(g_149269b3a + v3) != 0) goto continue_b10;
        v6 = *(uint128_t *)(g_149269b10 + v3);
        if (*(uint8_t *)(g_149269b39 + v3) != 1) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v1) & v_fcmp_ole32x4(v1, *(uint128_u *)(g_149269b20 + v3))) & 7) == 0) {
                v4 = as_u32(as_f32(v4) * *(float_u *)(g_149269b30 + v3));
            }
        } else {
            v7 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(g_149269b20 + v3), 0, 1, 2, 4);
            v8 = v_fsub32x4(v7, v1);
            v9 = v_fmul32x4(v7, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v4 = as_u32(as_f32(v4) * *(float_u *)(g_149269b30 + v3));
            }
        }
        v12 = *(float_u *)(g_149269b30 + v3);
        if (v12 != 1.0f) {
            v13 = v5 + 1;
            if (v13 == v2) break;
            v5 = v13;
        }
    continue_b10:
        v3 = v3 + 48;
    } while (v3 != 480);
    return as_f32(v4);
}

void sub_143b2cd50(void)
{
    if (*(uint8_t *)&g_149269d10 == 1) {
        if (*(uint64_u *)&g_149269d00 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d00)));
        }
    }
    if (*(uint8_t *)&g_149269d28 == 1) {
        if (*(uint64_u *)&g_149269d18 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d18)));
        }
    }
    if (*(uint8_t *)&g_149269d40 == 1) {
        if (*(uint64_u *)&g_149269d30 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d30)));
        }
    }
    if (*(uint8_t *)&g_149269d58 == 1) {
        if (*(uint64_u *)&g_149269d48 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d48)));
        }
    }
    if (*(uint8_t *)&g_149269d70 == 1) {
        if (*(uint64_u *)&g_149269d60 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d60)));
        }
    }
    if (*(uint8_t *)&g_149269d88 == 1) {
        if (*(uint64_u *)&g_149269d78 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d78)));
        }
    }
    if (*(uint8_t *)&g_149269da0 == 1) {
        if (*(uint64_u *)&g_149269d90 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269d90)));
        }
    }
    if (*(uint8_t *)&g_149269db8 == 1) {
        if (*(uint64_u *)&g_149269da8 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269da8)));
        }
    }
    if (*(uint8_t *)&g_149269dd0 == 1) {
        if (*(uint64_u *)&g_149269dc0 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269dc0)));
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149269de8 == 1), 0)) {
        if (*(uint64_u *)&g_149269dd8 == 0) {
            sub_14583da80(((struct s_14583da80_0 *)(&g_149269dd8))); return;
        }
    }
    return;
}

void sub_143b2cef0(void)
{
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d00)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d18)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d30)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d48)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d60)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d78)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269d90)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269da8)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269dc0)));
    sub_14583da80(((struct s_14583da80_0 *)(&g_149269dd8))); return;
}

struct class_146529898 *class_146529898::ctor(uint64_t a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1, *v2;
    v256_t v3;
    uint8_t local_68[64];

    this->vt = ((struct class_146529898_vtbl *)((void *)&g_146529898));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x1ffff;
    this->f0x20_64 = a2;
    this->f0x28_64 = 0;
    this->f0x30_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)this)) + 48);
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    v1 = ((char *)((void *)this)) + 80;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    v2 = ((char *)((void *)this)) + 112;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_16 = 0;
    this->f0x94_32 = 0xffffffff;
    this->f0xb8_64 = 0x1ffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 215) = 0;
    this->f0xe7_8 = 0;
    this->f0xe8_32 = 0x1ffff;
    this->f0x100_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    *(v256_u *)(((char *)((void *)this)) + 295) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 263) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x148_32 = 16;
    this->f0x198_8 = 0;
    this->f0x190_64 = 0;
    this->f0x19c_32 = 0x3f800000;
    this->f0x1a0_32 = a4;
    this->f0x1a4_64 = 0xfffcffff8451f94f;
    this->f0x14_32 = a3->f0x14_32;
    this->sub_143b2d100();
    sub_143b2d3d0(((struct s_140118050_0 *)(local_68)), ((struct s_140613f30_0 *)(a3)));
    v3 = *(v256_u *)local_68;
    *(v256_u *)v2 = *(v256_u *)&local_68[32];
    *(v256_u *)v1 = v3;
    this->sub_143b2d490();
    sub_143b1ba10(this, 0xffffffffffffffff);
    return this;
}

void class_146529898::sub_143b2d100()
{
    uint32_t v1, v2, v4, v14, v18, v29;
    uint64_t v3, v6, v17, v20, v21, v24, v25;
    void *v5, *v19, *v22, *v23;
    struct s_143b2d100_32 *v7, *v8;
    struct s_1452dfd90_0 *v9;
    uint16_t v10, v13, v33, v34;
    struct s_143b2d100_33 *v11;
    bool v12, v27;
    struct s_143b2d100_34 *v15;
    int32_t v16;
    struct s_143b2d100_35 *v26;
    uint8_t v28, v30, v31, v32;

    this->f0x94_32 = 0xffffffff;
    sub_143b2e9e0(((struct s_1416cf7b0_0 *)(this)), 0);
    sub_143b2ea40(((struct s_1416cf7b0_0 *)(this)));
    this->f0xa8_32 = 0;
    this->f0xbc_32 = this->f0xbc_32 | 0x1ffff;
    v1 = this->f0xc8_32;
    v2 = this->f0xd0_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)this->f0xc0_64;
            v6 = v3 << 3;
            v7 = ((struct s_143b2d100_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_143b2d100_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)this->f0xc0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    this->f0xd0_32 = 0;
    if (__builtin_expect(!!(this->f0x118_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v9 = (struct s_1452dfd90_0 *)this->f0x118_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_1452dfd90(v9, ((char *)((void *)this)) + 280);
        }
        this->f0x118_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x120_32 = 0;
    sub_143b2ead0(((struct s_1416cf7b0_0 *)(this)));
    sub_143b2eb00(((struct s_1416cf7b0_0 *)(this)));
    v10 = this->f0x90_16;
    this->f0x90_16 = v10 & 0xfff7;
    v11 = (struct s_143b2d100_33 *)this->f0x20_64;
    v12 = v11 == NULL;
    if (!v12) {
        v13 = v11->f0x68_16;
        if (v13 != 0) {
            v14 = 0;
            v15 = ((struct s_1400682f0_33 *)(((char *)((void *)v11)) + 88));
            for (;;) {
                if (*(int8_t *)(v15->f0x8_64 + (uint64_t)v14 * 112 + 16) < 0) break;
                v16 = v14 + 1;
                if (v16 < v15->f0x10_16) {
                    v14 = v16;
                } else {
                    v14 = 0;
                    v15 = NULL;
                }
                if (v14 == 0 && v15 == NULL) goto L_b18;
            }
            this->f0x90_16 = v10 | 8;
        }
    L_b18:
        if (this->f0x128_32 < v13) {
            v17 = sub_144d9c140(8, ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4));
            v18 = this->f0x12c_32;
            if (v18 != 0) {
                v19 = (void *)this->f0x130_64;
                v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
                v21 = 0;
                do {
                    v22 = (void *)(v17 + v21);
                    if (v22 != NULL) {
                        v23 = ((char *)(v19)) + v21;
                        *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v23)) + 16);
                        *(uint128_u *)v22 = *(uint128_u *)v23;
                    }
                    v21 = v21 + 24;
                } while (v20 != v21);
                v24 = 0;
                do {
                    sub_143b2eb40(*(uint32_u *)(((char *)(v19)) + v24 + 20));
                    v24 = v24 + 24;
                } while (v20 != v24);
            }
            v25 = this->f0x130_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            this->f0x130_64 = v17;
            this->f0x128_32 = v13;
        }
    }
    v26 = (struct s_143b2d100_35 *)sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64)));
    v27 = v26 == NULL;
    if (v27) {
        v28 = 0;
    } else {
        v29 = v26->f0x44_32;
        if ((v29 >> 9) & 1) {
            this->f0x91_8 = this->f0x91_8 | 0x20;
        }
        if (((uint8_t)v29 & 2) != 0) {
            this->f0x91_8 = this->f0x91_8 | 2;
        }
        v28 = (v29 & 4) >> 2;
    }
    if (v12) {
        v30 = 0;
    } else {
        v30 = (v11->f0x40_8 & 0x40) >> 6;
    }
    if (v27) {
        v31 = 0;
    } else {
        v31 = (v26->f0x44_8 & 8) >> 3;
    }
    if (v12) {
        v32 = 0;
    } else {
        v32 = v11->f0x40_8 >> 7;
    }
    if ((v28 | v30) != 1) {
        v33 = this->f0x90_16;
        if (!((v31 | v32) != 1)) {
            v34 = (uint32_t)v33 | 0x800;
        } else {
            v34 = (uint32_t)v33 | 0x1000;
        }
    } else {
        v34 = this->f0x90_32 | 0x400;
    }
    this->f0x90_16 = v34;
    return;
}

void sub_143b2d3d0(struct s_143b2e4d0_0 *a1, struct s_143b2d3d0_1 *a2)
{
    struct s_143b2d3d0_32 *v1;
    uint128_t v2, v3;
    void *v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143b2d3d0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 113);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v4 = (void *)a2->f0x18_64;
        v3 = v1->f0x20_32;
        if (v4 == NULL) {
            local_58 = 0;
        } else {
            VCALL(v4, 4)(v4, &local_58);
        }
        local_48 = v2;
        sub_143b2e4d0(a1, &local_58, v3, ((struct s_1403f92e0_32 *)(&local_48)));
    }
    return;
}

void class_146529898::sub_143b2d490()
{
    struct s_143b2d490_32 *v1;
    uint32_t v2;

    v1 = (struct s_143b2d490_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    if (__builtin_expect(!!(v2 == 3), 1)) {
        this->sub_143b2d600(); return;
    }
    if (v2 == 2) {
        this->sub_143b2d4b0(); return;
    }
    return;
}

void class_146529898::sub_143b2d4b0()
{
    void *v1;
    uint32_t v2;
    struct s_143b2d4b0_34 *v3;
    uint8_t v4;
    struct s_143b2e190_0 *v5;
    struct s_143b2d4b0_35 *v6;
    struct s_143b2d4b0_36 *v7;
    uint8_t local_48[16];

    sub_143b2de00(((struct s_1416cf7b0_0 *)(this)));
    if (sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64))) == 0) {
        return;
    }
    v1 = *(ptr_u *)(((char *)(sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64))))) + 184);
    if (v1 == NULL || *(uint32_u *)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)*(uint64_u *)(((char *)(sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64))))) + 184);
    this->f0x124_32 = v2;
    v3 = (struct s_143b2d4b0_34 *)this->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x40_8 & 8) == 0;
    }
    v5 = ((struct s_1427b7de0_35 *)(*(ptr_u *)&g_149e256f0));
    sub_143b2e050(((struct s_1416cf7b0_0 *)(this)), local_48);
    sub_143b2e190(v5, v2, this->f0x14_32, local_48, v4);
    this->f0x90_8 = this->f0x90_8 | 2;
    v6 = (struct s_143b2d4b0_35 *)sub_144f97130(40);
    *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
    v6->f0x20_64 = 0;
    this->f0xd8_64 = (uint64_t)v6;
    v6->f0x8_64 = 0;
    this->sub_144d97340(((char *)((void *)v6)) + 8);
    v6->f0x0_64 = (uint64_t)this;
    sub_143b2bc10(this->f0x124_32, v6);
    v7 = (struct s_143b2d4b0_36 *)sub_144f97130(40);
    *(uint128_u *)(((char *)((void *)v7)) + 16) = 0;
    v7->f0x20_64 = 0;
    this->f0xe0_64 = (uint64_t)v7;
    v7->f0x8_64 = 0;
    this->sub_144d97330(((char *)((void *)v7)) + 8);
    v7->f0x0_64 = (uint64_t)this;
    sub_143b2bc90(this->f0x124_32, v7); return;
}

void class_146529898::sub_143b2d600()
{
    void *v1;
    uint32_t v2;
    struct s_143b2d600_34 *v3;
    struct s_143b2d600_35 *v4;

    sub_143b2d730(((struct s_1416cf7b0_0 *)(this)));
    if (sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64))) != 0) {
        v1 = *(ptr_u *)(((char *)(sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64))))) + 184);
        if (v1 != NULL && *(uint32_u *)v1 != 0) {
            v2 = *(uint32_u *)*(uint64_u *)(((char *)(sub_143b2d980(this->f0x28_64, ((struct s_143b2d980_1 *)(this->f0x30_64))))) + 184);
            this->f0x124_32 = v2;
            sub_143b2d9b0(((struct s_143b2d9b0_0 *)(*(uint64_u *)&g_149e256f0)), v2);
            this->f0x90_8 = this->f0x90_8 | 4;
            v3 = (struct s_143b2d600_34 *)sub_144f97130(40);
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x20_64 = 0;
            this->f0x108_64 = (uint64_t)v3;
            v3->f0x8_64 = 0;
            sub_140e14270(this, ((uint64_t)(sub_143b2da70)), ((char *)((void *)v3)) + 8);
            v3->f0x0_64 = (uint64_t)this;
            sub_143b2c390(this->f0x124_32, ((struct s_143b2b7e0_2 *)(this->f0x108_64)));
            v4 = (struct s_143b2d600_35 *)sub_144f97130(40);
            *(uint128_u *)(((char *)((void *)v4)) + 16) = 0;
            v4->f0x20_64 = 0;
            this->f0x110_64 = (uint64_t)v4;
            v4->f0x8_64 = 0;
            this->sub_144d97350(((char *)((void *)v4)) + 8);
            v4->f0x0_64 = (uint64_t)this;
            sub_143b2c410(this->f0x124_32, v4); return;
        }
    }
    return;
}

void sub_143b2d730(struct s_143b2d730_0 *a1)
{
    uint32_t v1;
    struct s_143b2d730_32 *v2, *v3;
    struct s_143b2d730_33 *v4, *v5;
    bool v6, v18;
    struct s_143b2d730_34 *v7;
    struct s_143b2d730_35 *v8;
    struct s_143b2d730_36 *v9, *v10;
    struct s_143b2d730_37 *v11, *v12;
    struct s_143b2d730_38 *v13;
    struct s_143b2d730_40 *v14, *v15;
    struct s_143b2d730_41 *v16, *v17;
    struct s_143b2d730_42 *v19;
    struct s_143b2d730_43 *v20;
    struct s_143b2d730_44 *v21, *v22;
    struct s_143b2d730_45 *v23, *v24;
    struct s_143b2d730_46 *v25;

    v1 = a1->f0x124_32;
    if (v1 != 0) {
        sub_143b2dd90(((struct s_143b2dd90_0 *)(*(uint64_u *)&g_149e256f0)), v1);
        a1->f0x90_8 = a1->f0x90_8 & 0xfb;
    }
    v2 = (struct s_143b2d730_32 *)a1->f0x108_64;
    if (v2 != NULL) {
        sub_143b2c3d0(a1->f0x124_32, v2);
        v3 = (struct s_143b2d730_32 *)a1->f0x108_64;
        if (v3 != NULL) {
            v4 = (struct s_143b2d730_33 *)v3->f0x20_64;
            if (v4 != NULL) {
                v5 = (struct s_143b2d730_33 *)atomic_cas64((uint64_t)&v3->f0x20_64, (uint64_t)v4, 0);
                v6 = v4 == v5;
                if ((uint64_t)v4 == (v6 ? (uint64_t)v4 : (uint64_t)v5)) {
                    v7 = (struct s_143b2d730_34 *)v4->f0x18_64;
                    for (; v7 != NULL; v7 = ((struct s_143b2d730_34 *)(v7->f0x0_64))) {
                        v8 = (struct s_143b2d730_35 *)v7->f0x8_64;
                        if ((void *)v8 == v3 && (uint64_t)v8 != v7->f0x18_64) {
                            v7->f0x8_64 = v8->f0x10_64;
                            v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                        }
                    }
                    v9 = (struct s_143b2d730_36 *)v4->f0x0_64;
                    if ((void *)v9 == v3) {
                        v4->f0x0_64 = v9->f0x10_64;
                        v3->f0x10_64 = 0;
                        v10 = (struct s_143b2d730_36 *)v4->f0x0_64;
                        if (v10 == NULL) {
                            v4->f0x8_64 = 0;
                        } else {
                            v10->f0x18_64 = 0;
                        }
                    } else {
                        v11 = (struct s_143b2d730_37 *)v4->f0x8_64;
                        if ((void *)v11 == v3) {
                            v4->f0x8_64 = v11->f0x18_64;
                            v3->f0x18_64 = 0;
                            v12 = (struct s_143b2d730_37 *)v4->f0x8_64;
                            if (v12 != NULL) {
                                v12->f0x10_64 = 0;
                            }
                        } else {
                            v13 = (struct s_143b2d730_38 *)v3->f0x10_64;
                            *(ptr_u *)(v3->f0x18_64 + 16) = v13;
                            v13->f0x18_64 = v3->f0x18_64;
                            *(uint128_u *)&v3->f0x10_64 = 0;
                        }
                    }
                    v4->f0x10_64 = v4->f0x10_64 - 1;
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
        }
        a1->f0x108_64 = 0;
    }
    v14 = (struct s_143b2d730_40 *)a1->f0x110_64;
    if (v14 == NULL) {
        return;
    }
    sub_143b2c450(a1->f0x124_32, v14);
    v15 = (struct s_143b2d730_40 *)a1->f0x110_64;
    if (v15 == NULL) {
        a1->f0x110_64 = 0;
        return;
    }
    v16 = (struct s_143b2d730_41 *)v15->f0x20_64;
    if (v16 != NULL) {
        v17 = (struct s_143b2d730_41 *)atomic_cas64((uint64_t)&v15->f0x20_64, (uint64_t)v16, 0);
        v18 = v16 == v17;
        if ((uint64_t)v16 == (v18 ? (uint64_t)v16 : (uint64_t)v17)) {
            v19 = (struct s_143b2d730_42 *)v16->f0x18_64;
            for (; v19 != NULL; v19 = ((struct s_143b2d730_34 *)(v19->f0x0_64))) {
                v20 = (struct s_143b2d730_43 *)v19->f0x8_64;
                if ((void *)v20 == v15 && (uint64_t)v20 != v19->f0x18_64) {
                    v19->f0x8_64 = v20->f0x10_64;
                    v19->f0x28_8 = v19->f0x28_8 & 0xfe;
                }
            }
            v21 = (struct s_143b2d730_44 *)v16->f0x0_64;
            if ((void *)v21 == v15) {
                v16->f0x0_64 = v21->f0x10_64;
                v15->f0x10_64 = 0;
                v22 = (struct s_143b2d730_44 *)v16->f0x0_64;
                if (v22 == NULL) {
                    v16->f0x8_64 = 0;
                } else {
                    v22->f0x18_64 = 0;
                }
            } else {
                v23 = (struct s_143b2d730_45 *)v16->f0x8_64;
                if ((void *)v23 == v15) {
                    v16->f0x8_64 = v23->f0x18_64;
                    v15->f0x18_64 = 0;
                    v24 = (struct s_143b2d730_45 *)v16->f0x8_64;
                    if (v24 != NULL) {
                        v24->f0x10_64 = 0;
                    }
                } else {
                    v25 = (struct s_143b2d730_46 *)v15->f0x10_64;
                    *(ptr_u *)(v15->f0x18_64 + 16) = v25;
                    v25->f0x18_64 = v15->f0x18_64;
                    *(uint128_u *)&v15->f0x10_64 = 0;
                }
            }
            v16->f0x10_64 = v16->f0x10_64 - 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 40);
    a1->f0x110_64 = 0;
    return;
}

void *sub_143b2d980(uint64_t a1, struct s_143b2d980_1 *a2)
{
    if (a2 == NULL) {
        return (void *)(a1 == 0 ? a1 : a1 + 16);
    }
    return sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 113);
}

void sub_143b2d9b0(struct s_143b2d9b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    sub_143b2bd10(a2);
    v1 = a1->f0x104_32;
    if (v1 != a1->f0x100_32) {
        v2 = v1;
        v3 = (void *)a1->f0x108_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x104_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x108_64)), (uint64_t)v5 << 2);
        }
        v6 = a1->f0x108_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x108_64 = (uint64_t)v3;
        a1->f0x100_32 = v4;
        v2 = a1->f0x104_32;
    }
    a1->f0x104_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return;
}

void sub_143b2da70(struct s_143b2da70_0 *a1, uint32_t a2, struct s_143b2da70_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143b2da70_32 *v5, *v6;

    v1 = ((uint64_t)(sub_143b2dbb0(((struct s_143b2dbb0_0 *)(a1)), a2, a3->f0x30_8, a3->f0x9c_32, a4)));
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)v1 = a4;
    if (__builtin_expect(!!(a4 != 0 || *(uint8_t *)(v1 + 1) != 0), 0)) {
        return;
    }
    v2 = a1->f0xc8_32;
    if (v2 == 0) {
        return;
    }
    v3 = a3->f0x9c_32;
    v4 = (void *)(a1->f0xc0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_143b2da70_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v6 = (struct s_143b2da70_32 *)v5->f0x8_64;
            if (v6 == NULL) {
                return;
            }
            if (v3 != v6->f0x0_32) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 8;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    a1->f0xd0_32 = a1->f0xd0_32 - 1;
    return;
}

void sub_143b2db10(struct s_143b2db10_0 *a1, uint32_t a2, struct s_143b2db10_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143b2db10_32 *v5, *v6;

    v1 = ((uint64_t)(sub_143b2dbb0(((struct s_143b2dbb0_0 *)(a1)), a2, a3->f0x30_8, a3->f0x9c_32, a4)));
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(v1 + 1) = a4;
    if (__builtin_expect(!!((a4 | *(uint8_t *)v1) != 0), 0)) {
        return;
    }
    v2 = a1->f0xc8_32;
    if (v2 == 0) {
        return;
    }
    v3 = a3->f0x9c_32;
    v4 = (void *)(a1->f0xc0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_143b2db10_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v6 = (struct s_143b2db10_32 *)v5->f0x8_64;
            if (v6 == NULL) {
                return;
            }
            if (v3 != v6->f0x0_32) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 8;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    a1->f0xd0_32 = a1->f0xd0_32 - 1;
    return;
}

void *sub_143b2dbb0(struct s_143b2dbb0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v2;
    struct s_143b2dbb0_32 *v3;
    uint32_t local_4;

    if (a3 != 2) {
        return NULL;
    }
    v1 = a1->f0x124_32;
    if (((v1 != a2) | (v1 == 0)) != 0) {
        return NULL;
    }
    local_4 = a4;
    v2 = a1->f0xf8_32;
    if (v2 != 0) {
        v3 = ((struct s_143b2dbb0_32 *)(*(ptr_u *)(a1->f0xf0_64 + ((uint64_t)(a4 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_143b2dbb0_32 *)(v3->f0x8_64))) {
            if (v3->f0x0_32 == a4) {
                return ((char *)((void *)v3)) + 4;
            }
        }
    }
    if (a5 != 0) {
        v3 = (struct s_143b2dbb0_32 *)sub_143b2dc30(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 240)), &local_4);
        return ((char *)((void *)v3)) + 4;
    }
    return NULL;
}

void *sub_143b2dc30(struct s_143b2dc30_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_143b2dc30_32 *v12, *v13;
    struct s_143b2dc30_33 *v20;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_143b2dc30_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_143b2dc30_32 *)v12->f0x8_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x8_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = ((char *)(v7)) + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_143b2dc30_33 *)sub_144f97130(16);
    if (v20 != NULL) {
        v20->f0x0_32 = v16;
        v20->f0x4_16 = 0;
        v20->f0x8_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}

void sub_143b2dd90(struct s_143b2dd90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        memmove(v2, ((char *)(v2)) + 4, ((uint64_t)v1 << 2) - 4);
        v3 = a1->f0x104_32 - 1;
        a1->f0x104_32 = v3;
        if (__builtin_expect(!!((uint64_t)v2 != ((uint64_t)v3 << 2) + a1->f0x108_64), 1)) {
            return;
        }
    }
    sub_143b2be60(a2); return;
}

void sub_143b2de00(struct s_143b2de00_0 *a1)
{
    uint32_t v1;
    struct s_143b2de00_32 *v2, *v3;
    struct s_143b2de00_33 *v4, *v5;
    bool v6, v18;
    struct s_143b2de00_34 *v7;
    struct s_143b2de00_35 *v8;
    struct s_143b2de00_36 *v9, *v10;
    struct s_143b2de00_37 *v11, *v12;
    struct s_143b2de00_38 *v13;
    struct s_143b2de00_40 *v14, *v15;
    struct s_143b2de00_41 *v16, *v17;
    struct s_143b2de00_42 *v19;
    struct s_143b2de00_43 *v20;
    struct s_143b2de00_44 *v21, *v22;
    struct s_143b2de00_45 *v23, *v24;
    struct s_143b2de00_46 *v25;

    v1 = a1->f0x124_32;
    if (v1 != 0) {
        sub_143b2e440(((struct s_140055980_32 *)(*(uint64_u *)&g_149e256f0)), v1, a1->f0x14_32);
        a1->f0x90_8 = a1->f0x90_8 & 0xfd;
    }
    v2 = (struct s_143b2de00_32 *)a1->f0xd8_64;
    if (v2 != NULL) {
        sub_143b2bc50(a1->f0x124_32, v2);
        v3 = (struct s_143b2de00_32 *)a1->f0xd8_64;
        if (v3 != NULL) {
            v4 = (struct s_143b2de00_33 *)v3->f0x20_64;
            if (v4 != NULL) {
                v5 = (struct s_143b2de00_33 *)atomic_cas64((uint64_t)&v3->f0x20_64, (uint64_t)v4, 0);
                v6 = v4 == v5;
                if ((uint64_t)v4 == (v6 ? (uint64_t)v4 : (uint64_t)v5)) {
                    v7 = (struct s_143b2de00_34 *)v4->f0x18_64;
                    for (; v7 != NULL; v7 = ((struct s_143b2d730_34 *)(v7->f0x0_64))) {
                        v8 = (struct s_143b2de00_35 *)v7->f0x8_64;
                        if ((void *)v8 == v3 && (uint64_t)v8 != v7->f0x18_64) {
                            v7->f0x8_64 = v8->f0x10_64;
                            v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                        }
                    }
                    v9 = (struct s_143b2de00_36 *)v4->f0x0_64;
                    if ((void *)v9 == v3) {
                        v4->f0x0_64 = v9->f0x10_64;
                        v3->f0x10_64 = 0;
                        v10 = (struct s_143b2de00_36 *)v4->f0x0_64;
                        if (v10 == NULL) {
                            v4->f0x8_64 = 0;
                        } else {
                            v10->f0x18_64 = 0;
                        }
                    } else {
                        v11 = (struct s_143b2de00_37 *)v4->f0x8_64;
                        if ((void *)v11 == v3) {
                            v4->f0x8_64 = v11->f0x18_64;
                            v3->f0x18_64 = 0;
                            v12 = (struct s_143b2de00_37 *)v4->f0x8_64;
                            if (v12 != NULL) {
                                v12->f0x10_64 = 0;
                            }
                        } else {
                            v13 = (struct s_143b2de00_38 *)v3->f0x10_64;
                            *(ptr_u *)(v3->f0x18_64 + 16) = v13;
                            v13->f0x18_64 = v3->f0x18_64;
                            *(uint128_u *)&v3->f0x10_64 = 0;
                        }
                    }
                    v4->f0x10_64 = v4->f0x10_64 - 1;
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
        }
        a1->f0xd8_64 = 0;
    }
    v14 = (struct s_143b2de00_40 *)a1->f0xe0_64;
    if (v14 == NULL) {
        return;
    }
    sub_143b2bcd0(a1->f0x124_32, v14);
    v15 = (struct s_143b2de00_40 *)a1->f0xe0_64;
    if (v15 == NULL) {
        a1->f0xe0_64 = 0;
        return;
    }
    v16 = (struct s_143b2de00_41 *)v15->f0x20_64;
    if (v16 != NULL) {
        v17 = (struct s_143b2de00_41 *)atomic_cas64((uint64_t)&v15->f0x20_64, (uint64_t)v16, 0);
        v18 = v16 == v17;
        if ((uint64_t)v16 == (v18 ? (uint64_t)v16 : (uint64_t)v17)) {
            v19 = (struct s_143b2de00_42 *)v16->f0x18_64;
            for (; v19 != NULL; v19 = ((struct s_143b2d730_34 *)(v19->f0x0_64))) {
                v20 = (struct s_143b2de00_43 *)v19->f0x8_64;
                if ((void *)v20 == v15 && (uint64_t)v20 != v19->f0x18_64) {
                    v19->f0x8_64 = v20->f0x10_64;
                    v19->f0x28_8 = v19->f0x28_8 & 0xfe;
                }
            }
            v21 = (struct s_143b2de00_44 *)v16->f0x0_64;
            if ((void *)v21 == v15) {
                v16->f0x0_64 = v21->f0x10_64;
                v15->f0x10_64 = 0;
                v22 = (struct s_143b2de00_44 *)v16->f0x0_64;
                if (v22 == NULL) {
                    v16->f0x8_64 = 0;
                } else {
                    v22->f0x18_64 = 0;
                }
            } else {
                v23 = (struct s_143b2de00_45 *)v16->f0x8_64;
                if ((void *)v23 == v15) {
                    v16->f0x8_64 = v23->f0x18_64;
                    v15->f0x18_64 = 0;
                    v24 = (struct s_143b2de00_45 *)v16->f0x8_64;
                    if (v24 != NULL) {
                        v24->f0x10_64 = 0;
                    }
                } else {
                    v25 = (struct s_143b2de00_46 *)v15->f0x10_64;
                    *(ptr_u *)(v15->f0x18_64 + 16) = v25;
                    v25->f0x18_64 = v15->f0x18_64;
                    *(uint128_u *)&v15->f0x10_64 = 0;
                }
            }
            v16->f0x10_64 = v16->f0x10_64 - 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 40);
    a1->f0xe0_64 = 0;
    return;
}

uint64_t sub_143b2e050(struct s_143b2e050_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_143b2e050_32 *v3;
    void *v6, *v12;
    struct s_143b2e050_33 *v7;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_143b2e050_33 *)a1->f0x28_64;
            if (v7 != NULL) {
                v8 = (uint32_t)v2 * v3->f0x8_32;
                v9 = v7->f0x0_32;
                v10 = v7->f0x4_32;
                v11 = v7->f0x8_32;
                v12 = ((char *)(v6)) + v8;
                v13 = *(uint128_t *)(((char *)(v12)) + 112);
                v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64), v13)));
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_shuffle32x4(v14, v13, 0, 1, 2, 7);
                v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
                v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v13), 0, 1, 2, 7);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                return v8;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    return v2;
}

void sub_143b2e190(struct s_143b2e190_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;
    uint128_t local_38;

    v1 = a5;
    sub_143b2acf0(a2);
    if (v1 != 0) {
        local_38 = *(uint128_t *)a4;
        sub_143b2c020(a2, a3, &local_38);
    }
    v2 = a1->f0xf4_32;
    if (v2 != a1->f0xf0_32) {
        v3 = v2;
        v4 = (void *)a1->f0xf8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0xf4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0xf8_64)), (uint64_t)v6 << 2);
        }
        v7 = a1->f0xf8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0xf8_64 = (uint64_t)v4;
        a1->f0xf0_32 = v5;
        v3 = a1->f0xf4_32;
    }
    a1->f0xf4_32 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = a2;
    return;
}

void sub_143b2e280(struct s_143b2e280_0 *a1, uint32_t a2, struct s_143b2e280_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143b2e280_32 *v5, *v6;

    v1 = ((uint64_t)(sub_143b2e3c0(a1, a2, a3->f0x30_8, a3->f0x9c_32, a4)));
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)v1 = a4;
    if (__builtin_expect(!!(a4 != 0 || *(uint8_t *)(v1 + 1) != 0), 0)) {
        return;
    }
    v2 = a1->f0xc8_32;
    if (v2 == 0) {
        return;
    }
    v3 = a3->f0x9c_32;
    v4 = (void *)(a1->f0xc0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_143b2e280_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v6 = (struct s_143b2e280_32 *)v5->f0x8_64;
            if (v6 == NULL) {
                return;
            }
            if (v3 != v6->f0x0_32) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 8;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    a1->f0xd0_32 = a1->f0xd0_32 - 1;
    return;
}

void sub_143b2e320(struct s_143b2e320_0 *a1, uint32_t a2, struct s_143b2e320_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143b2e320_32 *v5, *v6;

    v1 = ((uint64_t)(sub_143b2e3c0(a1, a2, a3->f0x30_8, a3->f0x9c_32, a4)));
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(v1 + 1) = a4;
    if (__builtin_expect(!!((a4 | *(uint8_t *)v1) != 0), 0)) {
        return;
    }
    v2 = a1->f0xc8_32;
    if (v2 == 0) {
        return;
    }
    v3 = a3->f0x9c_32;
    v4 = (void *)(a1->f0xc0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_143b2e320_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v6 = (struct s_143b2e320_32 *)v5->f0x8_64;
            if (v6 == NULL) {
                return;
            }
            if (v3 != v6->f0x0_32) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 8;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    a1->f0xd0_32 = a1->f0xd0_32 - 1;
    return;
}

void *sub_143b2e3c0(struct s_143b2e3c0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v2;
    struct s_143b2e3c0_32 *v3;
    uint32_t local_4;

    if (a3 != 3) {
        return NULL;
    }
    v1 = a1->f0x124_32;
    if (((v1 != a2) | (v1 == 0)) != 0) {
        return NULL;
    }
    local_4 = a4;
    v2 = a1->f0xc8_32;
    if (v2 != 0) {
        v3 = ((struct s_143b2e3c0_32 *)(*(ptr_u *)(a1->f0xc0_64 + ((uint64_t)(a4 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_143b2e3c0_32 *)(v3->f0x8_64))) {
            if (v3->f0x0_32 == a4) {
                return ((char *)((void *)v3)) + 4;
            }
        }
    }
    if (a5 != 0) {
        v3 = (struct s_143b2e3c0_32 *)sub_143b2dc30(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 192)), &local_4);
        return ((char *)((void *)v3)) + 4;
    }
    return NULL;
}

void sub_143b2e440(struct s_143b2e440_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v8, v9;
    int32_t v3;
    void *v5, *v6, *v7;

    v1 = a1->f0xf4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (void *)a1->f0xf8_64;
            v6 = ((char *)(v5)) + ((uint64_t)v2 << 2);
            if (*(uint32_u *)v6 != a2) goto continue_b6;
            if (v3 == 0) {
                v7 = ((char *)(v6)) + 4;
                memmove(v6, v7, ((uint64_t)(((char *)(v5)) + ((uint64_t)v4 << 2) - (uint64_t)v7)));
                v8 = a1->f0xf4_32 - 1;
                a1->f0xf4_32 = v8;
                v2 = v2 - 1;
                v4 = v8;
            }
            v3 = v3 + 1;
        continue_b6:
            v9 = v2 + 1;
            v2 = v9;
        } while (v2 < v4);
        if (v3 > 1) {
            sub_143b2c180(a2, a3); return;
        }
    }
    sub_143b2af00(a2);
    sub_143b2c2e0(a2);
    sub_143b2c180(a2, a3); return;
}

void sub_143b2e4d0(struct s_143b2e4d0_0 *a1, void *a2, uint128_t a3, struct s_143b2e4d0_3 *a4)
{
    void *v1, *v47;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    float v31, v32;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    v2 = a4->f0x0_32;
    a1->f0x28_32 = 0x3f800000;
    v3 = (uint128_t)as_u32(0.63661975f * a4->f0x0_f32);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = a4->f0x4_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.63661975f);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v19));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v20 & u128(0x100000001, 0x100000001);
    v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
    v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
    v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = a4->f0x8_f32;
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v31), (uint128_t)as_u32(v31), a3));
    v33 = (uint128_t)as_u32(v32 * 0.63661975f);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)a1;
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0)));
    v39 = v_fmul32x4(v35, v15);
    v40 = v_fmul32x4(v14, v35);
    v41 = v_shuffle32x4(v39, v39, 3, 2, 5, 7);
    v42 = v_fsub32x4(v41, v40);
    v43 = v_fmul32x4(v38, v38);
    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v36 & u128(0x100000001, 0x100000001);
    v46 = v_fmuladd32x4(v_fmul32x4(v43, v38), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v47 = ((char *)((void *)a1)) + 16;
    v48 = *(uint128_t *)v47;
    v49 = v_select32x4(v_eq32x4(v45, 0), v46, v44);
    v50 = v_select32x4(v_sub32x4(0, v45), v46, v44);
    v51 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    v52 = v_fmul32x4(v15, v48);
    v53 = v_fmul32x4(v14, v48);
    v54 = v_shuffle32x4(v52, v52, 3, 2, 5, 7);
    v55 = v_fsub32x4(v54, v53);
    v56 = *(uint128_t *)v1;
    v57 = v_shuffle32x4(insert128(v48, (uint64_t)v_fadd32x4(v53, v54), 64, 64), v55, 0, 1, 6, 3);
    v58 = v_shuffle32x4(v57, v57, 0, 2, 7, 7);
    v59 = v_fmul32x4(v56, v15);
    v60 = v_fmul32x4(v14, v56);
    v61 = v_shuffle32x4(v59, v59, 3, 2, 5, 7);
    v62 = v_fsub32x4(v61, v60);
    v63 = v_shuffle32x4(insert128(v35, (uint64_t)v_fadd32x4(v40, v41), 64, 64), v42, 0, 1, 6, 3);
    v64 = v_shuffle32x4(v63, v63, 0, 2, 7, 7);
    v65 = v_fmul32x4(v64, v30);
    v66 = v_fmul32x4(v29, v64);
    v67 = v_shuffle32x4(insert128(v56, (uint64_t)v_fadd32x4(v60, v61), 64, 64), v62, 0, 1, 6, 3);
    v68 = v_shuffle32x4(v67, v67, 0, 2, 7, 7);
    v69 = v_shuffle32x4(v65, v65, 2, 3, 4, 7);
    v70 = v_fsub32x4(v69, v66);
    v71 = v_fmul32x4(v58, v30);
    v72 = v_fmul32x4(v68, v30);
    v73 = v_fmul32x4(v29, v58);
    v74 = v_fmul32x4(v29, v68);
    v75 = v_shuffle32x4(v72, v72, 2, 3, 4, 7);
    v76 = v_shuffle32x4(v71, v71, 2, 3, 4, 7);
    v77 = v_fsub32x4(v75, v74);
    v78 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v66, v69), v42, 1, 3), v70, 0, 2, 4, 5);
    v79 = v_fsub32x4(v76, v73);
    v80 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v76, v73), v55, 1, 3), v79, 0, 2, 4, 5);
    v81 = v_select32x4(v_eq32x4(v_sub32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_fmul32x4(v78, v81);
    v83 = v_fmul32x4(v51, v78);
    v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
    v85 = v_fadd32x4(v84, v83);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v84, v83), v85, 0, 4, 1, 5), v_shuffle32x4(v70, v85, 0, 1, 5, 7), 2, 1, 4, 6);
    v86 = v_fmul32x4(v80, v81);
    v87 = v_fmul32x4(v51, v80);
    v88 = v_shuffle32x4(v86, v86, 1, 0, 7, 7);
    v89 = v_fadd32x4(v88, v87);
    *(uint128_t *)v47 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v88, v87), v89, 0, 4, 1, 5), v_shuffle32x4(v79, v89, 0, 1, 5, 7), 2, 1, 4, 6);
    v90 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v74, v75), v62, 1, 3), v77, 0, 2, 4, 5);
    v91 = v_fmul32x4(v90, v81);
    v92 = v_fmul32x4(v51, v90);
    v93 = v_shuffle32x4(v91, v91, 1, 0, 7, 7);
    v94 = v_fadd32x4(v93, v92);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v93, v92), v94, 0, 4, 1, 5), v_shuffle32x4(v77, v94, 0, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a2;
    return;
}

void sub_143b2e9e0(struct s_143b2e9e0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0xb0_32 == a2), 1)) {
        return;
    }
    a1->f0xb0_32 = a2;
    if (a2 <= 57) {
        if (((uint64_t)0x280000000000001 >> ((uint64_t)a2 & 0x3f)) & 1) {
            return;
        }
    }
    if ((uint8_t)sub_143b2eb90(a2) == 0 && a1->f0x13c_32 != 0) {
        sub_143b2ebb0(((struct s_14016e410_0 *)(*(uint64_u *)&g_149e256f0)), a1->f0x14_32); return;
    }
    return;
}

void sub_143b2ea40(struct s_143b2ea40_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144e510e0_0 *v5;

    v1 = (void *)a1->f0xa0_64;
    v2 = a1->f0x9c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_1463708a0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_144e510e0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa0_64 = 0;
    a1->f0x98_32 = 0;
    return;
}

void sub_143b2ead0(struct s_143b2ead0_0 *a1)
{
    sub_142d3edf0(((struct s_14050b590_0 *)(*(uint64_u *)&g_14926a9b0)), a1->f0xac_32);
    a1->f0xac_32 = 0;
    return;
}

void sub_143b2eb00(struct s_143b2eb00_0 *a1)
{
    struct s_143b2eb00_32 *v1;
    uint32_t v2;

    v1 = (struct s_143b2eb00_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    if (v2 == 3) {
        if ((a1->f0x90_8 & 4) != 0) {
            sub_143b2d730(a1); return;
        }
    } else if (v2 == 2 && (a1->f0x90_8 & 2) != 0) {
        sub_143b2de00(a1); return;
    }
    return;
}

void sub_143b2eb40(uint32_t a1)
{
    uint32_t local_24;
    uint8_t local_20[32];

    local_24 = a1;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_142780630;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_143b2eb90(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x420000001000 >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 47));
}

uint64_t sub_143b2ebb0(struct s_143b2ebb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v9, v10, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v4;
    uint64_t v6, v7, v8, v11, v12;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14926a720;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a720, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x28_64;
            v5 = a1->f0x24_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v4)) + v7) == a2) {
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14926a720)))));
                    }
                    v7 = v7 + 4;
                } while (v6 != v7);
            }
            if (v5 != a1->f0x20_32) {
                v8 = v5;
            } else {
                v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v4 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                v10 = a1->f0x24_32;
                if (v10 != 0) {
                    memcpy(v4, ((void *)(a1->f0x28_64)), (uint64_t)v10 << 2);
                }
                v11 = a1->f0x28_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x28_64 = (uint64_t)v4;
                a1->f0x20_32 = v9;
                v8 = a1->f0x24_32;
            }
            a1->f0x24_32 = (uint32_t)v8 + 1;
            *(uint32_u *)(((char *)(v4)) + (v8 << 2)) = a2;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14926a720)))));
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_14926a720, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_14926a730 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_14926a730;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_14926a730;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_14926a730, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_14926a730;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_14926a730, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_14926a730, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

struct class_146529898 *class_146529898::vf0(uint32_t a2, uint32_t a3)
{
    struct s_143b2ed60_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2(__noarg, a3);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149269df0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146529898::ctor_2(uint64_t a2, uint32_t a3)
{
    struct s_1450caf90_0 *v1, *v30;
    struct s_1450caf90_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t v5, v9, v12, v16, v18, v22, v24;
    void *v6, *v11;
    uint64_t v7, v8, v10, v13, v14, v17, v21, v23, v27, v28, v29;
    struct s_1450cb0e0_0 *v15;
    struct s_143b2ee30_32 *v19, *v20;
    struct s_143b2ee30_33 *v25, *v26;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[32];

    this->vt = ((struct class_146529898_vtbl *)((void *)&g_146529898));
    this->sub_143b2f190(__noarg, a3);
    sub_143b2eb00(((struct s_1416cf7b0_0 *)(this)));
    sub_143b2f1f0(this);
    sub_143b2ea40(((struct s_1416cf7b0_0 *)(this)));
    if (this->f0x1a0_32 == 5) {
        v1 = (struct s_1450caf90_0 *)this->f0x30_64;
        if (v1 != NULL) {
            *(ptr_u *)local_70 = v1;
            sub_1450caf90(v1, local_70);
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_70));
            local_68 = (uint64_t)v2;
            if (v2 != NULL) {
                sub_1450caf90(v2, &local_68);
            }
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_143b2f310;
            *(ptr_u *)&local_60[16] = (void *)sub_142ad7300;
            *(ptr_u *)&local_60[24] = (void *)sub_142ad7320;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v3 = (struct s_1450cb0e0_0 *)local_68;
            if (v3 != NULL) {
                sub_1450cb0e0(v3, &local_68);
            }
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_70));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, local_70);
            }
        }
    }
    sub_143b2ead0(((struct s_1416cf7b0_0 *)(this)));
    v5 = this->f0x12c_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x130_64;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v6)) + v8 + 20);
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142780630;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint32_u *)local_70 = v9;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v8 = v8 + 24;
        } while (v7 != v8);
    }
    this->f0x148_64 = 16;
    this->f0x13c_32 = 0;
    v10 = this->f0x140_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    v11 = (void *)this->f0x130_64;
    v12 = this->f0x12c_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        v14 = 0;
        do {
            sub_143b2eb40(*(uint32_u *)(((char *)(v11)) + v14 + 20));
            v14 = v14 + 24;
        } while (v13 != v14);
        v11 = (void *)this->f0x130_64;
    }
    this->f0x12c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x118_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    v16 = this->f0xf8_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_143b2ee30_32 *)(*(ptr_u *)(this->f0xf0_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b26;
            do {
                v20 = (struct s_143b2ee30_32 *)v19->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 16);
                v19 = v20;
            } while (v19 != NULL);
            v18 = this->f0xf8_32;
        continue_b26:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = this->f0xf0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0xf0_64 = 0;
    this->f0x100_32 = 0;
    this->f0xf8_32 = 0;
    v22 = this->f0xc8_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_143b2ee30_33 *)(*(ptr_u *)(this->f0xc0_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b34;
            do {
                v26 = (struct s_143b2ee30_33 *)v25->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
                v25 = v26;
            } while (v25 != NULL);
            v24 = this->f0xc8_32;
        continue_b34:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = this->f0xc0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0xc0_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xc8_32 = 0;
    this->f0x9c_32 = 0;
    v28 = this->f0xa0_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x3c_32 = 0;
    v29 = this->f0x40_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v30 = (struct s_1450caf90_0 *)this->f0x30_64;
    if (v30 != NULL) {
        sub_1450cb0e0(v30, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    return;
}

void class_146529898::sub_143b2f190(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    void *v6;

    v1 = this->f0x12c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = this->f0x130_64 + v2;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL && (*(uint8_t *)v6 & 8) != 0) {
            sub_143b2f340(((struct s_1416cf7b0_0 *)(this)), *(uint32_u *)(v5 - 8), (a3 & 0xffffffffffffff00) | 1);
            v4 = this->f0x12c_32;
            a3 = __clobbered_r8;
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v4);
    return;
}

void sub_143b2f1f0(struct s_143b2f1f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v8, v9, v10, v11;
    uint8_t v7;
    uint8_t local_61;
    uint8_t local_60[32];

    v1 = a1->f0x13c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x140_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((char *)(v5)) + 1;
        v7 = *(uint8_t *)v6;
        if (v7 == 0) {
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)v5;
        } else {
            v8 = *(uint64_u *)&g_14a4bbff8;
            v9 = sub_140e1f5f0(v8, v7);
            if ((uint32_t)v9 != 2) {
                v10 = sub_141908030(v8, *(uint8_t *)v6);
                *(uint8_t *)v5 = v10;
                *(uint8_t *)v6 = 0;
                *(uint8_t *)(((char *)(v5)) + 2) = v9;
                rbx = (uint32_t)v10;
            } else {
                rbx = (v8 & 0xffffffffffffff00) | *(uint8_t *)v5;
            }
        }
        if ((uint8_t)rbx == 0) goto continue_b9;
        if ((uint8_t)sub_14266c960(*(uint64_u *)&g_14a4bbff8, (uint8_t)rbx) != 0) {
            local_61 = rbx;
            *(ptr_u *)local_60 = &local_61;
            *(ptr_u *)&local_60[8] = (void *)sub_143b2f320;
            *(ptr_u *)&local_60[16] = (void *)sub_1422b2820;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b9:
        v4 = v4 + 16;
    } while (v3 != v4);
    v11 = a1->f0x140_64;
    a1->f0x13c_32 = 0;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x140_64 = 0;
    a1->f0x138_32 = 0;
    return;
}

void sub_143b2f310(void *a1)
{
    sub_1413975b0(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_143b2f320(void *a1)
{
    sub_14186a110(((void *)(*(uint64_u *)&g_14a4bbff8)), *(uint8_t *)a1, 0); return;
}

void sub_143b2f340(struct s_143b2f340_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143b2f340_32 *v1;
    void *v2, *v16;
    struct s_143b2f340_33 *v3;
    uint8_t v4, v5, v6, v7, v17, v18;
    uint32_t v8, v9, v10;
    int16_t v11;
    uint64_t v12, v14;
    struct s_143b2f340_34 *v13;
    struct s_143b2f340_35 *v15;
    struct s_1450cb0e0_0 *v19;
    uint16_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[76];

    v1 = (struct s_143b2f340_32 *)sub_142c7b100(a1->f0x12c_32, ((void *)(a1->f0x130_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)v2 & 8) == 0) {
        return;
    }
    v3 = (struct s_143b2f340_33 *)sub_144f1f810(v1->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x10_8;
    v6 = a3 ^ 1;
    v5 = v4 & a3;
    v7 = ((v4 & 1) == 0) & v6;
    if ((v5 | v7) != 1) {
        return;
    }
    *(uint64_u *)local_98 = 0;
    *(uint8_t *)&local_a8[5] = 0;
    *(uint8_t *)&local_98[69] = 0;
    v8 = *(uint32_u *)&g_146c0b278;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint32_u *)&local_98[8] = 0;
    *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[36] = v256(0, 0, 0, 0);
    v9 = v8 + 1;
    *(uint32_u *)&g_146c0b278 = v9;
    *(uint32_u *)&local_a8[12] = v8;
    v10 = v3->f0x14_32;
    *(uint32_u *)&local_98[72] = v10;
    *(uint8_t *)&local_a8[4] = a3;
    *(uint32_u *)local_a8 = 3;
    *(uint8_t *)&local_98[68] = v6;
    ((void (*)(FD_ANYARGS))sub_143103c30)(local_a8, (uint8_t)v10, (uint8_t)v9);
    sub_143b2e050(a1, local_b8);
    sub_145206a40(&local_cc, ((struct s_140025f40_2 *)(local_b8)), 0);
    v11 = local_cc;
    if (v11 == 0xffff || v11 >= *(uint16_u *)&g_14a951d10) {
        v12 = v11;
    } else {
        v13 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v11 << 3))));
        if (v13 == NULL) {
            v12 = v11;
        } else if (v13->f0x8_16 == 0) {
            v12 = v11;
        } else {
            v14 = 0;
            do {
                v15 = ((struct s_1412140a0_33 *)(*(ptr_u *)(v13->f0x0_64 + (v14 << 3))));
                if (v15 == NULL || v15->f0x5d_8 == a3) goto continue_b15;
                VCALL(v15, 7)(v15, local_c8);
                v16 = (void *)v3->f0x18_64;
                if (v16 == NULL) goto continue_b15;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 8))(v16, local_c8)   != 0) {
                    sub_1417e2ae0(v15, a3);
                }
            continue_b15:
                v12 = v13->f0x8_16;
                v14 = v14 + 1;
            } while (v14 < v12);
        }
    }
    if (v5 == 0) {
        if (v7 != 0) {
            v17 = v1->f0x10_8 | 1;
            v1->f0x10_8 = v17;
        }
    } else {
        v18 = v1->f0x10_8 & 0xfe;
        v1->f0x10_8 = v18;
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_98);
    }
    return;
}

void class_146529898::sub_143b2f510(struct s_14003d350_38 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_143b2f510_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x18_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    this->f0x28_64 = a3;
    ((void (*)(FD_ANYARGS))sub_143b2ead0)(this, 0); return;
}

void sub_143b2f560(struct s_143b2f560_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    a1->f0x3c_32 = a1->f0x3c_32 - 1;
    return;
}

int32_t sub_143b2f5b0(uint32_t a1)
{
    return (a1 >> 12) & 1;
}

void *sub_143b2f5c0(struct s_143b2f5c0_0 *a1)
{
    struct s_143b2f5c0_32 *v1;
    int32_t v2;

    if ((int32_t)a1->f0x94_32 >= 0) {
        v1 = (struct s_143b2f5c0_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
        if (v1 != NULL) {
            v2 = a1->f0x94_32;
            if (v2 < v1->f0xd0_16) {
                return (void *)(v1->f0xc8_64 + (uint64_t)(uint32_t)v2 * 80 + 8);
            }
        }
    }
    return NULL;
}

void sub_143b2f620(struct s_143b2f620_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_143b2f620_32 *v2;
    int32_t v3;
    void *v4;

    if ((int32_t)a1->f0x94_32 < 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = (struct s_143b2f620_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v3 = a1->f0x94_32;
        if (v3 >= v2->f0xd0_16) {
            v1 = 0;
        } else {
            v4 = (void *)v2->f0xc8_64;
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(uint32_t)v3 * 80);
            }
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_143b2f680(struct s_143b2f680_0 *a1, struct s_143b2f680_1 *a2, void *a3)
{
    bool v1;
    struct s_143b2f680_32 *v2;
    struct s_143b2f750_2 *v3;
    uint8_t v4;

    v1 = a1->f0x20_64 == 0;
    v2 = (struct s_143b2f680_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(((v2 == NULL) | v1) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_143b2f750_2 *)sub_143b2f5c0(a1);
    v4 = a2->f0x30_8;
    if (v4 == 2) {
        return sub_143b2f860(((struct s_142059100_1 *)(v2->f0xa0_64)), v2->f0xa8_16, ((struct s_143b2f860_2 *)(v3)), *(uint32_u *)a3);
    }
    if (v4 == 4) {
        return sub_143b2f980(((struct s_142059100_1 *)(v2->f0x88_64)), v2->f0x90_16, ((struct s_143b2f980_2 *)(v3)), *(uint32_u *)a3);
    }
    if (v4 == 3) {
        return sub_143b2f750(((struct s_142059100_1 *)(v2->f0x70_64)), v2->f0x78_16, v3, *(uint32_u *)a3);
    }
    return 0;
}

uint64_t sub_143b2f750(struct s_143b2f750_0 *a1, uint16_t a2, struct s_143b2f750_2 *a3, uint32_t a4)
{
    uint16_t v1, v11;
    struct s_143b2f750_0 *v2, *v4;
    uint64_t v3, v7, v8, v14, v15, v16;
    int64_t v5, v9;
    void *v6, *v10, *v12, *v17;
    uint32_t v13, v18;

    if (a3 != NULL) {
        v1 = a3->f0x10_16;
        if (v1 != 0) {
            v2 = (struct s_143b2f750_0 *)a3->f0x8_64;
            v3 = v1;
            v4 = v2;
            v5 = v1;
            do {
                v3 = v3 >> 1;
                v6 = ((char *)((void *)v4)) + v3 * 144;
                if (*(uint32_u *)v6 < a4) {
                    v3 = ~v3 + v5;
                    v4 = ((struct s_142059100_1 *)(((char *)(v6)) + 144));
                }
                v5 = v3;
            } while (v5 > 0);
            if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 9) << 4) && v4->f0x0_32 == a4) goto L_b15;
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v7 = a2;
    v8 = v7;
    v4 = a1;
    v9 = v7;
    do {
        v8 = v8 >> 1;
        v10 = ((char *)((void *)v4)) + v8 * 144;
        if (*(uint32_u *)v10 < a4) {
            v8 = ~v8 + v9;
            v4 = ((struct s_142059100_1 *)(((char *)(v10)) + 144));
        }
        v9 = v8;
    } while (v9 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)a1 + ((uint32_t)(v7 * 9) << 4) || v4->f0x0_32 != a4), 0)) {
        return 0;
    }
L_b15:
    v11 = *(uint16_u *)&g_14926a508;
    if (v11 == 0) {
        return 0;
    }
    v12 = *(ptr_u *)&g_14926a500;
    v13 = v4->f0x40_32;
    v14 = v11;
    v15 = (uint64_t)v12;
    do {
        v16 = v14 >> 1;
        v17 = (void *)(v15 + v16 * 72);
        v18 = *(uint32_u *)v17;
        v14 = v18 >= v13 ? v16 : ~v16 + v14;
        v15 = v18 < v13 ? (uint64_t)v17 + 72 : v15;
    } while ((int64_t)v14 > 0);
    if (__builtin_expect(!!(v15 == (uint64_t)v12 + (uint64_t)v11 * 72 || *(uint32_u *)v15 != v13), 1)) {
        return 0;
    }
    return v15 + 8;
}

uint64_t sub_143b2f860(struct s_143b2f860_0 *a1, uint16_t a2, struct s_143b2f860_2 *a3, uint32_t a4)
{
    uint16_t v1, v12;
    struct s_143b2f860_0 *v2, *v4;
    uint64_t v3, v5, v8, v9, v15, v16, v17;
    void *v6, *v10, *v13, *v18;
    uint32_t v7, v11, v14, v19;

    if (a3 != NULL) {
        v1 = a3->f0x40_16;
        if (v1 != 0) {
            v2 = (struct s_143b2f860_0 *)a3->f0x38_64;
            v3 = v1;
            v4 = v2;
            do {
                v5 = v3 >> 1;
                v6 = ((char *)((void *)v4)) + (v5 << 7);
                v7 = *(uint32_u *)v6;
                v3 = v7 >= a4 ? v5 : ~v5 + v3;
                v4 = (struct s_143b2f860_0 *)(v7 < a4 ? (uint64_t)v6 + 128 : (uint64_t)v4);
            } while ((int64_t)v3 > 0);
            if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 7) && v4->f0x0_32 == a4) goto L_b11;
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v8 = a2;
    v4 = a1;
    do {
        v9 = v8 >> 1;
        v10 = ((char *)((void *)v4)) + (v9 << 7);
        v11 = *(uint32_u *)v10;
        v8 = v11 >= a4 ? v9 : ~v9 + v8;
        v4 = (struct s_143b2f860_0 *)(v11 < a4 ? (uint64_t)v10 + 128 : (uint64_t)v4);
    } while ((int64_t)v8 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)a1 + ((uint32_t)a2 << 7) || v4->f0x0_32 != a4), 0)) {
        return 0;
    }
L_b11:
    v12 = *(uint16_u *)&g_14926a538;
    if (v12 == 0) {
        return 0;
    }
    v13 = *(ptr_u *)&g_14926a530;
    v14 = v4->f0x40_32;
    v15 = v12;
    v16 = (uint64_t)v13;
    do {
        v17 = v15 >> 1;
        v18 = (void *)(v16 + v17 * 72);
        v19 = *(uint32_u *)v18;
        v15 = v19 >= v14 ? v17 : ~v17 + v15;
        v16 = v19 < v14 ? (uint64_t)v18 + 72 : v16;
    } while ((int64_t)v15 > 0);
    if (__builtin_expect(!!(v16 == (uint64_t)v13 + (uint64_t)v12 * 72 || *(uint32_u *)v16 != v14), 1)) {
        return 0;
    }
    return v16 + 8;
}

uint64_t sub_143b2f980(struct s_143b2f980_0 *a1, uint16_t a2, struct s_143b2f980_2 *a3, uint32_t a4)
{
    uint16_t v1, v11;
    struct s_143b2f980_0 *v2, *v4;
    uint64_t v3, v7, v8, v14, v15, v16;
    int64_t v5, v9;
    void *v6, *v10, *v12, *v17;
    uint32_t v13, v18;

    if (a3 != NULL) {
        v1 = a3->f0x28_16;
        if (v1 != 0) {
            v2 = (struct s_143b2f980_0 *)a3->f0x20_64;
            v3 = v1;
            v4 = v2;
            v5 = v1;
            do {
                v3 = v3 >> 1;
                v6 = ((char *)((void *)v4)) + v3 * 80;
                if (*(uint32_u *)v6 < a4) {
                    v3 = ~v3 + v5;
                    v4 = ((struct s_142059100_1 *)(((char *)(v6)) + 80));
                }
                v5 = v3;
            } while (v5 > 0);
            if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 5) << 4) && v4->f0x0_32 == a4) goto L_b15;
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v7 = a2;
    v8 = v7;
    v4 = a1;
    v9 = v7;
    do {
        v8 = v8 >> 1;
        v10 = ((char *)((void *)v4)) + v8 * 80;
        if (*(uint32_u *)v10 < a4) {
            v8 = ~v8 + v9;
            v4 = ((struct s_142059100_1 *)(((char *)(v10)) + 80));
        }
        v9 = v8;
    } while (v9 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)a1 + ((uint32_t)(v7 * 5) << 4) || v4->f0x0_32 != a4), 0)) {
        return 0;
    }
L_b15:
    v11 = *(uint16_u *)&g_14926a520;
    if (v11 == 0) {
        return 0;
    }
    v12 = *(ptr_u *)&g_14926a518;
    v13 = v4->f0x40_32;
    v14 = v11;
    v15 = (uint64_t)v12;
    do {
        v16 = v14 >> 1;
        v17 = (void *)(v15 + (v16 << 5));
        v18 = *(uint32_u *)v17;
        v14 = v18 >= v13 ? v16 : ~v16 + v14;
        v15 = v18 < v13 ? (uint64_t)v17 + 32 : v15;
    } while ((int64_t)v14 > 0);
    if (__builtin_expect(!!(v15 == (uint64_t)v12 + ((uint32_t)v11 << 5) || *(uint32_u *)v15 != v13), 1)) {
        return 0;
    }
    return v15 + 8;
}

uint64_t sub_143b2fa90(struct s_143b2fa90_0 *a1, void *a2)
{
    bool v1;
    struct s_143b2fa90_32 *v2;
    struct s_143b2f750_2 *v3;

    v1 = a1->f0x20_64 == 0;
    v2 = (struct s_143b2fa90_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(((v2 == NULL) | v1) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_143b2f750_2 *)sub_143b2f5c0(a1);
    return sub_143b2f750(((struct s_142059100_1 *)(v2->f0x70_64)), v2->f0x78_16, v3, *(uint32_u *)a2);
}

uint64_t sub_143b2faf0(struct s_143b2faf0_0 *a1, void *a2)
{
    struct s_143b2faf0_32 *v1;
    struct s_143b2fb40_2 *v2;

    v1 = (struct s_143b2faf0_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143b2fb40_2 *)sub_143b2f5c0(a1);
    return sub_143b2fb40(((void *)(v1->f0x70_64)), v1->f0x78_16, v2, *(uint32_u *)a2);
}

uint64_t sub_143b2fb40(void *a1, uint16_t a2, struct s_143b2fb40_2 *a3, uint32_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v10;
    uint64_t v3, v7, v8;
    int64_t v5, v9;

    if (a3 != NULL) {
        v1 = a3->f0x10_16;
        if (v1 != 0) {
            v2 = (void *)a3->f0x8_64;
            v3 = v1;
            v4 = v2;
            v5 = v1;
            do {
                v3 = v3 >> 1;
                v6 = ((char *)(v4)) + v3 * 144;
                if (*(uint32_u *)v6 < a4) {
                    v3 = ~v3 + v5;
                    v4 = ((char *)(v6)) + 144;
                }
                v5 = v3;
            } while (v5 > 0);
            if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 9) << 4) && *(uint32_u *)v4 == a4), 0)) {
                return (uint64_t)v4 + 16;
            }
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v7 = a2;
    v8 = v7;
    v4 = a1;
    v9 = v7;
    do {
        v8 = v8 >> 1;
        v10 = ((char *)(v4)) + v8 * 144;
        if (*(uint32_u *)v10 < a4) {
            v8 = ~v8 + v9;
            v4 = ((char *)(v10)) + 144;
        }
        v9 = v8;
    } while (v9 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)a1 + ((uint32_t)(v7 * 9) << 4) && *(uint32_u *)v4 == a4), 0)) {
        return (uint64_t)v4 + 16;
    }
    return 0;
}

uint64_t sub_143b2fc00(struct s_143b2fc00_0 *a1, void *a2)
{
    bool v1;
    struct s_143b2fc00_32 *v2;
    struct s_143b2f980_2 *v3;

    v1 = a1->f0x20_64 == 0;
    v2 = (struct s_143b2fc00_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(((v2 == NULL) | v1) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_143b2f980_2 *)sub_143b2f5c0(a1);
    return sub_143b2f980(((struct s_142059100_1 *)(v2->f0x88_64)), v2->f0x90_16, v3, *(uint32_u *)a2);
}

uint64_t sub_143b2fc70(struct s_143b2fc70_0 *a1, void *a2)
{
    struct s_143b2fc70_32 *v1;
    struct s_143b2fcd0_2 *v2;

    v1 = (struct s_143b2fc70_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143b2fcd0_2 *)sub_143b2f5c0(a1);
    return sub_143b2fcd0(((void *)(v1->f0x88_64)), v1->f0x90_16, v2, *(uint32_u *)a2);
}

uint64_t sub_143b2fcd0(void *a1, uint16_t a2, struct s_143b2fcd0_2 *a3, uint32_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v10;
    uint64_t v3, v7, v8;
    int64_t v5, v9;

    if (a3 != NULL) {
        v1 = a3->f0x28_16;
        if (v1 != 0) {
            v2 = (void *)a3->f0x20_64;
            v3 = v1;
            v4 = v2;
            v5 = v1;
            do {
                v3 = v3 >> 1;
                v6 = ((char *)(v4)) + v3 * 80;
                if (*(uint32_u *)v6 < a4) {
                    v3 = ~v3 + v5;
                    v4 = ((char *)(v6)) + 80;
                }
                v5 = v3;
            } while (v5 > 0);
            if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 5) << 4) && *(uint32_u *)v4 == a4), 0)) {
                return (uint64_t)v4 + 16;
            }
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v7 = a2;
    v8 = v7;
    v4 = a1;
    v9 = v7;
    do {
        v8 = v8 >> 1;
        v10 = ((char *)(v4)) + v8 * 80;
        if (*(uint32_u *)v10 < a4) {
            v8 = ~v8 + v9;
            v4 = ((char *)(v10)) + 80;
        }
        v9 = v8;
    } while (v9 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)a1 + ((uint32_t)(v7 * 5) << 4) && *(uint32_u *)v4 == a4), 0)) {
        return (uint64_t)v4 + 16;
    }
    return 0;
}

uint64_t sub_143b2fd80(struct s_143b2fd80_0 *a1, void *a2)
{
    bool v1;
    struct s_143b2fd80_32 *v2;
    struct s_143b2f860_2 *v3;

    v1 = a1->f0x20_64 == 0;
    v2 = (struct s_143b2fd80_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(((v2 == NULL) | v1) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_143b2f860_2 *)sub_143b2f5c0(a1);
    return sub_143b2f860(((struct s_142059100_1 *)(v2->f0xa0_64)), v2->f0xa8_16, v3, *(uint32_u *)a2);
}

uint64_t sub_143b2fdf0(struct s_143b2fdf0_0 *a1, void *a2)
{
    struct s_143b2fdf0_32 *v1;
    struct s_143b2fe50_2 *v2;

    v1 = (struct s_143b2fdf0_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143b2fe50_2 *)sub_143b2f5c0(a1);
    return sub_143b2fe50(((void *)(v1->f0xa0_64)), v1->f0xa8_16, v2, *(uint32_u *)a2);
}

uint64_t sub_143b2fe50(void *a1, uint16_t a2, struct s_143b2fe50_2 *a3, uint32_t a4)
{
    uint16_t v1;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v5, v8, v9;
    uint32_t v7, v11;

    if (a3 != NULL) {
        v1 = a3->f0x40_16;
        if (v1 != 0) {
            v2 = (void *)a3->f0x38_64;
            v3 = v1;
            v4 = (uint64_t)v2;
            do {
                v5 = v3 >> 1;
                v6 = (void *)(v4 + (v5 << 7));
                v7 = *(uint32_u *)v6;
                v3 = v7 >= a4 ? v5 : ~v5 + v3;
                v4 = v7 < a4 ? (uint64_t)v6 + 128 : v4;
            } while ((int64_t)v3 > 0);
            if (__builtin_expect(!!(v4 != (uint64_t)v2 + ((uint32_t)v1 << 7) && *(uint32_u *)v4 == a4), 0)) {
                return v4 + 16;
            }
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v8 = a2;
    v4 = (uint64_t)a1;
    do {
        v9 = v8 >> 1;
        v10 = (void *)(v4 + (v9 << 7));
        v11 = *(uint32_u *)v10;
        v8 = v11 >= a4 ? v9 : ~v9 + v8;
        v4 = v11 < a4 ? (uint64_t)v10 + 128 : v4;
    } while ((int64_t)v8 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)a1 + ((uint32_t)a2 << 7) && *(uint32_u *)v4 == a4), 0)) {
        return v4 + 16;
    }
    return 0;
}

void sub_143b2ff10(struct s_143b2ff10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7;
    void *v5, *v6;

    if (a2 > 2) {
        return;
    }
    v1 = a2 + 4;
    if (!(((uint32_t)119 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    v2 = a1->f0x14c_32;
    if (v2 == a1->f0x148_32) {
        return;
    }
    v3 = *(uint32_u *)(g_14652b830 + ((uint64_t)v1 << 2));
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = ((char *)((void *)a1)) + 336;
        v6 = v5;
        v7 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v6 != v3) {
            if (v7 == 4) {
                v4 = v2;
                goto L_b10;
            }
            v6 = ((char *)(v6)) + 4;
            v7 = v7 - 4;
        }
        if (!((((uint64_t)v6 - (uint64_t)v5) >> 33) & 1)) {
            return;
        }
        v4 = v2;
    }
L_b10:
    a1->f0x14c_32 = v2 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 336) = v3;
    return;
}

int8_t sub_143b2ff90(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 4) - 16;
    v2 = 0;
    for (;;) {
        v3 = *(uint8_t *)(((char *)(a2)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 16;
        } else {
            break;
        }
    }
    return v3;
}

void sub_143b2ffc0(void *a1, void *a2)
{
    *(uint128_u *)a2 = 0;
    if (a1 != NULL) {
        *(uint128_u *)a2 = *(uint128_u *)(((char *)(a1)) + 152);
    }
    return;
}

void sub_143b2ffe0(void *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_143b2ffc0(a1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, a2);
    return;
}

void sub_143b30020(void *a1, void *a2)
{
    uint128_t local_28;

    sub_143b2ffc0(a1, &local_28);
    *(uint128_u *)a2 = local_28;
    return;
}

float sub_143b30050(struct s_143b30050_0 *a1)
{
    if (a1 == NULL) {
        return 10.0f;
    }
    return as_f32(a1->f0x88_32);
}

void sub_143b30070(struct s_143b30070_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143b30070_32 *v3;
    void *v6, *v10;
    struct s_143b30070_33 *v7;
    uint128_t v8, v9;
    v256_t v11;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x18_32;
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
                        v7 = (struct s_143b30070_33 *)a1->f0x28_64;
                        if (v7 != NULL) {
                            v8 = *(uint128_t *)(((char *)((void *)v7)) + 64);
                            v9 = v7->f0x30_32;
                            v10 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                            local_18 = v8;
                            local_28 = *(uint128_t *)v7;
                            sub_143b30140(a2, v10, v9, ((struct s_1403f92e0_32 *)(&local_18)), ((uint64_t)(&local_28)));
                            return;
                        }
                    }
                }
            }
        }
    }
    v11 = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 112);
    *(v256_u *)a2 = v11;
    return;
}

void sub_143b30140(void *a1, void *a2, uint128_t a3, struct s_143b30140_3 *a4, uint64_t a5)
{
    struct s_143b30140_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105;
    float v32, v33;

    v1 = (struct s_143b30140_32 *)a5;
    v2 = a4->f0x0_32;
    v3 = (uint128_t)as_u32(0.63661975f * a4->f0x0_f32);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0);
    v15 = v_select32x4(v14, v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = a4->f0x4_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = a4->f0x8_f32;
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v32), (uint128_t)as_u32(v32), a3));
    v34 = (uint128_t)as_u32(v33 * 0.63661975f);
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = *(uint128_t *)(((char *)(a2)) + 64);
    v37 = v_ftosi_rtz32x4(v_fadd32x4((v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v35));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v39, v40), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v42 = v_fmul32x4(v16, v36);
    v43 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v37 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v41, v43);
    v46 = v_select32x4(v_sub32x4(0, v44), v41, v43);
    v47 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = *(uint128_t *)(((char *)(a2)) + 80);
    v49 = v_fmul32x4(v15, v36);
    v50 = v_shuffle32x4(v42, v42, 3, 2, 5, 7);
    v51 = v_fsub32x4(v50, v49);
    v52 = v_shuffle32x4(insert128(v36, (uint64_t)v_fadd32x4(v49, v50), 64, 64), v51, 0, 1, 6, 3);
    v53 = v_fmul32x4(v16, v48);
    v54 = v_fmul32x4(v15, v48);
    v55 = v_shuffle32x4(v52, v52, 0, 2, 7, 7);
    v56 = v_shuffle32x4(v53, v53, 3, 2, 5, 7);
    v57 = v_fsub32x4(v56, v54);
    v58 = *(uint128_t *)(((char *)(a2)) + 96);
    v59 = v_shuffle32x4(insert128(v48, (uint64_t)v_fadd32x4(v54, v56), 64, 64), v57, 0, 1, 6, 3);
    v60 = v_shuffle32x4(v59, v59, 0, 2, 7, 7);
    v61 = v_fmul32x4(v16, v58);
    v62 = v_fmul32x4(v15, v58);
    v63 = v_shuffle32x4(v61, v61, 3, 2, 5, 7);
    v64 = v_fsub32x4(v63, v62);
    v65 = v_fmul32x4(v55, v31);
    v66 = v_fmul32x4(v55, v30);
    v67 = v_shuffle32x4(v65, v65, 2, 3, 4, 7);
    v68 = v_fsub32x4(v67, v66);
    v69 = v_fmul32x4(v60, v31);
    v70 = v_fmul32x4(v60, v30);
    v71 = v_shuffle32x4(v69, v69, 2, 3, 4, 7);
    v72 = v_fsub32x4(v71, v70);
    v73 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v67, v66), v51, 1, 3), v68, 0, 2, 4, 5);
    v74 = v_shuffle32x4(insert128(v58, (uint64_t)v_fadd32x4(v62, v63), 64, 64), v64, 0, 1, 6, 3);
    v75 = v_shuffle32x4(v74, v74, 0, 2, 7, 7);
    v76 = v_fmul32x4(v75, v31);
    v77 = v_fmul32x4(v75, v30);
    v78 = v_shuffle32x4(v76, v76, 2, 3, 4, 7);
    v79 = v_fsub32x4(v78, v77);
    v80 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v77, v78), v64, 1, 3), v79, 0, 2, 4, 5);
    v81 = v_select32x4(v_eq32x4(v_sub32x4(v37, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v71, v70), v57, 1, 3), v72, 0, 2, 4, 5);
    v83 = v_fmul32x4(v73, v81);
    v84 = v_fmul32x4(v47, v73);
    v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
    v86 = v_fadd32x4(v85, v84);
    v87 = v_fmul32x4(v82, v81);
    v88 = v_fmul32x4(v80, v81);
    v89 = v_fmul32x4(v47, v82);
    v90 = v_fmul32x4(v47, v80);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v85, v84), v86, 0, 4, 1, 5), v_shuffle32x4(v68, v86, 0, 1, 5, 7), 2, 1, 4, 6);
    v91 = v_shuffle32x4(v87, v87, 1, 0, 7, 7);
    v92 = v_shuffle32x4(v88, v88, 1, 0, 7, 7);
    v93 = v_fadd32x4(v91, v89);
    v94 = v_fadd32x4(v92, v90);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v91, v89), v93, 0, 4, 1, 5), v_shuffle32x4(v72, v93, 0, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v90), v94, 0, 4, 1, 5), v_shuffle32x4(v79, v94, 0, 1, 5, 7), 2, 1, 4, 6);
    v95 = v1->f0x0_32;
    v96 = *(uint128_t *)(((char *)(a2)) + 112);
    v97 = v1->f0x4_32;
    v98 = v1->f0x8_32;
    v99 = v_fmuladd32x4(v58, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v96)));
    v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v101 = v_shuffle32x4(v99, v96, 0, 1, 2, 7);
    v102 = v_fround_rtz32x4(v_fmul32x4(v101, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100)));
    v103 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
    v104 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v96), 0, 1, 2, 7);
    v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104);
    return;
}

void sub_143b30720(struct s_143b30720_0 *a1, void *a2)
{
    void *v1, *v3;
    v256_t v2, v4;
    uint128_t local_b8;
    uint8_t local_a8[80];
    uint8_t local_58[72];

    v1 = ((char *)((void *)a1)) + 80;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 112;
    *(v256_u *)&local_a8[48] = *(v256_u *)v3;
    *(v256_u *)&local_a8[16] = v2;
    v4 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v1 = *(v256_u *)a2;
    *(v256_u *)v3 = v4;
    if (a1->f0xac_32 != 0) {
        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)(a2)) + 48);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), local_a8);
        sub_143b307d0(a1, ((struct s_1401013c0_1 *)(local_58)));
        local_b8 = *(uint128_t *)&local_a8[64];
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_b8);
        sub_143b30800(a1->f0xac_32, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

void sub_143b307d0(struct s_143b307d0_0 *a1, struct s_142d3e410_1 *a2)
{
    a1->f0xac_32 = (uint32_t)sub_142d3e6e0(((struct s_14050b590_0 *)(*(uint64_u *)&g_14926a9b0)), a1->f0xac_32, a2);
    return;
}

void sub_143b30800(uint32_t a1, struct s_1451ab600_1 *a2)
{
    sub_142d3f3d0(((struct s_140117a50_0 *)(*(uint64_u *)&g_14926a9b0)), a1, a2); return;
}

int8_t sub_143b30820(struct s_143b30820_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x40_32 >> (a2 & 0x1f)) & 1;
}

void sub_143b30840(struct s_143b30840_0 *a1)
{
    uint32_t local_2c;
    uint8_t local_28[16];

    if ((uint8_t)sub_144d9d7a0(a1->f0x1a8_16, a1->f0x1aa_16) == 0) {
        sub_143b2e050(a1, local_28);
        sub_144decea0(((struct s_1401decb0_0 *)(&local_2c)), local_28, 0);
        a1->f0x1a8_32 = local_2c;
    }
    return;
}

void sub_143b308a0(struct s_143b308a0_0 *a1, void *a2)
{
    struct s_143b308a0_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0x1a8_16, a1->f0x1aa_16) == 0), 1)) {
        v1 = (struct s_143b308a0_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
        if (v1 != NULL && v1->f0x40_32 == 1) {
            sub_143b30840(a1);
        }
    }
    *(uint32_u *)a2 = a1->f0x1a8_32;
    return;
}

int32_t sub_143b30900(struct s_143b30900_0 *a1)
{
    struct s_143b30900_32 *v1;
    uint32_t v2, v3, v6, v11;
    uint16_t v4;
    struct s_143b30900_33 *v5, *v8;
    uint64_t v7, v9;
    void *v10;
    float v12, v13, v14, v18, v19, v20, v22, v23;
    uint128_t v15, v16, v17, v21;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_143b30900_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = v1->f0x5c_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = *(uint16_u *)&g_14926a598;
        if (v4 == 0) {
            return 0;
        }
        v5 = ((struct s_143b30900_33 *)(*(ptr_u *)&g_14926a590));
        v6 = a1->f0x1a0_32;
        v7 = v4;
        v8 = v5;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + (v9 << 5);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v3 ? v9 : ~v9 + v7;
            v8 = (struct s_143b30900_33 *)(v11 < v3 ? (uint64_t)v10 + 32 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if (__builtin_expect(!!((uint64_t)v8 == (uint64_t)v5 + ((uint32_t)v4 << 5) || v8->f0x0_32 != v3 || v6 == 4), 0)) {
            return 0;
        }
        v12 = v8->f0x4_f32;
        if (v12 > 0.0f) {
            if (*(float_u *)&g_14ab46204 >= v12) {
                return 47;
            }
        }
        v13 = v8->f0xc_f32;
        if (v13 > 0.0f) {
            if (*(float_u *)&g_14ab46214 >= v13) {
                return 49;
            }
        }
        v14 = v8->f0x8_f32;
        if (v14 > 0.0f && *(float_u *)&g_14ab46208 >= v14) {
            return 48;
        }
        if (v8->f0x1c_f32 > 0.0f) {
            sub_143b2e050(a1, local_48);
            sub_144fe4760(&local_38, ((struct s_140014c20_0 *)(local_48)), 7);
            v15 = local_38;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32))) >= v8->f0x1c_f32) {
                return 52;
            }
        }
        v20 = v8->f0x10_f32;
        if (v20 > 0.0f) {
            if (*(float_u *)&g_14ab46354 >= v20) {
                return 53;
            }
        }
        if (!(v8->f0x18_f32 > 0.0f)) {
            if (!(v8->f0x14_f32 > 0.0f)) {
                return 0;
            }
        }
        sub_143b2e050(a1, local_58);
        ((void (*)(FD_ANYARGS))sub_14506f480)(local_58, 1,   &v21);
        v22 = v8->f0x14_f32;
        if (v22 > 0.0f) {
            if (v22 > as_f32((uint32_t)v21)) {
                return 51;
            }
        }
        v23 = v8->f0x18_f32;
        if (v23 > 0.0f) {
            if (as_f32((uint32_t)v21) >= v23) {
                return 50;
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_143b30b50(struct s_143b30b50_0 *a1)
{
    struct s_143b30b50_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_143b30b50_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    if (v2 != 2) {
        v3 = v2;
    } else {
        sub_143b30bb0(a1, ((struct s_14046d820_33 *)(((char *)((void *)a1)) + 192)), ((char *)((void *)a1)) + 188);
        v3 = *(uint32_u *)(a1->f0x20_64 + 24);
    }
    if (v3 == 3) {
        sub_143b30bb0(a1, ((struct s_14046d820_33 *)(((char *)((void *)a1)) + 240)), ((char *)((void *)a1)) + 232); return;
    }
    return;
}

void sub_143b30bb0(struct s_143b2e050_0 *a1, struct s_143b30bb0_1 *a2, void *a3)
{
    int32_t v1, v3, v27, v28;
    uint128_t v2, v21, v22, v23;
    uint32_t v4, v8, v18;
    float v5, v24;
    void *v6, *v14;
    struct s_143b30bb0_32 *v7;
    struct s_143b30bb0_33 *v9;
    uint8_t v10;
    struct s_143b30bb0_35 *v11;
    uint64_t v12, v16, v19, v25;
    struct s_143b30bb0_34 *v13, *v15, *v17, *v20, *v26;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint32_u *)a3 = *(uint32_u *)a3 | 0x1ffff;
    sub_143b2e050(a1, &local_88);
    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        local_ac = 0x1ffff;
    } else {
        v2 = local_88;
        local_ac = 0x1ffff;
        v3 = 0;
        v4 = v1;
        v5 = 3.4028235e38f;
        do {
            v6 = (void *)a2->f0x0_64;
            v7 = ((struct s_140063cc0_0 *)(*(ptr_u *)(((char *)(v6)) + ((int64_t)v3 << 3))));
            if (v7 == NULL) goto continue_b44;
            if (v7->f0x4_8 != 1) goto continue_b44;
            if ((v7->f0x5_8 & 1) == 0) goto continue_b44;
            v8 = v7->f0x0_32;
            v9 = (struct s_143b30bb0_33 *)sub_144dd0bd0(v8);
            if (v9 != NULL) {
                v10 = v9->f0x30_8;
                if (!(v10 == 2)) {
                    if (v10 != 3) {
                        if (v4 == 0) goto L_b43;
                        v16 = v8 % v4;
                        v13 = ((struct s_143b30bb0_34 *)(*(ptr_u *)(((char *)(v6)) + (v16 << 3))));
                        if (v13 == NULL) goto L_b43;
                        if (v8 == v13->f0x0_32) {
                            v14 = ((char *)(v6)) + (v16 << 3);
                            goto L_b42;
                        }
                        for (;;) {
                            v17 = (struct s_143b30bb0_34 *)v13->f0x8_64;
                            if (v17 == NULL) goto L_b43;
                            if (v8 == v17->f0x0_32) {
                                v14 = ((char *)((void *)v13)) + 8;
                                v13 = v17;
                                goto L_b42;
                            }
                            v13 = v17;
                        }
                    }
                    v18 = v9->f0x9c_32;
                    if (sub_143b28af0(v18) == 0) {
                        if (v4 == 0) goto L_b43;
                        v19 = v8 % v4;
                        v13 = ((struct s_143b30bb0_34 *)(*(ptr_u *)(((char *)(v6)) + (v19 << 3))));
                        if (v13 == NULL) goto L_b43;
                        if (v8 == v13->f0x0_32) {
                            v14 = ((char *)(v6)) + (v19 << 3);
                            goto L_b42;
                        }
                        for (;;) {
                            v20 = (struct s_143b30bb0_34 *)v13->f0x8_64;
                            if (v20 == NULL) goto L_b43;
                            if (v8 == v20->f0x0_32) {
                                v14 = ((char *)((void *)v13)) + 8;
                                v13 = v20;
                                goto L_b42;
                            }
                            v13 = v20;
                        }
                    }
                    if ((v9->f0xe8_32 & 0x380000) == 0x180000) goto continue_b44;
                    if ((uint8_t)sub_14528a130(v18) != 0) goto continue_b44;
                } else {
                    v11 = (struct s_143b30bb0_35 *)sub_143b2a3d0(v9->f0x9c_32);
                    if (v11 == NULL) {
                        if (v4 == 0) goto L_b43;
                        v12 = v8 % v4;
                        v13 = ((struct s_143b30bb0_34 *)(*(ptr_u *)(((char *)(v6)) + (v12 << 3))));
                        if (v13 == NULL) goto L_b43;
                        if (v8 == v13->f0x0_32) {
                            v14 = ((char *)(v6)) + (v12 << 3);
                            goto L_b42;
                        }
                        for (;;) {
                            v15 = (struct s_143b30bb0_34 *)v13->f0x8_64;
                            if (v15 == NULL) goto L_b43;
                            if (v8 == v15->f0x0_32) {
                                v14 = ((char *)((void *)v13)) + 8;
                                v13 = v15;
                                goto L_b42;
                            }
                            v13 = v15;
                        }
                    }
                    if ((v9->f0xe8_32 & 0x380000) == 0x180000 || (v11->f0x10_8 & 1) != 0) goto continue_b44;
                }
                local_a8 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                sub_144dc3790(&local_a8, &local_98);
                v21 = v_fsub32x4(v2, local_98);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                if (!(v5 > v24)) goto continue_b44;
                local_ac = v8;
                v5 = v24;
                goto continue_b44;
            }
            if (v4 != 0) {
                v25 = v8 % v4;
                v13 = ((struct s_143b30bb0_34 *)(*(ptr_u *)(((char *)(v6)) + (v25 << 3))));
                if (v13 == NULL) goto L_b43;
                if (v8 == v13->f0x0_32) {
                    v14 = ((char *)(v6)) + (v25 << 3);
                } else {
                    for (;;) {
                        v26 = (struct s_143b30bb0_34 *)v13->f0x8_64;
                        if (v26 == NULL) goto L_b43;
                        if (v8 == v26->f0x0_32) {
                            v14 = ((char *)((void *)v13)) + 8;
                            v13 = v26;
                            break;
                        }
                        v13 = v26;
                    }
                }
            L_b42:
                *(uint64_u *)v14 = v13->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                a2->f0x10_32 = a2->f0x10_32 - 1;
            }
        L_b43:
            v3 = v3 - 1;
        continue_b44:
            v27 = a2->f0x8_32;
            v28 = v3 + 1;
            v3 = v28;
            v4 = v27;
        } while (v3 < (int32_t)v4);
    }
    *(uint32_u *)a3 = local_ac;
    return;
}

int32_t sub_143b30e60(struct s_143b30e60_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143b30e60_32 *v1;
    struct s_143b30e60_33 *v2;
    uint16_t v3, v22;
    struct s_143b30e60_34 *v4;
    struct s_143b30e60_35 *v5;
    uint32_t v6, v16, v17, v24, v25, v26, v30, v34, v39, v40, v41, v47;
    int32_t v7, v44, v46;
    void *v8, *v11, *v13, *v21, *v23, *v38;
    uint64_t v9, v10, v14, v15, v20, v27, v28, v31, v35, v37;
    int64_t v12;
    struct s_143b30e60_36 *v18, *v36;
    struct s_143b30e60_37 *v19, *v29;
    uint8_t v32, v33;
    struct s_143b30e60_38 *v42;
    struct s_143b30e60_39 *v43;
    bool v45;

    if (__builtin_expect(!!(a1->f0x94_32 != -1), 1)) {
        return 0;
    }
    v1 = (struct s_143b30e60_32 *)a1->f0x20_64;
    v2 = (struct s_143b30e60_33 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 28;
    }
    v3 = v2->f0xd0_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_143b30e60_34 *)v1->f0x50_64;
    if (__builtin_expect(!!((v4 == NULL || v4->f0x10_32 == 0) && v1->f0x18_32 != 4), 0)) {
        return 28;
    }
    if (a2 != 0) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 192));
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)(v5->f0x8_64 + (uint64_t)v6 * 80) == a2) break;
            v7 = v6 + 1;
            if (v7 < v5->f0x10_16) {
                v6 = v7;
            } else {
                v6 = 0;
                v5 = NULL;
            }
            if (v6 == 0 && v5 == NULL) {
                return 28;
            }
        }
        v8 = (void *)v2->f0xc8_64;
        if (v2->f0xc0_8 == 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)v8 == a2) {
                    a1->f0x94_32 = v9;
                    return 0;
                }
                v9 = v9 + 1;
                v8 = ((char *)(v8)) + 80;
            } while (v3 != v9);
            v9 = 0xffffffff;
        } else {
            v10 = v3;
            v11 = v8;
            v12 = v3;
            do {
                v10 = v10 >> 1;
                v13 = ((char *)(v11)) + v10 * 80;
                if (*(uint32_u *)v13 < a2) {
                    v10 = ~v10 + v12;
                    v11 = ((char *)(v13)) + 80;
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == ((uint32_t)((uint64_t)v3 * 5) << 4) + (uint64_t)v8 || *(uint32_u *)v11 != a2) {
                v9 = 0xffffffff;
            } else {
                v9 = ((uint64_t)v11 - (uint64_t)v8) / 80;
            }
        }
        a1->f0x94_32 = v9;
        return 0;
    }
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    v16 = ((uint32_t)v15 & 0x7fff) % v3;
    v17 = v16 + (uint64_t)v3;
    v18 = ((struct s_1400beae0_2 *)(*(ptr_u *)&g_14926a500));
    v19 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 104));
    v20 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v20;
    v21 = (void *)v2->f0xc8_64;
    v22 = *(uint16_u *)&g_14926a508;
    v23 = ((char *)((void *)v18)) + (uint64_t)v22 * 72;
    v24 = 28;
    v25 = 0;
    for (;;) {
        if (((uint8_t)v20 & 0x10) != 0) {
            v26 = (v16 + v25) % v3;
        } else {
            v26 = (int32_t)(v17 - v25) % v3;
        }
        v27 = v26;
        v28 = v27 * 80 + (uint64_t)v21;
        if (__builtin_expect(!!(a3 == 0), 1)) {
            if ((uint8_t)sub_143b31250(sub_14093bed0(v1->f0x0_32, *(uint32_u *)v28)) != 0) {
                v24 = 29;
                goto continue_b21;
            }
        }
        v29 = (struct s_143b30e60_37 *)(*(uint16_u *)(v28 + 24) == 0 ? (uint64_t)v19 : v28 + 8);
        if (v29->f0x10_16 == 0) {
            a1->f0x94_32 = v26;
            v24 = v24;
            return ((int32_t)v27 >> 31) & v24;
        }
        v30 = 0;
        do {
            v31 = v29->f0x8_64 + (uint64_t)v30 * 144;
            if (v22 == 0) {
                v32 = 0;
                v33 = 0;
            } else {
                v34 = *(uint32_u *)(v31 + 64);
                v35 = v22;
                v36 = v18;
                do {
                    v37 = v35 >> 1;
                    v38 = ((char *)((void *)v36)) + v37 * 72;
                    v39 = *(uint32_u *)v38;
                    v35 = v39 >= v34 ? v37 : ~v37 + v35;
                    v36 = (struct s_143b30e60_36 *)(v39 < v34 ? (uint64_t)v38 + 72 : (uint64_t)v36);
                } while ((int64_t)v35 > 0);
                if (__builtin_expect(!!(v36 == v23), 1)) {
                    v32 = 0;
                    v33 = 0;
                } else if (v36->f0x0_32 != v34) {
                    v32 = 0;
                    v33 = 0;
                } else {
                    v40 = v36->f0x18_32;
                    v33 = (v40 >> 10) & 1;
                    v32 = (v40 >> 11) & 1;
                }
            }
            if ((v32 | v33) != 1) goto continue_b40;
            v41 = *(uint32_u *)(v31 + 112);
            if (v41 == 0) goto continue_b40;
            v42 = (struct s_143b30e60_38 *)sub_145168730(v41);
            if (__builtin_expect(!!(v42 == NULL), 0)) {
                v24 = 56;
                goto continue_b21;
            }
            v43 = (struct s_143b30e60_39 *)sub_144fdec90(((struct s_14012eab0_0 *)(v42->f0x38_64)));
            if (v43 == NULL) {
                v24 = 56;
                goto continue_b21;
            }
            if (v32 != 0) {
                if ((*(uint8_t *)(sub_144e59150(v43->f0x9c_32) + 43) & 8) == 0) {
                    v24 = 56;
                    goto continue_b21;
                }
            }
            if (v33 != 0) {
                if ((*(uint8_t *)(sub_144e59150(v43->f0x9c_32) + 43) & 8) != 0) {
                    v24 = 56;
                    goto continue_b21;
                }
            }
        continue_b40:
            v44 = v30 + 1;
            v45 = v44 >= v29->f0x10_16;
            v46 = v45 ? 0 : v44;
            v29 = v45 ? NULL : v29;
            v30 = v46;
        } while (v30 != 0 || v29 != NULL);
        a1->f0x94_32 = v26;
        v24 = v24;
        return ((int32_t)v27 >> 31) & v24;
    continue_b21:
        v47 = v25 + 1;
        if (__builtin_expect(!!(v47 == v3), 0)) {
            v27 = a1->f0x94_32;
            break;
        }
        v25 = v47;
    }
    return ((int32_t)v27 >> 31) & v24;
}

int8_t sub_143b31250(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11;
    uint8_t v8;
    void *v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25708;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = *(uint64_u *)&g_149e25710;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (v7 != 0 && v7 != a1) {
        v9 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v2;
            v10 = v6 << 4;
            v11 = *(uint64_u *)(v5 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != a1);
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        return *(uint32_u *)&g_14abbef40 < *(uint32_u *)(v5 + (v6 << 4) + 8);
    }
    return 0;
}

int8_t sub_143b31320(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (a1 & 1) == 0 ? (uint32_t)0x7530 : 1000;
        v3 = sub_144dc06d0(a2, *(uint32_u *)&g_14abbef40);
        v1 = (uint32_t)v3 > v2;
    }
    return v1;
}

int32_t sub_143b31360(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 1;
    do {
        v4 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 32);
        if (v4 == 3) break;
        v3 = (v3 != 0) & (v4 == 4);
        v2 = v2 + 8;
    } while (v1 != v2);
    return v4 != 3 ? ((uint32_t)v3 & 1) << 1 : 1;
}

int32_t sub_143b313b0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    struct s_143b313b0_32 *v2;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = a1;
    } else {
        v2 = ((struct s_1400ea130_2 *)(*(ptr_u *)a2));
        if (v2->f0x1e_16 == 0) {
            v1 = a1;
            rax = 0;
        } else {
            v3 = 0;
            do {
                rax = sub_143b31400(((struct s_14069b400_1 *)(((uint64_t)(uint32_t)v3 << 6) + v2->f0x0_64)));
                if ((uint8_t)rax != 0) {
                    return (__clobbered_rcx & 0xffffffffffffff00) | (((uint32_t)a1 != 0) & (uint8_t)rax);
                }
                v3 = v3 + 1;
                v1 = v2->f0x1e_16;
            } while (v3 != v1);
        }
    }
    return (v1 & 0xffffffffffffff00) | (((uint32_t)a1 != 0) & (uint8_t)rax);
}

int32_t sub_143b31400(struct s_143b31400_0 *a1)
{
    uint32_t v1, v4, v13;
    uint64_t v2, v8, v12, v17, v19, v20, v21;
    struct s_144e258f0_0 *v3;
    void *v5, *v6, *v10, *v14;
    struct s_143b31400_34 *v7;
    struct s_143b31400_35 *v9;
    uint128_t v11;
    struct s_143b31400_36 *v15;
    struct s_143b31400_38 *v16, *v22;
    int16_t v18, v23;

    v1 = a1->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        return 0;
    }
    if (*(uint64_u *)v2 == 0) {
        return 0;
    }
    v3 = (struct s_144e258f0_0 *)sub_140aaaec0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef4040(v3) != 0) {
        return 0;
    }
    v4 = a1->f0x20_32;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = ((char *)(v5)) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) == (uint16_t)(v4 >> 16)) {
        v7 = ((struct s_143b31400_34 *)(*(ptr_u *)v6));
        v8 = sub_144e258f0(v3);
        if (v7 != NULL) {
            v9 = (struct s_143b31400_35 *)v7->f0x8_64;
            if (v9 != NULL) {
                v10 = (void *)v9->f0x20_64;
                if (((v10 == NULL) | (v8 != (uint64_t)v7)) == 0) {
                    v11 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + 32), *(uint128_u *)(((char *)(v10)) + 48));
                    if (0.1f >= as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) * as_f32((uint32_t)v11) * as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))) {
                        return 0;
                    }
                }
            }
        }
    }
    v12 = a1->f0x20_64;
    v13 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    v14 = ((char *)(v5)) + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(((char *)(v14)) + 8) != (uint16_t)(v12 >> 16)) {
        return v13;
    }
    v15 = ((struct s_143b31400_36 *)(*(ptr_u *)v14));
    if (v15 == NULL) {
        return v13;
    }
    v16 = ((struct s_140651870_40 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
    if (v16 == NULL) {
        return v13;
    }
    v17 = v12 >> 32;
    if ((uint16_t)(v12 >> 32) != 0xfffe && v16->f0x10_8 == 6) {
        v18 = (uint16_t)sub_1403dc2f0(v15, v17);
        if (v18 == 0xffff || v18 >= v16->f0x9a_16 || *(uint64_u *)(v16->f0x70_64 + ((uint64_t)v18 << 3)) == 0) {
            return v13;
        }
        v19 = a1->f0x20_64;
        v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
            v21 = 0;
            return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
        }
        v15 = ((struct s_143b31400_36 *)(*(ptr_u *)v20));
        if (v15 == NULL) {
            v21 = 0;
            return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
        }
        v17 = v19 >> 32;
    }
    v21 = v15->f0xf8_64;
    if ((uint16_t)v17 == 0xfffe) {
        return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
    }
    v22 = ((struct s_140651870_40 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
    if (v22->f0x10_8 != 6) {
        return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
    }
    if (v22->f0x88_64 == 0) {
        return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
    }
    v23 = (uint16_t)sub_1403dc2f0(v15, v17);
    if (v23 == 0xffff) {
        v21 = 0;
        return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
    }
    v21 = v21 & *(uint64_u *)(v22->f0x88_64 + ((uint32_t)v23 << 4));
    return (v21 & 0xffffffffffffff00) | (uint8_t)!((v21 >> 19) & 1);
}

void sub_143b315f0(struct s_143b315f0_0 *a1, struct s_1400d0320_0 *a2, struct class_14652a400 *a3)
{
    struct s_1400d0320_1 *v1;
    struct s_143b315f0_32 *v2;
    struct s_143b315f0_33 *v3;
    uint32_t v4, v6, v12, v15, v16, v18;
    struct s_143b315f0_34 *v5;
    struct s_143b315f0_35 *v7;
    struct s_1400d0320_1 *v8;
    int32_t v9, v11, v23, v25, v28, v30;
    bool v10;
    uint64_t v13, v20, v21;
    struct s_143b315f0_36 *v14;
    void *v17, *v19, *v26, *v31;
    struct s_1400d0320_1 *v22;
    int64_t v24, v29;
    struct s_1400d0320_1 *v27;
    struct s_1400d0320_1 *v32;
    uint32_t local_3c;

    v1 = (struct s_1400d0320_1 *)a1->f0x118_64;
    if (v1 != NULL) {
        sub_1400d0320(a2, v1, 0);
    }
    v2 = (struct s_143b315f0_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v2 != NULL && v2->f0x78_16 != 0) {
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 104));
        v4 = 0;
        do {
            local_3c = *(uint32_u *)(v3->f0x8_64 + (uint64_t)v4 * 144);
            v5 = (struct s_143b315f0_34 *)sub_143b2faf0(a1, &local_3c);
            if (v5 == NULL) goto continue_b10;
            v6 = v5->f0x60_32;
            if (v6 == 0) goto continue_b10;
            v7 = (struct s_143b315f0_35 *)sub_145168730(v6);
            if (v7 == NULL) goto continue_b10;
            v8 = (struct s_1400d0320_1 *)sub_144fdec90(((struct s_14012eab0_0 *)(v7->f0x38_64)));
            if (v8 != NULL) {
                sub_1400d0320(a2, v8, 0);
            }
        continue_b10:
            v9 = v4 + 1;
            v10 = v9 >= v3->f0x10_16;
            v3 = v10 ? NULL : v3;
            v11 = v10 ? 0 : v9;
            v4 = v11;
        } while (v4 != 0 || v3 != NULL);
    }
    v12 = a1->f0x18_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                v16 = v14->f0x30_32;
                if ((v15 & v16) == v16) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        sub_1400d0320(a2, ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)), 0);
                    }
                }
            }
        }
    }
    if (a3 != NULL) {
        v18 = a3->f0x6c_32;
        if (v18 != 0) {
            v19 = (void *)a3->f0x70_64;
            v20 = (uint64_t)v18 << 6;
            v21 = 0;
            do {
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v19)) + v21 + 8)));
                if (v22 != NULL) {
                    sub_1400d0320(a2, v22, 0);
                }
                v21 = v21 + 64;
            } while (v20 != v21);
        }
    }
    v23 = a1->f0xc8_32;
    if (v23 >= 1) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = *(ptr_u *)(a1->f0xc0_64 + (v24 << 3));
            if (v26 == NULL) goto continue_b29;
            v27 = (struct s_1400d0320_1 *)sub_144de7c70(*(uint32_u *)v26);
            if (v27 != NULL) {
                sub_1400d0320(a2, v27, 0);
                v25 = a1->f0xc8_32;
            }
        continue_b29:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0xf8_32;
    if (v28 < 1) {
        return;
    }
    v29 = 0;
    v30 = v28;
    do {
        v31 = *(ptr_u *)(a1->f0xf0_64 + (v29 << 3));
        if (v31 == NULL) goto continue_b35;
        v32 = (struct s_1400d0320_1 *)sub_144dd0bd0(*(uint32_u *)v31);
        if (v32 != NULL) {
            sub_1400d0320(a2, v32, 0);
            v30 = a1->f0xf8_32;
        }
    continue_b35:
        v29 = v29 + 1;
    } while (v29 < v30);
    return;
}

int32_t sub_143b31800(struct s_143b31800_0 *a1, struct class_14652a400 *a2)
{
    struct s_143b31800_32 *v1;
    uint32_t v2, v3, v5, v6, v12, v15, v16, v21, v50;
    void *v4, *v9, *v14, *v18, *v22, *v23, *v27, *v32, *v41;
    struct s_143b31800_33 *v7;
    uint64_t v8, v13, v17, v19, v20, v34, v35, v36, v37, v39, v44, v46, v51;
    struct s_143b31800_34 *v10;
    bool v11, v48;
    v256_t v24, v25, v26, v28, v29, v30;
    uint128_t v31;
    struct s_143b31800_37 *v33, *v40, *v42;
    uint16_t v38;
    struct s_143b31800_36 *v43;
    struct class_14652a400 *v45;
    int32_t v47, v49;
    uint64_t local_e70;
    uint64_t local_e68;
    uint64_t local_e60;
    uint64_t local_e58;
    uint64_t local_e50;
    uint8_t local_e48[64];
    uint8_t local_e08[40];
    uint8_t local_de0[1024];
    uint8_t local_9e0[96];
    uint8_t local_968[400];
    uint8_t local_7d8[572];
    uint8_t local_598[40];
    uint8_t local_570[1024];
    uint8_t local_170[120];
    uint8_t local_f8[128];

    v1 = (struct s_143b31800_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (void *)a1->f0xa0_64;
        v5 = (uint32_t)sub_143b31360(v3, v4);
        if (v5 == 1) {
            return 12;
        }
        if (v5 != 2) {
            sub_143b2ea40(a1);
            a1->f0x90_8 = a1->f0x90_8 & 0xfe;
            if (v1->f0x68_16 != 0) {
                local_e50 = (uint64_t)a2;
                local_e58 = (uint64_t)local_9e0;
                local_e70 = (uint64_t)local_968;
                local_e60 = (uint64_t)local_170;
                local_e68 = (uint64_t)local_f8;
                v6 = 0;
                v7 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 88));
                do {
                    v8 = v7->f0x8_64 + (uint64_t)v6 * 112;
                    v9 = (void *)(v8 + 16);
                    if (*(int8_t *)v9 > -1) goto continue_b28;
                    v10 = (struct s_143b31800_34 *)sub_144f97130(40);
                    v11 = v10 == NULL;
                    if (!v11) {
                        *(uint128_u *)v10 = 0;
                        v10->f0x10_64 = 0;
                        v10->f0x18_64 = 0x20ffffffff;
                        v10->f0x20_32 = 0;
                        v10->f0x24_8 = 0;
                    }
                    v12 = a1->f0x9c_32;
                    if (v12 != a1->f0x98_32) {
                        v13 = v12;
                        v14 = (void *)a1->f0xa0_64;
                    } else {
                        v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                        v16 = a1->f0x9c_32;
                        if (__builtin_expect(!!(v16 != 0), 0)) {
                            memcpy(v14, ((void *)(a1->f0xa0_64)), (uint64_t)v16 << 3);
                        }
                        v17 = a1->f0xa0_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        a1->f0xa0_64 = (uint64_t)v14;
                        a1->f0x98_32 = v15;
                        v13 = a1->f0x9c_32;
                    }
                    a1->f0x9c_32 = v13 + 1;
                    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v10;
                    sub_143b31e40(local_e48, a1, v9);
                    *(uint32_u *)&local_968[368] = 0;
                    *(uint128_u *)&local_968[376] = 0;
                    *(ptr_u *)&local_968[392] = local_7d8;
                    *(uint32_u *)&local_968[384] = 6;
                    *(uint64_u *)&local_7d8[48] = 128;
                    *(uint32_u *)&local_7d8[568] = 0;
                    sub_14010a590(((struct s_14010a590_0 *)(local_598)));
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_598 + 30) != 3), 1)) {
                        memcpy(local_e08, local_598, 1312);
                        v18 = (void *)local_e70;
                        v19 = (uint64_t)local_e08;
                        v20 = 0xffffffff00000000;
                    } else {
                        v21 = *(uint32_u *)&local_598[36];
                        *(v256_u *)local_e08 = *(v256_u *)local_598;
                        *(uint64_u *)&local_e08[32] = 256;
                        if (v21 != 0) {
                            if (__builtin_expect(!!(v21 >= 257), 0)) {
                                *(uint32_u *)&local_e08[32] = v21;
                            }
                            memcpy(local_de0, local_570, (uint64_t)v21 << 2);
                            *(uint32_u *)&local_e08[36] = v21;
                        }
                        v22 = (void *)local_e60;
                        v23 = (void *)local_e68;
                        v24 = *(v256_u *)v22;
                        v25 = *(v256_u *)(((char *)(v22)) + 32);
                        v26 = *(v256_u *)(((char *)(v22)) + 64);
                        v27 = (void *)local_e58;
                        *(v256_u *)(((char *)(v27)) + 77) = *(v256_u *)(((char *)(v22)) + 77);
                        *(v256_u *)(((char *)(v27)) + 64) = v26;
                        *(v256_u *)(((char *)(v27)) + 32) = v25;
                        *(v256_u *)v27 = v24;
                        v28 = *(v256_u *)v23;
                        v29 = *(v256_u *)(((char *)(v23)) + 32);
                        v30 = *(v256_u *)(((char *)(v23)) + 64);
                        v18 = (void *)local_e70;
                        *(v256_u *)(((char *)(v18)) + 96) = *(v256_u *)(((char *)(v23)) + 96);
                        *(v256_u *)(((char *)(v18)) + 64) = v30;
                        *(v256_u *)(((char *)(v18)) + 32) = v29;
                        *(v256_u *)v18 = v28;
                        v19 = (uint64_t)local_e08;
                        v20 = 0xffffffff00000000;
                    }
                    *(ptr_u *)local_e08 = v18;
                    v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v8 + 48));
                    v32 = (void *)sub_144febb80(((void *)(v19)));
                    *(uint128_t *)local_598 = v31;
                    sub_14010a730(v32, local_e48, local_598);
                    *(ptr_u *)&local_968[376] = v10;
                    if (__builtin_expect(!!(v11), 0)) {
                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e08)), 0, 0, 0);
                    } else {
                        if (__builtin_expect(!!(v10->f0x20_32 == 3), 0)) {
                            sub_144e71130(v10->f0x18_32);
                            v10->f0x1e_16 = 0;
                            v10->f0x20_32 = 0;
                            v33 = (struct s_143b31800_37 *)v10->f0x0_64;
                            if (v33 == NULL) goto L_b41;
                            memset(v33, 0, (uint32_t)v10->f0x1c_16 << 6);
                            if (v10->f0x1c_16 != 0) {
                                v34 = 0;
                                v35 = 42;
                                do {
                                    v34 = v34 + 1;
                                    v36 = v10->f0x0_64 + v35;
                                    *(uint64_u *)(v36 - 10) = v20;
                                    *(uint8_t *)v36 = 0;
                                    *(uint16_u *)(v36 - 2) = 0xffff;
                                    v35 = v35 + 64;
                                } while (v34 < v10->f0x1c_16);
                            }
                        }
                        v37 = v10->f0x0_64;
                        if (__builtin_expect(!!(v37 == 0), 0)) {
                        L_b41:
                            sub_144ec6720();
                            v38 = v10->f0x1c_16;
                            v39 = (uint32_t)v38 << 6;
                            v40 = (struct s_143b31800_37 *)sub_144f97130(v39);
                            if (__builtin_expect(!!(v38 != 0 && v40 != NULL), 1)) {
                                v41 = ((char *)((void *)v40)) + v39;
                                v42 = v40;
                                do {
                                    *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v42 = v256(0, 0, 0, 0);
                                    v42->f0x20_64 = v20;
                                    v42->f0x28_16 = 0xffff;
                                    v42 = ((struct s_1400dd220_37 *)(((char *)((void *)v42)) + 64));
                                } while (v42 != v41);
                            }
                            v10->f0x0_64 = (uint64_t)v40;
                            sub_144ec6670();
                            v10->f0x24_8 = 1;
                            v37 = v10->f0x0_64;
                        }
                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e08)), ((void *)(v37)), v10->f0x1c_16, 0);
                    }
                    v43 = ((struct s_143b31800_36 *)(*(ptr_u *)local_e08));
                    v43->f0x10_64 = (uint64_t)v10;
                    *(uint64_u *)&local_9e0[72] = 0x1002017f73f64;
                    *(uint64_u *)&local_9e0[80] = 0x2000ac0;
                    *(uint64_u *)&local_9e0[88] = 4;
                    *(uint32_u *)&local_7d8[568] = 384;
                    v43->f0x1f_8 = (v43->f0x1f_8 & 0xf8) | 6;
                    v44 = sub_1452b3730(384);
                    v45 = (struct class_14652a400 *)local_e50;
                    v43->f0x8_64 = v44;
                    sub_143b315f0(a1, ((struct s_140095710_0 *)(v19)), v45);
                    sub_1400d0610(((struct s_140095710_0 *)(v19)), 1);
                    *(uint64_u *)&local_7d8[48] = 128;
                    *(uint32_u *)&local_968[388] = 0;
                    v46 = *(uint64_u *)&local_968[392];
                    if (__builtin_expect(!!((uint64_t)local_7d8 != v46 && v46 != 0), 1)) {
                        sub_144d9c130(v46);
                    }
                    *(uint32_u *)&local_968[384] = 6;
                    *(uint64_u *)&local_968[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(v19)));
                continue_b28:
                    v47 = v6 + 1;
                    v48 = v47 >= v7->f0x10_16;
                    v7 = v48 ? NULL : v7;
                    v49 = v48 ? 0 : v47;
                    v6 = v49;
                } while (v6 != 0 || v7 != NULL);
            }
            a1->f0xa8_32 = *(uint32_u *)&g_14abbef40;
            v50 = a1->f0x9c_32;
            v4 = (void *)a1->f0xa0_64;
            if ((uint32_t)sub_143b31360(v50, v4) != 2) {
                return 12;
            }
            v51 = v50;
        } else {
            v51 = v3;
        }
        v2 = (uint8_t)sub_143b313b0(v51, v4) == 0 ? (uint32_t)0 : 11;
    }
    return v2;
}

void sub_143b31e40(void *a1, struct s_143b2faf0_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = ((char *)(a3)) + 80;
    v2 = sub_143b2faf0(a2, v1);
    if (v2 == 0) {
        v2 = sub_143b2fc70(a2, v1);
        if (v2 == 0) {
            v2 = sub_143b2fdf0(a2, v1);
        }
    }
    sub_143b30070(a2, local_a8);
    v3 = *(uint128_t *)(((char *)(a3)) + 16);
    local_c8 = *(uint128_t *)(((char *)(a3)) + 48);
    local_b8 = v3;
    sub_143b31f20(a1, local_a8, ((struct s_140005a50_0 *)(&local_b8)), &local_c8);
    if (v2 != 0) {
        v4 = *(uint128_t *)(v2 + 16);
        local_e8 = *(uint128_t *)(v2 + 32);
        local_d8 = v4;
        sub_143b32140(local_68, local_a8, ((struct s_140005a50_0 *)(&local_d8)), ((struct s_1403bc1c0_2 *)(&local_e8)));
        *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)&local_68[48];
    }
    return;
}

void sub_143b31f20(void *a1, void *a2, struct s_143b31f20_2 *a3, void *a4)
{
    v256_t v1;
    void *v2, *v3, *v7, *v24;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = *(v256_u *)a2;
    v2 = ((char *)(a2)) + 32;
    v3 = ((char *)(a1)) + 32;
    *(v256_u *)v3 = *(v256_u *)v2;
    v4 = a3->f0x0_32;
    *(v256_u *)a1 = v1;
    v5 = a3->f0x4_32;
    v6 = a3->f0x8_32;
    v7 = ((char *)(a1)) + 48;
    *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7)));
    v8 = *(uint32_u *)a4;
    v9 = (uint128_t)as_u32(*(float_u *)a4 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = *(uint128_t *)a1;
    v23 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = ((char *)(a1)) + 16;
    v25 = *(uint128_t *)v24;
    v26 = v_fmul32x4(v21, v22);
    v27 = v_fmul32x4(v23, v22);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_fadd32x4(v27, v28);
    v30 = v_fmul32x4(v23, v25);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v22, v29, 2, 1, 5, 7), 2, 1, 4, 6);
    v31 = v_fmul32x4(v21, v25);
    v32 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
    v33 = v_fadd32x4(v30, v32);
    *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v30), v33, 0, 4, 1, 5), v_shuffle32x4(v25, v33, 2, 1, 5, 7), 2, 1, 4, 6);
    v34 = *(uint128_t *)v3;
    v35 = v_fmul32x4(v34, v21);
    v36 = v_fmul32x4(v23, v34);
    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v38 = v_fadd32x4(v36, v37);
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v36), v38, 0, 4, 1, 5), v_shuffle32x4(v34, v38, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void sub_143b32140(void *a1, void *a2, struct s_143b32140_2 *a3, struct s_143b32140_3 *a4)
{
    void *v1, *v8, *v9, *v55;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103;

    v1 = ((char *)(a2)) + 32;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)v1;
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v7 = a3->f0x8_32;
    v8 = ((char *)(a1)) + 32;
    *(v256_u *)v8 = *(v256_u *)v1;
    v9 = ((char *)(a1)) + 48;
    v10 = v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v9);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(uint128_t *)v9 = v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v10));
    v11 = a4->f0x0_32;
    v12 = (uint128_t)as_u32(a4->f0x0_f32 * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v13, (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v15, v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v14 & u128(0x100000001, 0x100000001);
    v21 = v_select32x4(v_eq32x4(v20, 0), v18, v19);
    v22 = v_select32x4(v_sub32x4(0, v20), v18, v19);
    v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = a4->f0x4_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.63661975f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_ftosi_rtz32x4(v_fadd32x4((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v28));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v29 & u128(0x100000001, 0x100000001);
    v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
    v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
    v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v40 = a4->f0x8_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v41));
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = *(uint128_t *)a1;
    v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v46 = v_sitof32x4(v45);
    v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v41));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v_fmul32x4(v24, v44);
    v51 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
    v52 = v_fmul32x4(v23, v44);
    v53 = v_shuffle32x4(v50, v50, 3, 2, 5, 7);
    v54 = v_fsub32x4(v53, v52);
    v55 = ((char *)(a1)) + 16;
    v56 = *(uint128_t *)v55;
    v57 = v45 & u128(0x100000001, 0x100000001);
    v58 = v_select32x4(v_eq32x4(v57, 0), v51, v49);
    v59 = v_select32x4(v_sub32x4(0, v57), v51, v49);
    v60 = v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v61 = v_fmul32x4(v24, v56);
    v62 = v_fmul32x4(v23, v56);
    v63 = v_shuffle32x4(v61, v61, 3, 2, 5, 7);
    v64 = v_fsub32x4(v63, v62);
    v65 = *(uint128_t *)v8;
    v66 = v_shuffle32x4(insert128(v56, (uint64_t)v_fadd32x4(v62, v63), 64, 64), v64, 0, 1, 6, 3);
    v67 = v_shuffle32x4(v66, v66, 0, 2, 7, 7);
    v68 = v_fmul32x4(v24, v65);
    v69 = v_fmul32x4(v23, v65);
    v70 = v_select32x4(v_eq32x4(v_sub32x4(v45, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
    v71 = v_shuffle32x4(v68, v68, 3, 2, 5, 7);
    v72 = v_fsub32x4(v71, v69);
    v73 = v_shuffle32x4(insert128(v44, (uint64_t)v_fadd32x4(v52, v53), 64, 64), v54, 0, 1, 6, 3);
    v74 = v_shuffle32x4(v73, v73, 0, 2, 7, 7);
    v75 = v_fmul32x4(v74, v39);
    v76 = v_fmul32x4(v74, v38);
    v77 = v_shuffle32x4(insert128(v65, (uint64_t)v_fadd32x4(v69, v71), 64, 64), v72, 0, 1, 6, 3);
    v78 = v_shuffle32x4(v77, v77, 0, 2, 7, 7);
    v79 = v_shuffle32x4(v75, v75, 2, 3, 4, 7);
    v80 = v_fsub32x4(v79, v76);
    v81 = v_fmul32x4(v67, v39);
    v82 = v_fmul32x4(v38, v67);
    v83 = v_fmul32x4(v78, v39);
    v84 = v_fmul32x4(v78, v38);
    v85 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v76, v79), v54, 1, 3), v80, 0, 2, 4, 5);
    v86 = v_fmul32x4(v85, v70);
    v87 = v_fmul32x4(v60, v85);
    v88 = v_shuffle32x4(v81, v81, 2, 3, 4, 7);
    v89 = v_shuffle32x4(v83, v83, 2, 3, 4, 7);
    v90 = v_fsub32x4(v88, v82);
    v91 = v_fsub32x4(v89, v84);
    v92 = v_shuffle32x4(v86, v86, 1, 0, 7, 7);
    v93 = v_fadd32x4(v92, v87);
    v94 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v88, v82), v64, 1, 3), v90, 0, 2, 4, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v87), v93, 0, 4, 1, 5), v_shuffle32x4(v80, v93, 0, 1, 5, 7), 2, 1, 4, 6);
    v95 = v_fmul32x4(v94, v70);
    v96 = v_fmul32x4(v60, v94);
    v97 = v_shuffle32x4(v95, v95, 1, 0, 7, 7);
    v98 = v_fadd32x4(v97, v96);
    *(uint128_t *)v55 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v97, v96), v98, 0, 4, 1, 5), v_shuffle32x4(v90, v98, 0, 1, 5, 7), 2, 1, 4, 6);
    v99 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v89, v84), v72, 1, 3), v91, 0, 2, 4, 5);
    v100 = v_fmul32x4(v99, v70);
    v101 = v_fmul32x4(v60, v99);
    v102 = v_shuffle32x4(v100, v100, 1, 0, 7, 7);
    v103 = v_fadd32x4(v102, v101);
    *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v102, v101), v103, 0, 4, 1, 5), v_shuffle32x4(v91, v103, 0, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void *sub_143b32650(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct class_1465368d0 *v2;
    void *v3;
    struct class_1463245e0 *v4;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct class_1465368d0 *)sub_144f97130(64);
    if (v2 != NULL) {
        v2->vt = ((struct class_1465368d0_vtbl *)((void *)&g_1465368d0));
        v3 = ((char *)(a1)) + 48;
        *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)v3;
        *(uint128_t *)(((char *)((void *)v2)) + 48) = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)(((char *)((void *)v2)) + 32) = 0;
        local_38 = *(uint128_t *)v3;
        ((struct class_1465368d0 *)(v2))->vf6(__noarg, &local_38, a1);
        v4 = (struct class_1463245e0 *)sub_144f97130(224);
        if (v4 != NULL) {
            ((struct class_1463245e0 *)(v4))->ctor();
            v4->f0x14_32 = (uint32_t)sub_1417aaca0();
            v4->f0x10_32 = a3;
            v4->f0x18_64 = (uint64_t)v2;
            sub_1417aaa90(v4);
            return (void *)v4;
        }
        v2->vt->vf3(v2, 1);
    }
    return NULL;
}

void *sub_143b32720(struct s_143b32720_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v7, v8;
    void *v2, *v3, *v9, *v12, *v13, *v15, *v23;
    uint64_t v4, v6, v10, v11, v14, v19, v20, v21;
    struct s_143b32720_32 *v5;
    v256_t v16, v24;
    uint128_t v17, v18;
    struct s_143b32910_0 *v22;
    uint8_t local_e9;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[72];

    v1 = a1->f0x12c_32;
    v2 = (void *)a1->f0x130_64;
    v3 = (void *)a5;
    v4 = (uint32_t)a4;
    v5 = (struct s_143b32720_32 *)sub_142c7b100(v1, v2, a3);
    if (v5 == NULL) {
        if (v1 != a1->f0x128_32) {
            v6 = v1;
        } else {
            local_e9 = a4;
            v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v2 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
            v8 = a1->f0x12c_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x130_64;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = 0;
                do {
                    v12 = ((char *)(v2)) + v11;
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        v13 = ((char *)(v9)) + v11;
                        *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v13)) + 16);
                        *(uint128_u *)v12 = *(uint128_u *)v13;
                    }
                    v11 = v11 + 24;
                } while (v10 != v11);
                v4 = 0;
                do {
                    sub_143b2eb40(*(uint32_u *)(((char *)(v9)) + v4 + 20));
                    v4 = v4 + 24;
                } while (v10 != v4);
            }
            v14 = a1->f0x130_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x130_64 = (uint64_t)v2;
            a1->f0x128_32 = v7;
            v6 = a1->f0x12c_32;
            v3 = (void *)a5;
            v4 = (v4 & 0xffffffffffffff00) | local_e9;
        }
        a1->f0x12c_32 = v6 + 1;
        v15 = ((char *)(v2)) + (uint64_t)(uint32_t)v6 * 24;
        if (v2 != NULL) {
            *(uint8_t *)(((char *)(v15)) + 16) = 0;
            *(uint32_u *)(((char *)(v15)) + 20) = 0;
        }
        *(ptr_u *)(((char *)(v15)) + 8) = a2;
        *(uint32_u *)v15 = a3;
        sub_143b31e40(local_88, a1, a2);
        v16 = *(v256_u *)v3;
        v17 = trunc128_256(v16);
        v18 = extract128_256(v16, 128);
        v19 = (uint64_t)local_c8;
        v20 = (uint64_t)local_e8;
        v21 = (uint64_t)local_88;
        v22 = ((struct s_143b32910_0 *)(*(ptr_u *)&g_149e256f0));
    } else {
        v23 = (void *)sub_1413975d0(v5->f0x14_32);
        if (v23 != NULL) {
            return v23;
        }
        sub_143b31e40(local_88, a1, a2);
        v24 = *(v256_u *)v3;
        v17 = trunc128_256(v24);
        v18 = extract128_256(v24, 128);
        v19 = (uint64_t)local_a8;
        v20 = (uint64_t)local_d8;
        v21 = (uint64_t)local_88;
        v22 = ((struct s_143b32910_0 *)(*(ptr_u *)&g_149e256f0));
    }
    *(v256_u *)v19 = concat256_128(v18, v17);
    *(uint128_t *)v20 = *(uint128_t *)(((char *)(a2)) + 32);
    sub_143b32910(v22, a1->f0x14_32, ((void *)(v21)), v20, a3, (uint8_t)v4, v19);
    return NULL;
}

void sub_143b32910(struct s_143b32910_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v2, v8, v12, v14, v16, v18, v22, v24, v31, v41, v43, v45;
    bool v3, v13, v42, v47, v51;
    void *v4, *v23, *v26, *v30;
    uint8_t v5, v17, v19;
    struct s_143b32910_32 *v6;
    v256_t v7, v35, v36, v37;
    uint64_t v9, v10, v11, v21, v25, v27, v32, v33, v38, v39, v40;
    struct s_143b32910_33 *v15;
    int32_t v20;
    struct s_143b32910_34 *v28, *v29;
    struct s_143b32910_35 *v34;
    uint64_t v44, v46, v48, v49, v50;
    uint64_t local_1e0;
    uint8_t local_1d8[101];
    uint8_t local_161[281];

    local_1e0 = a4;
    v1 = *(uint32_u *)&g_14926a738;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a738, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)local_1e0;
            v5 = a6;
            v6 = (struct s_143b32910_32 *)a7;
            *(uint128_u *)&local_161[257] = 0;
            *(uint64_u *)&local_161[273] = 0;
            *(uint32_u *)local_1d8 = a2;
            v7 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_1d8[16] = *(v256_u *)a3;
            *(v256_u *)&local_1d8[48] = v7;
            v8 = a5;
            *(uint128_t *)&local_1d8[80] = *(uint128_t *)v4;
            *(uint32_u *)&local_1d8[96] = v8;
            *(uint8_t *)&local_1d8[100] = v5;
            v9 = v6->f0x0_64;
            if (!(v9 == 0)) {
                ((fn_t)v6->f0x10_64)((uint64_t)local_161 & 0xfffffffffffffff0, v9);
                *(uint128_u *)&local_161[257] = *(uint128_u *)&v6->f0x8_64;
                v11 = v6->f0x18_64;
                *(uint64_u *)&local_161[273] = v11;
            } else {
                v10 = v6->f0x8_64;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_161 & 0xfffffffffffffff0) = v10;
                    *(ptr_u *)&local_161[257] = (void *)sub_14095eb60;
                    *(ptr_u *)&local_161[265] = (void *)sub_145220e00;
                    v11 = 0;
                    *(uint64_u *)&local_161[273] = v11;
                }
            }
            v12 = a1->f0x50_32;
            v13 = v12 == 0;
            if (!v13) {
                v14 = *(uint32_u *)local_1d8;
                v15 = ((struct s_143b32910_33 *)(*(ptr_u *)(a1->f0x48_64 + ((uint64_t)(v14 % v12) << 3))));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)&local_1d8[96];
                    v17 = *(uint8_t *)&local_1d8[100];
                    for (;;) {
                        if (v14 == v15->f0x0_32 && v16 == v15->f0x60_32 && v17 == v15->f0x64_8) goto L_b51;
                        v15 = (struct s_143b32910_33 *)v15->f0x198_64;
                        if (v15 == NULL) {
                            if (v13) goto L_b31;
                            break;
                        }
                    }
                }
                v18 = v12;
                v19 = a1->f0x5f_8 == 0;
                goto L_b35;
            }
        L_b31:
            v20 = (uint32_t)sub_1400f6200(10);
            a1->f0x50_32 = v20;
            a1->f0x48_64 = sub_144f97130(v20 > -1 ? (uint64_t)(uint32_t)v20 << 3 : 0xffffffffffffffff);
            if (__builtin_expect(!!(v20 == 0), 0)) {
                a1->f0x5f_8 = 1;
                v18 = v20;
                v19 = 0;
            } else {
                v21 = 0;
                do {
                    *(uint64_u *)(a1->f0x48_64 + (v21 << 3)) = 0;
                    v21 = v21 + 1;
                } while ((uint32_t)v20 != v21);
                a1->f0x5f_8 = 1;
                v18 = v20;
                v19 = 0;
            }
        L_b35:
            v22 = a1->f0x58_32 + 1;
            a1->f0x58_32 = v22;
            if (v22 != v18 || v19 != 0) {
                v23 = (void *)a1->f0x48_64;
            } else {
                v24 = (uint32_t)sub_1400f6200(v18);
                v25 = (uint64_t)v24 << 3;
                v23 = (void *)sub_144f97130((int32_t)v24 > -1 ? v25 : 0xffffffffffffffff);
                memset(v23, 0, v25);
                v26 = (void *)a1->f0x48_64;
                if (v18 != 0) {
                    v27 = 0;
                    do {
                        v28 = ((struct s_143b32910_34 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
                        while (v28 != NULL) {
                            v29 = (struct s_143b32910_34 *)v28->f0x198_64;
                            v30 = ((char *)(v23)) + ((uint64_t)(v28->f0x0_32 % v24) << 3);
                            v28->f0x198_64 = *(uint64_u *)v30;
                            *(ptr_u *)v30 = v28;
                            v28 = v29;
                        }
                        v27 = v27 + 1;
                    } while (v27 != v18);
                }
                a1->f0x50_32 = v24;
                if (v26 == NULL) {
                    v31 = v24;
                } else {
                    sub_144d9c130(((uint64_t)(v26)));
                    v31 = a1->f0x50_32;
                }
                a1->f0x48_64 = (uint64_t)v23;
                v18 = v31;
            }
            v32 = (uint64_t)(*(uint32_u *)local_1d8 % v18) << 3;
            v33 = *(uint64_u *)(((char *)(v23)) + v32);
            v34 = (struct s_143b32910_35 *)sub_144f97130(416);
            if (v34 != NULL) {
                v35 = *(v256_u *)local_1d8;
                v36 = *(v256_u *)&local_1d8[32];
                v37 = *(v256_u *)&local_1d8[64];
                v38 = *(uint64_u *)&local_161[265];
                v34->f0x5d_64 = *(uint64_u *)&local_1d8[93];
                *(v256_u *)(((char *)((void *)v34)) + 64) = v37;
                *(v256_u *)(((char *)((void *)v34)) + 32) = v36;
                *(v256_u *)v34 = v35;
                if (v38 != 0) {
                    ((fn_t)v38)(((uint64_t)v34 + 119) & 0xfffffffffffffff0, (uint64_t)local_161 & 0xfffffffffffffff0, trunc128_256(v37));
                    v23 = (void *)a1->f0x48_64;
                }
                v39 = *(uint64_u *)&local_161[273];
                v34->f0x178_64 = *(uint64_u *)&local_161[257];
                v34->f0x180_64 = v38;
                v34->f0x188_64 = v39;
                v34->f0x190_8 = 0;
                v34->f0x198_64 = v33;
            }
            *(ptr_u *)(((char *)(v23)) + v32) = v34;
            *(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + v32) + 400) = 1;
            v11 = *(uint64_u *)&local_161[273];
        L_b51:
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_161 & 0xfffffffffffffff0);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a738)));
            return;
        }
        v40 = v1;
        v41 = atomic_cas32((uint64_t)&g_14926a738, v1, v1 + 0x10000);
        v42 = v1 == v41;
        if (v1 != v41) {
            v1 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_14926a748 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_14926a748;
        v45 = v43;
        while (v45 != 0) {
            if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                pause();
                v44 = *(uint64_u *)&g_14926a748;
            } else {
                v46 = atomic_cas64((uint64_t)&g_14926a748, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                v47 = v44 == v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) {
                    v1 = v40;
                    goto continue_b1;
                }
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_14926a748;
        do {
            *(uint64_u *)local_1d8 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_1d8) {
                if ((uint8_t)sub_140006180(&g_14926a748, 1, local_1d8) != 0) {
                    v1 = v40;
                    goto continue_b1;
                }
            }
            v50 = atomic_cas64((uint64_t)&g_14926a748, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_1d8 != (uint64_t)v49);
        v1 = v40;
    }
}

float sub_143b32d60(struct s_143b32d60_0 *a1, uint32_t a2)
{
    uint32_t v1, v8;
    uint16_t v2;
    struct s_143b32d60_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;

    v1 = as_u32(f32_max_x86(f32_max_x86(a1->f0x0_f32, a1->f0x4_f32), a1->f0x8_f32));
    if (a2 == 0) {
        return as_f32(v1);
    }
    v2 = *(uint16_u *)&g_14926a4d8;
    if (v2 == 0) {
        return as_f32(v1);
    }
    v3 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14926a4d0));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143b32d60_32 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3) && v5->f0x0_32 == a2) {
        v1 = v5->f0x4_32;
    }
    return as_f32(v1);
}

void sub_143b32dd0(struct s_143b32dd0_0 *a1)
{
    uint64_t r13;
    uint64_t rdi;
    uint64_t v1, v2, v5, v14, v15, v18, v19, v22, v26;
    uint32_t v3, v8, v12, v20, v21, v24, v25;
    struct s_143b32dd0_33 *v4;
    void *v6, *v7, *v13, *v23, *v27;
    float v9;
    struct s_143b32dd0_34 *v10;
    struct s_143b32dd0_35 *v11;
    int32_t v16, v17, v28, v30;
    bool v29;
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[70];
    uint8_t local_150[100];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = a1->f0x20_64;
    *(uint64_u *)&local_1e8[40] = v1;
    if (v1 == 0) {
        return;
    }
    if (*(uint16_u *)(*(uint64_u *)&local_1e8[40] + 104) == 0) {
        return;
    }
    v2 = *(uint64_u *)&local_1e8[40];
    *(uint32_u *)&local_1e8[36] = v2;
    v3 = 0;
    v4 = (struct s_143b32dd0_33 *)(v2 + 88);
    do {
        v5 = v4->f0x8_64 + (uint64_t)v3 * 112;
        if ((*(uint8_t *)(v5 + 17) & 2) == 0) goto continue_b36;
        v6 = (void *)(v5 + 16);
        v7 = (void *)(v5 + 76);
        if (*(uint32_u *)v7 == 0) goto continue_b36;
        sub_143b31e40(local_e8, a1, v6);
        v8 = *(uint32_u *)(v5 + 68);
        local_1b8 = *(uint128_t *)(v5 + 48);
        v9 = as_f32((uint32_t)sub_143b32d60(((struct s_14001b8c0_0 *)(&local_1b8)), v8));
        if (!(v9 > 0.01f)) goto continue_b36;
        *(uint8_t *)&local_1e8[35] = rdi;
        r13 = (uint32_t)r13;
        local_1a8 = *(uint128_t *)&local_e8[48];
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_1a8);
        sub_145072400(((struct s_1400ff690_0 *)(local_198)), ((struct s_1404e9720_34 *)(local_a8)));
        v10 = ((struct s_1403e5430_32 *)(*(ptr_u *)&local_1e8[40]));
        *(float_u *)&local_198[64] = v9;
        *(v256_u *)local_150 = v256(0, 0, 0, 0);
        *(v256_u *)&local_150[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_150[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_150[96] = 0;
        *(uint32_u *)&local_150[92] = v10->f0x0_32;
        *(uint16_u *)&local_198[68] = 4224;
        v11 = (struct s_143b32dd0_35 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
        if ((v10->f0x41_8 & 1) != 0 || (v11 != NULL && (v11->f0x44_8 & 0x20) != 0)) {
            *(uint8_t *)&local_198[68] = *(uint8_t *)&local_198[68] | 1;
        }
        v12 = *(uint32_u *)v7;
        if (v12 != 0) {
            v13 = *(ptr_u *)(v5 + 80);
            v14 = (uint64_t)v12 << 2;
            v15 = 0;
            do {
                if ((uint8_t)sub_14036d3f0(a1->f0x90_16) == 0) {
                    v16 = *(uint32_u *)&local_150[20];
                    if (__builtin_expect(!!(v16 != 5), 0)) {
                        *(uint32_u *)&local_150[20] = v16 + 1;
                        *(uint32_u *)(local_1e8 + ((int64_t)v16 << 2) + 152) = *(uint32_u *)(((char *)(v13)) + v15);
                        goto continue_b18;
                    }
                } else {
                    if (*(uint32_u *)(((char *)(v13)) + v15) != 0x4c35c77a) goto continue_b18;
                    v17 = *(uint32_u *)&local_150[20];
                    if (__builtin_expect(!!(v17 != 5), 0)) {
                        *(uint32_u *)&local_150[20] = v17 + 1;
                        *(uint32_u *)(local_1e8 + ((int64_t)v17 << 2) + 152) = 0x72026fe1;
                        goto continue_b18;
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 244, 0x780eee18);
            continue_b18:
                v15 = v15 + 4;
            } while (v14 != v15);
        }
        sub_14266d2e0(local_150, ((struct s_1400df830_33 *)(&local_150[24])));
        v18 = sub_1419082c0(((struct s_14266c180_0 *)(*(uint64_u *)&g_14a4bbff8)), ((struct s_1401013c0_1 *)(local_198)));
        if (__builtin_expect(!!(!((uint8_t)v18 == 0)), 1)) {
            v19 = *(uint64_u *)&g_14a4bbff8;
            v20 = (uint32_t)sub_140e1f5f0(v19, (uint8_t)v18);
            if (__builtin_expect(!!(v20 == 4), 0)) {
                *(uint32_u *)&local_1e8[36] = 0;
                rdi = (r13 & 0xffffffffffffff00) | 4;
                r13 = 0;
            } else if (v20 == 3) {
                *(uint32_u *)&local_1e8[36] = (uint32_t)sub_141908030(v19, (uint8_t)v18);
                rdi = (r13 & 0xffffffffffffff00) | 3;
                r13 = 0;
            } else if (v20 != 2) {
                rdi = (r13 & 0xffffffffffffff00) | *(uint8_t *)&local_1e8[35];
            } else {
                *(uint32_u *)&local_1e8[36] = 0;
                rdi = (r13 & 0xffffffffffffff00) | 2;
                r13 = (uint32_t)v18;
            }
        } else {
            *(uint32_u *)&local_1e8[36] = 0;
            rdi = (r13 & 0xffffffffffffff00) | 4;
            r13 = 0;
        }
        v21 = a1->f0x13c_32;
        if (v21 != a1->f0x138_32) {
            v22 = v21;
            v23 = (void *)a1->f0x140_64;
        } else {
            v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 4);
            v25 = a1->f0x13c_32;
            if (v25 != 0) {
                memcpy(v23, ((void *)(a1->f0x140_64)), (uint64_t)v25 << 4);
            }
            v26 = a1->f0x140_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a1->f0x140_64 = (uint64_t)v23;
            a1->f0x138_32 = v24;
            v22 = a1->f0x13c_32;
        }
        a1->f0x13c_32 = v22 + 1;
        v27 = ((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 4);
        *(uint8_t *)v27 = *(uint32_u *)&local_1e8[36];
        *(uint8_t *)(((char *)(v27)) + 1) = r13;
        *(uint8_t *)(((char *)(v27)) + 2) = rdi;
        *(ptr_u *)(((char *)(v27)) + 8) = v6;
    continue_b36:
        v28 = v3 + 1;
        v29 = v28 >= v4->f0x10_16;
        v4 = v29 ? NULL : v4;
        v30 = v29 ? 0 : v28;
        v3 = v30;
    } while (v3 != 0 || v4 != NULL);
    return;
}

int32_t sub_143b33170(uint32_t a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v4, v8;
    void *v5, *v6;
    uint8_t v7;

    if (a1 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint64_u *)&g_14a4bbff8;
        v3 = (uint64_t)a1 << 4;
        v4 = 0;
        v1 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v5 = ((char *)(a2)) + v4;
            v6 = ((char *)(v5)) + 1;
            v7 = *(uint8_t *)v6;
            if (v7 == 0) goto continue_b6;
            v8 = sub_140e1f5f0(v2, v7);
            if (__builtin_expect(!!((uint32_t)v8 != 2), 1)) {
                *(uint8_t *)v5 = (uint8_t)sub_141908030(v2, *(uint8_t *)v6);
                *(uint8_t *)v6 = 0;
                *(uint8_t *)(((char *)(v5)) + 2) = v8;
            } else {
                v1 = 0;
            }
        continue_b6:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_143b331f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 4) - 16;
    v2 = 0;
    for (;;) {
        v3 = *(uint8_t *)(((char *)(a2)) + v2 + 2) == 4;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 16;
        } else {
            break;
        }
    }
    return v3;
}

int8_t sub_143b33220(struct s_143b33220_0 *a1)
{
    uint32_t v1, v4, v10, v12;
    uint64_t v2, v7, v13, v15, v18;
    struct s_143b33220_32 *v3;
    struct s_143b33220_33 *v5;
    uint8_t v6;
    void *v8, *v9, *v14;
    float v11;
    int32_t v16, v17, v19, v21;
    bool v20;
    uint128_t v22;
    uint8_t local_168[32];
    uint128_t local_148;
    uint8_t local_138[22];
    uint8_t local_120[129];
    uint8_t local_98[64];

    v1 = a1->f0x194_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 <= 999) {
            return a1->f0x198_8;
        }
    }
    a1->f0x194_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x198_8 = 0;
    v3 = (struct s_143b33220_32 *)a1->f0x20_64;
    if (v3 != NULL && v3->f0x68_16 != 0) {
        v4 = 0;
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)v3)) + 88));
        v6 = 0;
        do {
            v7 = v5->f0x8_64 + (uint64_t)v4 * 112;
            if ((*(uint8_t *)(v7 + 17) & 2) == 0) goto continue_b22;
            v8 = (void *)(v7 + 16);
            v9 = (void *)(v7 + 76);
            if (*(uint32_u *)v9 == 0) goto continue_b22;
            sub_143b31e40(local_98, a1, v8);
            v10 = *(uint32_u *)(v7 + 68);
            local_148 = *(uint128_t *)(v7 + 48);
            v11 = as_f32((uint32_t)sub_143b32d60(((struct s_14001b8c0_0 *)(&local_148)), v10));
            if (!(v11 > 0.01f)) goto continue_b22;
            *(float_u *)&local_138[16] = v11;
            *(uint128_t *)local_138 = *(uint128_t *)&local_98[48];
            *(v256_u *)&local_120[60] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_120 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_120[104] = 0;
            *(uint32_u *)&local_120[112] = 0;
            *(uint64_u *)&local_120[120] = 0xffffffffffffffff;
            *(uint8_t *)&local_120[128] = 0;
            *(ptr_u *)&local_120[96] = (void *)&g_1466fe130;
            *(uint16_u *)&local_138[20] = 4096;
            v12 = *(uint32_u *)v9;
            if (v12 == 0) {
                v13 = v12;
            } else {
                v14 = *(ptr_u *)(v7 + 80);
                v13 = (uint64_t)v12 << 2;
                v15 = 0;
                do {
                    if (__builtin_expect(!!((uint8_t)sub_14036d3f0(a1->f0x90_16) == 0), 0)) {
                        v16 = *(uint32_u *)&local_120[20];
                        if (v16 != 5) {
                            *(uint32_u *)&local_120[20] = v16 + 1;
                            *(uint32_u *)(local_168 + ((int64_t)v16 << 2) + 72) = *(uint32_u *)(((char *)(v14)) + v15);
                            goto continue_b17;
                        }
                    } else {
                        if (*(uint32_u *)(((char *)(v14)) + v15) != 0x4c35c77a) goto continue_b17;
                        v17 = *(uint32_u *)&local_120[20];
                        if (v17 != 5) {
                            *(uint32_u *)&local_120[20] = v17 + 1;
                            *(uint32_u *)(local_168 + ((int64_t)v17 << 2) + 72) = 0x72026fe1;
                            goto continue_b17;
                        }
                    }
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 244, 0x780eee18);
                continue_b17:
                    v15 = v15 + 4;
                } while (v13 != v15);
            }
            sub_14266d2e0(local_120, ((struct s_1400df830_33 *)(&local_120[24])));
            v18 = sub_141a20fa0(((void *)(*(uint64_u *)&g_14a4bbff8)), ((struct s_140003340_34 *)(local_138)));
            if ((uint8_t)v18 != 0) {
                a1->f0x198_8 = 1;
                return 1;
            }
            v6 = 1;
        continue_b22:
            v19 = v4 + 1;
            v20 = v19 >= v5->f0x10_16;
            v5 = v20 ? NULL : v5;
            v21 = v20 ? 0 : v19;
            v4 = v21;
        } while (v4 != 0 || v5 != NULL);
        if ((v6 & 1) != 0) {
            return 0;
        }
    }
    v22 = sub_143b30050(((struct s_143b2d980_1 *)(a1->f0x30_64)));
    sub_143b2e050(a1, local_138);
    *(uint32_u *)&local_138[16] = v22;
    *(v256_u *)&local_120[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_120 = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[60] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[112] = 0;
    *(uint64_u *)&local_120[120] = 0xffffffffffffffff;
    *(uint8_t *)&local_120[128] = 0;
    *(ptr_u *)&local_120[96] = (void *)&g_1466fe130;
    *(uint32_u *)&local_120[20] = 1;
    *(uint32_u *)local_120 = 0x4c35c77a;
    *(uint16_u *)&local_138[20] = 4096;
    sub_14266d2e0(local_120, ((struct s_1400df830_33 *)(&local_120[24])));
    v18 = sub_141a20fa0(((void *)(*(uint64_u *)&g_14a4bbff8)), ((struct s_140003340_34 *)(local_138)));
    if ((uint8_t)v18 == 0) {
        return 0;
    }
    a1->f0x198_8 = 1;
    return 1;
}

int32_t sub_143b33520(struct s_143b33520_0 *a1)
{
    struct s_143b33520_32 *v1;
    uint32_t v2, v7, v14, v15;
    struct s_143b33520_33 *v3;
    uint64_t v4, v5, v9;
    void *v6;
    uint8_t v8;
    struct s_145302dc0_1 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_145302dc0_1 *v12;
    struct s_142bfdcc0_0 *v13;
    int32_t v16, v18;
    bool v17;
    uint64_t local_150;
    uint8_t local_148[79];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[32];

    if (a1->f0x1a0_32 == 6) {
        return 0;
    }
    a1->f0x91_8 = a1->f0x91_8 | 0x80;
    v1 = (struct s_143b33520_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 88));
    for (;;) {
        v4 = (uint64_t)v2 * 112;
        v5 = v3->f0x8_64 + v4;
        v6 = (void *)(v5 + 16);
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!((v7 >> 8) & 1), 1)) {
            if ((uint8_t)sub_143b338f0(a1, v6) != 0) {
                return 34;
            }
            v8 = *(uint32_u *)v6;
        } else {
            v8 = v7;
        }
        if ((v8 & 0xd) == 0) goto continue_b20;
        sub_143b2e050(a1, local_98);
        v9 = sub_143b33ae0(local_98, a1->f0xac_32, f32_max_x86(f32_max_x86(*(float_u *)(v5 + 48), *(float_u *)(v5 + 52)), *(float_u *)(v5 + 56)) * 0.5f, 0, 0xbf800000, 0xbf800000);
        if (__builtin_expect(!!((uint32_t)v9 != 0), 1)) {
            return v9;
        }
        a1->f0x90_8 = a1->f0x90_8 | 1;
        if ((v8 & 8) != 0) {
            *(ptr_u *)local_b8 = local_148;
            *(ptr_u *)&local_b8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_b8[8] = (void *)sub_140004870;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            v10 = (struct s_145302dc0_1 *)sub_143b32720(a1, v6, *(uint32_u *)(v3->f0x8_64 + v4), 0, ((uint64_t)(local_b8)));
            if (v10 == NULL) break;
            local_150 = v4;
            *(uint128_t *)&local_148[32] = 0;
            *(uint8_t *)&local_148[56] = 1;
            *(uint64_u *)&local_148[48] = 0;
            *(uint32_u *)&local_148[57] = 0;
            *(uint16_u *)&local_148[61] = 0;
            *(uint8_t *)&local_148[63] = 1;
            *(uint32_u *)&local_148[64] = 0;
            *(uint8_t *)&local_148[68] = 0;
            *(uint16_u *)&local_148[73] = 257;
            *(uint32_u *)&local_148[69] = 0x1010101;
            *(uint32_u *)&local_148[75] = 0;
            *(uint32_u *)&local_148[48] = 3;
            sub_145302dc0(&local_148[40], v10);
            *(uint8_t *)&local_148[56] = 1;
            *(uint8_t *)&local_148[77] = 1;
            v4 = local_150;
            *(uint16_u *)&local_148[65] = 257;
            *(uint16_u *)&local_148[73] = 257;
            *(uint32_u *)&local_148[69] = 0x1010101;
            sub_1409aa770(((struct s_1409aa530_1 *)(local_148)));
            sub_143b2f340(a1, *(uint32_u *)(v3->f0x8_64 + v4), 0);
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[40]));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, &local_148[40]);
            }
        }
        if ((v8 & 4) != 0) {
            *(ptr_u *)local_d8 = local_148;
            *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_d8[8] = (void *)sub_140004870;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            v12 = (struct s_145302dc0_1 *)sub_143b32720(a1, v6, *(uint32_u *)(v3->f0x8_64 + v4), 0, ((uint64_t)(local_d8)));
            if (v12 == NULL) break;
            sub_1426732b0(v12, 0, 0, 1);
        }
        if ((v8 & 1) == 0) goto continue_b20;
        *(ptr_u *)local_f8 = local_148;
        *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_f8[8] = (void *)sub_140004870;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        v13 = (struct s_142bfdcc0_0 *)sub_143b32720(a1, v6, *(uint32_u *)(v3->f0x8_64 + v4), 0, ((uint64_t)(local_f8)));
        if (v13 == NULL) break;
        v14 = *(uint32_u *)v6;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        v15 = v14 & 2;
        sub_141a31e90(v13, 0, (uint8_t)(v15 >> 1), 1, (uint8_t)(v15 >> 1), 0, ((uint64_t)(local_88)));
    continue_b20:
        v16 = v2 + 1;
        v17 = v16 >= v3->f0x10_16;
        v3 = v17 ? NULL : v3;
        v18 = v17 ? 0 : v16;
        if (v18 == 0 && v3 == NULL) {
            return 0;
        }
        v2 = v18;
    }
    return 35;
}

int8_t sub_143b338f0(struct s_143b2faf0_0 *a1, void *a2)
{
    struct s_143b338f0_32 *v1;
    uint32_t v2, v5, v6, v21, v22, v23, v24, v25;
    uint64_t v3;
    void *v4;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v17, v18;
    float v12, v15, v16, v19, v20;
    struct s_143b338f0_33 *v26;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    for (;;) {
        sub_143b33da0(((struct s_1416cf7b0_0 *)(*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 32))), &local_c8);
        sub_143b31e40(local_b8, a1, a2);
        v7 = *(uint128_t *)(((char *)(a2)) + 32);
        v8 = v_fsub32x4(local_c8, *(uint128_u *)&local_b8[48]);
        v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (v12 > as_f32((uint32_t)v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v7, u128(0x8000000080000000, 0x8000000080000000))) && as_f32((uint32_t)v11) > v12) {
            v13 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)&local_b8[16]), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
            if (v15 > as_f32(as_u32(v16) ^ 0x80000000) && v16 > v15) {
                v17 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)&local_b8[32]), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
                if (v19 > as_f32(as_u32(v20) ^ 0x80000000) && v20 > v19) {
                    return 1;
                }
            }
        }
        v21 = v1->f0xc_32;
        v22 = v3 + 1;
        v23 = v21 > v22 ? v21 : v22;
        v24 = v23 - 1;
        for (;;) {
            if (v24 == (uint32_t)v3) {
                v3 = v23;
                break;
            }
            v25 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v25 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v25;
                break;
            }
            v3 = v25;
        }
        v26 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14926a618));
        if ((void *)v1 == v26 && (uint32_t)v3 == v26->f0xc_32) {
            return 0;
        }
    }
}

int32_t sub_143b33ae0(void *a1, uint32_t a2, uint128_t a3, struct s_143b33ae0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint8_t v1, v14;
    uint64_t v2, v12;
    void *v3;
    float v4, v7;
    uint128_t v5, v6, v8, v9, v10;
    struct s_14067cd10_0 *v11;
    struct s_143b33ae0_32 *v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = 1;
    if ((uint8_t)sub_144f862d0() == 0) {
        v1 = (uint8_t)sub_144f862f0();
    }
    local_48 = *(uint128_t *)a1;
    v2 = sub_14208db30(((struct s_1402150f0_33 *)(&local_48)), a3);
    if (v1 != 0 || (uint8_t)v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return 0;
    }
    v4 = as_f32(a5);
    v5 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v4), 0, 32), (uint128_t)as_u32(v4), u128(0x4220000042200000, 0x4220000042200000));
    if (!(as_f32((uint32_t)v5) > 0.01f)) {
        v6 = 0xbf800000;
    } else {
        v7 = as_f32(a6);
        ((__regs_t (*)(FD_ANYARGS))sub_143b33cc0)(v5, v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v7), 0, 32), (uint128_t)as_u32(v7), u128(0x42a0000042a00000, 0x42a0000042a00000)),   &v6);
    }
    local_58 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_58, &local_68);
    if (!(0.0f > as_f32((uint32_t)v6))) {
        v8 = v_fsub32x4(local_68, *(uint128_u *)a1);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    if (a4 != NULL) {
        v11 = (struct s_14067cd10_0 *)sub_144edc640(a4->f0x9c_32);
        v12 = VCALL(a4, 58)(a4);
        if (v11 != NULL && (uint8_t)v12 != 0) {
            v13 = (struct s_143b33ae0_32 *)a4->f0x28_64;
            if (v13 == NULL) {
                return 3;
            }
            if ((uint8_t)sub_143259ec0(v13->f0x16_16) == 0) {
                return 46;
            }
            if ((uint8_t)sub_14067cd10(v11, 0.1f, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0) == 0) {
                return 0;
            }
            return 3;
        }
    }
    if (a2 == 0) {
        return 3;
    }
    v14 = (uint8_t)sub_142d3f960(((struct s_140117a50_0 *)(*(uint64_u *)&g_14926a9b0)), a2) - 3;
    if (v14 > 2) {
        return 3;
    }
    return *(uint32_u *)(g_14674bf14 + ((uint64_t)v14 << 2));
}

__regs_t sub_143b33cc0(void)
{
    uint128_t xmm1;
    uint128_t xmm0;
    void *rax;
    struct s_143b33cc0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    float v7;
    uint32_t local_3c;

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab760c8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = v1->f0x9c_32;
    rax = (void *)sub_144e67180(v2);
    if ((uint8_t)(uint64_t)rax != 0) {
        v3 = v1->f0x30_8;
        rax = (void *)sub_144dd12a0(v3, v2, &local_3c);
        if ((uint8_t)(uint64_t)rax == 0) {
            v4 = 0;
        } else {
            rax = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8);
            v4 = *(uint128_t *)(((char *)(rax)) + ((uint64_t)local_3c << 4));
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        xmm0 = insert128(xmm0, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 100.0f) & as_u32(f32_min_x86(300.0f, v7) + -100.0f)), (as_f32((uint32_t)xmm1) - as_f32((uint32_t)xmm0)) * 0.005f, as_f32((uint32_t)xmm0))), 0, 32);
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_143b33da0(struct s_143b2e050_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_143b2e050(a1, a2); return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143b33dc0(struct s_143b33dc0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    float v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((int8_t)a1->f0x90_8 < 0) {
        return;
    }
    if ((uint8_t)sub_143b33ed0(a1) == 0) {
        return;
    }
    sub_143b2e050(a1, local_28);
    v1 = (uint32_t)sub_143b33ae0(local_28, 0, 0.5f, 0, 0x42200000, 0x42a00000);
    if (v1 == 46) {
        a1->f0x190_32 = 0;
        sub_143b2ead0(a1); return;
    }
    if (v1 == 0) {
        a1->f0x190_32 = 0;
        sub_143b2ead0(a1); return;
    }
    v2 = a1->f0x190_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x190_f32 = v2;
    if (!(v2 > 3.5f)) {
        return;
    }
    v3 = a1->f0xac_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_143b33f30(a1);
        v4 = a1->f0xac_32;
    }
    sub_143b2e050(a1, local_38);
    v5 = (uint32_t)sub_143b33ae0(local_38, v4, 0.5f, 0, 0x42200000, 0x42a00000);
    if (v5 == 46) {
        return;
    }
    if (v5 != 0) {
        a1->f0x90_8 = a1->f0x90_8 | 0x80;
        sub_143b2ead0(a1); return;
    }
    a1->f0x190_32 = 0;
    sub_143b2ead0(a1); return;
}

int8_t sub_143b33ed0(struct s_143b33ed0_0 *a1)
{
    uint32_t v1;
    struct s_143b33ed0_32 *v2;
    struct s_143b33f80_0 *v3;

    v1 = a1->f0x1a0_32;
    if (v1 == 6 || v1 == 8) {
        return 0;
    }
    v2 = (struct s_143b33ed0_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        if ((v2->f0x18_32 & 0xfffffffe) != 2) {
            v3 = (struct s_143b33f80_0 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
            v2 = (struct s_143b33ed0_32 *)sub_143b33f80(v3);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void sub_143b33f30(struct s_143b33f30_0 *a1)
{
    uint128_t local_68;
    uint8_t local_58[72];

    if (a1->f0xac_32 == 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
        sub_143b307d0(a1, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

int8_t sub_143b33f80(struct s_143b33f80_0 *a1)
{
    struct s_143b33f80_32 *v1;
    uint32_t v2, v3;
    bool v4;
    int32_t v5;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x78_16 == 0) {
        return 1;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 104));
    v2 = 0;
    do {
        v3 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 144 + 112);
        v4 = v3 != 0;
        if (v3 == 0) break;
        v5 = v2 + 1;
        if (v5 < v1->f0x10_16) {
            v2 = v5;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return v4;
}

void sub_143b33fe0(struct s_143b33fe0_0 *a1)
{
    uint32_t v1;
    uint128_t local_68;
    uint8_t local_58[72];

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
        sub_143b30800(v1, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

int32_t sub_143b34020(struct s_143b34020_0 *a1)
{
    struct s_143b34020_32 *v1;
    uint32_t v2;
    struct s_143b34020_33 *v3;

    v1 = (struct s_143b34020_32 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v1 != NULL) {
        v2 = v1->f0x60_32;
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (struct s_143b34020_33 *)a1->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    return v3->f0x4c_32;
}

void class_1462fbdd0::sub_143b34060()
{
    uint32_t v1, v2, v6, v7, v12, v13, v16, v17, v18, v21, v22, v23, v25, v26, v28;
    void *v3, *v8, *v10, *v14, *v15, *v19, *v20, *v24, *v27;
    uint64_t v4, v5, v9, v11;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_14abbef40;
    if (*(uint32_u *)&g_149e25718 <= v1) {
        sub_143b34230(0);
    }
    if (*(uint32_u *)&g_149e2571c <= v1) {
        sub_143b34230(1);
    }
    *(uint128_t *)local_48 = 0;
    sub_143b34640(((struct s_140003fc0_0 *)(local_48)), ((struct s_1400095e0_32 *)(&g_149e256f8)));
    *(uint128_t *)local_58 = 0;
    sub_143b349d0(((struct s_1403443b0_0 *)(local_58)), ((struct s_143b349d0_1 *)(&g_149e25708)));
    v2 = *(uint32_u *)local_48;
    v3 = *(ptr_u *)&local_48[8];
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint32_u *)(((char *)(v3)) + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_143b34102;
        }
    }
    if ((uint32_t)v4 != v2) {
        for (;;) {
            v5 = (uint64_t)v3 + ((uint64_t)(uint32_t)v4 << 3) + 4;
            *(uint32_u *)v5 = *(uint32_u *)v5 - v1;
            for (;;) {
                v6 = (uint32_t)v4 + 1;
                if (v6 >= v2) {
                    if (v6 == v2) goto L_143b34102;
                    v4 = v6;
                } else {
                    if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 3)) != 0) break;
                    v4 = v6;
                }
            }
            v4 = v6;
        }
    }
L_143b34102:
    v7 = *(uint32_u *)local_58;
    v8 = *(ptr_u *)&local_58[8];
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v9 = 0;
    } else {
        v10 = v8;
        v9 = 0;
        while (*(uint64_u *)v10 == 0) {
            v9 = v9 + 1;
            if (v7 == v9) goto L_143b3414e;
            v10 = ((char *)(v10)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v9 != v7), 1)) {
        for (;;) {
            v11 = (uint64_t)v8 + ((uint64_t)(uint32_t)v9 << 4) + 8;
            *(uint32_u *)v11 = *(uint32_u *)v11 - v1;
            for (;;) {
                v12 = (uint32_t)v9 + 1;
                if (v12 >= v7) {
                    if (v12 == v7) goto L_143b3414e;
                    v9 = v12;
                } else {
                    if (*(uint64_u *)(((char *)(v8)) + ((uint64_t)v12 << 4)) != 0) break;
                    v9 = v12;
                }
            }
            v9 = v12;
        }
    }
L_143b3414e:
    v13 = this->f0xc_32;
    v14 = ((char *)((void *)this)) + 8;
    v15 = (void *)this->f0x10_64;
    v16 = v13;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = this->f0xc_32 - 1;
            *(uint32_u *)v15 = 0;
            this->f0xc_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 8;
    }
    sub_143b34640(((struct s_140003fc0_0 *)(v14)), ((struct s_1400095e0_32 *)(local_48)));
    v18 = this->f0x1c_32;
    v19 = ((char *)((void *)this)) + 24;
    v20 = (void *)this->f0x20_64;
    v21 = v18;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0x1c_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    sub_143b349d0(((struct s_1403443b0_0 *)(v19)), ((struct s_143b349d0_1 *)(local_58)));
    v23 = *(uint32_u *)&local_58[4];
    v24 = v8;
    v25 = v23;
    while (v25 != 0) {
        if (*(uint64_u *)v24 != 0) {
            *(uint64_u *)v24 = 0;
            v25 = v25 - 1;
        }
        v24 = ((char *)(v24)) + 16;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    v26 = *(uint32_u *)&local_48[4];
    if (v26 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v27 = v3;
    v28 = v26;
    do {
        if (*(uint32_u *)v27 != 0) {
            *(uint32_u *)v27 = 0;
            v28 = v28 - 1;
        }
        v27 = ((char *)(v27)) + 8;
    } while (v28 != 0);
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v3))); return;
}

void sub_143b34230(uint32_t a1)
{
    uint32_t v1, v2, v8, v10, v11, v12, v13, v16, v21, v22, v24, v25, v26, v28, v29, v30, v31, v32, v33,
        v41, v42, v43, v44, v45, v47, v54, v59, v60, v61;
    uint64_t v3, v4, v6, v9, v15, v17, v18, v23, v27, v35, v38, v39, v40, v48, v49, v52, v53, v55, v56,
        v57, v58;
    struct s_143b34230_33 *v5;
    void *v7, *v19, *v20, *v34, *v36, *v50, *v51;
    bool v14, v46;
    struct s_143b34230_32 *v37;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1 == 0) {
        *(uint32_u *)&g_149e25718 = 0xffffffff;
        v2 = *(uint32_u *)&g_149e256f8;
        v3 = *(uint64_u *)&g_149e25700;
        if (v2 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            while (*(uint32_u *)(v3 + (v4 << 3)) == 0) {
                v4 = v4 + 1;
                if (v2 == v4) {
                    return;
                }
            }
        }
        if (__builtin_expect(!!((uint32_t)v4 == v2), 0)) {
            return;
        }
        v5 = (struct s_143b34230_33 *)(v3 + ((uint64_t)(uint32_t)v4 << 3));
        v6 = v2;
        v7 = (void *)(v3 + ((uint64_t)v2 << 3));
        do {
            v8 = *(uint32_u *)&g_149e25718;
            v9 = (uint32_t)v4;
            for (;;) {
                v10 = v5->f0x4_32;
                if (v10 <= v1) break;
                v11 = v8 < v10 ? v8 : v10;
                v12 = v6;
                *(uint32_u *)&g_149e25718 = v11;
                if ((uint32_t)v9 == (uint32_t)v6) goto continue_b58;
                v13 = (uint32_t)v9 + 1;
                for (;;) {
                    v14 = v13 == (uint32_t)v6;
                    if (v13 >= (uint32_t)v6) {
                        if (v14) break;
                    } else if (*(uint32_u *)(v3 + ((uint64_t)v13 << 3)) != 0) {
                        v12 = v13;
                        goto continue_b58;
                    }
                    v13 = v13 + 1;
                }
            continue_b58:
                v9 = v12;
                v5 = (struct s_143b34230_33 *)(v3 + (v9 << 3));
                if (v5 == v7) {
                    return;
                }
                v8 = v11;
            }
            v4 = (uint32_t)v6;
            if ((uint32_t)v9 != (uint32_t)v6) {
                for (;;) {
                    v15 = (uint32_t)v9;
                    if (*(uint32_u *)(v3 + (v15 << 3)) != 0) break;
                    v16 = (uint32_t)v9 + 1;
                    if ((uint32_t)v6 == v16) goto L_b65;
                    v9 = v16;
                }
                v4 = v15;
            }
        L_b65:
            v17 = (uint32_t)v4;
            v18 = v17 << 3;
            v19 = (void *)(v3 + v18);
            v20 = (void *)(v3 + ((uint64_t)((uint32_t)((v18 + 8) >> 3) & (uint32_t)(v6 - 1)) << 3));
            v21 = *(uint32_u *)v20;
            v22 = v21;
            while (v22 != 0) {
                v23 = (uint32_t)v6;
                v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = v6 - 1;
                v27 = v3 + ((uint64_t)(((v25 >> 16) ^ v25) & v26) << 3);
                if ((uint32_t)(((uint64_t)v19 + (((uint64_t)v19 < v27 ? v23 : 0) << 3) - v27) >> 3) >= (uint32_t)(((uint64_t)v20 + (((uint64_t)v20 >= v27 ? 0 : v23) << 3) - v27) >> 3)) {
                    v28 = v26;
                } else {
                    *(uint64_u *)v19 = *(uint64_u *)v20;
                    v29 = *(uint32_u *)&g_149e256f8;
                    v3 = *(uint64_u *)&g_149e25700;
                    v28 = v29 - 1;
                    v6 = v29;
                    v19 = v20;
                }
                v20 = (void *)(v3 + ((uint64_t)((uint32_t)(((uint64_t)v20 - v3 + 8) >> 3) & v28) << 3));
                v30 = *(uint32_u *)v20;
                v22 = v30;
            }
            *(uint32_u *)v19 = 0;
            *(uint32_u *)&g_149e256fc = *(uint32_u *)&g_149e256fc - 1;
            v31 = *(uint32_u *)&g_149e256f8;
            if ((uint32_t)v4 == v31) goto continue_b74;
            for (;;) {
                v17 = (uint32_t)v4;
                if (*(uint32_u *)(v3 + (v17 << 3)) != 0) break;
                v32 = (uint32_t)v4 + 1;
                if (v31 == v32) {
                    v17 = v31;
                    v4 = v31;
                    break;
                }
                v4 = v32;
            }
        continue_b74:
            v7 = (void *)(v3 + ((uint64_t)v31 << 3));
            v5 = (struct s_143b34230_33 *)(v3 + (v17 << 3));
            v6 = v31;
        } while (v5 != v7);
    } else {
        *(uint32_u *)&g_149e2571c = 0xffffffff;
        v33 = *(uint32_u *)&g_149e25708;
        v34 = *(ptr_u *)&g_149e25710;
        if (v33 == 0) {
            v35 = 0;
        } else {
            v36 = v34;
            v35 = 0;
            while (*(uint64_u *)v36 == 0) {
                v35 = v35 + 1;
                if (v33 == v35) {
                    return;
                }
                v36 = ((char *)(v36)) + 16;
            }
        }
        if ((uint32_t)v35 == v33) {
            return;
        }
        v37 = ((struct s_140014c20_0 *)(((char *)(v34)) + ((uint64_t)(uint32_t)v35 << 4)));
        v38 = v33;
        v39 = ((uint64_t)v33 << 4) + (uint64_t)v34;
        v40 = v33;
        do {
            v41 = *(uint32_u *)&g_149e2571c;
            for (;;) {
                v42 = v37->f0x8_32;
                if (v42 <= v1) break;
                v43 = v41 < v42 ? v41 : v42;
                v44 = v38;
                *(uint32_u *)&g_149e2571c = v43;
                if ((uint32_t)v35 == (uint32_t)v38) goto continue_b18;
                v45 = (uint32_t)v35 + 1;
                for (;;) {
                    v46 = v45 == (uint32_t)v38;
                    if (v45 >= (uint32_t)v38) {
                        if (v46) break;
                    } else if (*(uint64_u *)(((char *)(v34)) + ((uint64_t)v45 << 4)) != 0) {
                        v44 = v45;
                        goto continue_b18;
                    }
                    v45 = v45 + 1;
                }
            continue_b18:
                v35 = v44;
                v37 = ((struct s_140014c20_0 *)(((char *)(v34)) + (v35 << 4)));
                if (__builtin_expect(!!((uint64_t)v37 == v39), 0)) {
                    return;
                }
                v41 = v43;
            }
            if (__builtin_expect(!!((uint32_t)v35 == (uint32_t)v38), 0)) {
                v35 = (uint32_t)v38;
            } else {
                for (;;) {
                    if (*(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v35 << 4)) != 0) break;
                    v47 = (uint32_t)v35 + 1;
                    if ((uint32_t)v38 == v47) {
                        v35 = (uint32_t)v38;
                        break;
                    }
                    v35 = v47;
                }
            }
            v48 = (uint32_t)v35;
            v49 = v48 << 4;
            v50 = ((char *)(v34)) + v49;
            v51 = ((char *)(v34)) + ((uint64_t)((uint32_t)((v49 + 16) >> 4) & (uint32_t)(v40 - 1)) << 4);
            v52 = *(uint64_u *)v51;
            if (__builtin_expect(!!(v52 != 0), 0)) {
                v38 = (uint32_t)v40;
                for (;;) {
                    v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                    v54 = v38 - 1;
                    v55 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                    v56 = (uint32_t)v38;
                    v57 = ((uint64_t)(((uint32_t)(v55 >> 33) ^ (uint32_t)v55) & v54) << 4) + (uint64_t)v34;
                    if ((uint64_t)v50 < v57) {
                        v58 = v56;
                    } else {
                        v58 = 0;
                    }
                    if ((uint64_t)v51 >= v57) {
                        v56 = 0;
                    }
                    if ((uint32_t)(((v58 << 4) + (uint64_t)v50 - v57) >> 4) >= (uint32_t)(((v56 << 4) + (uint64_t)v51 - v57) >> 4)) {
                        v59 = v54;
                    } else {
                        *(uint128_u *)v50 = *(uint128_u *)v51;
                        v60 = *(uint32_u *)&g_149e25708;
                        v34 = *(ptr_u *)&g_149e25710;
                        v59 = v60 - 1;
                        v38 = v60;
                        v50 = v51;
                    }
                    v51 = ((char *)(v34)) + ((uint64_t)(v59 & (uint32_t)(((uint64_t)v51 - (uint64_t)v34 + 16) >> 4)) << 4);
                    v52 = *(uint64_u *)v51;
                    if (v52 == 0) break;
                }
            } else {
                v38 = (uint32_t)v40;
            }
            *(uint64_u *)v50 = 0;
            *(uint32_u *)&g_149e2570c = *(uint32_u *)&g_149e2570c - 1;
            if ((uint32_t)v35 == (uint32_t)v38) goto continue_b30;
            for (;;) {
                v48 = (uint32_t)v35;
                if (*(uint64_u *)(((char *)(v34)) + (v48 << 4)) != 0) break;
                v61 = (uint32_t)v35 + 1;
                if ((uint32_t)v38 == v61) {
                    v48 = (uint32_t)v38;
                    v35 = v48;
                    break;
                }
                v35 = v61;
            }
        continue_b30:
            v40 = *(uint32_u *)&g_149e25708;
            v37 = ((struct s_140014c20_0 *)(((char *)(v34)) + (v48 << 4)));
            v39 = (v40 << 4) + (uint64_t)v34;
        } while ((uint64_t)v37 != v39);
    }
    return;
}

void sub_143b34640(struct s_143b34640_0 *a1, struct s_143b34640_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v32, v34, v36, v37, v38;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v13, v15, v20, v23, v24, v26, v28, v29, v35, v39;
    uint128_t v14, v18;
    v256_t v16, v17, v19, v21, v22, v25, v27, v30, v31;
    void *v33, *v40, *v41;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = sub_144d9c140(4, (uint64_t)v12 << 3);
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v12;
        v15 = ((uint64_t)v12 + 7) & 0xfffffffffffffff8;
        v16 = zext256_64((uint64_t)v12 - 1);
        v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
        v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        do {
            v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
            v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v14);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3)) = 0;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 8) = 0;
            }
            v25 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v26 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 16) = 0;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 24) = 0;
            }
            v27 = or256(v21, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v14);
            if (((uint8_t)(v29 >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 32) = 0;
            }
            if (((uint8_t)(v29 >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 40) = 0;
            }
            v30 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
            v31 = concat256_128(v_truncsats32to16x8(v30), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 56) = 0;
            }
            v20 = v20 + 8;
        } while (v15 != v20);
        v32 = a2->f0x4_32;
        if (v32 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v32;
    }
    v33 = (void *)a2->f0x8_64;
    do {
        v34 = *(uint32_u *)v33;
        if (v34 == 0) goto continue_b29;
        v38 = a1->f0x0_32 - 1;
        v35 = a1->f0x8_64;
        v36 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
        v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
        v39 = ((v37 >> 16) ^ v37) & v38;
        v40 = (void *)(v35 + 8);
        while (*(uint32_u *)(v35 + (v39 << 3)) != 0) {
            v39 = (uint32_t)(((uint64_t)v40 + (v39 << 3) - v35) >> 3) & v38;
        }
        v41 = (void *)(v35 + (v39 << 3));
        *(uint32_u *)v41 = v34;
        *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
        v10 = v10 - 1;
    continue_b29:
        v33 = ((char *)(v33)) + 8;
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}

void sub_143b349d0(struct s_143b349d0_0 *a1, struct s_143b349d0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v27, v33;
    int64_t v3, v4, v5, v6, v7, v8, v11, v13, v15, v20, v29, v30, v31, v32, v34;
    uint128_t v14, v18, v24, v26;
    v256_t v16, v17, v19, v22, v23, v25;
    void *v21, *v36;
    struct s_143b349d0_32 *v28;
    struct s_143b349d0_33 *v35;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = sub_144d9c140(8, (uint64_t)v12 << 4);
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        a1->f0x0_32 = v12;
        v15 = ((uint64_t)v12 + 3) & 0xfffffffffffffffc;
        v16 = zext256_64((uint64_t)v12 - 1);
        v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
        v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        v21 = (void *)(v13 + 48);
        do {
            v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v18) & 1) != 0) {
                *(uint64_u *)(((char *)(v21)) - 48) = 0;
            }
            v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
            v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
            if (((uint8_t)((v_shuffle32x4(v24, v24, 2, 2, 2, 2) ^ v14) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v21)) - 32) = 0;
            }
            v25 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
            v26 = extract64_256(v25, 128);
            if (((uint8_t)((v_shuffle64x2(v26, v26, 0, 0) ^ v14) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v21)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v25, 128), extract128_256(v25, 128), 2, 2, 2, 2) ^ v14) >> 96) & 1) != 0) {
                *(uint64_u *)v21 = 0;
            }
            v20 = v20 + 4;
            v21 = ((char *)(v21)) + 64;
        } while (v15 != v20);
        v27 = a2->f0x4_32;
        if (v27 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v27;
    }
    v28 = (struct s_143b349d0_32 *)a2->f0x8_64;
    do {
        v29 = v28->f0x0_64;
        if (v29 == 0) goto continue_b24;
        v30 = a1->f0x8_64;
        v31 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
        v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
        v33 = a1->f0x0_32 - 1;
        v34 = ((uint32_t)(v32 >> 33) ^ (uint32_t)v32) & v33;
        v35 = (struct s_143b349d0_33 *)(v30 + (v34 << 4));
        if (v35->f0x0_64 != 0) {
            v36 = (void *)(v30 + 16);
            do {
                v34 = (uint32_t)(((v34 << 4) + (uint64_t)v36 - v30) >> 4) & v33;
                v35 = (struct s_143b349d0_33 *)(v30 + (v34 << 4));
            } while (v35->f0x0_64 != 0);
        }
        v35->f0x0_64 = v29;
        v35->f0x8_32 = v28->f0x8_32;
        v10 = v10 - 1;
    continue_b24:
        v28 = ((struct s_14001b020_1 *)(((char *)((void *)v28)) + 16));
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}

void class_1462fbdd0::sub_143b34c70()
{
    uint32_t v1, v2, v6, v7, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v26;
    void *v3, *v8, *v10, *v14, *v18, *v22, *v25;
    uint64_t v4, v5, v9, v11;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_143b34640(((struct s_140003fc0_0 *)(local_38)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)));
    *(uint128_t *)local_48 = 0;
    sub_143b349d0(((struct s_1403443b0_0 *)(local_48)), ((struct s_143b349d0_1 *)(((char *)((void *)this)) + 24)));
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)local_38;
    v3 = *(ptr_u *)&local_38[8];
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint32_u *)(((char *)(v3)) + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b10;
        }
    }
    if ((uint32_t)v4 != v2) {
        for (;;) {
            v5 = (uint64_t)v3 + ((uint64_t)(uint32_t)v4 << 3) + 4;
            *(uint32_u *)v5 = *(uint32_u *)v5 + v1;
            for (;;) {
                v6 = (uint32_t)v4 + 1;
                if (v6 >= v2) {
                    if (v6 == v2) goto L_b10;
                    v4 = v6;
                } else {
                    if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 3)) != 0) break;
                    v4 = v6;
                }
            }
            v4 = v6;
        }
    }
L_b10:
    v7 = *(uint32_u *)local_48;
    v8 = *(ptr_u *)&local_48[8];
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v9 = 0;
    } else {
        v10 = v8;
        v9 = 0;
        while (*(uint64_u *)v10 == 0) {
            v9 = v9 + 1;
            if (v7 == v9) goto L_b21;
            v10 = ((char *)(v10)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v9 != v7), 1)) {
        for (;;) {
            v11 = (uint64_t)v8 + ((uint64_t)(uint32_t)v9 << 4) + 8;
            *(uint32_u *)v11 = *(uint32_u *)v11 + v1;
            for (;;) {
                v12 = (uint32_t)v9 + 1;
                if (v12 >= v7) {
                    if (v12 == v7) goto L_b21;
                    v9 = v12;
                } else {
                    if (*(uint64_u *)(((char *)(v8)) + ((uint64_t)v12 << 4)) != 0) break;
                    v9 = v12;
                }
            }
            v9 = v12;
        }
    }
L_b21:
    v13 = *(uint32_u *)&g_149e256fc;
    v14 = *(ptr_u *)&g_149e25700;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint32_u *)v14 != 0) {
            *(uint32_u *)v14 = 0;
            v16 = *(uint32_u *)&g_149e256fc - 1;
            *(uint32_u *)&g_149e256fc = v16;
            v15 = v16;
        }
        v14 = ((char *)(v14)) + 8;
    }
    sub_143b34640(((struct s_140003fc0_0 *)(&g_149e256f8)), ((struct s_1400095e0_32 *)(local_38)));
    v17 = *(uint32_u *)&g_149e2570c;
    v18 = *(ptr_u *)&g_149e25710;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint64_u *)v18 != 0) {
            v20 = v19 - 1;
            *(uint64_u *)v18 = 0;
            *(uint32_u *)&g_149e2570c = v20;
            v19 = v20;
        }
        v18 = ((char *)(v18)) + 16;
    }
    sub_143b349d0(((struct s_1403443b0_0 *)(&g_149e25708)), ((struct s_143b349d0_1 *)(local_48)));
    v21 = *(uint32_u *)&local_48[4];
    v22 = v8;
    v23 = v21;
    while (v23 != 0) {
        if (*(uint64_u *)v22 != 0) {
            *(uint64_u *)v22 = 0;
            v23 = v23 - 1;
        }
        v22 = ((char *)(v22)) + 16;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    v24 = *(uint32_u *)&local_38[4];
    if (v24 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v25 = v3;
    v26 = v24;
    do {
        if (__builtin_expect(!!(*(uint32_u *)v25 != 0), 1)) {
            *(uint32_u *)v25 = 0;
            v26 = v26 - 1;
        }
        v25 = ((char *)(v25)) + 8;
    } while (v26 != 0);
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v3))); return;
}

void sub_143b34e40(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v19;
    uint64_t v8, v10, v17;
    void *v11;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (*(uint32_u *)&g_149e25718 <= v1) {
        sub_143b34230(0);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    v2 = 0xfffffffe - v1;
    v3 = (v2 >= (uint32_t)a2 ? (uint32_t)a2 : v2) + v1;
    v4 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    for (;;) {
        v7 = *(uint32_u *)&g_149e256f8;
        if (v7 == 0) goto continue_b11;
        v8 = *(uint64_u *)&g_149e25700;
        v9 = v7 - 1;
        v10 = v6 & v9;
        v11 = (void *)(v8 + (v10 << 3));
        v12 = *(uint32_u *)v11;
        if (v12 != (uint32_t)a1) {
            v13 = v12;
            while (v13 != 0) {
                v10 = (uint32_t)(((uint64_t)v11 - v8 + 8) >> 3) & v9;
                v11 = (void *)(v8 + (v10 << 3));
                v14 = *(uint32_u *)v11;
                if (v14 == (uint32_t)a1) goto L_b18;
                v13 = v14;
            }
            if (*(uint32_u *)&g_149e256fc == v7 * 75 / 100) goto continue_b11;
            *(uint32_u *)v11 = a1;
            *(uint32_u *)&g_149e256fc = *(uint32_u *)&g_149e256fc + 1;
            v8 = *(uint64_u *)&g_149e25700;
            v15 = *(uint32_u *)&g_149e256f8;
            v16 = (uint32_t)(((uint64_t)v11 - v8) >> 3);
            if (v15 == v16) {
                v17 = v16;
                break;
            }
            v17 = v16;
            for (;;) {
                if (*(uint32_u *)(v8 + ((uint64_t)(uint32_t)v17 << 3)) != 0) goto break_b21;
                v18 = (uint32_t)v17 + 1;
                if (v15 == v18) {
                    v17 = v15;
                    goto break_b21;
                }
                v17 = v18;
            }
        }
        for (;;) {
        L_b18:
            if (v7 == (uint32_t)v10) break;
            v17 = (uint32_t)v10;
            if (*(uint32_u *)(v8 + (v17 << 3)) != 0) goto break_b21;
            v10 = (uint32_t)v10 + 1;
        }
        v17 = v7;
        break;
    continue_b11:
        sub_141a50320(((struct s_140003fc0_0 *)(&g_149e256f8)), v7 << 1);
        a1 = (uint32_t)a1;
    }
break_b21:
    *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v17 << 3) + 4) = v3;
    v19 = *(uint32_u *)&g_149e25718;
    *(uint32_u *)&g_149e25718 = v19 < v3 ? v19 : v3;
    return;
}

int8_t sub_143b34f90(uint32_t a1)
{
    int32_t v1, v2, v3, v4, v7, v10;
    uint64_t v5, v6;
    uint8_t v8, v11;
    void *v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e256f8;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = *(uint64_u *)&g_149e25700;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(v5 + (v6 << 3));
    v8 = v7 != 0;
    if (v7 != 0 && v7 != a1) {
        v9 = (void *)(v5 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v5) >> 3) & v2;
            v10 = *(uint32_u *)(v5 + (v6 << 3));
            v11 = v10 != 0;
            v8 = v11;
        } while ((v11 & (v10 != a1)) != 0);
    }
    if (v8 == 0) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 < *(uint32_u *)(v5 + (v6 << 3) + 4);
}

void sub_143b35030(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = a1;
    if ((uint32_t)a2 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (*(uint32_u *)&g_149e2571c <= v1) {
            sub_143b34230(1);
            a2 = (uint32_t)a2;
        }
        v2 = 0xfffffffe - v1;
        v3 = (v2 >= (uint32_t)a2 ? (uint32_t)a2 : v2) + v1;
        sub_145ef81d0(((struct s_1403443b0_0 *)(&g_149e25708)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
        *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 4) + 8) = v3;
        v4 = *(uint32_u *)&g_149e2571c;
        *(uint32_u *)&g_149e2571c = v4 < v3 ? v4 : v3;
    }
    return;
}

void sub_143b350b0(void)
{
    uint32_t v1, v3, v4, v5, v7, v8;
    void *v2, *v6;

    *(uint32_u *)&g_149e25718 = 0xffffffff;
    v1 = *(uint32_u *)&g_149e256fc;
    v2 = *(ptr_u *)&g_149e25700;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != 0) {
            *(uint32_u *)v2 = 0;
            v4 = *(uint32_u *)&g_149e256fc - 1;
            *(uint32_u *)&g_149e256fc = v4;
            v3 = v4;
        }
        v2 = ((char *)(v2)) + 8;
    }
    *(uint32_u *)&g_149e2571c = 0xffffffff;
    v5 = *(uint32_u *)&g_149e2570c;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_149e25710;
    v7 = v5;
    do {
        if (*(uint64_u *)v6 != 0) {
            v8 = v7 - 1;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)&g_149e2570c = v8;
            v7 = v8;
        }
        v6 = ((char *)(v6)) + 16;
    } while (v7 != 0);
    return;
}

void sub_143b35130(void)
{
    struct s_143b35130_33 *v1;
    uint32_t v2, v4, v17, v18;
    uint64_t v3, v7, v9;
    struct s_143b35130_34 *v5, *v19;
    void *v6, *v8, *v12;
    struct s_143b35130_36 *v10;
    uint8_t v11, v14;
    struct s_143b35130_37 *v13;
    struct s_143b35130_38 *v15;
    struct s_143b35130_39 *v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001e6;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 486) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 4176;
    v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v11 = v10->f0x8_8;
    v12 = ((char *)((void *)v5)) + 148;
    do {
        if (v11 == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v9 = 0x100000;
        sub_145b2dfc0(v5);
        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v14 = v13->f0x8_8;
        if (v14 != 0) {
            v11 = v14;
        } else {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v15->f0x8_8;
        }
        v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        *(uint64_u *)v9 = 0;
        v18 = *(uint32_u *)v12 + 1;
        v17 = v16->f0x4_32;
        for (;;) {
            if (v18 >= v17) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v16)) + 96));
                break;
            }
            v19 = (struct s_143b35130_34 *)(v16->f0x8_64 + (uint64_t)v18 * 192);
            if (v19->f0x90_32 == v5->f0x90_32) {
                v5 = v19;
                break;
            }
            v18 = v18 + 1;
        }
        v12 = ((char *)((void *)v5)) + 148;
    } while (v5->f0x94_32 != -1);
    return;
}

uint64_t sub_143b352e0(uint64_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint16_u *)&g_14926a4c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14926a4b8;
        v3 = (uint64_t)v1 * 168;
        do {
            local_38 = *(uint128_u *)(((char *)(v2)) + 152);
            sub_145335670(&local_38, &local_40);
            if (local_40 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    return 0;
}

struct class_14652a400 *class_14652a400::ctor(struct s_1416cf7b0_0 *a2)
{
    struct class_14652a400 *self = this;
    void *v1, *v4, *v7, *v14, *v16, *v31, *v33, *v37, *v39, *v41, *v45, *v47, *v49, *v53, *v55, *v57,
        *v61;
    uint32_t v2, v5, v8, v11, v27, v32, v40, v48, v56;
    uint64_t v3, v6, v9, v13, v15, v19, v21, v22, v25, v29, v34, v38, v42, v46, v50, v54, v58;
    struct s_143b35930_0 *v10, *v12;
    struct s_1450caf90_0 *v17;
    v256_t v18;
    struct s_143b35360_32 *v20;
    uint128_t v23, v30;
    struct s_143b35360_33 *v24, *v28;
    int32_t v26;
    struct s_143b35360_34 *v35, *v36;
    struct s_143b35360_35 *v43, *v44;
    struct s_143b35360_36 *v51, *v52;
    struct s_143b35360_37 *v59, *v60;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_14652a400_vtbl *)((void *)&g_14652a400));
    self->f0x20_64 = (uint64_t)a2;
    self->f0x28_32 = 0;
    self->f0x2c_8 = 1;
    sub_14525fbb0(((char *)((void *)self)) + 48);
    *(v256_u *)&self->f0x70_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x38_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x58_32 = v256(0, 0, 0, 0);
    self->f0x88_32 = 16;
    self->f0xd0_64 = 10;
    self->f0x128_64 = 10;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x188_32 = 5;
    self->f0x257_8 = 0;
    *(uint128_t *)&self->f0x1e0_64 = 0;
    self->f0x1f0_32 = 0;
    *(uint128_u *)&self->f0x1f7_8 = 0;
    self->f0x204_64 = 0;
    *(uint128_u *)&self->f0x20f_8 = 0;
    self->f0x21c_64 = 0;
    *(uint128_u *)&self->f0x227_8 = 0;
    self->f0x234_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 575) = 0;
    self->f0x24c_64 = 0;
    self->f0x258_64 = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 625) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 672) = v256(0, 0, 0, 0);
    self->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    v1 = (void *)sub_144d9c140(4, 48);
    v2 = self->f0x3c_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(self->f0x40_64)), ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
    }
    v3 = self->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x40_64 = (uint64_t)v1;
    self->f0x38_32 = 4;
    if (self->f0x48_32 <= 3) {
        v4 = (void *)sub_144d9c140(4, 48);
        v5 = self->f0x4c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x50_64)), ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        }
        v6 = self->f0x50_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x50_64 = (uint64_t)v4;
        self->f0x48_32 = 4;
    }
    if (self->f0x58_32 <= 3) {
        v7 = (void *)sub_144d9c140(4, 48);
        v8 = self->f0x5c_32;
        if (v8 != 0) {
            memcpy(v7, ((void *)(self->f0x60_64)), ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        }
        v9 = self->f0x60_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        self->f0x60_64 = (uint64_t)v7;
        self->f0x58_32 = 4;
    }
    if (self->f0x68_32 <= 11) {
        v10 = (struct s_143b35930_0 *)sub_144d9c140(8, 768);
        v11 = self->f0x6c_32;
        if (v11 != 0) {
            v12 = (struct s_143b35930_0 *)self->f0x70_64;
            v13 = (uint64_t)v11 << 6;
            v14 = ((char *)((void *)v10)) + 8;
            v15 = 8;
            for (;;) {
                if ((uint64_t)v14 == 8) goto continue_b23;
                v16 = ((char *)((void *)v12)) + v15;
                *(uint32_u *)(((char *)(v14)) - 8) = *(uint32_u *)(((char *)(v16)) - 8);
                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                *(ptr_u *)v14 = v17;
                if (v17 != NULL) {
                    sub_1450caf90(v17, v14);
                }
                v18 = *(v256_u *)(((char *)(v16)) + 8);
                *(v256_u *)(((char *)(v14)) + 24) = *(v256_u *)(((char *)(v16)) + 24);
                *(v256_u *)(((char *)(v14)) + 8) = v18;
            continue_b23:
                if (v15 - v13 != -56) {
                    v14 = ((char *)(v14)) + 64;
                    v15 = v15 + 64;
                } else {
                    break;
                }
            }
            do {
                sub_143b35930(v12);
                v12 = ((struct s_143b35930_0 *)(((char *)((void *)v12)) + 64));
                v13 = v13 - 64;
            } while (v13 != 0);
        }
        v19 = self->f0x70_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        self->f0x70_64 = (uint64_t)v10;
        self->f0x68_32 = 12;
    }
    sub_143b35a50(self);
    v20 = (struct s_143b35360_32 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(self->f0x20_64)));
    if (v20 == NULL) {
        return self;
    }
    if (v20->f0x68_16 == 0) {
        self->f0x257_8 = 1;
        v21 = 0;
        v22 = 0;
        v23 = 0;
    } else {
        v24 = ((struct s_1400682f0_33 *)(((char *)((void *)v20)) + 88));
        v25 = 0;
        v23 = 0;
        do {
            v26 = v25 + 1;
            if (v26 < v24->f0x10_16) {
                v27 = v26;
                v28 = v24;
            } else {
                v27 = 0;
                v28 = NULL;
            }
            v29 = v27;
            v30 = *(uint32_u *)(v24->f0x8_64 + (uint64_t)(uint32_t)v25 * 112 + 16);
            v23 = v_add32x4(v_lshrv32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x400000006, 0x50000000c)) & u128(0x100000001, 0x100000001), v23);
            v24 = v28;
            v25 = v29;
        } while (v27 != 0 || v24 != NULL);
        self->f0x257_8 = 1;
        v22 = (uint64_t)(uint32_t)v23 << 3;
        v21 = (int32_t)v23 > -1 ? v22 : 0xffffffffffffffff;
    }
    v31 = (void *)sub_144f97130(v21);
    memset(v31, 0, v22);
    v32 = self->f0x248_32;
    v33 = (void *)self->f0x240_64;
    if (v32 != 0) {
        v34 = 0;
        do {
            v35 = ((struct s_143b35360_34 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3))));
            while (v35 != NULL) {
                v36 = (struct s_143b35360_34 *)v35->f0x10_64;
                v37 = ((char *)(v31)) + ((uint64_t)(v35->f0x0_32 % (uint32_t)v23) << 3);
                v35->f0x10_64 = *(uint64_u *)v37;
                *(ptr_u *)v37 = v35;
                v35 = v36;
            }
            v34 = v34 + 1;
        } while (v34 != v32);
    }
    self->f0x248_32 = v23;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    self->f0x240_64 = (uint64_t)v31;
    self->f0x1f7_8 = 1;
    v38 = (uint64_t)(uint32_t)(v23 >> 32) << 3;
    v39 = (void *)sub_144f97130((int32_t)(uint32_t)(v23 >> 32) > -1 ? v38 : 0xffffffffffffffff);
    memset(v39, 0, v38);
    v40 = self->f0x1e8_32;
    v41 = (void *)self->f0x1e0_64;
    if (v40 != 0) {
        v42 = 0;
        do {
            v43 = ((struct s_143b35360_35 *)(*(ptr_u *)(((char *)(v41)) + (v42 << 3))));
            while (v43 != NULL) {
                v44 = (struct s_143b35360_35 *)v43->f0x8_64;
                v45 = ((char *)(v39)) + ((uint64_t)(v43->f0x0_32 % (uint32_t)(v23 >> 32)) << 3);
                v43->f0x8_64 = *(uint64_u *)v45;
                *(ptr_u *)v45 = v43;
                v43 = v44;
            }
            v42 = v42 + 1;
        } while (v42 != v40);
    }
    self->f0x1e8_32 = (uint32_t)(v23 >> 32);
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    self->f0x1e0_64 = (uint64_t)v39;
    self->f0x20f_8 = 1;
    v46 = (uint64_t)(uint32_t)(v23 >> 96) << 3;
    v47 = (void *)sub_144f97130((int32_t)(uint32_t)(v23 >> 96) > -1 ? v46 : 0xffffffffffffffff);
    memset(v47, 0, v46);
    v48 = self->f0x200_32;
    v49 = (void *)self->f0x1f8_64;
    if (v48 != 0) {
        v50 = 0;
        do {
            v51 = ((struct s_143b35360_36 *)(*(ptr_u *)(((char *)(v49)) + (v50 << 3))));
            while (v51 != NULL) {
                v52 = (struct s_143b35360_36 *)v51->f0x8_64;
                v53 = ((char *)(v47)) + ((uint64_t)(v51->f0x0_32 % (uint32_t)(v23 >> 96)) << 3);
                v51->f0x8_64 = *(uint64_u *)v53;
                *(ptr_u *)v53 = v51;
                v51 = v52;
            }
            v50 = v50 + 1;
        } while (v50 != v48);
    }
    self->f0x200_32 = (uint32_t)(v23 >> 96);
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    self->f0x1f8_64 = (uint64_t)v47;
    self->f0x227_8 = 1;
    v54 = (uint64_t)(uint32_t)(v23 >> 64) << 3;
    v55 = (void *)sub_144f97130((int32_t)(uint32_t)(v23 >> 64) > -1 ? v54 : 0xffffffffffffffff);
    memset(v55, 0, v54);
    v56 = self->f0x218_32;
    v57 = (void *)self->f0x210_64;
    if (v56 != 0) {
        v58 = 0;
        do {
            v59 = ((struct s_143b35360_37 *)(*(ptr_u *)(((char *)(v57)) + (v58 << 3))));
            while (v59 != NULL) {
                v60 = (struct s_143b35360_37 *)v59->f0x8_64;
                v61 = ((char *)(v55)) + ((uint64_t)(v59->f0x0_32 % (uint32_t)(v23 >> 64)) << 3);
                v59->f0x8_64 = *(uint64_u *)v61;
                *(ptr_u *)v61 = v59;
                v59 = v60;
            }
            v58 = v58 + 1;
        } while (v58 != v56);
    }
    self->f0x218_32 = (uint32_t)(v23 >> 64);
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    self->f0x210_64 = (uint64_t)v55;
    return self;
}

void sub_143b35930(struct s_143b35930_0 *a1)
{
    void *v1;
    struct s_143b35930_32 *v2;
    struct s_143b35930_33 *v3, *v4;
    bool v5;
    struct s_143b35930_34 *v6;
    struct s_143b35930_35 *v7;
    struct s_143b35930_36 *v8, *v9;
    struct s_143b35930_37 *v10, *v11;
    struct s_143b35930_38 *v12;
    struct s_1450cb0e0_0 *v13;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_143b35930_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = (struct s_143b35930_33 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_143b35930_33 *)atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)v3, 0);
            v5 = v3 == v4;
            if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
                v6 = (struct s_143b35930_34 *)v3->f0x18_64;
                for (; v6 != NULL; v6 = ((struct s_143b35930_34 *)(v6->f0x0_64))) {
                    v7 = (struct s_143b35930_35 *)v6->f0x8_64;
                    if ((void *)v7 == v2 && (uint64_t)v7 != v6->f0x18_64) {
                        v6->f0x8_64 = v7->f0x10_64;
                        v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                    }
                }
                v8 = (struct s_143b35930_36 *)v3->f0x0_64;
                if ((void *)v8 == v2) {
                    v3->f0x0_64 = v8->f0x10_64;
                    v2->f0x10_64 = 0;
                    v9 = (struct s_143b35930_36 *)v3->f0x0_64;
                    if (v9 == NULL) {
                        v3->f0x8_64 = 0;
                    } else {
                        v9->f0x18_64 = 0;
                    }
                } else {
                    v10 = (struct s_143b35930_37 *)v3->f0x8_64;
                    if ((void *)v10 == v2) {
                        v3->f0x8_64 = v10->f0x18_64;
                        v2->f0x18_64 = 0;
                        v11 = (struct s_143b35930_37 *)v3->f0x8_64;
                        if (v11 != NULL) {
                            v11->f0x10_64 = 0;
                        }
                    } else {
                        v12 = (struct s_143b35930_38 *)v2->f0x10_64;
                        *(ptr_u *)(v2->f0x18_64 + 16) = v12;
                        v12->f0x18_64 = v2->f0x18_64;
                        *(uint128_u *)&v2->f0x10_64 = 0;
                    }
                }
                v3->f0x10_64 = v3->f0x10_64 - 1;
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
    }
    v13 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_143b35a50(struct class_14652a400 *a1)
{
    struct s_143b35a50_32 *v1;
    struct s_143b35a50_33 *v2;
    uint32_t v3, v4, v7, v10, v13, v16, v20;
    struct s_143b35a50_36 *v5;
    struct s_143b35a50_37 *v6;
    struct s_143b35a50_34 *v8;
    struct s_143b35a50_35 *v9;
    struct s_143b35a50_38 *v11;
    struct s_143b35a50_39 *v12;
    uint64_t v14, v15, v18;
    struct s_143b35a50_41 *v17;
    void *v19;
    struct s_143b35a50_40 *v21;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = (struct s_143b35a50_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b35a50_33 *)sub_143b35ca0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (!(v3 == 3)) {
        if (v3 != 2) {
            return;
        }
        v7 = v1->f0xbc_32;
        if (v7 == 0x1ffff) {
            return;
        }
        v8 = (struct s_143b35a50_34 *)sub_144de7c70(v7);
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_143b35a50_35 *)sub_140d0d7c0(((struct s_14052fd70_32 *)(v1)));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x14_32;
        }
        v11 = (struct s_143b35a50_38 *)sub_143b35cb0(v1);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            return;
        }
        v12 = (struct s_143b35a50_39 *)v11->f0xb8_64;
        if (v12 == NULL) {
            return;
        }
        v13 = v12->f0x4_32;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_143b35cd0;
        *(ptr_u *)local_70 = v8;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        local_74 = v13;
        *(uint32_u *)&local_70[8] = v13;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        v14 = sub_143b35d20(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_74);
        v15 = sub_1416cf7b0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
        v16 = v8->f0x9c_32;
        if ((uint8_t)sub_14528a130(v16) == 0) {
            v17 = (struct s_143b35a50_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v8, 42, 0, 1, 5);
            if (v17 == NULL) {
                a1->f0x258_32 = *(uint32_u *)(a1->f0x20_64 + 188);
                return;
            }
            v18 = v17->f0x70_64;
            local_78 = v10;
            v19 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
            if (v18 != 0) {
                ((fn_t)v18)(v19);
            }
            if (v19 != NULL) {
                v20 = local_78;
                *(uint64_u *)v19 = v14;
                *(uint32_u *)(((char *)(v19)) + 8) = v20;
                *(ptr_u *)(((char *)(v19)) + 16) = v2;
                *(uint32_u *)(((char *)(v19)) + 24) = v13;
                *(uint32_u *)(((char *)(v19)) + 28) = v15;
                *(ptr_u *)(((char *)(v19)) + 32) = v8;
            }
            v17->f0x60_64 = (uint64_t)sub_143b35da0;
            v17->f0x68_64 = (uint64_t)sub_1422e66b0;
            v17->f0x70_64 = (uint64_t)sub_140004380;
        } else {
            v21 = (struct s_143b35a50_40 *)sub_143b35d30(v16);
            if (v14 != 0) {
                sub_143bdeb80(v21, v2, v14, ((struct s_1400016d0_33 *)(sub_144f1f810(v10))));
            }
            sub_141419540(v21, (uint32_t)v15);
            v21->f0x30_32 = v13;
        }
        a1->f0x258_32 = *(uint32_u *)(a1->f0x20_64 + 188);
    } else {
        v4 = v1->f0xe8_32;
        if (v4 != 0x1ffff) {
            v5 = (struct s_143b35a50_36 *)sub_144dd0bd0(v4);
            if (v5 != NULL) {
                v6 = (struct s_143b35a50_37 *)sub_143b2a3d0(v5->f0x9c_32);
                if (v6 != NULL) {
                    a1->f0x25c_32 = v4;
                    v6->f0x10_8 = v6->f0x10_8 | 1;
                }
            }
        }
    }
    return;
}

void *sub_143b35ca0(struct s_143b35ca0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x20_64;
}

uint64_t sub_143b35cb0(struct s_143b35cb0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)))));
}

struct s_143b35cd0_16 *sub_143b35cd0(struct s_143b35cd0_0 *a1)
{
    uint32_t v1, v3;
    struct s_143b35cd0_33 *v2;
    struct s_143b35cd0_16 *v4;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_143b35cd0_33 *)sub_140bb8540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x164_32 = a1->f0x8_32;
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    v4 = (struct s_143b35cd0_16 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v4->f0xdb0_8 = v4->f0xdb0_8 | 1;
    }
    return v4;
}

uint64_t sub_143b35d20(struct s_143b2fa90_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_143b2fa90(a1, a2);
    }
    return 0;
}

void *sub_143b35d30(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf412 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_143b35da0(struct s_143b35da0_0 *a1)
{
    struct s_143b35da0_33 *v1;
    struct s_145302dc0_1 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_143b35da0_33 *)sub_143b35d30(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145302dc0_1 *)sub_144f1f810(a1->f0x8_32);
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_143bdeb80(v1, ((void *)(v4)), v3, v2);
        }
    }
    sub_141419540(v1, a1->f0x1c_32);
    v5 = a1->f0x18_32;
    v1->f0x30_32 = v5;
    return v5;
}

struct class_14652a400 *class_14652a400::deleting_dtor(uint32_t a2)
{
    struct s_143b35e00_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a618));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_14652a400::vf1()
{
    uint32_t v1, v7, v8;
    struct s_143b35ed0_32 *v2;
    uint64_t v3, v5;
    struct s_143b35ed0_33 *v4;
    struct s_143b35ed0_34 *v6;
    uint128_t local_90;
    uint64_t local_80;
    uint8_t local_78[32];

    if ((uint8_t)sub_143b3ecb0(this) == 0) {
        sub_143b3ee10(this);
        sub_143b3ef10(this);
        if ((int32_t)this->f0x8_32 < 5) {
            return 0;
        }
        v1 = this->f0x6c_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return 0;
        }
        v2 = (struct s_143b35ed0_32 *)this->f0x70_64;
        v3 = (uint64_t)v1 << 6;
        do {
            v4 = (struct s_143b35ed0_33 *)v2->f0x8_64;
            if (v4 == NULL || v4->f0x30_8 != 3) goto continue_b17;
            v5 = sub_144ef6280(v4->f0x9c_32);
            if (v5 != 0) {
                if ((*(uint8_t *)(v5 + 77) & 1) == 0 && (*(uint8_t *)(v5 + 217) & 1) == 0) {
                    local_80 = (uint64_t)v4;
                    *(ptr_u *)local_78 = &local_80;
                    *(ptr_u *)&local_78[8] = (void *)sub_143b3f0f0;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                }
            }
            v6 = (struct s_143b35ed0_34 *)sub_143b35d20(((struct s_1416cf7b0_0 *)(this->f0x20_64)), v2);
            if (v6 == NULL || (v6->f0x10_8 & 0x20) == 0) goto continue_b17;
            v7 = v2->f0x3c_32;
            if (v7 != 0) {
                if ((uint32_t)sub_144dc06c0(v7) < 2001) goto continue_b17;
            }
            v2->f0x3c_32 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(sub_1409df570(v4, 0, 1) == 0), 0)) {
                local_90 = 0;
                sub_1438b5090(v4, 0.0, 0, 0, 0, __unset(stack_30), __unset(stack_38));
            }
        continue_b17:
            v2 = ((struct s_143b35ed0_32 *)(((char *)((void *)v2)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v8 = 0;
    } else {
        sub_143b37b30(this);
        v8 = 1;
    }
    return v8;
}

int32_t class_14652a400::vf3(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if (!v1 && (this->f0x29_8 & 0x10) != 0) {
        v2 = this->f0x8_32;
        if (v2 != 7) {
            if (v2 - 4 > 2) {
                sub_143b361c0(((struct s_14012eab0_0 *)(this)), 0x82f93255);
                return 0;
            }
            sub_145309ff0(((struct s_14012eab0_0 *)(this)), 7);
            return 0;
        }
    }
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        return 0;
    }
    if (a2 > 8) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 == 0) {
            sub_143b361f0(this);
            return 0;
        }
        if (v1) {
            return 0;
        }
        sub_143b36260(this);
        return 0;
    case 1:
        if (__builtin_expect(!!(!v1), 1)) {
            return sub_143b362d0(this);
        }
        if (a3 != 2) {
            return 0;
        }
        sub_143b368d0(this);
        return 0;
    case 2:
        if (v1) {
            return 0;
        }
        ((struct class_1465f6400 *)(this))->sub_140578350();
        return 0;
    case 3:
        if (v1) {
            return 0;
        }
        ((struct class_1465f6400 *)(this))->sub_1405796a0();
        return 0;
    case 4:
        if (a3 == 0) {
            sub_143b36930(this);
            return 0;
        }
        if (v1) {
            return 0;
        }
        sub_143b37270(this);
        return 0;
    case 5:
        if (a3 == 0) {
            sub_143b37390(this);
            return 0;
        }
        if (v1) {
            return 0;
        }
        sub_143b37440(this);
        return 0;
    case 6:
        if (a3 == 0) {
            sub_143b37870(this);
            return 0;
        }
        if (v1) {
            return 0;
        }
        sub_143b37940(this);
        return 0;
    case 7:
        if (a3 == 0) {
            sub_143b379c0(this);
            return 0;
        }
        if (v1) {
            return 0;
        }
        sub_143b37b00(this);
        return 0;
    case 8:
        if (a3 == 0) {
            sub_143b37b20(this);
            return 0;
        }
        return (uint32_t)(a3 == 1);
    default:
        __unreachable();
    }
}

void sub_143b361c0(struct s_143b361c0_0 *a1, uint32_t a2)
{
    sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), a2);
    sub_145309ff0(a1, 8); return;
}

void sub_143b361f0(struct class_14652a400 *a1)
{
    struct s_143b361f0_32 *v1, *v2;
    struct s_143b361f0_33 *v3;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143b361f0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_143b2eb00(v1);
        v2 = (struct s_143b361f0_32 *)a1->f0x20_64;
        v3 = (struct s_143b361f0_33 *)v2->f0x20_64;
        if (v3 != NULL && (v3->f0x41_8 & 0x20) != 0) {
            sub_143b33fe0(v2);
        }
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 != NULL) {
        local_38 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)a1)) + 672) = local_28;
    }
    return;
}

void sub_143b36260(struct class_14652a400 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_143b3e260(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) == 0) {
        sub_143b361c0(((struct s_14012eab0_0 *)(a1)), 0x24514f83); return;
    }
    if (a1->f0x2c_8 != 1) {
        v1 = 2;
    } else {
        if ((uint8_t)sub_143b3e280(a1) == 0) {
            return;
        }
        sub_143b3e530(a1);
        v1 = 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int32_t sub_143b362d0(struct class_14652a400 *a1)
{
    uint64_t v1, v3, v4, v5, v18, v30, v32, v39, v40, v46, v47, v48;
    uint32_t v2, v6, v9, v11, v12, v13, v14, v16, v20, v24, v25, v27, v28, v35, v36, v38, v44;
    struct s_143b362d0_32 *v7, *v10;
    uint8_t v8;
    struct s_143b362d0_33 *v15;
    struct s_143b362d0_34 *v17;
    struct s_143b362d0_35 *v19;
    void *v21, *v31, *v37, *v43;
    struct s_143b362d0_36 *v22;
    struct s_1450caf90_0 *v23;
    struct s_1452e2b10_0 *v26;
    int32_t v29, v50, v52;
    struct s_143b362d0_37 *v33, *v34;
    struct s_143b362d0_38 *v41, *v42;
    struct s_143b362d0_39 *v45;
    struct s_1452e2b10_0 *v49;
    bool v51;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[23];
    uint8_t local_d0[10];
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[72];

    if (!(a1->f0x10_f32 > 40.0f)) {
        if (!((a1->f0x28_8 & 0x20) != 0)) {
            v2 = a1->f0x30_32;
            if (v2 == 0) {
                return 0;
            }
            sub_140073530(((struct class_14670d520 *)(local_f8)), v2, a1->f0x34_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_f8[8]) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_f8))) == 0) {
                return 0;
            }
            v3 = sub_1451036c0(((struct class_14670d520 *)(local_f8)));
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140e2bfc0(((struct s_140014c20_0 *)(local_f8))) == 0), 0)) {
                    sub_143b39740(a1, ((struct s_140007210_32 *)(local_f8)));
                    sub_1405222d0(((struct class_14670d520 *)(local_f8)));
                    return 0;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_143b397d0(a1, ((uint64_t)(local_f8))) == 0), 1)) {
                v1 = 0x448402b7;
            } else {
                if ((uint8_t)sub_143b38750(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) == 0) {
                    v4 = sub_143b3a430(a1, ((uint64_t)(local_f8)));
                } else {
                    v4 = sub_143b3a350(a1);
                }
                if ((uint8_t)v4 == 0) {
                    v1 = 0x39f7e4ce;
                } else {
                    if ((uint8_t)sub_143b38f70(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) == 0) {
                        v5 = sub_143b3b4b0(a1, ((struct s_140014c20_0 *)(local_f8)));
                    } else {
                        v5 = sub_143b3b3d0(a1);
                    }
                    if ((uint8_t)v5 != 0) {
                        if ((uint8_t)v3 == 0) {
                            return 0;
                        }
                        v6 = a1->f0x28_32;
                        if ((~v6 & 0x412) != 0) {
                            return 0;
                        }
                        a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
                        v7 = (struct s_143b362d0_32 *)a1->f0x20_64;
                        if (!((v6 >> 19) & 1)) {
                            if ((uint8_t)sub_143b33ed0(v7) == 0) {
                                v8 = 0;
                            } else {
                                v9 = (uint32_t)sub_143b38f90(a1, *(uint32_u *)(a1->f0x20_64 + 172), 0.0f, 0.0f);
                                if (v9 == 46) {
                                    v8 = 1;
                                } else {
                                    if (v9 != 0) {
                                        v1 = 0x395e970b;
                                        sub_143b361c0(((struct s_14012eab0_0 *)(a1)), v1);
                                        return 0;
                                    }
                                    v8 = 0;
                                }
                            }
                            v10 = (struct s_143b362d0_32 *)a1->f0x20_64;
                            if ((v10->f0x90_8 & 8) != 0) {
                                v11 = a1->f0x28_32;
                                if ((int16_t)v11 >= 0) {
                                    a1->f0x28_32 = v11 | 0x8000;
                                    ((void (*)(FD_ANYARGS))sub_143b2ea40)(v10, (uint8_t)v11);
                                    v10 = (struct s_143b362d0_32 *)a1->f0x20_64;
                                }
                                v12 = (uint32_t)sub_143b31800(v10, a1);
                                if (v12 != 0) {
                                    if (v12 == 12) {
                                        return 0;
                                    }
                                    v1 = 0x3a0fb2d7;
                                    sub_143b361c0(((struct s_14012eab0_0 *)(a1)), v1);
                                    return 0;
                                }
                            }
                            if (v8 != 0) {
                                return 0;
                            }
                            v13 = a1->f0x28_32;
                            if ((v13 >> 18) & 1) {
                                v14 = v13;
                            } else {
                                sub_143b3bae0(a1);
                                v14 = a1->f0x28_32;
                            }
                            a1->f0x28_32 = v14 | 0x40000;
                            *(uint8_t *)&g_14926a621 = 1;
                            return 0;
                        }
                        v15 = (struct s_143b362d0_33 *)sub_143b35ca0(v7);
                        if (v15->f0x68_16 == 0) {
                            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
                            return 3;
                        }
                        v16 = 0;
                        v17 = ((struct s_1400682f0_33 *)(((char *)((void *)v15)) + 88));
                        do {
                            v18 = v17->f0x8_64 + (uint64_t)v16 * 112;
                            if ((*(uint8_t *)(v18 + 17) & 0x10) == 0) goto continue_b75;
                            if ((int32_t)a1->f0x250_32 >= (int32_t)a1->f0x248_32) goto continue_b75;
                            v19 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                            if (v19 == NULL) goto continue_b75;
                            v20 = *(uint32_u *)v18;
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b3be90)(v19->f0x9c_32, 0)   == 0) goto continue_b75;
                            v21 = (void *)(v18 + 16);
                            sub_143b3bec0(local_88, ((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v21);
                            v22 = (struct s_143b362d0_36 *)sub_143b3bf00(local_88, v21);
                            if (v22 != NULL) {
                                v22->f0x30_32 = v20;
                                *(uint64_u *)&local_e8[8] = 0;
                                *(uint32_u *)&local_e8[16] = 0xffffffff;
                                *(uint16_u *)&local_e8[20] = 256;
                                *(uint8_t *)&local_e8[22] = 1;
                                sub_140a41210(((struct s_14012f280_0 *)(local_e8)), ((struct s_1400016d0_33 *)(v22)));
                                *(uint8_t *)&local_e8[21] = 1;
                                *(ptr_u *)local_d0 = v19;
                                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[8]));
                                *(ptr_u *)local_c0 = v23;
                                if (__builtin_expect(!!(v23 != NULL), 1)) {
                                    *(uint16_u *)&local_d0[8] = (uint16_t)sub_1450caf90(v23, local_c0);
                                }
                                v24 = *(uint32_u *)&local_e8[16];
                                *(ptr_u *)local_a8 = local_d0;
                                v25 = *(uint32_u *)&local_e8[19];
                                *(ptr_u *)&local_a8[8] = (void *)sub_143b3bf40;
                                *(ptr_u *)&local_a8[16] = (void *)sub_143b3bf90;
                                *(ptr_u *)&local_a8[24] = (void *)sub_143b3bfe0;
                                *(uint32_u *)&local_c0[11] = v25;
                                *(uint32_u *)&local_c0[8] = v24;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                                v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c0));
                                if (v26 != NULL) {
                                    sub_1452e2b10(v26, *(uint16_u *)&local_d0[8]);
                                }
                                v27 = a1->f0x248_32;
                                if (v27 != 0) {
                                    v28 = v27;
                                } else {
                                    v29 = (uint32_t)sub_1400f6200(10);
                                    a1->f0x248_32 = v29;
                                    a1->f0x240_64 = sub_144f97130(v29 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v29 << 3);
                                    if (v29 != 0) {
                                        v30 = 0;
                                        do {
                                            *(uint64_u *)(a1->f0x240_64 + (v30 << 3)) = 0;
                                            v30 = v30 + 1;
                                        } while ((uint32_t)v29 != v30);
                                    }
                                    a1->f0x257_8 = 1;
                                    v28 = v29;
                                }
                                v31 = (void *)a1->f0x240_64;
                                v32 = v20 % v28;
                                v33 = ((struct s_143b362d0_37 *)(*(ptr_u *)(((char *)(v31)) + (v32 << 3))));
                                v34 = v33;
                                while (v34 != NULL) {
                                    if (v20 == v34->f0x0_32) goto L_b72;
                                    v34 = (struct s_143b362d0_37 *)v34->f0x10_64;
                                }
                                v35 = a1->f0x250_32;
                                *(ptr_u *)&local_c0[16] = v22;
                                v36 = v35 + 1;
                                a1->f0x250_32 = v36;
                                if (v36 != v28 || a1->f0x257_8 == 0) {
                                    local_100 = (uint64_t)v33;
                                    v37 = v31;
                                } else {
                                    v38 = (uint32_t)sub_1400f6200(v28);
                                    v39 = (uint64_t)v38 << 3;
                                    local_100 = v39;
                                    v37 = (void *)sub_144f97130((int32_t)v38 < 0 ? 0xffffffffffffffff : v39);
                                    memset(v37, 0, local_100);
                                    v40 = 0;
                                    do {
                                        v41 = ((struct s_143b362d0_38 *)(*(ptr_u *)(((char *)(v31)) + (v40 << 3))));
                                        while (v41 != NULL) {
                                            v42 = (struct s_143b362d0_38 *)v41->f0x10_64;
                                            v43 = ((char *)(v37)) + ((uint64_t)(v41->f0x0_32 % v38) << 3);
                                            v41->f0x10_64 = *(uint64_u *)v43;
                                            *(ptr_u *)v43 = v41;
                                            v41 = v42;
                                        }
                                        v40 = v40 + 1;
                                    } while (v40 != v28);
                                    a1->f0x248_32 = v38;
                                    if (v31 == NULL) {
                                        v44 = v38;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v31)));
                                        v44 = a1->f0x248_32;
                                    }
                                    a1->f0x240_64 = (uint64_t)v37;
                                    v32 = v20 % v44;
                                    local_100 = *(uint64_u *)(((char *)(v37)) + (v32 << 3));
                                }
                                v45 = (struct s_143b362d0_39 *)sub_144f97130(24);
                                if (v45 == NULL) {
                                    v46 = v32 << 3;
                                    *(ptr_u *)(((char *)(v37)) + v46) = v45;
                                    v22 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_c0[16]));
                                    v34 = ((struct s_143b362d0_37 *)(*(ptr_u *)(a1->f0x240_64 + v46)));
                                } else {
                                    v47 = local_100;
                                    v45->f0x0_32 = v20;
                                    v45->f0x8_64 = 0;
                                    v45->f0x10_64 = v47;
                                    v48 = v32 << 3;
                                    *(ptr_u *)(((char *)(v37)) + v48) = v45;
                                    v22 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_c0[16]));
                                    v34 = ((struct s_143b362d0_37 *)(*(ptr_u *)(a1->f0x240_64 + v48)));
                                }
                            L_b72:
                                v34->f0x8_64 = (uint64_t)v22;
                                v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[8]));
                                if (v49 != NULL) {
                                    sub_1452e2b10(v49, *(uint16_u *)local_e8);
                                }
                            }
                        continue_b75:
                            v50 = v16 + 1;
                            v51 = v50 >= v17->f0x10_16;
                            v17 = v51 ? NULL : v17;
                            v52 = v51 ? 0 : v50;
                            v16 = v52;
                        } while (v16 != 0 || v17 != NULL);
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
                        return 3;
                    }
                    v1 = 0x19bcd910;
                }
            }
        } else {
            v1 = 0xb1d7c5e2;
        }
    } else {
        v1 = 0xb679d0d6;
    }
    sub_143b361c0(((struct s_14012eab0_0 *)(a1)), v1);
    return 0;
}

void sub_143b368d0(struct class_14652a400 *a1)
{
    struct s_143b368d0_32 *v1;
    uint8_t local_18;
    uint64_t local_10;

    a1->f0x29_8 = a1->f0x29_8 & 0x7f;
    if (a1->f0x8_32 == 8) {
        return;
    }
    v1 = (struct s_143b368d0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        local_10 = 0;
        local_18 = 0;
        v1 = NULL;
    } else {
        if (v1->f0x1a4_32 != 0x8451f94f) {
            return;
        }
        local_10 = 0;
        local_18 = 0;
    }
    sub_143b381c0(v1, 6, a1, 0, local_18, local_10);
    return;
}

void sub_143b36930(struct class_14652a400 *a1)
{
    struct s_143b36930_33 *v1;
    uint32_t v2, v5, v6, v10, v56, v58, v60, v69, v76, v78;
    uint64_t v3, v9, v12, v51, v54, v62, v64, v65, v66, v67, v70, v75;
    struct s_143b36930_34 *v4;
    struct s_143b36930_35 *v7;
    uint8_t v8;
    struct s_143b36930_36 *v11;
    struct s_143b36930_37 *v13, *v52;
    void *v14, *v53, *v71, *v72;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v73,
        v74;
    struct s_143b36930_38 *v55;
    struct s_143b36930_40 *v57;
    struct s_143b36930_41 *v59;
    struct s_143b36930_42 *v61;
    struct s_143b36930_43 *v63;
    bool v68;
    struct s_143b36930_44 *v77;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a8[64];
    uint8_t local_168[36];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143b36930_33 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_143b38730(v1, 14) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_143b38730(v1, 3) != 0) {
        return;
    }
    if ((a1->f0x2a_8 & 1) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b38750)(v1, 3)   == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b38f70)(v1, 3)   == 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_143b37ef0)(v1, 3)   != 6) {
                    return;
                }
            }
        }
    }
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    v7 = (struct s_143b36930_35 *)sub_143b35cb0(v1);
    if (v7 == NULL || (int8_t)v7->f0x44_8 >= 0) {
        v8 = 0;
    } else {
        v9 = sub_143b38f90(a1, 0, -1.0f, -1.0f);
        v8 = (uint32_t)v9 == 0;
    }
    v10 = a1->f0x6c_32;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_143b36930_36 *)a1->f0x70_64;
    v12 = (uint64_t)v10 << 6;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        for (;;) {
            v13 = (struct s_143b36930_37 *)v11->f0x8_64;
            if (v13 == NULL) goto continue_b25;
            if ((uint8_t)sub_144f4e390(((uint64_t)(v13)), 8) == 0) {
                *(ptr_u *)local_1a8 = local_168;
                *(ptr_u *)local_168 = v13;
                *(ptr_u *)&local_1a8[8] = (void *)sub_143b390a0;
                *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
            }
            if (v13->f0x30_8 != 3) goto continue_b25;
            v14 = (void *)sub_143b390f0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v11);
            if (v14 != NULL) {
                sub_143b39100(a1, local_1a8, v11->f0x0_32, v14);
                v15 = *(uint128_t *)&local_1a8[32];
                v16 = *(uint128_t *)&local_1a8[16];
                *(ptr_u *)local_1c8 = local_168;
                *(ptr_u *)local_168 = v13;
                *(ptr_u *)&local_1c8[8] = (void *)sub_143b39210;
                *(ptr_u *)&local_1c8[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
                v22 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                v23 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v22, v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = (uint32_t)v21;
                v30 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
                v31 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v23));
                v32 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
                v33 = rcpps(v32);
                v34 = v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33));
                v35 = (uint32_t)v31;
                v36 = v_fmuladd32x4(v_fneg32x4(v30), v30, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v37 = rsqrtps(v36);
                v38 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v39 = v_fcmp_ugt32x4(v_fadd32x4(v38, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v38, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v40 = v_select32x4(v39, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36), v21, 1, 3), v_shuffle64x2(v21, v30, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v34));
                v41 = v_select32x4(v39, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v31, v30, 1, 3), v30, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34));
                v42 = rcpps(v40);
                v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
                v44 = rcpps(v43);
                v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v46 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmul32x4(v47, v47);
                v49 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                v50 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v45 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v46)));
                *(uint128_t *)&local_168[16] = *(uint128_t *)&local_1a8[48];
                *(uint32_u *)&local_168[32] = (uint32_t)((v39 & v_select32x4(v_fcmp_oeq32x4(v40, v49), v_select32x4(v_fcmp_olt32x4(0, v41), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v40, v49), v_fadd32x4(v50, v_select32x4(v_fcmp_olt32x4(v41, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v50))) >> 64);
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1c8)));
            }
        continue_b25:
            if (v12 == 64) {
                return;
            }
            v11 = ((struct s_143b35930_0 *)(((char *)((void *)v11)) + 64));
            v12 = v12 - 64;
        }
    }
    v51 = v12 + (uint64_t)v11;
    local_1d8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        v52 = (struct s_143b36930_37 *)v11->f0x8_64;
        if (v52 == NULL) goto continue_b38;
        if ((uint8_t)sub_144f4e390(((uint64_t)(v52)), 8) == 0) {
            *(ptr_u *)local_168 = v52;
            *(ptr_u *)local_1a8 = local_168;
            *(ptr_u *)&local_1a8[8] = (void *)sub_143b390a0;
            *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
        }
        if (v52->f0x30_8 != 3) goto continue_b38;
        v53 = (void *)sub_143b390f0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v11);
        if (v53 == NULL) goto continue_b38;
        v54 = sub_143b39100(a1, local_1a8, v11->f0x0_32, v53);
        v55 = (struct s_143b36930_38 *)sub_144dd7540(v52->f0x9c_32);
        if (v55 == NULL) {
            if ((uint8_t)v54 == 0) goto continue_b38;
        } else if (((uint8_t)v54 & ((v55->f0x898_64 == 0) | ((v55->f0x10_8 & 0x20) == 0))) == 0) goto continue_b38;
        v56 = a1->f0x30_32;
        if (v56 == 0) goto continue_b38;
        sub_140073530(((struct class_14670d520 *)(local_168)), v56, a1->f0x34_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1dc = *(uint64_u *)local_1d8 == 0 ? 0 : local_1dc;
        v57 = (struct s_143b36930_40 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
        if (v57 == NULL) {
            v58 = local_1dc;
        } else {
            v59 = (struct s_143b36930_41 *)v57->f0x50_64;
            if (v59 != NULL) {
                v60 = v59->f0x40_32;
                v58 = local_1dc | ((uint32_t)(((v60 >> 1) & 3) + ((uint64_t)(v60 & 1) << 3)) | ((v60 & 8) << 8));
            } else {
                v58 = local_1dc;
            }
        }
        v61 = (struct s_143b36930_42 *)v52->f0x20_64;
        local_1dc = v58;
        v62 = sub_144ead9e0(v61->f0x264_32);
        local_1dc = (uint8_t)v62 == 0 ? local_1dc : v58 | 0x20000;
        sub_141322380(((struct s_140341340_1 *)(local_1c8)), v52);
        *(uint64_u *)&local_138[8] = 0x100000001;
        *(uint64_u *)local_138 = 0x3f0000003f000000;
        sub_145767f90(((struct s_141528d10_1 *)(local_1c8)), ((struct s_14309eb70_0 *)(local_138)), ((struct s_1414cc1b0_2 *)(local_1c8)));
        v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v64 = v63->f0x20_64;
        for (;;) {
            if ((uint32_t)v64 != 0x1fffe) goto continue_143b3710b;
            __trap("bp");
        continue_143b3710b:
            v65 = (uint64_t)(uint32_t)v64 << 2;
            v66 = (*(uint32_u *)(v63->f0x28_64 + v65) & 0x1ffff) | (v64 & 0xffffffff00000000);
            v67 = atomic_cas64((uint64_t)&v63->f0x20_64, v64, v66);
            v68 = v64 == v67;
            if (v64 != v67) {
                v64 = v68 ? v64 : v67;
            } else {
                break;
            }
        }
        v69 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
        v70 = v63->f0x28_64 + v65;
        *(uint32_u *)v70 = *(uint32_u *)v70 | v63->f0x30_32;
        v71 = (void *)v63->f0x0_64;
        if (__builtin_expect(!!(v71 == NULL), 1)) {
            __trap("bp");
        }
        v72 = ((char *)(v71)) + v63->f0x8_32 * (uint32_t)v64;
        if (v63->f0x18_64 != 0) {
            sub_14004c030(v63, v72);
        }
        v73 = *(uint64_u *)local_1c8;
        v74 = *(uint64_u *)&local_1c8[8];
        v75 = *(uint64_u *)&local_168[8];
        local_1d0 = local_1dc;
        v76 = v11->f0x0_32;
        local_f8 = v73;
        local_118 = 0x3f000000bf800000;
        local_108 = v74;
        local_128 = 0x500000002;
        ((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)v72))->deleting_dtor(v75, v76, &local_1d0, ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_128)), 0xffffffff, 0, 1);
        v11->f0x30_64 = *(uint64_u *)(((char *)(v72)) + 696);
        if ((uint8_t)sub_143b39280(a1, v11->f0x0_32, v52, ((struct s_1400016d0_33 *)(v72))) != 0) {
            v77 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v78 = (uint32_t)(((uint64_t)v72 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
            v11->f0x18_32 = (*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & 0xfffe0000) | v78;
        }
    continue_b38:
        v11 = ((struct s_143b35930_0 *)(((char *)((void *)v11)) + 64));
    } while ((uint64_t)v11 != v51);
    return;
}

void sub_143b37270(struct class_14652a400 *a1)
{
    uint32_t v1, v9, v11, v12, v13;
    void *v2, *v5, *v8, *v14;
    uint64_t v3, v4, v7;
    struct s_143b37270_32 *v6;
    struct s_143b37270_33 *v10;
    uint8_t v15;
    uint8_t local_58[16];

    sub_140073530(((struct class_14670d520 *)(local_58)), a1->f0x30_32, a1->f0x34_32);
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5);
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        if (v6 == NULL) goto continue_b14;
        if (v6->f0x30_8 != 3) goto continue_b14;
        v7 = *(uint64_u *)(((char *)(v5)) + 48);
        if (v7 == 0) goto continue_b14;
        v8 = ((char *)(v5)) + 24;
        v9 = *(uint32_u *)v8;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) <= 0x1ffff) {
                v13 = v10->f0x30_32;
                if ((v12 & v13) == v13) {
                    v14 = (void *)v10->f0x0_64;
                    if (v14 != NULL) {
                        if (!(*(float_u *)(((char *)(v14)) + v11 * v10->f0x8_32 + 216) > 0.1f)) {
                            return;
                        }
                        *(uint32_u *)v8 = 0x1ffff;
                    }
                }
            }
        }
        v15 = (uint8_t)sub_14315fda0(((struct s_140014c20_0 *)(local_58)), *(uint32_u *)v5, v7);
        if (v15 == 3) break;
        if (v15 == 2) {
            return;
        }
        if (v15 == 1) break;
    continue_b14:
        v4 = v4 + 64;
        if (v3 == v4) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5);
            return;
        }
    }
    sub_143b361c0(((struct s_14012eab0_0 *)(a1)), 0x2eaeb29c);
    return;
}

void sub_143b37390(struct class_14652a400 *a1)
{
    uint32_t v1;
    struct s_14501e9e0_0 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x18c_32;
    if (v1 != 0) {
        v2 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 400));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_14501e9e0(v2);
            v2 = ((struct s_140324ed0_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x188_64 = 5;
    a1->f0x3c_32 = 0;
    v4 = a1->f0x40_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x4c_32 = 0;
    v5 = a1->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x5c_32 = 0;
    v6 = a1->f0x60_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    return;
}

void sub_143b37440(struct class_14652a400 *a1)
{
    struct s_143b37440_32 *v1;
    uint32_t v2, v7, v9;
    void *v3;
    uint64_t v4, v5, v43;
    struct s_143b37440_33 *v6;
    struct s_143b37440_34 *v8;
    float v10;
    struct s_144ecfe30_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[64];

    sub_140073530(((struct class_14670d520 *)(local_128)), a1->f0x30_32, a1->f0x34_32);
    if (__builtin_expect(!!((uint8_t)sub_143b37c60(a1) == 0), 1)) {
        if ((uint8_t)sub_14315b380(((struct s_140014c20_0 *)(local_128))) == 0) {
            if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_128))) == 0) {
                return;
            }
            v1 = (struct s_143b37440_32 *)a1->f0x20_64;
            if (__builtin_expect(!!((uint8_t)sub_143b38730(v1, 3) != 0), 1)) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_143b37ef0)(v1, 3)   != 6) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b38750)(v1, 3)   == 0) {
                        v2 = a1->f0x6c_32;
                        if (v2 == 0) goto L_b19;
                        v3 = (void *)a1->f0x70_64;
                        v4 = (uint64_t)v2 << 6;
                        v5 = 0;
                        for (;;) {
                            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) + v5 + 8)));
                            if (v6 != NULL) {
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140433900)(v6->f0x9c_32, 3)   != 0) break;
                            }
                            v5 = v5 + 64;
                            if (v4 == v5) goto L_b19;
                        }
                    } else {
                        v6 = (struct s_143b37440_33 *)((uint64_t (*)(FD_ANYARGS))sub_144de7c70)(a1->f0x258_32, 3);
                    }
                } else {
                    v6 = (struct s_143b37440_33 *)v1->f0x118_64;
                }
                if (((v1 == NULL) | (v6 == NULL)) == 0) {
                    sub_143b30070(v1, local_108);
                    local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    sub_144dc3790(&local_c8, &local_118);
                    v7 = v6->f0x9c_32;
                    v8 = (struct s_143b37440_34 *)sub_144e63d10(v7);
                    if (v8 == NULL) {
                        v9 = v7;
                    } else if ((uint8_t)sub_144fc6390(v8) == 0) {
                        v9 = v7;
                    } else {
                        v10 = v8->f0x648_f32;
                        if (v10 != -1000000.0f) {
                            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v8)) + 1600)), &local_118);
                            v9 = v6->f0x9c_32;
                        } else {
                            v9 = v7;
                        }
                    }
                    *(uint128_t *)&local_108[48] = local_118;
                    v11 = (struct s_144ecfe30_0 *)sub_144d9f7c0(v9);
                    if (v11 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_144ecfe30)(v11,   &v12);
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
                        v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
                        v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
                        v26 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v27 = *(uint128_t *)local_108;
                        v28 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v29 = *(uint128_t *)&local_108[16];
                        v30 = *(uint128_t *)&local_108[32];
                        v31 = v_fmul32x4(v26, v27);
                        v32 = v_fmul32x4(v28, v27);
                        v33 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
                        v34 = v_fadd32x4(v32, v33);
                        v35 = v_fmul32x4(v28, v29);
                        v36 = v_fmul32x4(v28, v30);
                        *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v32), v34, 0, 4, 1, 5), v_shuffle32x4(v27, v34, 2, 1, 5, 7), 2, 1, 4, 6);
                        v37 = v_fmul32x4(v26, v29);
                        v38 = v_fmul32x4(v30, v26);
                        v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
                        v40 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
                        v41 = v_fadd32x4(v35, v39);
                        v42 = v_fadd32x4(v36, v40);
                        *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v35), v41, 0, 4, 1, 5), v_shuffle32x4(v29, v41, 2, 1, 5, 7), 2, 1, 4, 6);
                        *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v36), v42, 0, 4, 1, 5), v_shuffle32x4(v30, v42, 2, 1, 5, 7), 2, 1, 4, 6);
                    }
                    sub_143b30720(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_108);
                    sub_143b30070(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_b8);
                    sub_140e2c600(((struct class_14670d520 *)(local_128)), ((struct s_140118050_0 *)(local_b8)));
                }
            }
        L_b19:
            sub_140e26350(((struct class_14670d520 *)(local_128)));
        }
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_128))) == 0) {
            return;
        }
        if ((uint8_t)sub_143b38770(a1) == 0) {
            return;
        }
        if (__builtin_expect(!!((int8_t)a1->f0x2a_8 <= -1), 1)) {
            if ((uint8_t)sub_143b38a80(a1->f0x6c_32, ((void *)(a1->f0x70_64))) == 0) {
                sub_143b361c0(((struct s_14012eab0_0 *)(a1)), 0xd1acd493);
                return;
            }
        }
        v43 = 6;
    } else {
        v43 = 7;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v43);
    return;
}

void sub_143b37870(struct class_14652a400 *a1)
{
    void *v1;
    uint32_t v2;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_28 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_28, local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)local_38;
    }
    sub_140073530(((struct class_14670d520 *)(local_38)), a1->f0x30_32, a1->f0x34_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        v2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))))) + 80) + 20);
        sub_14315d550(((struct class_14670d520 *)(local_38)), v2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    }
    sub_143b381c0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), 1, 0, 1, 1, 0);
    a1->f0x28_32 = (a1->f0x28_32 & 0xffbfff7f) | 0x80;
    sub_143b384f0(a1->f0x6c_32, ((void *)(a1->f0x70_64)));
    return;
}

void sub_143b37940(struct class_14652a400 *a1)
{
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x30_32, a1->f0x34_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_20)), 0) != 0) {
            if (a1->f0x10_f32 > 1.0f) {
                a1->f0x29_8 = a1->f0x29_8 | 0x20;
                sub_143b361c0(((struct s_14012eab0_0 *)(a1)), 0xd9d957fb);
                return;
            }
        }
    }
    if ((uint8_t)sub_143b37c60(a1) == 0) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7);
    return;
}

void sub_143b379c0(struct class_14652a400 *a1)
{
    uint32_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_143b379c0_32 *v6;
    struct s_14044cb70_0 *v8;
    struct s_143b379c0_33 *v9;
    struct class_146217780 *v10;
    uint64_t local_70;
    uint8_t local_68[16];

    sub_140073530(((struct class_14670d520 *)(local_68)), a1->f0x30_32, a1->f0x34_32);
    if (a1->f0x6c_32 == 0) {
        return;
    }
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) == 0) {
        return;
    }
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        if (v6 == NULL || v6->f0x30_8 != 3 || *(uint32_u *)(((char *)(v5)) + 40) != 0) goto continue_b7;
        v7 = v6->f0x9c_32;
        v8 = (struct s_14044cb70_0 *)sub_144da10f0(v7);
        if (v8 == NULL) goto continue_b7;
        if ((uint8_t)sub_14506d5a0(v7) == 0) goto continue_b7;
        v9 = (struct s_143b379c0_33 *)sub_14044cb70(v8);
        if (v9 == NULL) goto continue_b7;
        v10 = (struct class_146217780 *)sub_140871a00();
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            local_70 = *(uint64_u *)&local_68[8];
            ((struct class_146217780 *)(v10))->ctor(v9, 0.3f, &local_70, 0, 0);
            sub_140871790(v6->f0x9c_32, v10);
            a1->f0x2b_8 = a1->f0x2b_8 | 2;
        } else {
            VCALL(v9, 0)(v9, 1);
        }
    continue_b7:
        v4 = v4 + 64;
    } while (v3 != v4);
    return;
}

__regs_t sub_143b37b00(struct class_14652a400 *a1)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x10_f32;
    if (v1 > 10.0f || (a1->f0x2b_8 & 2) == 0) {
        return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 8));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_143b37b20(struct class_14652a400 *a1)
{
    sub_143b37b30(a1); return;
}

void sub_143b37b30(struct class_14652a400 *a1)
{
    struct s_143b37b30_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143b37b30_33 *v6;

    v1 = (struct s_143b37b30_32 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x41_8 & 0x10) == 0 || (a1->f0x29_8 & 0x20) == 0) {
        return;
    }
    v2 = a1->f0x6c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = (uint64_t)v2 << 6;
    v5 = 0;
    do {
        v6 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v3)) + v5 + 8)));
        if (v6 != NULL && v6->f0x30_8 == 3) {
            sub_143b37b90(v6);
        }
        v5 = v5 + 64;
    } while (v4 != v5);
    return;
}

void sub_143b37b90(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143b37be0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143b37be0(void *a1)
{
    struct s_143b37be0_32 *v1;
    struct s_1403e6780_0 *v2;
    uint64_t v3;
    struct s_144153660_1 *v4;
    uint8_t local_28[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1403e6780(v2, 0);
        if (v3 != 0) {
            sub_140997760(((void *)(v3 + 32)), v1, 0);
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), v1);
    v4 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
    if (v4 != NULL) {
        sub_1404dfa50(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return;
}

int32_t sub_143b37c60(struct class_14652a400 *a1)
{
    uint64_t rsi;
    struct s_143b37c60_32 *v1, *v5;
    struct s_143b37c60_33 *v2;
    struct s_143b37c60_34 *v3;
    uint32_t v4, v6, v10, v11, v20, v22;
    uint64_t v7, v8;
    struct s_143b37c60_35 *v9;
    struct s_143b37c60_36 *v12;
    bool v13;
    float v14;
    uint128_t v15, v16, v17;
    void *v18;
    struct s_143b37c60_37 *v19;
    struct s_143b37c60_38 *v21;
    struct s_1454387e0_0 *v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143b37c60_32 *)a1->f0x20_64;
    v2 = (struct s_143b37c60_33 *)v1->f0x20_64;
    v3 = (struct s_143b37c60_34 *)sub_143b2d980(v1->f0x28_64, ((struct s_143b2d980_1 *)(v1->f0x30_64)));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v3 == NULL || v2 == NULL), 0)) {
        return v4;
    }
    v5 = (struct s_143b37c60_32 *)a1->f0x20_64;
    if (v5 == NULL) {
        return v4;
    }
    if ((uint32_t)sub_143b37ef0(v5) == 5) {
        v6 = v5->f0x18_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = 0x9583d4b7;
            sub_143b37f00(v5, v8);
            return v4;
        }
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = 0x9583d4b7;
            sub_143b37f00(v5, v8);
            return v4;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
        if (((v10 >> 17) & 0x3ff) != v6 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11) || v9->f0x0_64 == 0) {
            v8 = 0x9583d4b7;
            sub_143b37f00(v5, v8);
            return v4;
        }
    }
    v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v13 = v12 == NULL;
    if (!v13) {
        v14 = v2->f0x44_f32;
        if (v14 > 0.0f) {
            local_88 = *(uint128_t *)(((char *)((void *)v12)) + 112);
            sub_144dc3790(&local_88, &local_68);
            sub_143b2e050(v5, &local_78);
            v15 = v_fsub32x4(local_68, local_78);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v14 * v14) {
                v8 = 0xe0660f31;
                sub_143b37f00(v5, v8);
                return v4;
            }
        }
    }
    if ((v2->f0x18_32 & 0xfffffffe) == 2 && v2->f0x50_64 == 0) {
        v18 = (void *)v3->f0xb8_64;
        if (v18 == NULL || *(uint32_u *)v18 == 0) {
            v8 = 0x3863567a;
            sub_143b37f00(v5, v8);
            return v4;
        }
    }
    if ((uint8_t)sub_143b37f10(((struct s_143b37f30_0 *)(*(uint64_u *)&g_149e256f0)), v5) == 0) {
        v5 = (struct s_143b37c60_32 *)a1->f0x20_64;
        v8 = 0x983680d5;
        sub_143b37f00(v5, v8);
        return v4;
    }
    v19 = (struct s_143b37c60_37 *)sub_144de7c70(a1->f0x258_32);
    if (__builtin_expect(!!(v19 != NULL), 1)) {
        v20 = v19->f0x9c_32;
        v21 = (struct s_143b37c60_38 *)sub_144dc8c00(v20);
        if (v21 != NULL) {
            v5 = (struct s_143b37c60_32 *)a1->f0x20_64;
            v22 = v21->f0x34_32;
            if (v22 != (uint32_t)sub_1416cf7b0(v5)) {
                v8 = 0xd8b2d91f;
                sub_143b37f00(v5, v8);
                return v4;
            }
        }
        if ((uint8_t)sub_144eacc20(v20) == 0) {
            v5 = (struct s_143b37c60_32 *)a1->f0x20_64;
            v8 = 0x63b5f9d2;
            sub_143b37f00(v5, v8);
            return v4;
        }
    }
    if (a1->f0x290_8 == 0 && !v13 && (a1->f0x2c_8 & 1) != 0) {
        v23 = (struct s_1454387e0_0 *)sub_144f68b80(v12->f0x9c_32);
        if (v23 != NULL) {
            if ((uint8_t)sub_1454387e0(v23) != 0) {
                v5 = (struct s_143b37c60_32 *)a1->f0x20_64;
                v8 = 0x2652513c;
                sub_143b37f00(v5, v8);
                return v4;
            }
        }
    }
    if ((uint32_t)sub_143b30900(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) != 0) {
        v5 = (struct s_143b37c60_32 *)a1->f0x20_64;
        v8 = 0x33e6f2ed;
        sub_143b37f00(v5, v8);
        return v4;
    }
    return 0;
}

int32_t sub_143b37ef0(struct s_143b37ef0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1a0_32;
}

void sub_143b37f00(struct s_143b37f00_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        a1->f0x1a4_32 = a2;
    }
    return;
}

int8_t sub_143b37f10(struct s_143b37f30_0 *a1, struct s_143b37f30_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_143b37f30(a1, a2) == 0;
    return v1;
}

int32_t sub_143b37f30(struct s_143b37f30_0 *a1, struct s_143b37f30_1 *a2)
{
    struct s_143b37f30_32 *v1, *v21;
    uint32_t v2, v3, v6, v10, v12, v14, v18, v20, v23, v25, v27;
    bool v4, v24, v29, v33;
    uint16_t v5, v13;
    void *v7, *v8, *v9, *v15, *v16, *v17;
    struct s_143b37f30_33 *v11;
    struct s_143b37f30_34 *v19;
    uint64_t v22;
    uint64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    if ((uint8_t)sub_140065eb0(a2->f0x90_16) != 0 || a2->f0x1a0_32 == 8) {
        return 0;
    }
    v1 = (struct s_143b37f30_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14926a750;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14926a750, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if ((int32_t)a1->f0xe8_32 >= 1) {
                v5 = v1->f0x28_16;
                if (v5 != 0) {
                    v6 = a1->f0xe0_32;
                    if (v6 != 0) {
                        v7 = (void *)v1->f0x20_64;
                        v8 = (void *)a1->f0xd8_64;
                        v9 = ((char *)(v7)) + ((uint64_t)v5 << 2);
                        do {
                            v10 = *(uint32_u *)v7;
                            v11 = ((struct s_143b37f30_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(v10 % v6) << 3))));
                            for (; v11 != NULL; v11 = ((struct s_143b37f30_33 *)(v11->f0x8_64))) {
                                if (v10 == v11->f0x0_32) {
                                    v12 = 0;
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14926a750)));
                                    return v12;
                                }
                            }
                            v7 = ((char *)(v7)) + 4;
                        } while (v7 != v9);
                    }
                }
            }
            if ((int32_t)a1->f0xd0_32 >= 1) {
                v13 = v1->f0x28_16;
                if (v13 != 0) {
                    v14 = a1->f0xc8_32;
                    if (v14 != 0) {
                        v15 = (void *)v1->f0x20_64;
                        v16 = (void *)a1->f0xc0_64;
                        v17 = ((char *)(v15)) + ((uint64_t)v13 << 2);
                        do {
                            v18 = *(uint32_u *)v15;
                            v19 = ((struct s_143b37f30_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)(v18 % v14) << 3))));
                            for (; v19 != NULL; v19 = ((struct s_143b37f30_34 *)(v19->f0x8_64))) {
                                if (v18 == v19->f0x0_32) {
                                    v12 = 59;
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14926a750)));
                                    return v12;
                                }
                            }
                            v15 = ((char *)(v15)) + 4;
                        } while (v15 != v17);
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14926a750)));
            v20 = a1->f0xb8_32;
            if (v20 == 0) break;
            if (((uint8_t)v20 & 1) != 0) {
                return 30;
            }
            if (((uint8_t)v20 & 2) != 0) {
                if ((uint8_t)sub_140c841e0(a2->f0x90_16) != 0) {
                    return 31;
                }
            }
            if (((uint8_t)v20 & 4) != 0) {
                if ((uint8_t)sub_140e00190(a2->f0x90_16) != 0) {
                    return 32;
                }
            }
            if (((uint8_t)v20 & 8) == 0) break;
            v21 = (struct s_143b37f30_32 *)a2->f0x20_64;
            if (v21 == NULL) break;
            if (v21->f0x18_32 != 4) break;
            return 33;
        }
        v22 = v2;
        v23 = atomic_cas32((uint64_t)&g_14926a750, v2, v2 + 256);
        v24 = v2 == v23;
        if (v2 != v23) {
            v2 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14926a758 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_14926a758;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = *(uint64_u *)&g_14926a758;
                } else {
                    v28 = atomic_cas64((uint64_t)&g_14926a758, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b20;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = *(uint64_u *)&g_14926a758;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180(&g_14926a758, 1, &local_48) != 0) goto L_b20;
            }
            v32 = atomic_cas64((uint64_t)&g_14926a758, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
    L_b20:
        v2 = v22;
    }
    return 0;
}

void sub_143b381c0(struct s_143b381c0_0 *a1, uint32_t a2, struct class_14652a400 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_143b381c0_32 *v1;
    uint32_t v2, v8, v9;
    struct s_143b381c0_33 *v3;
    int32_t v4;
    struct class_1462b03e0 *v5;
    struct s_143b381c0_34 *v6;
    bool v7;
    void *v10, *v12;
    uint64_t v11;
    struct s_143b381c0_35 *v13;
    struct s_143b381c0_36 *v14;
    struct s_143b381c0_37 *v15;
    uint64_t local_2b8;
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_288[28];
    uint8_t local_26c[64];
    uint8_t local_22c[28];
    uint8_t local_208[52];
    uint8_t local_190[136];
    uint8_t local_e0[144];

    if (a1 == NULL) {
        return;
    }
    if (a5 != 0) {
        sub_143b2ff10(a1, a2);
    }
    v1 = (struct s_143b381c0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    sub_143b30020(((void *)(a1->f0x20_64)), local_2a8);
    v3 = (struct s_143b381c0_33 *)a1->f0x20_64;
    local_2b8 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x18_32;
    }
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    sub_143b2f620(a1, &local_2ac);
    ((struct class_146247b30 *)((struct class_146247b30 *)local_288))->ctor(a3, ((struct s_14007c4d0_32 *)(local_2a8)), v2, a2, v4, local_2ac, a6);
    v5->vt->vf1(v5, local_288, 0);
    *(uint64_u *)&local_190[128] = 8;
    ((struct class_146209880 *)((struct class_146209880 *)local_288))->dtor();
    if (((a4 ^ 1) | (a2 != 3)) != 0) {
        return;
    }
    *(uint128_u *)&local_288[12] = 0;
    *(uint128_t *)local_288 = 0;
    *(uint32_u *)&local_288[20] = 16;
    *(uint128_u *)local_22c = 0;
    *(uint128_u *)&local_22c[12] = 0;
    *(uint64_u *)&local_208[32] = 0;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[40] = 0x10bf800000;
    *(uint32_u *)&local_208[48] = 0;
    *(uint64_u *)local_190 = 10;
    *(uint64_u *)&local_190[88] = 10;
    *(uint64_u *)local_e0 = 10;
    *(uint64_u *)&local_e0[88] = 0xa00000000;
    v6 = (struct s_143b381c0_34 *)local_2b8;
    *(uint32_u *)&local_e0[96] = 0;
    *(uint32_u *)&local_e0[140] = 0;
    *(uint32_u *)local_288 = 0x583b726f;
    *(uint32_u *)&local_288[4] = *(uint32_u *)(g_14652b640 + ((int64_t)v4 << 2));
    v7 = v6 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        v8 = v6->f0x0_32;
    }
    *(uint32_u *)&local_288[12] = v8;
    sub_143b2f620(a1, &local_288[16]);
    sub_143b2ffc0(((void *)(a1->f0x20_64)), local_22c);
    *(uint32_u *)&local_22c[20] = a1->f0x1a4_32;
    sub_143b2e050(a1, local_208);
    if (a3 != NULL) {
        sub_143b385d0(a3, ((struct s_140005030_32 *)(&local_208[44])), ((struct s_140005030_32 *)(local_190)), ((struct s_140005030_32 *)(local_e0)));
        sub_143b386c0(a3, &local_298);
        *(uint128_t *)&local_208[16] = local_298;
        *(uint32_u *)&local_22c[24] = (uint32_t)sub_143b38710(a3->f0x260_32);
        *(uint32_u *)&local_208[36] = a3->f0x274_32;
    }
    if ((uint64_t)a1 + 328 != (uint64_t)&local_288[20]) {
        *(uint32_u *)&local_288[24] = 0;
        v9 = a1->f0x14c_32;
        if (v9 != 0) {
            v10 = ((char *)((void *)a1)) + 336;
            v11 = (uint64_t)v9 << 2;
            if (*(uint32_u *)&local_288[20] < v9) {
                *(uint32_u *)&local_288[20] = v9;
            }
            memcpy(local_26c, v10, v11);
            *(uint32_u *)&local_288[24] = v9;
        }
    }
    if (!v7) {
        v12 = (void *)v6->f0x50_64;
        if (v12 != NULL) {
            *(uint32_u *)&local_e0[140] = *(uint32_u *)v12;
        }
    }
    v13 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v13 != NULL) {
        v14 = (struct s_143b381c0_36 *)sub_144dd7540(v13->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_143b381c0_37 *)v14->f0x898_64;
            if (((v15 == NULL) | ((v14->f0x10_8 & 0x20) == 0)) == 0) {
                *(uint32_u *)&local_208[32] = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v15->f0x20_64)), v15->f0x9c_32);
            }
        }
    }
    sub_140bb93f0(((struct s_140bb91d0_32 *)(local_288)));
    return;
}

void sub_143b384f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143b384f0_32 *v3;
    uint8_t local_70[9];
    uint8_t local_60[32];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 6;
    v2 = 0;
    do {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(a2)) + v2 + 8)));
        if (v3 != NULL && v3->f0x30_8 == 3) {
            *(ptr_u *)local_70 = v3;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_143b38590;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(uint8_t *)&local_70[8] = 1;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
        v2 = v2 + 64;
    } while (v1 != v2);
    return;
}

struct s_143b38590_16 *sub_143b38590(struct s_143b38590_0 *a1)
{
    struct s_143b38590_16 *v1;

    v1 = (struct s_143b38590_16 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v1->f0xdb0_8 = (v1->f0xdb0_8 & 0xfe) | a1->f0x8_8;
    }
    return v1;
}

void sub_143b385d0(struct class_14652a400 *a1, struct s_143b385d0_1 *a2, struct s_143b385d0_2 *a3, struct s_143b385d0_3 *a4)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    if ((uint64_t)a1 + 136 != (uint64_t)a2) {
        a2->f0x4_32 = 0;
        v1 = a1->f0x8c_32;
        if (v1 != 0) {
            v2 = ((char *)((void *)a1)) + 144;
            v3 = (uint64_t)v1 << 2;
            if (a2->f0x0_32 < v1) {
                a2->f0x0_32 = v1;
            }
            memcpy(((char *)((void *)a2)) + 8, v2, v3);
            a2->f0x4_32 = v1;
        }
    }
    if ((uint64_t)a1 + 208 != (uint64_t)a3) {
        a3->f0x4_32 = 0;
        v4 = a1->f0xd4_32;
        if (v4 != 0) {
            v5 = ((char *)((void *)a1)) + 216;
            v6 = (uint64_t)v4 << 3;
            if (a3->f0x0_32 < v4) {
                a3->f0x0_32 = v4;
            }
            memcpy(((char *)((void *)a3)) + 8, v5, v6);
            a3->f0x4_32 = v4;
        }
    }
    if ((uint64_t)a1 + 296 == (uint64_t)a4) {
        return;
    }
    a4->f0x4_32 = 0;
    v7 = a1->f0x12c_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 304;
        v9 = (uint64_t)v7 << 3;
        if (a4->f0x0_32 < v7) {
            a4->f0x0_32 = v7;
        }
        memcpy(((char *)((void *)a4)) + 8, v8, v9);
        a4->f0x4_32 = v7;
    }
    return;
}

void sub_143b386c0(struct class_14652a400 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = ((char *)((void *)a1)) + 688;
    v2 = *(uint128_t *)v1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a2 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f ? (uint64_t)v1 : (uint64_t)a1 + 672);
    return;
}

int32_t sub_143b38710(uint32_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
}

int32_t sub_143b38730(struct s_143b38730_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_143b30820(((struct s_143b2d100_33 *)(a1->f0x20_64)), a2);
}

int8_t sub_143b38750(struct s_143b35ca0_0 *a1)
{
    struct s_143b38750_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b38750_32 *)sub_143b35ca0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32 == 2;
    }
    return v2;
}

int32_t sub_143b38770(struct class_14652a400 *a1)
{
    uint64_t r14;
    struct s_143b38b90_2 *v1;
    struct s_143b38770_32 *v2, *v4, *v10, *v27;
    struct s_143b38770_34 *v3;
    bool v5, v7;
    uint8_t v6, v8, v9;
    struct s_143b38b90_1 *v11;
    uint64_t v12, v17, v20, v21;
    uint32_t v13, v22, v31;
    float v14, v15, v18, v19, v26, v30;
    void *v16;
    uint128_t v23, v24, v25;
    struct s_143b38f10_2 *v28;
    struct s_143b38770_35 *v29;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    if (sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14049ba00() != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f862f0() != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_143b38b10(a1) != 0) {
        a1->f0x2a_8 = a1->f0x2a_8 | 0x80;
        return (r14 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_143b38770_32 *)a1->f0x20_64;
    if (*(uint64_u *)(((char *)(sub_143b35ca0(v2))) + 80) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143b38a80(a1->f0x6c_32, ((void *)(a1->f0x70_64))) == 0) {
        return 0;
    }
    v3 = (struct s_143b38770_34 *)sub_143b35cb0(v2);
    v4 = (struct s_143b38770_32 *)a1->f0x20_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v4->f0x1a0_32 == 6;
    }
    v7 = v3 == NULL;
    if (!v7 && v6 == 0) {
        v8 = v3->f0x58_8;
        if (v8 != 0) {
            v9 = v3->f0x59_8;
            if (((v8 == v9) | (v9 == 0)) == 0) {
                if ((uint8_t)sub_144f56670(*(uint32_u *)&g_14ab5cdd0, v8, v9) == 0) {
                    return (r14 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    *(uint32_u *)local_e0 = 0;
    local_e4 = 0;
    local_e8 = 0;
    if (v5) {
        v10 = NULL;
        v11 = NULL;
    } else {
        v11 = (struct s_143b38b90_1 *)sub_143b2d980(v4->f0x28_64, ((struct s_143b2d980_1 *)(v4->f0x30_64)));
        v10 = (struct s_143b38770_32 *)a1->f0x20_64;
    }
    v12 = sub_143b38b90(((struct s_143b2d100_33 *)(sub_143b35ca0(v10))), v11, v1, local_e0, ((uint64_t)(&local_e4)), ((uint64_t)(&local_e8)));
    v13 = a1->f0x6c_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = as_f32(local_e4);
    v15 = *(float_u *)local_e0;
    v16 = (void *)a1->f0x70_64;
    v17 = (uint64_t)v13 << 6;
    *(uint32_u *)&local_e0[4] = local_e8;
    v18 = v14 * v14;
    v19 = v15 * v15;
    v20 = 0;
    for (;;) {
        v21 = *(uint64_u *)(((char *)(v16)) + v20 + 8);
        if (v21 == 0) goto continue_b39;
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, &local_a8);
        local_d8 = *(uint128_t *)(v21 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v22 = (v21 & 0xffffffffffffff00) | 1;
        v23 = v_fsub32x4(local_a8, local_b8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        if (v18 > v26) {
            return v22;
        }
        if (!(v19 > v26)) {
            if (!v7 && (v3->f0x44_8 & 0x40) != 0) goto continue_b39;
            v27 = (struct s_143b38770_32 *)a1->f0x20_64;
            v28 = (struct s_143b38f10_2 *)sub_143b2d980(v27->f0x28_64, ((struct s_143b2d980_1 *)(v27->f0x30_64)));
            v29 = (struct s_143b38770_35 *)sub_143b38e90(((struct s_143b2d100_33 *)(*(uint64_u *)(a1->f0x20_64 + 32))), v28);
            if (!v7) {
                v30 = v3->f0x54_f32;
                if (v30 > 0.0f) {
                    if (!((float)(int64_t)(uint64_t)a1->f0x264_32 > 1000.0f * v30)) goto continue_b39;
                    break;
                }
            }
            if (v29 != NULL) {
                v31 = v29->f0x28_32;
                if (v31 != 0) {
                    if (a1->f0x264_32 <= v31) goto continue_b39;
                    break;
                }
            }
            if (a1->f0x264_32 > 0x3a98) break;
        } else if (((a1->f0x26c_32 > *(uint32_u *)&local_e0[4]) | (uint8_t)v12) != 0) {
            return v22;
        }
    continue_b39:
        v20 = v20 + 64;
        if (v17 == v20) {
            return 0;
        }
    }
    a1->f0x2a_8 = a1->f0x2a_8 | 0x40;
    return v22;
}

int32_t sub_143b38a80(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_143b38a80_32 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (uint64_t)a1 << 6;
    v3 = 0;
    do {
        v4 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(a2)) + v3 + 8)));
        if (v4 == NULL || v4->f0x30_8 != 3) goto continue_b9;
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144e23920(v5) != 0) goto continue_b9;
        if ((uint8_t)sub_14528a130(v5) != 0) {
            if ((uint8_t)sub_144eacc20(v5) != 0) {
                if ((uint8_t)sub_14501cbf0(v5) != 0) {
                    if ((uint8_t)sub_144ecebe0(v5) != 0) goto continue_b9;
                }
            }
        }
        return 0;
    continue_b9:
        v3 = v3 + 64;
    } while (v2 != v3);
    return v1;
}

int8_t sub_143b38b10(struct class_14652a400 *a1)
{
    struct s_143b38b10_32 *v1;
    float v2;
    int64_t v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_143b38b10_32 *)sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v1 != NULL) {
        v2 = v1->f0x50_f32;
        if (v2 > 0.0f) {
            v3 = (uint32_t)sub_143b38710(a1->f0x260_32);
            v4 = 1;
            if (!((float)v3 > v2 * 1000.0f)) {
                return 0;
            }
            return v4;
        }
    }
    if ((a1->f0x2a_8 & 1) == 0) {
        return 0;
    }
    v5 = sub_143b38710(a1->f0x260_32);
    if ((uint32_t)v5 > 0x7530) {
        return 1;
    }
    return 0;
}

int8_t sub_143b38b90(struct s_143b38b90_0 *a1, struct s_143b38b90_1 *a2, struct s_143b38b90_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6, *v7, *v8, *v9;
    struct s_143b38b90_32 *v3;
    struct s_143b38b90_33 *v4;
    float v5, v20, v21, v22, v23, v33, v35, v40;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v17, v24;
    uint8_t v18, v19, v27, v34;
    struct s_143b38b90_34 *v25;
    struct s_143b38b90_35 *v26;
    uint64_t v28;
    uint128_t v29, v30, v31, v32, v37, v38, v39, v41;
    struct s_143b38b90_38 *v36;
    uint32_t local_8c;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_143b38b90_32 *)a1->f0x50_64;
    v4 = (struct s_143b38b90_33 *)sub_143b38e90(a1, ((struct s_14000e2a0_40 *)(a2)));
    if (__builtin_expect(!!(a2 == NULL || v4 == NULL), 0)) {
        if (v4 == NULL) {
            *(float_u *)a4 = (float)(int64_t)(uint64_t)v3->f0x18_32;
            v5 = (float)(int64_t)(uint64_t)v3->f0x20_32;
            *(float_u *)v2 = v5;
            *(uint32_u *)v1 = v3->f0x1c_32;
            v6 = ((char *)((void *)v3)) + 36;
            v7 = ((char *)((void *)v3)) + 40;
            v8 = ((char *)((void *)v3)) + 44;
            v9 = ((char *)((void *)v3)) + 48;
            goto L_b14;
        }
    } else if (a2->f0x40_32 == 1) {
        v10 = v4->f0x1c_32;
        if (v10 != 0) {
            v11 = v10;
        } else {
            v11 = v4->f0x0_32;
        }
        *(float_u *)a4 = (float)(int64_t)(uint64_t)v11;
        v12 = v4->f0x24_32;
        if (v12 != 0) {
            v13 = v12;
        } else {
            v13 = v4->f0x8_32;
        }
        v5 = (float)(int64_t)(uint64_t)v13;
        *(float_u *)v2 = v5;
        v14 = v4->f0x20_32;
        if (v14 != 0) {
            v15 = v14;
            *(uint32_u *)v1 = v15;
            v6 = ((char *)((void *)v4)) + 12;
            v7 = ((char *)((void *)v4)) + 16;
            v8 = ((char *)((void *)v4)) + 20;
            v9 = ((char *)((void *)v4)) + 24;
            goto L_b14;
        }
        v16 = v4->f0x4_32;
        *(uint32_u *)v1 = v16;
        v6 = ((char *)((void *)v4)) + 12;
        v7 = ((char *)((void *)v4)) + 16;
        v8 = ((char *)((void *)v4)) + 20;
        v9 = ((char *)((void *)v4)) + 24;
        goto L_b14;
    }
    *(float_u *)a4 = (float)(int64_t)(uint64_t)v4->f0x0_32;
    v5 = (float)(int64_t)(uint64_t)v4->f0x8_32;
    *(float_u *)v2 = v5;
    v17 = v4->f0x4_32;
    *(uint32_u *)v1 = v17;
    v6 = ((char *)((void *)v4)) + 12;
    v7 = ((char *)((void *)v4)) + 16;
    v8 = ((char *)((void *)v4)) + 20;
    v9 = ((char *)((void *)v4)) + 24;
L_b14:
    if (a3 == NULL) {
        v18 = 0;
        v19 = 0;
    } else {
        v20 = *(float_u *)v6;
        v21 = *(float_u *)v7;
        v22 = *(float_u *)v8;
        v23 = *(float_u *)v9;
        v24 = a3->f0x9c_32;
        v25 = (struct s_143b38b90_34 *)sub_144dd7540(v24);
        if (v25 != NULL) {
            v26 = (struct s_143b38b90_35 *)v25->f0x898_64;
            if (v26 != NULL) {
                v27 = v26->f0x30_8;
                a2 = (struct s_143b38b90_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | v27);
                v28 = sub_144dd12a0(v27, v26->f0x9c_32, &local_8c);
                if (__builtin_expect(!!((uint8_t)v28 == 0), 0)) {
                    v29 = 0;
                } else {
                    v28 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v27 << 3)) + 8);
                    v29 = *(uint128_t *)(v28 + ((uint64_t)local_8c << 4));
                }
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (as_f32((uint32_t)v32) >= v23 * v23) {
                    *(float_u *)v2 = v5 * v21;
                    v33 = v21 * *(float_u *)a4;
                    v34 = 1;
                    *(float_u *)a4 = v33;
                    return v34;
                }
                if (as_f32((uint32_t)v32) >= v22 * v22) {
                    v35 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 == v23), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v32, as_u32((f32_sqrt(as_f32((uint32_t)v32)) - v22) / (v23 - v22)), 0, 32))), v21 - v20, v20);
                    *(float_u *)v2 = v5 * v35;
                    v33 = v35 * *(float_u *)a4;
                    v34 = 1;
                    *(float_u *)a4 = v33;
                    return v34;
                }
            }
        }
        if ((uint8_t)sub_144da28f0(v24) == 0) {
            v18 = 0;
        } else {
            v18 = *(uint8_t *)(sub_144eb0860() + 340) >> 7;
        }
        if ((uint8_t)sub_144da28f0(v24) == 0) {
            v19 = 0;
        } else {
            v36 = (struct s_143b38b90_38 *)sub_144eb0860();
            v19 = v36->f0x155_8;
        }
    }
    if (v18 != 0 || (v19 & 1) != 0) {
        v37 = sub_1453d3cd0();
        v38 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), u128(0xc2480000c2480000, 0xc2480000c2480000), insert128(0x42480000, as_u32(f32_min_x86(50.0f, as_f32((uint32_t)v37)) + -50.0f), 0, 32));
        v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v40 = f32_fma(f32_max_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v38)), 0.02f, 1.0f);
        v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v40)), 0, 32));
        *(float_u *)v2 = as_f32((uint32_t)v41) * v5;
        v33 = as_f32((uint32_t)v41) * *(float_u *)a4;
        v34 = 0;
        *(float_u *)a4 = v33;
        return v34;
    }
    return 0;
}

void *sub_143b38e90(struct s_143b38f10_1 *a1, struct s_143b38f10_2 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v8;
    uint32_t v3;
    uint64_t v4, v7;
    int64_t v6;
    uint32_t local_4;

    sub_143b38f10(&local_4, a1, a2);
    v1 = *(uint16_u *)&g_14926a580;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14926a578;
    v3 = local_4;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= v3) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((char *)(v8)) + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v5 == v3), 0)) {
        return ((char *)(v5)) + 4;
    }
    return NULL;
}

void sub_143b38f10(void *a1, struct s_143b38f10_1 *a2, struct s_143b38f10_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_143b38f10_32 *v3;

    if (a3 != NULL) {
        v1 = a3->f0xb0_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    if (a2 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_143b38f10_32 *)a2->f0x50_64;
    if (v3 != NULL) {
        v4 = v3->f0x3c_32;
        if (v4 != 0) {
            v5 = *(uint32_u *)&g_14ab5cdd0;
            if ((uint8_t)sub_144f56670(v5, v3->f0x38_8, v3->f0x39_8) != 0) {
                v2 = v4;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
        v6 = v3->f0x34_32;
        if (v6 != 0) {
            v2 = v6;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_143b38f70(struct s_143b35ca0_0 *a1)
{
    struct s_143b38f70_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b38f70_32 *)sub_143b35ca0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32 == 3;
    }
    return v2;
}

int32_t sub_143b38f90(struct class_14652a400 *a1, uint32_t a2, float a3, float a4)
{
    int32_t v1, v6;
    uint32_t v2, v3;
    struct s_143b38f90_32 *v4;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a1->f0x6c_32;
    if (v1 >= 1) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = (struct s_143b38f90_32 *)sub_143b39710(v2, ((void *)(a1->f0x70_64)), v3);
            if (v4 == NULL || v4->f0x30_8 == 4) goto continue_b6;
            local_98 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_98, local_78);
            v5 = sub_143b33ae0(local_78, a2, 0.5f, ((struct s_143b33ae0_3 *)(v4)), a3, a4);
            if ((uint32_t)v5 != 0) {
                return v5;
            }
            v2 = a1->f0x6c_32;
        continue_b6:
            v6 = v3 + 1;
            v3 = v6;
        } while ((int32_t)v3 < (int32_t)v2);
    }
    sub_143b33da0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_88);
    v5 = sub_143b33ae0(local_88, a2, 0.5f, 0, 0xbf800000, 0xbf800000);
    return v5;
}

uint64_t sub_143b390a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)a1;
    VCALL(v1, 60)(v1, 8, 1, 1);
    v2 = *(ptr_u *)a1;
    VCALL(v2, 40)(v2, 0, 1, 0);
    v3 = *(ptr_u *)a1;
    return VCALL(v3, 61)(v3, 0, 0, 0);
}

uint64_t sub_143b390f0(struct s_143b2faf0_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_143b2faf0(a1, a2);
    }
    return 0;
}

int32_t sub_143b39100(struct class_14652a400 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint128_t v1;
    v256_t v2;
    struct s_143b39100_32 *v3;
    uint32_t v4;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_98[64];

    sub_143b396d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_d8);
    v1 = *(uint128_t *)(((char *)(a4)) + 16);
    local_f8 = *(uint128_t *)(((char *)(a4)) + 32);
    local_e8 = v1;
    sub_143b32140(local_98, local_d8, ((struct s_140005a50_0 *)(&local_e8)), ((struct s_1403bc1c0_2 *)(&local_f8)));
    v2 = *(v256_u *)local_98;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)&local_98[32];
    *(v256_u *)a2 = v2;
    v3 = (struct s_143b39100_32 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v3 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v3->f0x41_8 & 4) != 0), 0)) {
            return rbp;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_d8)), a1->f0x30_32, a1->f0x34_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) == 0) {
        rbp = 0;
        return rbp;
    }
    sub_140e2db90(((struct s_140e2db90_0 *)(local_98)));
    v4 = (uint32_t)sub_14315d330(((struct s_140014c20_0 *)(local_d8)), a3, ((struct s_14315d330_2 *)(local_98)), 0, 1);
    if (v4 != 1) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v4 == 2);
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    sub_14315afb0(a2, local_98, 1);
    return rbp;
}

void sub_143b39210(struct s_143b39210_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1;
    struct class_1462f7170 *v2;
    uint128_t local_28;

    sub_141c97b40(((struct s_1400016d0_33 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | 1, 0, (a4 & 0xffffffffffffff00) | 1, 1, 1);
    v1 = a1->f0x20_32;
    v2 = (struct class_1462f7170 *)a1->f0x0_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1462f7170 *)(v2))->vf76(&local_28, v1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}

int8_t sub_143b39280(struct class_14652a400 *a1, uint32_t a2, struct s_143b39280_2 *a3, struct s_143b39280_3 *a4)
{
    struct s_143b39280_33 *v1;
    struct s_143b39280_36 *v2;
    uint64_t v3, v8, v9, v10, v11;
    void *v4, *v6;
    uint8_t v5;
    struct s_143b39280_37 *v7;
    uint32_t v12, v13;
    struct class_146216120 *v14;
    uint128_t v15;
    struct s_143b39280_35 *v16;
    struct s_143b39280_3 *v17;
    uint8_t local_70[60];

    v1 = (struct s_143b39280_33 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x90_8 & 0x40) == 0) {
        if ((uint8_t)sub_14506d5a0(a3->f0x9c_32) == 0) {
            v2 = (struct s_143b39280_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 0x2001a, 0, 1, 5);
            if (v2 == NULL) {
                VCALL(a4, 0)(a4, 1);
                return 1;
            }
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)v4 = a3;
                *(ptr_u *)(((char *)(v4)) + 8) = a4;
                *(ptr_u *)(((char *)(v4)) + 16) = a3;
            }
            v2->f0x60_64 = (uint64_t)sub_143b39550;
            v2->f0x68_64 = (uint64_t)sub_141b7b630;
            v2->f0x70_64 = (uint64_t)sub_140004380;
            v5 = a3->f0x30_8;
            v6 = (void *)(((uint64_t)v2 + 135) & 0xfffffffffffffff0);
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v8 = (uint64_t)a3 - v7->f0x0_64;
            v9 = v7->f0x8_32;
            v10 = v8 % v9;
            v11 = v2->f0xb8_64;
            v12 = (uint32_t)(v8 / v9) & 0x1ffff;
            v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
            if (v11 != 0) {
                ((fn_t)v11)(v6, v10, v9);
            }
            if (v6 != NULL) {
                *(ptr_u *)v6 = a4;
                *(uint32_u *)(((char *)(v6)) + 8) = v12 | (((uint32_t)v5 & 0x1f) << 17) | ((v13 << 5) & 0xffc00000);
            }
            v2->f0xa8_64 = (uint64_t)sub_1426eb9d0;
            v2->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v2->f0xb8_64 = (uint64_t)sub_140004380;
            return 1;
        }
        v14 = (struct class_146216120 *)sub_140871a00();
        if (v14 != NULL) {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v15 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v15;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v14))->ctor(3, a4, 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a3->f0x9c_32, v14);
            return 1;
        }
        VCALL(a4, 0)(a4, 1);
    } else {
        v16 = (struct s_143b39280_35 *)sub_143b39540(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a2);
        if (v16 != NULL) {
            v17 = (struct s_143b39280_3 *)v16->f0x10_64;
            if (v17 == NULL) {
            } else {
                VCALL(v17, 0)(v17, 1, a2);
            }
            v16->f0x10_64 = (uint64_t)a4;
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143b39540(uint32_t a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_143b396b0(a1, a2, a3)));
}

void sub_143b39550(struct s_143b39550_0 *a1)
{
    struct class_146216120 *v1;
    struct s_143b39550_35 *v2;
    uint128_t v3;
    uint8_t local_60[60];

    if (sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_143b39550_35 *)a1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1); return;
        }
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_60[32] = v3;
        *(ptr_u *)local_60 = local_60;
        *(uint32_u *)&local_60[8] = 0;
        *(uint32_u *)&local_60[24] = 0;
        *(uint8_t *)&local_60[28] = 0;
        *(uint64_u *)&local_60[16] = 0xffffffff00000000;
        *(uint32_u *)&local_60[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
        ((struct class_146216120 *)(v1))->ctor(3, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 405, ((uint64_t)(local_60)), 0, 0, 0);
        sub_140871790(*(uint32_u *)(a1->f0x0_64 + 156), v1);
    }
    return;
}

void *sub_143b396b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 64;
            v1 = v1 - 64;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_143b396d0(struct s_143b30070_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_143b30070(a1, a2); return;
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return;
}

void *sub_143b39710(uint32_t a1, void *a2, uint32_t a3)
{
    if (((a1 > a3) & ((int32_t)a3 > -1)) != 1) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a2)) + ((uint64_t)a3 << 6) + 8);
}

void sub_143b39740(struct class_14652a400 *a1, struct s_143b39740_1 *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;

    if (*(int32_u *)(a1->f0x20_64 + 148) < 0) {
        return;
    }
    if ((uint8_t)sub_144da3550(a2->f0x8_64) == 0) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))))) + 80) + 16);
    if (v1 != 0) {
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(a2)), v1, 15) != 0) {
            sub_143b2f620(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_1c);
            v2 = local_1c;
            if (v2 != 0) {
                v3 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))))) + 80) + 16);
                sub_1416e2820(((struct class_14670d520 *)(a2)), v3, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return;
}

int32_t sub_143b397d0(struct class_14652a400 *a1, uint64_t a2)
{
    uint64_t rdi;
    uint32_t v1, v4, v7, v11, v15, v20, v21, v26, v29, v31, v32, v39, v42, v43, v46, v49, v50, v60, v63,
        v64, v65, v68, v69, v73, v76, v77, v82, v83, v87, v89, v94, v101, v102, v103, v105, v108, v109;
    struct s_143b397d0_32 *v2, *v24;
    struct s_143b397d0_33 *v3;
    struct s_143b397d0_34 *v5;
    void *v6, *v33, *v37, *v44, *v51, *v62, *v70, *v90, *v91, *v97, *v98, *v107, *v111;
    struct s_143b397d0_35 *v8;
    struct s_143b397d0_36 *v9;
    uint64_t v10, v18, v40, v47, v55, v56, v57, v58, v61, v66, v71, v78, v80, v86, v92, v93, v99, v100,
        v106, v110;
    int32_t v12, v14, v96, v104, v112, v114;
    bool v13, v59, v113;
    uint8_t v16;
    struct s_144fc59d0_0 *v17;
    struct s_143b397d0_38 *v19;
    struct s_143b397d0_39 *v22;
    struct s_143b397d0_40 *v23;
    struct s_143b397d0_41 *v25;
    struct s_143b397d0_42 *v27;
    struct s_143b397d0_43 *v28;
    struct s_143b397d0_44 *v30;
    struct s_143b3d060_2 *v34, *v52, *v72;
    struct s_143b397d0_45 *v35;
    struct s_14300cfb0_0 *v36;
    struct s_143b397d0_46 *v38;
    struct s_143b397d0_56 *v41;
    struct s_143b397d0_47 *v45;
    struct s_143b397d0_48 *v48;
    struct s_143b397d0_49 *v53;
    struct s_143b397d0_50 *v54;
    struct s_143b397d0_51 *v67;
    struct s_14315d330_0 *v74;
    uint16_t v75;
    uint128_t v79;
    struct s_143b397d0_52 *v81;
    v256_t v84;
    struct s_143b397d0_53 *v85;
    struct s_143b397d0_54 *v88;
    struct s_143b397d0_55 *v95;
    uint8_t local_2d4[28];
    uint8_t local_2b4[20];
    uint8_t local_2a0[12];
    uint8_t local_290[20];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[146];
    uint8_t local_138[64];
    uint32_t local_f8;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint32_t local_68;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x28_8 & 0x18) != 0), 0)) {
        return v1;
    }
    v2 = (struct s_143b397d0_32 *)a1->f0x20_64;
    *(uint64_u *)&local_2d4[20] = a2;
    v3 = (struct s_143b397d0_33 *)sub_143b35cb0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = a1->f0x28_32;
    if (v3->f0x90_16 == 0) {
        a1->f0x28_32 = v4 | 0x10;
        return v1;
    }
    v5 = ((struct s_1400682f0_33 *)(((char *)((void *)v3)) + 128));
    if (((uint8_t)v4 & 4) == 0) {
        v6 = ((char *)((void *)a1)) + 400;
        v7 = 0;
        do {
            local_f8 = *(uint32_u *)(v5->f0x8_64 + (uint64_t)v7 * 80);
            v8 = (struct s_143b397d0_35 *)sub_143b3e030(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_f8);
            if (v8 == NULL) {
                return 0;
            }
            v9 = (struct s_143b397d0_36 *)sub_143b3e040(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_f8);
            if (v9 != NULL && (v9->f0x10_8 & 2) != 0) goto continue_b13;
            v10 = v8->f0x38_64;
            sub_140e2a370(local_1d8, v10);
            if ((~*(uint32_u *)local_1d8 & 0x3fffff) == 0) goto continue_b13;
            if (a1->f0x18c_32 >= a1->f0x188_32) goto continue_b13;
            *(uint64_u *)local_1d8 = 0;
            *(uint16_u *)&local_1d8[8] = 1;
            if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_1d8)), v10, 16, 1) != 0) {
                v11 = a1->f0x18c_32;
                a1->f0x18c_32 = v11 + 1;
                sub_140c52940(((struct s_140324ed0_0 *)(((char *)(v6)) + ((uint64_t)v11 << 4))), ((struct s_140324ed0_0 *)(local_1d8)));
            }
            sub_14501e9e0(((struct s_140324ed0_0 *)(local_1d8)));
        continue_b13:
            v12 = v7 + 1;
            v13 = v12 >= v5->f0x10_16;
            v5 = v13 ? NULL : v5;
            v14 = v13 ? 0 : v12;
            v7 = v14;
        } while (v7 != 0 || v5 != NULL);
        a1->f0x28_8 = a1->f0x28_8 | 4;
        return ((uint64_t)&local_f8 & 0xffffffffffffff00) | 1;
    }
    v15 = a1->f0x18c_32;
    *(ptr_u *)&local_2b4[4] = v3;
    if (v15 == 0) {
        v16 = v4;
    } else {
        v17 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 400));
        v18 = (uint64_t)v15 << 4;
        do {
            if ((uint8_t)sub_144fc59d0(v17) == 0) {
                sub_143b3e120(a1, *(uint16_u *)(*(uint64_u *)&local_2b4[4] + 144));
                return v1;
            }
            v17 = ((struct s_140324ed0_0 *)(((char *)((void *)v17)) + 16));
            v18 = v18 - 16;
        } while (v18 != 0);
        v16 = a1->f0x28_32;
    }
    if (__builtin_expect(!!((v16 & 8) != 0 || *(uint16_u *)(*(uint64_u *)&local_2b4[4] + 144) == 0), 0)) {
        sub_143b3e120(a1, *(uint16_u *)(*(uint64_u *)&local_2b4[4] + 144));
        return v1;
    }
    v19 = (struct s_143b397d0_38 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    *(uint32_u *)&local_2d4[12] = 0;
    *(ptr_u *)&local_2d4[4] = v19;
    v20 = 0;
    for (;;) {
        v21 = *(uint32_u *)(v5->f0x8_64 + (uint64_t)v20 * 80);
        *(uint32_u *)local_2d4 = v21;
        v22 = (struct s_143b397d0_39 *)sub_143b3e030(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_2d4);
        v23 = (struct s_143b397d0_40 *)sub_143b3e040(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_2d4);
        if (v22 == NULL || v23 == NULL) break;
        if ((uint8_t)sub_143b3c570(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v21, a1->f0x4c_32, a1->f0x50_64) != 0) goto continue_b121;
        v24 = (struct s_143b397d0_32 *)a1->f0x20_64;
        if (__builtin_expect(!!((uint32_t)sub_143b37ef0(v24) == 6), 1)) {
            v25 = (struct s_143b397d0_41 *)v24->f0x118_64;
            if (__builtin_expect(!!(v25 != NULL), 1)) {
                v26 = v25->f0x9c_32;
                v27 = (struct s_143b397d0_42 *)sub_140d6b730(v26, 0, 0);
                if (__builtin_expect(!!(v27 != NULL), 0)) {
                    v28 = (struct s_143b397d0_43 *)sub_140e14650(((void *)(v27->f0x138_64)), v27->f0x140_16);
                    if (v28 != NULL) {
                        v29 = v28->f0x15c_32;
                        if (v29 != 0x1ffff) {
                            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v31 = v29 & 0x1ffff;
                            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                            if ((~v32 & v30->f0x30_32) == 0) {
                                if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                                    v33 = (void *)v30->f0x0_64;
                                    if (v33 != NULL) {
                                        v34 = ((struct s_1400016d0_33 *)(((char *)(v33)) + v31 * v30->f0x8_32));
                                        sub_1417bbfc0(v28, 1);
                                        v28->f0x209_8 = v28->f0x209_8 | 1;
                                        v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                                        goto L_b51;
                                    }
                                }
                            }
                        }
                    }
                }
                v35 = (struct s_143b397d0_45 *)sub_144f3f020(v26);
                if (v35 != NULL) {
                    v36 = (struct s_14300cfb0_0 *)v35->f0x30_64;
                    v37 = (void *)v35->f0x40_64;
                    v38 = (struct s_143b397d0_46 *)sub_1406d44d0(v36, v37, 0xe4b1cf68);
                    if (v38 != NULL && (v38->f0x34_8 & 0xa) != 0) {
                        v39 = v38->f0x8_32;
                        v40 = (uint64_t)v39 & 0x1ffff;
                        if (__builtin_expect(!!(v40 != 0x1ffff), 0)) {
                            v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                            if (v41 != NULL) {
                                v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                                if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                                    v43 = v41->f0x30_32;
                                    if ((v42 & v43) == v43) {
                                        v44 = (void *)v41->f0x0_64;
                                        if (v44 != NULL) {
                                            v34 = ((struct s_1400016d0_33 *)(((char *)(v44)) + (uint32_t)v40 * v41->f0x8_32));
                                            if (*(uint8_t *)(((char *)((void *)v34)) + 48) == 4) {
                                                v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                                                goto L_b51;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v45 = (struct s_143b397d0_47 *)sub_1406d44d0(v36, v37, 0xc9843c43);
                    if (v45 == NULL) {
                        v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                    } else {
                        v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                        if ((v45->f0x34_8 & 0xa) != 0) {
                            v46 = v45->f0x8_32;
                            v47 = (uint64_t)v46 & 0x1ffff;
                            if (v47 != 0x1ffff) {
                                v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
                                if (v48 != NULL) {
                                    v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                                    if (((v49 >> 17) & 0x3ff) == v46 >> 22) {
                                        v50 = v48->f0x30_32;
                                        if ((v49 & v50) == v50) {
                                            v51 = (void *)v48->f0x0_64;
                                            if (v51 == NULL) {
                                                v34 = NULL;
                                                goto L_b51;
                                            }
                                            v52 = ((struct s_1400016d0_33 *)(((char *)(v51)) + (uint32_t)v47 * v48->f0x8_32));
                                            v34 = *(uint8_t *)(((char *)((void *)v52)) + 48) != 4 ? NULL : v52;
                                            goto L_b51;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v34 = NULL;
    L_b51:
        if ((v23->f0x10_8 & 2) != 0) {
            if (*(uint32_u *)&local_2d4[12] != 0) break;
            v53 = (struct s_143b397d0_49 *)a1->f0x180_64;
            if (__builtin_expect(!!(v53 == NULL), 1)) {
                v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
                if (v54->f0xc_32 == v54->f0x10_32) {
                    a1->f0x180_64 = 0;
                    *(uint32_u *)&local_2d4[12] = 1;
                    goto L_b52;
                }
                *(uint64_u *)&local_2d4[12] = v22->f0x38_64;
                v55 = v54->f0x20_64;
                for (;;) {
                    if ((uint32_t)v55 != 0xfffffe) goto continue_143b39cb7;
                    __trap("bp");
                continue_143b39cb7:
                    v56 = (uint64_t)(uint32_t)v55 << 2;
                    v57 = (*(uint32_u *)(v54->f0x28_64 + v56) & 0xffffff) | (v55 & 0xffffffff00000000);
                    v58 = atomic_cas64((uint64_t)&v54->f0x20_64, v55, v57);
                    v59 = v55 == v58;
                    if (v55 != v58) {
                        v55 = v59 ? v55 : v58;
                    } else {
                        break;
                    }
                }
                v60 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
                v61 = v54->f0x28_64 + v56;
                *(uint32_u *)v61 = *(uint32_u *)v61 | v54->f0x30_32;
                v62 = (void *)v54->f0x0_64;
                if (__builtin_expect(!!(v62 == NULL), 1)) {
                    __trap("bp");
                }
                v63 = v54->f0x8_32;
                *(ptr_u *)&local_2b4[12] = v34;
                v53 = ((struct s_140005030_32 *)(((char *)(v62)) + v63 * (uint32_t)v55));
                if (v54->f0x18_64 != 0) {
                    sub_14004c030(v54, v53);
                }
                sub_143b33da0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_78);
                sub_142762a10(((struct s_142762a10_0 *)(v53)), *(uint64_u *)&local_2d4[12], local_78, 15);
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b4[12]));
                v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                a1->f0x180_64 = (uint64_t)v53;
            }
            v64 = v53->f0x0_32;
            if (v64 != 4) {
                *(uint32_u *)&local_2d4[12] = 1;
                if (v64 != 5) goto continue_b121;
                break;
            }
            v65 = v53->f0x4_32;
            v66 = (uint64_t)v65 & 0x1ffff;
            if (v66 == 0x1ffff) break;
            v67 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
            if (v67 == NULL) break;
            v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
            if (((v68 >> 17) & 0x3ff) != v65 >> 22) break;
            v69 = v67->f0x30_32;
            if ((v68 & v69) != v69) break;
            v70 = (void *)v67->f0x0_64;
            if (v70 == NULL) break;
            v71 = (uint32_t)v66 * v67->f0x8_32;
            *(uint32_u *)&local_2d4[12] = 1;
            v72 = ((struct s_1400016d0_33 *)(((char *)(v70)) + v71));
            if (*(uint8_t *)(((char *)((void *)v72)) + 48) == 4) {
                v34 = v72;
                goto L_b53;
            }
        }
    L_b52:
        if (v34 == NULL) {
            if (v19 == NULL) {
                sub_140e2db90(((struct s_140e2db90_0 *)(&local_f8)));
                v73 = *(uint32_u *)local_2d4;
                v74 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_2d4[20]));
            } else {
                v75 = v19->f0x40_32;
                sub_140e2db90(((struct s_140e2db90_0 *)(&local_f8)));
                v76 = *(uint32_u *)local_2d4;
                if ((v75 >> 10) & 1) {
                    if (sub_14197b120(((struct s_140014c20_0 *)(*(uint64_u *)&local_2d4[20])), v76) == 0) {
                        v73 = v76;
                        goto L_b83;
                    }
                    v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                    goto continue_b121;
                }
                v73 = v76;
                v74 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_2d4[20]));
            }
            v77 = (uint32_t)sub_14315d330(v74, v73, ((struct s_14315d330_2 *)(&local_f8)), 0, 1);
            if (v77 == 2) {
                v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                goto continue_b121;
            }
            if (sub_14197b120(((struct s_140014c20_0 *)(*(uint64_u *)&local_2d4[20])), v73) != 0) {
                v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
                goto continue_b121;
            }
            if (v77 == 1) {
                sub_14315afb0(local_138, &local_f8, 1);
                v78 = (uint64_t)local_138;
                goto L_b84;
            }
        L_b83:
            sub_143b396d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_1d8);
            v79 = *(uint128_t *)(((char *)((void *)v22)) + 16);
            local_1f8 = *(uint128_t *)(((char *)((void *)v22)) + 32);
            local_1e8 = v79;
            sub_143b32140(local_138, local_1d8, ((struct s_140005a50_0 *)(&local_1e8)), ((struct s_1403bc1c0_2 *)(&local_1f8)));
            v78 = (uint64_t)local_138;
        L_b84:
            if ((uint8_t)sub_143b3c9d0(((void *)(v78))) == 0) break;
            v80 = v22->f0x38_64;
            v81 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14926a618));
            *(ptr_u *)local_218 = a1;
            *(uint64_u *)&local_218[8] = v80;
            *(uint32_u *)&local_218[16] = v73;
            *(ptr_u *)&local_218[24] = v23;
            v82 = ((uint64_t)a1 - v81->f0x0_64) / v81->f0x8_32;
            v83 = *(uint8_t *)(v81->f0x28_64 + ((uint64_t)(v82 & 0xffffff) << 2) + 3);
            *(ptr_u *)local_2a0 = a1;
            *(uint32_u *)&local_2a0[8] = v73;
            *(uint32_u *)local_290 = (v82 & 0x1ffff) | (v83 << 17);
            *(uint64_u *)&local_290[8] = v80;
            *(uint32_u *)&local_290[16] = v73;
            sub_14086e840(((struct s_14068de80_0 *)(local_1d8)), v80, 10);
            v84 = *(v256_u *)&local_138[32];
            v85 = ((struct s_140007210_32 *)(*(ptr_u *)&local_2d4[20]));
            *(v256_u *)local_1d8 = *(v256_u *)local_138;
            *(v256_u *)&local_1d8[32] = v84;
            *(uint8_t *)&local_1d8[64] = 1;
            *(uint8_t *)&local_1d8[145] = *(uint8_t *)&local_1d8[145] | 1;
            v86 = ((int32_t (*)(FD_ANYARGS))sub_14315f4e0)(v85->f0x8_64, v73, 10);
            *(uint8_t *)&local_1d8[145] = (*(uint8_t *)&local_1d8[145] & 0xfd) | ((uint8_t)v86 << 1);
            v87 = v23->f0x14_32;
            if (v87 != 0) {
                v88 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
                if (v88 != NULL) {
                    if (v88->f0x20_8 != 1 || v88->f0x21_8 == 1) {
                        v89 = v88->f0x14_32;
                        if (v89 == 0) goto L_143b3a169;
                        v90 = (void *)v88->f0x18_64;
                        v91 = *(ptr_u *)&g_14ab83ec0;
                        v92 = (uint64_t)v89 << 2;
                        v93 = 0;
                        for (;;) {
                            v94 = *(uint32_u *)(((char *)(v90)) + v93);
                            v95 = ((struct s_1404be590_36 *)(((char *)(v91)) + v94));
                            if (*(uint32_u *)((v94 != 0 ? (uint64_t)v95 : (uint64_t)v94) + 32) == v87) break;
                            v93 = v93 + 4;
                            if (v92 == v93) goto L_143b3a169;
                        }
                    } else {
                        v96 = v88->f0x14_32 - 1;
                        if (v96 < 0) goto L_143b3a169;
                        v97 = (void *)v88->f0x18_64;
                        v98 = *(ptr_u *)&g_14ab83ec0;
                        v99 = 0;
                        v100 = (uint32_t)v96;
                        for (;;) {
                            v101 = (uint32_t)(v99 + v100) >> 1;
                            v102 = *(uint32_u *)(((char *)(v97)) + ((uint64_t)v101 << 2));
                            v95 = ((struct s_1404be590_36 *)(((char *)(v98)) + v102));
                            v103 = *(uint32_u *)((v102 != 0 ? (uint64_t)v95 : (uint64_t)v102) + 32);
                            if (v103 == v87) break;
                            if (v103 > v87) {
                                v100 = v101 - 1;
                            } else {
                                v99 = v101 + 1;
                            }
                            if ((int32_t)v99 > (int32_t)v100) goto L_143b3a169;
                        }
                    }
                    if (v95 != NULL && v95->f0x19_8 == 1) {
                        sub_1415afc70(((struct s_1415afc70_0 *)(&local_68)));
                        sub_1404bed70(*(uint32_u *)(v95->f0x10_64 + 16), ((struct s_140019090_34 *)(v95->f0x28_64)), local_2b4);
                        local_68 = *(uint32_u *)local_2b4;
                        sub_1404bf2e0(((struct s_1400b0140_32 *)(local_1d8)), ((struct s_1404bf2e0_1 *)(&local_68)));
                        sub_1404beda0(((struct s_1404bef30_1 *)(local_1d8)), v95);
                    }
                }
            }
        L_143b3a169:
            *(ptr_u *)local_238 = local_2a0;
            *(ptr_u *)&local_238[8] = (void *)sub_143b3e090;
            *(ptr_u *)&local_238[16] = (void *)sub_1408d04c0;
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(ptr_u *)local_258 = local_290;
            *(ptr_u *)&local_238[24] = (void *)sub_140004380;
            *(ptr_u *)&local_258[8] = (void *)sub_143b3cc30;
            *(ptr_u *)&local_258[16] = (void *)sub_142e32440;
            *(ptr_u *)&local_258[24] = (void *)sub_140004380;
            *(ptr_u *)local_278 = local_218;
            *(ptr_u *)&local_278[8] = (void *)sub_143b3e0d0;
            *(ptr_u *)&local_278[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_278[24] = (void *)sub_140004380;
            v104 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_1d8)), local_278, local_258, local_238, ((uint64_t)(local_98)));
            if (v104 < 0) break;
            v105 = a1->f0x4c_32;
            if (v105 != a1->f0x48_32) {
                v106 = v105;
                v107 = (void *)a1->f0x50_64;
            } else {
                v108 = (v105 < 2 ? 1 : v105 >> 1) + v105;
                v107 = (void *)sub_144d9c140(4, ((uint64_t)v108 << 2) + ((uint64_t)v108 << 3));
                v109 = a1->f0x4c_32;
                if (v109 != 0) {
                    memcpy(v107, ((void *)(a1->f0x50_64)), ((uint64_t)v109 << 2) + ((uint64_t)v109 << 3));
                }
                v110 = a1->f0x50_64;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                a1->f0x50_64 = (uint64_t)v107;
                a1->f0x48_32 = v108;
                v106 = a1->f0x4c_32;
            }
            a1->f0x4c_32 = v106 + 1;
            v111 = ((char *)(v107)) + (uint64_t)(uint32_t)v106 * 12;
            *(uint32_u *)v111 = v73;
            *(uint32_u *)(((char *)(v111)) + 4) = v104;
            *(uint8_t *)(((char *)(v111)) + 8) = 0;
            v19 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_2d4[4]));
            goto continue_b121;
        }
    L_b53:
        sub_143b3e050(a1, v34, *(uint32_u *)local_2d4, v23, ((uint64_t)(v22)));
    continue_b121:
        v112 = v20 + 1;
        v113 = v112 >= v5->f0x10_16;
        v5 = v113 ? NULL : v5;
        v114 = v113 ? 0 : v112;
        if (v114 == 0 && v5 == NULL) {
            sub_143b3e120(a1, *(uint16_u *)(*(uint64_u *)&local_2b4[4] + 144));
            return v1;
        }
        v20 = v114;
    }
    return 0;
}

int32_t sub_143b3a350(struct class_14652a400 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v6;
    struct s_143b3d060_2 *v2;
    void *v3;
    uint64_t v5, v7;
    uint32_t local_2c;

    if ((a1->f0x28_8 & 2) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x258_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = (struct s_143b3d060_2 *)sub_144de7c70(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) + 184);
    if (v3 != NULL && *(uint32_u *)v3 != 0) {
        v4 = *(uint32_u *)(*(uint64_u *)(sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) + 184) + 4);
        local_2c = v4;
        v5 = sub_143b35d20(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_2c);
        v6 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
        if (v5 == 0) {
            return v6;
        }
        v7 = sub_143b390f0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_2c);
        sub_143b3d060(a1, 0xffffffff, v2, v4, v5, ((uint64_t)(((char *)((void *)a1)) + 56)), v7, 0);
        a1->f0x28_8 = a1->f0x28_8 | 2;
        return v6;
    }
    return 0;
}

int32_t sub_143b3a430(struct class_14652a400 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v8, v9, v13, v18, v22, v25, v26, v30, v48, v49, v54, v55, v56, v57, v58, v63, v64, v65,
        v66, v68, v70, v74, v75, v80, v82, v84, v86, v87, v91, v105, v106, v107, v108, v111, v112, v113,
        v122, v123, v124, v127, v128;
    struct s_143b3a430_34 *v2;
    uint64_t v3, v7, v14, v16, v19, v28, v39, v44, v46, v51, v52, v53, v60, v61, v62, v67, v69, v71, v72,
        v76, v77, v81, v83, v85, v89, v94, v95, v101, v102, v109, v114, v117, v118, v125, v129;
    struct s_143b3a430_33 *v4, *v23, *v78;
    struct s_143b3a430_35 *v5;
    struct s_143b3a430_36 *v6;
    struct s_143b3a430_37 *v10;
    uint16_t v11, v20, v42;
    struct s_143b3a430_38 *v12, *v15;
    void *v17, *v38, *v47, *v50, *v59, *v119, *v120, *v121, *v126, *v130, *v132;
    uint8_t v21, v33, v36;
    struct s_143b3d750_1 *v24;
    uint128_t v27, v40, v100;
    struct s_143b3a430_40 *v29;
    struct s_143b3a430_43 *v31;
    struct s_143b3a430_44 *v32, *v34;
    struct s_143b3a430_50 *v35;
    struct s_143b3a430_51 *v37;
    struct s_143b3a430_45 *v41;
    struct s_143b3a430_46 *v43, *v45;
    struct s_140fb5800_0 *v73;
    struct s_143b3a430_47 *v79;
    struct s_140d0d7c0_0 *v88;
    float v90, v92, v93, v96, v97, v98, v103;
    bool v99, v135;
    struct s_143b3a430_48 *v104;
    struct s_143b3a430_49 *v110, *v115, *v116;
    struct s_1450cb0e0_0 *v131;
    struct s_143b3a430_39 *v133;
    int32_t v134, v136;
    uint8_t local_618[60];
    uint8_t local_5dc[12];
    uint32_t local_5cc;
    uint32_t local_5c8;
    uint32_t local_5c4;
    uint8_t local_5c0[40];
    uint8_t local_594[44];
    uint8_t local_568[24];
    uint8_t local_550[40];
    uint8_t local_528[12];
    uint8_t local_518[120];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[32];
    uint8_t local_438[28];
    uint8_t local_418[164];
    uint8_t local_374[8];
    uint8_t local_36c[108];
    uint8_t local_2e8[36];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_270[8];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[32];
    uint8_t local_1c0[8];
    uint8_t local_178[104];
    uint64_t local_110;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x28_8 & 3) != 0), 0)) {
        return v1;
    }
    v2 = (struct s_143b3a430_34 *)sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x78_16 == 0) {
        v3 = 0;
        sub_143b3d960(a1, v3);
        return v1;
    }
    v4 = (struct s_143b3a430_33 *)a1->f0x20_64;
    *(uint64_u *)&local_5c0[32] = a2;
    *(ptr_u *)&local_594[28] = v2;
    v5 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 104));
    v6 = (struct s_143b3a430_36 *)((void * (*)(FD_ANYARGS))sub_143b35ca0)(v4, 0);
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_5c0[24] = v6;
    *(uint64_u *)&local_594[20] = v7 + 5192;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(v5->f0x8_64 + (uint64_t)v8 * 144);
        *(uint32_u *)local_5dc = v9;
        v10 = (struct s_143b3a430_37 *)sub_143b390f0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_5dc);
        if (v10 == NULL) {
            return 0;
        }
        v11 = *(uint16_u *)&g_14926a508;
        if (v11 == 0) {
            return 0;
        }
        v12 = ((struct s_143b3a430_38 *)(*(ptr_u *)&g_14926a500));
        v13 = v10->f0x30_32;
        v14 = v11;
        v15 = v12;
        do {
            v16 = v14 >> 1;
            v17 = ((char *)((void *)v15)) + v16 * 72;
            v18 = *(uint32_u *)v17;
            v14 = v18 >= v13 ? v16 : ~v16 + v14;
            v15 = (struct s_143b3a430_38 *)(v18 < v13 ? (uint64_t)v17 + 72 : (uint64_t)v15);
        } while ((int64_t)v14 > 0);
        if (__builtin_expect(!!((uint64_t)v15 == (uint64_t)v12 + (uint64_t)v11 * 72 || v15->f0x0_32 != v13), 0)) {
            return 0;
        }
        if ((uint8_t)sub_143b3c570(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v9, a1->f0x3c_32, a1->f0x40_64) != 0) goto continue_b34;
        *(ptr_u *)&local_594[36] = v5;
        if (v6 == NULL) {
            sub_140e2db90(((struct s_140e2db90_0 *)(local_178)));
            v19 = (uint64_t)local_178;
        } else {
            v20 = v6->f0x40_32;
            sub_140e2db90(((struct s_140e2db90_0 *)(local_178)));
            if ((v20 >> 10) & 1) {
                v21 = 0;
                goto L_b17;
            }
            v19 = (uint64_t)local_178;
        }
        v22 = (uint32_t)sub_14315d330(((struct s_140014c20_0 *)(*(uint64_u *)&local_5c0[32])), v9, ((struct s_14315d330_2 *)(v19)), 0, 1);
        if (v22 == 2) {
            v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_594[36]));
            goto continue_b34;
        }
        v21 = v22 == 1;
    L_b17:
        v23 = (struct s_143b3a430_33 *)a1->f0x20_64;
        *(ptr_u *)&local_5dc[4] = ((char *)((void *)v15)) + 8;
        if ((uint32_t)sub_143b37ef0(v23) == 6) {
            v24 = (struct s_143b3d750_1 *)v23->f0x118_64;
            if (v24 == NULL) {
                return 0;
            }
            v25 = v23->f0x120_32;
            if (v25 == 0) {
                if (*(uint16_u *)(*(uint64_u *)&local_594[28] + 120) > 1) {
                    return 0;
                }
                sub_145302dc0(((char *)((void *)v23)) + 280, v24);
                v23->f0x120_32 = v9;
                goto L_b31;
            }
            if (v25 == v9) goto L_b31;
        }
        v26 = v10->f0x60_32;
        if (v26 == 0) {
            if ((uint8_t)sub_144ed5040() != 0) {
                return 0;
            }
            if (__builtin_expect(!!(sub_14315ca30(((struct s_140014c20_0 *)(*(uint64_u *)&local_5c0[32])), v9) != 0), 0)) {
                v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_594[36]));
                v6 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_5c0[24]));
                goto continue_b34;
            }
            if (v21 == 0) {
                sub_143b396d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_418);
                v27 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                local_2a8 = *(uint128_t *)(((char *)((void *)v10)) + 32);
                local_298 = v27;
                sub_143b32140(local_228, local_418, ((struct s_140005a50_0 *)(&local_298)), ((struct s_1403bc1c0_2 *)(&local_2a8)));
                v28 = (uint64_t)local_418;
                v29 = ((struct s_143b3a430_40 *)(*(ptr_u *)&local_5c0[24]));
            } else {
                sub_14315afb0(local_228, local_178, 1);
                v28 = (uint64_t)local_418;
                v29 = ((struct s_143b3a430_40 *)(*(ptr_u *)&local_5c0[24]));
            }
            v30 = v10->f0x34_32;
            *(uint32_u *)&local_5c0[16] = v30;
            v31 = (struct s_143b3a430_43 *)sub_1401a3430(v30);
            if (__builtin_expect(!!(v31 == NULL), 1)) {
                return 0;
            }
            if ((uint8_t)sub_143b3c9d0(local_228) == 0) {
                return 0;
            }
            v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v32->f0x8_8 != 0) {
                v33 = 1;
            } else {
                sub_1455db994();
                v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                if (v34->f0x8_8 == 0) {
                    sub_1455db994();
                    v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v36 = v35->f0x8_8;
                    if (v36 != 0) {
                        v33 = v36;
                    } else {
                        sub_1455db994();
                        v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v33 = v37->f0x8_8;
                    }
                } else {
                    v33 = 1;
                }
            }
            v38 = *(ptr_u *)&local_594[20];
            *(uint64_u *)local_418 = 0x2000000;
            *(uint32_u *)&local_418[8] = 0;
            *(uint128_u *)&local_418[28] = 0;
            *(uint128_t *)&local_418[16] = 0;
            if (v33 == 0) {
                sub_1455db994();
                v39 = *(uint64_u *)*(uint64_u *)&local_594[20];
            } else {
                v39 = *(uint64_u *)v38;
            }
            if (v39 == 0) {
                *(uint32_u *)&local_418[44] = 0;
            }
            *(uint32_u *)&local_418[68] = 0;
            *(uint128_t *)&local_418[48] = 0;
            *(uint8_t *)&local_418[64] = 0;
            local_288 = *(uint128_t *)&local_228[48];
            if ((uint8_t)sub_144f93fb0(&local_288, ((struct s_1400f8c10_1 *)(v28)), 0) != 0) {
                return 0;
            }
            if ((int32_t)v31->f0xfc_32 < 1) {
                return 0;
            }
            *(uint64_u *)&local_518[16] = 0;
            *(uint32_u *)&local_518[24] = 0xffffffff;
            *(uint64_u *)&local_518[72] = 0;
            *(uint32_u *)&local_518[80] = 0;
            *(uint64_u *)&local_518[60] = 0;
            *(v256_u *)&local_518[28] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_518[88] = 0;
            *(uint8_t *)&local_518[96] = 0;
            *(uint32_u *)&local_518[97] = 1;
            *(uint128_u *)&local_518[104] = 0;
            v40 = sub_143b3d870(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
            *(uint128_t *)local_518 = v_shuffle32x4(*(uint128_t *)&local_228[48], insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), 15.0f)), 0, 32), 0, 1, 2, 4);
            *(uint8_t *)&local_518[97] = 1;
            *(uint8_t *)&local_518[99] = v15->f0x18_8 >> 7;
            if (v29 != NULL) {
                v41 = (struct s_143b3a430_45 *)v29->f0x50_64;
                if (v41 != NULL) {
                    v42 = v41->f0x60_16;
                    if (v42 != 0) {
                        v43 = (struct s_143b3a430_46 *)v41->f0x58_64;
                        v44 = v42;
                        v45 = v43;
                        do {
                            v46 = v44 >> 1;
                            v47 = ((char *)((void *)v45)) + ((v46 + (v44 & 0xfffffffffffffffe)) << 2);
                            v48 = *(uint32_u *)v47;
                            v44 = v48 >= v9 ? v46 : ~v46 + v44;
                            v45 = (struct s_143b3a430_46 *)(v48 < v9 ? (uint64_t)v47 + 12 : (uint64_t)v45);
                        } while ((int64_t)v44 > 0);
                        if ((uint64_t)v45 != (uint64_t)v43 + (uint64_t)v42 * 12 && v45->f0x0_32 == v9) {
                            *(uint64_u *)&local_518[88] = v45->f0x4_64;
                        }
                    }
                }
            }
            *(uint64_u *)local_270 = 16;
            v49 = v10->f0x3c_32;
            if (v49 != 0) {
                v50 = (void *)v10->f0x40_64;
                v51 = (uint64_t)v49 << 2;
                v52 = 0;
                v53 = 0;
                v54 = 0;
                do {
                    if ((uint32_t)v52 == 16) {
                        v55 = 16;
                    } else {
                        v56 = *(uint32_u *)(((char *)(v50)) + v53);
                        v57 = v52 + 1;
                        *(uint32_u *)&local_270[4] = v57;
                        *(uint32_u *)(local_618 + ((uint64_t)(uint32_t)v52 << 2) + 944) = v56;
                        v55 = v57;
                        v54 = v57;
                    }
                    v53 = v53 + 4;
                    v52 = v55;
                } while (v51 != v53);
                if (v54 != 0) {
                    *(ptr_u *)&local_518[40] = local_270;
                }
            }
            *(uint64_u *)local_1c0 = 16;
            v58 = v10->f0x4c_32;
            if (v58 != 0) {
                v59 = (void *)v10->f0x50_64;
                v60 = (uint64_t)v58 << 2;
                v61 = 0;
                v62 = 0;
                v63 = 0;
                do {
                    if ((uint32_t)v61 == 16) {
                        v64 = 16;
                    } else {
                        v65 = *(uint32_u *)(((char *)(v59)) + v62);
                        v66 = v61 + 1;
                        *(uint32_u *)&local_1c0[4] = v66;
                        *(uint32_u *)(local_618 + ((uint64_t)(uint32_t)v61 << 2) + 1120) = v65;
                        v64 = v66;
                        v63 = v66;
                    }
                    v62 = v62 + 4;
                    v61 = v64;
                } while (v60 != v62);
                if (v63 != 0) {
                    *(ptr_u *)&local_518[48] = local_1c0;
                }
            }
            local_110 = 16;
            *(ptr_u *)&local_518[32] = &local_110;
            v67 = a1->f0x80_64;
            v68 = a1->f0x7c_32;
            *(uint128_t *)local_568 = 0;
            *(uint64_u *)&local_518[72] = v67;
            *(uint32_u *)&local_518[80] = v68;
            sub_14207b400(((struct s_14207b400_0 *)(local_518)), ((struct s_140003fc0_0 *)(local_568)));
            v69 = *(uint64_u *)&local_568[8];
            v70 = *(uint32_u *)&local_568[4];
            *(uint64_u *)&local_518[56] = v69;
            *(uint32_u *)&local_518[64] = v70;
            v71 = v31->f0x0_64;
            v72 = ((uint64_t)(sub_14115b220(((struct s_1402720a0_2 *)(v31)), v71, ((struct s_1401a35e0_2 *)(local_518)))));
            if (v72 != 0) {
                *(uint64_u *)&local_594[4] = v69;
                local_5c4 = 0x3fffff;
                sub_1400bf810(v71, &local_5c4, 0);
                sub_1451e87f0(((struct s_1401807d0_0 *)(local_5c0)));
                v73 = ((struct s_140006c10_32 *)(*(ptr_u *)v72));
                *(uint64_u *)&local_594[12] = v72;
                sub_140fb5800(v73, local_418);
                v74 = *(uint32_u *)local_418;
                *(uint64_u *)&local_568[16] = v71;
                if (v74 == 0) {
                    v75 = *(uint32_u *)&local_270[4];
                    *(ptr_u *)local_418 = local_270;
                    *(uint8_t *)&local_418[8] = 0;
                    sub_1427aa9e0(((struct s_1401807d0_0 *)(local_550)), v71, ((struct s_14075f0e0_2 *)(v75 == 0 ? 0 : (uint64_t)local_418)));
                    *(uint32_u *)&local_5c0[8] = *(uint32_u *)&local_550[8];
                    v76 = *(uint64_u *)local_550;
                } else {
                    sub_140fb5800(v73, local_594);
                    sub_14115b1e0(((struct s_1405e81e0_0 *)(local_418)), v71, *(uint32_u *)local_594);
                    *(uint32_u *)&local_5c0[8] = *(uint32_u *)&local_418[8];
                    v76 = *(uint64_u *)local_418;
                }
                *(uint64_u *)local_5c0 = v76;
                v77 = *(uint64_u *)&local_5dc[4];
                v78 = (struct s_143b3a430_33 *)a1->f0x20_64;
                *(ptr_u *)&local_5dc[4] = v78;
                v79 = (struct s_143b3a430_47 *)sub_143b35ca0(v78);
                sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_418)), &local_5c4, local_228);
                v80 = v15->f0x18_32;
                if (((uint8_t)v80 & 4) != 0) {
                    *(uint8_t *)&local_418[106] = 1;
                    v81 = v80;
                    *(uint8_t *)&local_418[111] = 1;
                } else {
                    v82 = (v80 & 1) | v15->f0x1c_32;
                    if (v82 != 0) {
                        v81 = v82;
                        *(uint8_t *)&local_418[111] = 1;
                    } else if (v79 == NULL) {
                        v81 = v82;
                    } else if ((v79->f0x40_8 & 0x10) != 0) {
                        v81 = v82;
                        *(uint8_t *)&local_418[111] = 1;
                    } else {
                        v81 = v82;
                    }
                }
                if (*(uint8_t *)&local_418[106] != 1) {
                    v83 = (v81 & 0xffffffffffff0000) | 5;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(3, 0,   &v83);
                }
                v84 = *(uint32_u *)&local_5c0[8];
                v85 = *(uint64_u *)local_5c0;
                v86 = *(uint32_u *)&local_270[4];
                *(uint16_u *)local_418 = v83;
                *(uint32_u *)&local_418[4] = 5;
                *(uint8_t *)&local_418[8] = 29;
                *(uint32_u *)&local_418[92] = v84;
                *(uint64_u *)&local_418[84] = v85;
                *(uint32_u *)&local_374[4] = 0;
                if (v86 != 0) {
                    if (*(uint32_u *)local_374 < v86) {
                        *(uint32_u *)local_374 = v86;
                    }
                    memcpy(local_36c, local_268, (uint64_t)v86 << 2);
                    *(uint32_u *)&local_374[4] = v86;
                }
                v72 = *(uint64_u *)&local_594[12];
                v87 = *(uint32_u *)&local_5c0[16];
                *(uint64_u *)&local_418[152] = *(uint64_u *)v72;
                *(uint32_u *)&local_418[160] = v87;
                v88 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_5dc[4]));
                *(uint32_u *)&local_418[124] = 11;
                *(uint8_t *)&local_418[97] = 1;
                sub_145302dc0(local_2e8, ((struct s_1400016d0_33 *)(sub_140d0d7c0(v88))));
                *(ptr_u *)&local_2e8[8] = v79;
                *(uint64_u *)&local_2e8[16] = v77;
                *(ptr_u *)&local_2e8[24] = v10;
                *(uint32_u *)&local_2e8[32] = v9;
                *(uint8_t *)&local_418[108] = 1;
                *(uint8_t *)&local_418[96] = 1;
                *(uint8_t *)&local_418[112] = 1;
                v89 = *(uint64_u *)&local_568[16];
                local_5c8 = 0xbf800000;
                local_5cc = 0xbf800000;
                v90 = v10->f0x58_f32;
                if (__builtin_expect(!!(v90 > 0.0f), 0)) {
                    v91 = as_u32(v90);
                    *(uint32_u *)&local_418[80] = v91;
                } else {
                    if ((uint8_t)sub_14315f8c0(((struct s_140014c20_0 *)(*(uint64_u *)&local_5c0[32])), v9, &local_5c8, &local_5cc) != 0) {
                        v92 = as_f32(local_5c8);
                        if (v92 > 0.0f) {
                            v93 = as_f32(local_5cc);
                            if (v93 > 0.0f) {
                                if (!(v93 >= v92) || !(100.0f > v93)) goto L_b101;
                                v94 = *(uint64_u *)&g_146df5b88;
                                v95 = (uint64_t)(uint32_t)v94 * 0x5cdcfaa7 + (v94 >> 32);
                                *(uint64_u *)&g_146df5b88 = v95;
                                v96 = f32_fma((float)(int32_t)((uint32_t)v95 & 0x7fff), 3.051851e-5f * (v93 - v92), v92);
                                *(float_u *)&local_418[80] = v96;
                                goto L_b101;
                            }
                        }
                    }
                    v97 = *(float_u *)&local_518[88];
                    v98 = *(float_u *)&local_518[92];
                    v99 = f32_unordered(v97, 0.0f);
                    if (f32_lessgreater(v97, 0.0f) || v99 || v98 != 0.0f) {
                        ((void (*)(FD_ANYARGS))sub_140a903e0)(v89, local_5c0, 0, 0,   &v100);
                        if (1e-6f >= as_f32((uint32_t)v100)) {
                            v101 = *(uint64_u *)&g_146df5b88;
                            v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
                            *(uint64_u *)&g_146df5b88 = v102;
                            v103 = f32_fma((float)(int32_t)((uint32_t)v102 & 0x7fff), 3.051851e-5f * (v98 - v97), v97);
                            *(float_u *)&local_418[80] = v103;
                        }
                    }
                }
            L_b101:
                v104 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14926a618));
                *(ptr_u *)local_550 = a1;
                *(uint64_u *)&local_550[8] = v89;
                *(uint64_u *)&local_550[16] = v72;
                *(uint32_u *)&local_550[24] = v9;
                *(uint64_u *)&local_550[32] = v77;
                *(uint8_t *)&local_418[104] = 1;
                v105 = ((uint64_t)a1 - v104->f0x0_64) / v104->f0x8_32;
                v106 = *(uint8_t *)(v104->f0x28_64 + ((uint64_t)(v105 & 0xffffff) << 2) + 3);
                *(ptr_u *)local_528 = a1;
                *(uint32_u *)&local_528[8] = v9;
                *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                *(ptr_u *)&local_458[8] = (void *)sub_143b3d890;
                *(ptr_u *)local_458 = local_528;
                *(ptr_u *)&local_458[16] = (void *)sub_1408d04c0;
                *(uint32_u *)local_438 = (v105 & 0x1ffff) | (v106 << 17);
                *(uint64_u *)&local_438[8] = v89;
                *(uint64_u *)&local_438[16] = v72;
                *(uint32_u *)&local_438[24] = v9;
                *(ptr_u *)&local_458[24] = (void *)sub_140004380;
                *(ptr_u *)local_478 = local_438;
                *(ptr_u *)&local_478[8] = (void *)sub_143b3cc30;
                *(ptr_u *)&local_478[16] = (void *)sub_142564eb0;
                *(ptr_u *)&local_478[24] = (void *)sub_140004380;
                *(ptr_u *)local_498 = local_550;
                *(ptr_u *)&local_498[8] = (void *)sub_143b3d910;
                *(ptr_u *)&local_498[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_498[24] = (void *)sub_140004380;
                v107 = (uint32_t)sub_140c4ff40(local_498, local_478, local_458, ((struct s_140c4ff40_3 *)(local_418)), 0, ((uint64_t)(local_1e8)));
                v108 = a1->f0x7c_32;
                if (v108 != a1->f0x78_32) {
                    v109 = v108;
                    v110 = (struct s_143b3a430_49 *)a1->f0x80_64;
                    v111 = v107;
                    v69 = *(uint64_u *)&local_594[4];
                } else {
                    *(uint32_u *)&local_5dc[4] = v107;
                    v112 = (v108 < 2 ? 1 : v108 >> 1) + v108;
                    v110 = (struct s_143b3a430_49 *)sub_144d9c140(8, (uint64_t)v112 * 152);
                    v113 = a1->f0x7c_32;
                    if (v113 != 0) {
                        v114 = (uint64_t)v113 * 152;
                        v115 = (struct s_143b3a430_49 *)a1->f0x80_64;
                        *(ptr_u *)&local_5c0[16] = v110;
                        v116 = v115;
                        v117 = v114;
                        do {
                            if (__builtin_expect(!!(v110 != NULL), 0)) {
                                ((struct class_14652c0d8 *)((struct class_14652c0d8 *)v110))->ctor(((struct s_14075b120_1 *)(v116)));
                            }
                            v110 = ((struct class_14652c0d8 *)(((char *)((void *)v110)) + 152));
                            v116 = ((struct class_14652c0d8 *)(((char *)((void *)v116)) + 152));
                            v117 = v117 - 152;
                        } while (v117 != 0);
                        v110 = ((struct class_14652c0d8 *)(*(ptr_u *)&local_5c0[16]));
                        do {
                            VCALL(v115, 0)(v115, 0);
                            v115 = ((struct class_14652c0d8 *)(((char *)((void *)v115)) + 152));
                            v114 = v114 - 152;
                        } while (v114 != 0);
                    }
                    v118 = a1->f0x80_64;
                    if (v118 != 0) {
                        sub_144d9c130(v118);
                    }
                    a1->f0x80_64 = (uint64_t)v110;
                    a1->f0x78_32 = v112;
                    v109 = a1->f0x7c_32;
                    v72 = *(uint64_u *)&local_594[12];
                    v69 = *(uint64_u *)&local_594[4];
                    v111 = *(uint32_u *)&local_5dc[4];
                }
                a1->f0x7c_32 = v109 + 1;
                v119 = ((char *)((void *)v110)) + (uint64_t)(uint32_t)v109 * 152;
                if (v110 != NULL) {
                    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)v119))->ctor_3();
                }
                *(uint32_u *)(((char *)(v119)) + 8) = *(uint32_u *)&local_418[12];
                v120 = ((char *)(v119)) + 64;
                if ((void *)local_374 != v120) {
                    v121 = ((char *)(v119)) + 68;
                    *(uint32_u *)v121 = 0;
                    v122 = *(uint32_u *)&local_374[4];
                    if (v122 != 0) {
                        if (*(uint32_u *)v120 < v122) {
                            *(uint32_u *)v120 = v122;
                        }
                        memcpy(((char *)(v119)) + 72, local_36c, (uint64_t)v122 << 2);
                        *(uint32_u *)v121 = v122;
                    }
                }
                *(uint32_u *)(((char *)(v119)) + 40) = *(uint32_u *)&local_418[160];
                *(uint32_u *)(((char *)(v119)) + 140) = *(uint32_u *)&local_418[84];
                v123 = *(uint32_u *)local_5dc;
                v124 = a1->f0x3c_32;
                if (v124 != a1->f0x38_32) {
                    v125 = v124;
                    v126 = (void *)a1->f0x40_64;
                } else {
                    v127 = (v124 < 2 ? 1 : v124 >> 1) + v124;
                    v126 = (void *)sub_144d9c140(4, ((uint64_t)v127 << 2) + ((uint64_t)v127 << 3));
                    v128 = a1->f0x3c_32;
                    if (v128 != 0) {
                        memcpy(v126, ((void *)(a1->f0x40_64)), ((uint64_t)v128 << 2) + ((uint64_t)v128 << 3));
                    }
                    v129 = a1->f0x40_64;
                    if (v129 != 0) {
                        sub_144d9c130(v129);
                    }
                    a1->f0x40_64 = (uint64_t)v126;
                    a1->f0x38_32 = v127;
                    v125 = a1->f0x3c_32;
                }
                a1->f0x3c_32 = v125 + 1;
                v130 = ((char *)(v126)) + (uint64_t)(uint32_t)v125 * 12;
                *(uint32_u *)v130 = v123;
                *(uint32_u *)(((char *)(v130)) + 4) = v111;
                *(uint8_t *)(((char *)(v130)) + 8) = 0;
                v131 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                if (v131 != NULL) {
                    sub_1450cb0e0(v131, local_2e8);
                }
                *(uint64_u *)local_2e8 = 0;
                v132 = *(ptr_u *)&local_36c[100];
                if (v132 == NULL) {
                    v15 = (struct s_143b3a430_38 *)(uint64_t)v123;
                } else {
                    VCALL(v132, 2)(v132);
                    v15 = (struct s_143b3a430_38 *)(uint64_t)v123;
                }
            }
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            if (v72 == 0) {
                return 0;
            }
            v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_594[36]));
            v6 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_5c0[24]));
            goto continue_b34;
        }
        v133 = (struct s_143b3a430_39 *)sub_145168730(v26);
        if (v133 == NULL) {
            return 0;
        }
        v24 = (struct s_143b3d750_1 *)sub_144fdec90(((struct s_14012eab0_0 *)(v133->f0x38_64)));
        if (v24 == NULL) {
            return 0;
        }
        a1->f0x2a_8 = a1->f0x2a_8 | 1;
    L_b31:
        sub_143b3d750(a1, v24, v9, *(uint64_u *)&local_5dc[4], ((uint64_t)(v10)));
        v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_594[36]));
        v6 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_5c0[24]));
    continue_b34:
        v134 = v8 + 1;
        v135 = v134 >= v5->f0x10_16;
        v5 = v135 ? NULL : v5;
        v136 = v135 ? 0 : v134;
        v8 = v136;
    } while (v8 != 0 || v5 != NULL);
    v3 = *(uint16_u *)(*(uint64_u *)&local_594[28] + 120);
    v1 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    sub_143b3d960(a1, v3);
    return v1;
}

int32_t sub_143b3b3d0(struct class_14652a400 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v6;
    struct s_143b3cdc0_0 *v2;
    void *v3;
    struct s_143b3cdc0_1 *v5;
    uint32_t local_2c;

    if ((a1->f0x29_8 & 4) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x25c_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = (struct s_143b3cdc0_0 *)sub_144dd0bd0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) + 184);
    if (v3 != NULL && *(uint32_u *)v3 != 0) {
        v4 = *(uint32_u *)(*(uint64_u *)(sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) + 184) + 4);
        local_2c = v4;
        v5 = (struct s_143b3cdc0_1 *)sub_143b3c560(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_2c);
        v6 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
        if (v5 == NULL) {
            return v6;
        }
        sub_143b3cdc0(v2, v5);
        sub_143b3d060(a1, 0xffffffff, v2, v4, ((uint64_t)(v5)), ((uint64_t)(((char *)((void *)a1)) + 88)), 0, 0);
        a1->f0x29_8 = a1->f0x29_8 | 4;
        return v6;
    }
    return 0;
}

int32_t sub_143b3b4b0(struct class_14652a400 *a1, struct s_14315cc30_0 *a2)
{
    uint64_t rbx;
    int32_t v1, v6, v7, v13, v14, v15, v16, v24, v25, v26, v27, v28, v30, v33, v34;
    struct s_143b3b4b0_32 *v2;
    struct s_143b2fd80_0 *v3;
    struct s_143b3b4b0_33 *v4;
    struct s_143b3b4b0_34 *v5;
    struct s_143b3b4b0_35 *v8;
    uint64_t v9, v10, v18, v21, v29, v31, v35, v37, v38, v42;
    uint16_t v11;
    uint8_t v12;
    uint128_t v17;
    struct s_143b3b4b0_36 *v19;
    struct s_143b3b4b0_37 *v20;
    v256_t v22, v23;
    void *v32, *v36;
    int32_t v39, v41;
    bool v40;
    uint8_t local_934[36];
    uint8_t local_910[12];
    uint8_t local_900[20];
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint8_t local_8a8[32];
    uint128_t local_888;
    uint128_t local_878;
    uint8_t local_868[24];
    uint8_t local_828[64];
    uint8_t local_7e8[96];
    uint8_t local_788[632];
    uint8_t local_508[1202];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x29_8 & 6) != 0) {
        return v1;
    }
    v2 = (struct s_143b3b4b0_32 *)sub_143b35cb0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0xa8_16 == 0), 0)) {
        a1->f0x29_8 = a1->f0x29_8 | 4;
        return v1;
    }
    v3 = (struct s_143b2fd80_0 *)a1->f0x20_64;
    *(ptr_u *)&local_934[20] = v2;
    v4 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 152));
    v5 = (struct s_143b3b4b0_34 *)sub_143b35ca0(v3);
    *(ptr_u *)&local_934[12] = v5;
    *(ptr_u *)&local_934[28] = a2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v6 << 7));
        *(uint32_u *)local_934 = v7;
        v8 = (struct s_143b3b4b0_35 *)sub_143b3c550(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_934);
        v9 = sub_143b3c560(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_934);
        if (__builtin_expect(!!(v8 == NULL || v9 == 0), 1)) {
            return 0;
        }
        if ((uint8_t)sub_143b3c570(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v7, a1->f0x5c_32, a1->f0x60_64) != 0) goto continue_b38;
        *(uint64_u *)&local_934[4] = v9;
        if (v5 == NULL) {
            sub_140e2db90(((struct s_140e2db90_0 *)(local_7e8)));
            v10 = (uint64_t)local_7e8;
        } else {
            v11 = v5->f0x40_32;
            sub_140e2db90(((struct s_140e2db90_0 *)(local_7e8)));
            if (__builtin_expect(!!((v11 >> 10) & 1), 0)) {
                v12 = 0;
                goto L_b12;
            }
            v10 = (uint64_t)local_7e8;
        }
        v13 = (uint32_t)sub_14315d330(a2, v7, ((struct s_14315d330_2 *)(v10)), 0, 1);
        if (v13 != 2) {
            v12 = v13 == 1;
        L_b12:
            if (__builtin_expect(!!(sub_14315cc30(a2, v7) == 0), 1)) {
                sub_145285ab0(((struct s_145285ab0_0 *)(local_788)));
                v14 = *(uint32_u *)&g_14a21b750;
                *(uint16_u *)&local_508[1200] = 16;
                v15 = v14 + 1;
                *(uint32_u *)&g_14a21b750 = v15;
                *(uint32_u *)&local_508[80] = v15;
                sub_143b3c5d0(v8, ((struct s_143b3c5d0_1 *)(local_788)));
                if ((~*(uint32_u *)&local_508[944] & 0x3fffff) == 0) {
                    v16 = 1;
                } else {
                    if (v12 == 0) {
                        sub_143b396d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_868);
                        v17 = *(uint128_t *)(((char *)((void *)v8)) + 16);
                        local_888 = *(uint128_t *)(((char *)((void *)v8)) + 32);
                        local_878 = v17;
                        sub_143b32140(local_828, local_868, ((struct s_140005a50_0 *)(&local_878)), ((struct s_1403bc1c0_2 *)(&local_888)));
                        v18 = (uint64_t)local_828;
                    } else {
                        sub_14315afb0(local_828, local_7e8, 1);
                        v18 = (uint64_t)local_828;
                    }
                    v19 = ((struct s_143b3b4b0_36 *)(*(ptr_u *)&local_934[4]));
                    if (__builtin_expect(!!((uint8_t)sub_143b3c9d0(((void *)(v18))) == 0), 0)) {
                        v16 = 1;
                    } else {
                        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14926a618));
                        *(ptr_u *)local_868 = a1;
                        *(uint32_u *)&local_868[8] = v7;
                        v21 = v8->f0x38_64;
                        *(ptr_u *)&local_868[16] = v19;
                        v22 = *(v256_u *)local_828;
                        v23 = *(v256_u *)&local_828[32];
                        v24 = ((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32;
                        v25 = *(uint8_t *)(v20->f0x28_64 + ((uint64_t)(v24 & 0xffffff) << 2) + 3);
                        *(ptr_u *)local_910 = a1;
                        *(uint32_u *)&local_910[8] = v7;
                        *(uint32_u *)local_900 = (v24 & 0x1ffff) | (v25 << 17);
                        *(uint64_u *)&local_900[8] = v21;
                        *(uint32_u *)&local_900[16] = v7;
                        v26 = v19->f0x10_32;
                        *(uint64_u *)&local_508[948] = 0x50000000a;
                        *(uint16_u *)&local_508[964] = 6;
                        *(v256_u *)&local_508[1008] = v23;
                        *(v256_u *)&local_508[976] = v22;
                        *(uint8_t *)&local_508[1041] = 1;
                        *(uint8_t *)&local_508[1046] = 1;
                        *(uint32_u *)&local_508[88] = (uint32_t)sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v8->f0x40_32);
                        *(uint8_t *)&local_508[1120] = 29;
                        *(uint8_t *)&local_508[1092] = 1;
                        *(uint8_t *)&local_508[1094] = 1;
                        if (((uint8_t)v26 & 1) != 0) {
                            *(uint16_u *)&local_788[154] = 257;
                        }
                        *(uint8_t *)&local_788[152] = 0;
                        *(uint8_t *)&local_788[174] = ((uint8_t)v26 >> 6) & 1;
                        *(uint8_t *)&local_788[173] = (uint8_t)v26 >> 7;
                        if ((v26 >> 8) & 1) {
                            *(uint8_t *)&local_508[1096] = 1;
                            *(uint8_t *)&local_788[624] = 1;
                            *(uint8_t *)&local_788[631] = 1;
                        }
                        v27 = *(uint32_u *)&local_788[168];
                        v28 = (v26 << 6) ^ v27;
                        *(ptr_u *)local_8a8 = local_910;
                        *(ptr_u *)&local_8a8[8] = (void *)sub_143b3cbf0;
                        *(ptr_u *)&local_8a8[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_8a8[24] = (void *)sub_140004380;
                        *(ptr_u *)local_8c8 = local_900;
                        *(uint32_u *)&local_788[168] = (v28 & 0x800) ^ ((v27 & 0xffffff7f) | ((v26 & 4) << 5)) ^ ((v28 & 0x400) | (((v26 << 2) ^ v27) & 0x20));
                        *(ptr_u *)&local_8c8[16] = (void *)sub_142e32440;
                        *(ptr_u *)&local_8c8[8] = (void *)sub_143b3cc30;
                        *(ptr_u *)&local_8c8[24] = (void *)sub_140004380;
                        *(ptr_u *)local_8e8 = local_868;
                        *(ptr_u *)&local_8e8[8] = (void *)sub_143b3cc90;
                        *(ptr_u *)&local_8e8[16] = (void *)sub_141b7b630;
                        *(ptr_u *)&local_8e8[24] = (void *)sub_140004380;
                        v29 = sub_1407920b0(local_8e8, local_8c8, ((struct s_140792150_2 *)(local_788)), local_8a8);
                        v30 = a1->f0x5c_32;
                        if (v30 != a1->f0x58_32) {
                            v31 = v30;
                            v32 = (void *)a1->f0x60_64;
                        } else {
                            v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                            v32 = (void *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                            v34 = a1->f0x5c_32;
                            if (v34 != 0) {
                                memcpy(v32, ((void *)(a1->f0x60_64)), ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3));
                            }
                            v35 = a1->f0x60_64;
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            a1->f0x60_64 = (uint64_t)v32;
                            a1->f0x58_32 = v33;
                            v31 = a1->f0x5c_32;
                        }
                        a1->f0x5c_32 = v31 + 1;
                        v36 = ((char *)(v32)) + (uint64_t)(uint32_t)v31 * 12;
                        *(uint32_u *)v36 = v7;
                        *(uint32_u *)(((char *)(v36)) + 4) = v29;
                        *(uint8_t *)(((char *)(v36)) + 8) = 0;
                        if (v19->f0x30_16 != 0) {
                            a1->f0x29_8 = a1->f0x29_8 | 8;
                        }
                        v16 = 0;
                    }
                }
                *(uint64_u *)&local_508[208] = 22;
                sub_1452858a0(((struct s_14002cd70_41 *)(local_508)));
                *(uint64_u *)&local_788[344] = 16;
                *(uint32_u *)&local_788[324] = 0;
                v37 = *(uint64_u *)&local_788[328];
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)&local_788[320] = 0;
                *(uint64_u *)&local_788[328] = 0;
                sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_788[304])));
                *(uint32_u *)&local_788[204] = 0;
                v38 = *(uint64_u *)&local_788[208];
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                if (v16 != 0) {
                    return 0;
                }
                a2 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_934[28]));
            }
        }
        v5 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_934[12]));
    continue_b38:
        v39 = v6 + 1;
        v40 = v39 >= v4->f0x10_16;
        v4 = v40 ? NULL : v4;
        v41 = v40 ? 0 : v39;
        v6 = v41;
    } while (v6 != 0 || v4 != NULL);
    v42 = sub_143b3ccc0(a1, *(uint16_u *)(*(uint64_u *)&local_934[20] + 168));
    v1 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v42 == 0) {
        return v1;
    }
    a1->f0x29_8 = a1->f0x29_8 | 2;
    return v1;
}

void sub_143b3bae0(struct class_14652a400 *a1)
{
    int32_t v1, v5, v8, v10, v17, v22, v27, v33;
    struct s_143b3bae0_32 *v2;
    struct class_14652a400 *v3;
    uint16_t v4, v20;
    struct s_143b3bae0_33 *v6;
    uint64_t v7, v11, v13, v16, v23, v24, v26, v28, v30, v31, v34, v36, v37, v38, v40, v41, v42, v43,
        v45;
    struct s_143b3bae0_34 *v9;
    void *v12, *v14, *v18, *v21, *v29, *v32, *v39, *v44;
    struct s_143b3bae0_35 *v15;
    struct s_143b3bae0_36 *v19;
    struct s_143b3bae0_37 *v25;
    bool v35;
    uint8_t local_b8[56];
    uint8_t local_80[40];

    v1 = a1->f0x28_32;
    if ((v1 >> 17) & 1) {
        return;
    }
    *(ptr_u *)&local_b8[32] = a1;
    v2 = (struct s_143b3bae0_32 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    v3 = ((struct class_14652a400 *)(*(ptr_u *)&local_b8[32]));
    v4 = v2->f0x78_16;
    if (v4 == 0) {
        v5 = v1;
        v3->f0x28_32 = v5 | 0x20000;
        return;
    }
    v6 = (struct s_143b3bae0_33 *)v2->f0x70_64;
    v7 = ((uint32_t)((uint64_t)v4 * 3) << 4) + (uint64_t)v6;
    *(uint64_u *)&local_80[32] = v7;
    do {
        v8 = v3->f0x6c_32;
        if (v8 == 0) goto continue_b9;
        v9 = (struct s_143b3bae0_34 *)v3->f0x70_64;
        v10 = v6->f0x0_32;
        v11 = (uint64_t)v8 << 6;
        v12 = ((char *)((void *)v9)) + v11;
        v13 = 0;
        do {
            v14 = ((char *)((void *)v9)) + v13;
            if (*(uint32_u *)v14 != v10) goto continue_143b3bb77;
            v15 = ((struct s_143b3bae0_35 *)(*(ptr_u *)(((char *)(v14)) + 8)));
            if (v15 == NULL) goto continue_143b3bb77;
            if (v15->f0x30_8 != 3) goto continue_143b3bb77;
            v16 = 0;
            v17 = 0;
            v18 = NULL;
            do {
                v19 = (struct s_143b3bae0_36 *)v9->f0x8_64;
                if (v19 != NULL && v19->f0x30_8 == 3) {
                    v20 = v6->f0x10_16;
                    if (__builtin_expect(!!(v20 != 0), 1)) {
                        v21 = (void *)v6->f0x8_64;
                        v22 = v9->f0x0_32;
                        v23 = (uint32_t)v20 << 2;
                        v24 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v21)) + v24) != v22) goto continue_143b3bbc4;
                            v25 = ((struct s_141628870_50 *)(*(ptr_u *)&g_14abb6918));
                            v26 = (uint32_t)(((uint64_t)v19 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            v27 = *(uint32_u *)(v25->f0x28_64 + (v26 << 2)) & 0xfffe0000;
                            if (__builtin_expect(!!((uint32_t)v16 == v17), 0)) {
                                *(uint64_u *)&local_b8[48] = v26;
                                *(uint64_u *)&local_b8[40] = v16;
                                v28 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                                v29 = (void *)sub_144d9c140(4, v28 << 2);
                                if (__builtin_expect(!!(v17 != 0), 1)) {
                                    v30 = (uint64_t)v17 << 2;
                                    v31 = 0;
                                    do {
                                        v32 = ((char *)(v29)) + v31;
                                        if (v32 != NULL) {
                                            *(uint32_u *)v32 = *(uint32_u *)(((char *)(v18)) + v31);
                                        }
                                        v31 = v31 + 4;
                                    } while (v30 != v31);
                                }
                                if (__builtin_expect(!!(v18 != NULL), 1)) {
                                    sub_144d9c130(((uint64_t)(v18)));
                                }
                                v16 = *(uint64_u *)&local_b8[40];
                                v18 = v29;
                                v26 = *(uint64_u *)&local_b8[48];
                            } else {
                                v28 = v17;
                            }
                            v33 = v16 + 1;
                            if (v18 != NULL) {
                                *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v16 << 2)) = v27 | (uint32_t)v26;
                            }
                            v16 = v33;
                            goto continue_b19;
                        continue_143b3bbc4:
                            v24 = v24 + 4;
                        } while (v23 != v24);
                    }
                }
                v28 = v17;
            continue_b19:
                v9 = ((struct s_143b3bae0_34 *)(((char *)((void *)v9)) + 64));
                v17 = v28;
            } while (v9 != v12);
            v7 = *(uint64_u *)&local_80[32];
            v34 = (uint32_t)v16;
            *(ptr_u *)local_b8 = v6;
            *(ptr_u *)&local_b8[8] = v15;
            *(uint128_u *)&local_b8[16] = 0;
            v35 = (uint32_t)v16 == 0;
            if (!v35) {
                v36 = v34 << 2;
                v37 = sub_144d9c140(4, v36);
                *(uint64_u *)&local_b8[24] = v37;
                if (__builtin_expect(!!(v37 == 0), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)&local_b8[16] = v16;
                v38 = 0;
                do {
                    v39 = (void *)(v37 + v38);
                    if (v39 != NULL) {
                        *(uint32_u *)v39 = *(uint32_u *)(((char *)(v18)) + v38);
                    }
                    v38 = v38 + 4;
                } while (v36 != v38);
                *(uint32_u *)&local_b8[20] = v16;
            }
            *(ptr_u *)local_80 = local_b8;
            *(ptr_u *)&local_80[8] = (void *)sub_143b3c010;
            *(ptr_u *)&local_80[16] = (void *)sub_143b3c160;
            *(ptr_u *)&local_80[24] = (void *)sub_143b0ebe0;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            *(uint32_u *)&local_b8[20] = 0;
            v40 = *(uint64_u *)&local_b8[24];
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(ptr_u *)local_b8 = v15;
            *(uint128_u *)&local_b8[8] = 0;
            if (!v35) {
                v41 = v34 << 2;
                v42 = sub_144d9c140(4, v41);
                *(uint64_u *)&local_b8[16] = v42;
                if (v42 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)&local_b8[8] = v16;
                v43 = 0;
                do {
                    v44 = (void *)(v42 + v43);
                    if (v44 != NULL) {
                        *(uint32_u *)v44 = *(uint32_u *)(((char *)(v18)) + v43);
                    }
                    v43 = v43 + 4;
                } while (v41 != v43);
                *(uint32_u *)&local_b8[12] = v16;
            }
            *(ptr_u *)local_80 = local_b8;
            *(ptr_u *)&local_80[8] = (void *)sub_143b3c1f0;
            *(ptr_u *)&local_80[16] = (void *)sub_143b3c2b0;
            *(ptr_u *)&local_80[24] = (void *)sub_14107ad00;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            *(uint32_u *)&local_b8[12] = 0;
            v45 = *(uint64_u *)&local_b8[16];
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            if (v18 == NULL) {
                v3 = ((struct class_14652a400 *)(*(ptr_u *)&local_b8[32]));
                break;
            }
            sub_144d9c130(((uint64_t)(v18)));
            v3 = ((struct class_14652a400 *)(*(ptr_u *)&local_b8[32]));
            break;
        continue_143b3bb77:
            v13 = v13 + 64;
        } while (v11 != v13);
    continue_b9:
        v6 = ((struct s_143b3bae0_33 *)(((char *)((void *)v6)) + 48));
    } while ((uint64_t)v6 != v7);
    v5 = v3->f0x28_32;
    v3->f0x28_32 = v5 | 0x20000;
    return;
}

int8_t sub_143b3be90(uint32_t a1)
{
    struct s_143b3be90_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b3be90_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1068_64 != 0;
    }
    return v2;
}

void sub_143b3bec0(void *a1, struct s_143b2faf0_0 *a2, void *a3)
{
    if (a2 != NULL) {
        sub_143b31e40(a1, a2, a3); return;
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    *(uint64_u *)(((char *)(a1)) + 32) = 0;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a1)) + 48) = 0;
    return;
}

void *sub_143b3bf00(void *a1, void *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)(a2)) + 32);
    local_28 = *(uint128_t *)(((char *)(a1)) + 48);
    return (void *)sub_1416a2f10(&local_28, a1, &local_18);
}

uint64_t sub_143b3bf40(void *a1)
{
    struct s_143b3bf40_32 *v1;
    struct s_141d6e750_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_143b3bf40_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((struct s_141ab81f0_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 4200)));
            if (v2 != NULL) {
                return sub_141d6e750(v2, ((struct s_141d6e750_1 *)(((char *)(a1)) + 8)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_143b3bf90(struct s_143b3bf90_0 *a1, struct s_143b3bf90_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        v1 = (struct s_1450caf90_0 *)a2->f0x10_64;
        a1->f0x10_64 = (uint64_t)v1;
        if (v1 != NULL) {
            a1->f0x8_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 16);
        }
        v2 = a2->f0x18_32;
        a1->f0x1b_32 = a2->f0x1b_32;
        a1->f0x18_32 = v2;
    }
    return;
}

void sub_143b3bfe0(struct s_143b3bfe0_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    v1 = (struct s_1452e2b10_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x8_16);
    }
    a1->f0x10_64 = 0;
    return;
}

void sub_143b3c010(struct s_143b3c010_0 *a1)
{
    struct s_143b3c010_32 *v1;
    void *v2, *v4;
    uint32_t v3, v7, v10, v11;
    uint64_t v5, v6;
    struct s_143b3c010_36 *v8;
    struct s_143b3c010_35 *v9;
    struct s_143b3c010_33 *v12;
    float v13;

    v1 = (struct s_143b3c010_32 *)sub_141ae88a0(5, 0);
    if (v1 == NULL) {
        return;
    }
    sub_143b3c340(((struct class_1465ad820 *)(v1)), ((struct s_143b3c340_1 *)(a1->f0x0_64)));
    v2 = ((char *)((void *)v1)) + 32;
    sub_141817330(((struct class_1465ad8c0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        v1->f0x12e9_8 = v1->f0x12e9_8 | 8;
    }
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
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
                    v8 = (struct s_143b3c010_36 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                }
            }
            sub_141817240(((struct class_1465ad8c0 *)(v2)), v8, 1);
            if ((uint8_t)sub_144e72530(v8->f0x9c_32) != 0) {
                v1->f0x12e9_8 = v1->f0x12e9_8 | 8;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v12 = (struct s_143b3c010_33 *)a1->f0x0_64;
    v13 = v12->f0x1c_f32;
    if (v13 > 0.0f) {
        sub_141ae8850(((struct class_1465ad8c0 *)(v2)), v13);
        v12 = (struct s_143b3c010_33 *)a1->f0x0_64;
    }
    sub_144152460(v1, v12->f0x18_8);
    v1->f0x12e9_8 = v1->f0x12e9_8 | 0x10;
    sub_140e6d980(((struct class_1465ad820 *)(v1))); return;
}

void sub_143b3c160(struct s_143b3c160_0 *a1, struct s_143b3c160_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x10_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x18_64;
    v3 = (uint64_t)v1 << 2;
    v4 = sub_144d9c140(4, v3);
    a1->f0x18_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x10_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(uint32_u *)v6 = *(uint32_u *)(((char *)(v2)) + v5);
        }
        v5 = v5 + 4;
    } while (v3 != v5);
    a1->f0x14_32 = v1;
    return;
}

void sub_143b3c1f0(struct s_143b3c1f0_0 *a1)
{
    struct s_143b3c1f0_32 *v1;
    uint32_t v2, v6, v8, v9;
    void *v3;
    uint64_t v4, v5;
    struct s_143b3c1f0_33 *v7;
    struct s_144153090_0 *v10;
    uint8_t local_30[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), ((void *)(a1->f0x0_64)));
    v1 = (struct s_143b3c1f0_32 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_30)));
    if (v1 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return;
    }
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (struct s_144153090_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                        goto continue_b8;
                    }
                }
            }
            v10 = NULL;
        continue_b8:
            sub_140f94b30(((struct s_1407d33b0_0 *)(v1)), v10);
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v1->f0x20_8 = v1->f0x20_8 | 4;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    return;
}

void sub_143b3c2b0(struct s_143b3c2b0_0 *a1, struct s_143b3c2b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 2;
    v4 = sub_144d9c140(4, v3);
    a1->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x8_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(uint32_u *)v6 = *(uint32_u *)(((char *)(v2)) + v5);
        }
        v5 = v5 + 4;
    } while (v3 != v5);
    a1->f0xc_32 = v1;
    return;
}

void sub_143b3c340(struct s_143b3c340_0 *a1, struct s_143b3c340_1 *a2)
{
    struct s_143b3c340_34 *v1, *v4;
    struct s_143b3c340_32 *v2, *v13;
    uint64_t v3, v12;
    uint32_t v5;
    float v6, v7, v8, v9;
    uint16_t v10;
    void *v11;
    struct s_143b3c340_33 *v14;

    if (a2->f0x20_64 == 0) {
        v1 = (struct s_143b3c340_34 *)a2->f0x28_64;
        if (v1 == NULL) {
            return;
        }
        sub_14127f310(a1, v1->f0x0_32);
        v2 = (struct s_143b3c340_32 *)a1->f0x1250_64;
        if (v2 == NULL) {
            return;
        }
        v3 = VCALL(v2, 27)(v2);
        v4 = (struct s_143b3c340_34 *)a2->f0x28_64;
        if ((uint8_t)v3 != 0) {
            v5 = v4->f0x4_32;
            if (v5 != 2 && v2->f0x480_32 != 0) {
                VCALL(v2, 51)(v2, v5);
                v4 = (struct s_143b3c340_34 *)a2->f0x28_64;
            }
        }
        v6 = v4->f0x14_f32;
        if (v6 > 0.0f) {
            sub_14127ff90(v2, v6, v4->f0x18_32, v4->f0x1c_32, 1, 0);
            v4 = (struct s_143b3c340_34 *)a2->f0x28_64;
        }
        v7 = v4->f0x8_f32;
        if (v7 > 0.0f) {
            v2->f0x494_f32 = v7;
        }
        v8 = v4->f0xc_f32;
        if (v8 > 0.0f) {
            sub_1405f1020(((struct s_1405f0ff0_0 *)(v2)), v8);
            v4 = (struct s_143b3c340_34 *)a2->f0x28_64;
        }
        if (v2->f0x480_32 == 9) {
            v9 = v4->f0x10_f32;
            if (__builtin_expect(!!(v9 > 0.0f), 0)) {
                *(float_u *)(v2->f0x5c0_64 + 4096) = v9;
            }
            v10 = v4->f0x30_16;
            if (v10 != 0) {
                v11 = (void *)v4->f0x28_64;
                v12 = ((uint32_t)v10 << 5) + (uint64_t)v11;
                do {
                    sub_1441514b0(v2, *(uint32_u *)v11, ((char *)(v11)) + 16);
                    v11 = ((char *)(v11)) + 32;
                } while ((uint64_t)v11 != v12);
                v4 = (struct s_143b3c340_34 *)a2->f0x28_64;
            }
        }
        v2->f0x4a0_8 = (v2->f0x4a0_8 & 0xdf) | (v4->f0x20_8 << 5);
        VCALL(v2, 32)(v2, *(uint8_t *)(a2->f0x28_64 + 33));
        VCALL(v2, 33)(v2, *(uint8_t *)(a2->f0x28_64 + 34));
        a1->f0x12e8_16 = (a1->f0x12e8_32 & 0xfffffffb) + ((uint64_t)*(uint8_t *)(a2->f0x28_64 + 35) << 2);
    } else {
        sub_14127f310(a1, 13);
        v13 = (struct s_143b3c340_32 *)a1->f0x1250_64;
        if (v13 != NULL && v13->f0x480_32 == 13) {
            sub_14127f2f0(((struct class_1465ad3a0 *)(v13)), *(uint32_u *)(a2->f0x20_64 + 4));
            sub_14127f300(((struct class_1465ad3a0 *)(v13)), *(uint32_u *)(a2->f0x20_64 + 8));
            v14 = (struct s_143b3c340_33 *)a2->f0x20_64;
            v13->f0x4c8_32 = v14->f0x0_32;
            v13->f0x9ab_8 = v14->f0xc_8 ^ 1;
            v13->f0x9ac_8 = v14->f0xd_8 ^ 1;
        }
    }
    return;
}

uint64_t sub_143b3c550(struct s_143b2fdf0_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_143b2fdf0(a1, a2);
    }
    return 0;
}

uint64_t sub_143b3c560(struct s_143b2fd80_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_143b2fd80(a1, a2);
    }
    return 0;
}

int8_t sub_143b3c570(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    bool v7;

    v1 = (void *)a5;
    if (a4 != 0) {
        v2 = a4;
        v3 = (v2 << 2) + (v2 << 3);
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == a3) {
                return 1;
            }
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    if (a1 == 0) {
        return 0;
    }
    v5 = ((uint64_t)a1 << 6) - 64;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(a2)) + v6) == a3;
        if (v7) break;
        if (v5 != v6) {
            v6 = v6 + 64;
        } else {
            break;
        }
    }
    return v7;
}

void sub_143b3c5d0(struct s_143b3c5d0_0 *a1, struct s_143b3c5d0_1 *a2)
{
    uint64_t v1, v12, v13, v19, v20, v29, v30, v36, v37, v44, v50, v56, v57, v63, v64;
    uint32_t v2, v3, v4, v6, v7, v9, v14, v21, v22, v23, v24, v26, v31, v38, v39, v40, v43, v49, v51,
        v52, v53, v58, v59, v61, v65;
    struct s_1414ddc10_0 *v5;
    struct s_143b3c5d0_32 *v8;
    void *v10, *v11, *v17, *v18, *v27, *v28, *v34, *v35, *v48, *v55, *v62;
    struct s_143b3c5d0_33 *v15;
    uint32_t v16, v33, v45, v47, v54, v66, v68;
    struct s_143b3c5d0_37 *v25;
    struct s_143b3c5d0_38 *v32;
    struct s_143b3c5d0_34 *v41;
    struct s_143b3c5d0_35 *v42;
    bool v46, v67;
    struct s_143b3c5d0_36 *v60;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        v2 = a2->f0x630_32;
    } else {
        *(uint32_u *)local_68 = 0x3fffff;
        sub_1400bf810(v1, local_68, 0);
        v3 = *(uint32_u *)local_68;
        a2->f0x630_32 = v3;
        v2 = v3;
    }
    if ((~v2 & 0x3fffff) == 0) {
        v4 = a1->f0x40_32;
        if (v4 == 0) {
            return;
        }
        v5 = (struct s_1414ddc10_0 *)sub_1400bf900(v4);
        if (v5 == NULL) {
            return;
        }
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_1406b6070(v5, &local_6c, ((struct s_1414ddc10_2 *)(local_68)), 0);
        v6 = local_6c;
        if (__builtin_expect(!!((~v6 & 0x3fffff) == 0), 0)) {
            if ((~a2->f0x630_32 & 0x3fffff) == 0) {
                return;
            }
        } else {
            a2->f0x630_32 = v6;
        }
    }
    v7 = a1->f0x60_32;
    if (v7 != 0) {
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v8 != NULL) {
            if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                v9 = v8->f0x14_32;
                if (v9 == 0) goto L_143b3c733;
                v10 = (void *)v8->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(((char *)(v10)) + v13);
                    v15 = ((struct s_140049890_34 *)(((char *)(v11)) + v14));
                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v7) break;
                    v13 = v13 + 4;
                    if (v12 == v13) goto L_143b3c733;
                }
            } else {
                v16 = v8->f0x14_32 - 1;
                if (v16 < 0) goto L_143b3c733;
                v17 = (void *)v8->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                    v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                    if (v23 == v7) break;
                    if (v23 > v7) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) goto L_143b3c733;
                }
            }
            if (v15 != NULL && v15->f0x19_8 == 1) {
                a2->f0x120_32 = v7;
            }
        }
    }
L_143b3c733:
    if (a2->f0x120_32 != 0) {
        return;
    }
    if (a1->f0x58_16 == 0) {
        v24 = a1->f0x44_32;
        if (v24 == 0) {
            return;
        }
        v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v25 == NULL) {
            return;
        }
        if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
            v26 = v25->f0x14_32;
            if (v26 == 0) {
                return;
            }
            v27 = (void *)v25->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = (uint64_t)v26 << 2;
            v30 = 0;
            for (;;) {
                v31 = *(uint32_u *)(((char *)(v27)) + v30);
                v32 = ((struct s_140049890_34 *)(((char *)(v28)) + v31));
                if (*(uint32_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v24) break;
                v30 = v30 + 4;
                if (v29 == v30) {
                    return;
                }
            }
        } else {
            v33 = v25->f0x14_32 - 1;
            if (v33 < 0) {
                return;
            }
            v34 = (void *)v25->f0x18_64;
            v35 = *(ptr_u *)&g_14ab83ec0;
            v36 = 0;
            v37 = (uint32_t)v33;
            for (;;) {
                v38 = (uint32_t)(v36 + v37) >> 1;
                v39 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 2));
                v32 = ((struct s_140049890_34 *)(((char *)(v35)) + v39));
                v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                if (v40 == v24) break;
                if (v40 > v24) {
                    v37 = v38 - 1;
                } else {
                    v36 = v38 + 1;
                }
                if ((int32_t)v36 > (int32_t)v37) {
                    return;
                }
            }
        }
        if (v32 == NULL || v32->f0x19_8 != 1) {
            return;
        }
        a2->f0xd8_64 = (uint64_t)v24 | 0xffffffff00000000;
        return;
    }
    v41 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
    v42 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 72));
    if (v41 == NULL) {
        v43 = 0;
        do {
            v44 = v42->f0x8_64 + ((uint64_t)v43 << 3);
            if (*(uint32_u *)(v44 + 4) == 0x1b2dc1a5) {
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)*(int32_u *)v44 << 3) + 216) = 0x1b2dc1a5;
            }
            v45 = v43 + 1;
            v46 = v45 >= v42->f0x10_16;
            v47 = v46 ? 0 : v45;
            v42 = v46 ? NULL : v42;
            v43 = v47;
        } while (((v42 != NULL) | (v43 != 0)) != 0);
        return;
    }
    v48 = *(ptr_u *)&g_14ab83ec0;
    v49 = 0;
    do {
        v50 = v42->f0x8_64 + ((uint64_t)v49 << 3);
        v51 = *(uint32_u *)(v50 + 4);
        if (v51 == 0) goto continue_143b3c845;
        if (v51 != 0x1b2dc1a5) {
            if (__builtin_expect(!!(v41->f0x20_8 == 0), 1)) {
                v52 = v41->f0x14_32;
            } else {
                v53 = v41->f0x14_32;
                if (v41->f0x21_8 == 1) {
                    v52 = v53;
                } else {
                    v54 = v53 - 1;
                    if (v54 < 0) goto continue_143b3c845;
                    v55 = (void *)v41->f0x18_64;
                    v56 = 0;
                    v57 = (uint32_t)v54;
                    for (;;) {
                        v58 = (uint32_t)(v56 + v57) >> 1;
                        v59 = *(uint32_u *)(((char *)(v55)) + ((uint64_t)v58 << 2));
                        v60 = ((struct s_140049890_34 *)(((char *)(v48)) + v59));
                        v61 = *(uint32_u *)((v59 != 0 ? (uint64_t)v60 : (uint64_t)v59) + 32);
                        if (v61 == v51) goto L_b52;
                        if (v61 > v51) {
                            v57 = v58 - 1;
                        } else {
                            v56 = v58 + 1;
                        }
                        if ((int32_t)v56 > (int32_t)v57) goto continue_143b3c845;
                    }
                }
            }
            if (v52 == 0) goto continue_143b3c845;
            v62 = (void *)v41->f0x18_64;
            v63 = (uint64_t)v52 << 2;
            v64 = 0;
            for (;;) {
                v65 = *(uint32_u *)(((char *)(v62)) + v64);
                v60 = ((struct s_140049890_34 *)(((char *)(v48)) + v65));
                if (*(uint32_u *)((v65 != 0 ? (uint64_t)v60 : (uint64_t)v65) + 32) == v51) break;
                v64 = v64 + 4;
                if (v63 == v64) goto continue_143b3c845;
            }
        L_b52:
            if (v60 == NULL || v60->f0x19_8 != 1) goto continue_143b3c845;
        }
        *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)*(int32_u *)v50 << 3) + 216) = v51;
    continue_143b3c845:
        v66 = v49 + 1;
        v67 = v66 >= v42->f0x10_16;
        v68 = v67 ? 0 : v66;
        v42 = v67 ? NULL : v42;
        v49 = v68;
    } while (((v42 != NULL) | (v49 != 0)) != 0);
    return;
}

int8_t sub_143b3c9d0(void *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint32_t v2;

    v1 = *(uint128_t *)(((char *)(a1)) + 48);
    v2 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v1));
    if ((~(uint8_t)v2 & 7) == 0) {
        v3 = *(uint128_t *)(((char *)(a1)) + 16);
        v4 = *(uint128_t *)(((char *)(a1)) + 32);
        v5 = *(uint128_t *)a1;
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = rsqrtps(v11);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v5);
        v18 = rsqrtps(v10);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v3);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v4);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v20), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v17, v20), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (__builtin_expect(!!(~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) == 0), 1)) {
            v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7))), v4), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}

int8_t sub_143b3cbf0(void *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((char *)(a1)) + 8;
    v2 = *(uint64_u *)a1 + 32;
    if (sub_143b3c550(((struct s_1416cf7b0_0 *)(*(uint64_u *)v2)), v1) == 0) {
        v3 = 0;
    } else {
        v4 = sub_143b3c560(((struct s_1416cf7b0_0 *)(*(uint64_u *)v2)), v1);
        v3 = v4 != 0;
    }
    return v3;
}

uint64_t sub_143b3cc30(void *a1)
{
    struct s_143b3cc30_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14926a618));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    v2 = *(uint32_u *)a1;
    if (v2 == 0x1ffff) {
        return   (uint64_t)v1;
    }
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if ((v4 & 0x7f000000) == ((v2 << 7) & 0xff000000)) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b3d740)(((struct s_1400778c0_32 *)(((char *)(v5)) + v3 * v1->f0x8_32)))));
            }
        }
    }
    return   (uint64_t)v1;
}

void sub_143b3cc90(struct s_143b3cc90_0 *a1, uint32_t a2, struct s_143b3cd40_2 *a3)
{
    sub_143b3cd40(((struct class_14652a400 *)(a1->f0x0_64)), a2, a3, a1->f0x8_32, a1->f0x10_64);
    return;
}

uint64_t sub_143b3ccc0(struct class_14652a400 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v8, v9;
    void *v3, *v10;
    uint64_t v4, v5, v6, v11, v12;
    struct s_143b3ccc0_32 *v13;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v3 = (void *)a1->f0x60_64;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v5 + 12;
            v2 = v2 + ((uint32_t)*(uint8_t *)(((char *)(v3)) + v5 + 8) ^ 1);
            v5 = v6;
        } while (v4 != v5);
    }
    v7 = a1->f0x6c_32;
    if (v7 == 0) {
        v8 = 0;
        v9 = v8 + v2;
        return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9 == a2);
    }
    v10 = (void *)a1->f0x70_64;
    v11 = (uint64_t)v7 << 6;
    v12 = 0;
    v8 = 0;
    do {
        v13 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v10)) + v12 + 8)));
        if (v13 != NULL) {
            v8 = v8 + (v13->f0x30_8 == 2);
        }
        v12 = v12 + 64;
    } while (v11 != v12);
    v9 = v8 + v2;
    return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9 == a2);
}

void sub_143b3cd40(struct s_143b3cd40_0 *a1, uint32_t a2, struct s_143b3cd40_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_143b3cdc0_1 *v1;

    v1 = (struct s_143b3cdc0_1 *)a5;
    if (a3 != NULL) {
        VCALL(a3, 98)(a3, 5);
        sub_143b3cdc0(a3, v1);
        if ((uint8_t)sub_143b3d060(a1, a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)a1)) + 88)), 0, 1) != 0) {
            a1->f0x29_8 = a1->f0x29_8 | 4;
        }
    }
    return;
}

void sub_143b3cdc0(struct s_143b3cdc0_0 *a1, struct s_143b3cdc0_1 *a2)
{
    float v1;
    struct s_143b3cdc0_32 *v2;
    struct s_143b3cdc0_33 *v3;
    uint32_t v4, v8, v11, v12, v22, v23;
    struct s_141549fc0_0 *v5;
    struct s_143b3cdc0_34 *v6;
    uint8_t v7;
    uint64_t v9, v15, v16, v19, v20, v26;
    struct s_143b3cdc0_37 *v10;
    uint16_t v13, v17;
    void *v14, *v18, *v21, *v27;
    struct s_140ac0a80_0 *v24;
    struct s_143b3cdc0_38 *v25;
    uint8_t local_68[16];

    a1->f0xb1_8 = a1->f0xb1_8 | 0x20;
    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x10_8 & 2) != 0) {
        sub_141747230(a1, 1);
    }
    v1 = a2->f0x14_f32;
    if (v1 > 0.0f) {
        v2 = (struct s_143b3cdc0_32 *)sub_144db7a10(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((a1->f0x31_8 & 1) != 0) {
                v2->f0x44c_f32 = v1;
                v2->f0x222_8 = v2->f0x222_8 | 0x40;
            } else {
                sub_1401e38c0(v2, local_68, v1, 0, 0);
            }
        }
    }
    v3 = (struct s_143b3cdc0_33 *)a2->f0x18_64;
    if (v3 != NULL) {
        v4 = a1->f0x9c_32;
        v5 = (struct s_141549fc0_0 *)sub_144f1bf10(v4);
        if (v5 != NULL) {
            if (v3->f0x0_8 == 1) {
                v6 = (struct s_143b3cdc0_34 *)sub_144eb3780(v4);
                if (v6 != NULL) {
                    v7 = *(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 248) + 2116);
                    if (v7 != 0) {
                        v8 = 0;
                        do {
                            v9 = v6->f0x8_64;
                            if ((uint8_t)sub_14092e5c0(v9, v8) == 0) goto continue_b18;
                            v10 = (struct s_143b3cdc0_37 *)sub_140ea58b0(v9, v6->f0xf40_32, v8);
                            if (v10 == NULL) goto continue_b18;
                            v11 = (uint32_t)sub_141549f90(v10->f0x20_32);
                            if (v11 != -1) {
                                sub_141549fc0(v5, v11, -1.0f, 1);
                            }
                        continue_b18:
                            v12 = v8 + 1;
                            v8 = v12;
                        } while (v7 != v8);
                    }
                }
            }
            v13 = v3->f0x10_16;
            if (v13 != 0) {
                v14 = (void *)v3->f0x8_64;
                v15 = (uint32_t)v13 << 2;
                v16 = 0;
                do {
                    sub_141549fc0(v5, *(uint32_u *)(((char *)(v14)) + v16), -1.0f, 1);
                    v16 = v16 + 4;
                } while (v15 != v16);
            }
            v17 = v3->f0x20_16;
            if (v17 != 0) {
                v18 = (void *)v3->f0x18_64;
                v19 = (uint32_t)v17 << 2;
                v20 = 0;
                do {
                    sub_142093850(v5, *(uint32_u *)(((char *)(v18)) + v20), -1.0f, 1);
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
    }
    v21 = (void *)a2->f0x20_64;
    if (v21 != NULL) {
        sub_143d3db20(a1, *(uint32_u *)v21);
    }
    v22 = a2->f0x38_32;
    if (v22 == 0) {
        return;
    }
    v23 = a1->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v23) != 0) {
        v24 = (struct s_140ac0a80_0 *)sub_1454bc500(v23);
        sub_140ac0a80(v24, v22);
        sub_140ac0b10(v24, 0, 0, 0); return;
    }
    v25 = (struct s_143b3cdc0_38 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 51, 0, 1, 5);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x70_64;
    v27 = (void *)(((uint64_t)v25 + 31) & 0xfffffffffffffff0);
    if (v26 != 0) {
        ((fn_t)v26)(v27);
    }
    if (v27 != NULL) {
        *(uint32_u *)v27 = v22;
        *(ptr_u *)(((char *)(v27)) + 8) = a1;
    }
    v25->f0x60_64 = (uint64_t)sub_142bed2b0;
    v25->f0x68_64 = (uint64_t)sub_1408d04c0;
    v25->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

uint64_t sub_143b3d060(struct s_143b3d060_0 *a1, uint32_t a2, struct s_143b3d060_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_143b3d060_32 *v1;
    uint64_t v2, v4, v7, v10, v12, v16, v17, v19, v27, v28, v29, v43, v46, v51, v52, v56, v58, v59, v62,
        v65, v67, v68, v69, v70, v73;
    uint32_t v3, v6, v8, v34, v40, v41, v44, v50, v53, v54, v64;
    struct s_143b35930_0 *v5, *v9;
    void *v11, *v13, *v18, *v21, *v57, *v66, *v71, *v72;
    struct s_1450caf90_0 *v14;
    v256_t v15, v22, v31;
    uint8_t v20, v35, v36, v37, v74;
    uint128_t v23, v24, v25, v26, v32, v33;
    struct s_143b3d060_34 *v30;
    struct s_143b3d060_35 *v38;
    struct s_143b3d060_36 *v39;
    struct s_143b3d060_37 *v42, *v45;
    struct s_140d0d7c0_0 *v47;
    struct s_143b3d060_38 *v48;
    struct s_143b3d060_39 *v49;
    struct s_143b3d060_41 *v55;
    struct s_143b3d060_40 *v60;
    struct s_145302dc0_1 *v61;
    struct s_143b3d060_42 *v63;
    uint64_t local_110;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[48];

    v1 = (struct s_143b3d060_32 *)a5;
    sub_140073530(((struct class_14670d520 *)(local_f8)), a1->f0x30_32, a1->f0x34_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_f8[8]) != 0) {
        sub_141fff4e0(((struct s_140014c20_0 *)(local_f8)));
        if (a3->f0x30_8 != 4) {
            v2 = 0;
        } else if (v1 == NULL || (a3->f0xb4_32 & 0x3e) == 24) {
            v2 = 0;
        } else {
            v2 = v1->f0x8_32 != 1;
        }
        sub_140522a80(((struct class_14670d520 *)(local_f8)), a4, a3, v2, 0);
    }
    v3 = a1->f0x6c_32;
    if (v3 != a1->f0x68_32) {
        v4 = v3;
        v5 = (struct s_143b35930_0 *)a1->f0x70_64;
        v6 = a4;
    } else {
        local_110 = (uint64_t)a3;
        local_104 = a4;
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (struct s_143b35930_0 *)sub_144d9c140(8, v7 << 6);
        v8 = a1->f0x6c_32;
        if (v8 != 0) {
            v9 = (struct s_143b35930_0 *)a1->f0x70_64;
            v10 = (uint64_t)v8 << 6;
            local_100 = v7;
            v11 = ((char *)((void *)v5)) + 8;
            v12 = 8;
            for (;;) {
                if ((uint64_t)v11 == 8) goto continue_b14;
                v13 = ((char *)((void *)v9)) + v12;
                *(uint32_u *)(((char *)(v11)) - 8) = *(uint32_u *)(((char *)(v13)) - 8);
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                *(ptr_u *)v11 = v14;
                if (v14 != NULL) {
                    sub_1450caf90(v14, v11);
                }
                v15 = *(v256_u *)(((char *)(v13)) + 8);
                *(v256_u *)(((char *)(v11)) + 24) = *(v256_u *)(((char *)(v13)) + 24);
                *(v256_u *)(((char *)(v11)) + 8) = v15;
            continue_b14:
                if (v12 - v10 != -56) {
                    v11 = ((char *)(v11)) + 64;
                    v12 = v12 + 64;
                } else {
                    break;
                }
            }
            v7 = local_100;
            do {
                sub_143b35930(v9);
                v9 = ((struct s_143b35930_0 *)(((char *)((void *)v9)) + 64));
                v10 = v10 - 64;
            } while (v10 != 0);
        }
        v16 = a1->f0x70_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x70_64 = (uint64_t)v5;
        a1->f0x68_32 = v7;
        v4 = a1->f0x6c_32;
        a3 = (struct s_143b3d060_2 *)local_110;
        v6 = local_104;
    }
    a1->f0x6c_32 = v4 + 1;
    v17 = ((uint64_t)(uint32_t)v4 << 6) + (uint64_t)v5;
    if (v5 != NULL) {
        v18 = (void *)(v17 + 8);
        *(uint32_u *)v17 = v6;
        *(ptr_u *)v18 = a3;
        sub_1450caf90(a3, v18);
        *(uint64_u *)(v17 + 16) = 0;
        *(uint32_u *)(v17 + 24) = 0x1ffff;
        *(uint64_u *)(v17 + 32) = 0;
        *(uint32_u *)(v17 + 40) = 0;
        *(uint128_u *)(v17 + 48) = 0;
    }
    v19 = VCALL(a3, 58)(a3);
    if (__builtin_expect(!!((uint8_t)v19 == 0), 1)) {
        v19 = sub_1450026f0(a3->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v19 != 0), 1)) {
            if (a3->f0x30_8 != 4) {
                VCALL(a3, 57)(a3, 1);
                sub_140128760(((struct class_14646f650 *)(a3->f0x28_64)));
                v19 = ((uint64_t)(sub_144fd4840(*(uint16_u *)(a3->f0x28_64 + 22))));
                if (v19 != 0) {
                    v20 = a3->f0x30_8;
                    if (!(v20 == 2)) {
                        if (v20 != 3) {
                            v19 = v20;
                            goto L_b32;
                        }
                        v30 = (struct s_143b3d060_34 *)sub_144edc640(a3->f0x9c_32);
                        v21 = (void *)sub_144fd48a0(v30->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v30->f0x14_8, ((struct s_140014c20_0 *)(local_a8)), ((struct s_1400044d0_16 *)(local_98)));
                        v31 = *(v256_u *)(((char *)(v21)) + 64);
                        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v21)) + 80);
                        *(v256_u *)local_88 = v31;
                        v32 = *(uint128_t *)(((char *)(v21)) + 112);
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v26 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
                        v27 = (uint64_t)local_88;
                        v28 = (uint64_t)local_a8;
                        v29 = (uint64_t)local_98;
                        v6 = v6;
                    } else {
                        ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)a3, local_c8,   &v21);
                        v22 = *(v256_u *)(((char *)((void *)a3)) + 64);
                        v23 = *(uint128_t *)&local_c8[16];
                        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
                        *(v256_u *)local_88 = v22;
                        v24 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                        local_d8 = v23;
                        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_e8 = *(uint128_t *)local_c8;
                        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                        v27 = (uint64_t)local_88;
                        v28 = (uint64_t)&local_e8;
                        v29 = (uint64_t)&local_d8;
                    }
                    *(uint128_t *)(v27 + 48) = v26;
                    sub_144fd4870(((void *)(v19)), ((void *)(v28)), ((void *)(v29)), ((void *)(v27)));
                    v19 = (uint64_t)v21;
                }
            L_b32:
                *(uint8_t *)(v17 + 59) = 1;
            }
        }
    }
    v34 = a1->f0x8c_32;
    v35 = a3->f0x30_8;
    v36 = a8;
    if (((v35 == 3) & (v34 != a1->f0x88_32)) != 1) {
        v37 = v35;
    } else {
        v38 = (struct s_143b3d060_35 *)sub_144e59150(a3->f0x9c_32);
        if (v38 == NULL) goto L_b48;
        v39 = (struct s_143b3d060_36 *)v38->f0x88_64;
        if (v39 == NULL) goto L_b48;
        v40 = v39->f0x118_32;
        a1->f0x8c_32 = v34 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v34 << 2) + 144) = v40;
        v37 = a3->f0x30_8;
    }
    v41 = a1->f0x12c_32;
    if (((v37 == 2) & (v41 != a1->f0x128_32)) == 1) {
        v42 = (struct s_143b3d060_37 *)a3->f0x20_64;
        if (v42 == NULL) {
            v43 = 0;
        } else {
            v43 = v42->f0x60_64;
        }
        a1->f0x12c_32 = v41 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v41 << 3) + 304) = v43;
        v37 = a3->f0x30_8;
    }
    v44 = a1->f0xd4_32;
    if (v44 != a1->f0xd0_32 && v37 == 4) {
        v45 = (struct s_143b3d060_37 *)a3->f0x20_64;
        if (v45 == NULL) {
            v46 = 0;
        } else {
            v46 = v45->f0x60_64;
        }
        a1->f0xd4_32 = v44 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v44 << 3) + 216) = v46;
    }
L_b48:
    if (v36 != 0) {
        *(ptr_u *)local_88 = local_c8;
        *(ptr_u *)local_c8 = a3;
        *(ptr_u *)&local_88[8] = (void *)sub_143b3d690;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    }
    v47 = (struct s_140d0d7c0_0 *)a1->f0x20_64;
    v48 = (struct s_143b3d060_38 *)a7;
    v49 = (struct s_143b3d060_39 *)sub_140d0d7c0(v47);
    if (v49 == NULL) {
        v50 = 0;
    } else {
        v50 = v49->f0x14_32;
    }
    v51 = ((uint64_t)(sub_143b35ca0(((struct s_1416cf7b0_0 *)(v47)))));
    v52 = sub_1416cf7b0(((struct s_1416cf7b0_0 *)(v47)));
    if (v48 == NULL || a3->f0x30_8 != 3) {
        v53 = 0;
    } else {
        v53 = v48->f0x5c_32;
    }
    v54 = a3->f0x9c_32;
    if ((uint8_t)sub_14528a130(v54) == 0) {
        v55 = (struct s_143b3d060_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 42, 0, 1, 5);
        if (v55 != NULL) {
            v56 = v55->f0x70_64;
            local_110 = (uint64_t)a3;
            v57 = (void *)(((uint64_t)v55 + 31) & 0xfffffffffffffff0);
            if (v56 != 0) {
                ((fn_t)v56)(v57);
            }
            if (v57 != NULL) {
                v58 = a5;
                v59 = local_110;
                *(uint64_u *)v57 = v51;
                *(uint32_u *)(((char *)(v57)) + 8) = v52;
                *(uint32_u *)(((char *)(v57)) + 12) = v6;
                *(uint64_u *)(((char *)(v57)) + 16) = v58;
                *(uint32_u *)(((char *)(v57)) + 24) = v50;
                *(uint32_u *)(((char *)(v57)) + 28) = v53;
                *(uint64_u *)(((char *)(v57)) + 32) = v59;
            }
            v55->f0x60_64 = (uint64_t)sub_143b3d6e0;
            v55->f0x68_64 = (uint64_t)sub_1422e66b0;
            v55->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v60 = (struct s_143b3d060_40 *)sub_143b35d30(v54);
        v61 = (struct s_145302dc0_1 *)sub_144f1f810(v50);
        v62 = a5;
        v60->f0x30_32 = v6;
        sub_143bdeb80(v60, ((void *)(v51)), v62, v61);
        sub_141419540(v60, (uint32_t)v52);
        v60->f0x38_32 = v53;
    }
    v63 = (struct s_143b3d060_42 *)a6;
    v64 = v63->f0x4_32;
    if (v64 == 0) {
        v65 = ((uint64_t)v64 & 0xffffffffffffff00) | 1;
    } else {
        v66 = (void *)v63->f0x8_64;
        v67 = (uint64_t)v64 << 2;
        v68 = v67 + ((uint64_t)v64 << 3);
        v69 = 0;
        v70 = __clobbered_r9;
        v65 = (v67 & 0xffffffffffffff00) | 1;
        do {
            v71 = ((char *)(v66)) + v69;
            v72 = ((char *)(v71)) + 4;
            if (*(uint32_u *)v72 != a2) {
                v73 = (v70 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v71)) + 8);
            } else {
                *(uint8_t *)(((char *)(v71)) + 8) = 1;
                *(uint32_u *)v72 = 0xffffffff;
                v73 = (v70 & 0xffffffffffffff00) | 1;
            }
            v74 = (uint8_t)v73 != 0;
            v69 = v69 + 12;
            v65 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & v74);
            v70 = (v73 & 0xffffffffffffff00) | v74;
        } while (v68 != v69);
    }
    return v65;
}

uint64_t sub_143b3d690(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)a1;
    VCALL(v1, 60)(v1, 8, 0, 1);
    v2 = *(ptr_u *)a1;
    VCALL(v2, 41)(v2, 1, 1, 6);
    v3 = *(ptr_u *)a1;
    return VCALL(v3, 61)(v3, 1, 0, 0);
}

uint64_t sub_143b3d6e0(struct s_143b3d6e0_0 *a1)
{
    struct s_143b3d6e0_33 *v1;
    struct s_145302dc0_1 *v2;
    uint32_t v3;

    v1 = (struct s_143b3d6e0_33 *)sub_143b35d30(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_145302dc0_1 *)sub_144f1f810(a1->f0x18_32);
        v1->f0x30_32 = a1->f0xc_32;
        sub_143bdeb80(v1, ((void *)(a1->f0x0_64)), a1->f0x10_64, v2);
        sub_141419540(v1, a1->f0x8_32);
        v3 = a1->f0x1c_32;
        v1->f0x38_32 = v3;
        v1 = (struct s_143b3d6e0_33 *)(uint64_t)v3;
    }
    return (uint64_t)v1;
}

void sub_143b3d740(struct s_143b3d740_0 *a1)
{
    a1->f0x28_8 = a1->f0x28_8 | 0x20;
    return;
}

void sub_143b3d750(struct class_14652a400 *a1, struct s_143b3d750_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140d0d7c0_0 *v1;
    struct s_143b3d750_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_143b3d750_33 *v5;
    uint8_t local_70[32];
    uint8_t local_50[32];

    sub_143b3d060(a1, 0xffffffff, a2, a3, a4, ((uint64_t)(((char *)((void *)a1)) + 56)), a5, 0);
    v1 = (struct s_140d0d7c0_0 *)a1->f0x20_64;
    v2 = (struct s_143b3d750_32 *)sub_140d0d7c0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x14_32;
    }
    v4 = ((uint64_t)(sub_143b35ca0(((struct s_1416cf7b0_0 *)(v1)))));
    *(ptr_u *)local_70 = a2;
    *(uint32_u *)&local_70[8] = a3;
    *(uint32_u *)&local_70[12] = v3;
    *(uint64_u *)&local_70[16] = v4;
    *(ptr_u *)local_50 = local_70;
    *(ptr_u *)&local_50[8] = (void *)sub_143b3dfb0;
    *(uint64_u *)&local_70[24] = a4;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    if ((uint8_t)sub_14528a130(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 42, 0, 1, 5);
    }
    v5 = (struct s_143b3d750_33 *)sub_143b39540(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a3);
    if (v5 != NULL) {
        v5->f0x38_8 = v5->f0x38_8 | 2;
    }
    return;
}

float sub_143b3d870(struct s_143b3d870_0 *a1)
{
    if (a1 == NULL) {
        return 10.0f;
    }
    return sub_143b30050(((struct s_143b2d980_1 *)(a1->f0x30_64)));
}

int8_t sub_143b3d890(void *a1)
{
    struct s_143b3d890_33 *v1;
    uint16_t v2;
    void *v3, *v8, *v10;
    uint32_t v4, v9;
    uint64_t v5, v6, v7;

    v1 = (struct s_143b3d890_33 *)sub_143b390f0(((struct s_1416cf7b0_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 32))), ((char *)(a1)) + 8);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14926a508;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14926a500;
    v4 = v1->f0x30_32;
    v5 = v2;
    v6 = (uint64_t)v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 72);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = v9 < v4 ? (uint64_t)v8 + 72 : v6;
    } while ((int64_t)v5 > 0);
    v10 = ((char *)(v3)) + (uint64_t)v2 * 72;
    if (v6 != (uint64_t)v10) {
        if (*(uint32_u *)v6 == v4) {
            return 1;
        }
    }
    return 0;
}

void sub_143b3d910(struct s_143b3d910_0 *a1, uint32_t a2, struct s_143b3d9f0_2 *a3)
{
    struct s_143b3d910_32 *v1;
    uint64_t v2;

    v1 = (struct s_143b3d910_32 *)a1->f0x0_64;
    v2 = sub_143b390f0(((struct s_1416cf7b0_0 *)(v1->f0x20_64)), ((char *)((void *)a1)) + 24);
    sub_143b3d9f0(((struct class_14652a400 *)(v1)), a2, a3, a1->f0x18_32, a1->f0x20_64, v2);
    return;
}

void sub_143b3d960(struct class_14652a400 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v8, v13;
    void *v3, *v9;
    uint64_t v4, v5, v6, v10, v11;
    struct s_143b3d960_32 *v12;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x40_64;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        v2 = 0;
        do {
            v6 = v5 + 12;
            v2 = v2 + ((uint32_t)*(uint8_t *)(((char *)(v3)) + v5 + 8) ^ 1);
            v5 = v6;
        } while (v4 != v5);
    }
    v7 = a1->f0x6c_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a1->f0x70_64;
        v10 = (uint64_t)v7 << 6;
        v11 = 0;
        v8 = 0;
        do {
            v12 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v9)) + v11 + 8)));
            if (v12 != NULL) {
                v8 = v8 + (v12->f0x30_8 == 3);
            }
            v11 = v11 + 64;
        } while (v10 != v11);
    }
    if (v8 == a2) {
        v13 = 2;
    } else {
        if (v8 + v2 != a2) {
            return;
        }
        v13 = 1;
    }
    a1->f0x28_32 = a1->f0x28_32 | v13;
    return;
}

void sub_143b3d9f0(struct s_143b3d9f0_0 *a1, uint32_t a2, struct s_143b3d9f0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143b3d9f0_32 *v1;
    struct s_143b3d9f0_33 *v2;
    uint64_t v3, v8, v12, v20, v24, v26, v27, v38;
    uint32_t v4, v6, v10, v17, v28, v31, v35, v36;
    uint8_t v5;
    struct s_143b3d9f0_35 *v7;
    void *v9, *v11, *v13, *v15, *v19, *v21, *v22, *v23, *v32, *v39;
    struct s_140651480_0 *v14;
    bool v16;
    struct s_143b3d9f0_36 *v18;
    struct s_142d9e230_0 *v25;
    struct s_143b3d9f0_37 *v29;
    struct s_1418b3210_0 *v30;
    struct s_143b3d9f0_38 *v33, *v34;
    struct s_143b3d9f0_39 *v37;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_143b3d9f0_32 *)a6;
    v2 = (struct s_143b3d9f0_33 *)a5;
    sub_143b3de80(a3);
    v3 = sub_143b3d060(a1, a2, a3, a4, ((uint64_t)(v2)), ((uint64_t)(((char *)((void *)a1)) + 56)), ((uint64_t)(v1)), 1);
    v4 = v2->f0x1c_32;
    v5 = v3;
    if (v4 != 0) {
        v6 = a3->f0x9c_32;
        if ((uint8_t)sub_1451a3890(v6) == 0) {
            v7 = (struct s_143b3d9f0_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 33, 0, 1, 5);
            if (v7 != NULL) {
                v8 = v7->f0x70_64;
                v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
                if (v8 != 0) {
                    ((fn_t)v8)(v9);
                }
                if (v9 != NULL) {
                    *(uint32_u *)v9 = v4;
                    *(ptr_u *)(((char *)(v9)) + 8) = a3;
                }
                v7->f0x60_64 = (uint64_t)sub_1433f3090;
                v7->f0x68_64 = (uint64_t)sub_1408d04c0;
                v7->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            *(uint32_u *)(((char *)(sub_1450da490(v6))) + 2800) = v4;
        }
    }
    if (v1 != NULL) {
        v10 = v1->f0x6c_32;
        if (v10 != 0) {
            v11 = (void *)v1->f0x70_64;
            local_71 = v3;
            v12 = (uint64_t)v10 << 2;
            local_60 = (uint64_t)v1;
            v13 = (void *)sub_144d9c140(4, v12);
            if (v13 == NULL) {
                __trap("bp");
            }
            memcpy(v13, v11, v12);
            v14 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            v15 = (void *)sub_144d9c140(4, v12);
            v16 = v15 == NULL;
            if (v16) {
                __trap("bp");
            }
            local_68 = (uint64_t)v13;
            memcpy(v15, v13, v12);
            v17 = a3->f0x9c_32;
            if ((uint8_t)sub_1404476f0(v17) == 0) {
                v18 = (struct s_143b3d9f0_36 *)sub_140651480(v14, a3, 0x2003e, 0, 1, 5);
                if (v18 != NULL) {
                    v19 = (void *)sub_144d9c140(4, v12);
                    if (v19 == NULL) {
                        __trap("bp");
                    }
                    local_70 = (uint64_t)v19;
                    memcpy(v19, v15, v12);
                    v20 = v18->f0x70_64;
                    v21 = (void *)(((uint64_t)v18 + 31) & 0xfffffffffffffff0);
                    if (v20 != 0) {
                        ((fn_t)v20)(v21);
                    }
                    if (v21 != NULL) {
                        *(uint128_t *)v21 = 0;
                        v22 = (void *)sub_144d9c140(4, v12);
                        *(ptr_u *)(((char *)(v21)) + 8) = v22;
                        if (v22 == NULL) {
                            __trap("bp");
                        }
                        v23 = (void *)local_70;
                        *(uint32_u *)v21 = v10;
                        memcpy(v22, v23, v12);
                        *(uint32_u *)(((char *)(v21)) + 4) = v10;
                        *(ptr_u *)(((char *)(v21)) + 16) = a3;
                    }
                    v24 = local_70;
                    v18->f0x60_64 = (uint64_t)sub_143b3de90;
                    v18->f0x68_64 = (uint64_t)sub_143b3def0;
                    v18->f0x70_64 = (uint64_t)sub_1400f84c0;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
            } else {
                v25 = (struct s_142d9e230_0 *)sub_1424d9310(v17);
                v26 = 0;
                do {
                    sub_142d9e230(v25, *(uint32_u *)(((char *)(v15)) + v26));
                    v26 = v26 + 4;
                } while (v12 != v26);
            }
            if (!v16) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            v27 = local_68;
            v1 = (struct s_143b3d9f0_32 *)local_60;
            v5 = local_71;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        }
    }
    if (v5 != 0) {
        a1->f0x28_8 = a1->f0x28_8 | 2;
    }
    v28 = a1->f0x230_32;
    if (v28 != 0) {
        v29 = ((struct s_143b3d9f0_37 *)(*(ptr_u *)(a1->f0x228_64 + ((uint64_t)(a4 % v28) << 3))));
        for (; v29 != NULL; v29 = ((struct s_143b3d9f0_37 *)(v29->f0x8_64))) {
            if (v29->f0x0_32 != a4) continue;
            v30 = (struct s_1418b3210_0 *)sub_1413975d0(v29->f0x4_32);
            if (v30 == NULL) break;
            local_58 = 0;
            sub_1418b3210(v30, a3, 0xffffffff, &local_58, 0, 0);
            v31 = a1->f0x230_32;
            if (v31 == 0) break;
            v32 = (void *)(a1->f0x228_64 + ((uint64_t)(a4 % v31) << 3));
            v33 = ((struct s_143b3d9f0_38 *)(*(ptr_u *)v32));
            if (v33 == NULL) break;
            if (v33->f0x0_32 != a4) {
                for (;;) {
                    v34 = (struct s_143b3d9f0_38 *)v33->f0x8_64;
                    if (v34 == NULL) goto break_b47;
                    if (v34->f0x0_32 == a4) {
                        v32 = ((char *)((void *)v33)) + 8;
                        v33 = v34;
                        break;
                    }
                    v33 = v34;
                }
            }
            *(uint64_u *)v32 = v33->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 16);
            a1->f0x238_32 = a1->f0x238_32 - 1;
            break;
        }
    }
break_b47:
    if (v1 == NULL) {
        return;
    }
    v35 = v1->f0x78_32;
    if (v35 == 0) {
        return;
    }
    v36 = a3->f0x9c_32;
    if ((uint8_t)sub_14037f170(v36) != 0) {
        sub_14121bb50(((struct class_146377600 *)(sub_140d12720(v36))), v35, 0, 0); return;
    }
    v37 = (struct s_143b3d9f0_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 0x2003b, 0, 1, 5);
    if (v37 == NULL) {
        return;
    }
    v38 = v37->f0x70_64;
    v39 = (void *)(((uint64_t)v37 + 31) & 0xfffffffffffffff0);
    if (v38 != 0) {
        ((fn_t)v38)(v39);
    }
    if (v39 != NULL) {
        *(uint32_u *)v39 = v35;
        *(ptr_u *)(((char *)(v39)) + 8) = a3;
    }
    v37->f0x60_64 = (uint64_t)sub_143b3df70;
    v37->f0x68_64 = (uint64_t)sub_1408d04c0;
    v37->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_143b3de80(struct s_143b3de80_0 *a1)
{
    a1->f0xec_8 = a1->f0xec_8 | 0x40;
    return;
}

uint64_t sub_143b3de90(struct s_143b3de90_0 *a1)
{
    struct s_142d9e230_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_142d9e230_0 *)sub_1424d9310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x8_64;
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                v6 = sub_142d9e230(v1, *(uint32_u *)(((char *)(v3)) + v5));
                v5 = v5 + 4;
            } while (v4 != v5);
            v1 = (struct s_142d9e230_0 *)v6;
        }
    }
    return (uint64_t)v1;
}

void sub_143b3def0(struct s_143b3def0_0 *a1, struct s_143b3def0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v2 = (void *)a2->f0x8_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    a1->f0x10_64 = a2->f0x10_64;
    return;
}

void sub_143b3df70(struct s_143b3df70_0 *a1)
{
    struct s_14121bb50_0 *v1;

    v1 = (struct s_14121bb50_0 *)sub_140d12720(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14121bb50(v1, a1->f0x0_32, 0, 0); return;
}

uint64_t sub_143b3dfb0(struct s_143b3dfb0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1439a9490_0 *v2;
    struct s_145302dc0_1 *v4;
    struct s_143b3dfb0_33 *v5;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1439a9490_0 *)sub_140bb8540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_145302dc0_1 *)sub_144f1f810(a1->f0xc_32);
        sub_1439a9490(v2, a1->f0x8_32, v4, a1->f0x10_64, a1->f0x18_64);
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    v5 = (struct s_143b3dfb0_33 *)sub_140cdd440(v3);
    if (v5 != NULL) {
        v5 = (struct s_143b3dfb0_33 *)sub_14012d970(v5->f0x48_32);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            return sub_14594b020(((struct s_14594b020_0 *)(*(uint64_u *)(((char *)((void *)v5)) + 40))));
        }
    }
    return (uint64_t)v5;
}

uint64_t sub_143b3e030(struct s_143b2fc70_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_143b2fc70(a1, a2);
    }
    return 0;
}

uint64_t sub_143b3e040(struct s_143b2fc00_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_143b2fc00(a1, a2);
    }
    return 0;
}

void sub_143b3e050(struct class_14652a400 *a1, struct s_143b3d060_2 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_143b3d060(a1, 0xffffffff, a2, a3, ((uint64_t)(a4)), ((uint64_t)(((char *)((void *)a1)) + 72)), a5, 0);
    return;
}

int8_t sub_143b3e090(void *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((char *)(a1)) + 8;
    v2 = *(uint64_u *)a1 + 32;
    if (sub_143b3e030(((struct s_1416cf7b0_0 *)(*(uint64_u *)v2)), v1) == 0) {
        v3 = 0;
    } else {
        v4 = sub_143b3e040(((struct s_1416cf7b0_0 *)(*(uint64_u *)v2)), v1);
        v3 = v4 != 0;
    }
    return v3;
}

void sub_143b3e0d0(struct s_143b3e0d0_0 *a1, uint32_t a2, struct s_143b3e1b0_2 *a3)
{
    struct s_143b3e0d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143b3e0d0_32 *)a1->f0x0_64;
    v2 = sub_143b3e030(((struct s_1416cf7b0_0 *)(v1->f0x20_64)), ((char *)((void *)a1)) + 16);
    sub_143b3e1b0(((struct class_14652a400 *)(v1)), a2, a3, a1->f0x10_32, a1->f0x18_64, v2);
    return;
}

void sub_143b3e120(struct class_14652a400 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v8, v13;
    void *v3, *v9;
    uint64_t v4, v5, v6, v10, v11;
    struct s_143b3e120_32 *v12;

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x50_64;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        v2 = 0;
        do {
            v6 = v5 + 12;
            v2 = v2 + ((uint32_t)*(uint8_t *)(((char *)(v3)) + v5 + 8) ^ 1);
            v5 = v6;
        } while (v4 != v5);
    }
    v7 = a1->f0x6c_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a1->f0x70_64;
        v10 = (uint64_t)v7 << 6;
        v11 = 0;
        v8 = 0;
        do {
            v12 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v9)) + v11 + 8)));
            if (v12 != NULL) {
                v8 = v8 + (v12->f0x30_8 == 4);
            }
            v11 = v11 + 64;
        } while (v10 != v11);
    }
    if (v8 == a2) {
        v13 = 16;
    } else {
        if (v8 + v2 != a2) {
            return;
        }
        v13 = 8;
    }
    a1->f0x28_32 = a1->f0x28_32 | v13;
    return;
}

void sub_143b3e1b0(struct s_143b3e1b0_0 *a1, uint64_t a2, struct s_143b3e1b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143b3e1b0_32 *v1;
    uint64_t v2;
    void *v3;
    uint64_t local_58;
    uint64_t local_48;
    uint8_t local_40;

    v1 = (struct s_143b3e1b0_32 *)a5;
    v2 = a6;
    if (a3 == NULL) {
        return;
    }
    if (v1 == NULL) {
        local_48 = v2;
        local_40 = 1;
        local_58 = 0;
        v3 = ((char *)((void *)a1)) + 72;
    } else {
        if ((v1->f0x10_8 & 1) != 0) {
            sub_1415267d0(a3->f0x9c_32, 0, 0);
            a2 = (uint32_t)a2;
            a4 = (uint32_t)a4;
        }
        local_48 = v2;
        local_58 = (uint64_t)v1;
        local_40 = 1;
        v3 = ((char *)((void *)a1)) + 72;
    }
    if ((uint8_t)sub_143b3d060(a1, a2, a3, a4, local_58, ((uint64_t)(v3)), local_48, local_40) != 0) {
        a1->f0x28_8 = a1->f0x28_8 | 0x10;
    }
    return;
}

int8_t sub_143b3e260(struct s_143b35ca0_0 *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_143b35ca0(a1))) + 24) - 1 < 3;
    return v1;
}

int32_t sub_143b3e280(struct class_14652a400 *a1)
{
    struct s_143b3e280_33 *v1, *v9;
    uint32_t v2, v4, v7, v8, v15, v18, v21, v22;
    uint8_t v3;
    uint64_t v5, v12, v14, v16, v17, v19;
    struct s_143b3e280_35 *v6;
    struct s_143b3e280_38 *v10;
    bool v11;
    uint128_t v13;
    struct s_143b3e280_41 *v20;
    struct s_140e2d750_1 *v23;
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint8_t local_58[48];

    v1 = (struct s_143b3e280_33 *)a1->f0x20_64;
    if (*(uint64_u *)(((char *)(sub_143b35ca0(v1))) + 80) == 0) {
        v2 = 0;
    } else {
        if (v1 == NULL) {
            v3 = 0;
        } else {
            v4 = v1->f0x18_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v3 = 0;
            } else {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v7 = v6->f0x30_32;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    v3 = (v6->f0x0_64 != 0) & ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0);
                }
            }
        }
        ((struct class_14670d520 *)((struct class_14670d520 *)local_d8))->ctor_2();
        *(uint32_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_d8[32] = 0;
        }
        *(uint32_u *)&local_d8[40] = 0;
        sub_14525fbb0(&local_d8[44]);
        *(uint64_u *)&local_d8[56] = 0;
        *(uint32_u *)&local_d8[52] = 3;
        v9 = (struct s_143b3e280_33 *)a1->f0x20_64;
        v10 = (struct s_143b3e280_38 *)sub_143b35ca0(v9);
        v11 = v3 == 0;
        v12 = (v11 ? (uint64_t)0x9401080000 : 0x9403080000) | *(uint64_u *)(v10->f0x50_64 + 8);
        *(uint64_u *)&local_d8[32] = v12;
        *(uint32_u *)&local_d8[16] = *(uint32_u *)*(uint64_u *)(((char *)(sub_143b35ca0(v9))) + 80);
        *(uint8_t *)&local_d8[60] = 0;
        v13 = *(uint128_u *)&local_d8[40];
        v14 = *(uint64_u *)&local_d8[20];
        v15 = *(uint32_u *)&local_d8[28];
        *(uint32_u *)local_58 = *(uint32_u *)&local_d8[16];
        v16 = *(uint64_u *)&local_d8[56];
        *(uint64_u *)&local_58[4] = v14;
        *(uint32_u *)&local_58[12] = v15;
        *(uint64_u *)&local_58[16] = v12;
        *(uint128_u *)&local_58[24] = v13;
        *(uint64_u *)&local_58[40] = v16;
        ((struct class_14670d520 *)((struct class_14670d520 *)local_d8))->vf2(((struct s_14007d080_36 *)(local_58)), (uint64_t)((uint8_t)v15));
        v17 = sub_144da3550(*(uint64_u *)&local_d8[8]);
        v2 = v17;
        if ((uint8_t)v17 == 0) {
            return v2;
        }
        sub_140685f00(((struct class_14670d520 *)(local_d8)), 5, 0);
        a1->f0x30_64 = *(uint64_u *)&local_d8[8];
        sub_140522190(((struct class_14670d520 *)(local_d8)));
        if (__builtin_expect(!!(!v11), 1)) {
            sub_143b30070(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_98);
            sub_140e2c600(((struct class_14670d520 *)(local_d8)), ((struct s_140118050_0 *)(local_98)));
            v18 = *(uint32_u *)(a1->f0x20_64 + 24);
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 != NULL) {
                    v21 = v20->f0x30_32;
                    v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    v23 = (struct s_140e2d750_1 *)((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
                    sub_140e2d750(((struct s_140014c20_0 *)(local_d8)), v23, 0xffffffff);
                    return v2;
                }
            }
            v23 = NULL;
            sub_140e2d750(((struct s_140014c20_0 *)(local_d8)), v23, 0xffffffff);
            return v2;
        }
        sub_143b396d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), local_98);
        sub_140e2c600(((struct class_14670d520 *)(local_d8)), ((struct s_140118050_0 *)(local_98)));
    }
    return v2;
}

void sub_143b3e530(struct class_14652a400 *a1)
{
    struct s_1416cf7b0_0 *v1, *v16, *v18;
    uint32_t v2, v6, v8, v12, v13, v15, v17, v21, v23, v24, v31;
    struct s_143b3e530_33 *v3;
    void *v4, *v10, *v11, *v32;
    uint64_t v5, v27, v33, v34;
    struct s_143b3e530_34 *v7;
    struct s_143b3e530_35 *v9;
    uint8_t v14;
    struct s_143b3e530_36 *v19;
    struct s_143b3eb80_0 *v20;
    struct s_143b3e530_37 *v22;
    struct s_143b3e530_38 *v25;
    struct s_143b3e530_39 *v26;
    int32_t v28, v30;
    bool v29;
    struct s_143b3e530_41 *v35;
    uint8_t local_f0[8];
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint8_t local_c8[20];
    uint8_t local_80[32];
    uint8_t local_60[32];

    if ((a1->f0x29_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_1416cf7b0_0 *)a1->f0x20_64;
    v2 = (uint32_t)sub_1416cf7b0(v1);
    v3 = (struct s_143b3e530_33 *)sub_143b35ca0(v1);
    if (v3->f0x68_16 == 0) {
        a1->f0x29_8 = a1->f0x29_8 | 1;
        return;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_dc[4] = ((char *)((void *)a1)) + 480;
    v5 = *(uint64_u *)v4;
    *(uint64_u *)local_f0 = 0;
    local_e4 = v2;
    *(uint64_u *)&local_dc[12] = v5 + 5192;
    v6 = 0;
    v7 = ((struct s_143b3e530_34 *)(((char *)((void *)v3)) + 88));
    v8 = v2;
    do {
        v9 = (struct s_143b3e530_35 *)v7->f0x8_64;
        v10 = ((char *)((void *)v9)) + (uint64_t)v6 * 112;
        v11 = ((char *)(v10)) + 16;
        v12 = *(uint32_u *)v10;
        *(uint32_u *)local_dc = v12;
        v13 = *(uint32_u *)v11;
        if (__builtin_expect(!!(((uint8_t)v13 & 0x10) == 0), 0)) {
            v14 = v13;
        } else {
            v15 = a1->f0x200_32;
            if (v15 != 0) {
                v9 = ((struct s_143b3e530_35 *)(*(ptr_u *)(a1->f0x1f8_64 + ((uint64_t)(v12 % v15) << 3))));
                for (; v9 != NULL; v9 = ((struct s_143b3e530_35 *)(v9->f0x8_64))) {
                    if (v12 == v9->f0x0_32) {
                        v14 = v13;
                        goto L_b14;
                    }
                }
            }
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v10)) + 88) == 0 || (int32_t)a1->f0x208_32 >= (int32_t)v15), 0)) {
                v14 = v13;
            } else {
                *(uint32_u *)local_c8 = v8;
                *(ptr_u *)&local_c8[8] = v11;
                *(uint32_u *)&local_c8[16] = v12;
                v16 = (struct s_1416cf7b0_0 *)a1->f0x20_64;
                *(ptr_u *)local_60 = local_c8;
                *(ptr_u *)&local_60[8] = (void *)sub_143b3e900;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                v9 = (struct s_143b3e530_35 *)sub_143b32720(v16, v11, v12, 1, ((uint64_t)(local_60)));
                if (v9 != NULL) {
                    v9 = (struct s_143b3e530_35 *)sub_143b3e910(((struct s_143b3e910_0 *)(local_c8)), ((struct class_1463245e0 *)(v9)));
                }
                v14 = *(uint32_u *)v11;
            }
        }
    L_b14:
        if ((v14 & 0x40) != 0) {
            v17 = a1->f0x218_32;
            if (v17 != 0) {
                v9 = ((struct s_143b3e530_35 *)(*(ptr_u *)(a1->f0x210_64 + ((uint64_t)(v12 % v17) << 3))));
                for (; v9 != NULL; v9 = ((struct s_143b3e530_35 *)(v9->f0x8_64))) {
                    if (__builtin_expect(!!(v12 == v9->f0x0_32), 0)) {
                        *(uint64_u *)local_f0 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                }
            }
            *(uint64_u *)local_f0 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((int32_t)a1->f0x220_32 < (int32_t)v17), 1)) {
                *(ptr_u *)local_c8 = v11;
                *(uint32_u *)&local_c8[8] = v8;
                *(uint32_u *)&local_c8[12] = v12;
                v18 = (struct s_1416cf7b0_0 *)a1->f0x20_64;
                *(ptr_u *)local_80 = local_c8;
                *(ptr_u *)&local_80[8] = (void *)sub_143b3ea50;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
                v19 = (struct s_143b3e530_36 *)sub_143b32720(v18, v11, v12, 2, ((uint64_t)(local_80)));
                if (v19 != NULL) {
                    sub_144a79870(v19->f0x14_32, 0);
                    v20 = (struct s_143b3eb80_0 *)sub_143b3eac0(*(uint32_u *)&local_c8[8]);
                    if (v20 != NULL) {
                        v21 = v19->f0x14_32;
                        *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(((char *)((void *)v20)) + 528)), &local_c8[12]) = v21;
                        v8 = local_e4;
                        v22 = ((struct s_1436e7590_0 *)(*(ptr_u *)local_c8));
                        if ((v22->f0x1_8 & 8) != 0) {
                            v23 = v22->f0x50_32;
                            if (v23 != 0) {
                                sub_143b3eb80(v20, v23, v19);
                            }
                        }
                    }
                }
                v14 = *(uint32_u *)v11;
            }
        }
    L_b27:
        if ((v14 & 0x20) == 0) goto continue_b35;
        v24 = a1->f0x1e8_32;
        if (v24 != 0) {
            v25 = ((struct s_143b3e530_38 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_dc[4] + ((uint64_t)(v12 % v24) << 3))));
            for (; v25 != NULL; v25 = ((struct s_143b3e530_38 *)(v25->f0x8_64))) {
                if (v12 == v25->f0x0_32) goto continue_b35;
            }
        }
        if ((int32_t)a1->f0x1f0_32 >= (int32_t)v24) goto continue_b35;
        sub_143b3bec0(local_c8, ((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v11);
        v26 = (struct s_143b3e530_39 *)sub_143b3bf00(local_c8, v11);
        if (v26 == NULL) goto continue_b35;
        v26->f0x30_32 = v12;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_e0 = (uint32_t)-(int32_t)(*(uint64_u *)*(uint64_u *)&local_dc[12] != 0) | 0x2d7;
        v27 = sub_145b66870(v26, 1, &local_e0);
        *(uint32_u *)sub_1422de110(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_dc[4])), local_dc) = v27;
    continue_b35:
        v28 = v6 + 1;
        v29 = v28 >= v7->f0x10_16;
        v7 = v29 ? NULL : v7;
        v30 = v29 ? 0 : v28;
        v6 = v30;
    } while (v6 != 0 || v7 != NULL);
    if ((*(uint8_t *)local_f0 & 1) == 0) {
        a1->f0x29_8 = a1->f0x29_8 | 1;
        return;
    }
    v31 = a1->f0x6c_32;
    if (v31 == 0) {
        a1->f0x29_8 = a1->f0x29_8 | 1;
        return;
    }
    v32 = (void *)a1->f0x70_64;
    v33 = (uint64_t)v31 << 6;
    v34 = 0;
    do {
        v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v32)) + v34 + 8)));
        if (v35 == NULL) goto continue_b46;
        if (__builtin_expect(!!((v35->f0x30_8 & 0xfe) == 2), 0)) {
            sub_1458a4c50(v35);
        }
    continue_b46:
        v34 = v34 + 64;
    } while (v33 != v34);
    a1->f0x29_8 = a1->f0x29_8 | 1;
    return;
}

int8_t sub_143b3e900(struct s_143b3e910_0 *a1, struct s_143b3e910_1 *a2)
{
    return sub_143b3e910(a1, a2);
}

int8_t sub_143b3e910(struct s_143b3e910_0 *a1, struct s_143b3e910_1 *a2)
{
    struct class_146625d90 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_143b3e910_33 *v3;
    struct s_143b3e910_32 *v5, *v7;
    uint32_t local_54;
    uint8_t local_50[32];

    v1 = (struct class_146625d90 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 5);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_146625d90 *)sub_144f97130(144);
        ((struct class_146625d90 *)(v1))->ctor_2();
        v1->f0x88_8 = 1;
        sub_1417aabd0(a2, v1);
    }
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 120);
    v1->f0x8_32 = v2;
    v3 = ((struct s_143b3e910_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (v3->f0x7c_8 == 0) {
        v1->f0x8_32 = v2 | 0x100;
    }
    sub_140aed820(((struct s_1403d4aa0_0 *)(((char *)((void *)v1)) + 16)), ((struct s_140aed820_1 *)(v3)));
    local_54 = 25;
    sub_140aed770(local_50, ((char *)((void *)v1)) + 20, &local_54);
    v1->f0x14_32 = *(uint32_u *)local_50;
    v4 = a2->f0x14_32;
    *(ptr_u *)local_50 = &local_54;
    local_54 = v4;
    *(ptr_u *)&local_50[8] = (void *)sub_143b3ec80;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v5 = (struct s_143b3e910_32 *)sub_143b3eac0(a1->f0x0_32);
    if (v5 != NULL) {
        v6 = a2->f0x14_32;
        *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(((char *)((void *)v5)) + 504)), ((char *)((void *)a1)) + 16) = v6;
        v7 = (struct s_143b3e910_32 *)a1->f0x8_64;
        if ((v7->f0x1_8 & 8) != 0) {
            v8 = v7->f0x50_32;
            if (v8 != 0) {
                sub_143b3eb80(((struct class_14652a400 *)(v5)), v8, a2);
            }
        }
    }
    return v5 != NULL;
}

int8_t sub_143b3ea50(struct s_143b3ea50_0 *a1, struct s_143b3ea50_1 *a2)
{
    struct s_143b3ea50_32 *v1, *v3;
    uint32_t v2, v4;

    sub_144a79870(a2->f0x14_32, 0);
    v1 = (struct s_143b3ea50_32 *)sub_143b3eac0(a1->f0x8_32);
    if (v1 != NULL) {
        v2 = a2->f0x14_32;
        *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(((char *)((void *)v1)) + 528)), ((char *)((void *)a1)) + 12) = v2;
        v3 = (struct s_143b3ea50_32 *)a1->f0x0_64;
        if ((v3->f0x1_8 & 8) != 0) {
            v4 = v3->f0x50_32;
            if (v4 != 0) {
                sub_143b3eb80(((struct class_14652a400 *)(v1)), v4, a2);
            }
        }
    }
    return v1 != NULL;
}

void *sub_143b3eac0(uint32_t a1)
{
    struct s_143b3eac0_32 *v1;
    int32_t v2, v5, v6, v8, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = ((char *)(v7)) + v8 * (uint32_t)v3;
        if ((uint32_t)sub_1416cf7b0(((struct s_1416cf7b0_0 *)(*(uint64_u *)(((char *)(v9)) + 32)))) == a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if ((uint32_t)v3 == v2) {
            return NULL;
        }
    }
    return v9;
}

void sub_143b3eb80(struct s_143b3eb80_0 *a1, uint32_t a2, struct s_143b3eb80_2 *a3)
{
    struct s_143b3eb80_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_44 = a2;
    if (a3->f0x38_64 != 0) {
        return;
    }
    v1 = (struct s_143b3eb80_32 *)sub_143b396b0(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            v3 = a3->f0x14_32;
            *(ptr_u *)local_30 = local_40;
            *(uint32_u *)local_40 = v3;
            *(uint64_u *)&local_40[8] = v2;
            *(ptr_u *)&local_30[8] = (void *)sub_143b3ec30;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            return;
        }
    }
    sub_141582160(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 552)), &local_44, ((char *)((void *)a3)) + 20);
    return;
}

void sub_143b3ec30(struct s_143b3ec30_0 *a1)
{
    struct s_1418b3210_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1418b3210_0 *)sub_1413975d0(a1->f0x0_32);
    if (v1 != NULL) {
        local_18 = 0;
        sub_1418b3210(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0xffffffff, &local_18, 0, 0);
    }
    return;
}

void sub_143b3ec80(void *a1)
{
    struct s_140f139d0_0 *v1;

    v1 = (struct s_140f139d0_0 *)sub_1413975d0(*(uint32_u *)a1);
    if (v1 == NULL) {
        return;
    }
    sub_140f139d0(v1); return;
}

int32_t sub_143b3ecb0(struct class_14652a400 *a1)
{
    uint64_t rdi;
    struct s_143b3ecb0_32 *v1, *v2;
    uint64_t v3, v4, v9;
    struct s_143b3ecb0_33 *v5;
    uint32_t v6;
    struct s_143b3ecb0_34 *v7;
    uint8_t v8, v10, v11;
    uint8_t local_48[16];

    v1 = (struct s_143b3ecb0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0xd768a8ed;
    } else {
        v4 = ((uint64_t)(sub_143b2d980(v1->f0x28_64, ((struct s_143b2d980_1 *)(v1->f0x30_64)))));
        v2 = (struct s_143b3ecb0_32 *)a1->f0x20_64;
        if (v4 == 0) {
            v3 = 0xbf217eec;
        } else if (v2->f0x30_64 == 0) {
            v3 = 0x49a1038f;
        } else {
            v5 = (struct s_143b3ecb0_33 *)v2->f0x20_64;
            if (v5 == NULL) {
                v3 = 0x77a16d8a;
            } else {
                if (v5->f0x18_32 != 1 || v5->f0x50_64 != 0) {
                    sub_140073530(((struct class_14670d520 *)(local_48)), a1->f0x30_32, a1->f0x34_32);
                    if (a1->f0x6c_32 == 0) {
                        rdi = 0;
                        return rdi;
                    }
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) == 0) {
                        rdi = 0;
                        return rdi;
                    }
                    v6 = a1->f0x6c_32;
                    if (v6 != 0) {
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                        v7 = (struct s_143b3ecb0_34 *)a1->f0x70_64;
                        v8 = 1;
                        v9 = (uint64_t)v6 << 6;
                        do {
                            if ((uint8_t)sub_143b3f600(a1, v7, ((struct s_140007210_32 *)(local_48))) != 0) {
                                return rdi;
                            }
                            v10 = (v7->f0x38_8 & 0xc) != 0;
                            if ((uint8_t)sub_143161e40(((struct s_140014c20_0 *)(local_48)), v7->f0x0_32) == 0 && v7->f0x28_32 != 1) {
                                if ((uint8_t)sub_143b3f6e0(a1, v7) != 0) {
                                    return rdi;
                                }
                            }
                            v11 = v8 & v10;
                            v7 = ((struct s_143b35930_0 *)(((char *)((void *)v7)) + 64));
                            v8 = v11;
                            v9 = v9 - 64;
                        } while (v9 != 0);
                        if (v11 == 0) {
                            rdi = 0;
                            return rdi;
                        }
                    }
                    if (a1->f0x8_32 - 4 <= 2) {
                        a1->f0x29_8 = a1->f0x29_8 | 0x20;
                        v2 = (struct s_143b3ecb0_32 *)a1->f0x20_64;
                        v3 = 0x268ace43;
                        sub_143b37f00(v2, v3);
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                        return rdi;
                    }
                    rdi = 0;
                    return rdi;
                }
                v3 = 0xbbb017e;
            }
        }
    }
    sub_143b37f00(v2, v3);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    return rdi;
}

void sub_143b3ee10(struct class_14652a400 *a1)
{
    struct s_143b3ee10_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143b3ee10_34 *v3;
    uint32_t local_28;
    uint32_t local_24;

    sub_143b3f110(a1);
    if (a1->f0x290_8 != 0) {
        return;
    }
    if ((uint8_t)sub_143b3f3b0(a1) == 0) {
        return;
    }
    v1 = (struct s_143b3ee10_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (v1->f0x30_64 != 0) {
            v2 = sub_143b34020(v1);
            sub_143b34e40(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 48) + 20), (uint32_t)v2);
            v1 = (struct s_143b3ee10_32 *)a1->f0x20_64;
        }
        v3 = (struct s_143b3ee10_34 *)sub_143b35ca0(v1);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (v1 != NULL) {
                if ((int32_t)v1->f0x94_32 >= 0) {
                    sub_143b2f620(v1, &local_24);
                    v4 = sub_14093bed0(v3->f0x0_32, local_24);
                    sub_143b2f620(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), &local_28);
                    v5 = sub_143b3f530(((struct s_143b3f530_0 *)(v3)), local_28);
                    sub_143b35030(v4, (uint32_t)v5);
                    v1 = (struct s_143b3ee10_32 *)a1->f0x20_64;
                }
            }
        }
    }
    sub_143b381c0(v1, 2, 0, 1, 1, 0);
    a1->f0x290_8 = 1;
    return;
}

void sub_143b3ef10(struct class_14652a400 *a1)
{
    struct s_143b3ef10_33 *v1;
    uint32_t v2, v8;
    struct s_143b3ef10_34 *v3;
    struct s_143b3ef10_32 *v4, *v10;
    uint64_t v5, v15, v20;
    void *v6, *v7, *v12, *v17;
    struct s_143b3ef10_35 *v9;
    struct s_143b3ef10_36 *v11;
    uint8_t v13, v14, v16, v18, v19;
    int32_t v21;
    uint8_t local_89[1];
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_143b3ef10_33 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v1->f0x68_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 88));
    do {
        v4 = (struct s_143b3ef10_32 *)a1->f0x20_64;
        v5 = v3->f0x8_64 + (uint64_t)v2 * 112;
        v6 = (void *)(v5 + 17);
        if (__builtin_expect(!!(((v4 == NULL) | ((*(uint8_t *)v6 & 4) == 0)) == 0), 1)) {
            v7 = *(ptr_u *)&g_14ab56e38;
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                *(ptr_u *)local_88 = local_89;
                v8 = *(uint32_u *)v5;
                *(ptr_u *)&local_88[8] = (void *)sub_140004870;
                *(ptr_u *)&local_88[16] = (void *)sub_140004380;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                v9 = (struct s_143b3ef10_35 *)sub_143b32720(v4, ((void *)(v5 + 16)), v8, 0, ((uint64_t)(local_88)));
                if (v9 != NULL) {
                    v10 = (struct s_143b3ef10_32 *)a1->f0x20_64;
                    v11 = (struct s_143b3ef10_36 *)sub_142c7b100(v10->f0x12c_32, ((void *)(v10->f0x130_64)), v8);
                    if (v11 != NULL) {
                        local_68 = *(uint128_t *)(((char *)(v7)) + 112);
                        sub_144dc3790(&local_68, local_58);
                        v12 = (void *)v9->f0x18_64;
                        if (v12 == NULL) {
                            v13 = v11->f0x10_8;
                            v14 = (v13 & 2) == 0;
                            v15 = 0;
                            v16 = v13;
                            v17 = ((char *)((void *)v11)) + 16;
                        } else {
                            v15 = VCALL(v12, 8)(v12, local_58, v8);
                            v18 = v11->f0x10_8;
                            v16 = v18;
                            v19 = v18 & 2;
                            v14 = v19 == 0;
                            if ((uint8_t)v15 != 0 && v19 == 0) {
                                v11->f0x10_8 = v18 | 2;
                                v20 = 4;
                                goto L_b14;
                            }
                            v17 = ((char *)((void *)v11)) + 16;
                        }
                        if (v14 != 0 || (uint8_t)v15 != 0) goto L_b15;
                        *(uint8_t *)v17 = v16 & 0xfd;
                        v20 = 5;
                    L_b14:
                        sub_143b381c0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v20, a1, 0, 0, ((uint64_t)(v7)));
                    }
                L_b15:
                    if ((*(uint8_t *)v6 & 8) != 0) {
                        sub_143b3eb80(a1, *(uint32_u *)(v5 + 96), v9);
                    }
                }
            }
        }
        v21 = v2 + 1;
        if (v21 < v3->f0x10_16) {
            v2 = v21;
        } else {
            v2 = 0;
            v3 = NULL;
        }
    } while (v2 != 0 || v3 != NULL);
    return;
}

struct s_143b3f0f0_16 *sub_143b3f0f0(void *a1)
{
    struct s_143b3f0f0_16 *v1;

    v1 = (struct s_143b3f0f0_16 *)sub_144ef6280(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x4d_8 = v1->f0x4d_8 | 1;
    }
    return v1;
}

void sub_143b3f110(struct class_14652a400 *a1)
{
    struct s_143b3f110_32 *v1;
    struct s_143b38b90_2 *v2;
    struct s_143b3f110_33 *v3;
    uint8_t v4;
    uint32_t v5, v12, v13, v14, v18, v19;
    float v6, v11, v15, v17;
    uint128_t v7, v8, v9;
    bool v10;
    struct s_143b3f110_34 *v16;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_80[4];
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143b3f110_32 *)a1->f0x20_64;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v3 = (struct s_143b3f110_33 *)sub_143b35ca0(v1);
    v4 = (uint8_t)sub_143b3f5c0(a1->f0x8_32);
    local_9d = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_143b38f90(a1, v1->f0xac_32, 0.0f, 0.0f);
        v1 = (struct s_143b3f110_32 *)a1->f0x20_64;
    }
    local_9c = *(uint32_u *)&g_14abbef40;
    if (v2 == NULL) {
        v6 = 100000.0f;
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_78, local_98);
        sub_143b33da0(v1, &local_68);
        v7 = v_fsub32x4(*(uint128_t *)local_98, local_68);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    *(uint32_u *)local_98 = 0;
    local_7c = 0;
    sub_143b38b90(v3, ((struct s_1400df830_33 *)(sub_143b2d980(v1->f0x28_64, ((struct s_143b2d980_1 *)(v1->f0x30_64))))), v2, local_98, ((uint64_t)(&local_7c)), ((uint64_t)(local_80)));
    v10 = local_9d == 0;
    if (__builtin_expect(!!(!v10), 0)) {
        if (v5 != 0 && v5 != 46) {
            v11 = *(float_u *)local_98;
            if (0.0f >= v11 || v11 * v11 >= v6) {
                v12 = a1->f0x270_32;
                if (v12 != 0) {
                    a1->f0x26c_32 = a1->f0x26c_32 + (local_9c - v12);
                }
                v13 = *(uint32_u *)&g_14abbef40;
            } else {
                v13 = 0;
            }
            a1->f0x270_32 = v13;
            v14 = a1->f0x268_32;
            if (v14 != 0) {
                a1->f0x264_32 = a1->f0x264_32 + (local_9c - v14);
            }
            a1->f0x268_32 = *(uint32_u *)&g_14abbef40;
            goto L_b9;
        }
    }
    a1->f0x268_32 = 0;
    a1->f0x270_32 = 0;
    v11 = *(float_u *)local_98;
L_b9:
    v15 = f32_max_x86(60.0f, v11);
    if (v3 != NULL) {
        v16 = (struct s_143b3f110_34 *)v3->f0x50_64;
        if (v16 != NULL) {
            v17 = v16->f0x48_f32;
            if (v17 > 0.0f) {
                v15 = v17;
            }
        }
    }
    if (__builtin_expect(!!(!v10), 0)) {
        if (v5 > 46 || !(((uint64_t)0x400000000011 >> ((uint64_t)v5 & 0x3f)) & 1)) {
            if (v15 * v15 >= v6) {
                if ((uint8_t)sub_143b3f590(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) != 0) {
                    if ((uint8_t)sub_143b3f5d0(a1->f0x284_32, a1->f0x288_32) != 0) {
                        v18 = a1->f0x280_32;
                        if (v18 != 0) {
                            a1->f0x27c_32 = a1->f0x27c_32 + (local_9c - v18);
                        }
                        a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
                v19 = a1->f0x278_32;
                if (v19 != 0) {
                    a1->f0x274_32 = a1->f0x274_32 + (local_9c - v19);
                }
                a1->f0x278_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    a1->f0x278_32 = 0;
    a1->f0x280_32 = 0;
    return;
}

int32_t sub_143b3f3b0(struct class_14652a400 *a1)
{
    struct s_143b2f680_0 *v1;
    struct s_143b3f3b0_32 *v2;
    float v3, v14;
    uint64_t v4, v10;
    uint32_t v5, v6, v8;
    void *v7, *v9, *v11;
    struct s_143b2f680_1 *v12;
    struct s_143b3f3b0_34 *v13;
    uint128_t v15, v16, v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143b2f680_0 *)a1->f0x20_64;
    v2 = (struct s_143b3f3b0_32 *)sub_143b35ca0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(float_u *)(v2->f0x50_64 + 68);
    v4 = sub_143b3f590(v1);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v4 << 3) + 628);
    if (v6 != 0) {
        if (v6 >= (uint32_t)f32_to_i64_trunc(v3 * 1000.0f)) {
            return v5;
        }
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        return 0;
    }
    v8 = a1->f0x6c_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)a1->f0x70_64;
    v10 = (uint64_t)v8 << 6;
    do {
        v11 = ((char *)(v9)) + 8;
        v12 = ((struct class_1462e68f0 *)(*(ptr_u *)v11));
        if (v12 == NULL) goto continue_b10;
        v13 = (struct s_143b3f3b0_34 *)sub_143b3f5b0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v12, v9);
        if (v13 == NULL) goto continue_b10;
        v14 = v13->f0xc_f32;
        if (!(1e-6f >= v14)) {
            local_a8 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(*(uint64_u *)v11 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v15 = v_fsub32x4(local_88, local_98);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (v14 * v14 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                return v5;
            }
        }
    continue_b10:
        v9 = ((char *)(v9)) + 64;
        v10 = v10 - 64;
    } while (v10 != 0);
    return 0;
}

int32_t sub_143b3f530(struct s_143b3f530_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_143b3f530_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = a1->f0x90_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143b3f530_32 *)a1->f0x88_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_143b3f530_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v4->f0x0_32 != a2) {
        v8 = 0;
    } else {
        v8 = v4->f0x4_32;
    }
    return v8;
}

int8_t sub_143b3f590(struct s_143b35ca0_0 *a1)
{
    struct s_143b3f590_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b3f590_32 *)sub_143b35ca0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x41_8 & 8) >> 3;
    }
    return v2;
}

uint64_t sub_143b3f5b0(struct s_143b2f680_0 *a1, struct s_143b2f680_1 *a2, void *a3)
{
    if (a1 != NULL) {
        return sub_143b2f680(a1, a2, a3);
    }
    return 0;
}

int8_t sub_143b3f5c0(uint32_t a1)
{
    return a1 - 5 < 2;
}

int8_t sub_143b3f5d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (((v1 <= a1) | (a1 == 0)) == 0) {
        if (((v1 <= a2) | (a2 == 0)) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143b3f600(struct class_14652a400 *a1, struct s_143b3f600_1 *a2, struct s_143b3f600_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_143b3f600_32 *v3;
    uint8_t v4;
    uint8_t local_21;

    v1 = a2->f0x28_32;
    if (v1 != 0) {
        v2 = v1;
    } else if ((uint8_t)sub_144da3550(a3->f0x8_64) == 0) {
        v2 = a2->f0x28_32;
    } else {
        v2 = sub_14315ff30(((struct s_140014c20_0 *)(a3)), a2->f0x0_32);
        a2->f0x28_32 = v2;
    }
    if ((((uint32_t)v2 ^ 2) | (a1->f0x8_32 ^ 7)) == 0) {
        a2->f0x28_32 = 1;
        v2 = 1;
    }
    v3 = (struct s_143b3f600_32 *)a2->f0x8_64;
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v4 = v3->f0x30_8 != 3;
    }
    if (__builtin_expect(!!((uint32_t)v2 == 1), 0)) {
        if ((a2->f0x38_8 & 8) == 0) {
            sub_143b3f850(a1, a2, 1, 1);
        }
    } else {
        if (__builtin_expect(!!((uint32_t)v2 != 2), 0)) {
            return 0;
        }
        if (((v1 == 2) | v4) == 0) {
            sub_143b3f7d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), 2, a2->f0x0_32);
        }
        local_21 = 0;
        v5 = sub_143160170(((struct s_140014c20_0 *)(a3)), a2->f0x0_32, &local_21);
        if (__builtin_expect(!!((uint8_t)v5 == 0 || local_21 == 1), 1)) {
            sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), 0x21aa3cf9);
            return 1;
        }
    }
    return 0;
}

int8_t sub_143b3f6e0(struct class_14652a400 *a1, struct s_143b3f6e0_1 *a2)
{
    struct s_143b3f6e0_32 *v1, *v6;
    uint64_t v2;
    struct s_143b3f6e0_1 *v3, *v4;
    uint32_t v5;

    v1 = (struct s_143b3f6e0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0x5bbe41b;
        sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
        return 1;
    }
    if ((v1->f0x37_8 & 1) != 0) {
        v2 = 0x5bbe41b;
        sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
        return 1;
    }
    v3 = (struct s_143b3f6e0_1 *)((int32_t (*)(FD_ANYARGS))sub_144ef3fe0)(v1, 27);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v2 = 0x5bbe41b;
        a2 = v3;
        sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
        return 1;
    }
    if (v1->f0x30_8 == 3) {
        v4 = (struct s_143b3f6e0_1 *)((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v1->f0x9c_32, 27);
        if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
            if (v4 == NULL || ((int8_t)v4->f0x92_8 >= 0 && (int8_t)v4->f0x11e_8 > -1)) {
                v2 = 0x1b593f53;
                a2 = v4;
                sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
                return 1;
            }
        }
        if (a1->f0x8_32 == 5) {
            if ((uint8_t)sub_1454883a0(v1) != 0) {
                v5 = *(uint32_u *)&g_149276d38;
                if ((uint16_t)v1->f0xa0_32 != (uint16_t)v5) {
                    v2 = 0x9fb482b0;
                    a2 = (struct s_143b3f6e0_1 *)(uint64_t)v5;
                    sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
                    return 1;
                }
            }
        }
    }
    v6 = (struct s_143b3f6e0_32 *)a2->f0x8_64;
    if (v6->f0x30_8 == 2) {
        a2 = (struct s_143b3f6e0_1 *)sub_144db6340(v6->f0x9c_32);
        if (a2 != NULL) {
            if ((a2->f0x6a4_8 & 1) != 0 || (a2->f0x6a0_8 & 0xc) != 0) {
                v2 = 0xa2d45f70;
                sub_143b37f00(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
                return 1;
            }
        }
    }
    return 0;
}

void sub_143b3f7d0(struct s_143b3f7d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b3f7d0_32 *v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_f8[16];
    uint8_t local_e8[192];

    if (a1 != NULL) {
        v1 = (struct s_143b3f7d0_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            sub_143b30020(((void *)(a1->f0x20_64)), local_f8);
            v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_1462476c0 *)((struct class_1462476c0 *)local_e8))->ctor(((struct s_14007c4d0_32 *)(local_f8)), v2, a2, a3);
            v3->vt->vf1(v3, local_e8, 0, a2);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        }
    }
    return;
}

void sub_143b3f850(struct s_143b3f850_0 *a1, struct s_143b3f850_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143b3f850_32 *v1;
    bool v2;
    struct s_143b3f850_33 *v3;

    v1 = (struct s_143b3f850_32 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
    if (v1 != NULL) {
        v2 = (v1->f0x40_32 >> 12) & 1;
        if ((!v2 | a4) == 0) {
            if ((a1->f0x29_8 & 0x20) == 0) goto L_b8;
        } else if (!v2) goto L_b8;
        v3 = (struct s_143b3f850_33 *)a2->f0x8_64;
        if (v3 != NULL && v3->f0x30_8 == 3) {
            sub_143b37b90(v3);
        }
    }
L_b8:
    *(uint8_t *)&g_14926a620 = 1;
    a1->f0x2a_8 = a1->f0x2a_8 | 0x10;
    a2->f0x38_8 = (a3 << 4) | a2->f0x38_8 | 4;
    return;
}

void class_14652a400::dtor()
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21, v25, v27, v31, v35, v38;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24, v26, v30, v33, v36, v39, v40, v41, v42;
    struct s_143b3f8d0_32 *v4, *v5;
    struct s_143b3f8d0_33 *v10, *v11;
    struct s_143b3f8d0_34 *v16, *v17;
    struct s_143b3f8d0_35 *v22, *v23;
    struct s_143b3f8d0_36 *v28, *v29;
    struct s_14501e9e0_0 *v32;
    void *v34;
    struct s_143b35930_0 *v37;

    this->vt = ((struct class_14652a400_vtbl *)((void *)&g_14652a400));
    sub_143b3fc60(this);
    v1 = this->f0x248_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143b3f8d0_32 *)(*(ptr_u *)(this->f0x240_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143b3f8d0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x248_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x240_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x240_64 = 0;
    this->f0x250_32 = 0;
    this->f0x248_32 = 0;
    v7 = this->f0x230_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_143b3f8d0_33 *)(*(ptr_u *)(this->f0x228_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_143b3f8d0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x230_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x228_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x228_64 = 0;
    this->f0x238_32 = 0;
    this->f0x230_32 = 0;
    v13 = this->f0x218_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_143b3f8d0_34 *)(*(ptr_u *)(this->f0x210_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_143b3f8d0_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = this->f0x218_32;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = this->f0x210_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x210_64 = 0;
    this->f0x220_32 = 0;
    this->f0x218_32 = 0;
    v19 = this->f0x200_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_143b3f8d0_35 *)(*(ptr_u *)(this->f0x1f8_64 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_143b3f8d0_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = this->f0x200_32;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = this->f0x1f8_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x1f8_64 = 0;
    this->f0x208_32 = 0;
    this->f0x200_32 = 0;
    v25 = this->f0x1e8_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_143b3f8d0_36 *)(*(ptr_u *)(this->f0x1e0_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b37;
            do {
                v29 = (struct s_143b3f8d0_36 *)v28->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
                v28 = v29;
            } while (v28 != NULL);
            v27 = this->f0x1e8_32;
        continue_b37:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = this->f0x1e0_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x1e0_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1e8_32 = 0;
    v31 = this->f0x18c_32;
    if (v31 != 0) {
        v32 = ((struct s_140324ed0_0 *)(((char *)((void *)this)) + 400));
        v33 = (uint64_t)v31 << 4;
        do {
            sub_14501e9e0(v32);
            v32 = ((struct s_140324ed0_0 *)(((char *)((void *)v32)) + 16));
            v33 = v33 - 16;
        } while (v33 != 0);
    }
    this->f0x188_64 = 5;
    this->f0x128_64 = 10;
    this->f0xd0_64 = 10;
    this->f0x88_64 = 16;
    v34 = (void *)this->f0x80_64;
    v35 = this->f0x7c_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 152;
        do {
            VCALL(v34, 0)(v34, 0);
            v34 = ((char *)(v34)) + 152;
            v36 = v36 - 152;
        } while (v36 != 0);
        v34 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    v37 = (struct s_143b35930_0 *)this->f0x70_64;
    v38 = this->f0x6c_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 << 6;
        do {
            sub_143b35930(v37);
            v37 = ((struct s_143b35930_0 *)(((char *)((void *)v37)) + 64));
            v39 = v39 - 64;
        } while (v39 != 0);
        v37 = (struct s_143b35930_0 *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v40 = this->f0x60_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v41 = this->f0x50_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v42 = this->f0x40_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return;
}

void sub_143b3fc60(struct class_14652a400 *a1)
{
    void *v1, *v6, *v11, *v20, *v29, *v32, *v38, *v41, *v47, *v50, *v56;
    uint32_t v2, v7, v12, v35, v44, v53;
    uint64_t v3, v4, v8, v9, v13, v14, v19, v21, v33, v42, v51, v59;
    int32_t v5, v10, v15, v18, v27, v28, v31, v36, v37, v40, v45, v46, v49, v54, v55;
    struct s_143b3fc60_33 *v16;
    struct s_143b3fc60_34 *v17;
    struct s_143b3fc60_35 *v22;
    struct s_1450caf90_0 *v23;
    struct s_1450caf90_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;
    int64_t v30, v39, v48, v57;
    struct s_143b3fc60_36 *v34;
    struct s_143b3fc60_37 *v43;
    struct s_143b3fc60_38 *v52;
    struct s_143b3fc60_32 *v58;
    uint8_t local_99;
    uint8_t local_98[10];
    uint64_t local_88;
    uint8_t local_80[34];
    uint64_t local_58;
    uint8_t local_50[16];

    if ((a1->f0x28_8 & 0x40) != 0) {
        return;
    }
    sub_143b40240(((struct s_143b40240_0 *)(*(uint64_u *)&g_149e256f0)), ((struct s_1416cf7b0_0 *)(a1->f0x20_64)), 0);
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v1)) + v4 + 4);
            if (v5 >= 0) {
                sub_1400771a0((uint32_t)v5);
            }
            v4 = v4 + 12;
        } while (v3 != v4);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    v6 = (void *)a1->f0x50_64;
    v7 = a1->f0x4c_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v6)) + v9 + 4);
            if (v10 >= 0) {
                sub_141276940((uint32_t)v10);
            }
            v9 = v9 + 12;
        } while (v8 != v9);
        v6 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    v11 = (void *)a1->f0x60_64;
    v12 = a1->f0x5c_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)(v11)) + v14 + 4);
            if (v15 >= 0) {
                sub_1412bdf90((uint32_t)v15);
            }
            v14 = v14 + 12;
        } while (v13 != v14);
        v11 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    v16 = (struct s_143b3fc60_33 *)sub_144de7c70(a1->f0x258_32);
    if (v16 != NULL) {
        v17 = (struct s_143b3fc60_34 *)sub_144da10f0(v16->f0x9c_32);
        if (v17 != NULL) {
            v17->f0xdb0_8 = v17->f0xdb0_8 & 0xfe;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_50)), a1->f0x30_32, a1->f0x34_32);
    local_99 = (uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]);
    sub_143b402d0(a1, 1);
    v18 = a1->f0x248_32;
    if (v18 >= 1) {
        v19 = *(uint64_u *)&g_14ab56e38;
        v20 = (void *)a1->f0x240_64;
        v21 = 0;
        for (;;) {
            v22 = ((struct s_143b3fc60_35 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
            if (v22 != NULL) break;
            v21 = v21 + 1;
            if ((uint64_t)v18 == v21) goto L_b49;
        }
        do {
            v23 = (struct s_1450caf90_0 *)v22->f0x8_64;
            local_58 = (uint64_t)v23;
            if (v23 == NULL) {
                *(uint64_u *)local_98 = v19;
                local_88 = 0;
            } else {
                *(uint16_u *)&local_80[32] = (uint16_t)sub_1450caf90(v23, &local_58);
                *(uint64_u *)local_98 = v19;
                v24 = (struct s_1450caf90_0 *)local_58;
                local_88 = (uint64_t)v24;
                if (__builtin_expect(!!(v24 != NULL), 0)) {
                    *(uint16_u *)&local_98[8] = (uint16_t)sub_1450caf90(v24, &local_88);
                }
            }
            *(ptr_u *)local_80 = local_98;
            *(ptr_u *)&local_80[8] = (void *)sub_143b404b0;
            *(ptr_u *)&local_80[16] = (void *)sub_143b40520;
            *(ptr_u *)&local_80[24] = (void *)sub_143b3bfe0;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v25 = (struct s_1452e2b10_0 *)local_88;
            if (v25 != NULL) {
                sub_1452e2b10(v25, *(uint16_u *)&local_98[8]);
            }
            v22->f0x8_64 = 0;
            v26 = (struct s_1452e2b10_0 *)local_58;
            if (v26 != NULL) {
                sub_1452e2b10(v26, *(uint16_u *)&local_80[32]);
            }
            v22 = (struct s_143b3fc60_35 *)v22->f0x10_64;
            if (v22 != NULL) continue;
            v27 = a1->f0x248_32;
            v28 = v21 + 1;
            if (v28 >= v27) continue;
            v29 = (void *)a1->f0x240_64;
            v30 = (int64_t)v28 + 1;
            for (;;) {
                v22 = ((struct s_143b3fc60_35 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3) - 8)));
                if (v22 != NULL) break;
                if (v30 < v27) {
                    v30 = v30 + 1;
                } else {
                    break;
                }
            }
            v21 = v30 - 1;
        } while (v22 != NULL);
    }
L_b49:
    v31 = a1->f0x1e8_32;
    if (v31 >= 1) {
        v32 = (void *)a1->f0x1e0_64;
        v33 = 0;
        for (;;) {
            v34 = ((struct s_143b3fc60_36 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3))));
            if (v34 != NULL) break;
            v33 = v33 + 1;
            if ((uint64_t)v31 == v33) goto L_b62;
        }
        do {
            v35 = v34->f0x4_32;
            *(ptr_u *)local_80 = local_98;
            *(ptr_u *)&local_80[8] = (void *)sub_143b40560;
            *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            *(uint32_u *)local_98 = v35;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v34 = (struct s_143b3fc60_36 *)v34->f0x8_64;
            if (v34 != NULL) continue;
            v36 = a1->f0x1e8_32;
            v37 = v33 + 1;
            if (v37 >= v36) continue;
            v38 = (void *)a1->f0x1e0_64;
            v39 = (int64_t)v37 + 1;
            for (;;) {
                v34 = ((struct s_143b3fc60_36 *)(*(ptr_u *)(((char *)(v38)) + (v39 << 3) - 8)));
                if (v34 != NULL) break;
                if (v39 < v36) {
                    v39 = v39 + 1;
                } else {
                    break;
                }
            }
            v33 = v39 - 1;
        } while (v34 != NULL);
    }
L_b62:
    v40 = a1->f0x200_32;
    if (v40 >= 1) {
        v41 = (void *)a1->f0x1f8_64;
        v42 = 0;
        for (;;) {
            v43 = ((struct s_143b3fc60_37 *)(*(ptr_u *)(((char *)(v41)) + (v42 << 3))));
            if (v43 != NULL) break;
            v42 = v42 + 1;
            if ((uint64_t)v40 == v42) goto L_b75;
        }
        do {
            v44 = v43->f0x4_32;
            *(ptr_u *)local_80 = local_98;
            *(ptr_u *)&local_80[8] = (void *)sub_143b40570;
            *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            *(uint32_u *)local_98 = v44;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v43 = (struct s_143b3fc60_37 *)v43->f0x8_64;
            if (v43 != NULL) continue;
            v45 = a1->f0x200_32;
            v46 = v42 + 1;
            if (v46 >= v45) continue;
            v47 = (void *)a1->f0x1f8_64;
            v48 = (int64_t)v46 + 1;
            for (;;) {
                v43 = ((struct s_143b3fc60_37 *)(*(ptr_u *)(((char *)(v47)) + (v48 << 3) - 8)));
                if (v43 != NULL) break;
                if (v48 < v45) {
                    v48 = v48 + 1;
                } else {
                    break;
                }
            }
            v42 = v48 - 1;
        } while (v43 != NULL);
    }
L_b75:
    v49 = a1->f0x218_32;
    if (v49 >= 1) {
        v50 = (void *)a1->f0x210_64;
        v51 = 0;
        for (;;) {
            v52 = ((struct s_143b3fc60_38 *)(*(ptr_u *)(((char *)(v50)) + (v51 << 3))));
            if (v52 != NULL) break;
            v51 = v51 + 1;
            if ((uint64_t)v49 == v51) goto L_b88;
        }
        do {
            v53 = v52->f0x4_32;
            *(ptr_u *)local_80 = local_98;
            *(ptr_u *)&local_80[8] = (void *)sub_143b40580;
            *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            *(uint32_u *)local_98 = v53;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v52 = (struct s_143b3fc60_38 *)v52->f0x8_64;
            if (v52 != NULL) continue;
            v54 = a1->f0x218_32;
            v55 = v51 + 1;
            if (v55 >= v54) continue;
            v56 = (void *)a1->f0x210_64;
            v57 = (int64_t)v55 + 1;
            for (;;) {
                v52 = ((struct s_143b3fc60_38 *)(*(ptr_u *)(((char *)(v56)) + (v57 << 3) - 8)));
                if (v52 != NULL) break;
                if (v57 < v54) {
                    v57 = v57 + 1;
                } else {
                    break;
                }
            }
            v51 = v57 - 1;
        } while (v52 != NULL);
    }
L_b88:
    if (local_99 != 0) {
        sub_141fff4e0(((struct s_140014c20_0 *)(local_50)));
        sub_140e27f70(((struct class_14670d520 *)(local_50)), 0, 1, 0, 0);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_50))->vf3();
    }
    sub_143b381c0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), 3, a1, 1, 1, 0);
    v58 = (struct s_143b3fc60_32 *)a1->f0x20_64;
    v58->f0x90_16 = v58->f0x90_16 & 0xbfff;
    sub_143b40590(((struct s_1400277e0_0 *)(*(uint64_u *)&g_149e256f0)), v58->f0x14_32);
    a1->f0x20_64 = 0;
    v59 = a1->f0x180_64;
    *(ptr_u *)local_80 = local_98;
    *(ptr_u *)&local_80[8] = (void *)sub_142d98df0;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)local_98 = v59;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
    a1->f0x180_64 = 0;
    a1->f0x28_8 = a1->f0x28_8 | 0x40;
    return;
}

void sub_143b40240(struct s_143b40240_0 *a1, struct s_143b40240_1 *a2, uint8_t a3)
{
    uint16_t v1;
    uint32_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x90_16;
    v2 = ((uint32_t)a3 - 1) | 1;
    if ((uint8_t)sub_140065eb0(v1) == 0) {
        if (a2->f0x1a0_32 != 5) {
            if ((uint8_t)sub_140e00190(v1) == 0) {
                if ((uint8_t)sub_140c841e0(v1) == 0) {
                    if ((uint8_t)sub_143b2f5b0(v1) != 0) {
                        a1->f0x168_32 = a1->f0x168_32 + v2;
                    }
                } else {
                    a1->f0x164_32 = a1->f0x164_32 + v2;
                }
            } else {
                a1->f0x160_32 = a1->f0x160_32 + v2;
            }
        } else {
            a1->f0x158_32 = a1->f0x158_32 + v2;
        }
    } else {
        a1->f0x15c_32 = a1->f0x15c_32 + v2;
    }
    return;
}

void sub_143b402d0(struct s_143b402d0_0 *a1, uint8_t a2)
{
    struct s_143b402d0_32 *v1;
    uint32_t v2;
    struct s_143b402d0_33 *v3;
    uint64_t v4, v9;
    struct s_143b402d0_37 *v5;
    struct s_143b402d0_35 *v6, *v10, *v12, *v14;
    uint8_t v7, v8;
    struct s_143b402d0_36 *v11;
    struct s_143b402d0_34 *v13;
    uint8_t local_38[16];

    sub_140073530(((struct class_14670d520 *)(local_38)), a1->f0x30_32, a1->f0x34_32);
    v1 = (struct s_143b402d0_32 *)sub_144da3550(*(uint64_u *)&local_38[8]);
    v2 = a1->f0x6c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143b402d0_33 *)a1->f0x70_64;
    v4 = (uint64_t)v2 << 6;
    if (a2 == 0) {
        if ((uint8_t)(uint64_t)v1 == 0) {
            for (;;) {
                if ((v3->f0x38_8 & 0xc) == 0) {
                    sub_143b3f850(a1, v3, (uint8_t)((a1->f0x28_32 >> 13) & 1), 0);
                }
                v5 = (struct s_143b402d0_37 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
                if (v5 == NULL || (v5->f0x41_8 & 0x10) == 0 || (a1->f0x29_8 & 0x20) == 0) goto continue_b50;
                v6 = (struct s_143b402d0_35 *)v3->f0x8_64;
                if (v6 != NULL && v6->f0x30_8 == 3) {
                    sub_143b37b90(v6);
                }
            continue_b50:
                if (v4 == 64) {
                    return;
                }
                v3 = ((struct s_143b35930_0 *)(((char *)((void *)v3)) + 64));
                v4 = v4 - 64;
            }
        }
        do {
            v7 = v3->f0x38_8;
            v8 = v7;
            if ((v7 & 8) == 0) {
                if (v3->f0x28_32 == 0) {
                    v9 = sub_14315ff30(((struct s_140014c20_0 *)(local_38)), v3->f0x0_32);
                    v3->f0x28_32 = v9;
                    v8 = v3->f0x38_8;
                }
                if ((v8 & 4) == 0) {
                    sub_143b3f850(a1, v3, (uint8_t)((a1->f0x28_32 >> 13) & 1), 0);
                }
            }
            v1 = (struct s_143b402d0_32 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
            if (v1 == NULL || (v1->f0x41_8 & 0x10) == 0 || (a1->f0x29_8 & 0x20) == 0) goto continue_b39;
            v10 = (struct s_143b402d0_35 *)v3->f0x8_64;
            if (v10 != NULL && v10->f0x30_8 == 3) {
                ((void (*)(FD_ANYARGS))sub_143b37b90)(v10,   &v1);
            }
        continue_b39:
            v3 = ((struct s_143b35930_0 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != 0);
    } else if ((uint8_t)(uint64_t)v1 == 0) {
        do {
            if ((v3->f0x38_8 & 8) == 0) {
                sub_143b40740(a1, v3);
            }
            v11 = (struct s_143b402d0_36 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
            if (v11 == NULL || (v11->f0x41_8 & 0x10) == 0 || (a1->f0x29_8 & 0x20) == 0) goto continue_b24;
            v12 = (struct s_143b402d0_35 *)v3->f0x8_64;
            if (v12 != NULL && v12->f0x30_8 == 3) {
                sub_143b37b90(v12);
            }
        continue_b24:
            v3 = ((struct s_143b35930_0 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != 0);
    } else {
        do {
            if ((v3->f0x38_8 & 8) == 0) {
                if (v3->f0x28_32 == 0) {
                    v3->f0x28_32 = (uint32_t)sub_14315ff30(((struct s_140014c20_0 *)(local_38)), v3->f0x0_32);
                }
                sub_143b40740(a1, v3);
            }
            v13 = (struct s_143b402d0_34 *)sub_143b35ca0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
            if (v13 == NULL || (v13->f0x41_8 & 0x10) == 0 || (a1->f0x29_8 & 0x20) == 0) goto continue_b14;
            v14 = (struct s_143b402d0_35 *)v3->f0x8_64;
            if (v14 != NULL && v14->f0x30_8 == 3) {
                sub_143b37b90(v14);
            }
        continue_b14:
            v3 = ((struct s_143b35930_0 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    return;
}

void sub_143b404b0(struct s_143b404b0_0 *a1)
{
    void *v1;
    struct s_143b404b0_32 *v2;
    struct s_143b404b0_33 *v3;
    struct s_1420aee70_0 *v4;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b404b0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = (struct s_143b404b0_33 *)sub_144da6540(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1420aee70_0 *)v3->f0x1068_64;
            if (v4 != NULL) {
                sub_1420aee70(v4, v1);
                v1 = (void *)a1->f0x10_64;
                if (v1 == NULL) {
                    return;
                }
            }
        }
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_143b40520(struct s_143b40520_0 *a1, struct s_143b40520_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        v1 = (struct s_1450caf90_0 *)a2->f0x10_64;
        a1->f0x10_64 = (uint64_t)v1;
        if (v1 != NULL) {
            a1->f0x8_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 16);
        }
    }
    return;
}

void sub_143b40560(void *a1)
{
    sub_1458ca8c0(*(uint32_u *)a1); return;
}

void sub_143b40570(void *a1)
{
    sub_14151d550(*(uint32_u *)a1); return;
}

int32_t sub_143b40580(void *a1)
{
    return sub_144a799a0(*(uint32_u *)a1);
}

void sub_143b40590(struct s_143b40590_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v9, v10, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v4;
    uint64_t v6, v7, v8, v11, v12;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14926a708;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a708, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x18_64;
            v5 = a1->f0x14_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v4)) + v7) == a2) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14926a708))); return;
                    }
                    v7 = v7 + 4;
                } while (v6 != v7);
            }
            if (v5 != a1->f0x10_32) {
                v8 = v5;
            } else {
                v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v4 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                v10 = a1->f0x14_32;
                if (v10 != 0) {
                    memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v10 << 2);
                }
                v11 = a1->f0x18_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x18_64 = (uint64_t)v4;
                a1->f0x10_32 = v9;
                v8 = a1->f0x14_32;
            }
            a1->f0x14_32 = (uint32_t)v8 + 1;
            *(uint32_u *)(((char *)(v4)) + (v8 << 2)) = a2;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a708))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_14926a708, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_14926a718 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_14926a718;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_14926a718;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_14926a718, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_14926a718;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_14926a718, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_14926a718, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_143b40740(struct s_143b40740_0 *a1, struct s_143b40740_1 *a2)
{
    uint8_t v1, v2, v17;
    struct s_143b40740_32 *v3;
    struct s_1437d3c70_0 *v4;
    struct s_143b40740_34 *v5;
    struct s_143b40740_35 *v6, *v7;
    bool v8;
    struct s_143b40740_36 *v9;
    struct s_143b40740_37 *v10;
    struct s_143b40740_38 *v11, *v12;
    struct s_143b40740_39 *v13, *v14;
    struct s_143b40740_40 *v15;
    struct s_143b40740_42 *v16;

    v1 = a2->f0x38_8;
    v2 = v1 & 0xfb;
    a2->f0x38_8 = v2;
    if ((v1 & 8) != 0) {
        return;
    }
    a2->f0x38_8 = v2 | 8;
    v3 = (struct s_143b40740_32 *)a2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_143b3f590(((struct s_1416cf7b0_0 *)(a1->f0x20_64))) != 0) {
        v4 = (struct s_1437d3c70_0 *)sub_144e688c0(v3->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            sub_1437d3c70(v4, ((struct s_1437d3c70_1 *)(a2->f0x20_64)));
            v5 = (struct s_143b40740_34 *)a2->f0x20_64;
            if (v5 != NULL) {
                v6 = (struct s_143b40740_35 *)v5->f0x20_64;
                if (v6 != NULL) {
                    v7 = (struct s_143b40740_35 *)atomic_cas64((uint64_t)&v5->f0x20_64, (uint64_t)v6, 0);
                    v8 = v6 == v7;
                    if ((uint64_t)v6 == (v8 ? (uint64_t)v6 : (uint64_t)v7)) {
                        v9 = (struct s_143b40740_36 *)v6->f0x18_64;
                        for (; v9 != NULL; v9 = ((struct s_143b35930_34 *)(v9->f0x0_64))) {
                            v10 = (struct s_143b40740_37 *)v9->f0x8_64;
                            if ((void *)v10 == v5 && (uint64_t)v10 != v9->f0x18_64) {
                                v9->f0x8_64 = v10->f0x10_64;
                                v9->f0x28_8 = v9->f0x28_8 & 0xfe;
                            }
                        }
                        v11 = (struct s_143b40740_38 *)v6->f0x0_64;
                        if ((void *)v11 == v5) {
                            v6->f0x0_64 = v11->f0x10_64;
                            v5->f0x10_64 = 0;
                            v12 = (struct s_143b40740_38 *)v6->f0x0_64;
                            if (v12 == NULL) {
                                v6->f0x8_64 = 0;
                            } else {
                                v12->f0x18_64 = 0;
                            }
                        } else {
                            v13 = (struct s_143b40740_39 *)v6->f0x8_64;
                            if ((void *)v13 == v5) {
                                v6->f0x8_64 = v13->f0x18_64;
                                v5->f0x18_64 = 0;
                                v14 = (struct s_143b40740_39 *)v6->f0x8_64;
                                if (v14 != NULL) {
                                    v14->f0x10_64 = 0;
                                }
                            } else {
                                v15 = (struct s_143b40740_40 *)v5->f0x10_64;
                                *(ptr_u *)(v5->f0x18_64 + 16) = v15;
                                v15->f0x18_64 = v5->f0x18_64;
                                *(uint128_u *)&v5->f0x10_64 = 0;
                            }
                        }
                        v6->f0x10_64 = v6->f0x10_64 - 1;
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            }
            a2->f0x20_64 = 0;
        }
    }
    if (a2->f0x3b_8 == 1) {
        VCALL(v3, 57)(v3, 0);
        a2->f0x3b_8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f4e390(((uint64_t)(v3)), 8) == 0), 0)) {
        if ((uint8_t)sub_143b40970(((struct s_1400016d0_33 *)(v3))) != 0) {
            return;
        }
    }
    v16 = (struct s_143b40740_42 *)sub_143b3f5b0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v3, a2);
    if (__builtin_expect(!!(v16 != NULL && (v1 & 0x10) != 0 && v16->f0x8_32 == 1 && a2->f0x28_32 != 2), 1)) {
        if ((uint8_t)sub_143b40970(((struct s_1400016d0_33 *)(v3))) != 0) {
            return;
        }
    }
    if (*(uint32_u *)(a1->f0x20_64 + 416) == 6) {
        return;
    }
    v17 = v3->f0x30_8;
    if (__builtin_expect(!!(v17 == 2), 0)) {
        sub_143b40d90(a1, v3, a2); return;
    }
    if (v17 == 4) {
        if ((v3->f0xb4_32 & 0x3e) == 20) {
            sub_141215fe0(v3, 2); return;
        }
    } else if (v17 == 3) {
        sub_143b409e0(a1, v3, a2); return;
    }
    return;
}

int32_t sub_143b40970(struct s_143b40970_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x30_8;
    if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1 && (a1->f0xe8_32 & 0x380000) == 0x180000) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == 2) {
            sub_1409ea7e0(a1, 0);
        } else if (v1 == 4) {
            sub_141215fe0(((struct class_1462e68f0 *)(a1)), 2);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf79_off1();
        } else if (v1 == 3) {
            sub_140cde330(a1, 0);
        }
    }
    return v2;
}

void sub_143b409e0(struct s_143b409e0_0 *a1, struct s_143b409e0_1 *a2, struct s_143b409e0_2 *a3)
{
    uint32_t v1, v4, v5, v10, v12, v22, v24;
    uint64_t v2, v7, v11, v25;
    struct s_143b409e0_32 *v3;
    struct s_143b409e0_34 *v6;
    void *v8, *v13;
    struct s_143b409e0_33 *v9;
    struct s_1415aa5a0_0 *v14;
    struct s_143b409e0_35 *v15;
    bool v16, v18, v20;
    struct s_143b409e0_36 *v17;
    struct s_143b409e0_37 *v19;
    struct s_144f3ea40_0 *v21;
    struct s_140dfcea0_0 *v23;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = a3->f0x28_32;
    if (v1 == 0) {
        v2 = (uint32_t)((a1->f0x29_8 & 0x20) == 0) + 1;
    } else if (v1 == 2) {
        v2 = v1;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    sub_143b3f7d0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2, a3->f0x0_32);
    if ((uint8_t)sub_14528a130(a2->f0x9c_32) != 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a2)), 42, 1, 1, 5);
    }
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_143b40eb0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    local_60 = (uint64_t)a2;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    v3 = (struct s_143b409e0_32 *)sub_143b390f0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), a3);
    if (v3 != NULL) {
        v4 = v3->f0x64_32;
        if (v4 != 0) {
            v5 = a2->f0x9c_32;
            if ((uint8_t)sub_1404476f0(v5) == 0) {
                v6 = (struct s_143b409e0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a2)), 0x2003e, 0, 1, 5);
                if (v6 != NULL) {
                    v7 = v6->f0x70_64;
                    v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
                    if (v7 != 0) {
                        ((fn_t)v7)(v8);
                    }
                    if (v8 != NULL) {
                        *(uint32_u *)v8 = v4;
                        *(ptr_u *)(((char *)(v8)) + 8) = a2;
                    }
                    v6->f0x60_64 = (uint64_t)sub_143b40f10;
                    v6->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v6->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v9 = (struct s_143b409e0_33 *)sub_1424d9310(v5);
                sub_142d9e200(((struct s_140003340_34 *)(v9)), 0xea60);
                v9->f0x18_32 = v4;
            }
        }
    }
    v10 = a2->f0x9c_32;
    v11 = sub_144f3aef0(v10);
    if (v11 == 0) {
        v12 = v10;
    } else {
        sub_145478af0(((void *)(v11 + 16)), 229, *(uint32_u *)&g_14abbef40);
        v12 = a2->f0x9c_32;
    }
    v13 = (void *)sub_144e591d0(v12);
    if (v13 != NULL) {
        if ((uint8_t)sub_140433900(v12) == 0) {
            if (a1->f0x290_8 != 1 || (a1->f0x2b_8 & 1) != 0) {
                sub_1403f1d70(v13, 1, 0, 0);
                v12 = a2->f0x9c_32;
            }
        }
    }
    v14 = (struct s_1415aa5a0_0 *)sub_14549d080(v12);
    if (v14 != NULL) {
        sub_1415aa5a0(v14, 0);
        v12 = a2->f0x9c_32;
    }
    v15 = (struct s_143b409e0_35 *)sub_144da10f0(v12);
    v16 = v15 == NULL;
    if (!v16) {
        v15->f0xdb0_8 = v15->f0xdb0_8 & 0xfe;
        if (a3->f0x39_8 == 1) {
            v15->f0x60_32 = (v15->f0x60_32 & 0xfffffffe) | a3->f0x3a_8;
        }
    }
    v17 = (struct s_143b409e0_36 *)sub_143b35d20(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), a3);
    v18 = v17 == NULL;
    if (!v18 && (v17->f0x10_8 & 0x20) != 0) {
        if (sub_1409df570(((struct s_1400016d0_33 *)(a2)), 0, 1) != 0) {
            v19 = (struct s_143b409e0_37 *)sub_144fa1860(a2->f0x9c_32);
            if (v19 != NULL) {
                v19->f0xe4c_8 = v19->f0xe4c_8 | 0x10;
            }
        }
    }
    v20 = a3->f0x28_32 != 2;
    if ((v20 | v16) == 0) {
        v21 = (struct s_144f3ea40_0 *)v15->f0x650_64;
        if (sub_144eb7510(v21, 33) != 0) goto L_b39;
        if (sub_144eb7510(v21, 153) != 0) goto L_b39;
    } else if (v20) goto L_b39;
    if (v17 == NULL) {
        return;
    L_b39:
        if (v18) {
            sub_143b40f50(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), a2, a3);
            return;
        }
        v22 = v17->f0x8_32;
        if (v22 == 4) {
            sub_143b413c0(a1, a2, ((struct s_143b413c0_2 *)(v17)));
        } else if (v22 != 3) {
            if (v22 != 2) {
                sub_143b40f50(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), a2, a3);
            } else {
                sub_143b41080(a1->f0x30_32, a1->f0x34_32, a2, ((struct s_143b41080_3 *)(v17)));
            }
        }
    }
    if ((v17->f0x10_8 & 2) != 0) {
        sub_142d9e200(((struct s_140003340_34 *)(sub_1424d7fb0(a2))), 0xea60);
    }
    if (v17->f0x14_32 != 0 && (v17->f0x10_8 & 8) != 0) {
        v23 = (struct s_140dfcea0_0 *)sub_144fdf400(a2->f0x9c_32);
        if (v23 != NULL) {
            sub_140dfce50(v23, 6);
        }
    }
    v24 = v17->f0x18_32;
    if (v24 == 0) {
        return;
    }
    v25 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v25 == 0) {
        return;
    }
    sub_1431f88b0(((struct s_140030170_0 *)(v25 + 8144)), v24);
    return;
}

void sub_143b40d90(struct s_143b40d90_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_48[18];
    uint8_t local_30[32];

    v1 = sub_143b3c560(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), a3);
    v2 = a1->f0x290_8 != 0 ? (uint32_t)(a1->f0x2b_8 & 1) : 1;
    *(ptr_u *)local_48 = a2;
    *(uint64_u *)&local_48[8] = v1;
    *(uint8_t *)&local_48[16] = 0;
    *(uint8_t *)&local_48[17] = v2;
    *(ptr_u *)local_30 = local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_143b40e10;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

uint64_t sub_143b40e10(struct s_143b40e10_0 *a1)
{
    struct s_143b40e10_32 *v1;
    struct s_143b40e10_33 *v2;
    struct s_143b40e10_34 *v3;
    uint32_t v4;
    struct s_143b40e10_35 *v5;
    struct s_1416fe050_16 *v6;

    v1 = (struct s_143b40e10_32 *)a1->f0x0_64;
    if (a1->f0x10_8 == 1) {
        v2 = (struct s_143b40e10_33 *)sub_143b2a3d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfe;
        }
    }
    v3 = (struct s_143b40e10_34 *)sub_1408a1820(v1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x10_32;
    v3->f0x10_32 = v4 | 0x400;
    v5 = (struct s_143b40e10_35 *)a1->f0x8_64;
    if (v5 != NULL) {
        if ((v5->f0x11_8 & 2) != 0) {
            if ((uint8_t)sub_144ee78d0(v1, 0) != 0) {
                v3->f0x10_32 = v4 | 0xc00;
            }
        }
    }
    v6 = (struct s_1416fe050_16 *)sub_1416fe050(v3);
    if (a1->f0x11_8 == 1) {
        return sub_140acef10(((struct s_140050480_35 *)(v3)), 1);
    }
    return (uint64_t)v6;
}

struct s_143b40eb0_16 *sub_143b40eb0(void *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143b40eb0_33 *v3;
    struct s_143b40eb0_34 *v5;
    struct s_143b40eb0_16 *v6;

    v1 = *(uint64_u *)a1 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143b40eb0_33 *)sub_140cdd440(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_143b40eb0_34 *)sub_14012d970(v3->f0x48_32);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            *(uint8_t *)(v5->f0x28_64 + 65) = 0;
            v4 = *(uint32_u *)v1;
        }
    }
    v6 = (struct s_143b40eb0_16 *)sub_140bb8540(v4);
    if (v6 != NULL) {
        v6->f0x164_32 = 0;
        v6->f0x2a_8 = 7;
    }
    return v6;
}

uint64_t sub_143b40f10(struct s_143b40f10_0 *a1)
{
    struct s_143b40f10_33 *v1;
    uint32_t v2;

    v1 = (struct s_143b40f10_33 *)sub_1424d9310(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_142d9e200(((struct s_140003340_34 *)(v1)), 0xea60);
        v2 = a1->f0x0_32;
        v1->f0x18_32 = v2;
        v1 = (struct s_143b40f10_33 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

void sub_143b40f50(struct s_143b2faf0_0 *a1, struct s_143b40f50_1 *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_143b40f50_32 *v2;
    struct s_143b40f50_33 *v3;
    struct s_143b40f50_34 *v4;
    struct s_143b40f50_35 *v6;
    uint64_t v7, v8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143b40f50_32 *)sub_144db7b80(v1);
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v1) != 0), 0)) {
        return;
    }
    if (v2 != NULL && (v2->f0x14_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_140433900(v1) != 0) {
        sub_143b418e0(a2); return;
    }
    v3 = (struct s_143b40f50_33 *)sub_143b390f0(a1, a3);
    if (v3 != NULL && v3->f0x64_32 != 0) {
        return;
    }
    v4 = (struct s_143b40f50_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if (((uint8_t)v5 & 0x20) != 0) {
            v6 = (struct s_143b40f50_35 *)v4->f0x898_64;
            if (v6 != NULL) {
                v7 = sub_144eb3780(v6->f0x9c_32);
                if (v7 != 0) {
                    v8 = ((uint64_t)(sub_144eb37f0(((void *)(v7 + 64)))));
                    if (!((v5 >> 21) & 1) && v8 == (uint64_t)a2) {
                        sub_143b419f0(a2, v6); return;
                    }
                }
                if ((uint8_t)sub_143b41bf0(a2) == 0) {
                    return;
                }
                sub_143b41d10(a2); return;
            }
        }
    }
    if ((uint8_t)sub_143b41bf0(a2) != 0) {
        sub_143b416d0(a2); return;
    }
    return;
}

void sub_143b41080(uint32_t a1, uint32_t a2, struct s_143b41080_2 *a3, struct s_143b41080_3 *a4)
{
    struct s_143b41080_33 *v1;
    struct s_145224ba0_1 *v2;
    struct s_143b41080_34 *v3;
    struct s_143b41080_35 *v4;
    uint64_t v5, v6, v7, v8, v11, v19, v21, v23;
    bool v9, v24;
    int32_t v10, v16, v17, v18, v20, v22;
    void *v12, *v13;
    struct class_146216120 *v14;
    struct s_143b41080_37 *v15;
    uint128_t v25;
    uint16_t v26;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];
    uint8_t local_78[60];

    v1 = (struct s_143b41080_33 *)a4->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    sub_140073530(((struct class_14670d520 *)(local_e8)), a1, a2);
    if (v1->f0x0_32 != 0) {
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) != 0) {
            v2 = (struct s_145224ba0_1 *)sub_140a88b20(((struct class_14670d520 *)(local_e8)), *(uint32_u *)a4->f0x28_64);
            if (v2 != NULL) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_b8)), v2, 0);
                goto L_b6;
            }
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_d8, local_c8);
    sub_145338810(((struct s_1401013c0_1 *)(local_b8)), local_c8);
L_b6:
    sub_143b416d0(a3);
    v3 = (struct s_143b41080_34 *)sub_144fdf400(a3->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v13))->ctor(((struct s_1401013c0_1 *)(local_b8)), *(uint32_u *)(a4->f0x28_64 + 8), 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v13)), *(uint32_u *)(a4->f0x28_64 + 4));
            v14 = (struct class_146216120 *)sub_140871a00();
            if (v14 == NULL) {
                sub_14139fe30(((struct class_146404bd0 *)(v13)));
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = ((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32;
                v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v19 = v15->f0x20_64;
                v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                v21 = v18 & 0x1ffff;
                v22 = v18 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                    v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, (v19 & 0xffffffff00000000) + v21 + 0x100000000);
                    v24 = v19 == v23;
                    if (v19 != v23) {
                        v19 = v24 ? v19 : v23;
                    } else {
                        break;
                    }
                }
                if (v15->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v15, v13);
                return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v25 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_78[32] = v25;
            *(ptr_u *)local_78 = local_78;
            *(uint32_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[24] = 0;
            *(uint8_t *)&local_78[28] = 0;
            *(uint64_u *)&local_78[16] = 0xffffffff00000000;
            *(uint32_u *)&local_78[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
            ((struct class_146216120 *)(v14))->ctor(3, ((struct s_1400016d0_33 *)(v13)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
            v26 = atomic_or16((uint64_t)&v3->f0x14_16, 2);
            sub_140871790(a3->f0x9c_32, v14);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_143b413c0(struct s_143b413c0_0 *a1, struct s_143b413c0_1 *a2, struct s_143b413c0_2 *a3)
{
    struct s_143b413c0_33 *v1, *v14;
    struct s_143b413c0_34 *v2;
    struct s_143b413c0_35 *v3;
    struct s_143b413c0_36 *v4;
    uint32_t v5, v9, v10, v13, v15;
    uint64_t v6, v8;
    struct s_143b413c0_39 *v7;
    uint8_t v11;
    struct s_143b413c0_38 *v12;
    uint128_t v16, v18, v19, v22;
    void *v17;
    struct class_146663950 *v20;
    struct class_146216120 *v21;
    uint16_t v23;
    uint8_t local_288[60];
    uint8_t local_248[208];

    sub_143b416d0(a2);
    v1 = (struct s_143b413c0_33 *)a3->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b413c0_34 *)sub_143b396b0(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143b413c0_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 2) {
        return;
    }
    v4 = (struct s_143b413c0_36 *)sub_144fdf400(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v5 = *(uint32_u *)&local_248[64];
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!(v8 != (uint64_t)v3), 0)) {
        v11 = v3->f0x30_8;
        v12 = ((struct s_143b413c0_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
    }
    if (*(uint32_u *)&local_248[112] != 6) {
        *(uint32_u *)&local_248[112] = 6;
    }
    v14 = (struct s_143b413c0_33 *)a3->f0x30_64;
    v15 = v14->f0x4_32;
    if (*(uint32_u *)&local_248[136] != v15) {
        *(uint32_u *)&local_248[136] = v15;
    }
    v16 = *(uint64_u *)&local_248[200];
    *(uint64_u *)&local_288[32] = v14->f0x18_64;
    v17 = ((char *)((void *)v14)) + 8;
    v18 = *(uint128_u *)v17;
    *(uint128_u *)&local_288[16] = v18;
    if ((((uint128_t)v14->f0x18_64 ^ v16) | (v18 ^ *(uint128_u *)&local_248[184])) != 0) {
        *(uint64_u *)&local_248[200] = v14->f0x18_64;
        v19 = *(uint128_u *)v17;
        *(uint128_u *)&local_248[184] = v19;
    }
    v20 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_248)));
    if (v20 == NULL) {
        return;
    }
    v21 = (struct class_146216120 *)sub_140871a00();
    if (v21 == NULL) {
        v20->vt->vf0_deleting_dtor(v20, 1);
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v22 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_288[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_288[32] = v22;
        *(ptr_u *)local_288 = local_288;
        *(uint32_u *)&local_288[8] = 0;
        *(uint32_u *)&local_288[24] = 0;
        *(uint8_t *)&local_288[28] = 0;
        *(uint64_u *)&local_288[16] = 0xffffffff00000000;
        *(uint32_u *)&local_288[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_288)));
        ((struct class_146216120 *)(v21))->ctor(3, ((struct s_1400016d0_33 *)(v20)), 0, 405, ((uint64_t)(local_288)), 0, 0, 0);
        v23 = atomic_or16((uint64_t)&v4->f0x14_16, 2);
        sub_140871790(a2->f0x9c_32, v21);
    }
    return;
}

void sub_143b416d0(struct s_143b416d0_0 *a1)
{
    struct s_14044cb70_0 *v1;
    struct s_1450caf90_0 *v2;
    struct class_146216120 *v3;
    uint128_t v4;
    uint8_t local_78[16];
    uint8_t local_68[60];

    v1 = (struct s_14044cb70_0 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450caf90_0 *)sub_14044cb70(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        *(ptr_u *)local_68 = local_78;
        *(ptr_u *)&local_68[8] = (void *)sub_143b41880;
        *(ptr_u *)local_78 = a1;
        *(ptr_u *)&local_78[8] = v2;
        *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    } else {
        v3 = (struct class_146216120 *)sub_140871a00();
        if (v3 == NULL) {
            sub_140871790(a1->f0x9c_32, 0); return;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_68[32] = v4;
        *(ptr_u *)local_68 = local_68;
        *(uint32_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[24] = 0;
        *(uint8_t *)&local_68[28] = 0;
        *(uint64_u *)&local_68[16] = 0xffffffff00000000;
        *(uint32_u *)&local_68[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
        ((struct class_146216120 *)(v3))->ctor(5, v2, 0, 0, ((uint64_t)(local_68)), 0, 0, 0);
        sub_140871790(a1->f0x9c_32, v3);
    }
    return;
}

struct s_143b41880_16 *sub_143b41880(struct s_143b41880_0 *a1)
{
    struct s_143b41880_16 *v1;
    void *v2;

    v1 = (struct s_143b41880_16 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = (void *)v1->f0x650_64;
    VCALL(v2, 8)(v2, a1->f0x8_64, 5);
    return ((struct s_140aa81a0_35 *)(VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600)));
}

void sub_143b418e0(struct s_143b418e0_0 *a1)
{
    uint32_t v1;
    struct s_143b418e0_32 *v2;
    struct s_141b93070_0 *v3;
    struct s_143b418e0_33 *v4;
    struct class_146517ad0 *v5;
    struct class_146216120 *v6;
    uint8_t local_60[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143b418e0_32 *)sub_144e23c00(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141b93070_0 *)sub_1452efd90(v2->f0x48_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143b418e0_33 *)sub_144da10f0(v1);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_145203960(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 5, 1) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    v5 = (struct class_146517ad0 *)sub_141b93070(v3);
    v6 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_145ca3af0(((struct s_1403315c0_1 *)(local_60)));
        ((struct class_146216120 *)(v6))->ctor(3, ((struct s_1400016d0_33 *)(v5)), 0, 405, ((uint64_t)(local_60)), 0, 0, 0);
        sub_140871790(a1->f0x9c_32, v6);
    } else if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1); return;
    }
    return;
}

void sub_143b419f0(struct s_143b416d0_0 *a1, struct s_143b419f0_1 *a2)
{
    uint8_t v1;
    struct s_143b419f0_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19;
    void *v5, *v14;
    uint128_t v11, v15;
    float v20;
    uint64_t v21, v22;
    uint8_t local_68[28];
    uint8_t local_48[36];

    sub_143b416d0(a1);
    v1 = a2->f0xfa_8;
    if (v1 == 1) {
        v2 = (struct s_143b419f0_32 *)sub_144fe37f0(a2->f0x9c_32);
        v3 = v2->f0x30_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x38_64;
        } else {
            v6 = v3 - 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v5 = (void *)v2->f0x38_64;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v5)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v7) {
                            v4 = v18 | (v13 << 4);
                            goto break_b14;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b14:
        v20 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3)) + 168);
        *(ptr_u *)local_48 = a2;
        *(uint32_u *)&local_48[24] = 0x447a0000;
        *(uint64_u *)&local_48[16] = 0x46fffe0046fffe00;
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_143b42290;
        *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
        *(float_u *)&local_48[32] = v20 * 0.9f;
        v21 = (uint64_t)sub_140004380;
        v22 = (uint64_t)local_68;
    } else if (v1 != 5) {
        if (v1 > 8) {
            return;
        }
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)local_68 = a2;
        *(ptr_u *)&local_48[8] = (void *)sub_143b424d0;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        v21 = (uint64_t)sub_140004380;
        v22 = (uint64_t)local_48;
    } else {
        *(ptr_u *)local_68 = a2;
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_143b42060;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(uint64_u *)&local_68[16] = 0xc6fffe0046fffe00;
        *(uint32_u *)&local_68[24] = 0x4528b000;
        v21 = (uint64_t)sub_140004380;
        v22 = (uint64_t)local_48;
    }
    *(uint64_u *)(v22 + 24) = v21;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v22)));
    return;
}

int32_t sub_143b41bf0(struct s_143b41bf0_0 *a1)
{
    uint32_t v1;
    struct s_143b41bf0_32 *v2;
    bool v3;
    uint64_t v4, v6, v9;
    struct s_144f02e30_0 *v5;
    struct s_143b41bf0_33 *v7;
    struct s_1409df570_0 *v8;
    struct s_143b41bf0_34 *v10;
    struct s_143b41bf0_35 *v11;
    struct s_143b41bf0_36 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143b41bf0_32 *)sub_144dd7540(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x898_64;
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (__builtin_expect(!!(v3 || v4 == 0 || v5 == NULL), 0)) {
        v6 = v1;
    } else {
        v7 = (struct s_143b41bf0_33 *)sub_144f02e30(v5, 0);
        if (v7 == NULL) {
            v6 = v1;
        } else {
            v8 = (struct s_1409df570_0 *)sub_144f3a220(v7->f0xe80_32);
            if ((((void *)v8 == a1) | (v8 == NULL)) != 0) {
                v6 = v1;
            } else {
                if (((uint64_t)(sub_1409df570(v8, 0, 1))) == v4) {
                    return 0;
                }
                v6 = a1->f0x9c_32;
            }
        }
    }
    v9 = sub_144eb3780((uint32_t)v6);
    if (v9 != 0) {
        if (sub_144eb37f0(((void *)(v9 + 64))) != 0) {
            return 0;
        }
    }
    v10 = (struct s_143b41bf0_34 *)sub_144e23c00((uint32_t)v6);
    if (v10 != NULL) {
        if ((uint8_t)sub_144e23d10(v10->f0x48_32) != 0) {
            v11 = (struct s_143b41bf0_35 *)sub_144da10f0((uint32_t)v6);
            if (v11 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 5) != 0) {
                    return 0;
                }
            }
        }
    }
    v12 = (struct s_143b41bf0_36 *)sub_145453850(a1);
    if (v12 == NULL || v12->f0x1e8_16 == 0 || *(uint8_t *)(v12->f0x1e0_64 + 638) == 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_143b41d10(struct s_143b41d10_0 *a1)
{
    struct s_143b41d10_33 *v1;
    struct s_143b41d10_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v16, v17, v20, v28, v30, v32;
    bool v7, v18, v33;
    int32_t v8, v19, v25, v26, v27, v29, v31;
    void *v10, *v11, *v21, *v22;
    struct s_143b41d10_35 *v12;
    struct s_143b41d10_36 *v13;
    struct class_146216120 *v23;
    struct s_143b41d10_38 *v24;
    uint128_t v34;
    uint16_t v35;
    uint8_t local_78[60];

    v1 = (struct s_143b41d10_33 *)sub_144fdf400(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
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
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_141abcea0(((struct s_141abcea0_0 *)(v11)));
            v12 = (struct s_143b41d10_35 *)sub_142970ad0(((struct s_1400016d0_33 *)(a1)), 0);
            if (v12 != NULL) {
                if ((v12->f0xd0_32 & 0x7ff) != 73) {
                    sub_145b6aff0(((struct s_145b6b010_0 *)(v11)), sub_1446cf490(), 1);
                }
            }
            sub_145b6aff0(((struct s_145b6b010_0 *)(v11)), v12, 1);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v20 = v13->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                    v21 = (void *)v13->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v22);
                    }
                    ((struct class_1463bd850 *)((struct class_1463bd850 *)v22))->ctor_2(v11);
                    v23 = (struct class_146216120 *)sub_140871a00();
                    if (v23 == NULL) {
                        sub_145b12310(((struct class_1463bd850 *)(v22)));
                        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v25 = ((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32;
                        v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                        v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                        v28 = v24->f0x20_64;
                        v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                        v30 = v27 & 0x1ffff;
                        v31 = v27 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
                            v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v28, (v28 & 0xffffffff00000000) + v30 + 0x100000000);
                            v33 = v28 == v32;
                            if (v28 != v32) {
                                v28 = v33 ? v28 : v32;
                            } else {
                                break;
                            }
                        }
                        if (v24->f0x18_64 == 0) {
                            return;
                        }
                        sub_140189080(v24, v22); return;
                    }
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v34 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_78[32] = v34;
                    *(ptr_u *)local_78 = local_78;
                    *(uint32_u *)&local_78[8] = 0;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = 0;
                    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_78[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                    ((struct class_146216120 *)(v23))->ctor(3, ((struct s_1400016d0_33 *)(v22)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                    v35 = atomic_or16((uint64_t)&v1->f0x14_16, 2);
                    sub_140871790(a1->f0x9c_32, v23);
                    return;
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
