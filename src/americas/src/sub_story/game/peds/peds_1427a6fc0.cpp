#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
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
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155b60.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/system/system_14032a510.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ad60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140469440.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/network/network_1404d39f0.h"
#include "americas/src/sub_story/game/camera/camera_1404da630.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/audio/audio_1407a9ea0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_140866a30.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/network/network_140866dc0.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/scene/scene_140874540.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/scene/scene_140874720.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a01ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d860.h"
#include "americas/src/sub_story/game/task/ai_140c3dbf0.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_140c8b510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/network/network_140d4fbd0.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/scene/scene_140ec84f0.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/system/system_140f9ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/audio/audio_1410787e0.h"
#include "americas/src/sub_story/game/system/system_141091410.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_1410d5320.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cccd0.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c30b0.h"
#include "americas/src/sub_story/game/system/system_1417faed0.h"
#include "americas/src/sub_story/game/script/script_141834be0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/peds/peds_1419220e0.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/system/system_141a0e350.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/animation/animation_141a44bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/network/network_141b4b300.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141b9ea70.h"
#include "americas/src/sub_story/game/audio/audio_141b9ecd0.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/physics/physics_141c71c10.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdf90.h"
#include "americas/src/sub_story/game/physics/physics_141e0a510.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/audio/audio_141e780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/peds/peds_141fa9f40.h"
#include "americas/src/sub_story/game/audio/audio_141faa0a0.h"
#include "americas/src/sub_story/game/peds/peds_141faa370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141faa590.h"
#include "americas/src/sub_story/game/peds/peds_141faa620.h"
#include "americas/src/sub_story/game/peds/peds_141faa7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/peds/peds_141faaf70.h"
#include "americas/src/sub_story/game/peds/peds_141fab0d0.h"
#include "americas/src/sub_story/game/peds/peds_141fab100.h"
#include "americas/src/sub_story/game/peds/peds_141fab370.h"
#include "americas/src/sub_story/game/peds/peds_141fab460.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7270.h"
#include "americas/src/sub_story/game/audio/audio_141fcc460.h"
#include "americas/src/sub_story/game/audio/audio_141fcc4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420328f0.h"
#include "americas/src/sub_story/game/system/system_142076c50.h"
#include "americas/src/sub_story/game/network/network_1420a25d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/script/script_14257fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6d00.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/scene/scene_1427793e0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a4dd0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/physics/physics_142bc2a30.h"
#include "americas/src/sub_story/game/animation/animation_142bc47e0.h"
#include "americas/src/sub_story/game/animation/animation_142bc4cf0.h"
#include "americas/src/sub_story/game/animation/animation_142bc5000.h"
#include "americas/src/sub_story/game/animation/animation_142bc5080.h"
#include "americas/src/sub_story/game/camera/camera_142bd01a0.h"
#include "americas/src/sub_story/game/camera/camera_142bd0d30.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/camera/camera_142bdb5e0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/peds/peds_1439985c0.h"
#include "americas/src/sub_story/game/peds/peds_1439985d0.h"
#include "americas/src/sub_story/game/peds/peds_143998a60.h"
#include "americas/src/sub_story/game/peds/peds_143998af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20db0.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/network/network_143e454a0.h"
#include "americas/src/sub_story/game/network/network_143e45560.h"
#include "americas/src/sub_story/game/network/network_143e459d0.h"
#include "americas/src/sub_story/game/network/network_143e45e20.h"
#include "americas/src/sub_story/game/network/network_143e45f70.h"
#include "americas/src/sub_story/game/network/network_143e46520.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_143e4d790.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/audio/audio_1440b2e60.h"
#include "americas/src/sub_story/game/camera/camera_144d96610.h"
#include "americas/src/sub_story/game/camera/camera_144d96620.h"
#include "americas/src/sub_story/game/camera/camera_144d96630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e91e30.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_144eab7f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb70b0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144eddd90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7320.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/renderer/renderer_145201c70.h"
#include "americas/src/sub_story/game/peds/peds_14522de10.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/task/ai_1452383f0.h"
#include "americas/src/sub_story/game/camera/camera_14527b400.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145369610.h"
#include "americas/src/sub_story/game/peds/peds_14537d390.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/audio/audio_1453cc6e0.h"
#include "americas/src/sub_story/game/peds/peds_1453fae70.h"
#include "americas/src/sub_story/game/camera/camera_1453ffd00.h"
#include "americas/src/sub_story/game/peds/peds_145423820.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454dfdb0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/renderer/renderer_145541560.h"
#include "americas/src/sub_story/game/weapons/weapons_14554fd00.h"
#include "americas/src/sub_story/game/frontend/frontend_145567d80.h"
#include "americas/src/sub_story/game/audio/audio_145568150.h"
#include "americas/src/sub_story/game/physics/physics_14556ce10.h"
#include "americas/src/sub_story/game/scene/scene_14556cf70.h"
#include "americas/src/sub_story/game/audio/audio_1455bf8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/task/ai_14591fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/animation/animation_145b56080.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65c30.h"
#include "americas/src/sub_story/game/peds/peds_145ccbd70.h"
#include "americas/src/sub_story/game/peds/peds_145ccbd90.h"
#include "americas/src/sub_story/game/physics/physics_145ebbf80.h"

void sub_1427a6fc0(void)
{
    uint8_t local_20[24];

    if (*(uint64_u *)&g_149296e70 != 0) {
        sub_145ccbd70(((struct s_140107cf0_0 *)(local_20)));
        sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_1478a96d0)), 0);
        *(uint64_u *)&g_149296e70 = 0;
    }
    return;
}

uint64_t sub_1427a7000(uint16_t a1, int32_t a2)
{
    uint8_t v1;
    struct s_1427a7000_32 *v2;
    void *v3;
    uint32_t v4, v6;
    uint64_t v5;

    if (a2 > -254357271) {
        if (a2 < 814723018) {
            if (__builtin_expect(!!(a2 > 351511156), 0)) {
                if (__builtin_expect(!!(a2 == 351511157), 1)) {
                    v1 = 4;
                } else {
                    if (a2 != 766608749) {
                        return 0;
                    }
                    v1 = 9;
                }
            } else if (a2 == -254357270) {
                v1 = 10;
            } else {
                if (a2 != 297607044) {
                    return 0;
                }
                v1 = 17;
            }
        } else if (a2 < 1333506975) {
            if (a2 == 814723018) {
                v1 = 1;
            } else {
                if (a2 != 1140407460) {
                    return 0;
                }
                v1 = 7;
            }
        } else if (a2 == 1333506975) {
            v1 = 15;
        } else if (a2 == 1540321578) {
            v1 = 12;
        } else {
            if (a2 != 1586616153) {
                return 0;
            }
            v1 = 13;
        }
    } else if (a2 < -643200080) {
        if (a2 > -1596821121) {
            if (a2 == -1596821120) {
                v1 = 0;
            } else {
                if (a2 != -1528967354) {
                    return 0;
                }
                v1 = 5;
            }
        } else if (a2 == -1909320264) {
            v1 = 11;
        } else {
            if (a2 != -1671586672) {
                return 0;
            }
            v1 = 2;
        }
    } else if (a2 < -474018129) {
        if (a2 == -643200080) {
            v1 = 16;
        } else {
            if (a2 != -589450077) {
                return 0;
            }
            v1 = 8;
        }
    } else if (a2 == -474018129) {
        v1 = 6;
    } else if (a2 == -453740032) {
        v1 = 14;
    } else {
        if (a2 != -356646862) {
            return 0;
        }
        v1 = 3;
    }
    v2 = ((struct s_1403ad360_35 *)(*(ptr_u *)&g_149296e70));
    v3 = (void *)v2->f0x18_64;
    v4 = (uint8_t)(v1 + *(uint8_t *)(((char *)(v3)) + 52)) + v2->f0x30_8 * (uint32_t)a1;
    v5 = v2->f0x28_64 + (v4 >> 3);
    v6 = (((uint32_t)*(uint8_t *)(v5 + 2) << 16) | *(uint16_u *)v5) >> ((uint8_t)v4 & 7);
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v3)) + 53) & 0x1f)) & (uint8_t)v6) != 0);
}

uint64_t sub_1427a71b0(uint16_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a2 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_1427a7000(a1, *(uint32_u *)(((char *)(a3)) + v3));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t sub_1427a7200(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_1427a7200_32 *v1;
    uint16_t v2;
    struct s_1427a7200_33 *v3;
    uint32_t v4, v5, v7, v9, v12, v14;
    uint64_t v6, v8, v16;
    uint8_t v10;
    void *v11, *v15;
    struct s_1427a7200_34 *v13;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149296e70));
    if (v1 == NULL) {
        v2 = *(uint16_u *)&g_1478a9638;
        *(uint16_u *)a1 = v2;
        return   v2;
    }
    v3 = (struct s_1427a7200_33 *)sub_1400bf810(a2, 0, 0);
    v4 = v1->f0x0_32;
    if (v4 == 0) {
        v2 = *(uint16_u *)&g_1478a9638;
        *(uint16_u *)a1 = v2;
        return   v2;
    }
    v5 = v3->f0x21c_32;
    if (v5 == 0) {
        v2 = *(uint16_u *)&g_1478a9638;
        *(uint16_u *)a1 = v2;
        return   v2;
    }
    v6 = v1->f0x8_64;
    v7 = v4 - 1;
    v8 = v5 & v7;
    v9 = *(uint32_u *)(v6 + (v8 << 3));
    v10 = v9 != 0;
    if (((v9 == v5) | (v9 == 0)) == 0) {
        v11 = (void *)(v6 + 8);
        do {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v6) >> 3) & v7;
            v12 = *(uint32_u *)(v6 + (v8 << 3));
            v10 = v12 != 0;
        } while (v12 != 0 && v12 != v5);
    }
    if (v10 == 0) {
        v2 = *(uint16_u *)&g_1478a9638;
        *(uint16_u *)a1 = v2;
        return   v2;
    }
    v13 = (struct s_1427a7200_34 *)sub_140fb4c70(a2);
    if (v13 == NULL) {
        v2 = *(uint16_u *)&g_1478a9638;
        *(uint16_u *)a1 = v2;
        return   v2;
    }
    v14 = v13->f0x4_32;
    if (v14 == 0) {
        v2 = *(uint16_u *)&g_1478a9638;
        *(uint16_u *)a1 = v2;
        return   v2;
    }
    v15 = (void *)v13->f0x8_64;
    v16 = 0;
    while (*(uint32_u *)v15 != a3) {
        v16 = v16 + 1;
        if (v14 == v16) {
            v2 = *(uint16_u *)&g_1478a9638;
            *(uint16_u *)a1 = v2;
            return   v2;
        }
        v15 = ((char *)(v15)) + 32;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1454dfdb0)(a1, (uint16_t)(*(uint16_u *)(v6 + (v8 << 3) + 4) + (uint32_t)v16))));
}

int32_t sub_1427a7300(uint64_t a1, uint32_t a2, struct s_1427a7300_2 *a3)
{
    uint16_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;
    uint16_t local_2a;

    sub_1427a7200(&local_2a, a1, a2);
    v1 = local_2a;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = a3->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (uint64_t)v3 << 2;
            v5 = 0;
            v2 = 0;
            do {
                v6 = sub_140fb5140(v1, *(uint32_u *)(((char *)((void *)a3)) + v5 + 8));
                v5 = v5 + 4;
                v2 = v2 + (uint8_t)v6;
            } while (v4 != v5);
        }
    }
    return v2;
}

void sub_1427a7370(void)
{
    uint8_t local_88[9];
    uint8_t local_70[88];

    sub_140324570(((struct s_140324570_0 *)(local_70)), &g_1478a9648, 1);
    sub_145ccbd90(((struct s_140107cf0_0 *)(local_88)));
    *(uint8_t *)&local_88[8] = *(uint8_t *)&local_88[8] | 8;
    sub_140107cf0(((struct s_140107cf0_0 *)(local_88)), ((struct s_140108000_1 *)(&g_1478a9648)), 0);
    *(uint64_u *)&g_1478a9640 = 0;
    sub_140324490(((struct s_140324490_0 *)(local_70)));
    return;
}

void sub_1427a73e0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_1427a73e0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_1427a73e0_32 *)sub_140dddf80(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            v2 = *(uint32_u *)(v1->f0x10_64 + ((uint64_t)f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) << 2));
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1427a7450(void *a1, uint32_t a2, struct s_1427a7450_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8;
    uint64_t v5, v9, v10, v11, v12;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = *(uint32_u *)a1 + 16;
    v2 = (a3->f0x4_32 + 15) >> 4;
    v3 = v1 >> 4;
    if (v3 <= v2) {
        v4 = v2;
    } else {
        v5 = v2;
        do {
            *(uint64_u *)(((char *)((void *)a3)) + (v5 << 3) + 8) = sub_144f97130(128);
            v5 = v5 + 1;
        } while (v3 != v5);
        a3->f0x4_32 = v1 & 0xfffffff0;
        v4 = v3;
    }
    v6 = a3->f0x0_32;
    v7 = v6 + 16;
    a3->f0x0_32 = v6 + 1;
    v8 = v7 >> 4;
    if (__builtin_expect(!!(v8 > v4), 0)) {
        v9 = v4;
        do {
            *(uint64_u *)(((char *)((void *)a3)) + (v9 << 3) + 8) = sub_144f97130(128);
            v9 = v9 + 1;
        } while (v8 != v9);
        a3->f0x4_32 = v7 & 0xfffffff0;
    }
    v10 = *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)(v6 >> 4) << 3) + 8) + ((uint64_t)(v6 & 0xf) << 3);
    *(uint64_u *)v10 = 257;
    *(uint32_u *)(v10 + 4) = a2;
    v11 = *(uint32_u *)a1;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)local_60 = a1;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_50[8] = v11;
    v12 = a3->f0x0_32;
    *(ptr_u *)local_70 = a3;
    *(uint64_u *)&local_70[8] = v12;
    sub_145541560(a3, ((struct s_145541560_1 *)(local_80)), ((struct s_140007210_32 *)(local_70)), ((struct s_140045f20_0 *)(local_60)), ((uint64_t)(local_50)));
    *(uint16_u *)(a3->f0x8_64 + 10) = 0;
    return;
}

int32_t sub_1427a7570(struct s_1427a7570_0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v6, v9, v11;
    uint32_t v2, v3, v4, v7, v8;
    void *v5;
    struct s_1427a7570_32 *v10;

    v1 = sub_1409d3e70(0xabca01e5, 0);
    v2 = *(uint32_u *)a2;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (((v2 != 0) & (uint8_t)v1) != 1) {
        return v3;
    }
    v4 = a1->f0x8c_32;
    v5 = (void *)a1->f0x90_64;
    v6 = 0;
    do {
        v7 = (uint32_t)sub_144da2350(((void *)(v6)));
        v8 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)(v7 >> 4) << 3) + 8) + ((uint64_t)(v7 & 0xf) << 3) + 4);
        if (v8 == 0) goto continue_b6;
        v9 = sub_14537e320(v4, v5);
        v10 = (struct s_1427a7570_32 *)sub_140065fb0((uint8_t)v9, v8);
        if (v10 == NULL) goto continue_b6;
        if ((uint8_t)sub_1411d6060(v10->f0x18_32) != 0) {
            return v3;
        }
        v11 = sub_14537e320(v4, v5);
        if ((uint8_t)sub_143e47b90((uint8_t)v11, v8, 0x16962b54) == 0) {
            return v3;
        }
    continue_b6:
        v6 = v6 + 1;
    } while (v2 != v6);
    return 0;
}

void sub_1427a7630(struct s_1427a7630_0 *a1)
{
    uint64_t v1, v3, v5, v8, v12, v16, v17, v23, v24, v25;
    int32_t v2;
    uint32_t v4, v9, v10, v11, v13, v14, v15, v18, v19, v22, v26, v28;
    struct s_1427a7630_32 *v6;
    void *v7, *v21, *v27;
    uint8_t v20;
    uint8_t local_6088[44];
    uint32_t local_605c;
    uint8_t local_6058[16];
    uint8_t local_6048[24584];

    __chkstk();
    *(ptr_u *)&local_6058[8] = local_6048;
    *(uint64_u *)local_6058 = 2048;
    v1 = 0;
    do {
        *(v256_u *)(local_6088 + (v1 << 2) + 64) = v256(0, 0, 0, 0);
        v1 = v1 + 8;
    } while (v1 != 2048);
    v2 = a1->f0x0_32 - 1;
    if (v2 < 0) {
        sub_141fa9f40(a1);
    } else {
        v3 = (uint32_t)v2;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 >> 4 << 3) + 8) + ((uint64_t)((uint32_t)v3 & 0xf) << 3);
            if (*(uint8_t *)v5 != 4) goto continue_b26;
            if ((*(uint8_t *)(v5 + 2) & 1) != 0) goto continue_b26;
            v6 = (struct s_1427a7630_32 *)sub_140ec84f0(a1, (uint32_t)v3);
            v7 = (void *)a1->f0x90_64;
            v8 = *(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)v6->f0x3_8 << 3)) + 632) + ((uint32_t)*(uint8_t *)(v5 + 3) << 7);
            v9 = *(uint32_u *)(v8 + 84);
            if (v9 == 0) goto continue_b26;
            v10 = *(uint32_u *)(v5 + 4);
            v11 = *(uint32_u *)(v8 + 60);
            v12 = sub_14537e320(a1->f0x8c_32, v7);
            sub_143e49490(&local_605c, (uint8_t)v12, v10, v11);
            v13 = local_605c;
            v14 = *(uint32_u *)local_6058;
            v15 = v13 == 0 ? v9 : v13;
            if (v14 == 0) {
                v16 = 0;
            } else {
                v17 = *(uint64_u *)&local_6058[8];
                v18 = v14 - 1;
                v16 = v15 & v18;
                v19 = *(uint32_u *)(v17 + (v16 << 2));
                v20 = v19 != 0;
                if (v19 != 0 && v19 != v15) {
                    v21 = (void *)(v17 + 4);
                    do {
                        v16 = (uint32_t)(((uint64_t)v21 + (v16 << 2) - v17) >> 2) & v18;
                        v22 = *(uint32_u *)(v17 + (v16 << 2));
                        v20 = v22 != 0;
                    } while (v22 != 0 && v22 != v15);
                }
                if (v20 == 0) goto L_b19;
                for (;;) {
                    if (v14 == (uint32_t)v16) goto L_b19;
                    if (*(uint32_u *)(v17 + ((uint64_t)(uint32_t)v16 << 2)) != 0) break;
                    v16 = (uint32_t)v16 + 1;
                }
            }
            if (__builtin_expect(!!((uint32_t)v16 != v14), 1)) {
                sub_141834be0(a1, (uint32_t)v3);
                goto continue_b26;
            }
        L_b19:
            v23 = v4;
            sub_142778000(v15, ((struct s_140003fc0_0 *)(local_6058)));
            if (v4 == 0) {
                *(uint32_u *)(local_6088 + (v23 << 2) + 8256) = v9;
                v4 = v4 + 1;
            } else if (v4 != 4096) {
                v24 = v23 << 2;
                v25 = 0;
                while (*(uint32_u *)(local_6088 + v25 + 8256) != v9) {
                    v25 = v25 + 4;
                    if (v24 == v25) {
                        *(uint32_u *)(local_6088 + (v23 << 2) + 8256) = v9;
                        v4 = v4 + 1;
                        break;
                    }
                }
            } else {
                sub_141834be0(a1, (uint32_t)v3);
            }
        continue_b26:
            if ((int64_t)v3 > 0) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
        v26 = *(uint32_u *)&local_6058[4];
        sub_141fa9f40(a1);
        if (v26 == 0) {
            return;
        }
        v27 = *(ptr_u *)&local_6058[8];
        v28 = v26;
        do {
            if (*(uint32_u *)v27 != 0) {
                *(uint32_u *)v27 = 0;
                v28 = v28 - 1;
            }
            v27 = ((char *)(v27)) + 4;
        } while (v28 != 0);
    }
    return;
}

void sub_1427a7840(struct s_1427a7840_0 *a1, struct s_1427a7840_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v2, v7, v9, v11, v13, v18, v21, v23, v25, v26, v28, v29, v32, v34, v35, v36, v40, v41,
        v43, v44, v46, v47, v50, v52, v53, v54, v63, v65, v68, v74, v75, v77, v78, v81, v83, v84, v85,
        v87, v89, v92, v93, v94, v95, v96, v99, v100, v103, v104, v106, v108, v109, v112, v113, v114,
        v115, v116, v117, v119, v120, v123, v124, v125, v126, v127, v128, v130, v131, v134, v135, v136,
        v137, v138, v139, v140, v146, v147, v151, v153, v154, v155, v156, v157, v161, v162, v164, v166,
        v167, v170, v171, v172, v173, v175, v176, v179, v180;
    int8_t v3, v12, v16, v17, v55, v60, v62, v64, v72, v73, v102, v174;
    uint64_t v4, v5, v8, v10, v14, v38, v39, v56, v59, v66, v67, v69, v70, v86, v88, v91, v97, v98, v101,
        v141, v142, v143, v144, v148, v158, v159, v160, v177, v181;
    void *v6, *v15, *v19, *v24, *v30, *v33, *v42, *v48, *v51, *v57, *v61, *v71, *v79, *v82, *v105, *v110,
        *v121, *v132, *v145, *v149, *v150, *v163, *v168, *v178;
    struct s_1427a7840_33 *v20;
    bool v22, v37, v58, v152;
    uint128_t v27, v31, v45, v49, v76, v80, v107, v111, v118, v122, v129, v133, v165, v169;
    struct s_1427a7840_35 *v90;
    uint8_t local_d5;

    v1 = a1->f0x9c_32;
    a1->f0x98_32 = 0;
    v2 = v1 + 2;
    if (v2 <= 128) {
        v3 = (uint8_t)v2 / 3;
        v4 = (uint32_t)v3 + 43 - v2 / 3;
        v5 = v3;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 160) = sub_144f97130(128);
            v5 = v5 + 1;
        } while (v4 != v5);
        a1->f0x9c_32 = 129;
    }
    a1->f0x1fc_32 = 0;
    if (a1->f0x1f8_32 <= 4) {
        v6 = (void *)sub_144d9c140(8, 40);
        v7 = a1->f0x1fc_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(a1->f0x200_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x200_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x200_64 = (uint64_t)v6;
        a1->f0x1f8_32 = 5;
    }
    v9 = a1->f0x0_32;
    if (v9 == 0) {
        sub_14537d390(a1); return;
    }
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = (uint32_t)sub_144da2350(((void *)(v10)));
        v14 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v13 >> 4) << 3) + 8) + ((uint64_t)(v13 & 0xf) << 3);
        v15 = (void *)(v14 + 2);
        v16 = *(uint8_t *)v15;
        r12 = (r12 & 0xffffffffffffff00) | v16;
        if ((v16 & 1) != 0) goto continue_b140;
        v17 = *(uint8_t *)v14;
        if (v17 == 4) {
            v18 = a1->f0x98_32;
            if (v18 > 127) goto continue_b140;
            v19 = (void *)a1->f0x90_64;
            v20 = ((struct s_1427a7840_33 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v12 << 3))));
            v21 = v20->f0x1a8_32;
            v22 = v21 == 0;
            if (v22) {
                v23 = 0xffffffff;
                v24 = (void *)v20->f0x1b0_64;
            } else {
                v25 = *(uint32_u *)(v14 + 4);
                v24 = (void *)v20->f0x1b0_64;
                v26 = v21 - 1;
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v25 >> 7;
                for (;;) {
                    v29 = v28 & v26;
                    v30 = ((char *)(v24)) + (uint64_t)v29 * 1680;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = ((char *)(v30)) + 16;
                        v34 = (uint16_t)v32;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(((char *)(v33)) + (uint64_t)v35 * 104) == v25) {
                                v23 = v35 | (v29 << 4);
                                goto break_b43;
                            }
                            v36 = (v34 - 1) & v34;
                            v34 = v36;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v28 = v29 + 1;
                }
            }
        break_b43:
            v37 = v23 == -1;
            v38 = (v37 ? 0 : (uint64_t)(v23 & 0xf) * 104 + ((uint64_t)(v23 >> 4) * 1680 + (uint64_t)v24) + 16) + 8;
            v39 = v37 ? 0 : v38;
            v40 = v20->f0x1b8_32;
            if (__builtin_expect(!!(v40 == 0), 0)) {
                v41 = 0xffffffff;
                v42 = (void *)v20->f0x1c0_64;
            } else {
                v43 = *(uint32_u *)(v14 + 4);
                v42 = (void *)v20->f0x1c0_64;
                v44 = v40 - 1;
                v45 = (uint8_t)v43 & 0x7f;
                v46 = v43 >> 7;
                for (;;) {
                    v47 = v46 & v44;
                    v48 = ((char *)(v42)) + (uint64_t)v47 * 1168;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v50 != 0) {
                        v51 = ((char *)(v48)) + 16;
                        v52 = (uint16_t)v50;
                        do {
                            v53 = ctz32(v52);
                            if (*(uint32_u *)(((char *)(v51)) + (uint64_t)v53 * 72) != v43) goto continue_1427a7c87;
                            v41 = v53 | (v47 << 4);
                            goto L_b55;
                        continue_1427a7c87:
                            v54 = (v52 - 1) & v52;
                            v52 = v54;
                        } while (v52 != 0);
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                    v46 = v47 + 1;
                }
                v41 = 0xffffffff;
            }
        L_b55:
            v55 = *(uint8_t *)(v14 + 3);
            v56 = v20->f0x190_64;
            v57 = (void *)v20->f0x278_64;
            v58 = v41 == -1;
            v59 = v58 ? 0 : (v58 ? 0 : (uint64_t)(v41 >> 4) * 1168 + (uint64_t)v42 + (uint64_t)(v41 & 0xf) * 72 + 16) + 8;
            if (__builtin_expect(!!(v37), 0)) {
                v60 = 0;
            } else {
                v60 = *(uint64_u *)v38 != 0;
            }
            if (((v56 != 0) & (v57 != NULL)) != 1) goto continue_b140;
            v61 = ((char *)(v57)) + ((uint32_t)v55 << 7);
            v11 = v11 + v60;
            if (__builtin_expect(!!(v11 >= 64), 1)) {
                if ((uint8_t)sub_143e494b0(*(uint32_u *)(((char *)(v61)) + 84)) != 0) {
                    v11 = v11 - 1;
                    v62 = (uint8_t)r12 | 1;
                    *(uint8_t *)v15 = v62;
                    r12 = (r12 & 0xffffffffffffff00) | v62;
                    goto continue_b140;
                }
                v63 = a1->f0x0_32;
                if (v63 == 0) {
                    v64 = (uint8_t)r12 | 1;
                    *(uint8_t *)v15 = v64;
                    r12 = (r12 & 0xffffffffffffff00) | v64;
                    goto continue_b140;
                }
                v65 = v21 - 1;
                v66 = 0;
                v67 = 0;
                for (;;) {
                    v68 = (uint32_t)sub_144da2350(((void *)(v66)));
                    v69 = v68 & 0xf;
                    v70 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v68 >> 4) << 3) + 8) + (v69 << 3);
                    v71 = (void *)(v70 + 2);
                    v72 = *(uint8_t *)v71;
                    if ((v72 & 1) != 0) goto continue_b76;
                    v73 = *(uint8_t *)v70;
                    v74 = *(uint8_t *)(v70 + 3);
                    v67 = v73 == 2 ? v74 : (uint32_t)(uint8_t)v67;
                    if (v73 != 4 || v22) goto continue_b76;
                    v75 = *(uint32_u *)(v70 + 4);
                    v76 = (uint8_t)v75 & 0x7f;
                    v77 = v75 >> 7;
                    for (;;) {
                        v78 = v77 & v65;
                        v79 = ((char *)(v24)) + (uint64_t)v78 * 1680;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v81 != 0) {
                            v82 = ((char *)(v79)) + 16;
                            v83 = (uint16_t)v81;
                            do {
                                v84 = ctz32(v83);
                                if (*(uint32_u *)(((char *)(v82)) + (uint64_t)v84 * 104) != v75) goto continue_1427a7e7f;
                                v85 = (v78 << 4) | v84;
                                if (v85 == -1) goto continue_b76;
                                if (*(uint64_u *)(((char *)(v24)) + (uint64_t)(v85 >> 4) * 1680 + (uint64_t)(v84 & 0xf) * 104 + 24) == 0) goto continue_b76;
                                local_d5 = v72;
                                v86 = *(uint64_u *)(*(uint64_u *)(((char *)(v19)) + (v67 << 3)) + 632) + (v74 << 7);
                                if ((uint8_t)sub_143e494b0(*(uint32_u *)(v86 + 84)) == 0) goto continue_b76;
                                if (__builtin_expect(!!(v18 == 0), 1)) {
                                    v87 = 0;
                                    v88 = 0;
                                } else {
                                    v88 = 0;
                                    do {
                                        v89 = (uint32_t)sub_144da2350(((void *)(v88)));
                                        v90 = ((struct s_140082520_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v89 / 3) << 3) + 160) + (uint64_t)(v89 % 3) * 40)));
                                        if (v90 != NULL && v90->f0x50_32 == *(uint32_u *)(v86 + 80)) {
                                            v87 = v18;
                                            goto L_b146;
                                        }
                                        v88 = v88 + 1;
                                    } while (v18 != v88);
                                    v87 = v18;
                                    v88 = v18;
                                }
                            L_b146:
                                if (__builtin_expect(!!(v88 != v87), 1)) {
                                    v91 = ((uint64_t)(sub_144da2350(((void *)(v88)))));
                                    v92 = (uint32_t)v91 + 1;
                                    if (__builtin_expect(!!(v18 == v92), 0)) {
                                        v93 = v18;
                                    } else {
                                        v94 = v92;
                                        v95 = v18 - v92;
                                        do {
                                            v96 = (uint32_t)v91 + 1;
                                            v97 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v96 / 3) << 3) + 160) + (uint64_t)(v94 % 3) * 40;
                                            v98 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v91 / 3) << 3) + 160) + (uint64_t)((uint32_t)v91 % 3) * 40;
                                            *(uint64_u *)(v98 + 32) = *(uint64_u *)(v97 + 32);
                                            *(v256_u *)v98 = *(v256_u *)v97;
                                            v94 = v94 + 1;
                                            v91 = v96;
                                            v95 = v95 - 1;
                                        } while (v95 != 0);
                                        v93 = a1->f0x98_32;
                                        v72 = *(uint8_t *)v71;
                                        local_d5 = v72;
                                    }
                                    a1->f0x98_32 = v93 - 1;
                                }
                                *(uint8_t *)v71 = v72 | 1;
                                v99 = v11 - 1;
                                goto L_b78;
                            continue_1427a7e7f:
                                v100 = (v83 - 1) & v83;
                                v83 = v100;
                            } while (v83 != 0);
                        }
                        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) goto continue_b76;
                        v77 = v78 + 1;
                    }
                L_b78:
                    if (__builtin_expect(!!(v99 <= 63), 0)) {
                        v11 = 63;
                        break;
                    }
                    v101 = (v69 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v11 = v99;
                    v102 = (uint8_t)v101 | 1;
                    *(uint8_t *)v15 = v102;
                    r12 = (v101 & 0xffffffffffffff00) | v102;
                    goto continue_b140;
                continue_b76:
                    v66 = v66 + 1;
                    if (v66 == v63) {
                        v99 = v11;
                        goto L_b78;
                    }
                }
            }
            if (a2 != NULL) {
                v103 = a2->f0x0_32;
                if (v103 != 0) {
                    v104 = *(uint32_u *)(v14 + 4);
                    v105 = (void *)a2->f0x8_64;
                    v106 = v103 - 1;
                    v107 = (uint8_t)v104 & 0x7f;
                    v108 = v104 >> 7;
                    for (;;) {
                        v109 = v108 & v106;
                        v110 = ((char *)(v105)) + (uint64_t)v109 * 144;
                        v111 = *(uint128_t *)v110;
                        v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v112 != 0) {
                            v113 = (uint16_t)v112;
                            do {
                                v114 = ctz32(v113);
                                if (*(uint32_u *)(((char *)(v110)) + ((uint64_t)v114 << 3) + 16) != v104) goto continue_1427a7faa;
                                v115 = (v109 << 4) | v114;
                                if (v115 == -1) goto break_1427a800c;
                                if ((*(uint8_t *)(((char *)(v105)) + (uint64_t)(v115 >> 4) * 144 + ((uint64_t)(v114 & 0xf) << 3) + 20) & 2) == 0) goto break_1427a800c;
                                *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                                r12 = v56;
                                goto continue_b140;
                            continue_1427a7faa:
                                v116 = (v113 - 1) & v113;
                                v113 = v116;
                            } while (v113 != 0);
                        }
                        if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) break;
                        v108 = v109 + 1;
                    }
                break_1427a800c:
                    v117 = *(uint32_u *)(((char *)(v61)) + 84);
                    v118 = (uint8_t)v117 & 0x7f;
                    v119 = v117 >> 7;
                    for (;;) {
                        v120 = v119 & v106;
                        v121 = ((char *)(v105)) + (uint64_t)v120 * 144;
                        v122 = *(uint128_t *)v121;
                        v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v123 != 0) {
                            v124 = (uint16_t)v123;
                            do {
                                v125 = ctz32(v124);
                                if (*(uint32_u *)(((char *)(v121)) + ((uint64_t)v125 << 3) + 16) != v117) goto continue_1427a8059;
                                v126 = (v120 << 4) | v125;
                                if (v126 == -1) goto break_1427a80a9;
                                if ((*(uint8_t *)(((char *)(v105)) + (uint64_t)(v126 >> 4) * 144 + ((uint64_t)(v125 & 0xf) << 3) + 20) & 1) == 0) goto break_1427a80a9;
                                *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                                r12 = v56;
                                goto continue_b140;
                            continue_1427a8059:
                                v127 = (v124 - 1) & v124;
                                v124 = v127;
                            } while (v124 != 0);
                        }
                        if (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) != 0) break;
                        v119 = v120 + 1;
                    }
                break_1427a80a9:
                    v128 = *(uint32_u *)(((char *)(v61)) + 80);
                    v129 = (uint8_t)v128 & 0x7f;
                    v130 = v128 >> 7;
                    for (;;) {
                        v131 = v130 & v106;
                        v132 = ((char *)(v105)) + (uint64_t)v131 * 144;
                        v133 = *(uint128_t *)v132;
                        v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v134 != 0) {
                            v135 = (uint16_t)v134;
                            do {
                                v136 = ctz32(v135);
                                if (*(uint32_u *)(((char *)(v132)) + ((uint64_t)v136 << 3) + 16) != v128) goto continue_1427a80f6;
                                v137 = (v131 << 4) | v136;
                                if (v137 == -1) goto break_b137;
                                if ((*(uint8_t *)(((char *)(v105)) + (uint64_t)(v137 >> 4) * 144 + ((uint64_t)(v136 & 0xf) << 3) + 20) & 0x20) == 0) goto break_b137;
                                v138 = v103 << 4;
                                if (v138 == 0) {
                                    v139 = 0;
                                } else {
                                    v139 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v105)) + (uint64_t)(v139 >> 4) * 144 + (v139 & 0xf)))) break;
                                        v140 = v139 + 1;
                                        if (__builtin_expect(!!(v138 == v140), 1)) {
                                            v139 = v138;
                                            break;
                                        }
                                        v139 = v140;
                                    }
                                }
                                v141 = (uint64_t)v138 * 9;
                                v142 = (uint64_t)(v139 >> 4) * 144 + ((uint64_t)(v139 & 0xf) << 3);
                                if (v142 == v141) goto break_b137;
                                v143 = v141 + 16;
                                v144 = v142 + 16;
                                do {
                                    v145 = ((char *)(v105)) + v144;
                                    if ((*(uint8_t *)(((char *)(v145)) + 4) & 0x20) != 0) {
                                        v146 = *(uint32_u *)v145;
                                        if (v128 != v146) {
                                            v147 = a1->f0x294_32;
                                            if (__builtin_expect(!!(v147 == a1->f0x290_32), 0)) {
                                                sub_145b28450(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 656)), (v147 < 2 ? 1 : v147 >> 1) + v147);
                                                v148 = a1->f0x294_32;
                                            } else {
                                                v148 = v147;
                                            }
                                            v149 = (void *)a1->f0x298_64;
                                            a1->f0x294_32 = v148 + 1;
                                            v150 = ((char *)(v149)) + (uint64_t)(uint32_t)v148 * 12;
                                            *(uint32_u *)v150 = v128;
                                            *(uint32_u *)(((char *)(v150)) + 4) = v146;
                                            *(uint8_t *)(((char *)(v150)) + 8) = v12;
                                            goto break_b137;
                                        }
                                    }
                                    if (v139 == v138) {
                                        v151 = v138;
                                        goto continue_b126;
                                    }
                                    v151 = v139 + 1;
                                    for (;;) {
                                        v152 = v151 == v138;
                                        if (v151 >= v138) {
                                            if (v152) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v105)) + (uint64_t)(v151 >> 4) * 144 + (v151 & 0xf)))) goto continue_b126;
                                        v151 = v151 + 1;
                                    }
                                    v151 = v138;
                                continue_b126:
                                    v144 = (uint64_t)(v151 >> 4) * 144 + ((uint64_t)(v151 & 0xf) << 3) + 16;
                                    v139 = v151;
                                } while (v144 != v143);
                                goto break_b137;
                            continue_1427a80f6:
                                v153 = (v135 - 1) & v135;
                                v135 = v153;
                            } while (v135 != 0);
                        }
                        if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                        v130 = v131 + 1;
                    }
                }
            }
        break_b137:
            if ((((*(uint64_u *)(((char *)(v61)) + 16) == 0) | v60) & 1) == 0) {
                r12 = v56;
                goto continue_b140;
            }
            v154 = a1->f0x98_32;
            v155 = a1->f0x9c_32 + 2;
            v156 = v155 / 3;
            a1->f0x98_32 = v154 + 1;
            v157 = (v154 + 3) / 3;
            if (__builtin_expect(!!(v157 > v156), 1)) {
                v158 = v156;
                do {
                    *(uint64_u *)(((char *)((void *)a1)) + (v158 << 3) + 160) = sub_144f97130(128);
                    v158 = v158 + 1;
                } while (v157 != v158);
                a1->f0x9c_32 = v157 * 3;
            }
            v159 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v154 / 3) << 3) + 160) + (uint64_t)(v154 % 3) * 40;
            *(ptr_u *)v159 = v61;
            *(uint64_u *)(v159 + 8) = v56 + (uint64_t)v55 * 24;
            *(uint8_t *)(v159 + 16) = v12;
            *(uint32_u *)(v159 + 17) = 0;
            *(uint32_u *)(v159 + 20) = 0;
            *(uint64_u *)(v159 + 24) = v39;
            *(uint64_u *)(v159 + 32) = v59;
            r12 = v56;
        } else if (v17 == 3) {
            v160 = ((uint32_t)((uint64_t)*(uint8_t *)(v14 + 3) * 5) << 4) + *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v12 << 3)) + 648);
            if (a2 != NULL) {
                v161 = a2->f0x0_32;
                if (v161 != 0) {
                    v162 = *(uint32_u *)(v14 + 4);
                    v163 = (void *)a2->f0x8_64;
                    v164 = v161 - 1;
                    v165 = (uint8_t)v162 & 0x7f;
                    v166 = v162 >> 7;
                    for (;;) {
                        v167 = v166 & v164;
                        v168 = ((char *)(v163)) + (uint64_t)v167 * 144;
                        v169 = *(uint128_t *)v168;
                        v170 = movemask8x16(v_eq8x16(v169, v_shuffle8x16(v165, v165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v170 != 0) {
                            v171 = (uint16_t)v170;
                            do {
                                v172 = ctz32(v171);
                                if (*(uint32_u *)(((char *)(v168)) + ((uint64_t)v172 << 3) + 16) != v162) goto continue_1427a7a27;
                                v173 = (v167 << 4) | v172;
                                if (v173 == -1 || (*(uint8_t *)(((char *)(v163)) + (uint64_t)(v173 >> 4) * 144 + ((uint64_t)(v172 & 0xf) << 3) + 20) & 4) == 0) goto break_b36;
                                v174 = (uint8_t)r12 | 1;
                                *(uint8_t *)v15 = v174;
                                r12 = (r12 & 0xffffffffffffff00) | v174;
                                goto continue_b140;
                            continue_1427a7a27:
                                v175 = (v171 - 1) & v171;
                                v171 = v175;
                            } while (v171 != 0);
                        }
                        if (movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0)) != 0) break;
                        v166 = v167 + 1;
                    }
                }
            }
        break_b36:
            v176 = a1->f0x1fc_32;
            if (v176 != a1->f0x1f8_32) {
                v177 = v176;
                v178 = (void *)a1->f0x200_64;
            } else {
                v179 = (v176 < 2 ? 1 : v176 >> 1) + v176;
                v178 = (void *)sub_144d9c140(8, (uint64_t)v179 << 3);
                v180 = a1->f0x1fc_32;
                if (__builtin_expect(!!(v180 != 0), 0)) {
                    memcpy(v178, ((void *)(a1->f0x200_64)), (uint64_t)v180 << 3);
                }
                v181 = a1->f0x200_64;
                if (v181 != 0) {
                    sub_144d9c130(v181);
                }
                a1->f0x200_64 = (uint64_t)v178;
                a1->f0x1f8_32 = v179;
                v177 = a1->f0x1fc_32;
            }
            a1->f0x1fc_32 = v177 + 1;
            *(uint64_u *)(((char *)(v178)) + ((uint64_t)(uint32_t)v177 << 3)) = v160;
        } else if (v17 == 2) {
            v12 = *(uint8_t *)(v14 + 3);
        }
    continue_b140:
        v10 = v10 + 1;
    } while (v10 != v9);
    sub_14537d390(a1); return;
}

void sub_1427a85b0(struct s_1427a85b0_0 *a1, uint32_t a2)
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

void sub_1427a8720(struct s_1427a8720_0 *a1, uint32_t a2)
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

int8_t sub_1427a8890(struct s_1427a8890_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v16, v17, v18, v20, v24, v32, v34, v43, v44, v47;
    void *v3, *v4, *v5, *v15, *v21, *v27, *v31, *v38, *v42, *v48;
    uint64_t v6, v7, v8, v12, v14, v22, v23, v25, v28, v29, v30, v36, v39, v40, v41, v45, v46;
    struct s_1427a8890_32 *v9;
    uint16_t v10, v26, v37;
    struct s_1427a8890_33 *v11, *v13, *v35;
    bool v19;
    int32_t v33;
    struct s_1427a8890_35 *v49;
    uint8_t local_41;

    v1 = a1->f0x1fc_32;
    if (v1 != 0) {
        v2 = a1->f0x8c_32;
        v3 = (void *)a1->f0x90_64;
        v4 = (void *)a1->f0x200_64;
        v5 = ((char *)(v4)) + ((uint64_t)v1 << 3);
        v6 = sub_14537e320(v2, v3);
        do {
            v7 = (uint32_t)v6;
            v8 = *(uint32_u *)*(uint64_u *)v4;
            for (;;) {
                v9 = (struct s_1427a8890_32 *)sub_1406d2a80(v7, v8);
                if (v9 == NULL) break;
                v10 = v9->f0x18_16;
                if (v10 != 0) {
                    v11 = (struct s_1427a8890_33 *)v9->f0x10_64;
                    v12 = v10;
                    v13 = v11;
                    do {
                        v14 = v12 >> 1;
                        v15 = ((char *)((void *)v13)) + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
                        v16 = *(uint32_u *)v15;
                        v12 = v16 >= a2 ? v14 : ~v14 + v12;
                        v13 = (struct s_1427a8890_33 *)(v16 < a2 ? (uint64_t)v15 + 24 : (uint64_t)v13);
                    } while ((int64_t)v12 > 0);
                    if ((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v10 * 24 && v13->f0x0_32 == a2) {
                        return 1;
                    }
                }
                v17 = v9->f0x4_32;
                if (v17 == 0) break;
                v7 = (uint32_t)sub_14537e320(v2, v3);
                v8 = v17;
            }
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
    }
    v18 = a1->f0x98_32;
    v19 = v18 == 0;
    if (v19) {
        return 0;
    }
    v20 = a1->f0x8c_32;
    v21 = (void *)a1->f0x90_64;
    v22 = sub_14537e320(v20, v21);
    local_41 = v22;
    v23 = 0;
    do {
        v24 = (uint32_t)sub_144da2350(((void *)(v23)));
        v25 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v24 / 3) << 3) + 160) + (uint64_t)(v24 % 3) * 40;
        v9 = (struct s_1427a8890_32 *)sub_140065fb0((uint8_t)v22, *(uint32_u *)*(uint64_u *)(v25 + 8));
        if (v9 == NULL) goto continue_b33;
        do {
            v26 = v9->f0x38_16;
            if (v26 != 0) {
                v27 = (void *)v9->f0x30_64;
                v28 = v26;
                v29 = (uint64_t)v27;
                do {
                    v30 = v28 >> 1;
                    v31 = (void *)(v29 + ((v30 + (v28 & 0xfffffffffffffffe)) << 3));
                    v32 = *(uint32_u *)v31;
                    v28 = v32 >= a2 ? v30 : ~v30 + v28;
                    v29 = v32 < a2 ? (uint64_t)v31 + 24 : v29;
                } while ((int64_t)v28 > 0);
                if (v29 != (uint64_t)v27 + (uint64_t)v26 * 24 && *(uint32_u *)v29 == a2) {
                    return 1;
                }
            }
            v33 = v9->f0xc_32;
            if (v33 >= 1) {
                v34 = *(uint32_u *)(*(uint64_u *)v25 + 60);
                v35 = (struct s_1427a8890_33 *)v9->f0x10_64;
                v36 = v33;
                while (v35->f0x0_32 != v34) {
                    if (v36 == 1) goto L_b31;
                    v35 = ((struct s_1427a8890_33 *)(((char *)((void *)v35)) + 184));
                    v36 = v36 - 1;
                }
                v37 = v35->f0xb0_16;
                if (v37 != 0) {
                    v38 = (void *)v35->f0xa8_64;
                    v39 = v37;
                    v40 = (uint64_t)v38;
                    do {
                        v41 = v39 >> 1;
                        v42 = (void *)(v40 + ((v41 + (v39 & 0xfffffffffffffffe)) << 3));
                        v43 = *(uint32_u *)v42;
                        v39 = v43 >= a2 ? v41 : ~v41 + v39;
                        v40 = v43 < a2 ? (uint64_t)v42 + 24 : v40;
                    } while ((int64_t)v39 > 0);
                    if (v40 != (uint64_t)v38 + (uint64_t)v37 * 24 && *(uint32_u *)v40 == a2) {
                        return 1;
                    }
                }
            }
        L_b31:
            v44 = v9->f0x4_32;
            if (v44 == 0) break;
            v45 = sub_14537e320(v20, v21);
            v9 = (struct s_1427a8890_32 *)sub_140065fb0((uint8_t)v45, v44);
        } while (v9 != NULL);
    continue_b33:
        v23 = v23 + 1;
    } while (v23 != v18);
    if (v19) {
        return 0;
    }
    v46 = 0;
    do {
        v47 = (uint32_t)sub_144da2350(((void *)(v46)));
        v48 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v47 / 3) << 3) + 160) + (uint64_t)(v47 % 3) * 40 + 24);
        if (v48 == NULL) goto continue_b39;
        v49 = ((struct s_1400dd220_36 *)(*(ptr_u *)v48));
        if (v49 != NULL) {
            v9 = (struct s_1427a8890_32 *)sub_140874510(v49->f0x1c_16, a2);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                return 1;
            }
        }
    continue_b39:
        v46 = v46 + 1;
    } while (v18 != v46);
    return 0;
}

int8_t sub_1427a8b60(struct s_1427a8b60_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3, v15, v16, v20, v21, v23, v27, v29, v36, v37, v42, v51, v52, v56, v58, v60, v64;
    void *v2, *v4, *v14, *v17, *v22, *v35, *v38, *v50, *v53, *v61;
    uint64_t v5, v6, v7, v11, v13, v18, v19, v24, v25, v28, v32, v34, v39, v40, v44, v47, v49, v54, v55,
        v57, v59, v65, v66;
    struct s_1427a8b60_32 *v8;
    uint16_t v9, v30, v45;
    struct s_1427a8b60_33 *v10, *v12, *v43;
    uint8_t v26;
    struct s_1427a8b60_34 *v31, *v33;
    int32_t v41;
    struct s_1427a8b60_36 *v46, *v48;
    struct s_1427a8b60_37 *v62;
    struct s_1427a8b60_38 *v63;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[8];
    uint64_t local_48;

    local_52 = a3;
    if ((a3 & 1) != 0) {
        v1 = a1->f0x1fc_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x200_64;
            v3 = a1->f0x8c_32;
            v4 = (void *)a1->f0x90_64;
            *(ptr_u *)local_50 = ((char *)(v2)) + ((uint64_t)v1 << 3);
            v5 = sub_14537e320(v3, v4);
            do {
                v6 = (uint32_t)v5;
                v7 = *(uint32_u *)*(uint64_u *)v2;
                for (;;) {
                    v8 = (struct s_1427a8b60_32 *)sub_1406d2a80(v6, v7);
                    if (v8 == NULL) break;
                    v9 = v8->f0x18_16;
                    if (v9 != 0) {
                        v10 = (struct s_1427a8b60_33 *)v8->f0x10_64;
                        v11 = v9;
                        v12 = v10;
                        do {
                            v13 = v11 >> 1;
                            v14 = ((char *)((void *)v12)) + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
                            v15 = *(uint32_u *)v14;
                            v11 = v15 >= a2 ? v13 : ~v13 + v11;
                            v12 = (struct s_1427a8b60_33 *)(v15 < a2 ? (uint64_t)v14 + 24 : (uint64_t)v12);
                        } while ((int64_t)v11 > 0);
                        if (__builtin_expect(!!((uint64_t)v12 != (uint64_t)v10 + (uint64_t)v9 * 24 && v12->f0x0_32 == a2), 1)) {
                            v16 = v12->f0xc_32;
                            if (v16 != 0) {
                                v17 = (void *)v12->f0x10_64;
                                v18 = (uint64_t)v16 << 2;
                                v19 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v17)) + v19) == a4) {
                                        return 1;
                                    }
                                    v19 = v19 + 4;
                                } while (v18 != v19);
                            }
                        }
                    }
                    v20 = v8->f0x4_32;
                    if (v20 == 0) break;
                    v6 = (uint32_t)sub_14537e320(v3, v4);
                    v7 = v20;
                }
                v2 = ((char *)(v2)) + 8;
            } while ((uint64_t)v2 != *(uint64_u *)local_50);
        }
    }
    if ((a3 & 2) != 0) {
        v21 = a1->f0x98_32;
        local_48 = v21;
        if (v21 != 0) {
            v22 = (void *)a1->f0x90_64;
            v23 = a1->f0x8c_32;
            *(uint32_u *)local_50 = v23;
            v24 = sub_14537e320(v23, v22);
            local_51 = v24;
            v25 = 0;
            v26 = v24;
            do {
                v27 = (uint32_t)sub_144da2350(((void *)(v25)));
                v28 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v27 / 3) << 3) + 160) + (uint64_t)(v27 % 3) * 40;
                v8 = (struct s_1427a8b60_32 *)sub_140065fb0(v26, *(uint32_u *)*(uint64_u *)(v28 + 8));
                v29 = *(uint32_u *)local_50;
                if (v8 == NULL) goto continue_b47;
                do {
                    v30 = v8->f0x38_16;
                    if (__builtin_expect(!!(v30 != 0), 1)) {
                        v31 = (struct s_1427a8b60_34 *)v8->f0x30_64;
                        v32 = v30;
                        v33 = v31;
                        do {
                            v34 = v32 >> 1;
                            v35 = ((char *)((void *)v33)) + ((v34 + (v32 & 0xfffffffffffffffe)) << 3);
                            v36 = *(uint32_u *)v35;
                            v32 = v36 >= a2 ? v34 : ~v34 + v32;
                            v33 = (struct s_1427a8b60_34 *)(v36 < a2 ? (uint64_t)v35 + 24 : (uint64_t)v33);
                        } while ((int64_t)v32 > 0);
                        if (__builtin_expect(!!((uint64_t)v33 != (uint64_t)v31 + (uint64_t)v30 * 24 && v33->f0x0_32 == a2), 1)) {
                            v37 = v33->f0xc_32;
                            if (__builtin_expect(!!(v37 != 0), 1)) {
                                v38 = (void *)v33->f0x10_64;
                                v39 = (uint64_t)v37 << 2;
                                v40 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v38)) + v40) == a4) {
                                        return 1;
                                    }
                                    v40 = v40 + 4;
                                } while (v39 != v40);
                            }
                        }
                    }
                    v41 = v8->f0xc_32;
                    if (v41 >= 1) {
                        v42 = *(uint32_u *)(*(uint64_u *)v28 + 60);
                        v43 = (struct s_1427a8b60_33 *)v8->f0x10_64;
                        v44 = v41;
                        while (v43->f0x0_32 != v42) {
                            if (v44 == 1) goto L_b45;
                            v43 = ((struct s_1427a8b60_33 *)(((char *)((void *)v43)) + 184));
                            v44 = v44 - 1;
                        }
                        v45 = v43->f0xb0_16;
                        if (v45 != 0) {
                            v46 = (struct s_1427a8b60_36 *)v43->f0xa8_64;
                            v47 = v45;
                            v48 = v46;
                            do {
                                v49 = v47 >> 1;
                                v50 = ((char *)((void *)v48)) + ((v49 + (v47 & 0xfffffffffffffffe)) << 3);
                                v51 = *(uint32_u *)v50;
                                v47 = v51 >= a2 ? v49 : ~v49 + v47;
                                v48 = (struct s_1427a8b60_36 *)(v51 < a2 ? (uint64_t)v50 + 24 : (uint64_t)v48);
                            } while ((int64_t)v47 > 0);
                            if ((uint64_t)v48 != (uint64_t)v46 + (uint64_t)v45 * 24 && v48->f0x0_32 == a2) {
                                v52 = v48->f0xc_32;
                                if (v52 != 0) {
                                    v53 = (void *)v48->f0x10_64;
                                    v54 = (uint64_t)v52 << 2;
                                    v55 = 0;
                                    do {
                                        if (*(uint32_u *)(((char *)(v53)) + v55) == a4) {
                                            return 1;
                                        }
                                        v55 = v55 + 4;
                                    } while (v54 != v55);
                                }
                            }
                        }
                    }
                L_b45:
                    v56 = v8->f0x4_32;
                    if (v56 == 0) break;
                    v57 = sub_14537e320(v29, v22);
                    v8 = (struct s_1427a8b60_32 *)sub_140065fb0((uint8_t)v57, v56);
                } while (v8 != NULL);
            continue_b47:
                v25 = v25 + 1;
                v26 = v24;
            } while (v25 != v21);
        }
    }
    if ((a3 & 4) == 0) {
        return 0;
    }
    v58 = a1->f0x98_32;
    if (v58 == 0) {
        return 0;
    }
    v59 = 0;
    do {
        v60 = (uint32_t)sub_144da2350(((void *)(v59)));
        v61 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v60 / 3) << 3) + 160) + (uint64_t)(v60 % 3) * 40 + 24);
        if (v61 == NULL) goto continue_b58;
        v62 = ((struct s_1400dd220_36 *)(*(ptr_u *)v61));
        if (v62 == NULL) goto continue_b58;
        v63 = (struct s_1427a8b60_38 *)sub_140874510(v62->f0x1c_16, a2);
        if (v63 == NULL) goto continue_b58;
        v64 = v63->f0x4_32;
        if (v64 == 0) goto continue_b58;
        v8 = (struct s_1427a8b60_32 *)v63->f0x8_64;
        v65 = (uint64_t)v64 << 2;
        v66 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)v8)) + v66) == a4) {
                return 1;
            }
            v66 = v66 + 4;
        } while (v65 != v66);
    continue_b58:
        v59 = v59 + 1;
    } while (v59 != v58);
    return 0;
}

int32_t sub_1427a8f10(struct s_1427a8f10_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1427a8f10_33 *v1;
    uint64_t v2, v6, v8, v18, v21, v22, v26;
    uint16_t v3;
    struct s_1427a8f10_32 *v4, *v7;
    uint32_t v5, v10, v11, v12, v15, v16, v17, v20, v24, v28;
    void *v9, *v13, *v14, *v19, *v23, *v25, *v27;

    v1 = (struct s_1427a8f10_33 *)a5;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v3 = a1->f0x50_16;
            if (v3 != 0) {
                v4 = (struct s_1427a8f10_32 *)a1->f0x48_64;
                v5 = *(uint32_u *)a3;
                v6 = v3;
                v7 = v4;
                do {
                    v8 = v6 >> 1;
                    v9 = ((char *)((void *)v7)) + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                    v10 = *(uint32_u *)v9;
                    v6 = v10 >= v5 ? v8 : ~v8 + v6;
                    v7 = (struct s_1427a8f10_32 *)(v10 < v5 ? (uint64_t)v9 + 24 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v3 * 24 && v7->f0x0_32 == v5) {
                    v11 = *(uint32_u *)a4;
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (v11 == 0 || v11 == 3) {
                        v12 = v7->f0xc_32;
                        if (v12 != 0) {
                            v13 = (void *)v7->f0x10_64;
                            v14 = ((char *)(v13)) + ((uint64_t)v12 << 2);
                            v15 = v11;
                            do {
                                v16 = *(uint32_u *)v13;
                                if (__builtin_expect(!!(v15 == 0), 1)) {
                                    v17 = v1->f0x4_32;
                                    if (v17 >= v1->f0x0_32) {
                                        v15 = 0;
                                    } else {
                                        v1->f0x4_32 = v17 + 1;
                                        v18 = ((uint64_t)v17 << 2) + v1->f0x8_64;
                                        *(uint32_u *)v18 = v16;
                                        v15 = *(uint32_u *)a4;
                                    }
                                } else {
                                    if (v15 != 3) goto continue_b24;
                                    v19 = (void *)v1->f0x8_64;
                                    v20 = v1->f0x4_32;
                                    if (v20 != 0) {
                                        v21 = (uint64_t)v20 << 2;
                                        v22 = 0;
                                        do {
                                            if (*(uint32_u *)(((char *)(v19)) + v22) == v16) {
                                                v15 = 3;
                                                goto continue_b24;
                                            }
                                            v22 = v22 + 4;
                                        } while (v21 != v22);
                                    }
                                    if (v20 >= v1->f0x0_32) {
                                        v15 = 3;
                                    } else {
                                        v1->f0x4_32 = v20 + 1;
                                        v23 = ((char *)(v19)) + ((uint64_t)v20 << 2);
                                        *(uint32_u *)v23 = v16;
                                        v15 = *(uint32_u *)a4;
                                    }
                                }
                            continue_b24:
                                v13 = ((char *)(v13)) + 4;
                            } while (v13 != v14);
                        }
                    } else if (v11 == 1) {
                        v1->f0x4_32 = 0;
                        v24 = v7->f0xc_32;
                        if (v24 == 0) {
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v25 = (void *)v7->f0x10_64;
                        v26 = (uint64_t)v24 << 2;
                        if (__builtin_expect(!!(v1->f0x0_32 >= v24), 0)) {
                            v27 = (void *)v1->f0x8_64;
                        } else {
                            v1->f0x8_64 = 0;
                            v1->f0x0_32 = v24;
                            v27 = NULL;
                        }
                        memcpy(v27, v25, v26);
                        v1->f0x4_32 = v24;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
            v28 = a1->f0x4_32;
            if (v28 == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            a1 = (struct s_1427a8f10_0 *)sub_140065fb0(a2, v28);
        } while (a1 != NULL);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1427a90c0(struct s_1427a90c0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1427a90c0_33 *v1;
    uint64_t v2, v6, v8, v18, v21, v22, v26;
    uint16_t v3;
    struct s_1427a90c0_32 *v4, *v7;
    uint32_t v5, v10, v11, v12, v15, v16, v17, v20, v24, v28;
    void *v9, *v13, *v14, *v19, *v23, *v25, *v27;

    v1 = (struct s_1427a90c0_33 *)a5;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v3 = a1->f0x30_16;
            if (v3 != 0) {
                v4 = (struct s_1427a90c0_32 *)a1->f0x28_64;
                v5 = *(uint32_u *)a3;
                v6 = v3;
                v7 = v4;
                do {
                    v8 = v6 >> 1;
                    v9 = ((char *)((void *)v7)) + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                    v10 = *(uint32_u *)v9;
                    v6 = v10 >= v5 ? v8 : ~v8 + v6;
                    v7 = (struct s_1427a90c0_32 *)(v10 < v5 ? (uint64_t)v9 + 24 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v3 * 24 && v7->f0x0_32 == v5) {
                    v11 = *(uint32_u *)a4;
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (v11 == 0 || v11 == 3) {
                        v12 = v7->f0xc_32;
                        if (v12 != 0) {
                            v13 = (void *)v7->f0x10_64;
                            v14 = ((char *)(v13)) + ((uint64_t)v12 << 2);
                            v15 = v11;
                            do {
                                v16 = *(uint32_u *)v13;
                                if (__builtin_expect(!!(v15 == 0), 1)) {
                                    v17 = v1->f0x4_32;
                                    if (v17 >= v1->f0x0_32) {
                                        v15 = 0;
                                    } else {
                                        v1->f0x4_32 = v17 + 1;
                                        v18 = ((uint64_t)v17 << 2) + v1->f0x8_64;
                                        *(uint32_u *)v18 = v16;
                                        v15 = *(uint32_u *)a4;
                                    }
                                } else {
                                    if (v15 != 3) goto continue_b24;
                                    v19 = (void *)v1->f0x8_64;
                                    v20 = v1->f0x4_32;
                                    if (v20 != 0) {
                                        v21 = (uint64_t)v20 << 2;
                                        v22 = 0;
                                        do {
                                            if (*(uint32_u *)(((char *)(v19)) + v22) == v16) {
                                                v15 = 3;
                                                goto continue_b24;
                                            }
                                            v22 = v22 + 4;
                                        } while (v21 != v22);
                                    }
                                    if (v20 >= v1->f0x0_32) {
                                        v15 = 3;
                                    } else {
                                        v1->f0x4_32 = v20 + 1;
                                        v23 = ((char *)(v19)) + ((uint64_t)v20 << 2);
                                        *(uint32_u *)v23 = v16;
                                        v15 = *(uint32_u *)a4;
                                    }
                                }
                            continue_b24:
                                v13 = ((char *)(v13)) + 4;
                            } while (v13 != v14);
                        }
                    } else if (v11 == 1) {
                        v1->f0x4_32 = 0;
                        v24 = v7->f0xc_32;
                        if (v24 == 0) {
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v25 = (void *)v7->f0x10_64;
                        v26 = (uint64_t)v24 << 2;
                        if (__builtin_expect(!!(v1->f0x0_32 >= v24), 0)) {
                            v27 = (void *)v1->f0x8_64;
                        } else {
                            v1->f0x8_64 = 0;
                            v1->f0x0_32 = v24;
                            v27 = NULL;
                        }
                        memcpy(v27, v25, v26);
                        v1->f0x4_32 = v24;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
            v28 = a1->f0x4_32;
            if (v28 == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            a1 = (struct s_1427a90c0_0 *)sub_143e479a0(a2, v28);
        } while (a1 != NULL);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1427a9270(struct s_1427a9270_0 *a1, struct s_1427a9270_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1427a9270_32 *v4;
    void *v6;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)sub_144da2350(((void *)(v2)));
        v4 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 / 3) << 3) + 160) + (uint64_t)(v3 % 3) * 40 + 24)));
        if (v4 == NULL) goto continue_b6;
        if (v4->f0x38_64 == 0) goto continue_b6;
        v5 = a2->f0x4_32;
        if (v5 >= a2->f0x0_32) break;
        v6 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = v4->f0x38_64;
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1427a9300(struct s_1427a9300_0 *a1, struct s_1427a9300_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1427a9300_32 *v4;
    void *v6;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)sub_144da2350(((void *)(v2)));
        v4 = ((struct s_14000b810_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 / 3) << 3) + 160) + (uint64_t)(v3 % 3) * 40 + 24)));
        if (v4 == NULL) goto continue_b6;
        if (v4->f0x40_64 == 0) goto continue_b6;
        v5 = a2->f0x4_32;
        if (v5 >= a2->f0x0_32) break;
        v6 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = v4->f0x40_64;
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1427a9390(struct s_1427a9390_0 *a1)
{
    a1->f0x260_32 = 2;
    return;
}

int8_t sub_1427a93a0(struct s_1427a93a0_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1, v2, v4, v6;
    struct s_1427a93a0_32 *v3;
    uint64_t v5;

    if (a2 < 1) {
        return 0;
    }
    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 / 3) << 3) + 160) + (uint64_t)(v2 % 3) * 40 + 8)));
        if (v3 == NULL) goto continue_1427a93fa;
        v4 = v3->f0xc_32;
        v5 = 0;
        do {
            if (v4 == *(uint32_u *)(((char *)(a3)) + (v5 << 2))) {
                return 1;
            }
            v5 = v5 + 1;
        } while ((uint32_t)a2 != v5);
    continue_1427a93fa:
        v6 = v2 + 1;
        v2 = v6;
    } while (v2 != v1);
    return 0;
}

void sub_1427a9410(struct s_1427a9410_0 *a1, uint32_t a2, struct s_1427a9410_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1427a9410_32 *v4;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 8;
    do {
        v4 = ((struct s_14003bf10_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v2 / 3) << 3) + 160) + (v3 - v2 / 3 * 120))));
        if (v4 != NULL && v4->f0xc_32 == a2) {
            a3->f0x10_32 = v4->f0x10_32;
            *(uint128_u *)a3 = *(uint128_u *)v4;
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 40;
    } while (v1 != (uint32_t)v2);
    return;
}

void sub_1427a9490(struct s_1427a9490_0 *a1, uint32_t a2, struct s_1427a9490_2 *a3)
{
    uint32_t v1, v2, v7, v9;
    void *v3, *v10;
    uint64_t v4, v5, v6;
    struct s_1427a9490_32 *v8;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x0_32;
    v3 = ((char *)((void *)a3)) + 8;
    v4 = 0;
    v5 = a3->f0x4_32;
    v6 = 8;
    v7 = v1;
    do {
        if ((uint32_t)v5 == v2) break;
        v8 = ((struct s_14003bf10_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v4 / 3) << 3) + 160) + (v6 - v4 / 3 * 120))));
        if (__builtin_expect(!!(v8 != NULL && v8->f0xc_32 == a2), 0)) {
            v9 = v5 + 1;
            a3->f0x4_32 = v9;
            v10 = ((char *)(v3)) + (uint64_t)(uint32_t)v5 * 20;
            *(uint32_u *)(((char *)(v10)) + 16) = v8->f0x10_32;
            *(uint128_u *)v10 = *(uint128_u *)v8;
            v7 = a1->f0x98_32;
            v5 = v9;
        }
        v4 = v4 + 1;
        v6 = v6 + 40;
    } while ((uint32_t)v4 < v7);
    return;
}

void sub_1427a9550(struct s_1427a9550_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v13, v18, v19;
    struct s_1427a9550_32 *v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v14;
    struct s_1427a9550_33 *v11;
    uint8_t v12;
    void *v15, *v16, *v20;
    struct s_1427a9550_36 *v17;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = a1->f0x98_32;
    *(uint64_u *)&local_54[4] = a3;
    local_68 = a2;
    local_64 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140005030_32 *)(*(ptr_u *)&local_54[4]));
    v3 = v2->f0x0_32;
    v4 = v2->f0x4_32;
    *(ptr_u *)&local_54[12] = ((char *)((void *)v2)) + 8;
    local_58 = v3;
    local_60 = v4;
    v5 = 0;
    v6 = 0;
    v7 = 24;
    v8 = 8;
    do {
        if ((uint32_t)local_60 == local_58) break;
        v9 = v5 / 3 * 120;
        v10 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v5 / 3) << 3) + 160);
        v11 = ((struct s_140082520_32 *)(*(ptr_u *)(v10 + (v6 - v9))));
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = v11->f0x50_32;
            v14 = sub_14537e320(a1->f0x8c_32, ((void *)(a1->f0x90_64)));
            sub_140874560(local_54, (uint8_t)v14, v13, local_68);
            v12 = *(uint32_u *)local_54 != 0;
        }
        v15 = *(ptr_u *)(v10 + (v7 - v9));
        if (v15 == NULL) goto continue_b9;
        if (__builtin_expect(!!((v12 & (uint8_t)sub_1427a4dd0(*(uint16_u *)(*(uint64_u *)v15 + 28), local_68)) == 1), 0)) {
            v16 = *(ptr_u *)&local_54[12];
            v17 = ((struct s_140003340_34 *)(*(ptr_u *)(v10 + (v8 - v9))));
            v18 = local_60;
            v19 = v18 + 1;
            *(uint32_u *)(*(uint64_u *)&local_54[4] + 4) = v19;
            v20 = ((char *)(v16)) + (uint64_t)v18 * 20;
            *(uint32_u *)(((char *)(v20)) + 16) = v17->f0x10_32;
            *(uint128_u *)v20 = *(uint128_u *)v17;
            local_64 = a1->f0x98_32;
            local_60 = v19;
        }
    continue_b9:
        v5 = v5 + 1;
        v6 = v6 + 40;
        v7 = v7 + 40;
        v8 = v8 + 40;
    } while ((uint32_t)v5 < local_64);
    return;
}

int8_t sub_1427a96d0(struct s_1427a96d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v5, v13, v15, v17, v19, v24, v31, v32;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v18, v21, v26, v30;
    struct s_1427a96d0_32 *v11;
    void *v12, *v16, *v28, *v29;
    uint8_t v14;
    bool v20;
    struct s_1427a96d0_34 *v22;
    struct s_1427a96d0_35 *v23;
    struct s_1427a96d0_38 *v25;
    struct s_1427a96d0_36 *v27;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = a1->f0x98_32;
    local_60 = a3;
    local_6c = v1;
    if (v1 == 0) {
        local_68 = 0;
    } else {
        local_70 = a2;
        local_68 = 0;
        local_78 = (uint64_t)a1;
        v2 = 0;
        v3 = 24;
        v4 = 0;
        v5 = 0;
        v6 = 8;
        do {
            v7 = v2 / 3 * 120;
            v8 = v4 - v7;
            v9 = v3 - v7;
            v10 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 / 3) << 3) + 160);
            v11 = ((struct s_140082520_32 *)(*(ptr_u *)(v10 + v8)));
            if (v11 == NULL) {
                v12 = *(ptr_u *)(v10 + v9);
                if (v12 == NULL) goto continue_b12;
                local_58 = v6;
                v13 = local_70;
                *(uint64_u *)&local_4c[4] = v8;
                v14 = 0;
            } else {
                *(uint64_u *)&local_4c[4] = v8;
                v15 = a1->f0x8c_32;
                v16 = (void *)a1->f0x90_64;
                local_58 = v6;
                v17 = v11->f0x50_32;
                v18 = sub_14537e320(v15, v16);
                v19 = local_70;
                sub_140874560(local_4c, (uint8_t)v18, v17, v19);
                v12 = *(ptr_u *)(v10 + v9);
                v20 = *(uint32_u *)local_4c != 0;
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    a1 = (struct s_1427a96d0_0 *)local_78;
                    v6 = local_58;
                    if (v20) goto L_b10;
                    goto continue_b12;
                }
                v14 = v20;
                v13 = v19;
            }
            v21 = sub_1427a4dd0(*(uint16_u *)(*(uint64_u *)v12 + 28), v13);
            a1 = (struct s_1427a96d0_0 *)local_78;
            v6 = local_58;
            if (v14 == 0 && (uint8_t)v21 == 0) goto continue_b12;
        L_b10:
            v22 = (struct s_1427a96d0_34 *)local_60;
            v23 = ((struct s_140003340_34 *)(*(ptr_u *)(v10 + (v6 - v7))));
            v24 = v22->f0x4_32;
            if (__builtin_expect(!!(v24 == v22->f0x0_32), 0)) {
                v25 = (struct s_1427a96d0_38 *)local_60;
                sub_145795050(v25, (v24 < 2 ? 1 : v24 >> 1) + v24);
                v26 = v25->f0x4_32;
                a1 = (struct s_1427a96d0_0 *)local_78;
            } else {
                v26 = v24;
            }
            v27 = (struct s_1427a96d0_36 *)local_60;
            v28 = (void *)v27->f0x8_64;
            v27->f0x4_32 = v26 + 1;
            v29 = ((char *)(v28)) + (uint64_t)(uint32_t)v26 * 20;
            *(uint32_u *)(((char *)(v29)) + 16) = v23->f0x10_32;
            *(uint128_u *)v29 = *(uint128_u *)v23;
            v30 = sub_1427a98f0(a1, *(uint32_u *)(*(uint64_u *)(v10 + *(uint64_u *)&local_4c[4]) + 80));
            sub_141834be0(((void *)(local_78)), (uint32_t)v30);
            a1 = (struct s_1427a96d0_0 *)local_78;
            v31 = a1->f0x98_32;
            local_6c = v31;
            local_68 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        continue_b12:
            v32 = v5 + 1;
            v2 = v2 + 1;
            v3 = v3 + 40;
            v4 = v4 + 40;
            v5 = v32;
            v6 = v6 + 40;
        } while (v5 < local_6c);
    }
    return (uint8_t)local_68 & 1;
}

int32_t sub_1427a98f0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)(a1)) + (v2 >> 4 << 3) + 8) + ((uint64_t)((uint32_t)v2 & 0xf) << 3);
        if (*(uint8_t *)v3 == 4 && *(uint32_u *)(v3 + 4) == a2) {
            return v2;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0xffffffff;
}

int32_t sub_1427a9940(struct s_1427a9940_0 *a1, uint32_t a2, void *a3, struct s_1427a9940_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v3, v12, v16;
    struct s_1427a9940_32 *v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v13, v17;
    struct s_1427a9940_35 *v11;
    void *v14, *v15;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1427a9940_32 *)a1->f0xa0_64;
    if (*(uint32_u *)(v2->f0x0_64 + 84) == a2) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v4 = 1;
        v5 = 40;
        v6 = 0;
        v7 = 0;
        for (;;) {
            if (__builtin_expect(!!(v1 == (uint32_t)v4), 1)) {
                return 0;
            }
            v6 = v6 + 1;
            v8 = v4 + 1;
            v7 = v7 + 40;
            v9 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v4 / 3) << 3) + 160);
            if (*(uint32_u *)(*(uint64_u *)(v9 + (v5 - v4 / 3 * 120)) + 84) != a2) {
                v4 = v8;
                v5 = v5 + 40;
            } else {
                break;
            }
        }
        v10 = v7 - v6 / 3 * 120;
        v2 = (struct s_1427a9940_32 *)(v9 + v10);
        v3 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 - 1 < v1);
    }
    v11 = (struct s_1427a9940_35 *)v2->f0x8_64;
    v12 = a4->f0x4_32;
    if (__builtin_expect(!!(v12 == a4->f0x0_32), 0)) {
        sub_145795050(a4, (v12 > 1 ? v12 >> 1 : 1) + v12);
        v13 = a4->f0x4_32;
    } else {
        v13 = v12;
    }
    v14 = (void *)a4->f0x8_64;
    a4->f0x4_32 = v13 + 1;
    v15 = ((char *)(v14)) + (uint64_t)(uint32_t)v13 * 20;
    *(uint32_u *)(((char *)(v15)) + 16) = v11->f0x10_32;
    *(uint128_u *)v15 = *(uint128_u *)v11;
    v16 = *(uint32_u *)(v2->f0x0_64 + 80);
    *(uint32_u *)a3 = v16;
    v17 = sub_1427a98f0(a1, v16);
    sub_141834be0(a1, (uint32_t)v17);
    return v3;
}

int8_t sub_1427a9aa0(struct s_1427a9aa0_0 *a1, struct s_1427a9aa0_1 *a2, struct s_1427a9aa0_2 *a3)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v9, v12, v15;
    uint32_t v4, v8, v11;
    void *v7, *v13, *v14;
    struct s_1427a9aa0_33 *v10;

    v1 = a1->f0x98_32 - 1;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1;
        v2 = 0;
        for (;;) {
            v4 = a2->f0x8_32;
            if (v4 == 0) goto continue_b9;
            v5 = (uint64_t)v4 << 2;
            v6 = (uint64_t)((uint32_t)v3 % 3) * 40 + *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v3 / 3) << 3) + 160);
            v7 = (void *)a2->f0x0_64;
            v8 = *(uint32_u *)(*(uint64_u *)v6 + 84);
            v9 = 0;
            while (*(uint32_u *)(((char *)(v7)) + v9) != v8) {
                v9 = v9 + 4;
                if (v5 == v9) goto continue_b9;
            }
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(v6 + 8)));
            v11 = a3->f0x4_32;
            if (__builtin_expect(!!(v11 == a3->f0x0_32), 0)) {
                sub_145795050(a3, (v11 < 2 ? 1 : v11 >> 1) + v11);
                v12 = a3->f0x4_32;
            } else {
                v12 = v11;
            }
            v13 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v12 + 1;
            v14 = ((char *)(v13)) + (uint64_t)(uint32_t)v12 * 20;
            *(uint32_u *)(((char *)(v14)) + 16) = v10->f0x10_32;
            *(uint128_u *)v14 = *(uint128_u *)v10;
            v15 = sub_1427a98f0(a1, *(uint32_u *)(*(uint64_u *)v6 + 80));
            sub_141834be0(a1, (uint32_t)v15);
            v2 = 1;
        continue_b9:
            if ((int32_t)v3 > 0) {
                v3 = (uint32_t)(v3 - 1);
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

int32_t sub_1427a9bc0(struct s_1427a9bc0_0 *a1, uint32_t a2, struct s_1427a9bc0_2 *a3)
{
    uint64_t rbx;
    uint8_t v1, v4;
    uint32_t v2, v3, v13;
    struct s_1427a9bc0_32 *v5;
    uint64_t v6, v7, v8, v9, v10, v11, v14, v17;
    struct s_1427a9bc0_35 *v12;
    void *v15, *v16;

    v1 = atomic_add8((uint64_t)&a1->f0x288_8, 1);
    v2 = a1->f0x98_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = atomic_add8((uint64_t)&a1->f0x288_8, 255);
        return v3;
    }
    v5 = (struct s_1427a9bc0_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(*(uint32_u *)(v5->f0x0_64 + 80) == a2), 1)) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v6 = 1;
        v7 = 40;
        v8 = 0;
        v9 = 0;
        for (;;) {
            if (__builtin_expect(!!(v2 == (uint32_t)v6), 1)) {
                v3 = 0;
                v4 = atomic_add8((uint64_t)&a1->f0x288_8, 255);
                return v3;
            }
            v8 = v8 + 1;
            v10 = v6 + 1;
            v9 = v9 + 40;
            v11 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v6 / 3) << 3) + 160);
            if (*(uint32_u *)(*(uint64_u *)(v11 + (v7 - v6 / 3 * 120)) + 80) != a2) {
                v6 = v10;
                v7 = v7 + 40;
            } else {
                break;
            }
        }
        v5 = (struct s_1427a9bc0_32 *)(v11 + (v9 - v8 / 3 * 120));
        v3 = ((uint64_t)0xaaaaaaaaaaaaaaab & 0xffffffffffffff00) | (uint8_t)((uint32_t)v10 - 1 < v2);
    }
    v12 = (struct s_1427a9bc0_35 *)v5->f0x8_64;
    v13 = a3->f0x4_32;
    if (__builtin_expect(!!(v13 == a3->f0x0_32), 0)) {
        sub_145795050(a3, (v13 > 1 ? v13 >> 1 : 1) + v13);
        v14 = a3->f0x4_32;
    } else {
        v14 = v13;
    }
    v15 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v14 + 1;
    v16 = ((char *)(v15)) + (uint64_t)(uint32_t)v14 * 20;
    *(uint32_u *)(((char *)(v16)) + 16) = v12->f0x10_32;
    *(uint128_u *)v16 = *(uint128_u *)v12;
    v17 = sub_1427a98f0(a1, a2);
    sub_141834be0(a1, (uint32_t)v17);
    v4 = atomic_add8((uint64_t)&a1->f0x288_8, 255);
    return v3;
}

int32_t sub_1427a9d10(struct s_1427a9d10_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x1fc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x200_64;
    if (*(uint32_u *)*(uint64_u *)v2 == a2) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                return 0;
            }
            v6 = v5 + 1;
            if (*(uint32_u *)*(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8) != a2) {
                v5 = v6;
            } else {
                break;
            }
        }
        v3 = (rsi & 0xffffffffffffff00) | (uint8_t)(v6 < v1);
    }
    v7 = sub_1427a9d80(a1, a2);
    sub_141834be0(a1, (uint32_t)v7);
    return v3;
}

int32_t sub_1427a9d80(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)(a1)) + (v2 >> 4 << 3) + 8) + ((uint64_t)((uint32_t)v2 & 0xf) << 3);
        if (*(uint8_t *)v3 == 3 && *(uint32_u *)(v3 + 4) == a2) {
            return v2;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0xffffffff;
}

void *sub_1427a9dd0(struct s_1427a9dd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_1427a9dd0_33 *v5;
    void *v6;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_144da2350(((void *)(v2)));
        v4 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 / 3) << 3) + 160) + (uint64_t)(v3 % 3) * 40;
        if (*(uint32_u *)(*(uint64_u *)v4 + 80) == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return NULL;
        }
    }
    v5 = ((struct s_140007b80_0 *)(*(ptr_u *)(v4 + 24)));
    if (v5 != NULL) {
        if (a3 != 0) {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                return v6;
            }
        }
        return (void *)v5->f0x0_64;
    }
    return NULL;
}

void *sub_1427a9e70(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1427a9e70_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_1401438b0_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v3->f0xa0_16 != 0) {
                return ((char *)((void *)v3)) + 152;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return (void *)(*(uint64_u *)a2 + 152);
}

int8_t sub_1427a9ea0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1427a9ea0_32 *v3;
    uint8_t v4, v5;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_1402ae060_33 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v4 = v3->f0x173_8;
            v5 = v4;
            if ((v4 & 1) != 0) {
                return v5 & 1;
            }
            if (v1 == v2) {
                return v5 & 1;
            }
            v2 = v2 + 8;
        }
    }
    return 0 & 1;
}

void *sub_1427a9ee0(struct s_1427a9ee0_0 *a1, uint32_t a2)
{
    struct s_1427a9ee0_32 *v1;
    void *v2;

    v1 = (struct s_1427a9ee0_32 *)sub_1427a9f10(((struct s_140183fc0_32 *)(a1)), a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)v1->f0x10_8 << 3));
    }
    return v2;
}

void *sub_1427a9f10(struct s_1427a9f10_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)sub_144da2350(((void *)(v3)));
            v2 = (void *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v4 / 3) << 3) + 160) + (uint64_t)(v4 % 3) * 40);
            if (*(uint32_u *)(*(uint64_u *)v2 + 80) == a2) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                return NULL;
            }
        }
    }
    return v2;
}

void sub_1427a9f90(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 120);
            if ((~v3 & 0xfffffff) != 0) {
                v4 = v3;
                *(uint32_u *)a3 = v4;
                return;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    v4 = 0xfffffff;
    *(uint32_u *)a3 = v4;
    return;
}

void sub_1427a9fd0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v2) + ((uint64_t)a4 << 2) + 124);
            if ((~v3 & 0x3fffff) != 0) {
                v4 = v3;
                *(uint32_u *)a3 = v4;
                return;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    v4 = 0x3fffff;
    *(uint32_u *)a3 = v4;
    return;
}

void sub_1427aa010(uint32_t a1, void *a2, struct s_1419fefb0_1 *a3)
{
    uint64_t v1, v2, v3, v10, v11;
    void *v4, *v9;
    uint32_t v5, v7, v8;
    struct s_1427aa010_34 *v6;
    uint8_t local_c8[96];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 352;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = 0;
    do {
        v4 = ((char *)(a2)) + v3;
        v5 = *(uint32_u *)(((char *)(v4)) + 24);
        if (v5 == 0x1ffff) goto continue_b15;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b15;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b15;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b15;
        v10 = v7 * v6->f0x8_32;
        *(uint32_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[24] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[48] = 0;
        *(uint64_u *)&local_c8[56] = 0x3f80000000000000;
        *(uint128_t *)&local_c8[64] = 0;
        *(uint32_u *)&local_c8[80] = 0xffffffff;
        *(uint8_t *)&local_c8[84] = 1;
        *(uint8_t *)&local_c8[86] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint64_u *)v2;
        if (v11 == 0) {
            *(uint32_u *)&local_c8[88] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint64_u *)v2;
        }
        if (v11 == 0) {
            *(uint32_u *)&local_c8[92] = 0;
        }
        *(uint8_t *)&local_c8[88] = *(uint8_t *)&local_c8[88] | 4;
        *(uint128_t *)&local_c8[32] = *(uint128_t *)(((char *)(v4)) + 32);
        *(uint8_t *)&local_c8[85] = 1;
        sub_1419fefb0(((struct class_1462e68f0 *)(((char *)(v9)) + v10)), a3, *(uint32_u *)(((char *)(v4)) + 20), 0, ((uint64_t)(local_c8)));
    continue_b15:
        v3 = v3 + 352;
    } while (v1 != v3);
    return;
}

void sub_1427aa1e0(struct s_1427aa1e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v8, v12, v14, v15, v19, v20;
    uint32_t v3, v5, v6, v10, v11, v21;
    struct s_1427aa1e0_32 *v4;
    struct s_1427aa1e0_33 *v9;
    void *v13, *v16, *v17, *v18;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (a1->f0x26c_32 <= a2) {
        return;
    }
    v1 = (uint64_t)a2 * 352;
    v2 = a1->f0x270_64 + v1;
    v3 = *(uint32_u *)(v2 + 24);
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = v4->f0x0_64;
                if (v7 != 0) {
                    v8 = v7 + v5 * v4->f0x8_32;
                    sub_142f87020(((struct s_1400016d0_33 *)(v8)), 0);
                    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                    local_4c = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                    *(ptr_u *)local_48 = &local_4c;
                    *(ptr_u *)&local_48[8] = (void *)sub_1427aa410;
                    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                    goto L_b8;
                }
            }
        }
    }
    v11 = *(uint32_u *)(v2 + 16);
    if (v11 != -1) {
        *(uint8_t *)(v2 + 48) = 1;
        sub_141276940(v11);
    }
L_b8:
    v12 = a1->f0x26c_32;
    v13 = (void *)a1->f0x270_64;
    v14 = v12 * 352;
    if ((uint64_t)v13 + 352 + v1 != (uint64_t)v13 + v14) {
        v15 = v14 - 352;
        v16 = ((char *)(v13)) + 448;
        do {
            v17 = ((char *)(v16)) + v1;
            *(uint128_t *)(((char *)(v17)) - 448) = *(uint128_t *)(((char *)(v17)) - 96);
            *(uint64_u *)(((char *)(v17)) - 432) = *(uint64_u *)(((char *)(v17)) - 80);
            *(uint32_u *)(((char *)(v17)) - 424) = *(uint32_u *)(((char *)(v17)) - 72);
            *(v256_u *)(((char *)(v17)) - 416) = *(v256_u *)(((char *)(v17)) - 64);
            *(v256_u *)(((char *)(v17)) - 392) = *(v256_u *)(((char *)(v17)) - 40);
            v18 = ((char *)(v17)) - 8;
            v19 = *(uint64_u *)v18;
            if (__builtin_expect(!!((((uint32_t)v19 > 64) | ((uint32_t)(v19 >> 32) == 0)) != 0), 0)) {
                v20 = v19;
            } else {
                memcpy(((char *)(v17)) - 352, v17, (uint64_t)(uint32_t)(v19 >> 32) << 2);
                v20 = *(uint64_u *)v18;
            }
            *(uint64_u *)(((char *)(v17)) - 360) = v20;
            *(uint64_u *)v18 = 64;
            v1 = v1 + 352;
        } while (v15 != v1);
        v13 = (void *)a1->f0x270_64;
        v12 = a1->f0x26c_32;
    }
    v21 = (uint32_t)v12 - 1;
    a1->f0x26c_32 = v21;
    *(uint64_u *)(((char *)(v13)) + (uint64_t)v21 * 352 + 88) = 64;
    return;
}

void sub_1427aa410(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1427aa410_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf60_off1(26, 0, 0);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf79_off1(); return;
        }
    }
    return;
}

void *sub_1427aa490(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 3);
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 12;
            v2 = v2 - 12;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_1427aa4c0(uint32_t a1)
{
    struct s_1406b9940_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 != 1) {
        return;
    }
    sub_143e46560();
    sub_1427a7370();
    sub_1427a6fc0();
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1478a9788));
    v2 = *(uint32_u *)&g_1478a9784;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            sub_1406b9940(v1);
            sub_144fefc30(v1);
            v1 = ((struct s_140001550_33 *)(((char *)((void *)v1)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1478a9788));
    }
    *(uint32_u *)&g_1478a9784 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1478a9788 = 0;
    *(uint32_u *)&g_1478a9780 = 0;
    return;
}

int32_t sub_1427aa550(struct s_1427aa550_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_1450a16e0(a1->f0x9c_32)));
        if (v1 != 0) {
            return sub_1427a8b60(((struct s_140864e20_0 *)(v1 + 200)), a2, 7, a3);
        }
    }
    return 0;
}

int32_t sub_1427aa5a0(struct s_1427aa5a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1427aa5a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1427aa5a0_32 *)sub_1450a16e0(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x154_32 != 0) {
            return sub_140d4fbd0(v1->f0x2d0_32, ((void *)(v1->f0x2d8_64)), a2, a3);
        }
    }
    return 0;
}

int8_t sub_1427aa5f0(struct s_1427aa660_0 *a1)
{
    bool v1;

    v1 = (uint8_t)((uint8_t)sub_1427aa610(a1) - 3) < 2;
    return v1;
}

int32_t sub_1427aa610(struct s_1427aa660_0 *a1)
{
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[16];
    uint8_t local_10[16];

    *(uint64_u *)local_10 = 2;
    local_28 = 0;
    *(ptr_u *)&local_10[8] = local_38;
    *(ptr_u *)&local_20[8] = local_48;
    *(uint64_u *)local_20 = 2;
    local_49 = 0;
    return sub_1427aa660(a1, &local_28, ((struct s_140001550_33 *)(local_10)), ((struct s_1400095e0_32 *)(local_20)), ((uint64_t)(&local_49)));
}

int32_t sub_1427aa660(struct s_1427aa660_0 *a1, void *a2, struct s_1427aa660_2 *a3, struct s_1427aa660_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v12, *v17, *v32, *v33, *v36, *v38, *v42;
    struct s_1427aa660_32 *v2;
    struct s_1427aa660_33 *v4;
    int32_t v5;
    uint32_t v6, v7, v11, v18, v20, v22, v26, v28, v29, v30, v31, v35, v43, v44;
    uint64_t v8, v9, v10, v13, v15, v16, v19, v21, v25, v27, v34, v39, v40, v41;
    struct s_1427aa660_34 *v14;
    struct s_1427aa660_35 *v23;
    struct s_1427aa660_36 *v24;
    uint16_t v37;
    uint64_t local_48;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return 0;
    }
    v2 = (struct s_1427aa660_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = (struct s_1427aa660_33 *)VCALL(v3, 35)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x1c_32;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (v5 < 1) {
        return v6;
    }
    v7 = *(uint32_u *)&g_1478a97fc;
    v8 = (uint64_t)v7 << 2;
    v9 = 0;
    do {
        v10 = v4->f0x20_64 + v9 * 272;
        *(uint64_u *)a2 = v10 + 16;
        if (v7 == 0) goto continue_1427aa713;
        v11 = *(uint32_u *)(v10 + 28);
        v12 = *(ptr_u *)&g_1478a9800;
        v13 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + v13) != v11) goto continue_1427aa70a;
            local_48 = (uint64_t)a4;
            *(uint8_t *)v1 = *(uint8_t *)v1 | ((*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 900) >> ((uint32_t)v9 & 0x1f)) & 1);
            v14 = (struct s_1427aa660_34 *)a1->f0x20_64;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = v14->f0x60_64;
            }
            v16 = sub_142799490(v15);
            v17 = *(ptr_u *)a2;
            v18 = *(uint32_u *)v17;
            v19 = ((uint64_t)(sub_1427a9f10(((struct s_140183fc0_32 *)(((char *)((void *)v2)) + 200)), v18)));
            if (__builtin_expect(!!(v19 == 0), 0)) {
                v20 = 0;
                v21 = 0;
                v22 = 0;
            } else {
                v23 = ((struct s_14034ad60_1 *)(*(ptr_u *)v19));
                if (v23 == NULL) {
                    v20 = 0;
                    v21 = 0;
                    v22 = 0;
                } else {
                    v20 = v23->f0x30_32;
                    v21 = (__clobbered_rdx & 0xffffffffffffff00) | v23->f0x38_8;
                    v22 = v23->f0x34_32;
                }
            }
            v24 = (struct s_1427aa660_36 *)sub_144eab7f0(v20, v21);
            if (v24 == NULL) {
                return 0;
            }
            if (v22 >= v24->f0x4_32) {
                return 0;
            }
            v25 = ((uint64_t)(sub_1427aa490(v2->f0x35c_32, ((void *)(v2->f0x360_64)), v18)));
            v26 = *(uint32_u *)(v25 != 0 ? v25 + 4 : (uint64_t)v17 + 8);
            sub_143e48f50((uint8_t)v16, v18, v26, 0x26c9c732, ((uint64_t)(a3)));
            v27 = sub_143e48f50((uint8_t)v16, *(uint32_u *)*(uint64_u *)a2, v26, 0x411ddb33, ((uint64_t)(a4)));
            v29 = a4->f0x4_32;
            v28 = a3->f0x4_32;
            v6 = (v27 & 0xffffffffffffff00) | 2;
            if ((v28 | v29) == 0) {
                return v6;
            }
            v30 = v29 ^ 2;
            if (((v28 ^ 2) | v30) == 0) {
                return v6;
            }
            if (__builtin_expect(!!((v28 | v30) != 0), 0)) {
                return 0;
            }
            v31 = v24->f0x4_32;
            if (v31 == 0) {
                return 0;
            }
            v32 = (void *)v24->f0x8_64;
            v33 = v32;
            v34 = (uint64_t)v31 * 184;
            while (*(uint32_u *)v33 != v26) {
                if (v34 == 184) {
                    return 0;
                }
                v33 = ((char *)(v33)) + 184;
                v34 = v34 - 184;
            }
            v35 = (uint32_t)(((uint64_t)v33 - (uint64_t)v32) >> 3) * 0xe9bd37a7;
            if (v35 == -1) {
                return 0;
            }
            v36 = ((char *)(v32)) + (uint64_t)v35 * 184;
            v37 = *(uint16_u *)(((char *)(v36)) + 104);
            if (v37 == 0) {
                return 0;
            }
            v38 = *(ptr_u *)(((char *)(v36)) + 96);
            v39 = v37;
            v40 = (uint64_t)v38;
            do {
                v41 = v39 >> 1;
                v42 = (void *)(v40 + v41 * 36);
                v43 = *(uint32_u *)v42;
                v39 = v43 > 0x275822c3 ? v41 : ~v41 + v39;
                v40 = v43 < 0x275822c4 ? (uint64_t)v42 + 36 : v40;
            } while ((int64_t)v39 > 0);
            if (__builtin_expect(!!(v40 == (uint64_t)v38 + (uint64_t)v37 * 36 || *(uint32_u *)v40 != 0x275822c4), 0)) {
                return 0;
            }
            v44 = *(uint32_u *)a4->f0x8_64;
            return v44 != 0xf0e5141e ? (uint32_t)(uint8_t)((v44 == 0x74186861) << 2) : 3;
        continue_1427aa70a:
            v13 = v13 + 4;
        } while (v8 != v13);
    continue_1427aa713:
        v9 = v9 + 1;
    } while (v9 != (uint64_t)v5);
    return v6;
}

uint64_t sub_1427aa930(void *a1, int32_t a2)
{
    struct s_1427aa930_32 *v1;
    struct s_1427aa930_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1427aa930_32 *)VCALL(a1, 35)(a1);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x1c_32 > a2) {
            v2 = ((struct s_1400dd220_36 *)(*(ptr_u *)(v1->f0x20_64 + (uint64_t)(uint32_t)a2 * 272 + 88)));
            if (v2 != NULL) {
                return sub_140874510(v2->f0x1c_16, 0xe3da9c8b);
            }
        }
    }
    return 0;
}

int32_t sub_1427aa990(void *a1, uint32_t a2)
{
    struct s_1427aa990_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1427aa990_32 *)VCALL(a1, 35)(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)(v1->f0x20_64 + 28);
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0xffffffff;
        }
        v3 = ((char *)(v3)) + 272;
    }
    return v4;
}

uint64_t sub_1427aa9e0(struct s_1427aa9e0_0 *a1, uint64_t a2, struct s_1427aa9e0_2 *a3)
{
    struct s_1427aa9e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_14;

    local_14 = 0x3fffff;
    v1 = (struct s_1427aa9e0_32 *)sub_1400bf810(a2, &local_14, 0);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x99_8 & 7) != 6), 0)) {
        v2 = *(uint32_u *)&g_14aaeb6f4;
        v3 = *(uint64_u *)&g_14aaeb6ec;
        a1->f0x8_32 = v2;
        a1->f0x0_64 = v3;
        v4 = v2;
    } else if (a3 == NULL) {
        v4 = sub_14075f310(a1, ((struct s_14075f310_1 *)(v1)));
    } else {
        v4 = sub_1427aaa60(a1, ((struct s_14075f310_1 *)(v1)), ((struct s_140001550_33 *)(a3->f0x0_64)), a3->f0x8_8);
    }
    return v4;
}

uint64_t sub_1427aaa60(struct s_1427aaa60_0 *a1, struct s_1427aaa60_1 *a2, struct s_1427aaa60_2 *a3, uint8_t a4)
{
    struct s_1427aaa60_35 *v1;
    uint32_t v2, v4, v5, v6, v10, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    struct s_1427aaa60_36 *v3;
    uint64_t v7, v8, v11, v13, v15, v19, v20, v21, v22, v23, v25, v26, v28, v47, v48, v50;
    void *v9, *v12, *v16;
    uint16_t v14, v24;
    uint8_t v17;
    int32_t v18, v27, v45;
    v256_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint128_t v43, v44;
    struct s_145b56080_0 *v46;
    uint8_t local_c8[44];
    uint8_t local_9c[8];
    uint8_t local_94[76];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_94[44] = v256(0, 0, 0, 0);
    }
    v1 = (struct s_1427aaa60_35 *)sub_140fb4c70(a2->f0x60_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1427aaa60_36 *)sub_140fb53d0(a2->f0x60_64);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v1->f0x4_32;
            v5 = v3->f0x2_16;
            v6 = v5 < v4 ? v5 : v4;
            if (v6 == 0) {
                v2 = 0;
            } else {
                *(ptr_u *)&local_94[12] = a2;
                v7 = a3->f0x4_32;
                v8 = a2->f0x178_16;
                *(ptr_u *)&local_94[20] = a1;
                v9 = ((char *)((void *)a3)) + 8;
                *(uint32_u *)&local_9c[4] = v6;
                *(ptr_u *)&local_94[36] = v3;
                v10 = v6 < 256 ? v6 : 256;
                v11 = v10 + (v10 == 0);
                *(uint64_u *)&local_94[28] = v7;
                if (a4 == 0) {
                    v12 = ((char *)(v9)) + (v7 << 2);
                    v13 = 0;
                    do {
                        if (v13 == v8) goto continue_b134;
                        if (*(uint8_t *)(v1->f0x8_64 + (v13 << 5) + 24) != 1) goto continue_b134;
                        sub_1454dfdb0(local_94, (uint16_t)(v3->f0x0_16 + (uint32_t)v13));
                        v14 = *(uint16_u *)local_94;
                        if (v14 == 0xffff) {
                            v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                        } else if (*(uint32_u *)&local_94[28] == 0) {
                            v15 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 96;
                            *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                            v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                        } else {
                            v16 = v9;
                            v17 = 0;
                            for (;;) {
                                v18 = *(uint32_u *)v16;
                                if (v18 < 236304892) {
                                    if (v18 < -686672396) {
                                        if (v18 > -1528967355) {
                                            if (v18 == -1454962630 || v18 == -1098029725 || v18 == -1528967354) goto L_1427ab05e;
                                        } else if (v18 > -1686555989) {
                                            if (v18 == -1686555988 || v18 == -1671586672 || v18 == -1596821120) goto L_1427ab05e;
                                        } else if (v18 == -2024144439 || v18 == -1909320264) goto L_1427ab05e;
                                    } else if (v18 < -304203746) {
                                        if (v18 > -680540933) {
                                            if (v18 > -643200081) {
                                                if (v18 > -474018130) {
                                                    if (v18 == -474018129 || v18 == -453740032 || v18 == -356646862) goto L_1427ab05e;
                                                } else if (v18 == -643200080 || v18 == -589450077) goto L_1427ab05e;
                                            } else if (v18 == -680540932) goto L_1427ab05e;
                                        } else if (v18 == -686672396) goto L_1427ab05e;
                                    } else if (v18 > -254357271) {
                                        if (v18 == -122332613 || v18 == -254357270) goto L_1427ab05e;
                                    } else if (v18 == -304203746 || v18 == -262964834) goto L_1427ab05e;
                                } else if (v18 < 1314085318) {
                                    if (v18 > 814723017) {
                                        if (v18 > 1310725720) {
                                            if (v18 == 1310725721) goto L_1427ab05e;
                                        } else if (v18 == 858900257 || v18 == 814723018 || v18 == 1140407460) goto L_1427ab05e;
                                    } else if (v18 < 705942170) {
                                        if (v18 == 236304892 || v18 == 297607044 || v18 == 351511157) goto L_1427ab05e;
                                    } else if (v18 == 705942170 || v18 == 766608749) goto L_1427ab05e;
                                } else if (v18 < 1441073376) {
                                    if (v18 == 1314085318 || v18 == 1328765187 || v18 == 1333506975) goto L_1427ab05e;
                                } else if (v18 > 1540321577) {
                                    if (v18 == 1838435905 || v18 == 1586616153 || v18 == 1540321578) goto L_1427ab05e;
                                } else if (v18 == 1441073376 || v18 == 1537621284) goto L_1427ab05e;
                                v16 = ((char *)(v16)) + 4;
                                if (v16 != v12) continue;
                                break;
                            L_1427ab05e:
                                v19 = sub_140fb5140(v14, (uint32_t)v18);
                                if (__builtin_expect(!!((uint8_t)v19 != 0), 1)) {
                                    v20 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 96;
                                    *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                    v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                                    goto continue_b134;
                                }
                                v16 = ((char *)(v16)) + 4;
                                if (v16 == v12) {
                                    v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                                    goto continue_b134;
                                }
                                v17 = 1;
                            }
                            if ((v17 & 1) != 0) {
                                v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                            } else {
                                v21 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 96;
                                *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                            }
                        }
                    continue_b134:
                        v13 = v13 + 1;
                    } while (v13 != v11);
                } else {
                    v22 = v7 << 2;
                    v23 = 0;
                    do {
                        if (v23 == v8) goto continue_b70;
                        if (*(uint8_t *)(v1->f0x8_64 + (v23 << 5) + 24) != 1) goto continue_b70;
                        sub_1454dfdb0(local_94, (uint16_t)(v3->f0x0_16 + (uint32_t)v23));
                        v24 = *(uint16_u *)local_94;
                        if (v24 == 0xffff) {
                            v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                        } else if (*(uint32_u *)&local_94[28] == 0) {
                            v25 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v23 >> 5) << 2) + 96;
                            *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                            v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                        } else {
                            v26 = 0;
                            do {
                                v27 = *(uint32_u *)(((char *)(v9)) + v26);
                                if (v27 < 236304892) {
                                    if (v27 < -686672396) {
                                        if (v27 > -1528967355) {
                                            if (v27 != -1454962630 && v27 != -1098029725 && v27 != -1528967354) goto continue_1427aad95;
                                        } else if (v27 > -1686555989) {
                                            if (v27 != -1686555988 && v27 != -1671586672 && v27 != -1596821120) goto continue_1427aad95;
                                        } else if (v27 != -2024144439 && v27 != -1909320264) goto continue_1427aad95;
                                    } else if (v27 < -304203746) {
                                        if (v27 > -680540933) {
                                            if (v27 > -643200081) {
                                                if (v27 > -474018130) {
                                                    if (v27 != -474018129 && v27 != -453740032 && v27 != -356646862) goto continue_1427aad95;
                                                } else if (v27 != -643200080 && v27 != -589450077) goto continue_1427aad95;
                                            } else if (v27 != -680540932) goto continue_1427aad95;
                                        } else if (v27 != -686672396) goto continue_1427aad95;
                                    } else if (v27 > -254357271) {
                                        if (v27 != -122332613 && v27 != -254357270) goto continue_1427aad95;
                                    } else if (v27 != -304203746 && v27 != -262964834) goto continue_1427aad95;
                                } else if (v27 < 1314085318) {
                                    if (v27 > 814723017) {
                                        if (v27 > 1310725720) {
                                            if (v27 != 1310725721) goto continue_1427aad95;
                                        } else if (v27 != 858900257 && v27 != 814723018 && v27 != 1140407460) goto continue_1427aad95;
                                    } else if (v27 < 705942170) {
                                        if (v27 != 236304892 && v27 != 297607044 && v27 != 351511157) goto continue_1427aad95;
                                    } else if (v27 != 705942170 && v27 != 766608749) goto continue_1427aad95;
                                } else if (v27 < 1441073376) {
                                    if (v27 != 1314085318 && v27 != 1328765187 && v27 != 1333506975) goto continue_1427aad95;
                                } else if (v27 > 1540321577) {
                                    if (v27 != 1838435905 && v27 != 1586616153 && v27 != 1540321578) goto continue_1427aad95;
                                } else if (v27 != 1441073376 && v27 != 1537621284) goto continue_1427aad95;
                                if ((uint8_t)sub_140fb5140(v24, (uint32_t)v27) == 0) {
                                    v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                                    goto continue_b70;
                                }
                            continue_1427aad95:
                                v26 = v26 + 4;
                            } while (v22 != v26);
                            v28 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v23 >> 5) << 2) + 96;
                            *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                            v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_94[36]));
                        }
                    continue_b70:
                        v23 = v23 + 1;
                    } while (v23 != v11);
                }
                a2 = ((struct s_14075f310_1 *)(*(ptr_u *)&local_94[12]));
                v2 = *(uint32_u *)&local_9c[4];
                a1 = ((struct s_1401807d0_0 *)(*(ptr_u *)&local_94[20]));
            }
        }
    }
    *(uint32_u *)local_9c = 0x3fffff;
    sub_1400bf810(a2->f0x60_64, local_9c, 0);
    v29 = *(v256_u *)&local_94[44];
    v30 = and256(v29, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v31 = and256(v_lshr16x16(v29, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v32 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v31, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v31))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v30, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v30))));
    v33 = v_shuffle32x8(v32, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v34 = v_shuffle32x8(v32, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v35 = or256(v_subsatu8x32(v33, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v33));
    v36 = v_add16x16(and256(v35, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v35, 8));
    v37 = v_add32x8(and256(v36, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v36, 16));
    v38 = or256(v_subsatu8x32(v34, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v34));
    v39 = v_add16x16(and256(v38, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v38, 8));
    v40 = v_add32x8(and256(v39, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v39, 16));
    v41 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v37, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v37, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v40, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v40, 32))));
    v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
    v43 = v_add32x4(v_shuffle32x4(extract128_256(v42, 128), trunc128_256(v42), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v42, 128), trunc128_256(v42), 1, 3, 5, 7));
    v44 = v_add32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_add32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (v45 == 0) {
        v46 = (struct s_145b56080_0 *)sub_145b56080(a1, *(uint32_u *)local_9c, 0);
        return (uint64_t)v46;
    }
    v47 = *(uint64_u *)&g_146df5b88;
    v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
    *(uint64_u *)&g_146df5b88 = v48;
    v49 = f32_to_i32_trunc((float)v45 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v48 & 0x7fff));
    v50 = 0;
    v51 = 0;
    for (;;) {
        v52 = *(uint32_u *)(local_c8 + (v50 << 2) + 96);
        v53 = popcnt32(v52) + v51;
        if (__builtin_expect(!!(v53 <= v49), 1)) {
            v54 = v53;
            goto continue_b177;
        }
        v55 = v51 + popcnt32((uint32_t)(uint8_t)v52);
        v56 = v55 - v49;
        if (v55 > v49) {
            v57 = v56 + ((int32_t)(int8_t)v52 >> 7);
            if (v57 == 0) {
                v58 = 0;
                v59 = 7;
                break;
            }
            v60 = v57 + ((int32_t)(v52 << 25) >> 31);
            if (v60 == 0) {
                v58 = 0;
                v59 = 6;
                break;
            }
            v61 = v60 + ((int32_t)(v52 << 26) >> 31);
            if (v61 == 0) {
                v58 = 0;
                v59 = 5;
                break;
            }
            v62 = v61 + ((int32_t)(v52 << 27) >> 31);
            if (v62 == 0) {
                v58 = 0;
                v59 = 4;
                break;
            }
            v63 = v62 + ((int32_t)(v52 << 28) >> 31);
            if (v63 == 0) {
                v58 = 0;
                v59 = 3;
                break;
            }
            v64 = v63 + ((int32_t)(v52 << 29) >> 31);
            if (v64 == 0) {
                v58 = 0;
                v59 = 2;
                break;
            }
            v65 = v64 + ((int32_t)(v52 << 30) >> 31);
            if (v65 == 0) {
                v58 = 0;
                v59 = 1;
                break;
            }
            if (v65 == (v52 & 1)) {
                v58 = 0;
                v59 = 0;
                break;
            }
        }
        v66 = v52 >> 8;
        v67 = v55 + popcnt32((uint32_t)(uint8_t)(v52 >> 8));
        v68 = v67 - v49;
        if (v67 > v49) {
            v69 = v68 + ((int32_t)(int16_t)v52 >> 15);
            if (v69 == 0) {
                v58 = 8;
                v59 = 7;
                break;
            }
            v70 = v69 + ((int32_t)(v52 << 17) >> 31);
            if (v70 == 0) {
                v58 = 8;
                v59 = 6;
                break;
            }
            v71 = v70 + ((int32_t)(v52 << 18) >> 31);
            if (v71 == 0) {
                v58 = 8;
                v59 = 5;
                break;
            }
            v72 = v71 + ((int32_t)(v52 << 19) >> 31);
            if (v72 == 0) {
                v58 = 8;
                v59 = 4;
                break;
            }
            v73 = v72 + ((int32_t)(v52 << 20) >> 31);
            if (v73 == 0) {
                v58 = 8;
                v59 = 3;
                break;
            }
            v74 = v73 + ((int32_t)(v52 << 21) >> 31);
            if (v74 == 0) {
                v58 = 8;
                v59 = 2;
                break;
            }
            v75 = v74 + ((int32_t)(v52 << 22) >> 31);
            if (v75 == 0) {
                v58 = 8;
                v59 = 1;
                break;
            }
            if (v75 == (v66 & 1)) {
                v58 = 8;
                v59 = 0;
                break;
            }
        }
        v76 = v52 >> 16;
        v77 = v67 + popcnt32((uint32_t)(uint8_t)(v52 >> 16));
        v78 = v77 - v49;
        if (v77 > v49) {
            v79 = v78 + ((int32_t)(v52 << 8) >> 31);
            if (v79 == 0) {
                v58 = 16;
                v59 = 7;
                break;
            }
            v80 = v79 + ((int32_t)(v52 << 9) >> 31);
            if (v80 == 0) {
                v58 = 16;
                v59 = 6;
                break;
            }
            v81 = v80 + ((int32_t)(v52 << 10) >> 31);
            if (v81 == 0) {
                v58 = 16;
                v59 = 5;
                break;
            }
            v82 = v81 + ((int32_t)(v52 << 11) >> 31);
            if (v82 == 0) {
                v58 = 16;
                v59 = 4;
                break;
            }
            v83 = v82 + ((int32_t)(v52 << 12) >> 31);
            if (v83 == 0) {
                v58 = 16;
                v59 = 3;
                break;
            }
            v84 = v83 + ((int32_t)(v52 << 13) >> 31);
            if (v84 == 0) {
                v58 = 16;
                v59 = 2;
                break;
            }
            v85 = v84 + ((int32_t)(v52 << 14) >> 31);
            if (v85 == 0) {
                v58 = 16;
                v59 = 1;
                break;
            }
            if (v85 == (v76 & 1)) {
                v58 = 16;
                v59 = 0;
                break;
            }
        }
        v86 = v52 >> 24;
        v87 = v77 + popcnt32((uint32_t)(uint8_t)(v52 >> 24));
        v88 = v87 - v49;
        if (v87 > v49) {
            v89 = v88 + ((int32_t)v52 >> 31);
            if (v89 == 0) {
                v58 = 24;
                v59 = 7;
                break;
            }
            v90 = v89 + ((int32_t)(v52 << 1) >> 31);
            if (v90 == 0) {
                v58 = 24;
                v59 = 6;
                break;
            }
            v91 = v90 + ((int32_t)(v52 << 2) >> 31);
            if (v91 == 0) {
                v58 = 24;
                v59 = 5;
                break;
            }
            v92 = v91 + ((int32_t)(v52 << 3) >> 31);
            if (v92 == 0) {
                v58 = 24;
                v59 = 4;
                break;
            }
            v93 = v92 + ((int32_t)(v52 << 4) >> 31);
            if (v93 == 0) {
                v58 = 24;
                v59 = 3;
                break;
            }
            v94 = v93 + ((int32_t)(v52 << 5) >> 31);
            if (v94 == 0) {
                v58 = 24;
                v59 = 2;
                break;
            }
            v95 = v94 + ((int32_t)(v52 << 6) >> 31);
            if (v95 == 0) {
                v58 = 24;
                v59 = 1;
                break;
            }
            if (v95 != (v86 & 1)) {
                v54 = v87;
                goto continue_b177;
            }
            v58 = 24;
            v59 = 0;
            break;
        }
        v54 = v87;
    continue_b177:
        if (v50 == 7) {
            v46 = (struct s_145b56080_0 *)sub_145b56080(a1, *(uint32_u *)local_9c, 0);
            return (uint64_t)v46;
        }
        v50 = v50 + 1;
        v51 = v54;
    }
    v96 = ((uint32_t)v50 << 5) | v58 | v59;
    if (v96 < v2) {
        v46 = (struct s_145b56080_0 *)sub_145b56080(a1, *(uint32_u *)local_9c, (uint16_t)v96);
        a1->f0x9_8 = a1->f0x9_8 | 2;
        a2->f0x178_16 = v96;
        if (a1->f0x0_32 != 0) {
            return (uint64_t)v46;
        }
        sub_145b56080(((struct s_1401807d0_0 *)(local_94)), *(uint32_u *)local_9c, 0);
        v46 = ((struct s_1401807d0_0 *)(*(ptr_u *)local_94));
        v97 = *(uint32_u *)&local_94[8];
        a1->f0x0_64 = (uint64_t)v46;
        a1->f0x8_32 = v97;
        return (uint64_t)v46;
    }
    v46 = (struct s_145b56080_0 *)sub_145b56080(a1, *(uint32_u *)local_9c, 0);
    return (uint64_t)v46;
}

void sub_1427ab550(struct s_1427ab550_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1439985c0(sub_1450a16e0(a1->f0x9c_32), a2, a3); return;
}

void sub_1427ab590(struct s_1427ab590_0 *a1, uint32_t a2, struct s_1427a9490_2 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_143998730(sub_1450a16e0(a1->f0x9c_32), a2, a3); return;
}

uint64_t sub_1427ab5d0(struct s_1427ab5d0_0 *a1, struct s_1427ab5d0_1 *a2)
{
    struct s_1427ab5d0_32 *v1;
    uint32_t v2, v7, v9;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t v8;
    uint32_t local_48;
    uint32_t local_44;

    sub_140b47130(&local_44, a1);
    v1 = (struct s_1427ab5d0_32 *)sub_1406d2a80(a1->f0x8_8 >> 4, local_44);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = a2->f0x4_32;
    do {
        v7 = *(uint32_u *)(((char *)(v3)) + v5);
        v8 = a1->f0x8_8 >> 4;
        v1 = (struct s_1427ab5d0_32 *)sub_143e47b90(v8, v7, 0x1eb97d17);
        if ((uint8_t)(uint64_t)v1 != 0) {
            sub_143e4ada0(&local_48, v8, v7);
            v9 = v6 + 1;
            v1 = (struct s_1427ab5d0_32 *)(uint64_t)(uint32_t)v6;
            a2->f0x4_32 = v9;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v1 << 2) + 8) = local_48;
            v6 = v9;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return (uint64_t)v1;
}

void sub_1427ab680(struct s_1427ab680_0 *a1, uint32_t a2, struct s_143998620_2 *a3, uint8_t a4)
{
    if (a1 == NULL) {
        return;
    }
    sub_143998620(((struct s_143998620_0 *)(sub_140fe83b0(a1->f0x9c_32))), a2, a3, a4); return;
}

void sub_1427ab6c0(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143998740_0 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_143998740_0 *)sub_140fe83b0(a1);
    if (v2 != NULL) {
        if (v1 != 0) {
            v3 = (a3 & 0xffffffffffffff00) | v1;
        } else {
            v3 = (a3 & 0xffffffffffffff00) | *(uint8_t *)(sub_144e59150(a1) + 42);
        }
        sub_143998740(v2, a2, v3, (uint8_t)a3, ((uint64_t)(a4)));
    }
    return;
}

void sub_1427ab720(struct s_1427ab720_0 *a1, struct s_1427ab720_1 *a2, struct s_143998880_3 *a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t v2;
    struct s_143998880_0 *v3;
    uint128_t local_38;

    if (a1 != NULL && a2->f0x8_32 != 0) {
        v1 = a1->f0x9c_32;
        v2 = a4;
        v3 = (struct s_143998880_0 *)sub_140fe83b0(v1);
        if ((uint8_t)a4 == 0) {
            v2 = *(uint8_t *)(sub_144e59150(v1) + 42);
        }
        local_38 = *(uint128_u *)a2;
        sub_143998880(v3, ((struct s_140014c20_0 *)(&local_38)), v2, a3);
    }
    return;
}

void sub_1427ab790(uint32_t a1, uint32_t a2)
{
    struct s_143998a60_0 *v1;
    uint8_t v2;

    v1 = (struct s_143998a60_0 *)sub_140fe83b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)(sub_144e59150(a1) + 42);
    sub_143998a60(v1, a2, v2); return;
}

void sub_1427ab7d0(struct s_1427ab7d0_0 *a1)
{
    struct s_1427ab7d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_1427ab7d0_33 *v6;
    uint128_t v8;
    bool v9;

    v1 = (struct s_1427ab7d0_32 *)sub_1450a16e0(a1->f0x9c_32);
    v2 = v1->f0x154_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x158_64;
        v4 = ((uint64_t)v2 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = (struct s_1427ab7d0_33 *)a1->f0x20_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = v6->f0x60_64;
            }
            ((void (*)(FD_ANYARGS))sub_140a903e0)(v7, *(uint64_u *)(((char *)(v3)) + v5) + 992, 0, 1,   &v8);
            v9 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || v9) {
                return;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1427ab870(void *a1, uint64_t a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1427ab870_32 *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_14a9e8cb8;
    if (v1 == 0) {
        v2 = 0xff000000;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_14a9e8cb0));
    v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
    while (v3->f0x0_32 != (uint32_t)(a2 >> 32)) {
        if (v4 == 24) {
            v2 = 0xff000000;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = ((struct s_140609a20_1 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 24;
    }
    if ((uint8_t)(a2 >> 16) >= (uint32_t)v3->f0x10_16) {
        v2 = 0xff000000;
    } else {
        v2 = *(uint32_u *)(v3->f0x8_64 + ((uint64_t)(uint8_t)(a2 >> 16) << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1427ab8d0(struct s_1427ab8d0_0 *a1, uint64_t a2, uint128_t a3)
{
    if (a1 != NULL) {
        if (sub_1450a16e0(a1->f0x9c_32) != 0) {
            sub_1427ab930(a1, a2, a3); return;
        }
    }
    return;
}

void sub_1427ab930(struct s_1427ab930_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    void *v3, *v6;
    uint8_t v4, v5, v7, v8, v9, v10, v11;

    v1 = sub_144d9fa40(a1->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return;
        }
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), a2, a3, 2); return;
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return;
        }
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), a2, a3, 2); return;
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(((char *)(v3)) + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v3)) + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v3)) + 29);
                if (v11 == 30) {
                    return;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v6 == NULL) {
        return;
    }
    sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), a2, a3, 2); return;
}

void sub_1427ab9e0(struct s_1427ab9e0_0 *a1)
{
    struct s_144f82240_0 *r12;
    void *v1, *v5, *v21, *v29, *v31, *v34, *v36, *v39, *v44, *v52, *v54, *v55, *v58, *v67, *v78, *v84,
        *v88, *v95, *v99, *v102, *v104, *v107, *v110;
    struct s_1427ab9e0_32 *v2;
    uint64_t v3, v4, v20, v32, v33, v37, v38, v42, v43, v56, v57, v59, v61, v64, v65, v66, v80, v81, v100,
        v101, v108, v109;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v14, v22, v23, v24, v25, v26, v27, v28, v40, v45, v46, v47,
        v48, v49, v50, v51, v68, v69, v70, v71, v72, v73, v74, v90, v93;
    struct s_14118f6e0_0 *v13;
    uint16_t v15;
    struct s_1427ab9e0_33 *v16;
    uint32_t v17, v18, v30, v35, v41, v53, v60, v62, v63, v76, v77, v82, v83, v86, v87, v91, v92, v94,
        v98, v103, v106;
    struct s_1427ab9e0_34 *v19;
    struct s_1427ab9e0_35 *v75;
    struct s_1427ab9e0_36 *v79;
    struct s_1427ab9e0_37 *v85;
    struct s_1427ab9e0_38 *v89;
    struct s_1427ab9e0_40 *v96;
    bool v97;
    struct s_1427ab9e0_39 *v105;
    uint8_t local_c1;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint8_t local_b8[8];
    uint8_t local_b0[24];
    uint8_t local_93[3];
    uint8_t local_90[3];
    uint8_t local_8d[3];
    uint8_t local_8a[3];
    uint8_t local_87[3];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[12];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_1427ab9e0_32 *)VCALL(v1, 36)(v1);
    v3 = sub_144d9fa40(a1->f0x9c_32);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_147c17ac8 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = ((struct s_14118f6e0_0 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    if (v13 == NULL) {
        return;
    }
    sub_14118f6e0(v13);
    v14 = v2->f0x3d_8;
    if (((((v14 & 2) == 0) | v14) & 1) != 0) {
        return;
    }
    v15 = v2->f0xd8_16;
    if (v15 == 0xffff) {
        return;
    }
    v16 = (struct s_1427ab9e0_33 *)sub_144ed9020(v15);
    if (v16 == NULL) {
        return;
    }
    v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 3))(v16);
    local_c0 = v17;
    if (__builtin_expect(!!(v17 == 0 && v2->f0x378_32 == 0 && v2->f0x37c_32 == 0), 0)) {
        return;
    }
    v18 = v2->f0xc8_32;
    local_c1 = (v2->f0x3d_8 >> 2) & 1;
    if ((~v18 & 0x3fffff) == 0) {
    } else {
        v19 = ((struct s_1427ab9e0_34 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14875a080)), v18)));
        if (v19 == NULL) {
        } else {
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v21 = (void *)(v3 + v20);
            v22 = *(uint8_t *)(((char *)(v21)) + 24);
            if (v22 != 30) {
                v23 = v22;
            } else {
                v24 = *(uint8_t *)(((char *)(v21)) + 25);
                if (v24 != 30) {
                    v23 = v24;
                } else {
                    v25 = *(uint8_t *)(((char *)(v21)) + 26);
                    if (v25 != 30) {
                        v23 = v25;
                    } else {
                        v26 = *(uint8_t *)(((char *)(v21)) + 27);
                        if (v26 != 30) {
                            v23 = v26;
                        } else {
                            v27 = *(uint8_t *)(((char *)(v21)) + 28);
                            if (__builtin_expect(!!(v27 != 30), 1)) {
                                v23 = v27;
                            } else {
                                v28 = *(uint8_t *)(((char *)(v21)) + 29);
                                if (v28 == 30) goto L_b29;
                                v23 = v28;
                            }
                        }
                    }
                }
            }
            v29 = *(ptr_u *)(v3 + ((uint64_t)v23 << 3) + 160);
            if (v29 == NULL) {
            } else {
                v30 = v19->f0x1c_32;
                *(ptr_u *)&local_b0[16] = v16;
                if (v30 != 0) {
                    v31 = (void *)v19->f0x20_64;
                    r12 = ((struct s_1400716e0_0 *)(((char *)(v29)) + 168));
                    v32 = ((uint64_t)v30 << 2) + ((uint64_t)v30 << 3);
                    v33 = 0;
                    do {
                        v34 = ((char *)(v31)) + v33;
                        sub_144f82240(r12, *(uint64_u *)v34, *(uint32_u *)(((char *)(v34)) + 8), 2);
                        v33 = v33 + 12;
                    } while (v32 != v33);
                }
                v35 = v19->f0x2c_32;
                v16 = ((struct s_1427ab9e0_33 *)(*(ptr_u *)&local_b0[16]));
                if (v35 == 0) {
                } else {
                    r12 = (struct s_144f82240_0 *)v19->f0x30_64;
                    v36 = ((char *)(v29)) + 168;
                    v37 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3);
                    v38 = 0;
                    do {
                        v39 = ((char *)((void *)r12)) + v38;
                        sub_144f82240(((struct s_1400716e0_0 *)(v36)), *(uint64_u *)v39, *(uint32_u *)(((char *)(v39)) + 8), 2);
                        v38 = v38 + 12;
                    } while (v37 != v38);
                }
            }
        }
    }
L_b29:
    v40 = local_c1 ^ 1;
    v41 = ((uint64_t)r12 & 0xffffffffffffff00) | v40;
    if (local_c0 == 0) {
        v42 = v16->f0x18_64;
        v43 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v44 = (void *)(v3 + v43);
        v45 = *(uint8_t *)(((char *)(v44)) + 24);
        if (v45 != 30) {
            v46 = v45;
        } else {
            v47 = *(uint8_t *)(((char *)(v44)) + 25);
            if (v47 != 30) {
                v46 = v47;
            } else {
                v48 = *(uint8_t *)(((char *)(v44)) + 26);
                if (v48 != 30) {
                    v46 = v48;
                } else {
                    v49 = *(uint8_t *)(((char *)(v44)) + 27);
                    if (v49 != 30) {
                        v46 = v49;
                    } else {
                        v50 = *(uint8_t *)(((char *)(v44)) + 28);
                        if (v50 != 30) {
                            v46 = v50;
                        } else {
                            v51 = *(uint8_t *)(((char *)(v44)) + 29);
                            if (v51 == 30) goto L_b30;
                            v46 = v51;
                        }
                    }
                }
            }
        }
        v52 = *(ptr_u *)(v3 + ((uint64_t)v46 << 3) + 160);
        if (v52 != NULL) {
            v53 = *(uint32_u *)(v42 + 52);
            if (v53 != 0) {
                v54 = *(ptr_u *)(v42 + 56);
                v55 = ((char *)(v52)) + 168;
                v56 = ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3);
                v57 = 0;
                do {
                    v58 = ((char *)(v54)) + v57;
                    sub_144f82240(((struct s_1400716e0_0 *)(v55)), *(uint64_u *)v58, *(uint32_u *)(((char *)(v58)) + 8), 2);
                    v57 = v57 + 12;
                } while (v56 != v57);
            }
        }
    }
L_b30:
    v59 = v41;
    VCALL(v16, 4)(v16, local_74, v59);
    sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), &local_78, *(uint32_u *)local_74);
    v60 = local_78;
    if ((~v60 & 0x3fffff) == 0) {
        return;
    }
    v61 = ((uint64_t)(sub_14002c890(((struct class_146306520 *)(&g_147bde3e8)), v60)));
    v62 = local_c0;
    *(uint64_u *)&local_b0[16] = v61;
    if (v62 != 0) {
        v63 = 0;
    } else {
        v64 = v16->f0x18_64;
        if (local_c1 != 0) {
            v63 = *(uint32_u *)(v64 + 16);
        } else {
            v65 = *(uint64_u *)(v64 + 64);
            if (v65 == 0) {
                v63 = 0;
            } else {
                v63 = *(uint32_u *)(v65 + 16);
            }
        }
    }
    v66 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b48 << 1) * 3;
    v67 = (void *)(v3 + v66);
    v68 = *(uint8_t *)(((char *)(v67)) + 24);
    if (v68 != 30) {
        v69 = v68;
    } else {
        v70 = *(uint8_t *)(((char *)(v67)) + 25);
        if (v70 != 30) {
            v69 = v70;
        } else {
            v71 = *(uint8_t *)(((char *)(v67)) + 26);
            if (v71 != 30) {
                v69 = v71;
            } else {
                v72 = *(uint8_t *)(((char *)(v67)) + 27);
                if (v72 != 30) {
                    v69 = v72;
                } else {
                    v73 = *(uint8_t *)(((char *)(v67)) + 28);
                    if (v73 != 30) {
                        v69 = v73;
                    } else {
                        v74 = *(uint8_t *)(((char *)(v67)) + 29);
                        if (v74 == 30) goto L_b43;
                        v69 = v74;
                    }
                }
            }
        }
    }
    v75 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v69 << 3) + 160)));
    if (v75 != NULL) {
        VCALL(v16, 6)(v16, local_b8);
        v75->f0x28_32 = *(uint32_u *)local_b8;
    }
L_b43:
    VCALL(v16, 5)(v16, &local_7c, v59);
    v76 = local_7c;
    if (v76 != 0) {
        sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_b8, v76);
        v77 = *(uint32_u *)local_b8;
        if ((~v77 & 0x3fffff) != 0) {
            v78 = (void *)sub_14002c890(((struct class_146306520 *)(&g_147bde3e8)), v77);
            *(uint16_u *)local_87 = 777;
            *(uint8_t *)&local_87[2] = 255;
            sub_142bc4cf0(v13, v78, 0, ((struct s_140143bb0_42 *)(local_87)));
            v79 = (struct s_1427ab9e0_36 *)sub_142bc5000(v13, v78);
            local_48 = 0;
            sub_144d96630(v16, &local_48);
            *(ptr_u *)&local_58[8] = v16;
            v79->f0xc0_64 = *(uint64_u *)&local_58[8];
            v79->f0xc8_64 = local_48;
        }
    }
    if (local_c0 == 0) {
        v80 = v16->f0x18_64;
        if (local_c1 != 0) {
            v81 = v80;
        } else {
            v81 = *(uint64_u *)(v80 + 64);
            if (v81 == 0) goto L_b69;
        }
        v82 = *(uint32_u *)(v81 + 36);
        if (v82 != 0) {
            sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_b8, v82);
            v83 = *(uint32_u *)local_b8;
            if ((~v83 & 0x3fffff) != 0) {
                v84 = (void *)sub_14002c890(((struct class_146306520 *)(&g_147bde3e8)), v83);
                *(uint16_u *)local_8a = 769;
                *(uint8_t *)&local_8a[2] = 255;
                sub_142bc4cf0(v13, v84, 0, ((struct s_140143bb0_42 *)(local_8a)));
                v85 = (struct s_1427ab9e0_37 *)sub_142bc5000(v13, v84);
                *(uint64_u *)local_58 = 0;
                sub_144d96620(v16, local_58);
                *(ptr_u *)&local_68[8] = v16;
                v85->f0xc0_64 = *(uint64_u *)&local_68[8];
                v85->f0xc8_64 = *(uint64_u *)local_58;
                v80 = v16->f0x18_64;
            }
        }
        if (local_c1 == 0) {
            v80 = *(uint64_u *)(v80 + 64);
            if (v80 == 0) goto L_b69;
        }
        v86 = *(uint32_u *)(v80 + 32);
        if (v86 != 0) {
            sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_b8, v86);
            v87 = *(uint32_u *)local_b8;
            if ((~v87 & 0x3fffff) != 0) {
                v88 = (void *)sub_14002c890(((struct class_146306520 *)(&g_147bde3e8)), v87);
                *(uint16_u *)local_8d = 777;
                *(uint8_t *)&local_8d[2] = 255;
                sub_142bc4cf0(v13, v88, 0, ((struct s_140143bb0_42 *)(local_8d)));
                v89 = (struct s_1427ab9e0_38 *)sub_142bc5000(v13, v88);
                *(uint64_u *)local_68 = 0;
                sub_144d96610(v16, local_68);
                *(ptr_u *)&local_74[4] = v16;
                v89->f0xc0_64 = *(uint64_u *)&local_74[4];
                v89->f0xc8_64 = *(uint64_u *)local_68;
                v80 = (uint64_t)local_68;
            }
        }
    L_b69:
        if ((uint8_t)sub_142bc47e0(v16, v40) == 0) {
            v90 = 0;
        } else {
            v90 = v16->f0xc0_8 ^ 1;
        }
        v91 = *(uint32_u *)(v16->f0x18_64 + 12);
        if (v91 == 0) {
            sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_bc, 0);
            v92 = 0;
            v93 = 0;
        } else {
            VCALL(v16, 8)(v16, local_b8, v59);
            v92 = *(uint32_u *)local_b8;
            sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_bc, 0);
            v93 = 1;
        }
        if (v90 != 0) {
            VCALL(v16, 7)(v16, local_b8, v59);
            sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_b8, *(uint32_u *)local_b8);
            v94 = *(uint32_u *)local_b8;
            if ((~v94 & 0x3fffff) != 0) {
                v95 = (void *)sub_14002c890(((struct class_146306520 *)(&g_147bde3e8)), v94);
            } else {
                v95 = NULL;
            }
            VCALL(v16, 7)(v16, &local_80, v59);
            sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), &local_84, local_80);
            if ((~local_84 & 0x3fffff) == 0) {
                return;
            }
            *(uint16_u *)local_93 = 777;
            *(uint8_t *)&local_93[2] = 255;
            sub_142bc4cf0(v13, v95, 1, ((struct s_140143bb0_42 *)(local_93)));
            v96 = (struct s_1427ab9e0_40 *)sub_142bc5080(v13, v95);
            if (v96 == NULL) {
                return;
            }
            v97 = v91 != 0;
            *(uint64_u *)local_b0 = 0;
            sub_1427ac350(v16, local_b0);
            *(ptr_u *)local_b8 = v16;
            *(ptr_u *)&local_b0[8] = v16;
            VCALL(v16, 1)(v16, local_b0);
            sub_1420a25d0(v96, ((struct s_1400065c0_32 *)(local_b8)));
            VCALL(v16, 2)(v16);
            v16->f0xa8_8 = v16->f0xc0_8 ^ 1;
            if (((v92 != 0) & v97) != 1) {
                return;
            }
            sub_143efcbc0(v96, v92, __noarg, __noarg);
            v98 = v96->f0x4c_32;
            if (v98 != 0) {
                v99 = (void *)v96->f0x50_64;
                v100 = ((uint64_t)v98 << 3) + ((uint64_t)v98 << 4);
                v101 = 0;
                do {
                    v102 = *(ptr_u *)(((char *)(v99)) + v101 + 16);
                    if (v102 != NULL) {
                        VCALL(v102, 2)(v102);
                    }
                    v101 = v101 + 24;
                } while (v100 != v101);
            }
            v96->f0x4c_32 = 0;
            *(uint64_u *)local_b0 = 0;
            sub_1427ac350(v16, local_b0);
            *(ptr_u *)local_b8 = v16;
            *(ptr_u *)&local_b0[8] = v16;
            VCALL(v16, 1)(v16, local_b0);
            sub_1420a25d0(v96, ((struct s_1400065c0_32 *)(local_b8)));
            VCALL(v16, 2)(v16);
            v16->f0xa9_8 = 1;
            return;
        }
        v63 = v63;
    } else {
        sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), local_bc, 0);
        v92 = 0;
        v93 = 0;
    }
    v103 = local_c0;
    v104 = *(ptr_u *)&local_b0[16];
    *(uint16_u *)local_90 = 777;
    *(uint8_t *)&local_90[2] = 255;
    sub_142bc4cf0(v13, v104, v103 == 0, ((struct s_140143bb0_42 *)(local_90)));
    if (v103 != 0) {
        return;
    }
    v105 = (struct s_1427ab9e0_39 *)sub_142bc5080(v13, v104);
    if (v105 == NULL) {
        return;
    }
    sub_143efcbc0(v105, v63, __noarg, __noarg);
    if ((v93 & (v92 != 0)) == 1) {
        sub_143efcbc0(v105, v92, __noarg, __noarg);
        v16->f0xa9_8 = 1;
    }
    v106 = v105->f0x4c_32;
    if (v106 != 0) {
        v107 = (void *)v105->f0x50_64;
        v108 = ((uint64_t)v106 << 3) + ((uint64_t)v106 << 4);
        v109 = 0;
        do {
            v110 = *(ptr_u *)(((char *)(v107)) + v109 + 16);
            if (v110 != NULL) {
                VCALL(v110, 2)(v110);
            }
            v109 = v109 + 24;
        } while (v108 != v109);
    }
    v105->f0x4c_32 = 0;
    *(uint64_u *)local_b0 = 0;
    sub_1427ac350(v16, local_b0);
    *(ptr_u *)local_b8 = v16;
    *(ptr_u *)&local_b0[8] = v16;
    VCALL(v16, 1)(v16, local_b0);
    sub_1420a25d0(v105, ((struct s_1400065c0_32 *)(local_b8)));
    VCALL(v16, 2)(v16);
    return;
}

void *sub_1427ac350(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1452383f0;
    return a1;
}

int8_t sub_1427ac360(struct s_1427ac360_0 *a1)
{
    uint8_t v1;
    void *v2, *v5;
    uint32_t v3, v6;
    uint64_t v4;
    uint8_t local_118[16];
    uint8_t local_108[256];

    v1 = a1->f0x8_8;
    *(ptr_u *)&local_118[8] = local_108;
    *(uint64_u *)local_118 = 64;
    sub_143e48f50(v1 ^ 1, a1->f0xc_32, a1->f0x10_32, 0x2f77d9, ((uint64_t)(local_118)));
    v3 = *(uint32_u *)&local_118[4];
    v2 = *(ptr_u *)&local_118[8];
    v4 = (uint64_t)v3 << 2;
    v5 = ((char *)(v2)) + v4;
    if (v3 == 0) {
        return v2 != v5;
    }
    do {
        v6 = *(uint32_u *)v2;
        if (v6 == 0xd1dd639f || v6 == 0xfcf65dfc) {
            return v2 != v5;
        }
        v2 = ((char *)(v2)) + 4;
        v4 = v4 - 4;
    } while (v4 != 0);
    return v5 != v5;
}

int32_t sub_1427ac3e0(uint64_t a1, uint32_t a2, struct class_1462e6510 *a3, uint8_t a4)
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
    struct s_1427ac3e0_32 *v1;
    struct s_1400746e0_0 *v2;
    uint64_t v3, v7, v11, v12;
    uint32_t v4, v6, v13;
    uint128_t v5, v8, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55;
    void *v9, *v10, *v14, *v15;
    v256_t v56;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint32_t local_80;
    uint8_t local_7c[20];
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
    if (a3 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_7c[4] = a1;
    v1 = (struct s_1427ac3e0_32 *)sub_14278cf80(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    local_80 = 0xffffffff;
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    v3 = sub_1400746e0(v2, v1->f0x8_32, &local_80);
    v4 = v3;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    ((void * (*)(FD_ANYARGS))sub_144ec07b0)(v2, local_80, local_c8,   &v5);
    if (a4 == 0) {
        v6 = *(uint32_u *)&g_1478a981c;
        v7 = (uint64_t)v6 << 4;
        __chkstk();
        *(ptr_u *)&local_7c[12] = ((char *)((void *)&local_d8)) - v7;
        if (v6 == 0) {
            v8 = __clobbered_xmm1;
            v9 = *(ptr_u *)&local_7c[4];
        } else {
            v11 = (uint64_t)v6 << 2;
            v10 = *(ptr_u *)&g_1478a9820;
            v12 = 0;
            v13 = 0;
            do {
                if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(((char *)(v10)) + v12), local_7c) != 0) {
                    sub_144fb4f10(v2, &local_d8, *(uint32_u *)local_7c);
                    *(uint128_t *)(*(uint64_u *)&local_7c[12] + ((uint64_t)v13 << 4)) = local_d8;
                    v13 = v13 + 1;
                }
                v12 = v12 + 4;
            } while (v11 != v12);
            v9 = *(ptr_u *)&local_7c[4];
            if (v13 != *(uint32_u *)&g_1478a981c) goto L_b18;
            v14 = *(ptr_u *)&local_7c[12];
            v5 = *(uint128_t *)v14;
            v8 = *(uint128_t *)(((char *)(v14)) + 16);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v15 = *(ptr_u *)&local_7c[12];
            v16 = *(uint128_t *)(((char *)(v15)) + 32);
            v17 = *(uint128_t *)(((char *)(v15)) + 48);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v18 = v_fsub32x4(v5, v8);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                v24 = v_fsub32x4(v16, v17);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                v30 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
                goto L_b19;
            }
        }
    L_b18:
        v36 = *(uint128_t *)local_c8;
        v37 = *(uint128_t *)&local_c8[32];
        v38 = *(uint128_t *)&local_c8[16];
        v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000))), v42, v_fneg32x4(v42)), v36);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v37);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000))), v50, v_fneg32x4(v50)), v38);
    L_b19:
        v51 = *(uint128_t *)&local_c8[48];
        *(uint128_t *)v9 = v23;
        *(uint128_t *)(((char *)(v9)) + 16) = v29;
        *(uint128_t *)(((char *)(v9)) + 32) = v35;
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
    } else {
        v54 = *(uint128_t *)&local_c8[48];
        v9 = *(ptr_u *)&local_7c[4];
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = *(v256_u *)local_c8;
        *(v256_u *)(((char *)(v9)) + 16) = *(v256_u *)&local_c8[16];
        *(v256_u *)v9 = v56;
        v53 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
    }
    *(uint128_t *)(((char *)(v9)) + 48) = v53;
    return v4;
}

uint64_t sub_1427ac7f0(struct s_1427ac7f0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1427ac7f0_32 *v2;
    struct s_1427ac7f0_33 *v6;
    void *v7;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        v6 = (struct s_1427ac7f0_33 *)(uint64_t)v5;
    } else {
        v6 = (struct s_1427ac7f0_33 *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (void *)sub_144e3bfa0(((char *)((void *)v6)) + v3 * v2->f0x8_32);
            v6 = (struct s_1427ac7f0_33 *)sub_144e8f430(v7, *(uint32_u *)&g_1492d79dc);
            if (v6 != NULL) {
                v6->f0x10_32 = 0xffffffff;
                return sub_141faa370(((struct s_14066f680_0 *)(*(uint64_u *)&g_14ab56d70)), a1->f0x0_64);
            }
        }
    }
    return (uint64_t)v6;
}

void sub_1427ac880(struct s_1427ac880_0 *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v9;
    struct s_1427ac880_32 *v2;
    void *v5, *v6, *v7;
    struct s_141c71c10_0 *v8;

    sub_141faa370(((struct s_14066f680_0 *)(*(uint64_u *)&g_14ab56d70)), a1->f0x0_64);
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v6))) != 0), 0)) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v7 = (void *)sub_144e3bfa0(v6);
    v8 = (struct s_141c71c10_0 *)sub_144e8f430(v7, *(uint32_u *)&g_1492d79dc);
    if (v8 == NULL) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    sub_141c71c10(v8, ((struct s_141c71c10_1 *)(v6)), a3);
    if ((~*(uint32_u *)(((char *)(v6)) + 164) & 0x7ffe) != 0) {
        v9 = *(uint32_u *)(((char *)(v6)) + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) != 0) {
            sub_14509c0b0(a3, v9, 0, 0);
            sub_145461e90(((struct s_1400016d0_33 *)(a3)), 1, 0); return;
        }
    }
    sub_14128ac60(((struct s_1400016d0_33 *)(a3)), 0, 0);
    sub_145461e90(((struct s_1400016d0_33 *)(a3)), 1, 0); return;
}

int32_t sub_1427ac990(struct s_1458925a0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint8_t a12)
{
    struct s_141a67820_1 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint8_t local_b4[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_141a67820_1 *)sub_1414739b0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)a8;
        v3 = (void *)a7;
        *(v256_u *)local_68 = *(v256_u *)a9;
        *(v256_u *)local_88 = *(v256_u *)v2;
        *(v256_u *)local_a8 = *(v256_u *)v3;
        sub_141a67820(((struct s_141a678a0_0 *)(local_b4)), v1);
        v4 = (uint32_t)sub_1458925a0(a1, ((struct s_140214c90_1 *)(local_b4)), ((struct s_141b9ec40_1 *)(v1)), a3, a4, a5, a6, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)), a10, a11, a12);
    } else {
        v4 = 0xffffffff;
    }
    return v4;
}

void sub_1427acaa0(uint32_t a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1427acaa0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141aaa5a0_33 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_141aaa5a0_33 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        v7 = v4->f0x934_32;
        if ((uint16_t)v7 != 0xffff) {
            sub_141ad8a70(v7);
            a2 = (uint32_t)a2;
        }
        v4->f0x934_32 = a2;
    }
    return;
}

int8_t sub_1427acb20(uint64_t a1, struct s_1427acb20_1 *a2, void *a3, struct s_1427acb20_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v7, v10, v23, v28, v30, v34, v35, v37, v40, v46, v47, v49, v50, v51, v53, v56, v58, v63,
        v64, v66, v68, v71, v82, v83, v84, v86, v88, v92, v93, v94, v96, v98;
    struct s_1427acb20_32 *v2;
    uint64_t v3, v13, v18, v21, v24, v25, v29, v33, v39, v43, v52, v65, v69, v73, v85, v87, v89, v95,
        v97, v99, v103;
    void *v4, *v12, *v15, *v26, *v27, *v31, *v62, *v67, *v75, *v76, *v77, *v79, *v80, *v102;
    uint8_t v5, v6, v8, v9, v32, v42, v55, v57, v59, v61, v70, v78;
    bool v11, v90, v100;
    struct s_1427acb20_34 *v14;
    struct s_1427acb20_35 *v16;
    struct s_1427acb20_36 *v17;
    int32_t v19, v22;
    int64_t v20;
    struct s_1427acb20_38 *v36;
    struct s_1427acb20_40 *v38;
    struct s_1427acb20_41 *v41;
    struct s_1427acb20_44 *v44;
    struct s_1427acb20_45 *v45;
    struct s_1427acb20_46 *v48;
    struct class_1462e6510 *v54;
    struct s_1427acb20_47 *v60;
    struct s_1427acb20_48 *v72;
    struct s_1427acb20_49 *v74;
    struct s_1427acb20_50 *v81;
    struct s_1427acb20_51 *v91;
    struct s_144d9dab0_0 *v101;
    uint8_t local_3e8[88];
    uint8_t local_390[17];
    uint8_t local_378[12];
    uint32_t local_36c;
    uint8_t local_368[146];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1427acb20_32 *)sub_1450a16e0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144fa1860(v1);
    v4 = ((char *)(a3)) + 68;
    v5 = *(uint8_t *)v4;
    if (*(uint8_t *)(((char *)(a3)) + 93) == 1) {
        v6 = v3 == 0;
        if (__builtin_expect(!!((v6 | (v5 != 0)) == 0), 1)) {
            v7 = (__clobbered_rcx & 0xffffffffffffff00) | ((*(uint8_t *)(v3 + 3694) & 4) >> 2);
            v8 = (uint8_t)sub_1402255d0(v2, 0x8f5a68ff);
            v9 = v7;
            goto L_b8;
        }
        if (__builtin_expect(!!(((v5 != 1) | v6) == 0), 1)) {
            v9 = *(uint8_t *)(v3 + 3695) & 1;
            v8 = 0;
            goto L_b8;
        }
    }
    if (v5 != 0) {
        v9 = 0;
        v8 = 0;
    } else {
        v10 = 0;
        v8 = (uint8_t)sub_1402255d0(v2, 0x8f5a68ff);
        v9 = v10;
    }
L_b8:
    if (v9 != 0 || v8 != 0) {
        return 0;
    }
    v11 = *(uint8_t *)v4 < 2;
    v12 = ((char *)(a3)) + 88;
    if (*(uint8_t *)v12 == 1) {
        *(uint8_t *)v12 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a3)) + 89) == 0), 1)) {
        v13 = sub_144ef6280(a2->f0x9c_32);
        if (v13 != 0) {
            if ((*(uint8_t *)(v13 + 54) & 0x40) == 0 && (*(uint8_t *)(v13 + 194) & 0x40) == 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_14a02e2c8 + 328), 1) != 0), 0)) {
            return 0;
        }
    }
    v14 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aaf60));
    if (v14->f0xc_32 == v14->f0x10_32) {
        return 0;
    }
    v15 = (void *)a2->f0x28_64;
    *(uint8_t *)&local_3e8[47] = v11;
    v16 = (struct s_1427acb20_35 *)VCALL(v15, 35)(v15);
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_1427acb20_36 *)a2->f0x20_64;
    *(ptr_u *)&local_3e8[48] = a2;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = v17->f0x60_64;
    }
    *(uint8_t *)&local_3e8[46] = (uint8_t)sub_142799490(v18);
    v19 = v16->f0x1c_32;
    if (v19 < 1) {
        return 0;
    }
    *(ptr_u *)&local_3e8[72] = a3;
    *(uint64_u *)&local_3e8[56] = a1;
    v20 = 0;
    v21 = 0;
    v22 = v19;
    do {
        v23 = a4->f0x8_32;
        if (v23 == 0) goto continue_b36;
        v24 = (uint64_t)v23 << 2;
        v25 = v16->f0x20_64 + v20 * 272;
        v26 = (void *)(v25 + 16);
        v27 = (void *)a4->f0x0_64;
        v28 = *(uint32_u *)(v25 + 28);
        v29 = 0;
        while (*(uint32_u *)(((char *)(v27)) + v29) != v28) {
            v29 = v29 + 4;
            if (v24 == v29) goto continue_b36;
        }
        v30 = *(uint32_u *)v26;
        v31 = (void *)(v25 + 24);
        v32 = (uint8_t)v21 | ((*(uint32_u *)(((char *)((void *)v16)) + ((uint64_t)((uint32_t)v20 >> 5) << 2) + 900) >> ((uint32_t)v20 & 0x1f)) & 1);
        v33 = (v21 & 0xffffffffffffff00) | v32;
        sub_140874720(local_248, *(uint8_t *)&local_3e8[46], v30, *(uint32_u *)v31, 0x4f120603);
        v34 = *(uint32_u *)local_248;
        if (v34 == 0 || (v34 == 0xdfda0652 && *(uint8_t *)(*(uint64_u *)&local_3e8[72] + 90) != 0)) {
            sub_140874560(local_368, *(uint8_t *)&local_3e8[46], v30, 0x4f120603);
            v35 = *(uint32_u *)local_368;
            if (v35 == 0) {
                v36 = (struct s_1427acb20_38 *)sub_143998af0(((struct s_140007210_32 *)(v2)), v30);
                if (__builtin_expect(!!(v36 != NULL), 0)) {
                    if ((uint8_t)sub_1427a4dd0(v36->f0x1c_16, a5) != 0) {
                        v37 = a5;
                        goto L_b39;
                    }
                }
                v22 = v16->f0x1c_32;
                v21 = v33;
                goto continue_b36;
            }
            v37 = v35;
        } else {
            v37 = v34;
        }
    L_b39:
        if (__builtin_expect(!!(((v32 | (v37 == 0xdfda0652)) & 1) != 0), 1)) {
            return 0;
        }
        v38 = (struct s_1427acb20_40 *)sub_144dd7510(*(uint32_u *)(*(uint64_u *)&local_3e8[48] + 156));
        if (__builtin_expect(!!(v38 != NULL && v38->f0xfa_8 == 0), 0)) {
            return 0;
        }
        v39 = ((uint64_t)(sub_14278cf80(v37)));
        if (v39 == 0) {
            return 0;
        }
        v40 = *(uint32_u *)v26;
        v41 = (struct s_1427acb20_41 *)sub_1427a9ee0(((struct s_1407c6c60_1 *)(((char *)((void *)v2)) + 200)), v40);
        if (v41 == NULL) {
            return 0;
        }
        *(uint32_u *)&local_378[8] = v41->f0x3e8_32;
        *(uint64_u *)local_378 = v41->f0x3e0_64;
        sub_143997e50(v2->f0x154_32, ((void *)(v2->f0x300_64)), ((struct s_1400715f0_33 *)(local_378)));
        v42 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_3e8[48] + 32) + 660);
        v43 = (v21 & 0xffffffffffffff00) | v42;
        *(uint64_u *)local_248 = 64;
        v44 = (struct s_1427acb20_44 *)sub_140065fb0(0, v40);
        v45 = ((struct s_1427acb20_45 *)(*(ptr_u *)&local_3e8[72]));
        *(uint8_t *)&local_3e8[64] = v42;
        if (v44 == NULL) {
            sub_141faa620(((struct s_141faa620_0 *)(((char *)((void *)v45)) + 72)), 0);
        } else {
            *(uint32_u *)&local_248[4] = 1;
            *(ptr_u *)&local_248[8] = v44;
            v46 = v44->f0x4_32;
            if (v46 == 0) {
                sub_141faa620(((struct s_141faa620_0 *)(((char *)((void *)v45)) + 72)), 1);
                v47 = 1;
            } else {
                v48 = (struct s_1427acb20_46 *)sub_140065fb0(0, v46);
                if (v48 == NULL) {
                    sub_141faa620(((struct s_141faa620_0 *)(((char *)((void *)v45)) + 72)), 1);
                    v47 = 1;
                } else {
                    v49 = 1;
                    for (;;) {
                        *(ptr_u *)(local_3e8 + ((uint64_t)v49 << 3) + 424) = v48;
                        v50 = v48->f0x4_32;
                        if (v50 == 0) break;
                        v48 = (struct s_1427acb20_46 *)sub_140065fb0(0, v50);
                        if (v48 != NULL) {
                            v49 = v49 + 1;
                        } else {
                            break;
                        }
                    }
                    v51 = v49 + 1;
                    *(uint32_u *)&local_248[4] = v51;
                    sub_141faa620(((struct s_141faa620_0 *)(((char *)((void *)v45)) + 72)), v51);
                    if (v49 == -1) goto L_b57;
                    v47 = v51;
                }
            }
            v43 = 0;
            v52 = 0;
            do {
                sub_141faa7e0(((struct s_141faa7e0_0 *)(v45->f0x50_64 + v52)), ((struct s_141faa7e0_1 *)(*(uint64_u *)(local_3e8 + (v43 << 3) + 424))));
                v43 = v43 + 1;
                v52 = v52 + 88;
            } while (v47 != v43);
        }
    L_b57:
        v53 = *(uint32_u *)v31;
        sub_14086e840(((struct s_14068de80_0 *)(local_368)), *(uint64_u *)v39, 2);
        v54 = ((struct class_1462e6510 *)(*(ptr_u *)&local_3e8[48]));
        *(uint8_t *)&local_368[64] = 2 - v45->f0x58_8;
        v55 = *(uint8_t *)&local_368[145] & 0xf8;
        *(uint8_t *)&local_368[145] = v55 | 5;
        v56 = *(uint32_u *)&g_14abbef44;
        v45->f0x38_32 = v56;
        if ((uint8_t)sub_1427ac3e0(((uint64_t)(local_368)), v37, v54, v45->f0x44_8) == 0) {
            return 0;
        }
        v57 = *(uint8_t *)&local_3e8[64];
        *(uint32_u *)&local_3e8[84] = v53;
        v58 = v45->f0x30_32;
        v59 = v57 >> 2;
        if ((uint16_t)v58 != 0xffff) {
            sub_142777040(*(uint32_u *)v26, v58);
            *(uint32_u *)local_390 = 0xffff;
            sub_141d4ee70(((char *)((void *)v45)) + 48, local_390);
        }
        v60 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&local_3e8[56]));
        *(uint8_t *)&local_3e8[46] = *(uint8_t *)&local_3e8[46] ^ 1;
        v61 = v59 & 1;
        *(uint32_u *)&local_3e8[48] = v58;
        v62 = ((char *)((void *)v60)) + 120;
        *(ptr_u *)&local_3e8[64] = v62;
        sub_140004b40(((struct s_140004b40_0 *)(v62)));
        v63 = v60->f0x98_16;
        *(uint32_u *)&local_368[132] = v63;
        local_36c = v63;
        sub_141b9ea70(((struct s_140003fc0_0 *)(((char *)((void *)v60)) + 104)), ((struct s_1400155c0_1 *)(local_390)), &local_36c);
        v64 = *(uint32_u *)&local_390[12];
        if (*(uint8_t *)&local_390[16] == 0) {
            v65 = v64 >> 4;
            v66 = v64 & 0xf;
            v67 = *(ptr_u *)local_390;
        } else {
            v67 = *(ptr_u *)local_390;
            v68 = v64 & 0xf;
            v65 = v64 >> 4;
            v69 = (v68 << 6) + (v65 * 1040 + (uint64_t)v67);
            *(uint32_u *)(v69 + 16) = v63;
            *(uint128_u *)(v69 + 24) = 0;
            *(uint128_u *)(v69 + 36) = 0;
            sub_1451e87f0(((struct s_1401807d0_0 *)(v69 + 52)));
            *(uint64_u *)(v69 + 64) = 0;
            *(uint64_u *)(v69 + 72) = 0xffffffff;
            v66 = v68;
        }
        v70 = *(uint8_t *)&local_3e8[46];
        v71 = *(uint32_u *)&local_3e8[84];
        v72 = ((struct s_1427acb20_48 *)(*(ptr_u *)&local_3e8[72]));
        v73 = (v66 << 6) + (v65 * 1040 + (uint64_t)v67);
        v74 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&local_3e8[56]));
        v74->f0x98_16 = v74->f0x98_16 + 1;
        *(uint32_u *)(v73 + 24) = v40;
        *(uint32_u *)(v73 + 28) = v37;
        *(uint8_t *)(v73 + 32) = v70;
        *(uint8_t *)(v73 + 33) = v61;
        *(uint16_u *)(v73 + 34) = 0;
        *(uint32_u *)(v73 + 36) = v40;
        *(uint32_u *)(v73 + 40) = v71;
        *(uint64_u *)(v73 + 44) = 0;
        *(uint64_u *)(v73 + 52) = *(uint64_u *)local_378;
        *(uint32_u *)(v73 + 60) = *(uint32_u *)&local_378[8];
        sub_140a01ec0(local_390, ((struct s_140a01ec0_1 *)(v72)));
        v75 = (void *)(v73 + 64);
        v76 = *(ptr_u *)v75;
        v77 = *(ptr_u *)local_390;
        if (v76 == v77) {
            v78 = *(uint8_t *)&local_3e8[47];
            v79 = (void *)a7;
            v80 = (void *)a6;
        } else {
            v78 = *(uint8_t *)&local_3e8[47];
            v80 = (void *)a6;
            v79 = (void *)a7;
            *(uint64_u *)local_390 = 0;
            *(ptr_u *)v75 = v77;
            if (v76 != NULL) {
                sub_140155cf0(((struct s_140155cf0_0 *)(((char *)(v76)) + 72)));
                v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9828));
                v82 = ((uint64_t)v76 - v81->f0x0_64) / v81->f0x8_32;
                v83 = (*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) & 0xfffe0000) | v82;
                v84 = v83 < 0xfffe0000 ? v83 + 0x20000 : (v82 & 0x1ffff) | 0x20000;
                v85 = v81->f0x20_64;
                v86 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
                v87 = v84 & 0x1ffff;
                v88 = v84 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v81->f0x28_64 + (v87 << 2)) = ((uint32_t)v85 & 0x1ffff) | v88;
                    v89 = atomic_cas64((uint64_t)&v81->f0x20_64, v85, ((v85 & 0xffffffff00000000) + 0x100000000) | v87);
                    v90 = v85 == v89;
                    if (v85 != v89) {
                        v85 = v90 ? v85 : v89;
                    } else {
                        break;
                    }
                }
                v74 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&local_3e8[56]));
                if (__builtin_expect(!!(v81->f0x18_64 != 0), 0)) {
                    sub_140189080(v81, v76);
                }
            }
            v77 = *(ptr_u *)local_390;
        }
        if (v77 != NULL) {
            sub_140155cf0(((struct s_140155cf0_0 *)(((char *)(v77)) + 72)));
            v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9828));
            v92 = ((uint64_t)v77 - v91->f0x0_64) / v91->f0x8_32;
            v93 = (*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2)) & 0xfffe0000) | v92;
            v94 = v93 < 0xfffe0000 ? v93 + 0x20000 : (v92 & 0x1ffff) | 0x20000;
            v95 = v91->f0x20_64;
            v96 = atomic_add32((uint64_t)&v91->f0x10_32, 0xffffffff);
            v97 = v94 & 0x1ffff;
            v98 = v94 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v91->f0x28_64 + (v97 << 2)) = ((uint32_t)v95 & 0x1ffff) | v98;
                v99 = atomic_cas64((uint64_t)&v91->f0x20_64, v95, ((v95 & 0xffffffff00000000) + 0x100000000) | v97);
                v100 = v95 == v99;
                if (v95 != v99) {
                    v95 = v100 ? v95 : v99;
                } else {
                    break;
                }
            }
            v74 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&local_3e8[56]));
            if (__builtin_expect(!!(v91->f0x18_64 != 0), 0)) {
                sub_140189080(v91, v77);
            }
        }
        *(uint8_t *)(v73 + 76) = v78;
        v101 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_3e8[64]));
        *(uint8_t *)(v73 + 77) = v72->f0x58_8;
        *(uint16_u *)(v73 + 78) = 256;
        sub_144d9dab0(v101);
        v102 = (void *)a8;
        v72->f0x30_32 = *(uint32_u *)&local_3e8[48];
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(v256_u *)local_288 = *(v256_u *)v102;
        *(v256_u *)local_2a8 = *(v256_u *)v79;
        *(v256_u *)local_2c8 = *(v256_u *)v80;
        v103 = sub_141276fa0(((struct s_141277140_1 *)(local_368)), local_2c8, local_2a8, local_288, ((uint64_t)(local_268)));
        *(uint32_u *)(v73 + 72) = v103;
        if ((uint32_t)v103 != -1) {
            return 1;
        }
        sub_1417c36b0(((struct s_140868c30_0 *)(v74)), *(uint32_u *)&local_368[132]);
        return 0;
    continue_b36:
        v20 = v20 + 1;
    } while (v20 < v22);
    return 0;
}

int8_t sub_1427ad370(void *a1, struct s_1427acb20_1 *a2, struct s_1427ad370_2 *a3, struct s_1427ad370_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1427ad370_32 *v1;
    uint32_t v2, v10, v11;
    struct s_1427ad370_33 *v3;
    uint8_t v4, v5;
    float v6;
    void *v7, *v8, *v9;
    uint64_t v12;
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x0_64 + (a3->f0x8_32 & 0x1ffff) * v1->f0x8_32 + 156);
    v3 = (struct s_1427ad370_33 *)sub_144e59150(v2);
    if (v3 != NULL) {
        v4 = v3->f0x2a_8;
        v5 = 1;
        if (v4 <= 34 && ((uint64_t)0x420000040 >> ((uint64_t)v4 & 0x3f)) & 1) goto L_b5;
        if ((uint8_t)sub_144e238f0(v2) != 0) goto L_b5;
    }
    sub_144da3570(((struct class_14670d520 *)(local_b8)));
    v5 = (uint8_t)sub_144da3550(*(uint64_u *)&local_b8[8]);
L_b5:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478a9848)));
    v6 = *(float_u *)&g_1478a9840;
    if (v5 == 0) {
        if (1.0f > v6) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478a9848)));
            return 0;
        }
    }
    v7 = (void *)a8;
    v8 = (void *)a7;
    v9 = (void *)a6;
    v10 = a5;
    *(float_u *)&g_1478a9840 = v6 + -1.0f;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478a9848)));
    *(v256_u *)local_68 = *(v256_u *)v7;
    *(v256_u *)local_88 = *(v256_u *)v8;
    *(v256_u *)local_a8 = *(v256_u *)v9;
    *(uint64_u *)local_c8 = a4->f0x0_64;
    v11 = a4->f0x8_32;
    *(uint32_u *)&local_c8[8] = v11;
    v12 = sub_1427acb20(((uint64_t)(a1)), a2, a3, ((struct s_140004ce0_1 *)(local_c8)), v10, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    if ((uint8_t)v12 != 0) {
        return 1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478a9848)));
    *(float_u *)&g_1478a9840 = *(float_u *)&g_1478a9840 + 1.0f;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478a9848)));
    return 0;
}

void sub_1427ad520(uint64_t a1, struct s_1427ad520_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v4, v10, v14, v16, v18, v20, v22, v24, v26, v27;
    struct s_1427ad520_33 *v2;
    void *v5, *v7, *v9, *v11, *v17, *v21, *v28, *v29;
    uint64_t v6, v8, v12, v15, v19, v23, v25, v31, v33, v34, v36, v37;
    uint8_t v13;
    struct s_1427ad520_36 *v30;
    v256_t v32;
    struct s_141faab00_0 *v35;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_dc;
    uint32_t local_d4;
    uint8_t local_d0[17];
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_100 = a1;
    local_e8 = a4;
    v7 = ((char *)(v5)) + v6;
    v8 = sub_144ef4040(((struct s_1400016d0_33 *)(v7)));
    v9 = (void *)local_100;
    if ((uint8_t)v8 != 0) {
        return;
    }
    a2->f0x44_8 = 6;
    local_dc = 0x100000001;
    local_d4 = a3;
    if (__builtin_expect(!!(a2->f0x5a_8 == 0), 1)) {
        v10 = *(uint32_u *)&g_147f02634;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            return;
        }
        v11 = *(ptr_u *)&g_147f02638;
        v12 = (a4 & 0xffffffffffffff00) | 1;
        v13 = 6;
        for (;;) {
            v14 = v12 - 1;
            if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint8_t)v14 << 2)) == (uint32_t)a3) {
                a2->f0x44_8 = v14;
                v13 = v14;
            }
            if (v10 > (uint8_t)v12) {
                v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
            } else {
                break;
            }
        }
        if (v13 == 6) {
            return;
        }
        v15 = (uint32_t)v13 << 4;
        v16 = *(uint32_u *)(g_1478a97bc + v15);
        local_f8 = *(uint64_u *)(g_1478a97c0 + v15);
        local_104 = v16;
    } else {
        a2->f0x44_8 = 5;
        local_104 = 1;
        local_f8 = (uint64_t)&local_d4;
    }
    v17 = ((char *)(v9)) + 24;
    a2->f0x0_64 = (uint64_t)v7;
    local_f0 = (uint64_t)v17;
    sub_140004b40(((struct s_140004b40_0 *)(v17)));
    sub_1427ad850(((struct s_140003fc0_0 *)(((char *)(v9)) + 8)), ((struct s_1400155c0_1 *)(local_d0)), a2);
    v18 = *(uint32_u *)&local_d0[12];
    if (*(uint8_t *)&local_d0[16] == 0) {
        v19 = v18 >> 4;
        v20 = v18 & 0xf;
        v21 = *(ptr_u *)local_d0;
    } else {
        v21 = *(ptr_u *)local_d0;
        v22 = v18 & 0xf;
        v19 = v18 >> 4;
        v23 = (v22 << 4) + (v19 * 272 + (uint64_t)v21);
        *(uint64_u *)(v23 + 16) = a2->f0x0_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
            v20 = v22;
        } else {
            *(uint32_u *)(v23 + 24) = 0;
            v20 = v22;
        }
    }
    v24 = a2->f0x44_8;
    v25 = (v20 << 4) + (uint64_t)v21 + v19 * 272 + ((uint64_t)(v24 >> 5) << 2) + 24;
    v26 = *(uint32_u *)v25;
    v27 = v24 & 0x1f;
    *(uint32_u *)v25 = v26 | shl32(1, v27);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_f0)));
    v28 = (void *)local_e8;
    if (lshr32(v26, v27) & 1) {
        return;
    }
    v29 = (void *)a6;
    v30 = (struct s_1427ad520_36 *)a5;
    sub_141faa590(((struct s_1400016d0_33 *)(v7)), ((struct s_141faa590_1 *)(a2)));
    v31 = local_f8;
    *(v256_u *)local_68 = *(v256_u *)v29;
    *(v256_u *)local_88 = *(v256_u *)v30;
    v32 = *(v256_u *)v28;
    *(uint64_u *)local_b8 = v31;
    v33 = local_100;
    *(uint32_u *)&local_b8[8] = local_104;
    *(v256_u *)local_a8 = v32;
    v34 = sub_1427ad370(((void *)(v33)), ((struct s_1427acb20_1 *)(v7)), a2, ((struct s_14001b020_1 *)(local_b8)), (uint32_t)a3, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    sub_141dcdef0(((struct s_140001440_32 *)(v7)), ((struct s_140052c00_37 *)(a2)), (uint32_t)v34);
    v35 = (struct s_141faab00_0 *)local_100;
    if ((uint8_t)v34 != 0) {
        return;
    }
    sub_141faab00(v35, a2->f0x0_64, a2->f0x44_8);
    v36 = v30->f0x8_64;
    if (__builtin_expect(!!(v36 != 0), 0)) {
        v37 = v30->f0x0_64;
        if (v37 == 0) {
            ((fn_t)v36)(0xffffffff);
        } else {
            ((fn_t)v36)(v37, 0xffffffff);
        }
    }
    return;
}

void sub_1427ad850(struct s_1427ad850_0 *a1, struct s_1427ad850_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v3;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v10)) + (v14 << 4) + 16) == v2), 0)) {
                            v16 = v14 | (v9 << 4);
                            v15 = v1 << 4;
                            if (__builtin_expect(!!(v16 == v15), 1)) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b19;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b19:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b21;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b21:
        sub_145920350(a1, v23 << 1);
    }
    return;
}

void sub_1427ada50(struct s_141faab00_0 *a1, struct s_1427ada50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v10, v12, v14, v16, v18, v19, v24;
    struct s_1427ada50_33 *v2;
    void *v5, *v7, *v8, *v9, *v13, *v20, *v21;
    uint64_t v6, v11, v15, v17, v22, v23, v26, v28, v29;
    v256_t v25;
    struct s_1427ada50_36 *v27;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[17];
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)a5;
    local_e8 = a4;
    local_d8 = a3;
    v8 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v8))) != 0) {
        return;
    }
    v9 = ((char *)((void *)a1)) + 24;
    a2->f0x44_8 = 0;
    a2->f0x0_64 = (uint64_t)v8;
    local_e0 = (uint64_t)v9;
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    sub_1427ad850(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_d0)), a2);
    v10 = *(uint32_u *)&local_d0[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_d0[16] == 0), 0)) {
        v11 = v10 >> 4;
        v12 = v10 & 0xf;
        v13 = *(ptr_u *)local_d0;
    } else {
        local_f0 = (uint64_t)v7;
        v13 = *(ptr_u *)local_d0;
        v14 = v10 & 0xf;
        v11 = v10 >> 4;
        v15 = (v14 << 4) + (v11 * 272 + (uint64_t)v13);
        *(uint64_u *)(v15 + 16) = a2->f0x0_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 1)) {
            *(uint32_u *)(v15 + 24) = 0;
        }
        v12 = v14;
        v7 = (void *)local_f0;
    }
    v16 = a2->f0x44_8;
    v17 = (v12 << 4) + (uint64_t)v13 + v11 * 272 + ((uint64_t)(v16 >> 5) << 2) + 24;
    v18 = *(uint32_u *)v17;
    v19 = v16 & 0x1f;
    *(uint32_u *)v17 = v18 | shl32(1, v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_e0)));
    v20 = (void *)local_d8;
    if (lshr32(v18, v19) & 1) {
        return;
    }
    sub_141faa590(((struct s_1400016d0_33 *)(v8)), ((struct s_141faa590_1 *)(a2)));
    v21 = (void *)local_e8;
    v22 = (uint32_t)a2->f0x44_8 << 4;
    v23 = *(uint64_u *)(g_1478a97c0 + v22);
    v24 = *(uint32_u *)(g_1478a97bc + v22);
    *(v256_u *)local_68 = *(v256_u *)v7;
    *(v256_u *)local_88 = *(v256_u *)v21;
    v25 = *(v256_u *)v20;
    *(uint64_u *)local_b8 = v23;
    *(uint32_u *)&local_b8[8] = v24;
    *(v256_u *)local_a8 = v25;
    v26 = sub_1427ad370(a1, ((struct s_1427acb20_1 *)(v8)), a2, ((struct s_14001b020_1 *)(local_b8)), 0x74a70540, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    sub_141dcdef0(((struct s_140001440_32 *)(v8)), ((struct s_140052c00_37 *)(a2)), (uint32_t)v26);
    if ((uint8_t)v26 != 0) {
        return;
    }
    sub_141faab00(a1, a2->f0x0_64, a2->f0x44_8);
    v27 = (struct s_1427ada50_36 *)local_e8;
    v28 = v27->f0x8_64;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = v27->f0x0_64;
        if (v29 == 0) {
            ((fn_t)v28)(0xffffffff); return;
        }
        ((fn_t)v28)(v29, 0xffffffff); return;
    }
    return;
}

void sub_1427add20(struct s_141faab00_0 *a1, struct s_1427add20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v10, v12, v14, v16, v18, v19, v24;
    struct s_1427add20_33 *v2;
    void *v5, *v7, *v8, *v9, *v13, *v20, *v21;
    uint64_t v6, v11, v15, v17, v22, v23, v26, v28, v29;
    v256_t v25;
    struct s_1427add20_36 *v27;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[17];
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)a5;
    local_e8 = a4;
    local_d8 = a3;
    v8 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v8))) != 0) {
        return;
    }
    v9 = ((char *)((void *)a1)) + 24;
    a2->f0x44_8 = 1;
    a2->f0x0_64 = (uint64_t)v8;
    local_e0 = (uint64_t)v9;
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    sub_1427ad850(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_d0)), a2);
    v10 = *(uint32_u *)&local_d0[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_d0[16] == 0), 0)) {
        v11 = v10 >> 4;
        v12 = v10 & 0xf;
        v13 = *(ptr_u *)local_d0;
    } else {
        local_f0 = (uint64_t)v7;
        v13 = *(ptr_u *)local_d0;
        v14 = v10 & 0xf;
        v11 = v10 >> 4;
        v15 = (v14 << 4) + (v11 * 272 + (uint64_t)v13);
        *(uint64_u *)(v15 + 16) = a2->f0x0_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 1)) {
            *(uint32_u *)(v15 + 24) = 0;
        }
        v12 = v14;
        v7 = (void *)local_f0;
    }
    v16 = a2->f0x44_8;
    v17 = (v12 << 4) + (uint64_t)v13 + v11 * 272 + ((uint64_t)(v16 >> 5) << 2) + 24;
    v18 = *(uint32_u *)v17;
    v19 = v16 & 0x1f;
    *(uint32_u *)v17 = v18 | shl32(1, v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_e0)));
    v20 = (void *)local_d8;
    if (lshr32(v18, v19) & 1) {
        return;
    }
    sub_141faa590(((struct s_1400016d0_33 *)(v8)), ((struct s_141faa590_1 *)(a2)));
    v21 = (void *)local_e8;
    v22 = (uint32_t)a2->f0x44_8 << 4;
    v23 = *(uint64_u *)(g_1478a97c0 + v22);
    v24 = *(uint32_u *)(g_1478a97bc + v22);
    *(v256_u *)local_68 = *(v256_u *)v7;
    *(v256_u *)local_88 = *(v256_u *)v21;
    v25 = *(v256_u *)v20;
    *(uint64_u *)local_b8 = v23;
    *(uint32_u *)&local_b8[8] = v24;
    *(v256_u *)local_a8 = v25;
    v26 = sub_1427ad370(a1, ((struct s_1427acb20_1 *)(v8)), a2, ((struct s_14001b020_1 *)(local_b8)), 0xd2d1929, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    sub_141dcdef0(((struct s_140001440_32 *)(v8)), ((struct s_140052c00_37 *)(a2)), (uint32_t)v26);
    if ((uint8_t)v26 != 0) {
        return;
    }
    sub_141faab00(a1, a2->f0x0_64, a2->f0x44_8);
    v27 = (struct s_1427add20_36 *)local_e8;
    v28 = v27->f0x8_64;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = v27->f0x0_64;
        if (v29 == 0) {
            ((fn_t)v28)(0xffffffff); return;
        }
        ((fn_t)v28)(v29, 0xffffffff); return;
    }
    return;
}

void sub_1427adff0(struct s_141faab00_0 *a1, struct s_1427adff0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v10, v12, v14, v16, v18, v19, v24;
    struct s_1427adff0_33 *v2;
    void *v5, *v7, *v8, *v9, *v13, *v20, *v21;
    uint64_t v6, v11, v15, v17, v22, v23, v26, v28, v29;
    v256_t v25;
    struct s_1427adff0_36 *v27;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[17];
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)a5;
    local_e8 = a4;
    local_d8 = a3;
    v8 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v8))) != 0) {
        return;
    }
    v9 = ((char *)((void *)a1)) + 24;
    a2->f0x44_8 = 2;
    a2->f0x0_64 = (uint64_t)v8;
    local_e0 = (uint64_t)v9;
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    sub_1427ad850(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_d0)), a2);
    v10 = *(uint32_u *)&local_d0[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_d0[16] == 0), 0)) {
        v11 = v10 >> 4;
        v12 = v10 & 0xf;
        v13 = *(ptr_u *)local_d0;
    } else {
        local_f0 = (uint64_t)v7;
        v13 = *(ptr_u *)local_d0;
        v14 = v10 & 0xf;
        v11 = v10 >> 4;
        v15 = (v14 << 4) + (v11 * 272 + (uint64_t)v13);
        *(uint64_u *)(v15 + 16) = a2->f0x0_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 1)) {
            *(uint32_u *)(v15 + 24) = 0;
        }
        v12 = v14;
        v7 = (void *)local_f0;
    }
    v16 = a2->f0x44_8;
    v17 = (v12 << 4) + (uint64_t)v13 + v11 * 272 + ((uint64_t)(v16 >> 5) << 2) + 24;
    v18 = *(uint32_u *)v17;
    v19 = v16 & 0x1f;
    *(uint32_u *)v17 = v18 | shl32(1, v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_e0)));
    v20 = (void *)local_d8;
    if (lshr32(v18, v19) & 1) {
        return;
    }
    sub_141faa590(((struct s_1400016d0_33 *)(v8)), ((struct s_141faa590_1 *)(a2)));
    v21 = (void *)local_e8;
    v22 = (uint32_t)a2->f0x44_8 << 4;
    v23 = *(uint64_u *)(g_1478a97c0 + v22);
    v24 = *(uint32_u *)(g_1478a97bc + v22);
    *(v256_u *)local_68 = *(v256_u *)v7;
    *(v256_u *)local_88 = *(v256_u *)v21;
    v25 = *(v256_u *)v20;
    *(uint64_u *)local_b8 = v23;
    *(uint32_u *)&local_b8[8] = v24;
    *(v256_u *)local_a8 = v25;
    v26 = sub_1427ad370(a1, ((struct s_1427acb20_1 *)(v8)), a2, ((struct s_14001b020_1 *)(local_b8)), 0x2a9772e8, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    sub_141dcdef0(((struct s_140001440_32 *)(v8)), ((struct s_140052c00_37 *)(a2)), (uint32_t)v26);
    if ((uint8_t)v26 != 0) {
        return;
    }
    sub_141faab00(a1, a2->f0x0_64, a2->f0x44_8);
    v27 = (struct s_1427adff0_36 *)local_e8;
    v28 = v27->f0x8_64;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = v27->f0x0_64;
        if (v29 == 0) {
            ((fn_t)v28)(0xffffffff); return;
        }
        ((fn_t)v28)(v29, 0xffffffff); return;
    }
    return;
}

void sub_1427ae2c0(void *a1, struct s_1427ae2c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v12, v14, v17, v20, v21, v24, v25, v30, v33;
    struct s_1427ae2c0_33 *v2;
    void *v5, *v7, *v8, *v9, *v13, *v27, *v28;
    uint64_t v6, v10, v11, v15, v16, v18, v19, v22, v26, v31, v32, v36, v37;
    uint8_t v23, v34;
    v256_t v29;
    struct s_1427ae2c0_35 *v35;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_179;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[12];
    uint8_t local_130[12];
    uint8_t local_120[17];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_160 = a5;
    local_168 = a4;
    local_158 = a3;
    v7 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v7))) != 0) {
        return;
    }
    a2->f0x0_64 = (uint64_t)v7;
    local_178 = (uint64_t)v7;
    sub_141faa590(((struct s_1400016d0_33 *)(v7)), ((struct s_141faa590_1 *)(a2)));
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    local_170 = (uint64_t)a1;
    v9 = ((char *)(a1)) + 24;
    local_150 = *(uint64_u *)v8 + 5192;
    local_148 = (uint64_t)a1 + 8;
    v10 = 0;
    v11 = 0;
    do {
        local_179 = v10;
        a2->f0x44_8 = v11;
        sub_140004b40(((struct s_140004b40_0 *)(v9)));
        sub_1427ad850(((struct s_140003fc0_0 *)(local_148)), ((struct s_1400155c0_1 *)(local_120)), a2);
        v12 = *(uint32_u *)&local_120[12];
        v13 = *(ptr_u *)local_120;
        v14 = v12 & 0xf;
        v15 = v12 >> 4;
        if (*(uint8_t *)&local_120[16] == 1) {
            v16 = (v14 << 4) + (v15 * 272 + (uint64_t)v13);
            *(uint64_u *)(v16 + 16) = a2->f0x0_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)local_150 == 0) {
                *(uint32_u *)(v16 + 24) = 0;
            }
        }
        v17 = a2->f0x44_8;
        v18 = (uint64_t)v13 + (v14 << 4) + v15 * 272;
        v19 = v18 + ((uint64_t)(v17 >> 5) << 2) + 24;
        v20 = *(uint32_u *)v19;
        v21 = v17 & 0x1f;
        *(uint32_u *)v19 = v20 | shl32(1, v21);
        v22 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v9)))));
        if (lshr32(v20, v21) & 1) {
            v10 = (uint32_t)((v22 & 0xffffffffffffff00) | local_179);
        } else {
            v23 = local_179;
            v24 = ((uint64_t)v9 & 0xffffffffffffff00) | v23;
            v25 = *(uint32_u *)(*(uint64_u *)&g_147f02638 + (v11 << 2));
            v26 = (uint32_t)a2->f0x44_8 << 4;
            if ((v23 & 1) == 0) {
                v27 = (void *)local_168;
                *(v256_u *)local_c8 = *(v256_u *)local_160;
                v28 = (void *)local_158;
                *(v256_u *)local_e8 = *(v256_u *)v27;
                v29 = *(v256_u *)v28;
                v30 = *(uint32_u *)(g_1478a97bc + v26);
                *(uint64_u *)local_140 = *(uint64_u *)(g_1478a97c0 + v26);
                *(uint32_u *)&local_140[8] = v30;
                *(v256_u *)local_108 = v29;
                local_198 = (uint64_t)local_e8;
                local_190 = (uint64_t)local_c8;
                local_1a0 = (uint64_t)local_108;
                local_1a8 = v25;
                v31 = (uint64_t)local_140;
            } else {
                v32 = *(uint64_u *)(g_1478a97c0 + v26);
                v33 = *(uint32_u *)(g_1478a97bc + v26);
                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                *(uint64_u *)local_130 = v32;
                *(uint32_u *)&local_130[8] = v33;
                local_198 = (uint64_t)local_88;
                local_1a8 = v25;
                local_190 = (uint64_t)local_68;
                local_1a0 = (uint64_t)local_a8;
                v31 = (uint64_t)local_130;
            }
            if ((uint8_t)sub_1427ad370(((void *)(local_170)), ((struct s_1427acb20_1 *)(local_178)), a2, ((struct s_14001b020_1 *)(v31)), local_1a8, local_1a0, local_198, local_190) != 0) {
                v10 = (v18 & 0xffffffffffffff00) | 1;
            } else {
                sub_141faab00(((struct s_14000cce0_41 *)(local_170)), a2->f0x0_64, a2->f0x44_8);
                v10 = v24;
            }
        }
        v11 = v11 + 1;
    } while (v11 != 3);
    v34 = (uint8_t)v10 & 1;
    sub_141dcdef0(((struct s_140001440_32 *)(local_178)), ((struct s_140052c00_37 *)(a2)), (uint32_t)((v10 & 0xffffffffffffff00) | v34));
    v35 = (struct s_1427ae2c0_35 *)local_168;
    if (v34 != 0) {
        return;
    }
    v36 = v35->f0x8_64;
    if (v36 != 0) {
        v37 = v35->f0x0_64;
        if (v37 == 0) {
            ((fn_t)v36)(0xffffffff); return;
        }
        ((fn_t)v36)(v37, 0xffffffff); return;
    }
    return;
}

int8_t sub_1427ae660(struct s_1427ae660_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1427ae660_32 *v1;
    struct s_1427ae660_33 *v2;
    uint8_t v3, v12, v14, v15, v21, v30, v32;
    uint32_t v4, v5, v11, v17, v22, v23, v25, v27, v29, v33, v39, v40, v41, v43, v45, v49, v50, v51, v53,
        v55;
    struct s_1427ae660_38 *v6, *v16;
    uint64_t v7, v18, v24, v28, v31, v42, v44, v46, v52, v54, v56, v58;
    void *v8, *v20, *v26, *v34, *v35, *v36;
    struct s_1427ae660_34 *v9;
    struct s_1427ae660_35 *v10;
    struct s_1427ae660_37 *v13;
    struct s_1427ae660_39 *v19;
    struct s_144d9dab0_0 *v37;
    struct s_1427ae660_40 *v38;
    bool v47, v57;
    struct s_1427ae660_41 *v48;
    uint8_t local_1b9;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[12];
    uint8_t local_188[17];
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[146];

    v1 = (struct s_1427ae660_32 *)a1->f0x18_64;
    v2 = ((struct s_140026270_2 *)(*(ptr_u *)a1->f0x10_64));
    v3 = *(uint8_t *)a1->f0x8_64;
    v4 = v2->f0x0_32;
    sub_140874720(&local_16c, v3, v4, a2, 0x4f120603);
    v5 = local_16c;
    if (v5 == 0xdfda0652 || v5 == 0) {
        v6 = (struct s_1427ae660_38 *)a1->f0x20_64;
        sub_141faab00(((struct s_14000cce0_41 *)(v1)), v6->f0x0_64, v6->f0x44_8);
        return 0;
    }
    local_1b0 = v4;
    v7 = ((uint64_t)(sub_14278cf80(v5)));
    if (v7 == 0) {
        v6 = (struct s_1427ae660_38 *)a1->f0x20_64;
        sub_141faab00(((struct s_14000cce0_41 *)(v1)), v6->f0x0_64, v6->f0x44_8);
        return 0;
    }
    v8 = (void *)a1->f0x28_64;
    local_1b8 = (uint64_t)v1;
    v9 = ((struct s_1409956d0_32 *)(*(ptr_u *)v8));
    v10 = (struct s_1427ae660_35 *)sub_1427a9ee0(((struct s_1407c6c60_1 *)(((char *)((void *)v9)) + 200)), local_1b0);
    if (v10 == NULL) {
        v6 = (struct s_1427ae660_38 *)a1->f0x20_64;
        v1 = (struct s_1427ae660_32 *)local_1b8;
        sub_141faab00(((struct s_14000cce0_41 *)(v1)), v6->f0x0_64, v6->f0x44_8);
        return 0;
    }
    *(uint32_u *)&local_198[8] = v10->f0x3e8_32;
    *(uint64_u *)local_198 = v10->f0x3e0_64;
    sub_143997e50(v9->f0x154_32, ((void *)(v9->f0x300_64)), ((struct s_1400715f0_33 *)(local_198)));
    v11 = v2->f0x8_32;
    v12 = v3 == 0;
    v13 = ((struct class_1463e5de0 *)(*(ptr_u *)(*(uint64_u *)a1->f0x30_64 + 32)));
    v14 = v13->f0x294_8;
    local_1a0 = ((uint64_t)v13 & 0xffffffffffffff00) | *(uint8_t *)a1->f0x38_64;
    if (v11 != a2) {
        *(uint32_u *)(a1->f0x20_64 + 64) = a2;
    }
    *(uint32_u *)(a1->f0x20_64 + 60) = a3;
    sub_14086e840(((struct s_14068de80_0 *)(local_e8)), *(uint64_u *)v7, 2);
    v15 = *(uint8_t *)&local_e8[145] | 1;
    *(uint8_t *)&local_e8[145] = v15;
    v16 = (struct s_1427ae660_38 *)a1->f0x20_64;
    *(uint8_t *)&local_e8[64] = 2 - v16->f0x58_8;
    v17 = *(uint32_u *)&g_14abbef44;
    *(uint8_t *)&local_e8[145] = (v15 & 0xf9) | (uint8_t)((uint32_t)local_1a0 << 1) | 4;
    v16->f0x38_32 = v17;
    v18 = sub_1427ac3e0(((uint64_t)(local_e8)), v5, ((struct class_1462e6510 *)(*(uint64_u *)a1->f0x30_64)), 4);
    v19 = (struct s_1427ae660_39 *)local_1b8;
    if ((uint8_t)v18 == 0) {
        return 0;
    }
    v20 = ((char *)((void *)v19)) + 120;
    local_1ac = v11;
    local_1b9 = v12;
    v21 = (v14 >> 2) & 1;
    local_1a8 = (uint64_t)v20;
    sub_140004b40(((struct s_140004b40_0 *)(v20)));
    v22 = v19->f0x98_16;
    *(uint32_u *)&local_e8[132] = v22;
    local_170 = v22;
    sub_141b9ea70(((struct s_140003fc0_0 *)(((char *)((void *)v19)) + 104)), ((struct s_1400155c0_1 *)(local_188)), &local_170);
    v23 = *(uint32_u *)&local_188[12];
    if (*(uint8_t *)&local_188[16] == 0) {
        v24 = v23 >> 4;
        v25 = v23 & 0xf;
        v26 = *(ptr_u *)local_188;
    } else {
        v26 = *(ptr_u *)local_188;
        v27 = v23 & 0xf;
        v24 = v23 >> 4;
        v28 = (v27 << 6) + (v24 * 1040 + (uint64_t)v26);
        *(uint32_u *)(v28 + 16) = v22;
        *(uint128_u *)(v28 + 24) = 0;
        *(uint128_u *)(v28 + 36) = 0;
        sub_1451e87f0(((struct s_1401807d0_0 *)(v28 + 52)));
        *(uint64_u *)(v28 + 64) = 0;
        *(uint64_u *)(v28 + 72) = 0xffffffff;
        v25 = v27;
    }
    v1 = (struct s_1427ae660_32 *)local_1b8;
    v29 = local_1b0;
    v30 = local_1b9;
    v1->f0x98_16 = v1->f0x98_16 + 1;
    v31 = (v25 << 6) + (v24 * 1040 + (uint64_t)v26);
    *(uint32_u *)(v31 + 24) = v29;
    *(uint32_u *)(v31 + 28) = v5;
    *(uint8_t *)(v31 + 32) = v30;
    v32 = local_1a0;
    *(uint8_t *)(v31 + 33) = v21;
    *(uint8_t *)(v31 + 34) = v32;
    v33 = local_1ac;
    *(uint8_t *)(v31 + 35) = 0;
    *(uint32_u *)(v31 + 36) = v29;
    *(uint32_u *)(v31 + 40) = v33;
    *(uint64_u *)(v31 + 44) = 0;
    *(uint64_u *)(v31 + 52) = *(uint64_u *)local_198;
    *(uint32_u *)(v31 + 60) = *(uint32_u *)&local_198[8];
    sub_140a01ec0(local_188, ((struct s_140a01ec0_1 *)(a1->f0x20_64)));
    v34 = (void *)(v31 + 64);
    v35 = *(ptr_u *)v34;
    v36 = *(ptr_u *)local_188;
    if (__builtin_expect(!!(v35 == v36), 0)) {
        v37 = (struct s_144d9dab0_0 *)local_1a8;
    } else {
        v37 = (struct s_144d9dab0_0 *)local_1a8;
        *(uint64_u *)local_188 = 0;
        *(ptr_u *)v34 = v36;
        if (v35 != NULL) {
            sub_140155cf0(((struct s_140155cf0_0 *)(((char *)(v35)) + 72)));
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9828));
            v39 = ((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32;
            v40 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
            v41 = v40 < 0xfffe0000 ? v40 + 0x20000 : (v39 & 0x1ffff) | 0x20000;
            v42 = v38->f0x20_64;
            v43 = atomic_add32((uint64_t)&v38->f0x10_32, 0xffffffff);
            v44 = v41 & 0x1ffff;
            v45 = v41 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v38->f0x28_64 + (v44 << 2)) = ((uint32_t)v42 & 0x1ffff) | v45;
                v46 = atomic_cas64((uint64_t)&v38->f0x20_64, v42, ((v42 & 0xffffffff00000000) + 0x100000000) | v44);
                v47 = v42 == v46;
                if (v42 != v46) {
                    v42 = v47 ? v42 : v46;
                } else {
                    break;
                }
            }
            v1 = (struct s_1427ae660_32 *)local_1b8;
            if (__builtin_expect(!!(v38->f0x18_64 != 0), 0)) {
                sub_140189080(v38, v35);
            }
        }
        v36 = *(ptr_u *)local_188;
    }
    if (v36 != NULL) {
        sub_140155cf0(((struct s_140155cf0_0 *)(((char *)(v36)) + 72)));
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9828));
        v49 = ((uint64_t)v36 - v48->f0x0_64) / v48->f0x8_32;
        v50 = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
        v51 = v50 < 0xfffe0000 ? v50 + 0x20000 : (v49 & 0x1ffff) | 0x20000;
        v52 = v48->f0x20_64;
        v53 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
        v54 = v51 & 0x1ffff;
        v55 = v51 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v48->f0x28_64 + (v54 << 2)) = ((uint32_t)v52 & 0x1ffff) | v55;
            v56 = atomic_cas64((uint64_t)&v48->f0x20_64, v52, ((v52 & 0xffffffff00000000) + 0x100000000) | v54);
            v57 = v52 == v56;
            if (v52 != v56) {
                v52 = v57 ? v52 : v56;
            } else {
                break;
            }
        }
        v1 = (struct s_1427ae660_32 *)local_1b8;
        if (__builtin_expect(!!(v48->f0x18_64 != 0), 0)) {
            sub_140189080(v48, v36);
        }
    }
    *(uint8_t *)(v31 + 76) = 0;
    *(uint8_t *)(v31 + 77) = *(uint8_t *)(a1->f0x20_64 + 88);
    *(uint16_u *)(v31 + 78) = 256;
    sub_144d9dab0(v37);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = *(v256_u *)a1->f0x50_64;
    *(v256_u *)local_148 = *(v256_u *)a1->f0x48_64;
    *(v256_u *)local_168 = *(v256_u *)a1->f0x40_64;
    v58 = sub_141276fa0(((struct s_141277140_1 *)(local_e8)), local_168, local_148, local_128, ((uint64_t)(local_108)));
    *(uint32_u *)(v31 + 72) = v58;
    if ((uint32_t)v58 != -1) {
        return 1;
    }
    sub_1417c36b0(((struct s_140868c30_0 *)(v1)), *(uint32_u *)&local_e8[132]);
    v6 = (struct s_1427ae660_38 *)a1->f0x20_64;
    sub_141faab00(((struct s_14000cce0_41 *)(v1)), v6->f0x0_64, v6->f0x44_8);
    return 0;
}

void sub_1427aebe0(void *a1, struct s_145b65c30_1 *a2, void *a3, struct s_1427aebe0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(v256_u *)local_68 = *(v256_u *)a3;
    if (__builtin_expect(!!((uint8_t)sub_145b65c30(a1, a2, 3, local_68, ((uint64_t)(local_48)), ((uint64_t)(local_28))) != 0), 0)) {
        return;
    }
    v1 = a4->f0x8_64;
    if (v1 != 0) {
        v2 = a4->f0x0_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            ((fn_t)v1)(0xffffffff); return;
        }
        ((fn_t)v1)(v2, 0xffffffff); return;
    }
    return;
}

void sub_1427aec80(void *a1, struct s_145b65c30_1 *a2, void *a3, struct s_1427aec80_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(v256_u *)local_68 = *(v256_u *)a3;
    if (__builtin_expect(!!((uint8_t)sub_145b65c30(a1, a2, 4, local_68, ((uint64_t)(local_48)), ((uint64_t)(local_28))) != 0), 0)) {
        return;
    }
    v1 = a4->f0x8_64;
    if (v1 != 0) {
        v2 = a4->f0x0_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            ((fn_t)v1)(0xffffffff); return;
        }
        ((fn_t)v1)(v2, 0xffffffff); return;
    }
    return;
}

void sub_1427aed20(struct s_1427aed20_0 *a1, struct class_1462e6510 *a2, struct s_1427aed20_2 *a3, uint64_t a4)
{
    uint64_t r13;
    uint128_t v1, v24;
    uint32_t v2, v3, v11, v18, v25, v26, v29, v32, v34, v35, v45, v50, v54;
    uint64_t v4, v6, v7, v8, v9, v12, v20, v27, v28, v30, v37, v47, v51;
    struct s_1427aed20_33 *v5;
    bool v10;
    void *v13, *v14, *v15, *v17, *v19, *v21, *v31, *v33;
    struct s_1427aed20_34 *v16;
    struct s_1427aed20_35 *v22;
    struct s_1427aed20_36 *v23;
    struct s_1427aed20_39 *v36;
    struct s_1427aed20_40 *v38;
    struct s_1427aed20_42 *v39;
    uint8_t v40, v41, v42, v43, v44, v46, v48, v49;
    struct s_1427aed20_43 *v52;
    struct s_1427aed20_44 *v53;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_ac;
    uint8_t local_a8[32];

    v1 = *(uint128_u *)a1;
    *(uint128_u *)(((char *)((void *)a3)) + 28) = *(uint128_u *)&a1->f0xc_32;
    *(uint128_u *)(((char *)((void *)a3)) + 16) = v1;
    v2 = a1->f0x18_32;
    v3 = a1->f0x14_32;
    local_dc = v3;
    v4 = ((uint64_t)(sub_140385050(v3, v2, __noarg, ((void *)(a4)))));
    if (v4 == 0) {
        if (a1->f0xa_8 == 0) {
            if (a1->f0xb_8 == 0) goto L_b6;
            if (class_1462e6510__vf21(a2) != 0) goto L_b6;
            sub_140ae0b10(((struct s_1400016d0_33 *)(a2)), 0);
            goto L_b6;
        }
    }
    if (class_1462e6510__vf21(a2) == 0) {
        sub_140ae0b10(((struct s_1400016d0_33 *)(a2)), 0);
    }
    if ((uint8_t)sub_144f399e0(a2->f0x9c_32) == 0) {
        sub_140e13ed0(a2);
    }
L_b6:
    if (a1->f0xb_8 == 1) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0fc0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_1462e74b8 *)((struct class_1462e74b8 *)v14))->ctor();
                *(ptr_u *)v14 = (void *)&g_146504e78;
                v15 = ((char *)(v14)) + 96;
                *(ptr_u *)v15 = (void *)&g_146504e80;
                *(uint8_t *)(((char *)(v14)) + 104) = 0;
                v16 = (struct s_1427aed20_34 *)sub_14278ee00(a1->f0xb_8, a1->f0xc_32);
                if (((v14 == NULL) | (v16 == NULL)) != 0) goto L_b21;
                *(uint32_u *)(((char *)(v14)) + 8) = a1->f0x0_32;
                *(uint32_u *)(((char *)(v14)) + 12) = v16->f0x10_32;
                *(uint32_u *)(((char *)(v14)) + 16) = v16->f0x14_32;
                if (v16 != v14) {
                    v17 = ((char *)(v14)) + 28;
                    *(uint32_u *)v17 = 0;
                    v18 = v16->f0x1c_32;
                    if (v18 != 0) {
                        v19 = ((char *)((void *)v16)) + 32;
                        v20 = (uint64_t)v18 << 3;
                        v21 = ((char *)(v14)) + 24;
                        if (*(uint32_u *)v21 < v18) {
                            *(uint32_u *)v21 = v18;
                        }
                        memcpy(((char *)(v14)) + 32, v19, v20);
                        *(uint32_u *)v17 = v18;
                    }
                }
                sub_145290d80(sub_144e3bfa0(a2), v15);
                goto L_b21;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b21:
    v22 = (struct s_1427aed20_35 *)a2->f0x28_64;
    if (v22 == NULL || v22->f0x8_64 == 0) {
        ((struct class_1462e6510 *)(a2))->class_14633e180__vf63_off1(3);
    }
    local_c8 = 0;
    local_d8 = 0;
    v23 = (struct s_1427aed20_36 *)sub_14278cf80(a1->f0x4_32);
    if (v23 == NULL) {
        v24 = 0;
        v25 = 0x3f800000;
        v26 = 0x3f800000;
        v27 = 0x3f800000;
    } else if (v23->f0x27_8 != 1) {
        if (v23->f0x20_32 != 0) {
            v24 = 0;
            v25 = 0x3f800000;
            v26 = 0x3f800000;
            v27 = 0x3f800000;
        } else if (a1->f0x8_8 != 1 || a1->f0x9_8 == 0) {
            v24 = u128(0xbf266666, 0x0);
            v25 = 0x3f800000;
            v26 = 0x3f800000;
            v27 = 0x3f800000;
        } else {
            v24 = u128(0xbf466666, 0x0);
            v25 = 0x3f800000;
            v26 = 0x3f800000;
            v27 = 0x3f800000;
        }
    } else {
        v28 = a1->f0x9_8 != 0 ? (uint64_t)0x64c136f030398043 : 0xc9888b65009b33b7;
        v29 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((v28 % *(uint32_u *)&g_14a92e938) << 2));
        if (v29 == -1) {
            v30 = 0x3fffff;
        } else {
            v31 = *(ptr_u *)&g_14a92e920;
            v32 = v29;
            for (;;) {
                v33 = ((char *)(v31)) + ((uint64_t)v32 << 4);
                if (*(uint64_u *)v33 == v28) break;
                v34 = *(uint32_u *)(((char *)(v33)) + 12);
                if (v34 == -1) {
                    v30 = 0x3fffff;
                    goto L_b40;
                }
                v32 = v34;
            }
            v35 = *(uint32_u *)(((char *)(v33)) + 8);
            if (v35 == -1) {
                v30 = 0x3fffff;
            } else {
                v30 = ((*(uint32_u *)&g_14a92e8ac & 0x3f) << 22) | (v35 & 0x3fffff);
            }
        }
    L_b40:
        v36 = ((struct s_140014250_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v30) + 24) + 24)));
        *(uint32_u *)local_a8 = 0xffffffff;
        sub_140047dc0(((struct s_14002cb00_35 *)(v36)), v23->f0x8_32, local_a8);
        v37 = v36->f0x30_64 + ((int64_t)*(int32_u *)local_a8 << 6);
        v25 = *(uint32_u *)v37;
        local_c8 = *(uint128_u *)(v37 + 4);
        v26 = *(uint32_u *)(v37 + 20);
        local_d8 = *(uint128_u *)(v37 + 24);
        v27 = *(uint64_u *)(v37 + 40);
        v24 = *(uint128_t *)(v37 + 48);
        r13 = (uint64_t)local_a8;
    }
    a3->f0x320_32 = v25;
    *(uint128_u *)(((char *)((void *)a3)) + 804) = local_c8;
    a3->f0x334_32 = v26;
    *(uint128_u *)(((char *)((void *)a3)) + 824) = local_d8;
    a3->f0x348_64 = v27;
    *(uint128_t *)(((char *)((void *)a3)) + 848) = v24;
    a2->f0x94_8 = a2->f0x94_8 | 0x80;
    if (__builtin_expect(!!(a1->f0x34_8 != 0), 0)) {
        a2->f0x101_8 = a2->f0x101_8 | 1;
    } else {
        v38 = (struct s_1427aed20_40 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(a2)), 0);
        if (v38 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((v38->f0x98_8 & 0x40) != 0) {
                a2->f0x101_8 = a2->f0x101_8 | 1;
            }
        }
    }
    if (a1->f0x36_8 == 0) {
        sub_1415267d0(a2->f0x9c_32, 3, 0);
    }
    v39 = (struct s_1427aed20_42 *)sub_144e34260(a2->f0x9c_32);
    if (v39 != NULL) {
        v40 = v39->f0x50_8 | 0x20;
        v41 = (v40 & 0xbf) | (a1->f0xb_8 << 6);
        v39->f0x50_8 = v41;
        v39->f0x50_8 = v40;
        v39->f0x10_32 = v25;
        *(uint128_u *)(((char *)((void *)v39)) + 20) = local_c8;
        v39->f0x24_32 = v26;
        *(uint128_u *)(((char *)((void *)v39)) + 40) = local_d8;
        v39->f0x38_64 = v27;
        *(uint128_t *)(((char *)((void *)v39)) + 64) = v24;
        v42 = ((v41 & 0xfe) | a1->f0x9_8) ^ 1;
        v39->f0x50_8 = v42;
        v43 = (v42 & 0xfb) | (a1->f0x34_8 << 2);
        v39->f0x50_8 = v43;
        if (a1->f0xb_8 != 1) {
            if (__builtin_expect(!!(a1->f0x28_64 == 0), 0)) {
                v44 = a1->f0x8_8 ^ 1;
                sub_140874560(local_a8, v44, a1->f0xc_32, 0x28fc74d1);
                v45 = *(uint32_u *)local_a8;
                if (v45 == 0) {
                    v46 = 2;
                } else {
                    v47 = sub_141a67880(v44, v45);
                    v46 = ((uint8_t)v47 ^ 1) << 1;
                }
                v39->f0x50_8 = (v43 & 0xfd) | v46;
            } else {
                v48 = v43 | 2;
                v39->f0x50_8 = v48;
            }
        } else {
            v49 = v43 & 0xfd;
            v39->f0x50_8 = v49;
        }
    }
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v50 = a2->f0x9c_32;
        if ((uint8_t)sub_144f399e0(v50) != 0) {
            v51 = sub_1454e2570(v50);
            sub_143c7fb10(((struct s_1400196d0_0 *)(v51 + 552)), ((struct s_1400016d0_33 *)(a2)), local_dc, v2, 0x447a0000, 0xc47a0000, 0, 0x540bb62);
            v52 = (struct s_1427aed20_43 *)sub_144dd11e0(a2->f0x9c_32);
            if (v52 != NULL) {
                ((struct class_146528920 *)((struct class_146528920 *)v52))->vf59(1, 3, 0);
                v52->f0x304_8 = v52->f0x304_8 & 0xfe;
            }
        }
    }
    if ((a2->f0x101_8 & 1) != 0 && a1->f0x37_8 == 0) {
        v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v54 = (uint32_t)(((uint64_t)a2 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
        local_ac = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        *(ptr_u *)local_a8 = &local_ac;
        *(ptr_u *)&local_a8[8] = (void *)sub_1427af380;
        *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    }
    return;
}

void sub_1427af380(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1427af380_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            sub_14509ce30(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 1, 0, 0); return;
        }
    }
    return;
}

void sub_1427af3e0(void *a1, struct s_1427af3e0_1 *a2, struct class_1462e6510 *a3, struct s_1427af3e0_3 *a4)
{
    uint32_t v1, v3, v4, v10, v14, v15, v17, v25, v27, v40, v42, v43, v45, v49, v51, v52, v55, v57, v59,
        v61, v66, v67, v68, v69, v75, v78;
    struct s_1427af3e0_32 *v2;
    void *v5, *v7, *v8, *v21, *v24;
    uint64_t v6, v9, v11, v22, v32, v33, v41, v44, v46, v53, v62, v63, v70, v73, v74, v76;
    struct s_1427af3e0_34 *v12;
    struct s_1427af3e0_33 *v13;
    struct s_1427af3e0_35 *v16;
    int32_t v18, v19, v20;
    v256_t v23, v28;
    struct s_1427af3e0_37 *v26;
    struct s_14197bed0_0 *v29;
    int8_t v30, v35, v36, v37, v38, v58, v71;
    struct s_141fb7270_0 *v31;
    struct s_1427af3e0_38 *v34;
    struct s_1427af3e0_39 *v39;
    struct s_1427af3e0_40 *v47;
    struct s_1427af3e0_41 *v48;
    struct s_1427af3e0_49 *v50;
    struct s_1427af3e0_42 *v54;
    struct class_1462b0640 *v56;
    struct s_1427af3e0_44 *v60;
    struct s_1427af3e0_45 *v64;
    struct s_1427af3e0_46 *v65;
    struct s_1427af3e0_47 *v72;
    struct s_1427af3e0_48 *v77;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[24];
    uint32_t local_12c;
    uint8_t local_128[17];
    uint8_t local_110[17];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[16];
    uint8_t local_c0[12];
    uint8_t local_b4[24];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v6 = v3 * v2->f0x8_32;
    local_158 = (uint64_t)a1;
    v7 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v7))) != 0) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v8 = ((char *)(v7)) + 156;
    v9 = ((uint64_t)(sub_1450a16e0(*(uint32_u *)v8)));
    if (v9 == 0) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v10 = a2->f0xc_32;
    *(uint64_u *)&local_148[16] = v9;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 == 0x1ffff), 1)) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_1427af3e0_34 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    v16 = (struct s_1427af3e0_35 *)class_1462e6510__vf21((struct class_1462e6510 *)v7);
    if (v16 == NULL) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v17 = *(uint32_u *)(((char *)(sub_14278cf80(a4->f0x14_32))) + 8);
    if ((uint8_t)sub_1400746e0(v16, v17, &local_14c) == 0) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v18 = local_14c;
    v19 = v16->f0x1d0_32;
    v20 = v18 - v19;
    if (v18 >= v19) {
        v21 = ((char *)((void *)v16)) + 416;
    } else {
        v21 = (void *)(v16->f0x18_64 + 48);
        v20 = v18;
    }
    v22 = *(uint64_u *)v21 + ((int64_t)v20 << 6);
    v23 = *(v256_u *)v22;
    v24 = (void *)(v22 + 32);
    *(v256_u *)(((char *)((void *)a4)) + 832) = *(v256_u *)v24;
    *(v256_u *)(((char *)((void *)a4)) + 800) = v23;
    v25 = a3->f0x9c_32;
    v26 = (struct s_1427af3e0_37 *)sub_144e34260(v25);
    if (v26 == NULL) {
        v27 = v25;
    } else {
        v26->f0x50_8 = (v26->f0x50_8 & 0xf7) | (a2->f0x5d_8 << 3);
        v28 = *(v256_u *)v22;
        *(v256_u *)(((char *)((void *)v26)) + 48) = *(v256_u *)v24;
        *(v256_u *)(((char *)((void *)v26)) + 16) = v28;
        v27 = a3->f0x9c_32;
    }
    v29 = (struct s_14197bed0_0 *)sub_144dd11e0(v27);
    if (v29 != NULL) {
        sub_142076c50(((struct s_142076c50_0 *)(v29)), ((struct s_140167e60_34 *)(v7)));
        ((int32_t (*)(FD_ANYARGS))sub_14197bed0)(v29,   &v29);
    }
    a3->f0x90_8 = 255;
    v30 = (a3->f0x94_8 & 0x3f) | 0x80;
    v31 = (struct s_141fb7270_0 *)(((uint64_t)v29 & 0xffffffffffffff00) | v30);
    a3->f0x94_8 = v30;
    v32 = a3->f0x38_64;
    if (v32 != 0) {
        if (*(uint32_u *)(v32 + 16) != 0) {
            v31 = (struct s_141fb7270_0 *)sub_1450bb780(a3->f0x9c_32);
            if (v31 != NULL) {
                local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                ((uint64_t (*)(FD_ANYARGS))sub_145232c20)(v31, &local_f8, &local_e8,   &v31);
            }
            v33 = v32 + 252;
            *(uint8_t *)v33 = *(uint8_t *)v33 & 0xef;
        }
    }
    v34 = (struct s_1427af3e0_38 *)local_158;
    if (v34->f0x34_8 == 1) {
        v31 = (struct s_141fb7270_0 *)sub_144eda820(*(uint32_u *)v8);
        if (v31 == NULL) {
            v34 = (struct s_1427af3e0_38 *)local_158;
        } else {
            ((void (*)(FD_ANYARGS))sub_141fb7270)(v31, a3,   &v31);
            v34 = (struct s_1427af3e0_38 *)local_158;
        }
    }
    v35 = a2->f0x5f_8;
    v36 = v35 ^ 1;
    if (v35 != 0) {
        v37 = v36;
    } else {
        v38 = v36 & a3->f0x101_8;
        v37 = v38;
        if (v38 == 1 && v34->f0x34_8 == 1) {
            v39 = (struct s_1427af3e0_39 *)sub_144ef6280(*(uint32_u *)v8);
            if (v39 == NULL) {
                v34 = (struct s_1427af3e0_38 *)local_158;
            } else {
                v34 = (struct s_1427af3e0_38 *)local_158;
                if ((v39->f0x33_8 & 0x40) != 0) goto L_b63;
                if ((v39->f0xbc_32 >> 30) & 1) goto L_b63;
            }
        }
    }
    if (v37 != 0) {
        if ((uint8_t)sub_14509ce30(((struct s_1400016d0_33 *)(a3)), 1, 0, 0) == 0) {
            v34 = (struct s_1427af3e0_38 *)local_158;
        } else {
            v40 = a3->f0x9c_32;
            v41 = ((uint64_t)(sub_1450da490(v40)));
            if (__builtin_expect(!!(v41 == 0), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a3)), a3->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v42 = a3->f0x9c_32;
                v41 = ((uint64_t)(sub_1450da490(v42)));
                v34 = (struct s_1427af3e0_38 *)local_158;
                if (v41 == 0) goto L_b63;
                v43 = v42;
            } else {
                v43 = v40;
            }
            if (sub_144e34260(v43) != 0) {
                v44 = v41 + 16;
                v45 = *(uint32_u *)v44;
                if (((uint8_t)v45 & 2) == 0) {
                    *(uint32_u *)v44 = v45 | 2;
                    v46 = v41 + 24;
                    if ((*(uint64_u *)(v41 + 40) | *(uint64_u *)v46) != 0) {
                        ((fn_t)*(uint64_u *)(v41 + 48))(v46, 1);
                    }
                }
                *(uint32_u *)(v41 + 4844) = sub_144da6540(*(uint32_u *)v8) == 0;
                v47 = (struct s_1427af3e0_40 *)sub_140a0aa60(a3->f0x9c_32);
                if (v47 == NULL) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a3)), a3->f0xc0_16, 34, 1, 1, 1, 1, 5);
                    v47 = (struct s_1427af3e0_40 *)sub_140a0aa60(a3->f0x9c_32);
                    if (__builtin_expect(!!(v47 == NULL), 1)) {
                        v48 = (struct s_1427af3e0_41 *)local_158;
                        goto L_b51;
                    }
                }
                v49 = v47->f0x2e8_32;
                if (v49 != 0x1ffff) {
                    v50 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v51 = v49 & 0x1ffff;
                    v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                    if (__builtin_expect(!!((~v52 & v50->f0x30_32) != 0), 1)) {
                        v53 = 0;
                    } else if ((v52 & 0x7fe0000) != (v49 & 0xfffe0000)) {
                        v53 = 0;
                    } else {
                        v53 = v51 * v50->f0x8_32 + v50->f0x0_64;
                    }
                } else {
                    v53 = 0;
                }
                v48 = (struct s_1427af3e0_41 *)local_158;
                if (v53 != (uint64_t)v7) {
                    v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v55 = (uint32_t)(((uint64_t)v7 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                    v47->f0x2e8_32 = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                }
            L_b51:
                if (v48->f0x34_8 == 1) {
                    if (v12 != NULL && a2->f0x5d_8 != 0 && v12->f0x30_8 == 3 && v12->f0xe0_64 != 0) {
                        *(uint16_u *)(v41 + 4848) = 0;
                    }
                    if ((uint8_t)sub_141ff0ca0(((struct s_140001440_32 *)(v7)), a3) != 0) {
                        sub_141430390(((struct s_1400016d0_33 *)(a3)), 13, 1, 0);
                    }
                    if ((uint8_t)sub_141ff0ce0(((struct s_140001440_32 *)(v7)), a3) != 0) {
                        sub_141a0f640(((struct s_1400016d0_33 *)(a3)), 1, 1, 0, 0);
                    }
                }
            }
            if ((uint8_t)sub_14003eee0(a3->f0x9c_32, ((struct s_1400016d0_33 *)(v7))) != 0) {
                v34 = (struct s_1427af3e0_38 *)local_158;
            } else {
                sub_1440b2e60(((struct s_1400016d0_33 *)(v7)), ((struct s_1400016d0_33 *)(a3)), 1);
                v34 = (struct s_1427af3e0_38 *)local_158;
            }
        }
    }
L_b63:
    if (a2->f0x5d_8 == 1 && a2->f0x5e_8 == 0 && v34->f0x34_8 == 1) {
        sub_14332fd30(v7, v12);
        if (v12 != NULL) {
            ((struct class_14620e0c0 *)((struct class_14620e0c0 *)local_d0))->ctor(((struct s_1400016d0_33 *)(v7)), v12, a2->f0x34_32);
            v56 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            v56->vt->vf1(v56, local_d0, 0);
            *(ptr_u *)local_d0 = (void *)&g_146622e80;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_d0))->dtor();
        }
    }
    sub_141b7a5a0(((struct s_141b7a5a0_0 *)(a4)), ((struct s_141b7a6a0_1 *)(((char *)((void *)a2)) + 72)));
    sub_143a20db0(((uint64_t)(v7)), a3);
    v57 = *(uint32_u *)v8;
    v58 = a2->f0x44_8;
    if (((v58 < 3) & (v12 != NULL) & (*(uint8_t *)(sub_144e59150(v57) + 43) >> 1)) != 1) {
        v59 = v57;
    } else {
        v60 = (struct s_1427af3e0_44 *)sub_144e23c00(v57);
        if (v60 == NULL) {
            v59 = v57;
        } else {
            v61 = a4->f0x1c_32;
            v62 = sub_140c89640(v60->f0x48_32);
            sub_1427afc80((uint32_t)v62, v61, v58);
            v59 = *(uint32_u *)v8;
        }
    }
    v63 = sub_144f3aef0(v59);
    if (v63 != 0) {
        sub_145478af0(((void *)(v63 + 16)), 275, *(uint32_u *)&g_14abbef40);
        v59 = *(uint32_u *)v8;
    }
    v64 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v65 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v66 = (uint32_t)(((uint64_t)v7 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
    v67 = (uint32_t)(((uint64_t)a3 - v65->f0x0_64) / v65->f0x8_32) & 0x1ffff;
    v68 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v67 << 2)) & 0xfffe0000;
    *(uint32_u *)local_128 = (*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
    v69 = v68 | v67;
    *(uint32_u *)&local_128[4] = v69;
    v70 = a2->f0x0_64;
    *(uint64_u *)&local_128[8] = v70;
    v71 = a2->f0x44_8;
    *(uint32_u *)local_110 = v69;
    *(uint64_u *)&local_110[8] = v70;
    *(uint8_t *)&local_128[16] = v71;
    *(uint8_t *)&local_110[16] = v71;
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_148)));
    v72 = (struct s_1427af3e0_47 *)sub_144e23c00(v59);
    if (v72 != NULL && a2->f0x5b_8 != 0) {
        if ((uint8_t)sub_140abf950(((void *)(*(uint64_u *)&local_148[16]))) != 0) {
            v73 = sub_140c89640(v72->f0x48_32);
            sub_141dcdf90(&local_12c, (uint32_t)v73);
            sub_142778aa0(((struct s_14001b020_1 *)(local_d0)), local_12c);
            v74 = *(uint64_u *)local_d0;
            *(uint32_u *)&local_148[8] = *(uint32_u *)&local_d0[8];
            *(uint64_u *)local_148 = v74;
        }
    }
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_c0)));
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_b4)));
    v75 = *(uint32_u *)&local_148[8];
    v76 = *(uint64_u *)local_148;
    *(ptr_u *)&local_d0[8] = a3;
    *(ptr_u *)local_d0 = v7;
    *(uint32_u *)&local_c0[8] = v75;
    v77 = (struct s_1427af3e0_48 *)local_158;
    *(uint64_u *)local_c0 = v76;
    *(uint64_u *)local_b4 = v77->f0x1c_64;
    *(uint32_u *)&local_b4[8] = v77->f0x24_32;
    *(uint64_u *)&local_b4[12] = a2->f0x3c_64;
    *(ptr_u *)local_60 = local_110;
    v78 = a4->f0x1c_32;
    *(ptr_u *)&local_60[8] = (void *)sub_1427afd10;
    *(ptr_u *)&local_60[16] = (void *)sub_142254fb0;
    *(ptr_u *)local_80 = local_128;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(ptr_u *)&local_80[8] = (void *)sub_1427afd90;
    *(ptr_u *)&local_80[16] = (void *)sub_1427afe70;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b4[20] = v78;
    sub_142797ea0(((struct s_142797ea0_0 *)(local_d0)), local_80, local_60);
    return;
}

void sub_1427afc80(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    struct s_1427afc80_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141aab8c0_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_141aab8c0_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    if (a3 == 0) {
        v4->f0x93c_32 = a2;
    } else if (a3 != 2) {
        v4->f0x938_32 = a2;
    } else {
        v4->f0x940_32 = a2;
    }
    return;
}

void sub_1427afd10(struct s_1427afd10_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1427afd10_32 *v2;
    void *v5;

    sub_141faab00(((struct s_14000cce0_41 *)(*(uint64_u *)&g_14ab56d70)), a1->f0x8_64, a1->f0x10_8);
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf79_off1(); return;
            }
        }
    }
    return;
}

uint64_t sub_1427afd90(struct s_1427afd90_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_141122990_0 *v2;
    struct s_1427afd90_32 *v3;
    struct s_1427afd90_33 *v7;
    void *v10;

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
            v2 = (struct s_141122990_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return sub_141faab00(((struct s_14000cce0_41 *)(*(uint64_u *)&g_14ab56d70)), a1->f0x8_64, a1->f0x10_8);
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if (__builtin_expect(!!((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)), 1)) {
        v10 = (void *)v7->f0x0_64;
        if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) == 0), 1)) {
            sub_141122990(v2, ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), 0);
        }
    }
    return sub_141faab00(((struct s_14000cce0_41 *)(*(uint64_u *)&g_14ab56d70)), a1->f0x8_64, a1->f0x10_8);
}

void sub_1427afe70(struct s_1427afe70_0 *a1, struct s_1427afe70_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_8 = a2->f0x10_8;
    }
    return;
}

void sub_1427afe90(struct s_1427afe90_0 *a1, uint32_t a2, struct class_1462e6510 *a3, struct s_1427aed20_2 *a4)
{
    void *v1, *v4, *v12, *v15, *v22;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    uint128_t v9, v13;
    uint64_t v19, v20;
    struct s_1427af3e0_1 *v21;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = v2 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)a1->f0x70_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 6)) == a2) {
                        v3 = v17 | (v11 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0), 1)) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = ((v3 & 0xf) << 6) + ((uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4);
    v20 = v3 != -1 ? v19 + 16 : 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(v3 == -1), 0)) {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    v21 = ((struct s_1427af3e0_1 *)(*(ptr_u *)(v19 + 64)));
    v22 = (void *)(v20 + 8);
    sub_1427aed20(((struct s_1427aed20_0 *)(v22)), a3, a4, __noarg);
    if (v21 != NULL) {
        sub_1427af3e0(v22, v21, a3, ((struct s_140173510_0 *)(a4))); return;
    }
    if (*(uint8_t *)(v19 + 35) == 0) {
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(uint64_u *)local_88 = *(uint64_u *)(v19 + 52);
        *(uint32_u *)&local_88[8] = *(uint32_u *)(v19 + 60);
        sub_140cfbae0(a3, ((struct s_14001b020_1 *)(local_88)), local_78, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_1427b0050(void)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v8, v11, v12;
    struct s_1427b0050_32 *v7;
    bool v10;

    v1 = *(uint32_u *)&g_1478a9988;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1478a9990;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_140007210_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v11 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
            v7 = (struct s_1427b0050_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(*(uint32_u *)&g_1478a9988 & 0xfffffff) * 400 + *(uint64_u *)&g_1478a9990);
    }
    sub_1427793e0();
    v12 = *(uint64_u *)&g_1478a9990;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_1478a9990 = 0;
    *(uint32_u *)&g_1478a9988 = 0;
    return;
}

int8_t sub_1427b0190(struct s_1427b0190_0 *a1, uint32_t a2)
{
    struct s_1427b0190_32 *v1;
    uint16_t v2;
    struct s_1427b0190_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;
    uint32_t v9;

    if (a2 == 0xd7fa2e74) {
        v1 = (struct s_1427b0190_32 *)&g_1462ead98;
    } else if (a2 == 0x35c3125c) {
        v1 = (struct s_1427b0190_32 *)&g_1462ead90;
    } else {
        if (a2 != 0x78dc1e0f) {
            if (a1 == NULL) {
                return 0;
            }
            v2 = a1->f0x38_16;
            if (v2 == 0) {
                return 0;
            }
            v3 = (struct s_1427b0190_33 *)a1->f0x30_64;
            v4 = v2;
            v5 = v3;
            do {
                v6 = v4 >> 1;
                v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                v8 = *(uint32_u *)v7;
                v4 = v8 > 0x2d497cda ? v6 : ~v6 + v4;
                v5 = (struct s_1427b0190_33 *)(v8 < 0x2d497cdb ? (uint64_t)v7 + 24 : (uint64_t)v5);
            } while ((int64_t)v4 > 0);
            if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 24 || v5->f0x0_32 != 0x2d497cdb || v5->f0xc_32 == 0 || *(uint32_u *)v5->f0x10_64 != 0x3aa5d196) {
                return 0;
            }
            v9 = a1->f0x18_32;
            if (v9 < 455796588) {
                if (v9 == -1208750943 || v9 == -918119893 || v9 == -466639113) {
                    return 0;
                }
            } else if (v9 > 2033822248) {
                if (v9 == 2033822249 || v9 == 2145930910) {
                    return 0;
                }
            } else if (v9 == 455796588 || v9 == 676272421) {
                return 0;
            }
            return 2;
        }
        v1 = (struct s_1427b0190_32 *)&g_1462eada0;
    }
    return v1->f0x4_8;
}

uint64_t sub_1427b02a0(void)
{
    struct s_1427b02a0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    uint64_t v5, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478a99e0)));
    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_1478a99c0));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v5 = *(uint64_u *)&g_1478a99b8;
    *(uint64_u *)&g_1478a99c0 = 0;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 1);
    }
    v6 = *(uint64_u *)&g_1478a99c8;
    *(uint64_u *)&g_1478a99b8 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1478a99c8 = 0;
    *(uint16_u *)&g_1478a99d0 = 0;
    *(uint16_u *)&g_1478a99d8 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478a99e0)))));
}

int32_t sub_1427b0380(void)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478a99e0)));
    v1 = sub_1427b03c0();
    if ((uint32_t)v1 != -1) {
        *(uint8_t *)(*(uint64_u *)&g_1478a99c8 + ((uint64_t)(uint32_t)v1 << 3) + 4) = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478a99e0)));
    return v1;
}

int32_t sub_1427b03c0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1478a99d0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1478a99c8;
    v3 = 0;
    while (*(uint8_t *)(((char *)(v2)) + (v3 << 3) + 4) == 1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}

void sub_1427b03f0(uint32_t a1, void *a2)
{
    if (a1 == -1) {
        return;
    }
    memcpy(((void *)((int32_t)(a1 << 9) + *(uint64_u *)&g_1478a99b8)), a2, 512); return;
}

void sub_1427b0410(void)
{
    struct s_1427b0410_32 *v1;
    struct s_1427b0410_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_48[61];

    v1 = ((struct s_1427b0410_32 *)(*(ptr_u *)&g_1478a99c0));
    *(uint128_u *)&local_48[12] = 0;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint8_t *)&local_48[60] = 1;
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v1)), ((struct s_140b96f50_2 *)(local_48))) != 0) {
        v2 = (struct s_1427b0410_33 *)v1->f0x0_64;
        v3 = *(ptr_u *)&g_1478a99b8;
        v4 = *(uint32_u *)&g_1478a99b0 << 9;
        v5 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_48[12] = v5;
        *(uint32_u *)&local_48[8] = v5;
        memcpy(((void *)(*(uint64_u *)local_48)), v3, v4);
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_48)));
    return;
}

void sub_1427b0490(void *a1, struct s_1427b0490_1 *a2, struct s_1427b0490_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v6, v8, v10, v12, v13, v16, v17, v18, v19, v20, v27, v28, v32, v35, v38, v39,
        v43, v46, v55, v67, v69, v71, v75, v78, v79, v82, v84, v86, v88, v89, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v115, v121, v122, v123, v124,
        v127, v129, v130, v131, v134, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v156, v157, v160, v161, v164, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v177, v178, v179, v180, v181, v182, v196, v201, v206, v208, v210, v215, v222,
        v223, v225, v226, v227, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v249, v250, v251, v254, v255, v256, v258, v259, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v287, v288, v290, v291, v294,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v314,
        v315, v316, v317, v318, v320, v322, v324, v325, v328, v330, v331, v332, v334, v335, v338, v340,
        v341, v342, v343, v344, v345, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v360,
        v361, v363, v364, v367, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v386, v388, v389, v392, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403,
        v404, v405, v406, v407, v408, v409, v410, v415, v416, v419, v420, v423, v425, v426, v427, v428,
        v429, v430, v431, v432, v433, v435, v436, v437, v438, v439, v451, v455, v456, v458, v459, v460,
        v472, v475, v485, v487, v488, v489, v497, v499, v500, v508, v512, v516, v517, v518, v522, v532;
    uint64_t v2, v7, v22, v23, v24, v25, v26, v30, v31, v33, v34, v42, v45, v51, v52, v53, v59, v61, v63,
        v64, v66, v73, v74, v80, v81, v83, v111, v113, v116, v118, v119, v152, v154, v166, v183, v184,
        v197, v198, v202, v203, v204, v207, v211, v213, v218, v220, v247, v277, v278, v311, v313, v357,
        v383, v384, v411, v413, v440, v441, v442, v443, v461, v462, v464, v465, v467, v476, v477, v478,
        v490, v491, v492, v493, v498, v501, v503, v504, v507, v509, v514, v524, v526, v533, v534;
    struct s_1427b0490_33 *v5;
    void *v9, *v14, *v21, *v29, *v40, *v44, *v47, *v50, *v54, *v58, *v62, *v65, *v68, *v70, *v72, *v85,
        *v90, *v114, *v120, *v128, *v132, *v135, *v153, *v155, *v158, *v159, *v162, *v165, *v176, *v185,
        *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v195, *v200, *v205, *v214, *v221, *v224, *v228,
        *v231, *v248, *v257, *v260, *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v289, *v292,
        *v295, *v312, *v319, *v326, *v329, *v333, *v336, *v339, *v358, *v362, *v365, *v368, *v385, *v387,
        *v390, *v393, *v412, *v414, *v417, *v418, *v421, *v424, *v434, *v444, *v445, *v446, *v447, *v448,
        *v449, *v450, *v454, *v457, *v463, *v469, *v470, *v471, *v473, *v474, *v479, *v480, *v481, *v482,
        *v483, *v484, *v486, *v494, *v496, *v502, *v505, *v506, *v510, *v511, *v515, *v523, *v525, *v527,
        *v528, *v529, *v530, *v531, *v535, *v536, *v537, *v538, *v539, *v540, *v541, *v542, *v543, *v544,
        *v545, *v546, *v547, *v548, *v549, *v550;
    uint128_t v11, v15, v91, v126, v133, v163, v229, v261, v293, v323, v327, v337, v366, v391, v422;
    struct s_1427b0490_34 *v36;
    struct s_1427b0490_35 *v37;
    struct s_1427b0490_36 *v41;
    uint16_t v48, v49, v57, v109, v117, v194, v216, v453, v466, v520;
    struct s_1427b0490_37 *v56;
    struct s_1427b0490_39 *v60;
    bool v76, v199, v513, v519;
    struct s_1427b0490_40 *v77;
    uint8_t v87, v125, v252, v321, v346, v495;
    struct s_1427b0490_43 *v110, *v112;
    struct s_1427b0490_46 *v193;
    struct s_1427b0490_47 *v209;
    struct s_1427b0490_48 *v212;
    struct s_1427b0490_49 *v217, *v219;
    struct s_1427b0490_50 *v253;
    struct s_1427b0490_51 *v359;
    struct s_1427b0490_57 *v452;
    struct s_140c3d860_0 *v468, *v521;
    uint8_t local_143f8[71808];
    uint8_t local_378[128];
    uint8_t local_2f8[432];
    uint8_t local_148[144];
    uint8_t local_b8[48];

    v1 = a2->f0x98_32;
    *(uint64_u *)&local_2f8[392] = a4;
    *(ptr_u *)&local_148[72] = a1;
    *(uint32_u *)&local_148[108] = 0xffffffff;
    *(ptr_u *)&local_2f8[408] = a2;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint32_t)sub_144da2350(((void *)(v2)));
            v5 = ((struct s_1400df830_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(v4 / 3) << 3) + 160) + (uint64_t)(v4 % 3) * 40)));
            if (v5 == NULL) goto continue_b18;
            v6 = v5->f0x40_32;
            *(uint32_u *)local_b8 = v6;
            if (v6 != 0) {
                v7 = sub_143e46520(v6);
                if ((uint32_t)v7 == -1) {
                    a2 = ((struct s_1427b0490_1 *)(*(ptr_u *)&local_2f8[408]));
                    goto continue_b18;
                }
                v8 = a3->f0x0_32;
                if (v8 != 0) {
                    v9 = (void *)a3->f0x8_64;
                    v10 = v8 - 1;
                    v11 = (uint8_t)v6 & 0x7f;
                    v12 = v6 >> 7;
                    for (;;) {
                        v13 = v12 & v10;
                        v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = (uint16_t)v16;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1427b05c9;
                                if ((v18 | (v13 << 4)) == -1) goto break_b14;
                                a2 = ((struct s_1427b0490_1 *)(*(ptr_u *)&local_2f8[408]));
                                goto continue_b18;
                            continue_1427b05c9:
                                v19 = (v17 - 1) & v17;
                                v17 = v19;
                            } while (v17 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                        v12 = v13 + 1;
                    }
                }
            break_b14:
                *(uint64_u *)(local_2f8 + ((uint64_t)v3 << 3) - 128) = (v7 << 32) | v6;
                sub_1427b3350(a3, ((struct s_1400155c0_1 *)(local_148)), local_b8);
                v20 = *(uint32_u *)&local_148[12];
                v21 = *(ptr_u *)local_148;
                v22 = v20 & 0xf;
                v23 = v20 >> 4;
                if (*(uint8_t *)&local_148[16] != 1) {
                    *(uint32_u *)(((char *)(v21)) + v23 * 144 + (v22 << 3) + 20) = 0;
                    v3 = v3 + 1;
                    a2 = ((struct s_1427b0490_1 *)(*(ptr_u *)&local_2f8[408]));
                    goto continue_b18;
                }
                *(uint32_u *)(((char *)(v21)) + v23 * 144 + (v22 << 3) + 16) = v6;
                *(uint32_u *)(((char *)(v21)) + v23 * 144 + (v22 << 3) + 20) = 0;
                v3 = v3 + 1;
            }
            a2 = ((struct s_1427b0490_1 *)(*(ptr_u *)&local_2f8[408]));
        continue_b18:
            v2 = v2 + 1;
        } while (v2 != v1);
        v24 = v3;
        v25 = v24 << 3;
        sub_1427b2d50(((struct s_14093c440_0 *)(local_378)), ((struct s_1405a6a00_1 *)(local_2f8 + v25 - 128)), v24);
        if (v3 != 0) {
            v26 = (uint64_t)local_378;
            v27 = 0;
            do {
                sub_1427b3350(a3, ((struct s_1400155c0_1 *)(local_148)), ((void *)(v26)));
                v28 = *(uint32_u *)&local_148[12];
                v29 = *(ptr_u *)local_148;
                v30 = v28 & 0xf;
                v31 = v28 >> 4;
                if (*(uint8_t *)&local_148[16] == 1) {
                    *(uint32_u *)(((char *)(v29)) + v31 * 144 + (v30 << 3) + 16) = *(uint32_u *)v26;
                }
                *(uint32_u *)(((char *)(v29)) + v31 * 144 + (v30 << 3) + 20) = v27;
                v26 = v26 + 8;
                v27 = v27 + 1;
                v25 = v25 - 8;
            } while (v25 != 0);
            *(uint32_u *)&local_148[108] = v3 - 1;
        }
    }
    __chkstk();
    *(uint128_t *)local_b8 = 0;
    *(ptr_u *)&local_b8[8] = local_143f8;
    *(uint32_u *)local_b8 = 8;
    *(uint64_u *)local_143f8 = 0x8080808080808080;
    *(uint64_u *)&local_143f8[8] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[10256] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[10264] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[20512] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[20520] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[30768] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[30776] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[41024] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[41032] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[51280] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[51288] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[61536] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[61544] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[71792] = 0x8080808080808080;
    *(uint64_u *)&local_143f8[71800] = 0x8080808080808080;
    v32 = a2->f0x98_32;
    *(uint64_u *)&local_2f8[384] = v32;
    if (v32 != 0) {
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_148[44] = 0;
        *(uint64_u *)&local_148[96] = v33 + 5192;
        v34 = 0;
        do {
            v35 = (uint32_t)sub_144da2350(((void *)(v34)));
            v36 = ((struct s_1427b0490_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(v35 / 3) << 3) + 160) + (uint64_t)(v35 % 3) * 40)));
            if (v36 == NULL) goto continue_b359;
            v37 = (struct s_1427b0490_35 *)sub_144eab7f0(v36->f0x30_32, v36->f0x38_8);
            *(uint64_u *)&local_148[64] = v34;
            *(uint32_u *)&local_148[88] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v37 == NULL) {
                *(uint64_u *)&local_148[56] = 0;
                *(uint64_u *)&local_148[80] = 0;
                *(uint64_u *)&local_148[112] = 0;
            } else {
                v38 = v37->f0x4_32;
                v39 = v36->f0x34_32;
                if (v38 <= v39) {
                    *(uint64_u *)&local_148[56] = 0;
                    *(uint64_u *)&local_148[80] = 0;
                    *(uint64_u *)&local_148[112] = 0;
                } else {
                    v40 = (void *)v37->f0x8_64;
                    v41 = (struct s_1427b0490_36 *)sub_1427aa490(a2->f0x294_32, ((void *)(a2->f0x298_64)), v36->f0x50_32);
                    if (__builtin_expect(!!(v41 == NULL), 1)) {
                        v42 = v39;
                    } else {
                        v43 = v41->f0x4_32;
                        v44 = v40;
                        v45 = (uint64_t)v38 * 184;
                        while (*(uint32_u *)v44 != v43) {
                            if (v45 == 184) {
                                v42 = v39;
                                goto L_b36;
                            }
                            v44 = ((char *)(v44)) + 184;
                            v45 = v45 - 184;
                        }
                        v46 = ((int64_t)((uint64_t)v44 - (uint64_t)v40) >> 3) * -3208129404123400281;
                        v42 = v38 > v46 ? (uint64_t)v46 : (uint64_t)v39;
                    }
                L_b36:
                    v47 = ((char *)(v40)) + v42 * 184;
                    v48 = *(uint16_u *)(((char *)(v47)) + 104);
                    v49 = *(uint16_u *)(((char *)(v47)) + 152);
                    *(uint64_u *)&local_148[80] = *(uint16_u *)(((char *)(v47)) + 128) == 0 ? 0 : (uint64_t)v47 + 112;
                    *(uint64_u *)&local_148[112] = v49 == 0 ? 0 : (uint64_t)v47 + 136;
                    if (v48 == 0) {
                        *(uint64_u *)&local_148[56] = 0;
                    } else {
                        *(ptr_u *)&local_148[56] = ((char *)(v47)) + 88;
                        v50 = *(ptr_u *)(((char *)(v47)) + 96);
                        v51 = v48;
                        v52 = (uint64_t)v50;
                        do {
                            v53 = v51 >> 1;
                            v54 = (void *)(v52 + v53 * 36);
                            v55 = *(uint32_u *)v54;
                            v51 = v55 > 0x275822c3 ? v53 : ~v53 + v51;
                            v52 = v55 < 0x275822c4 ? (uint64_t)v54 + 36 : v52;
                        } while ((int64_t)v51 > 0);
                        if (v52 == (uint64_t)v50 + (uint64_t)v48 * 36 || *(uint32_u *)v52 != 0x275822c4) {
                            *(uint32_u *)&local_148[88] = 0;
                        } else {
                            v56 = ((struct s_1427b0490_37 *)(*(ptr_u *)&local_148[72]));
                            v56->f0x58_8 = 0;
                            v57 = v56->f0x68_16;
                            v58 = (void *)v56->f0x60_64;
                            if (v57 != v56->f0x6a_16) {
                                v59 = v57;
                                v60 = ((struct s_1427b0490_39 *)(*(ptr_u *)&local_148[72]));
                            } else {
                                v61 = (uint64_t)v57 << 2;
                                v62 = (void *)sub_144d9c140(4, (v61 + 64) * 9);
                                if (__builtin_expect(!!(v57 != 0), 0)) {
                                    *(ptr_u *)&local_148[136] = ((char *)(v58)) + 4;
                                    *(uint64_u *)&local_148[120] = v61 + ((uint64_t)v57 << 5);
                                    v63 = 0;
                                    for (;;) {
                                        *(ptr_u *)&local_b8[40] = v62;
                                        if ((uint64_t)v62 + v63 != 0) {
                                            *(uint32_u *)(*(uint64_u *)&local_b8[40] + v63) = *(uint32_u *)(*(uint64_u *)&local_148[136] + v63 - 4);
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v64 = *(uint64_u *)&local_b8[40] + v63 + 4;
                                            if (*(uint64_u *)*(uint64_u *)&local_148[96] == 0) {
                                                *(v256_u *)v64 = v256(0, 0, 0, 0);
                                            }
                                            *(v256_u *)v64 = *(v256_u *)(*(uint64_u *)&local_148[136] + v63);
                                        }
                                        v62 = *(ptr_u *)&local_b8[40];
                                        v63 = v63 + 36;
                                        if (*(uint64_u *)&local_148[120] == v63) break;
                                    }
                                }
                                v65 = ((char *)(v62)) + (uint64_t)v57 * 36;
                                v66 = 0;
                                v67 = (uint64_t)v57 + 16;
                                do {
                                    v68 = ((char *)(v65)) + v66;
                                    if (v68 == NULL) goto continue_b48;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        *(ptr_u *)&local_b8[40] = v62;
                                        *(uint32_u *)&local_148[136] = v67;
                                        sub_1455db994();
                                        v62 = *(ptr_u *)&local_b8[40];
                                        v67 = *(uint32_u *)&local_148[136];
                                    }
                                    if (*(uint64_u *)*(uint64_u *)&local_148[96] == 0) {
                                        *(v256_u *)(((char *)(v68)) + 4) = v256(0, 0, 0, 0);
                                    }
                                continue_b48:
                                    v66 = v66 + 36;
                                } while (v66 != 576);
                                if (v58 != NULL) {
                                    sub_144d9c130(((uint64_t)(v58)));
                                    v67 = v67;
                                }
                                v60 = ((struct s_1427b0490_39 *)(*(ptr_u *)&local_148[72]));
                                v60->f0x6a_16 = v67;
                                v60->f0x60_64 = (uint64_t)v62;
                                v59 = v60->f0x68_16;
                                v58 = v62;
                            }
                            v69 = *(uint32_u *)&local_148[44];
                            v60->f0x68_16 = v59 + 1;
                            v70 = ((char *)(v58)) + (uint64_t)(uint16_t)v59 * 36;
                            *(uint32_u *)v70 = v69;
                            *(v256_u *)(((char *)(v70)) + 4) = *(v256_u *)(v52 + 4);
                            sub_1427b3350(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2f8[392])), ((struct s_1400155c0_1 *)(local_148)), ((char *)((void *)v36)) + 64);
                            v71 = *(uint32_u *)&local_148[12];
                            v72 = *(ptr_u *)local_148;
                            v73 = v71 & 0xf;
                            v74 = v71 >> 4;
                            if (*(uint8_t *)&local_148[16] == 1) {
                                *(uint32_u *)(((char *)(v72)) + v74 * 144 + (v73 << 3) + 16) = v36->f0x40_32;
                            }
                            a2 = ((struct s_1427b0490_1 *)(*(ptr_u *)&local_2f8[408]));
                            *(uint32_u *)&local_148[88] = 0;
                            *(uint32_u *)(((char *)(v72)) + v74 * 144 + (v73 << 3) + 20) = v69;
                            *(uint32_u *)&local_148[44] = v69 + 1;
                        }
                    }
                    v34 = *(uint64_u *)&local_148[64];
                }
            }
            v75 = v36->f0x40_32;
            if (v75 == 0) goto continue_b359;
            *(uint32_u *)&local_2f8[416] = (uint32_t)sub_143e46520(v75);
            sub_143e4d790(((struct s_142790680_0 *)(v36)), local_148);
            v76 = *(uint64_u *)local_148 != 0;
            *(uint8_t *)&local_2f8[424] = *(uint64_u *)&local_148[112] != 0;
            v77 = (struct s_1427b0490_40 *)sub_143e46ca0(v75);
            if (v77 == NULL) {
                *(uint32_u *)&local_148[40] = 0;
            } else {
                *(uint32_u *)&local_148[40] = ((uint64_t)v77 & 0xffffffffffffff00) | (uint8_t)(v77->f0x18_32 == 1);
            }
            if (*(int32_u *)&local_148[108] >= 0) {
                v78 = *(uint32_u *)&local_148[108];
                *(uint8_t *)&local_2f8[424] = *(uint8_t *)&local_2f8[424] & v76;
                v79 = v78;
                for (;;) {
                    v80 = v79;
                    v81 = (uint64_t)local_2f8 + (v80 << 3);
                    if (*(int32_u *)(v81 - 124) < *(int32_u *)&local_2f8[416]) {
                        v82 = a3->f0x0_32;
                        if (v82 == 0) {
                            __trap("bp");
                        }
                        v83 = v81 - 128;
                        v84 = *(uint32_u *)v83;
                        v85 = (void *)a3->f0x8_64;
                        v86 = v82 - 1;
                        v87 = (uint8_t)v84 & 0x7f;
                        v88 = v84 >> 7;
                        for (;;) {
                            v89 = v88 & v86;
                            v90 = ((char *)(v85)) + (uint64_t)v89 * 144;
                            v91 = *(uint128_t *)v90;
                            v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v92 != 0) {
                                v93 = (uint16_t)v92;
                                do {
                                    v94 = ctz32(v93);
                                    if (*(uint32_u *)(((char *)(v90)) + ((uint64_t)v94 << 3) + 16) != v84) goto continue_1427b0c3b;
                                    v95 = v82 << 4;
                                    v96 = v94 | (v89 << 4);
                                    if (v96 == v95) {
                                        v97 = v95;
                                        v98 = v84;
                                        goto break_b86;
                                    }
                                    v99 = v96;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v99 >> 4) * 144 + (v99 & 0xf)))) {
                                            v97 = v99;
                                            v98 = v84;
                                            goto break_b86;
                                        }
                                        v100 = v99 + 1;
                                        v99 = v100;
                                    } while (v95 != v99);
                                    v97 = v95;
                                    v98 = v84;
                                    goto break_b86;
                                continue_1427b0c3b:
                                    v101 = (v93 - 1) & v93;
                                    v93 = v101;
                                } while (v93 != 0);
                            }
                            v102 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                            if (v102 == 0) goto continue_1427b0c4f;
                            if (a3->f0x4_32 == v82 * 1392 / 100) {
                                __trap("bp");
                            }
                            v103 = ctz32(v102);
                            *(uint8_t *)(((char *)(v90)) + v103) = v87;
                            a3->f0x4_32 = a3->f0x4_32 + 1;
                            v104 = (v89 << 4) | v103;
                            v85 = (void *)a3->f0x8_64;
                            v105 = a3->f0x0_32 << 4;
                            if (v104 == v105) {
                                v97 = v104;
                            } else {
                                v97 = v104;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) break;
                                    v106 = v97 + 1;
                                    if (v105 == v106) {
                                        v97 = v105;
                                        break;
                                    }
                                    v97 = v106;
                                }
                            }
                            v107 = *(uint32_u *)v83;
                            *(uint32_u *)(((char *)(v85)) + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16) = v107;
                            v98 = v107;
                            break;
                        continue_1427b0c4f:
                            v88 = v89 + 1;
                        }
                    break_b86:
                        v108 = *(uint32_u *)(((char *)(v85)) + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 20);
                        if (*(uint8_t *)&local_2f8[424] == 0) {
                            if (*(uint8_t *)&local_148[88] != 0) goto L_b107;
                            v109 = *(uint16_u *)(*(uint64_u *)&local_148[56] + 16);
                            if (v109 == 0) goto L_b107;
                            v110 = ((struct s_140577b10_1 *)(*(ptr_u *)(*(uint64_u *)&local_148[56] + 8)));
                            v111 = v109;
                            v112 = v110;
                            do {
                                v113 = v111 >> 1;
                                v114 = ((char *)((void *)v112)) + v113 * 36;
                                v115 = *(uint32_u *)v114;
                                v111 = v115 >= v98 ? v113 : ~v113 + v111;
                                v112 = (struct s_1427b0490_43 *)(v115 < v98 ? (uint64_t)v114 + 36 : (uint64_t)v112);
                            } while ((int64_t)v111 > 0);
                            v116 = v109;
                        } else {
                            v117 = *(uint16_u *)(*(uint64_u *)&local_148[112] + 16);
                            if (v117 == 0) goto L_b107;
                            v110 = ((struct s_140577b10_1 *)(*(ptr_u *)(*(uint64_u *)&local_148[112] + 8)));
                            v118 = v117;
                            v112 = v110;
                            do {
                                v119 = v118 >> 1;
                                v120 = ((char *)((void *)v112)) + v119 * 36;
                                v121 = *(uint32_u *)v120;
                                v118 = v121 >= v98 ? v119 : ~v119 + v118;
                                v112 = (struct s_1427b0490_43 *)(v121 < v98 ? (uint64_t)v120 + 36 : (uint64_t)v112);
                            } while ((int64_t)v118 > 0);
                            v116 = v117;
                        }
                        if ((uint64_t)v112 == (uint64_t)v110 + v116 * 36 || v112->f0x0_32 != v98) goto L_b107;
                        *(uint64_u *)&local_148[48] = v80;
                        v122 = ((v108 >> 16) ^ v108) * 0x85ebca6b;
                        v123 = ((v122 >> 13) ^ v122) * 0xc2b2ae35;
                        v124 = (v123 >> 16) ^ v123;
                        v125 = (uint8_t)v124 & 0x7f;
                        *(uint32_u *)&local_148[136] = v124 >> 7;
                        *(uint32_u *)&local_148[132] = ((uint64_t)v124 & 0xffffffffffffff00) | v125;
                        v126 = v_shuffle8x16((uint128_t)v125, (uint128_t)v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v127 = *(uint32_u *)local_b8;
                        if (v127 == 0) {
                            __trap("bp");
                        }
                        v128 = *(ptr_u *)&local_b8[8];
                        v129 = v127 - 1;
                        v130 = *(uint32_u *)&local_148[136];
                        *(uint32_u *)&local_b8[32] = v108;
                        for (;;) {
                            v131 = v130 & v129;
                            v132 = ((char *)(v128)) + (uint64_t)v131 * 0x2810;
                            v133 = *(uint128_t *)v132;
                            v134 = movemask8x16(v_eq8x16(v126, v133));
                            if (v134 != 0) {
                                v135 = ((char *)(v132)) + 16;
                                v136 = (uint16_t)v134;
                                do {
                                    v137 = ctz32(v136);
                                    if (*(uint32_u *)(((char *)(v135)) + v137 * 640) != *(uint32_u *)&local_b8[32]) goto continue_1427b0fd1;
                                    v138 = v127 << 4;
                                    v139 = v137 | (v131 << 4);
                                    if (v139 == v138) {
                                        v140 = v138;
                                        goto break_b114;
                                    }
                                    v141 = v139;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v128)) + (uint64_t)(v141 >> 4) * 0x2810 + (v141 & 0xf)))) {
                                            v140 = v141;
                                            goto break_b114;
                                        }
                                        v142 = v141 + 1;
                                        v141 = v142;
                                    } while (v138 != v141);
                                    v140 = v138;
                                    goto break_b114;
                                continue_1427b0fd1:
                                    v143 = (v136 - 1) & v136;
                                    v136 = v143;
                                } while (v136 != 0);
                            }
                            v144 = movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0));
                            if (v144 == 0) goto continue_1427b0fe6;
                            v145 = *(uint32_u *)&local_b8[4];
                            v146 = *(uint32_u *)&local_b8[32];
                            if (v145 == v127 * 1392 / 100) {
                                __trap("bp");
                            }
                            v147 = ctz32(v144);
                            v148 = v127 << 4;
                            v149 = (v131 << 4) | v147;
                            *(uint8_t *)(((char *)(v132)) + v147) = *(uint32_u *)&local_148[132];
                            *(uint32_u *)&local_b8[4] = v145 + 1;
                            if (v149 == v148) {
                                v140 = v148;
                            } else {
                                v150 = v149;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v128)) + (uint64_t)(v150 >> 4) * 0x2810 + (v150 & 0xf)))) {
                                        v140 = v150;
                                        goto L_b348;
                                    }
                                    v151 = v150 + 1;
                                    v150 = v151;
                                } while (v148 != v150);
                                v140 = v148;
                            }
                        L_b348:
                            v152 = (v140 & 0xf) * 640 + ((uint64_t)(v140 >> 4) * 0x2810 + (uint64_t)v128);
                            v153 = (void *)(v152 + 64);
                            *(uint32_u *)(v152 + 16) = v146;
                            *(ptr_u *)(v152 + 48) = v153;
                            *(uint64_u *)(v152 + 32) = 1;
                            *(uint64_u *)v153 = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v153)) + 8) = 0x8080808080808080;
                            break;
                        continue_1427b0fe6:
                            v130 = v131 + 1;
                        }
                    break_b114:
                        v154 = (v140 & 0xf) * 640 + ((uint64_t)v128 + (uint64_t)(v140 >> 4) * 0x2810);
                        v155 = (void *)(v154 + 32);
                        for (;;) {
                            v156 = *(uint32_u *)v155;
                            if (v156 == 0) {
                                v157 = 0;
                            } else {
                                v158 = (void *)(v154 + 48);
                                v159 = *(ptr_u *)v158;
                                v160 = v156 - 1;
                                v161 = 0;
                                for (;;) {
                                    v162 = ((char *)(v159)) + (uint64_t)v161 * 592;
                                    v163 = *(uint128_t *)v162;
                                    v164 = movemask8x16(v_eq8x16(v163, 0));
                                    if (v164 != 0) {
                                        v165 = ((char *)(v162)) + 16;
                                        v166 = (uint16_t)v164;
                                        do {
                                            v167 = ctz32((uint32_t)v166);
                                            if (*(uint8_t *)(((char *)(v165)) + (uint64_t)v167 * 36) != 0) goto continue_1427b10e7;
                                            v168 = v156 << 4;
                                            v169 = v167 | (v161 << 4);
                                            if (v169 == v168) {
                                                v170 = v168;
                                                v171 = *(uint32_u *)&local_b8[32];
                                                goto break_b133;
                                            }
                                            v171 = *(uint32_u *)&local_b8[32];
                                            v172 = v169;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v172 >> 4) * 592 + (v172 & 0xf)))) {
                                                    v170 = v172;
                                                    goto break_b133;
                                                }
                                                v173 = v172 + 1;
                                                v172 = v173;
                                            } while (v168 != v172);
                                            v170 = v168;
                                            goto break_b133;
                                        continue_1427b10e7:
                                            v174 = ((uint32_t)v166 - 1) & (uint32_t)v166;
                                            v166 = v174;
                                        } while (v174 != 0);
                                    }
                                    v175 = movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0));
                                    if (v175 != 0) break;
                                    v161 = (v161 + 1) & v160;
                                }
                                v176 = (void *)(v154 + 36);
                                v177 = *(uint32_u *)v176;
                                v178 = v156 * 1392 / 100;
                                if (v177 != v178) {
                                    v179 = ctz32(v175);
                                    *(uint8_t *)(((char *)(v162)) + v179) = 0;
                                    *(uint32_u *)v176 = *(uint32_u *)v176 + 1;
                                    v180 = (v161 << 4) | v179;
                                    v159 = *(ptr_u *)v158;
                                    v181 = *(uint32_u *)v155 << 4;
                                    if (v180 == v181) {
                                        v170 = v180;
                                    } else {
                                        v170 = v180;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v170 >> 4) * 592 + (v170 & 0xf)))) break;
                                            v182 = v170 + 1;
                                            if (v181 == v182) {
                                                v170 = v181;
                                                break;
                                            }
                                            v170 = v182;
                                        }
                                    }
                                    v183 = (uint64_t)(v170 >> 4) * 592 + (uint64_t)v159 + (uint64_t)(v170 & 0xf) * 36;
                                    *(uint8_t *)(v183 + 16) = 0;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v166 = __clobbered_r9;
                                    } else {
                                        v166 = v178;
                                    }
                                    if (*(uint64_u *)*(uint64_u *)&local_148[96] != 0) {
                                        v171 = *(uint32_u *)&local_b8[32];
                                        break;
                                    }
                                    *(v256_u *)(v183 + 20) = v256(0, 0, 0, 0);
                                    v171 = *(uint32_u *)&local_b8[32];
                                    break;
                                }
                                v157 = v177;
                            }
                            sub_1427b4060(((struct s_1400056a0_0 *)(v155)), v157 << 1);
                        }
                    break_b133:
                        v184 = (uint64_t)(v170 >> 4) * 592 + (uint64_t)v159 + (uint64_t)(v170 & 0xf) * 36;
                        v185 = (void *)(v184 + 20);
                        *(uint32_u *)v185 = *(uint32_u *)v185 | v112->f0x4_32;
                        v186 = (void *)(v184 + 24);
                        *(uint32_u *)v186 = *(uint32_u *)v186 | v112->f0x8_32;
                        v187 = (void *)(v184 + 28);
                        *(uint32_u *)v187 = *(uint32_u *)v187 | v112->f0xc_32;
                        v188 = (void *)(v184 + 32);
                        *(uint32_u *)v188 = *(uint32_u *)v188 | v112->f0x10_32;
                        v189 = (void *)(v184 + 36);
                        *(uint32_u *)v189 = *(uint32_u *)v189 | v112->f0x14_32;
                        v190 = (void *)(v184 + 40);
                        *(uint32_u *)v190 = *(uint32_u *)v190 | v112->f0x18_32;
                        v191 = (void *)(v184 + 44);
                        *(uint32_u *)v191 = *(uint32_u *)v191 | v112->f0x1c_32;
                        v192 = (void *)(v184 + 48);
                        *(uint32_u *)v192 = *(uint32_u *)v192 | v112->f0x20_32;
                        v193 = ((struct s_140bb2c30_34 *)(*(ptr_u *)&local_148[80]));
                        if (v193 == NULL) {
                            v80 = *(uint64_u *)&local_148[48];
                            *(uint32_u *)&local_148[120] = 0;
                        } else {
                            v194 = v193->f0x10_16;
                            v80 = *(uint64_u *)&local_148[48];
                            if (v193->f0x0_8 == 0) {
                                if (v194 == 0) {
                                    *(uint32_u *)&local_148[120] = 0;
                                } else {
                                    v195 = (void *)v193->f0x8_64;
                                    v196 = *(uint32_u *)(local_2f8 + (v80 << 3) - 128);
                                    v197 = (uint64_t)((uint32_t)v194 << 5) - 32;
                                    v198 = 0;
                                    for (;;) {
                                        v199 = *(uint32_u *)(((char *)(v195)) + v198) == v196;
                                        *(uint32_u *)&local_148[120] = (v166 & 0xffffffffffffff00) | (uint8_t)v199;
                                        if (v199) break;
                                        v166 = v198 + 32;
                                        if (v197 == v198) break;
                                        v198 = v166;
                                    }
                                }
                            } else if (v194 == 0) {
                                *(uint32_u *)&local_148[120] = 0;
                            } else {
                                v200 = (void *)v193->f0x8_64;
                                v201 = *(uint32_u *)(local_2f8 + (v80 << 3) - 128);
                                v202 = v194;
                                v203 = (uint64_t)v200;
                                do {
                                    v204 = v202 >> 1;
                                    v205 = (void *)(v203 + (v204 << 5));
                                    v206 = *(uint32_u *)v205;
                                    v202 = v206 >= v201 ? v204 : ~v204 + v202;
                                    v203 = v206 < v201 ? (uint64_t)v205 + 32 : v203;
                                } while ((int64_t)v202 > 0);
                                v207 = (uint32_t)v194 << 5;
                                if (v203 == (uint64_t)v200 + v207) {
                                    *(uint32_u *)&local_148[120] = 0;
                                } else {
                                    *(uint32_u *)&local_148[120] = (v207 & 0xffffffffffffff00) | 1;
                                    if (*(uint32_u *)v203 != v201) {
                                        *(uint32_u *)&local_148[120] = 0;
                                    }
                                }
                            }
                        }
                        v208 = 1;
                        do {
                            if (*(uint8_t *)&local_148[120] != 0) {
                                v209 = ((struct s_1427b0490_47 *)(*(ptr_u *)&local_148[80]));
                                v210 = *(uint32_u *)(local_2f8 + (v80 << 3) - 128);
                                v211 = v209->f0x10_16;
                                v212 = (struct s_1427b0490_48 *)v209->f0x8_64;
                                do {
                                    v213 = v211 >> 1;
                                    v214 = ((char *)((void *)v212)) + (v213 << 5);
                                    v215 = *(uint32_u *)v214;
                                    v211 = v215 >= v210 ? v213 : ~v213 + v211;
                                    v212 = (struct s_1427b0490_48 *)(v215 < v210 ? (uint64_t)v214 + 32 : (uint64_t)v212);
                                } while ((int64_t)v211 > 0);
                                v216 = v212->f0x18_16;
                                if (v216 != 0) {
                                    v217 = (struct s_1427b0490_49 *)v212->f0x10_64;
                                    v218 = v216;
                                    v219 = v217;
                                    do {
                                        v220 = v218 >> 1;
                                        v221 = ((char *)((void *)v219)) + v220 * 36;
                                        v222 = *(uint8_t *)v221;
                                        v218 = v208 <= v222 ? v220 : ~v220 + v218;
                                        v219 = (struct s_1427b0490_49 *)(v208 > v222 ? (uint64_t)v221 + 36 : (uint64_t)v219);
                                    } while ((int64_t)v218 > 0);
                                    if ((uint64_t)v219 != (uint64_t)v217 + (uint64_t)v216 * 36 && v208 == v219->f0x0_8) {
                                        v223 = *(uint32_u *)local_b8;
                                        if (v223 == 0) {
                                            __trap("bp");
                                        }
                                        v224 = *(ptr_u *)&local_b8[8];
                                        v225 = v223 - 1;
                                        v226 = *(uint32_u *)&local_148[136];
                                        for (;;) {
                                            v227 = v226 & v225;
                                            v228 = ((char *)(v224)) + (uint64_t)v227 * 0x2810;
                                            v229 = *(uint128_t *)v228;
                                            v230 = movemask8x16(v_eq8x16(v126, v229));
                                            if (v230 != 0) {
                                                v231 = ((char *)(v228)) + 16;
                                                v232 = (uint16_t)v230;
                                                do {
                                                    v233 = ctz32(v232);
                                                    v171 = *(uint32_u *)&local_b8[32];
                                                    if (*(uint32_u *)(((char *)(v231)) + v233 * 640) != *(uint32_u *)&local_b8[32]) goto continue_1427b13b9;
                                                    v234 = v223 << 4;
                                                    v235 = v233 | (v227 << 4);
                                                    if (v235 == v234) {
                                                        v236 = v234;
                                                        goto break_b172;
                                                    }
                                                    v237 = v235;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v224)) + (uint64_t)(v237 >> 4) * 0x2810 + (v237 & 0xf)))) {
                                                            v236 = v237;
                                                            goto break_b172;
                                                        }
                                                        v238 = v237 + 1;
                                                        v237 = v238;
                                                    } while (v234 != v237);
                                                    v236 = v234;
                                                    goto break_b172;
                                                continue_1427b13b9:
                                                    v239 = (v232 - 1) & v232;
                                                    v232 = v239;
                                                } while (v232 != 0);
                                            }
                                            v240 = movemask8x16(v_select8x16(v229, v_neg8x16(v229), v229) & v_ne8x16(v229, 0));
                                            if (v240 == 0) goto continue_1427b13ce;
                                            v241 = *(uint32_u *)&local_b8[4];
                                            if (v241 == v223 * 1392 / 100) {
                                                __trap("bp");
                                            }
                                            v242 = ctz32(v240);
                                            v243 = v223 << 4;
                                            v244 = (v227 << 4) | v242;
                                            *(uint8_t *)(((char *)(v228)) + v242) = *(uint32_u *)&local_148[132];
                                            *(uint32_u *)&local_b8[4] = v241 + 1;
                                            if (v244 == v243) {
                                                v236 = v243;
                                            } else {
                                                v245 = v244;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v224)) + (uint64_t)(v245 >> 4) * 0x2810 + (v245 & 0xf)))) {
                                                        v236 = v245;
                                                        goto L_b327;
                                                    }
                                                    v246 = v245 + 1;
                                                    v245 = v246;
                                                } while (v243 != v245);
                                                v236 = v243;
                                            }
                                        L_b327:
                                            v247 = (v236 & 0xf) * 640 + ((uint64_t)(v236 >> 4) * 0x2810 + (uint64_t)v224);
                                            v248 = (void *)(v247 + 64);
                                            *(uint32_u *)(v247 + 16) = v171;
                                            *(ptr_u *)(v247 + 48) = v248;
                                            *(uint64_u *)(v247 + 32) = 1;
                                            *(uint64_u *)v248 = 0x8080808080808080;
                                            *(uint64_u *)(((char *)(v248)) + 8) = 0x8080808080808080;
                                            break;
                                        continue_1427b13ce:
                                            v226 = v227 + 1;
                                        }
                                    break_b172:
                                        v249 = v208 * 0x85ebca6b;
                                        v250 = ((v249 >> 13) ^ v249) * 0xc2b2ae35;
                                        v251 = (v250 >> 16) ^ v250;
                                        v252 = (uint8_t)v251 & 0x7f;
                                        v253 = ((struct s_1400056a0_0 *)(((char *)(v224)) + (uint64_t)(v236 >> 4) * 0x2810 + (v236 & 0xf) * 640 + 32));
                                        v254 = v251 >> 7;
                                        for (;;) {
                                            v255 = v253->f0x0_32;
                                            if (v255 == 0) {
                                                v256 = 0;
                                            } else {
                                                v257 = (void *)v253->f0x10_64;
                                                v258 = v255 - 1;
                                                *(ptr_u *)&local_b8[24] = v253;
                                                v259 = v258 & v254;
                                                for (;;) {
                                                    v260 = ((char *)(v257)) + (uint64_t)v259 * 592;
                                                    v261 = *(uint128_t *)v260;
                                                    v262 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v252, (uint128_t)v252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v261));
                                                    if (v262 != 0) {
                                                        *(uint32_u *)&local_2f8[404] = v254;
                                                        *(ptr_u *)&local_b8[40] = ((char *)(v260)) + 16;
                                                        v263 = (uint16_t)v262;
                                                        do {
                                                            v264 = ctz32(v263);
                                                            if (v208 != *(uint8_t *)(*(uint64_u *)&local_b8[40] + (uint64_t)v264 * 36)) goto continue_1427b1516;
                                                            v265 = v255 << 4;
                                                            v266 = v264 | (v259 << 4);
                                                            if (v266 == v265) {
                                                                v267 = v265;
                                                                v171 = *(uint32_u *)&local_b8[32];
                                                                goto break_b191;
                                                            }
                                                            v171 = *(uint32_u *)&local_b8[32];
                                                            v268 = v266;
                                                            do {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v257)) + (uint64_t)(v268 >> 4) * 592 + (v268 & 0xf)))) {
                                                                    v267 = v268;
                                                                    goto break_b191;
                                                                }
                                                                v269 = v268 + 1;
                                                                v268 = v269;
                                                            } while (v265 != v268);
                                                            v267 = v265;
                                                            goto break_b191;
                                                        continue_1427b1516:
                                                            v259 = v259;
                                                            v270 = (v263 - 1) & v263;
                                                            v263 = v270;
                                                        } while (v263 != 0);
                                                        v254 = *(uint32_u *)&local_2f8[404];
                                                    }
                                                    v271 = movemask8x16(v_select8x16(v261, v_neg8x16(v261), v261) & v_ne8x16(v261, 0));
                                                    if (v271 != 0) break;
                                                    v259 = (v259 + 1) & v258;
                                                }
                                                v253 = ((struct s_1400056a0_0 *)(*(ptr_u *)&local_b8[24]));
                                                v272 = v253->f0x4_32;
                                                if (v272 != v255 * 1392 / 100) {
                                                    v273 = ctz32(v271);
                                                    *(uint8_t *)(((char *)(v260)) + v273) = v252;
                                                    v253->f0x4_32 = v253->f0x4_32 + 1;
                                                    v274 = (v259 << 4) | v273;
                                                    v257 = (void *)v253->f0x10_64;
                                                    v275 = v253->f0x0_32 << 4;
                                                    if (v274 == v275) {
                                                        v267 = v274;
                                                    } else {
                                                        v267 = v274;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v257)) + (uint64_t)(v267 >> 4) * 592 + (v267 & 0xf)))) break;
                                                            v276 = v267 + 1;
                                                            if (v275 == v276) {
                                                                v267 = v275;
                                                                break;
                                                            }
                                                            v267 = v276;
                                                        }
                                                    }
                                                    v277 = (uint64_t)(v267 >> 4) * 592 + (uint64_t)v257 + (uint64_t)(v267 & 0xf) * 36;
                                                    *(uint8_t *)(v277 + 16) = v208;
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        *(ptr_u *)&local_b8[40] = v257;
                                                        sub_1455db994();
                                                        v257 = *(ptr_u *)&local_b8[40];
                                                    }
                                                    if (*(uint64_u *)*(uint64_u *)&local_148[96] == 0) {
                                                        *(v256_u *)(v277 + 20) = v256(0, 0, 0, 0);
                                                    }
                                                    v171 = *(uint32_u *)&local_b8[32];
                                                    break;
                                                }
                                                v256 = v272;
                                            }
                                            sub_1427b4060(v253, v256 << 1);
                                        }
                                    break_b191:
                                        v278 = (uint64_t)(v267 >> 4) * 592 + (uint64_t)v257 + (uint64_t)(v267 & 0xf) * 36;
                                        v279 = (void *)(v278 + 20);
                                        *(uint32_u *)v279 = *(uint32_u *)v279 | v219->f0x4_32;
                                        v280 = (void *)(v278 + 24);
                                        *(uint32_u *)v280 = *(uint32_u *)v280 | v219->f0x8_32;
                                        v281 = (void *)(v278 + 28);
                                        *(uint32_u *)v281 = *(uint32_u *)v281 | v219->f0xc_32;
                                        v282 = (void *)(v278 + 32);
                                        *(uint32_u *)v282 = *(uint32_u *)v282 | v219->f0x10_32;
                                        v283 = (void *)(v278 + 36);
                                        *(uint32_u *)v283 = *(uint32_u *)v283 | v219->f0x14_32;
                                        v284 = (void *)(v278 + 40);
                                        *(uint32_u *)v284 = *(uint32_u *)v284 | v219->f0x18_32;
                                        v285 = (void *)(v278 + 44);
                                        *(uint32_u *)v285 = *(uint32_u *)v285 | v219->f0x1c_32;
                                        v286 = (void *)(v278 + 48);
                                        *(uint32_u *)v286 = *(uint32_u *)v286 | v219->f0x20_32;
                                    }
                                }
                            }
                            v287 = *(uint32_u *)local_b8;
                            *(uint64_u *)&local_b8[40] = v287;
                            if (v287 == 0) {
                                __trap("bp");
                            }
                            v288 = *(uint64_u *)&local_b8[40] - 1;
                            v289 = *(ptr_u *)&local_b8[8];
                            v290 = *(uint32_u *)&local_148[136];
                            for (;;) {
                                v291 = v290 & v288;
                                v292 = ((char *)(v289)) + (uint64_t)v291 * 0x2810;
                                v293 = *(uint128_t *)v292;
                                v294 = movemask8x16(v_eq8x16(v126, v293));
                                if (v294 != 0) {
                                    v295 = ((char *)(v292)) + 16;
                                    v296 = (uint16_t)v294;
                                    do {
                                        v297 = ctz32(v296);
                                        if (*(uint32_u *)(((char *)(v295)) + v297 * 640) != v171) goto continue_1427b1697;
                                        v298 = (uint32_t)*(uint64_u *)&local_b8[40] << 4;
                                        v299 = v297 | (v291 << 4);
                                        if (v299 == v298) {
                                            v300 = v298;
                                            goto break_b207;
                                        }
                                        v301 = v299;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v289)) + (uint64_t)(v301 >> 4) * 0x2810 + (v301 & 0xf)))) {
                                                v300 = v301;
                                                goto break_b207;
                                            }
                                            v302 = v301 + 1;
                                            v301 = v302;
                                        } while (v298 != v301);
                                        v300 = v298;
                                        goto break_b207;
                                    continue_1427b1697:
                                        v303 = (v296 - 1) & v296;
                                        v296 = v303;
                                    } while (v296 != 0);
                                }
                                v304 = movemask8x16(v_select8x16(v293, v_neg8x16(v293), v293) & v_ne8x16(v293, 0));
                                if (v304 == 0) goto continue_1427b16ac;
                                v305 = *(uint32_u *)&local_b8[4];
                                if (v305 == *(uint32_u *)&local_b8[40] * 1392 / 100) {
                                    __trap("bp");
                                }
                                v306 = ctz32(v304);
                                v307 = (v291 << 4) | v306;
                                *(uint8_t *)(((char *)(v292)) + v306) = *(uint32_u *)&local_148[132];
                                v308 = (uint32_t)*(uint64_u *)&local_b8[40] << 4;
                                *(uint32_u *)&local_b8[4] = v305 + 1;
                                if (v307 == v308) {
                                    v300 = v308;
                                } else {
                                    v309 = v307;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v289)) + (uint64_t)(v309 >> 4) * 0x2810 + (v309 & 0xf)))) {
                                            v300 = v309;
                                            goto L_b293;
                                        }
                                        v310 = v309 + 1;
                                        v309 = v310;
                                    } while (v308 != v309);
                                    v300 = v308;
                                }
                            L_b293:
                                v311 = (v300 & 0xf) * 640 + ((uint64_t)(v300 >> 4) * 0x2810 + (uint64_t)v289);
                                v312 = (void *)(v311 + 64);
                                *(uint32_u *)(v311 + 16) = v171;
                                *(ptr_u *)(v311 + 48) = v312;
                                *(uint64_u *)(v311 + 32) = 1;
                                *(uint64_u *)v312 = 0x8080808080808080;
                                *(uint64_u *)(((char *)(v312)) + 8) = 0x8080808080808080;
                                break;
                            continue_1427b16ac:
                                v290 = v291 + 1;
                            }
                        break_b207:
                            v313 = (v300 & 0xf) * 640 + ((uint64_t)v289 + (uint64_t)(v300 >> 4) * 0x2810);
                            v314 = *(uint32_u *)(v313 + 32);
                            if (v314 == 0) goto L_b286;
                            v315 = v208 * 0x85ebca6b;
                            v316 = v314 - 1;
                            v317 = ((v315 >> 13) ^ v315) * 0xc2b2ae35;
                            v318 = (v317 >> 16) ^ v317;
                            v319 = *(ptr_u *)(v313 + 48);
                            v320 = v318 >> 7;
                            v321 = (uint8_t)v318 & 0x7f;
                            v322 = ((uint64_t)v318 & 0xffffffffffffff00) | v321;
                            v323 = v_shuffle8x16((uint128_t)v321, (uint128_t)v321, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v324 = v320;
                            for (;;) {
                                v325 = v324 & v316;
                                v326 = ((char *)(v319)) + (uint64_t)v325 * 592;
                                v327 = *(uint128_t *)v326;
                                v328 = movemask8x16(v_eq8x16(v323, v327));
                                if (v328 != 0) {
                                    v329 = ((char *)(v326)) + 16;
                                    v330 = (uint16_t)v328;
                                    for (;;) {
                                        v331 = ctz32(v330);
                                        if (v208 == *(uint8_t *)(((char *)(v329)) + (uint64_t)v331 * 36)) {
                                            if ((v331 | (v325 << 4)) == -1) goto L_b286;
                                            *(uint32_u *)&local_b8[24] = v322;
                                            if (*(uint32_u *)&local_b8[40] == 0) {
                                                __trap("bp");
                                            }
                                            v332 = *(uint64_u *)&local_b8[40] - 1;
                                            v333 = *(ptr_u *)&local_b8[8];
                                            v334 = *(uint32_u *)&local_148[136];
                                            for (;;) {
                                                v335 = v334 & v332;
                                                v336 = ((char *)(v333)) + (uint64_t)v335 * 0x2810;
                                                v337 = *(uint128_t *)v336;
                                                v338 = movemask8x16(v_eq8x16(v126, v337));
                                                if (v338 != 0) {
                                                    v339 = ((char *)(v336)) + 16;
                                                    v340 = (uint16_t)v338;
                                                    do {
                                                        v341 = ctz32(v340);
                                                        v342 = *(uint64_u *)&local_b8[40];
                                                        v171 = *(uint32_u *)&local_b8[32];
                                                        if (*(uint32_u *)(((char *)(v339)) + v341 * 640) != *(uint32_u *)&local_b8[32]) goto continue_1427b188a;
                                                        v343 = v342 << 4;
                                                        v344 = v341 | (v335 << 4);
                                                        if (v344 == v343) {
                                                            v345 = v343;
                                                            v346 = *(uint32_u *)&local_b8[24];
                                                            goto break_b233;
                                                        }
                                                        v346 = *(uint32_u *)&local_b8[24];
                                                        v347 = v344;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v333)) + (uint64_t)(v347 >> 4) * 0x2810 + (v347 & 0xf)))) {
                                                                v345 = v347;
                                                                goto break_b233;
                                                            }
                                                            v348 = v347 + 1;
                                                            v347 = v348;
                                                        } while (v343 != v347);
                                                        v345 = v343;
                                                        goto break_b233;
                                                    continue_1427b188a:
                                                        v349 = (v340 - 1) & v340;
                                                        v340 = v349;
                                                    } while (v340 != 0);
                                                }
                                                v350 = movemask8x16(v_select8x16(v337, v_neg8x16(v337), v337) & v_ne8x16(v337, 0));
                                                if (v350 == 0) goto continue_1427b18a2;
                                                v351 = *(uint32_u *)&local_b8[4];
                                                if (v351 == *(uint32_u *)&local_b8[40] * 1392 / 100) {
                                                    __trap("bp");
                                                }
                                                v352 = ctz32(v350);
                                                v353 = (v335 << 4) | v352;
                                                *(uint8_t *)(((char *)(v336)) + v352) = *(uint32_u *)&local_148[132];
                                                v354 = (uint32_t)*(uint64_u *)&local_b8[40] << 4;
                                                *(uint32_u *)&local_b8[4] = v351 + 1;
                                                if (v353 == v354) {
                                                    v345 = v354;
                                                    v346 = *(uint32_u *)&local_b8[24];
                                                } else {
                                                    v346 = *(uint32_u *)&local_b8[24];
                                                    v355 = v353;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v333)) + (uint64_t)(v355 >> 4) * 0x2810 + (v355 & 0xf)))) {
                                                            v345 = v355;
                                                            goto L_b304;
                                                        }
                                                        v356 = v355 + 1;
                                                        v355 = v356;
                                                    } while (v354 != v355);
                                                    v345 = v354;
                                                }
                                            L_b304:
                                                v357 = (v345 & 0xf) * 640 + ((uint64_t)(v345 >> 4) * 0x2810 + (uint64_t)v333);
                                                v358 = (void *)(v357 + 64);
                                                *(uint32_u *)(v357 + 16) = v171;
                                                *(ptr_u *)(v357 + 48) = v358;
                                                *(uint64_u *)(v357 + 32) = 1;
                                                *(uint64_u *)v358 = 0x8080808080808080;
                                                *(uint64_u *)(((char *)(v358)) + 8) = 0x8080808080808080;
                                                break;
                                            continue_1427b18a2:
                                                v334 = v335 + 1;
                                            }
                                        break_b233:
                                            v359 = ((struct s_1400056a0_0 *)(((char *)(v333)) + (uint64_t)(v345 >> 4) * 0x2810 + (v345 & 0xf) * 640 + 32));
                                            for (;;) {
                                                v360 = v359->f0x0_32;
                                                if (v360 == 0) {
                                                    v361 = 0;
                                                } else {
                                                    v362 = (void *)v359->f0x10_64;
                                                    v363 = v360 - 1;
                                                    *(ptr_u *)&local_b8[24] = v359;
                                                    v364 = v363 & v320;
                                                    for (;;) {
                                                        v365 = ((char *)(v362)) + (uint64_t)v364 * 592;
                                                        v366 = *(uint128_t *)v365;
                                                        v367 = movemask8x16(v_eq8x16(v323, v366));
                                                        if (v367 != 0) {
                                                            v368 = ((char *)(v365)) + 16;
                                                            v369 = (uint16_t)v367;
                                                            do {
                                                                v370 = ctz32(v369);
                                                                if (v208 != *(uint8_t *)(((char *)(v368)) + (uint64_t)v370 * 36)) goto continue_1427b19b8;
                                                                v371 = v360 << 4;
                                                                v372 = v370 | (v364 << 4);
                                                                if (v372 == v371) {
                                                                    v373 = v371;
                                                                    goto break_b251;
                                                                }
                                                                v374 = v372;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v362)) + (uint64_t)(v374 >> 4) * 592 + (v374 & 0xf)))) {
                                                                        v373 = v374;
                                                                        goto break_b251;
                                                                    }
                                                                    v375 = v374 + 1;
                                                                    v374 = v375;
                                                                } while (v371 != v374);
                                                                v373 = v371;
                                                                goto break_b251;
                                                            continue_1427b19b8:
                                                                v376 = (v369 - 1) & v369;
                                                                v369 = v376;
                                                            } while (v369 != 0);
                                                        }
                                                        v377 = movemask8x16(v_select8x16(v366, v_neg8x16(v366), v366) & v_ne8x16(v366, 0));
                                                        if (v377 != 0) break;
                                                        v364 = (v364 + 1) & v363;
                                                    }
                                                    v359 = ((struct s_1400056a0_0 *)(*(ptr_u *)&local_b8[24]));
                                                    v378 = v359->f0x4_32;
                                                    if (v378 != v360 * 1392 / 100) {
                                                        v379 = ctz32(v377);
                                                        *(uint8_t *)(((char *)(v365)) + v379) = v346;
                                                        v359->f0x4_32 = v359->f0x4_32 + 1;
                                                        v380 = (v364 << 4) | v379;
                                                        v362 = (void *)v359->f0x10_64;
                                                        v381 = v359->f0x0_32 << 4;
                                                        if (v380 == v381) {
                                                            v373 = v380;
                                                        } else {
                                                            v373 = v380;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v362)) + (uint64_t)(v373 >> 4) * 592 + (v373 & 0xf)))) break;
                                                                v382 = v373 + 1;
                                                                if (v381 == v382) {
                                                                    v373 = v381;
                                                                    break;
                                                                }
                                                                v373 = v382;
                                                            }
                                                        }
                                                        v383 = (uint64_t)(v373 >> 4) * 592 + (uint64_t)v362 + (uint64_t)(v373 & 0xf) * 36;
                                                        *(uint8_t *)(v383 + 16) = v208;
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            *(ptr_u *)&local_b8[24] = v362;
                                                            sub_1455db994();
                                                            v362 = *(ptr_u *)&local_b8[24];
                                                        }
                                                        if (*(uint64_u *)*(uint64_u *)&local_148[96] != 0) break;
                                                        *(v256_u *)(v383 + 20) = v256(0, 0, 0, 0);
                                                        break;
                                                    }
                                                    v361 = v378;
                                                }
                                                sub_1427b4060(v359, v361 << 1);
                                            }
                                        break_b251:
                                            v384 = (uint64_t)(v373 >> 4) * 592 + (uint64_t)v362 + (uint64_t)(v373 & 0xf) * 36;
                                            v385 = (void *)(v384 + 20);
                                            if (*(uint32_u *)&local_b8[40] == 0) {
                                                __trap("bp");
                                            }
                                            v386 = *(uint64_u *)&local_b8[40] - 1;
                                            v387 = *(ptr_u *)&local_b8[8];
                                            v388 = *(uint32_u *)&local_148[136];
                                            for (;;) {
                                                v389 = v388 & v386;
                                                v390 = ((char *)(v387)) + (uint64_t)v389 * 0x2810;
                                                v391 = *(uint128_t *)v390;
                                                v392 = movemask8x16(v_eq8x16(v126, v391));
                                                if (v392 != 0) {
                                                    v393 = ((char *)(v390)) + 16;
                                                    v394 = (uint16_t)v392;
                                                    do {
                                                        v395 = ctz32(v394);
                                                        if (*(uint32_u *)(((char *)(v393)) + v395 * 640) != *(uint32_u *)&local_b8[32]) goto continue_1427b1ad3;
                                                        v396 = v395 | (v389 << 4);
                                                        v397 = (uint32_t)*(uint64_u *)&local_b8[40] << 4;
                                                        if (v396 == v397) {
                                                            v398 = v397;
                                                            goto break_b266;
                                                        }
                                                        v399 = v396;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v387)) + (uint64_t)(v399 >> 4) * 0x2810 + (v399 & 0xf)))) {
                                                                v398 = v399;
                                                                goto break_b266;
                                                            }
                                                            v400 = v399 + 1;
                                                            v399 = v400;
                                                        } while (v397 != v399);
                                                        v398 = v397;
                                                        goto break_b266;
                                                    continue_1427b1ad3:
                                                        v401 = (v394 - 1) & v394;
                                                        v394 = v401;
                                                    } while (v394 != 0);
                                                }
                                                v402 = movemask8x16(v_select8x16(v391, v_neg8x16(v391), v391) & v_ne8x16(v391, 0));
                                                if (v402 == 0) goto continue_1427b1ae8;
                                                v403 = *(uint32_u *)&local_b8[4];
                                                v404 = *(uint32_u *)&local_b8[32];
                                                if (v403 == *(uint32_u *)&local_b8[40] * 1392 / 100) {
                                                    __trap("bp");
                                                }
                                                v405 = ctz32(v402);
                                                v406 = (v389 << 4) | v405;
                                                *(uint8_t *)(((char *)(v390)) + v405) = *(uint32_u *)&local_148[132];
                                                v407 = *(uint64_u *)&local_b8[40];
                                                *(uint32_u *)&local_b8[4] = v403 + 1;
                                                v408 = v407 << 4;
                                                if (v406 == v408) {
                                                    v398 = v408;
                                                } else {
                                                    v409 = v406;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v387)) + (uint64_t)(v409 >> 4) * 0x2810 + (v409 & 0xf)))) {
                                                            v398 = v409;
                                                            goto L_b306;
                                                        }
                                                        v410 = v409 + 1;
                                                        v409 = v410;
                                                    } while (v408 != v409);
                                                    v398 = v408;
                                                }
                                            L_b306:
                                                v411 = (v398 & 0xf) * 640 + ((uint64_t)(v398 >> 4) * 0x2810 + (uint64_t)v387);
                                                v412 = (void *)(v411 + 64);
                                                *(uint32_u *)(v411 + 16) = v404;
                                                *(ptr_u *)(v411 + 48) = v412;
                                                *(uint64_u *)(v411 + 32) = 1;
                                                *(uint64_u *)v412 = 0x8080808080808080;
                                                *(uint64_u *)(((char *)(v412)) + 8) = 0x8080808080808080;
                                                break;
                                            continue_1427b1ae8:
                                                v388 = v389 + 1;
                                            }
                                        break_b266:
                                            v413 = (v398 & 0xf) * 640 + ((uint64_t)v387 + (uint64_t)(v398 >> 4) * 0x2810);
                                            v414 = (void *)(v413 + 32);
                                            for (;;) {
                                                v415 = *(uint32_u *)v414;
                                                if (v415 == 0) {
                                                    v416 = 0;
                                                } else {
                                                    v417 = (void *)(v413 + 48);
                                                    v418 = *(ptr_u *)v417;
                                                    v419 = v415 - 1;
                                                    v420 = 0;
                                                    for (;;) {
                                                        v421 = ((char *)(v418)) + (uint64_t)v420 * 592;
                                                        v422 = *(uint128_t *)v421;
                                                        v423 = movemask8x16(v_eq8x16(v422, 0));
                                                        if (v423 != 0) {
                                                            v424 = ((char *)(v421)) + 16;
                                                            v425 = (uint16_t)v423;
                                                            do {
                                                                v426 = ctz32(v425);
                                                                if (*(uint8_t *)(((char *)(v424)) + (uint64_t)v426 * 36) != 0) goto continue_1427b1bf4;
                                                                v427 = v415 << 4;
                                                                v428 = v426 | (v420 << 4);
                                                                if (v428 == v427) {
                                                                    v429 = v427;
                                                                    v171 = *(uint32_u *)&local_b8[32];
                                                                    goto break_b285;
                                                                }
                                                                v171 = *(uint32_u *)&local_b8[32];
                                                                v430 = v428;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v418)) + (uint64_t)(v430 >> 4) * 592 + (v430 & 0xf)))) {
                                                                        v429 = v430;
                                                                        goto break_b285;
                                                                    }
                                                                    v431 = v430 + 1;
                                                                    v430 = v431;
                                                                } while (v427 != v430);
                                                                v429 = v427;
                                                                goto break_b285;
                                                            continue_1427b1bf4:
                                                                v432 = (v425 - 1) & v425;
                                                                v425 = v432;
                                                            } while (v425 != 0);
                                                        }
                                                        v433 = movemask8x16(v_select8x16(v422, v_neg8x16(v422), v422) & v_ne8x16(v422, 0));
                                                        if (v433 != 0) break;
                                                        v420 = (v420 + 1) & v419;
                                                    }
                                                    v434 = (void *)(v413 + 36);
                                                    v435 = *(uint32_u *)v434;
                                                    if (v435 != v415 * 1392 / 100) {
                                                        v436 = ctz32(v433);
                                                        *(uint8_t *)(((char *)(v421)) + v436) = 0;
                                                        *(uint32_u *)v434 = *(uint32_u *)v434 + 1;
                                                        v437 = (v420 << 4) | v436;
                                                        v418 = *(ptr_u *)v417;
                                                        v438 = *(uint32_u *)v414 << 4;
                                                        if (v437 == v438) {
                                                            v429 = v437;
                                                        } else {
                                                            v429 = v437;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v418)) + (uint64_t)(v429 >> 4) * 592 + (v429 & 0xf)))) break;
                                                                v439 = v429 + 1;
                                                                if (v438 == v439) {
                                                                    v429 = v438;
                                                                    break;
                                                                }
                                                                v429 = v439;
                                                            }
                                                        }
                                                        v440 = v429 & 0xf;
                                                        v441 = v440 * 9;
                                                        v442 = (uint64_t)(v429 >> 4) * 592 + (uint64_t)v418;
                                                        *(uint8_t *)(v442 + v440 * 36 + 16) = 0;
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            *(uint64_u *)&local_b8[40] = v441;
                                                            sub_1455db994();
                                                            v441 = *(uint64_u *)&local_b8[40];
                                                        }
                                                        if (*(uint64_u *)*(uint64_u *)&local_148[96] != 0) {
                                                            v171 = *(uint32_u *)&local_b8[32];
                                                            break;
                                                        }
                                                        *(v256_u *)(v442 + (v441 << 2) + 20) = v256(0, 0, 0, 0);
                                                        v171 = *(uint32_u *)&local_b8[32];
                                                        break;
                                                    }
                                                    v416 = v435;
                                                }
                                                sub_1427b4060(((struct s_1400056a0_0 *)(v414)), v416 << 1);
                                            }
                                        break_b285:
                                            v443 = (uint64_t)(v429 >> 4) * 592 + (uint64_t)v418 + (uint64_t)(v429 & 0xf) * 36;
                                            *(uint32_u *)v385 = *(uint32_u *)v385 | *(uint32_u *)(v443 + 20);
                                            v444 = (void *)(v384 + 24);
                                            *(uint32_u *)v444 = *(uint32_u *)v444 | *(uint32_u *)(v443 + 24);
                                            v445 = (void *)(v384 + 28);
                                            *(uint32_u *)v445 = *(uint32_u *)v445 | *(uint32_u *)(v443 + 28);
                                            v446 = (void *)(v384 + 32);
                                            *(uint32_u *)v446 = *(uint32_u *)v446 | *(uint32_u *)(v443 + 32);
                                            v447 = (void *)(v384 + 36);
                                            *(uint32_u *)v447 = *(uint32_u *)v447 | *(uint32_u *)(v443 + 36);
                                            v448 = (void *)(v384 + 40);
                                            *(uint32_u *)v448 = *(uint32_u *)v448 | *(uint32_u *)(v443 + 40);
                                            v449 = (void *)(v384 + 44);
                                            *(uint32_u *)v449 = *(uint32_u *)v449 | *(uint32_u *)(v443 + 44);
                                            v450 = (void *)(v384 + 48);
                                            *(uint32_u *)v450 = *(uint32_u *)v450 | *(uint32_u *)(v443 + 48);
                                            goto L_b286;
                                        }
                                        v451 = (v330 - 1) & v330;
                                        if (v451 == 0) break;
                                        v330 = v451;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v327, v_neg8x16(v327), v327) & v_ne8x16(v327, 0)) != 0) break;
                                v324 = v325 + 1;
                            }
                        L_b286:
                            v80 = *(uint64_u *)&local_148[48];
                            v208 = v208 + 1;
                        } while (v208 != 4);
                        a2 = ((struct s_1427b0490_1 *)(*(ptr_u *)&local_2f8[408]));
                        if ((((int32_t)v80 < 1) | *(uint8_t *)&local_148[40]) == 0) goto continue_b108;
                        break;
                    }
                L_b107:
                    if ((int32_t)v79 < 1) break;
                continue_b108:
                    v79 = (uint32_t)v80 - 1;
                }
            }
            v34 = *(uint64_u *)&local_148[64];
        continue_b359:
            v34 = v34 + 1;
        } while (v34 != *(uint64_u *)&local_2f8[384]);
    }
    v452 = ((struct s_1427b0490_57 *)(*(ptr_u *)&local_148[72]));
    if (v452->f0x58_8 == 0) {
        v453 = v452->f0x68_16;
        if (v453 != 0) {
            v454 = (void *)v452->f0x60_64;
            sub_1427b35e0(v454, ((char *)(v454)) + (uint64_t)v453 * 36, v453);
        }
        v452->f0x58_8 = 1;
    }
    v455 = *(uint32_u *)&local_b8[4];
    if (v455 > v452->f0x82_16) {
        sub_141faaf70(((struct s_140145b90_0 *)(((char *)((void *)v452)) + 120)), v455, v452->f0x80_16);
    }
    v456 = *(uint32_u *)local_b8;
    v457 = *(ptr_u *)&local_b8[8];
    v458 = v456 << 4;
    if (v458 == 0) {
        v459 = 0;
    } else {
        v459 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v457)) + (uint64_t)(v459 >> 4) * 0x2810 + (v459 & 0xf)))) break;
            v460 = v459 + 1;
            if (v458 == v460) {
                v459 = v458;
                break;
            }
            v459 = v460;
        }
    }
    v461 = (uint64_t)(v456 & 0xfffffff) * 0x2810;
    *(uint64_u *)&local_b8[32] = v461;
    v462 = (uint64_t)(v459 >> 4) * 0x2810 + (v459 & 0xf) * 640;
    if (v462 != v461) {
        v463 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_b8[32] = *(uint64_u *)&local_b8[32] + 16;
        *(ptr_u *)&local_148[80] = ((char *)((void *)v452)) + 120;
        v464 = *(uint64_u *)v463;
        *(uint32_u *)&local_148[48] = v458;
        *(ptr_u *)&local_148[120] = v457;
        *(uint64_u *)&local_b8[40] = v464 + 5192;
        v465 = v462 + 16;
        do {
            v452->f0x70_8 = 0;
            *(uint32_u *)&local_148[136] = v459;
            v466 = v452->f0x80_16;
            if (v466 != v452->f0x82_16) {
                v467 = v466;
            } else {
                sub_141faaf70(((struct s_140145b90_0 *)(*(uint64_u *)&local_148[80])), (uint64_t)v466 + 16, v466);
                v467 = v452->f0x80_16;
            }
            v468 = (struct s_140c3d860_0 *)v452->f0x78_64;
            v469 = *(ptr_u *)&local_b8[40];
            v452->f0x80_16 = v467 + 1;
            v470 = ((char *)(v457)) + v465;
            v471 = ((char *)((void *)v468)) + (uint64_t)(uint16_t)v467 * 168;
            *(uint32_u *)v471 = *(uint32_u *)v470;
            v472 = *(uint32_u *)(((char *)(v470)) + 20);
            v473 = ((char *)(v471)) + 8;
            if (*(uint32_u *)v473 < v472) {
                if (v472 < 5) {
                    v474 = ((char *)(v471)) + 24;
                } else {
                    v474 = (void *)sub_144d9c140(4, ((uint64_t)v472 << 2) + ((uint64_t)v472 << 5));
                    v469 = *(ptr_u *)&local_b8[40];
                }
                v475 = *(uint32_u *)(((char *)(v471)) + 12);
                if (v475 != 0) {
                    v476 = ((uint64_t)v475 << 2) + ((uint64_t)v475 << 5);
                    v477 = *(uint64_u *)(((char *)(v471)) + 16) + 4;
                    v478 = 0;
                    do {
                        v479 = ((char *)(v474)) + v478;
                        if (v479 == NULL) goto continue_b401;
                        v480 = (void *)(v477 + v478);
                        *(uint8_t *)v479 = *(uint8_t *)(((char *)(v480)) - 4);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v469 = *(ptr_u *)&local_b8[40];
                        }
                        v481 = ((char *)(v479)) + 4;
                        if (*(uint64_u *)v469 == 0) {
                            *(v256_u *)v481 = v256(0, 0, 0, 0);
                        }
                        *(v256_u *)v481 = *(v256_u *)v480;
                    continue_b401:
                        v478 = v478 + 36;
                    } while (v476 != v478);
                }
                v482 = ((char *)(v471)) + 16;
                v483 = *(ptr_u *)v482;
                if (((v483 == NULL) | ((uint64_t)v471 + 24 == (uint64_t)v483)) == 0) {
                    sub_144d9c130(((uint64_t)(v483)));
                    v469 = *(ptr_u *)&local_b8[40];
                }
                *(ptr_u *)v482 = v474;
                v457 = *(ptr_u *)&local_148[120];
                *(uint32_u *)v473 = v472;
            }
            v484 = ((char *)(v457)) + v465;
            v485 = *(uint32_u *)(((char *)(v484)) + 16);
            v486 = *(ptr_u *)(((char *)(v484)) + 32);
            v487 = v485 << 4;
            if (v487 == 0) {
                v488 = 0;
            } else {
                v488 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v486)) + (uint64_t)(v488 >> 4) * 592 + (v488 & 0xf)))) break;
                    v489 = v488 + 1;
                    if (v487 == v489) {
                        v488 = v487;
                        break;
                    }
                    v488 = v489;
                }
            }
            v490 = (uint64_t)(v485 & 0xfffffff) * 592;
            v491 = (uint64_t)(v488 >> 4) * 592 + (v488 & 0xf) * 36;
            if (v491 != v490) {
                *(ptr_u *)&local_2f8[416] = ((char *)(v471)) + 24;
                v492 = v491 + 16;
                v493 = v490 + 16;
                do {
                    v494 = ((char *)(v486)) + v492;
                    v495 = *(uint8_t *)v494;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v469 = *(ptr_u *)&local_b8[40];
                    }
                    *(v256_u *)&local_148[3] = *(v256_u *)(((char *)(v494)) + 4);
                    v496 = ((char *)(v471)) + 12;
                    v497 = *(uint32_u *)v496;
                    if (v497 == *(uint32_u *)v473) {
                        v498 = *(uint64_u *)&local_2f8[416];
                        *(uint64_u *)&local_148[88] = v493;
                        v499 = (v497 < 2 ? 1 : v497 >> 1) + v497;
                        *(uint32_u *)&local_148[112] = v499;
                        if (v499 < 5) {
                            v500 = v497;
                        } else {
                            v501 = *(uint32_u *)&local_148[112];
                            v498 = sub_144d9c140(4, (v501 << 2) + (v501 << 5));
                            v500 = *(uint32_u *)v496;
                        }
                        v502 = ((char *)(v471)) + 16;
                        *(uint64_u *)&local_b8[24] = *(uint64_u *)v502;
                        if (v500 != 0) {
                            *(uint64_u *)&local_b8[24] = *(uint64_u *)&local_b8[24] + 4;
                            v503 = v500;
                            *(uint64_u *)&local_2f8[424] = (v503 << 2) + (v503 << 5);
                            v504 = 0;
                            do {
                                v505 = (void *)(v498 + v504);
                                if (v505 == NULL) goto continue_b449;
                                *(uint8_t *)v505 = *(uint8_t *)(*(uint64_u *)&local_b8[24] + v504 - 4);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v506 = ((char *)(v505)) + 4;
                                if (*(uint64_u *)*(uint64_u *)&local_b8[40] == 0) {
                                    *(v256_u *)v506 = v256(0, 0, 0, 0);
                                }
                                *(v256_u *)v506 = *(v256_u *)(*(uint64_u *)&local_b8[24] + v504);
                            continue_b449:
                                v504 = v504 + 36;
                            } while (*(uint64_u *)&local_2f8[424] != v504);
                            *(uint64_u *)&local_b8[24] = *(uint64_u *)v502;
                        }
                        v507 = *(uint64_u *)&local_b8[24];
                        if (((v507 == 0) | (*(uint64_u *)&local_2f8[416] == v507)) == 0) {
                            sub_144d9c130(*(uint64_u *)&local_b8[24]);
                        }
                        v508 = *(uint32_u *)&local_148[112];
                        *(uint64_u *)v502 = v498;
                        v469 = *(ptr_u *)&local_b8[40];
                        v493 = *(uint64_u *)&local_148[88];
                        *(uint32_u *)v473 = v508;
                        v509 = *(uint32_u *)v496;
                    } else {
                        v509 = v497;
                        v498 = *(uint64_u *)(((char *)(v471)) + 16);
                    }
                    *(uint32_u *)v496 = v509 + 1;
                    if (v498 != 0) {
                        v510 = (void *)(v498 + (uint64_t)(uint32_t)v509 * 36);
                        *(uint8_t *)v510 = v495;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v469 = *(ptr_u *)&local_b8[40];
                        }
                        v511 = ((char *)(v510)) + 4;
                        if (*(uint64_u *)v469 == 0) {
                            *(v256_u *)v511 = v256(0, 0, 0, 0);
                        }
                        *(v256_u *)v511 = *(v256_u *)&local_148[3];
                    }
                    if (v488 == v487) {
                        v512 = v487;
                        goto continue_b437;
                    }
                    v512 = v488 + 1;
                    for (;;) {
                        v513 = v512 == v487;
                        if (v512 >= v487) {
                            if (v513) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v486)) + (uint64_t)(v512 >> 4) * 592 + (v512 & 0xf)))) goto continue_b437;
                        v512 = v512 + 1;
                    }
                    v512 = v487;
                continue_b437:
                    v492 = (uint64_t)(v512 >> 4) * 592 + (v512 & 0xf) * 36 + 16;
                    v488 = v512;
                } while (v492 != v493);
            }
            v514 = *(uint32_u *)(((char *)(v471)) + 12);
            v515 = *(ptr_u *)(((char *)(v471)) + 16);
            sub_1427b42a0(v515, ((char *)(v515)) + v514 * 36, v514);
            v516 = *(uint32_u *)&local_148[48];
            v517 = *(uint32_u *)&local_148[136];
            v452 = ((struct s_1427b0490_57 *)(*(ptr_u *)&local_148[72]));
            v457 = *(ptr_u *)&local_148[120];
            if (v517 == v516) {
                v518 = v516;
                goto continue_b456;
            }
            v518 = v517 + 1;
            for (;;) {
                v519 = v518 == v516;
                if (v518 >= v516) {
                    if (v519) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v457)) + (uint64_t)(v518 >> 4) * 0x2810 + (v518 & 0xf)))) goto continue_b456;
                v518 = v518 + 1;
            }
            v518 = v516;
        continue_b456:
            v465 = (uint64_t)(v518 >> 4) * 0x2810 + (v518 & 0xf) * 640 + 16;
            v459 = v518;
        } while (v465 != *(uint64_u *)&local_b8[32]);
    }
    if (v452->f0x70_8 == 0) {
        v520 = v452->f0x80_16;
        if (v520 != 0) {
            v521 = (struct s_140c3d860_0 *)v452->f0x78_64;
            sub_140c3d860(v521, ((char *)((void *)v521)) + (uint64_t)v520 * 168, v520);
        }
        v452->f0x70_8 = 1;
    }
    v522 = *(uint32_u *)local_b8;
    if (v522 == 0) {
        return;
    }
    v523 = *(ptr_u *)&local_b8[8];
    v524 = (uint64_t)v522 * 0x2810 + (uint64_t)v523;
    do {
        v525 = ((char *)(v523)) + 16;
        v526 = 0;
        do {
            v527 = ((char *)(v523)) + v526;
            if (sub_overflow_s8(0, *(uint8_t *)v527)) goto continue_b504;
            *(uint8_t *)v527 = 128;
            v528 = ((char *)(v525)) + v526 * 640;
            v529 = ((char *)(v528)) + 16;
            v530 = ((char *)(v528)) + 32;
            v531 = *(ptr_u *)v530;
            v532 = *(uint32_u *)v529;
            if (v532 != 0) {
                v533 = (uint64_t)v532 * 592;
                v534 = 0;
                for (;;) {
                    v535 = ((char *)(v531)) + v534;
                    if (!sub_overflow_s8(0, *(uint8_t *)v535)) {
                        *(uint8_t *)v535 = 128;
                    }
                    v536 = ((char *)(v535)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v536)) {
                        *(uint8_t *)v536 = 128;
                    }
                    v537 = ((char *)(v535)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v537)) {
                        *(uint8_t *)v537 = 128;
                    }
                    v538 = ((char *)(v535)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v538)) {
                        *(uint8_t *)v538 = 128;
                    }
                    v539 = ((char *)(v535)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v539)) {
                        *(uint8_t *)v539 = 128;
                    }
                    v540 = ((char *)(v535)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v540)) {
                        *(uint8_t *)v540 = 128;
                    }
                    v541 = ((char *)(v535)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v541)) {
                        *(uint8_t *)v541 = 128;
                    }
                    v542 = ((char *)(v535)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v542)) {
                        *(uint8_t *)v542 = 128;
                    }
                    v543 = ((char *)(v535)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v543)) {
                        *(uint8_t *)v543 = 128;
                    }
                    v544 = ((char *)(v535)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v544)) {
                        *(uint8_t *)v544 = 128;
                    }
                    v545 = ((char *)(v535)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v545)) {
                        *(uint8_t *)v545 = 128;
                    }
                    v546 = ((char *)(v535)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v546)) {
                        *(uint8_t *)v546 = 128;
                    }
                    v547 = ((char *)(v535)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v547)) {
                        *(uint8_t *)v547 = 128;
                    }
                    v548 = ((char *)(v535)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v548)) {
                        *(uint8_t *)v548 = 128;
                    }
                    v549 = ((char *)(v535)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v549)) {
                        *(uint8_t *)v549 = 128;
                    }
                    v550 = ((char *)(v535)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v550)) {
                        *(uint8_t *)v550 = 128;
                    }
                    v534 = v534 + 592;
                    if (v533 == v534) break;
                }
                v531 = *(ptr_u *)v530;
            }
            *(uint32_u *)(((char *)(v528)) + 20) = 0;
            if ((uint64_t)v528 + 48 != (uint64_t)v531 && v531 != NULL) {
                sub_144d9c130(((uint64_t)(v531)));
            }
            *(uint32_u *)v529 = 1;
            *(uint64_u *)v530 = 0;
        continue_b504:
            v526 = v526 + 1;
        } while (v526 != 16);
        v523 = ((char *)(v523)) + 0x2810;
    } while ((uint64_t)v523 != v524);
    return;
}

void sub_1427b2d50(struct s_1427b2d50_0 *a1, struct s_1427b2d50_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v15, v21, v23, v27, v28, v30, v32, v33, v34, v35, v37,
        v38, v40, v41, v43, v44, v45, v46, v47, v50, v52, v53, v54, v56, v58, v60, v61, v62, v64, v65,
        v70, v72, v75, v77, v78, v80, v81, v82, v85, v86;
    struct s_1427b2d50_1 *v2, *v25, *v31, *v66, *v69, *v73, *v76, *v79;
    uint64_t v3, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v20, *v24, *v36, *v42, *v49, *v51, *v55, *v59;
    int32_t v29, v39, v48, v57, v63, v71, v74, v87;
    struct s_1427b2d50_0 *v67, *v68, *v83, *v84, *v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(int32_u *)(((char *)(v10)) + 20) < *(int32_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v11 = (int64_t)(v8 - 1) >> 1;
                            v12 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3));
                            if ((int32_t)(uint32_t)(v12 >> 32) >= (int32_t)(uint32_t)(v7 >> 32)) break;
                            *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((struct s_1405a6a00_1 *)(((char *)((void *)a2)) - 8));
                    a2->f0x0_64 = a1->f0x0_64;
                    v13 = a2->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)((void *)a1)) + (v19 << 4);
                            if (*(int32_u *)(((char *)(v20)) + 20) < *(int32_u *)(((char *)(v20)) + 12)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b110;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint64_u *)(((char *)((void *)a1)) + (v22 << 3));
                        if ((int32_t)(uint32_t)(v23 >> 32) >= (int32_t)(uint32_t)(v13 >> 32)) break;
                        *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b110:
                    *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)((void *)a2)) - 8;
            v25 = ((struct s_1405a6a00_1 *)(((char *)((void *)a1)) + (v3 << 3)));
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = a1->f0x0_64;
                v28 = v25->f0x0_64;
                if ((int32_t)(uint32_t)(v28 >> 32) >= (int32_t)(uint32_t)(v27 >> 32)) {
                    v29 = v28 >> 32;
                } else {
                    a1->f0x0_64 = v28;
                    v25->f0x0_64 = v27;
                    v28 = v25->f0x0_64;
                    v29 = v28 >> 32;
                }
                v30 = *(uint64_u *)v24;
                if (v29 <= (int32_t)(uint32_t)(v30 >> 32)) {
                    v31 = v25;
                } else {
                    *(uint64_u *)v24 = v28;
                    v25->f0x0_64 = v30;
                    v32 = a1->f0x0_64;
                    if ((int32_t)(uint32_t)(v30 >> 32) >= (int32_t)(uint32_t)(v32 >> 32)) {
                        v31 = v25;
                    } else {
                        v25->f0x0_64 = v32;
                        a1->f0x0_64 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = a1->f0x0_64;
                v35 = v33 & 0xfffffffffffffff8;
                v36 = ((char *)((void *)a1)) + v35;
                v37 = *(uint64_u *)v36;
                v38 = v33 >> 3;
                if ((int32_t)(uint32_t)(v37 >> 32) >= (int32_t)(uint32_t)(v34 >> 32)) {
                    v39 = v37 >> 32;
                } else {
                    *(uint64_u *)v36 = v34;
                    a1->f0x0_64 = v37;
                    v37 = *(uint64_u *)v36;
                    v39 = v37 >> 32;
                }
                v40 = v38 << 1;
                v41 = v38 << 4;
                v42 = ((char *)((void *)a1)) + v41;
                v43 = *(uint64_u *)v42;
                if (v39 > (int32_t)(uint32_t)(v43 >> 32)) {
                    *(uint64_u *)v42 = v37;
                    *(uint64_u *)v36 = v43;
                    v44 = a1->f0x0_64;
                    if ((int32_t)(uint32_t)(v43 >> 32) < (int32_t)(uint32_t)(v44 >> 32)) {
                        *(uint64_u *)v36 = v44;
                        a1->f0x0_64 = v43;
                    }
                }
                v45 = -v38;
                v46 = *(uint64_u *)(((char *)((void *)v25)) - v35);
                v47 = v25->f0x0_64;
                if ((int32_t)(uint32_t)(v47 >> 32) >= (int32_t)(uint32_t)(v46 >> 32)) {
                    v48 = v47 >> 32;
                } else {
                    v25->f0x0_64 = v46;
                    *(uint64_u *)(((char *)((void *)v25)) + (v45 << 3)) = v47;
                    v47 = v25->f0x0_64;
                    v48 = v47 >> 32;
                }
                v49 = ((char *)((void *)v25)) + v35;
                v50 = *(uint64_u *)v49;
                if (v48 > (int32_t)(uint32_t)(v50 >> 32)) {
                    *(uint64_u *)v49 = v47;
                    v25->f0x0_64 = v50;
                    v51 = ((char *)((void *)v25)) + (v45 << 3);
                    v52 = *(uint64_u *)v51;
                    if ((int32_t)(uint32_t)(v50 >> 32) < (int32_t)(uint32_t)(v52 >> 32)) {
                        v25->f0x0_64 = v52;
                        *(uint64_u *)v51 = v50;
                    }
                }
                v53 = -v40;
                v54 = *(uint64_u *)(((char *)(v24)) - v41);
                v55 = ((char *)(v24)) + (v45 << 3);
                v56 = *(uint64_u *)v55;
                if ((int32_t)(uint32_t)(v56 >> 32) >= (int32_t)(uint32_t)(v54 >> 32)) {
                    v57 = v56 >> 32;
                } else {
                    *(uint64_u *)v55 = v54;
                    *(uint64_u *)(((char *)(v24)) + (v53 << 3)) = v56;
                    v56 = *(uint64_u *)v55;
                    v57 = v56 >> 32;
                }
                v58 = *(uint64_u *)v24;
                if (v57 > (int32_t)(uint32_t)(v58 >> 32)) {
                    *(uint64_u *)v24 = v56;
                    *(uint64_u *)v55 = v58;
                    v59 = ((char *)(v24)) + (v53 << 3);
                    v60 = *(uint64_u *)v59;
                    if ((int32_t)(uint32_t)(v58 >> 32) < (int32_t)(uint32_t)(v60 >> 32)) {
                        *(uint64_u *)v59 = v58;
                        *(uint64_u *)v55 = v60;
                    }
                }
                v61 = *(uint64_u *)v36;
                v62 = v25->f0x0_64;
                if ((int32_t)(uint32_t)(v62 >> 32) >= (int32_t)(uint32_t)(v61 >> 32)) {
                    v63 = v62 >> 32;
                } else {
                    v25->f0x0_64 = v61;
                    *(uint64_u *)v36 = v62;
                    v62 = v25->f0x0_64;
                    v63 = v62 >> 32;
                }
                v64 = *(uint64_u *)v55;
                if (v63 <= (int32_t)(uint32_t)(v64 >> 32)) {
                    v31 = v25;
                } else {
                    *(uint64_u *)v55 = v62;
                    v25->f0x0_64 = v64;
                    v65 = *(uint64_u *)v36;
                    if ((int32_t)(uint32_t)(v64 >> 32) >= (int32_t)(uint32_t)(v65 >> 32)) {
                        v31 = v25;
                    } else {
                        v25->f0x0_64 = v65;
                        *(uint64_u *)v36 = v64;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v66 = ((struct s_1405a6a00_1 *)(((char *)((void *)v31)) - 8));
                if ((v66->f0x0_64 ^ v31->f0x0_64) >> 32 != 0) break;
                v31 = v66;
            }
            v67 = ((struct s_14093c440_0 *)(((char *)((void *)v25)) + 8));
            while ((uint64_t)v67 < (uint64_t)a2) {
                if ((v67->f0x0_64 ^ v31->f0x0_64) >> 32 != 0) break;
                v67 = ((struct s_14093c440_0 *)(((char *)((void *)v67)) + 8));
            }
            v68 = v67;
            v69 = v31;
            for (;;) {
                if ((uint64_t)v67 < (uint64_t)a2) {
                    v70 = v67->f0x0_64;
                    v71 = v31->f0x4_32;
                    if (v71 >= (int32_t)(uint32_t)(v70 >> 32)) {
                        if (v71 > (int32_t)(uint32_t)(v70 >> 32)) goto L_b42;
                        if (v67 != v68) {
                            v72 = v68->f0x0_64;
                            v68->f0x0_64 = v70;
                            v67->f0x0_64 = v72;
                        }
                        v68 = ((struct s_14093c440_0 *)(((char *)((void *)v68)) + 8));
                    }
                    v67 = ((struct s_14093c440_0 *)(((char *)((void *)v67)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v73 = v69;
                } else {
                    do {
                        v74 = v31->f0x4_32;
                        v73 = ((struct s_1405a6a00_1 *)(((char *)((void *)v69)) - 8));
                        v75 = v73->f0x0_64;
                        if ((int32_t)(uint32_t)(v75 >> 32) >= v74) {
                            if ((int32_t)(uint32_t)(v75 >> 32) > v74) {
                                v73 = v69;
                                goto L_b52;
                            }
                            v76 = ((struct s_1405a6a00_1 *)(((char *)((void *)v31)) - 8));
                            if (v69 == v31) {
                                v31 = v76;
                            } else {
                                v77 = v76->f0x0_64;
                                v76->f0x0_64 = v75;
                                v73->f0x0_64 = v77;
                                v31 = v76;
                            }
                        }
                        v69 = v73;
                    } while ((uint64_t)v69 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v67 == a2 && (void *)v73 == a1) break;
                if ((void *)v73 == a1) {
                    v78 = v31->f0x0_64;
                    if (v68 != v67) {
                        v31->f0x0_64 = v68->f0x0_64;
                        v68->f0x0_64 = v78;
                        v78 = v31->f0x0_64;
                    }
                    v31->f0x0_64 = v67->f0x0_64;
                    v67->f0x0_64 = v78;
                    v67 = ((struct s_14093c440_0 *)(((char *)((void *)v67)) + 8));
                    v31 = ((struct s_1405a6a00_1 *)(((char *)((void *)v31)) + 8));
                    v68 = ((struct s_14093c440_0 *)(((char *)((void *)v68)) + 8));
                    v69 = v73;
                } else {
                    v69 = ((struct s_1405a6a00_1 *)(((char *)((void *)v73)) - 8));
                    if ((void *)v67 == a2) {
                        v79 = ((struct s_1405a6a00_1 *)(((char *)((void *)v31)) - 8));
                        v80 = v79->f0x0_64;
                        if (v73 != v31) {
                            v81 = v69->f0x0_64;
                            v69->f0x0_64 = v80;
                            v79->f0x0_64 = v81;
                            v80 = v81;
                        }
                        v68 = ((struct s_14093c440_0 *)(((char *)((void *)v68)) - 8));
                        v79->f0x0_64 = v68->f0x0_64;
                        v68->f0x0_64 = v80;
                        v31 = v79;
                    } else {
                        v82 = v67->f0x0_64;
                        v67->f0x0_64 = v69->f0x0_64;
                        v69->f0x0_64 = v82;
                        v67 = ((struct s_14093c440_0 *)(((char *)((void *)v67)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v68)), 0)) {
                sub_1427b2d50(v68, a2, a3);
                v2 = v31;
                a2 = v31;
                v68 = a1;
            } else {
                sub_1427b2d50(a1, v31, a3);
                v2 = a2;
                a1 = v68;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v68;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v83 = a1;
    v84 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v85 = v83->f0x8_64;
        if (__builtin_expect(!!((int32_t)(uint32_t)(v85 >> 32) >= (int32_t)a1->f0x4_32), 0)) {
            v86 = *(uint64_u *)(((char *)((void *)v84)) - 8);
            v87 = v86 >> 32;
            v88 = v84;
            while ((int32_t)(uint32_t)(v85 >> 32) < v87) {
                v88->f0x0_64 = v86;
                v86 = *(uint64_u *)(((char *)((void *)v88)) - 16);
                v87 = v86 >> 32;
                v88 = ((struct s_14093c440_0 *)(((char *)((void *)v88)) - 8));
            }
        } else {
            sub_140301860(a1, v84, ((char *)((void *)v83)) + 16);
            v88 = a1;
        }
        v88->f0x0_64 = v85;
        if ((void *)&v84->f0x8_64 != a2) {
            v83 = v84;
            v84 = ((struct s_14093c440_0 *)(((char *)((void *)v84)) + 8));
        } else {
            break;
        }
    }
    return;
}

void sub_1427b3350(struct s_1427b3350_0 *a1, struct s_1427b3350_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    void *v3, *v7, *v21;
    uint8_t v5;
    uint128_t v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a3;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (v2 >> 7) & v4;
    for (;;) {
        v7 = ((char *)(v3)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != v2) goto continue_1427b33dc;
                v13 = v11 | (v6 << 4);
                v12 = v1 << 4;
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v3;
                return;
            continue_1427b33dc:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_1427b33f1;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v19 = ctz32(v18);
        *(uint8_t *)(((char *)(v7)) + v19) = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v20 = (v6 << 4) | v19;
        v21 = (void *)a1->f0x8_64;
        v22 = a1->f0x0_32 << 4;
        if (v20 == v22) {
            v23 = v20;
        } else {
            v23 = v20;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        }
        a2->f0x0_64 = (uint64_t)v21;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_1427b33f1:
        v6 = (v6 + 1) & v4;
    }
    return;
}

void sub_1427b35e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v13, v16, v32, v37, v43, v51, v53;
    void *v4, *v8, *v11, *v18, *v19, *v20, *v22, *v24, *v25, *v26, *v27, *v28, *v30, *v39, *v40, *v41,
        *v42, *v45, *v47, *v48, *v49, *v50, *v54, *v55, *v57;
    int64_t v7, v9, v10, v14, v15, v17, v21, v31, v33, v34, v35, v36, v38, v44;
    int32_t v12, v23, v29, v46, v52, v56;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1187), 0)) {
        local_88 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_88;
            do {
                sub_1427b6fc0(((struct s_140095400_0 *)(local_78)), a1, ((void *)(local_88)));
                v3 = *(uint64_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1427b35e0(v4, ((void *)(local_88)), a3);
                    local_88 = v3;
                    v2 = v3;
                } else {
                    sub_1427b35e0(a1, ((void *)(v3)), a3);
                    v2 = local_88;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 1187) {
                    a2 = (void *)local_88;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0x8e38e38e38e38e39;
        local_80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = v5 - 1;
        *(uint64_u *)&local_78[48] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_78[40] = ((char *)(a1)) + v6 * 36;
        v8 = ((char *)(a1)) + v7 * 36;
        v9 = v5 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + v10 * 36;
            v12 = *(uint32_u *)v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(uint64_u *)local_80;
            if (v13 == 0) {
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
            }
            *(v256_u *)local_78 = *(v256_u *)(((char *)(v11)) + 4);
            if (v9 > v7) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(int32_u *)(((char *)(a1)) + v17 * 36) >= *(int32_u *)(((char *)(a1)) + v14 * 36)) {
                        v14 = v17;
                    }
                    v18 = ((char *)(a1)) + v14 * 36;
                    v19 = ((char *)(a1)) + v15 * 36;
                    *(uint32_u *)v19 = *(uint32_u *)v18;
                    *(v256_u *)(((char *)(v19)) + 4) = *(v256_u *)(((char *)(v18)) + 4);
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v20 = *(ptr_u *)&local_78[40];
                *(uint32_u *)v8 = *(uint32_u *)v20;
                v14 = *(uint64_u *)&local_78[48];
                *(v256_u *)(((char *)(v8)) + 4) = *(v256_u *)(((char *)(v20)) + 4);
            }
            if (__builtin_expect(!!(v14 >= v9), 0)) {
                for (;;) {
                    v21 = (v14 - 1) >> 1;
                    v22 = ((char *)(a1)) + v21 * 36;
                    v23 = *(uint32_u *)v22;
                    if (v23 >= v12) break;
                    v24 = ((char *)(a1)) + v14 * 36;
                    *(uint32_u *)v24 = v23;
                    *(v256_u *)(((char *)(v24)) + 4) = *(v256_u *)(((char *)(v22)) + 4);
                    if (v21 < v9) {
                        v14 = v21;
                        goto continue_b38;
                    }
                    v14 = v21;
                }
            }
        continue_b38:
            v25 = ((char *)(a1)) + v14 * 36;
            *(uint32_u *)v25 = v12;
            *(v256_u *)(((char *)(v25)) + 4) = *(v256_u *)local_78;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v26 = (void *)local_88;
        if ((int64_t)((uint64_t)v26 - (uint64_t)a1) < 37) {
            return;
        }
        v27 = ((char *)(a1)) + 4;
        do {
            v28 = ((char *)(v26)) - 36;
            v29 = *(uint32_u *)v28;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(uint64_u *)local_80;
            }
            if (v13 == 0) {
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
            }
            v30 = ((char *)(v26)) - 32;
            *(v256_u *)local_78 = *(v256_u *)v30;
            *(uint32_u *)v28 = *(uint32_u *)a1;
            v31 = (uint64_t)v28 - (uint64_t)a1;
            v32 = (v31 >> 2) * -8198552921648689607;
            v33 = v32 - 1;
            v34 = v33 >> 1;
            *(v256_u *)v30 = *(v256_u *)v27;
            if (__builtin_expect(!!(v34 < 1), 0)) {
                v35 = 0;
            } else {
                v36 = 0;
                do {
                    v37 = v36 << 1;
                    v38 = v37 + 2;
                    v35 = v37 + 1;
                    if (*(int32_u *)(((char *)(a1)) + v38 * 36) >= *(int32_u *)(((char *)(a1)) + v35 * 36)) {
                        v35 = v38;
                    }
                    v39 = ((char *)(a1)) + v35 * 36;
                    v40 = ((char *)(a1)) + v36 * 36;
                    *(uint32_u *)v40 = *(uint32_u *)v39;
                    *(v256_u *)(((char *)(v40)) + 4) = *(v256_u *)(((char *)(v39)) + 4);
                    v36 = v35;
                } while (v36 < v34);
            }
            if (((uint8_t)v32 & 1) == 0 && v35 == v34) {
                v41 = ((char *)(a1)) + v33 * 36;
                v42 = ((char *)(a1)) + v34 * 36;
                *(uint32_u *)v42 = *(uint32_u *)v41;
                *(v256_u *)(((char *)(v42)) + 4) = *(v256_u *)(((char *)(v41)) + 4);
                v35 = v33;
            }
            if (v35 < 1) goto continue_b60;
            for (;;) {
                v43 = v35 - 1;
                v44 = v43 >> 1;
                v45 = ((char *)(a1)) + v44 * 36;
                v46 = *(uint32_u *)v45;
                if (v46 >= v29) break;
                v47 = ((char *)(a1)) + v35 * 36;
                *(uint32_u *)v47 = v46;
                *(v256_u *)(((char *)(v47)) + 4) = *(v256_u *)(((char *)(v45)) + 4);
                if (v43 <= 1) {
                    v35 = 0;
                    break;
                }
                v35 = v44;
            }
        continue_b60:
            v48 = ((char *)(a1)) + v35 * 36;
            *(uint32_u *)v48 = v29;
            *(v256_u *)(((char *)(v48)) + 4) = *(v256_u *)local_78;
            v26 = v28;
        } while (v31 > 36);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v49 = ((char *)(a1)) + 36;
    if (v49 == a2) {
        return;
    }
    v50 = a1;
    v51 = 36;
    for (;;) {
        v52 = *(uint32_u *)(((char *)(v50)) + 36);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)local_78 = *(v256_u *)(((char *)(v50)) + 40);
        if (v52 < *(int32_u *)a1) {
            v53 = v51;
            do {
                v54 = ((char *)(a1)) + v53;
                *(uint32_u *)v54 = *(uint32_u *)(((char *)(v54)) - 36);
                *(v256_u *)(((char *)(v54)) + 4) = *(v256_u *)(((char *)(v54)) - 32);
                v53 = v53 - 36;
            } while (v53 != 0);
            v55 = a1;
        } else {
            v56 = *(uint32_u *)(((char *)(v49)) - 36);
            v55 = v49;
            for (;;) {
                if (v52 >= v56) break;
                *(uint32_u *)v55 = v56;
                *(v256_u *)(((char *)(v55)) + 4) = *(v256_u *)(((char *)(v55)) - 32);
                v56 = *(uint32_u *)(((char *)(v55)) - 72);
                v55 = ((char *)(v55)) - 36;
            }
        }
        *(uint32_u *)v55 = v52;
        *(v256_u *)(((char *)(v55)) + 4) = *(v256_u *)local_78;
        v57 = ((char *)(v49)) + 36;
        if (v57 == a2) {
            return;
        }
        v50 = v49;
        v49 = v57;
        v51 = v51 + 36;
    }
}

uint64_t sub_1427b3a90(struct s_1427b3a90_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v16, *v17, *v18, *v31, *v32, *v33, *v34, *v35, *v37, *v39, *v40, *v50, *v54, *v56,
        *v58, *v59, *v60, *v66, *v70, *v71, *v72, *v73, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92;
    uint32_t v2, v19, v20, v21, v22, v23, v25, v29, v30, v36, v38, v53, v61, v62, v63, v64, v68, v74;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v26, v27, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v51, v52, v55, v57, v65, v69, v75, v76;
    uint8_t v24;
    uint128_t v28, v67;
    uint32_t local_ac;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 0x2810;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 0x2810;
    } while (v9 != v10);
    if (v2 == 0) {
        return v2;
    }
    v11 = (uint64_t)v2 * 0x2810 + (uint64_t)v1;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        v13 = ((char *)(v1)) + 16;
        v14 = 0;
        v15 = (uint64_t)v13;
        do {
            v16 = ((char *)(v1)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b6;
            v17 = ((char *)(v13)) + v14 * 640;
            v18 = ((char *)(v17)) + 48;
            v19 = *(uint32_u *)v17;
            v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = a1->f0x0_32;
            v25 = (v23 - 1) & (v22 >> 7);
            v24 = (uint8_t)v22 & 0x7f;
            v15 = v23;
            do {
                v26 = v25;
                v27 = a1->f0x8_64 + v26 * 0x2810;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 == 0) goto continue_b75;
                v30 = ctz32(v29);
                local_ac = v25;
                *(uint8_t *)(v27 + v30) = v24;
                v31 = (void *)(v27 + v30 * 640);
                v32 = ((char *)(v31)) + 64;
                *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v17;
                v33 = ((char *)(v31)) + 48;
                *(ptr_u *)v33 = v32;
                v34 = ((char *)(v31)) + 32;
                *(uint64_u *)v32 = 0x8080808080808080;
                *(uint64_u *)v34 = 1;
                *(uint64_u *)(((char *)(v32)) + 8) = 0x8080808080808080;
                v35 = ((char *)(v17)) + 16;
                v36 = *(uint32_u *)v35;
                v37 = ((char *)(v17)) + 20;
                v38 = *(uint32_u *)v37;
                if ((((v36 & 0xfffffff) == 1) & (v38 != 0)) != 1) {
                    *(uint32_u *)v34 = v36;
                    *(uint32_u *)(((char *)(v31)) + 36) = v38;
                    *(uint32_u *)v37 = 0;
                    v39 = ((char *)(v17)) + 32;
                    v40 = *(ptr_u *)v39;
                    if (__builtin_expect(!!(v18 != v40), 0)) {
                        *(ptr_u *)v33 = v40;
                        *(ptr_u *)v39 = v18;
                        v40 = v18;
                    }
                    *(uint32_u *)v35 = 1;
                    *(uint64_u *)v40 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v40)) + 8) = 0x8080808080808080;
                } else {
                    if (v38 < 14) {
                        v41 = 1;
                    } else {
                        v42 = mulhi_u64((uint64_t)v38 * 100 + 86, 0x2f149902f149903) - 1;
                        v43 = (v42 >> 1) | v42;
                        v44 = (v43 >> 2) | v43;
                        v45 = (v44 >> 4) | v44;
                        v46 = (v45 >> 8) | v45;
                        v47 = (v46 >> 16) | v46;
                        v48 = (v47 >> 32) | v47;
                        if (v48 < 31) {
                            v41 = 1;
                        } else {
                            v49 = v48 + 1;
                            v41 = v49 >> 4;
                            v50 = (void *)sub_144d9c140(16, v41 * 592);
                            if (__builtin_expect(!!(v50 == NULL), 0)) {
                                v50 = v32;
                            }
                            *(ptr_u *)v33 = v50;
                            *(uint32_u *)v34 = (uint32_t)(v49 >> 4);
                            v32 = v50;
                        }
                    }
                    v51 = v41 * 592;
                    v52 = 0;
                    do {
                        *(uint64_u *)(((char *)(v32)) + v52) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v32)) + v52 + 8) = 0x8080808080808080;
                        v52 = v52 + 592;
                    } while (v51 != v52);
                    v53 = *(uint32_u *)v35;
                    if (v53 != 0) {
                        v54 = *(ptr_u *)(((char *)(v17)) + 32);
                        v55 = (uint64_t)v53 * 592 + (uint64_t)v54;
                        do {
                            v56 = ((char *)(v54)) + 16;
                            v57 = 0;
                            do {
                                v58 = ((char *)(v54)) + v57;
                                if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b30;
                                v59 = *(ptr_u *)v33;
                                v60 = ((char *)(v56)) + v57 * 36;
                                v61 = *(uint32_u *)v34 - 1;
                                v62 = (uint32_t)*(uint8_t *)v60 * 0x85ebca6b;
                                v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                                v64 = (v63 >> 16) ^ v63;
                                v65 = (v64 >> 7) & v61;
                                for (;;) {
                                    v66 = ((char *)(v59)) + v65 * 592;
                                    v67 = *(uint128_t *)v66;
                                    v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                    if (v68 != 0) break;
                                    v65 = ((uint32_t)v65 + 1) & v61;
                                }
                                v69 = ctz32(v68);
                                *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v64 & 0x7f;
                                v70 = ((char *)(v66)) + v69 * 36;
                                *(uint8_t *)(((char *)(v70)) + 16) = *(uint8_t *)v60;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v71 = ((char *)(v70)) + 20;
                                if (__builtin_expect(!!(*(uint64_u *)v12 == 0), 0)) {
                                    *(v256_u *)v71 = v256(0, 0, 0, 0);
                                }
                                *(v256_u *)v71 = *(v256_u *)(((char *)(v60)) + 4);
                                *(uint8_t *)v58 = 128;
                            continue_b30:
                                v57 = v57 + 1;
                            } while (v57 != 16);
                            v54 = ((char *)(v54)) + 592;
                        } while ((uint64_t)v54 != v55);
                    }
                    *(uint32_u *)(((char *)(v31)) + 36) = *(uint32_u *)v37;
                    *(uint32_u *)v37 = 0;
                }
                *(uint8_t *)v16 = 128;
                v72 = ((char *)(v17)) + 32;
                v73 = *(ptr_u *)v72;
                v74 = *(uint32_u *)v35;
                if (v74 != 0) {
                    v75 = (uint64_t)v74 * 592;
                    v76 = 0;
                    for (;;) {
                        v77 = ((char *)(v73)) + v76;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v77)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v77)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = ((char *)(v77)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = ((char *)(v77)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = ((char *)(v77)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = ((char *)(v77)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = ((char *)(v77)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = ((char *)(v77)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = ((char *)(v77)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = ((char *)(v77)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = ((char *)(v77)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v89 = ((char *)(v77)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                        }
                        v90 = ((char *)(v77)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                        }
                        v91 = ((char *)(v77)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                            *(uint8_t *)v91 = 128;
                        }
                        v92 = ((char *)(v77)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v76 = v76 + 592;
                        if (v75 == v76) break;
                    }
                    v73 = *(ptr_u *)v72;
                }
                *(uint32_u *)v37 = 0;
                if (__builtin_expect(!!(v18 != v73 && v73 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v73)));
                }
                *(uint32_u *)v35 = 1;
                *(uint64_u *)v72 = 0;
                v25 = v26;
                v15 = a1->f0x0_32;
            continue_b75:
                v25 = (v25 + 1) & (uint32_t)(v15 - 1);
            } while ((uint16_t)v29 == 0);
        continue_b6:
            v14 = v14 + 1;
        } while (v14 != 16);
        v1 = ((char *)(v1)) + 0x2810;
    } while ((uint64_t)v1 != v11);
    return v15;
}

void sub_1427b4060(struct s_1427b4060_0 *a1, uint32_t a2)
{
    uint32_t v1, v13, v24, v25, v26, v27, v31;
    void *v2, *v12, *v18, *v19, *v21, *v22, *v23, *v29, *v33, *v34;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v20, v28, v32;
    uint128_t v30;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 592;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (v9 < 31) {
        v12 = ((char *)((void *)a1)) + 32;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 592);
        v13 = (uint32_t)(v10 >> 4);
    }
    v14 = v3 + (uint64_t)v2;
    v15 = v11 * 592;
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = v13;
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v12)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v12)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 592;
    } while (v15 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v18 = v2;
    do {
        v19 = ((char *)(v18)) + 16;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b17;
            v22 = (void *)a1->f0x10_64;
            v23 = ((char *)(v19)) + v20 * 36;
            v24 = a1->f0x0_32 - 1;
            v25 = (uint32_t)*(uint8_t *)v23 * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (v27 >> 7) & v24;
            for (;;) {
                v29 = ((char *)(v22)) + v28 * 592;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v28 = ((uint32_t)v28 + 1) & v24;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v27 & 0x7f;
            v33 = ((char *)(v29)) + v32 * 36;
            *(uint8_t *)(((char *)(v33)) + 16) = *(uint8_t *)v23;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = ((char *)(v33)) + 20;
            if (*(uint64_u *)v17 == 0) {
                *(v256_u *)v34 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v34 = *(v256_u *)(((char *)(v23)) + 4);
            *(uint8_t *)v21 = 128;
        continue_b17:
            v20 = v20 + 1;
        } while (v20 != 16);
        v18 = ((char *)(v18)) + 592;
    } while ((uint64_t)v18 != v14);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_1427b42a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v15, v16, v30, v35, v41, v48, v50, v64, v65, v66, v67, v83, v84, v99,
        v168, v169, v174;
    void *v2, *v7, *v10, *v17, *v18, *v20, *v22, *v23, *v24, *v25, *v27, *v37, *v38, *v39, *v40, *v43,
        *v45, *v46, *v47, *v49, *v53, *v55, *v57, *v58, *v60, *v63, *v68, *v71, *v73, *v74, *v76, *v78,
        *v81, *v85, *v87, *v89, *v90, *v92, *v94, *v97, *v98, *v101, *v103, *v105, *v107, *v109, *v112,
        *v115, *v117, *v119, *v121, *v124, *v125, *v126, *v127, *v128, *v132, *v134, *v135, *v138, *v140,
        *v142, *v145, *v147, *v148, *v150, *v152, *v154, *v155, *v156, *v158, *v160, *v161, *v163, *v165,
        *v166, *v167, *v173, *v175, *v176;
    int64_t v3, v6, v13, v14, v19, v29, v31, v32, v33, v34, v36, v42;
    uint8_t v11, v21, v26, v44, v51, v52, v56, v61, v69, v70, v75, v79, v82, v86, v91, v95, v100, v102,
        v106, v110, v113, v114, v118, v122, v129, v130, v131, v136, v137, v139, v143, v144, v151, v157,
        v162, v170, v172;
    v256_t v12, v28, v54, v59, v62, v72, v77, v80, v88, v93, v96, v104, v108, v111, v116, v120, v123,
        v133, v141, v146, v149, v153, v159, v164, v171;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_80[32];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1188) {
        local_98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = a2;
        do {
            v3 = v1 / 72;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 36;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)(a1)) + v5 * 36;
                v8 = (uint64_t)a1 + v6 * 36;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)(a1)) + v9 * 36;
                    v11 = *(uint8_t *)v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v12 = *(v256_u *)(((char *)(v10)) + 4);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (*(uint8_t *)(((char *)(a1)) + v16 * 36) >= *(uint8_t *)(((char *)(a1)) + v13 * 36)) {
                                v13 = v16;
                            }
                            v17 = ((char *)(a1)) + v13 * 36;
                            v18 = ((char *)(a1)) + v14 * 36;
                            *(uint8_t *)v18 = *(uint8_t *)v17;
                            *(v256_u *)(((char *)(v18)) + 4) = *(v256_u *)(((char *)(v17)) + 4);
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint8_t *)v8 = *(uint8_t *)v7;
                        *(v256_u *)(v8 + 4) = *(v256_u *)(((char *)(v7)) + 4);
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v19 = (v13 - 1) >> 1;
                            v20 = ((char *)(a1)) + v19 * 36;
                            v21 = *(uint8_t *)v20;
                            if (v21 >= v11) break;
                            v22 = ((char *)(a1)) + v13 * 36;
                            *(uint8_t *)v22 = v21;
                            *(v256_u *)(((char *)(v22)) + 4) = *(v256_u *)(((char *)(v20)) + 4);
                            if (v19 < v3) {
                                v13 = v19;
                                break;
                            }
                            v13 = v19;
                        }
                    }
                    v23 = ((char *)(a1)) + v13 * 36;
                    *(uint8_t *)v23 = v11;
                    *(v256_u *)(((char *)(v23)) + 4) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 37) {
                    return;
                }
                v24 = ((char *)(a1)) + 4;
                for (;;) {
                    v25 = ((char *)(a2)) - 36;
                    v26 = *(uint8_t *)v25;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v27 = ((char *)(a2)) - 32;
                    v28 = *(v256_u *)v27;
                    *(uint8_t *)v25 = *(uint8_t *)a1;
                    v29 = (uint64_t)v25 - (uint64_t)a1;
                    v30 = (v29 >> 2) * -8198552921648689607;
                    v31 = v30 - 1;
                    *(v256_u *)v27 = *(v256_u *)v24;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        do {
                            v35 = v34 << 1;
                            v36 = v35 + 2;
                            v33 = v35 + 1;
                            if (*(uint8_t *)(((char *)(a1)) + v36 * 36) >= *(uint8_t *)(((char *)(a1)) + v33 * 36)) {
                                v33 = v36;
                            }
                            v37 = ((char *)(a1)) + v33 * 36;
                            v38 = ((char *)(a1)) + v34 * 36;
                            *(uint8_t *)v38 = *(uint8_t *)v37;
                            *(v256_u *)(((char *)(v38)) + 4) = *(v256_u *)(((char *)(v37)) + 4);
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if (((uint8_t)v30 & 1) == 0) {
                        if (v33 == v32) {
                            v39 = ((char *)(a1)) + v31 * 36;
                            v40 = ((char *)(a1)) + v32 * 36;
                            *(uint8_t *)v40 = *(uint8_t *)v39;
                            *(v256_u *)(((char *)(v40)) + 4) = *(v256_u *)(((char *)(v39)) + 4);
                            v33 = v31;
                        }
                    }
                    if (v33 < 1) goto continue_b208;
                    for (;;) {
                        v41 = v33 - 1;
                        v42 = v41 >> 1;
                        v43 = ((char *)(a1)) + v42 * 36;
                        v44 = *(uint8_t *)v43;
                        if (v44 >= v26) break;
                        v45 = ((char *)(a1)) + v33 * 36;
                        *(uint8_t *)v45 = v44;
                        *(v256_u *)(((char *)(v45)) + 4) = *(v256_u *)(((char *)(v43)) + 4);
                        if (v41 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v42;
                    }
                continue_b208:
                    v46 = ((char *)(a1)) + v33 * 36;
                    *(uint8_t *)v46 = v26;
                    *(v256_u *)(((char *)(v46)) + 4) = v28;
                    if (v29 <= 36) {
                        return;
                    }
                    a2 = v25;
                }
            }
            v47 = ((char *)(a2)) - 36;
            local_50 = a3;
            v48 = v3 * 9;
            local_58 = (uint64_t)v2;
            v49 = ((char *)(a1)) + v3 * 36;
            v50 = (uint64_t)v47 - (uint64_t)a1;
            if ((int64_t)v50 < 1441) {
                v51 = *(uint8_t *)v49;
                if (v51 >= *(uint8_t *)a1) {
                    v52 = v51;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v53 = ((char *)(v49)) + 4;
                    v54 = *(v256_u *)v53;
                    *(v256_u *)local_80 = v54;
                    *(uint8_t *)v49 = *(uint8_t *)a1;
                    v55 = ((char *)(a1)) + 4;
                    *(v256_u *)v53 = *(v256_u *)v55;
                    *(uint8_t *)a1 = v51;
                    *(v256_u *)v55 = v54;
                    v52 = *(uint8_t *)v49;
                }
                v56 = *(uint8_t *)v47;
                if (v56 >= v52) {
                    v57 = v49;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v58 = ((char *)(a2)) - 32;
                    v59 = *(v256_u *)v58;
                    *(v256_u *)local_80 = v59;
                    *(uint8_t *)v47 = *(uint8_t *)v49;
                    v60 = ((char *)(v49)) + 4;
                    *(v256_u *)v58 = *(v256_u *)v60;
                    *(uint8_t *)v49 = v56;
                    *(v256_u *)v60 = v59;
                    if (v56 >= *(uint8_t *)a1) {
                        v57 = v49;
                    } else {
                        v61 = *(uint8_t *)v49;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v62 = *(v256_u *)v60;
                        *(v256_u *)local_80 = v62;
                        *(uint8_t *)v49 = *(uint8_t *)a1;
                        v63 = ((char *)(a1)) + 4;
                        *(v256_u *)v60 = *(v256_u *)v63;
                        *(uint8_t *)a1 = v61;
                        *(v256_u *)v63 = v62;
                        v57 = v49;
                    }
                }
            } else {
                local_48 = v48;
                v64 = (v50 >> 2) * 0x8e38e38e38e38e39 + 1;
                v65 = v64 >> 3;
                v66 = v65 + (v64 & 0xfffffffffffffff8);
                v67 = v66 << 2;
                v68 = ((char *)(a1)) + v67;
                v69 = *(uint8_t *)v68;
                if (v69 >= *(uint8_t *)a1) {
                    v70 = v69;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_90 = (uint64_t)v47;
                        sub_1455db994();
                    }
                    v71 = ((char *)(v68)) + 4;
                    v72 = *(v256_u *)v71;
                    *(v256_u *)local_80 = v72;
                    *(uint8_t *)v68 = *(uint8_t *)a1;
                    v73 = ((char *)(a1)) + 4;
                    *(v256_u *)v71 = *(v256_u *)v73;
                    *(uint8_t *)a1 = v69;
                    *(v256_u *)v73 = v72;
                    v70 = *(uint8_t *)v68;
                }
                v74 = ((char *)(a1)) + (v66 << 3);
                v75 = *(uint8_t *)v74;
                if (v75 < v70) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_90 = (uint64_t)v47;
                        sub_1455db994();
                    }
                    v76 = ((char *)(v74)) + 4;
                    v77 = *(v256_u *)v76;
                    *(v256_u *)local_80 = v77;
                    *(uint8_t *)v74 = *(uint8_t *)v68;
                    v78 = ((char *)(v68)) + 4;
                    *(v256_u *)v76 = *(v256_u *)v78;
                    *(uint8_t *)v68 = v75;
                    *(v256_u *)v78 = v77;
                    if (v75 < *(uint8_t *)a1) {
                        v79 = *(uint8_t *)v68;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v80 = *(v256_u *)v78;
                        *(v256_u *)local_80 = v80;
                        *(uint8_t *)v68 = *(uint8_t *)a1;
                        v81 = ((char *)(a1)) + 4;
                        *(v256_u *)v78 = *(v256_u *)v81;
                        *(uint8_t *)a1 = v79;
                        *(v256_u *)v81 = v80;
                    }
                }
                v82 = *(uint8_t *)v49;
                local_60 = (uint64_t)v68;
                v83 = (-v65 << 3) - v65;
                v84 = v83 << 2;
                v85 = ((char *)(v49)) + v84;
                if (v82 >= *(uint8_t *)v85) {
                    v86 = v82;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_90 = v83;
                        sub_1455db994();
                    }
                    v87 = ((char *)(v49)) + 4;
                    v88 = *(v256_u *)v87;
                    *(v256_u *)local_80 = v88;
                    *(uint8_t *)v49 = *(uint8_t *)v85;
                    v89 = ((char *)(v85)) + 4;
                    *(v256_u *)v87 = *(v256_u *)v89;
                    *(uint8_t *)v85 = v82;
                    v86 = *(uint8_t *)v49;
                    *(v256_u *)v89 = v88;
                }
                v90 = ((char *)(v49)) + v67;
                v91 = *(uint8_t *)v90;
                if (v91 < v86) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_90 = (uint64_t)v47;
                        sub_1455db994();
                        v86 = v83;
                    }
                    v92 = ((char *)(v90)) + 4;
                    v93 = *(v256_u *)v92;
                    *(v256_u *)local_80 = v93;
                    *(uint8_t *)v90 = *(uint8_t *)v49;
                    v94 = ((char *)(v49)) + 4;
                    *(v256_u *)v92 = *(v256_u *)v94;
                    *(uint8_t *)v49 = v91;
                    *(v256_u *)v94 = v93;
                    if (v91 < *(uint8_t *)v85) {
                        v95 = *(uint8_t *)v49;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v96 = *(v256_u *)v94;
                        *(v256_u *)local_80 = v96;
                        *(uint8_t *)v49 = *(uint8_t *)v85;
                        v97 = ((char *)(v85)) + 4;
                        *(v256_u *)v94 = *(v256_u *)v97;
                        *(uint8_t *)v85 = v95;
                        *(v256_u *)v97 = v96;
                        v86 = v83;
                    }
                }
                v98 = ((char *)(v47)) + v84;
                v99 = v65 << 1;
                v100 = *(uint8_t *)v98;
                v101 = ((char *)(v47)) + (((-v99 << 3) - v99) << 2);
                if (v100 >= *(uint8_t *)v101) {
                    v102 = v100;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v103 = ((char *)(v98)) + 4;
                    v104 = *(v256_u *)v103;
                    *(v256_u *)local_80 = v104;
                    *(uint8_t *)v98 = *(uint8_t *)v101;
                    v105 = ((char *)(v101)) + 4;
                    *(v256_u *)v103 = *(v256_u *)v105;
                    *(uint8_t *)v101 = v100;
                    *(v256_u *)v105 = v104;
                    v102 = *(uint8_t *)v98;
                }
                v106 = *(uint8_t *)v47;
                if (v106 < v102) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v107 = ((char *)(a2)) - 32;
                    v108 = *(v256_u *)v107;
                    *(v256_u *)local_80 = v108;
                    *(uint8_t *)v47 = *(uint8_t *)v98;
                    v109 = ((char *)(v98)) + 4;
                    *(v256_u *)v107 = *(v256_u *)v109;
                    *(uint8_t *)v98 = v106;
                    *(v256_u *)v109 = v108;
                    if (__builtin_expect(!!(v106 < *(uint8_t *)v101), 1)) {
                        v110 = *(uint8_t *)v98;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v111 = *(v256_u *)v109;
                        *(v256_u *)local_80 = v111;
                        *(uint8_t *)v98 = *(uint8_t *)v101;
                        v112 = ((char *)(v101)) + 4;
                        *(v256_u *)v109 = *(v256_u *)v112;
                        *(uint8_t *)v101 = v110;
                        *(v256_u *)v112 = v111;
                    }
                }
                v113 = *(uint8_t *)v49;
                if (v113 >= *(uint8_t *)v68) {
                    v114 = v113;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v115 = ((char *)(v49)) + 4;
                    v116 = *(v256_u *)v115;
                    *(v256_u *)local_80 = v116;
                    *(uint8_t *)v49 = *(uint8_t *)v68;
                    v117 = ((char *)(v68)) + 4;
                    *(v256_u *)v115 = *(v256_u *)v117;
                    *(uint8_t *)v68 = v113;
                    *(v256_u *)v117 = v116;
                    v114 = *(uint8_t *)v49;
                }
                v118 = *(uint8_t *)v98;
                if (__builtin_expect(!!(v118 >= v114), 0)) {
                    v57 = v49;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v119 = ((char *)(v98)) + 4;
                    v120 = *(v256_u *)v119;
                    *(v256_u *)local_80 = v120;
                    *(uint8_t *)v98 = *(uint8_t *)v49;
                    v121 = ((char *)(v49)) + 4;
                    *(v256_u *)v119 = *(v256_u *)v121;
                    *(uint8_t *)v49 = v118;
                    *(v256_u *)v121 = v120;
                    if (v118 >= *(uint8_t *)v68) {
                        v57 = v49;
                    } else {
                        v122 = *(uint8_t *)v49;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v123 = *(v256_u *)v121;
                        *(v256_u *)local_80 = v123;
                        *(uint8_t *)v49 = *(uint8_t *)v68;
                        v124 = ((char *)(v68)) + 4;
                        *(v256_u *)v121 = *(v256_u *)v124;
                        *(uint8_t *)v68 = v122;
                        *(v256_u *)v124 = v123;
                        v57 = v49;
                    }
                }
            }
            while ((uint64_t)v57 > (uint64_t)a1) {
                v125 = ((char *)(v57)) - 36;
                if (*(uint8_t *)v57 != *(uint8_t *)v125) break;
                v57 = v125;
            }
            v126 = ((char *)(v49)) + 36;
            while ((uint64_t)v126 < (uint64_t)a2) {
                if (*(uint8_t *)v57 != *(uint8_t *)v126) break;
                v126 = ((char *)(v126)) + 36;
            }
            v127 = v126;
            v128 = v57;
            for (;;) {
                if ((uint64_t)v126 < (uint64_t)a2) {
                    v129 = *(uint8_t *)v57;
                    v130 = *(uint8_t *)v126;
                    if (v129 >= v130) {
                        if (v129 > v130) goto L_1427b4b76;
                        if (v126 != v127) {
                            v131 = *(uint8_t *)v127;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                sub_1455db994();
                            }
                            v132 = ((char *)(v127)) + 4;
                            v133 = *(v256_u *)v132;
                            *(v256_u *)local_80 = v133;
                            *(uint8_t *)v127 = *(uint8_t *)v126;
                            v134 = ((char *)(v126)) + 4;
                            *(v256_u *)v132 = *(v256_u *)v134;
                            *(uint8_t *)v126 = v131;
                            *(v256_u *)v134 = v133;
                        }
                        v127 = ((char *)(v127)) + 36;
                    }
                    v126 = ((char *)(v126)) + 36;
                    continue;
                }
            L_1427b4b76:
                if ((uint64_t)v128 <= (uint64_t)a1) {
                    v135 = v128;
                } else {
                    do {
                        v135 = ((char *)(v128)) - 36;
                        v136 = *(uint8_t *)v135;
                        v137 = *(uint8_t *)v57;
                        if (__builtin_expect(!!(v136 >= v137), 0)) {
                            if (__builtin_expect(!!(v136 > v137), 1)) {
                                v135 = v128;
                                goto L_b119;
                            }
                            v138 = ((char *)(v57)) - 36;
                            if (v128 == v57) {
                                v57 = v138;
                                goto continue_b116;
                            }
                            v139 = *(uint8_t *)v138;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v140 = ((char *)(v57)) - 32;
                            v141 = *(v256_u *)v140;
                            *(v256_u *)local_80 = v141;
                            *(uint8_t *)v138 = *(uint8_t *)v135;
                            v142 = ((char *)(v128)) - 32;
                            *(v256_u *)v140 = *(v256_u *)v142;
                            *(uint8_t *)v135 = v139;
                            *(v256_u *)v142 = v141;
                            v57 = v138;
                        }
                    continue_b116:
                        v128 = v135;
                    } while ((uint64_t)v128 > (uint64_t)a1);
                }
            L_b119:
                if (v126 == a2 && v135 == a1) break;
                if (v135 == a1) {
                    v143 = *(uint8_t *)v57;
                    if (v127 == v126) {
                        v144 = v143;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v145 = ((char *)(v57)) + 4;
                        v146 = *(v256_u *)v145;
                        *(uint8_t *)v57 = *(uint8_t *)v127;
                        v147 = ((char *)(v127)) + 4;
                        *(v256_u *)v145 = *(v256_u *)v147;
                        *(uint8_t *)v127 = v143;
                        *(v256_u *)v147 = v146;
                        v144 = *(uint8_t *)v57;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v148 = ((char *)(v57)) + 4;
                    v149 = *(v256_u *)v148;
                    *(v256_u *)local_80 = v149;
                    *(uint8_t *)v57 = *(uint8_t *)v126;
                    v150 = ((char *)(v126)) + 4;
                    *(v256_u *)v148 = *(v256_u *)v150;
                    *(uint8_t *)v126 = v144;
                    *(v256_u *)v150 = v149;
                    v126 = ((char *)(v126)) + 36;
                    v57 = ((char *)(v57)) + 36;
                    v127 = ((char *)(v127)) + 36;
                    v128 = v135;
                } else {
                    v128 = ((char *)(v135)) - 36;
                    if (v126 == a2) {
                        if (v135 != v57) {
                            v151 = *(uint8_t *)v128;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v152 = ((char *)(v135)) - 32;
                            v153 = *(v256_u *)v152;
                            v154 = ((char *)(v57)) - 36;
                            *(uint8_t *)v128 = *(uint8_t *)v154;
                            v155 = ((char *)(v57)) - 32;
                            *(v256_u *)v152 = *(v256_u *)v155;
                            *(uint8_t *)v154 = v151;
                            *(v256_u *)v155 = v153;
                        }
                        v156 = ((char *)(v57)) - 36;
                        v157 = *(uint8_t *)v156;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v158 = ((char *)(v57)) - 32;
                        v159 = *(v256_u *)v158;
                        *(v256_u *)local_80 = v159;
                        v160 = ((char *)(v127)) - 36;
                        *(uint8_t *)v156 = *(uint8_t *)v160;
                        v161 = ((char *)(v127)) - 32;
                        *(v256_u *)v158 = *(v256_u *)v161;
                        *(uint8_t *)v160 = v157;
                        *(v256_u *)v161 = v159;
                        v57 = v156;
                        v127 = v160;
                    } else {
                        v162 = *(uint8_t *)v126;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v163 = ((char *)(v126)) + 4;
                        v164 = *(v256_u *)v163;
                        *(v256_u *)local_80 = v164;
                        *(uint8_t *)v126 = *(uint8_t *)v128;
                        v165 = ((char *)(v135)) - 32;
                        *(v256_u *)v163 = *(v256_u *)v165;
                        *(uint8_t *)v128 = v162;
                        *(v256_u *)v165 = v164;
                        v126 = ((char *)(v126)) + 36;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v57 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v127)), 0)) {
                sub_1427b42a0(v127, a2, a3);
                v2 = v57;
                a2 = v57;
                v127 = a1;
            } else {
                sub_1427b42a0(a1, v57, a3);
                v2 = a2;
                a1 = v127;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1187);
        a1 = v127;
    }
    if (a1 == a2) {
        return;
    }
    v166 = ((char *)(a1)) + 36;
    if (v166 == a2) {
        return;
    }
    v167 = a1;
    v168 = 36;
    do {
        v169 = *(uint64_t __seg_gs *)0x58;
        v170 = *(uint8_t *)(((char *)(v167)) + 36);
        if (*(uint8_t *)(*(uint64_u *)(v169 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v169 = __clobbered_rcx;
        }
        v171 = *(v256_u *)(((char *)(v167)) + 40);
        *(v256_u *)local_80 = v171;
        if (__builtin_expect(!!(v170 >= *(uint8_t *)a1), 0)) {
            v172 = *(uint8_t *)(((char *)(v166)) - 36);
            v173 = v166;
            for (;;) {
                if (v170 >= v172) break;
                *(uint8_t *)v173 = v172;
                *(v256_u *)(((char *)(v173)) + 4) = *(v256_u *)(((char *)(v173)) - 32);
                v172 = *(uint8_t *)(((char *)(v173)) - 72);
                v173 = ((char *)(v173)) - 36;
            }
        } else {
            v174 = v168;
            do {
                v175 = ((char *)(a1)) + v174;
                *(uint8_t *)v175 = *(uint8_t *)(((char *)(v175)) - 36);
                *(v256_u *)(((char *)(v175)) + 4) = *(v256_u *)(((char *)(v175)) - 32);
                v174 = v174 - 36;
            } while (v174 != 0);
            v173 = a1;
        }
        *(uint8_t *)v173 = v170;
        *(v256_u *)(((char *)(v173)) + 4) = v171;
        v176 = ((char *)(v166)) + 36;
        v167 = v166;
        v166 = v176;
        v168 = v168 + 36;
    } while (v166 != a2);
    return;
}

void sub_1427b52c0(void *a1, void *a2)
{
    int64_t v1, v2, v8, v9, v12, v14, v16, v17, v44, v45;
    uint64_t v3, v4, v5, v15, v18, v24, v34, v37, v46, v53, v63, v66, v73;
    void *v6, *v7, *v10, *v11, *v13, *v19, *v20, *v21, *v22, *v23, *v25, *v26, *v28, *v30, *v33, *v35,
        *v36, *v38, *v39, *v40, *v41, *v42, *v48, *v49, *v50, *v51, *v52, *v54, *v55, *v57, *v59, *v62,
        *v64, *v65, *v67, *v68, *v69, *v70, *v71, *v72;
    int32_t v27, v29, v31, v32, v56, v58, v60, v61;
    struct s_140c3dbf0_1 *v43;
    int32_t v47;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[144];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -3513665537849438403;
    *(uint64_u *)local_118 = v1;
    v2 = v1 >> 1;
    local_120 = v2;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)local_118 - 1;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_140 = (uint64_t)a1;
    local_f0 = v3;
    v5 = v3 >> 1;
    local_128 = v5;
    local_138 = v4 + 5192;
    v6 = ((char *)(a1)) + v3 * 168;
    local_100 = (uint64_t)v6 + 8;
    local_f8 = (uint64_t)v6;
    v7 = ((char *)(a1)) + v5 * 168;
    local_108 = (uint64_t)v7;
    local_110 = (uint64_t)v7 + 8;
    do {
        v8 = local_120;
        v9 = v8 - 1;
        v10 = ((char *)(a1)) + v9 * 168;
        local_e8 = *(uint32_u *)v10;
        *(ptr_u *)&local_e0[8] = local_d0;
        *(uint64_u *)local_e0 = 4;
        sub_140c3dbf0(((struct s_140003fc0_0 *)(local_e0)), ((struct s_140003fc0_0 *)(((char *)(v10)) + 8)));
        v11 = (void *)local_140;
        v12 = local_128;
        v13 = (void *)local_138;
        local_120 = v9;
        local_130 = v8;
        if (v8 <= v12) {
            v14 = local_120;
            do {
                v15 = v14 << 1;
                v16 = v15 + 2;
                v17 = v15 + 1;
                v9 = *(int32_u *)(((char *)(v11)) + v16 * 168) < *(int32_u *)(((char *)(v11)) + v17 * 168) ? v17 : v16;
                v18 = v9 * 168;
                v19 = ((char *)(v11)) + v14 * 168;
                *(uint32_u *)v19 = *(uint32_u *)(((char *)(v11)) + v18);
                if (v9 == v14) goto continue_b60;
                v20 = ((char *)(v19)) + 12;
                *(uint32_u *)v20 = 0;
                v21 = ((char *)(v19)) + 24;
                v22 = ((char *)(v19)) + 16;
                v23 = *(ptr_u *)v22;
                if (__builtin_expect(!!(v21 != v23 && v23 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v23)));
                    v11 = (void *)local_140;
                    v13 = (void *)local_138;
                    v12 = local_128;
                }
                *(ptr_u *)v22 = v21;
                v24 = v18 + (uint64_t)v11;
                v25 = ((char *)(v19)) + 8;
                *(uint32_u *)v25 = 4;
                v26 = (void *)(v24 + 8);
                v27 = *(uint32_u *)v26;
                v28 = (void *)(v24 + 12);
                v29 = *(uint32_u *)v28;
                if (!(v29 == 0 || v27 > 4)) {
                    if (__builtin_expect(!!(v29 > 4), 0)) {
                        v30 = (void *)sub_144d9c140(4, ((uint64_t)v29 << 2) + ((uint64_t)v29 << 5));
                        if (v30 == NULL) {
                            v30 = v21;
                        }
                        *(ptr_u *)v22 = v30;
                        *(uint32_u *)v25 = v29;
                        v31 = *(uint32_u *)v28;
                        if (v31 == 0) {
                            v32 = 0;
                            v11 = (void *)local_140;
                            v12 = local_128;
                            v13 = (void *)local_138;
                            goto L_b57;
                        }
                        v33 = *(ptr_u *)(v24 + 16);
                        v34 = (uint64_t)v31 * 9;
                        v11 = (void *)local_140;
                        v13 = (void *)local_138;
                        v12 = local_128;
                    } else {
                        v33 = *(ptr_u *)(v24 + 16);
                        v34 = (uint64_t)v29 * 9;
                        v30 = v21;
                    }
                    v35 = ((char *)(v33)) + (v34 << 2);
                    v36 = ((char *)(v30)) + 4;
                    v37 = 0;
                    for (;;) {
                        v38 = ((char *)(v33)) + v37;
                        v39 = ((char *)(v36)) + v37;
                        *(uint8_t *)(((char *)(v39)) - 4) = *(uint8_t *)v38;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v13 = (void *)local_138;
                            v11 = (void *)local_140;
                            v12 = local_128;
                        }
                        if (*(uint64_u *)v13 == 0) {
                            *(v256_u *)v39 = v256(0, 0, 0, 0);
                        }
                        v37 = v37 + 36;
                        *(v256_u *)v39 = *(v256_u *)(((char *)(v38)) + 4);
                        if ((uint64_t)v38 + 36 == (uint64_t)v35) break;
                    }
                    v32 = *(uint32_u *)v28;
                    v30 = *(ptr_u *)v22;
                L_b57:
                    *(uint32_u *)v25 = *(uint32_u *)v26;
                    *(uint32_u *)v26 = 0;
                    *(uint32_u *)v20 = v32;
                    *(uint32_u *)v28 = 0;
                    if (__builtin_expect(!!(v21 != v30 && v30 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v30)));
                        v12 = local_128;
                        v11 = (void *)local_140;
                        v13 = (void *)local_138;
                    }
                } else {
                    *(uint32_u *)v25 = v27;
                    *(uint32_u *)v20 = v29;
                    *(uint32_u *)v28 = 0;
                }
                *(ptr_u *)v22 = v21;
                v40 = (void *)(v24 + 24);
                v41 = (void *)(v24 + 16);
                v42 = *(ptr_u *)v41;
                if (v40 != v42) {
                    *(ptr_u *)v22 = v42;
                    *(ptr_u *)v41 = v40;
                }
                *(uint32_u *)v26 = 4;
            continue_b60:
                v14 = v9;
            } while (v14 < v12);
        }
        if (__builtin_expect(!!((*(uint8_t *)local_118 & 1) == 0 && v9 == v12), 0)) {
            v43 = (struct s_140c3dbf0_1 *)local_100;
            *(uint32_u *)local_108 = *(uint32_u *)local_f8;
            sub_145ebbf80(((struct s_140003fc0_0 *)(local_110)), v43);
            v9 = local_f0;
            v11 = (void *)local_140;
            v13 = (void *)local_138;
        }
        v44 = local_130;
        if (v9 >= v44) {
            for (;;) {
                v45 = (v9 - 1) >> 1;
                v46 = v45 * 168;
                v47 = *(uint32_u *)(((char *)(v11)) + v46);
                if (v47 >= (int32_t)local_e8) break;
                v48 = ((char *)(v11)) + v9 * 168;
                *(uint32_u *)v48 = v47;
                if (v45 == v9) goto continue_b29;
                v49 = ((char *)(v48)) + 12;
                *(uint32_u *)v49 = 0;
                v50 = ((char *)(v48)) + 24;
                v51 = ((char *)(v48)) + 16;
                v52 = *(ptr_u *)v51;
                if (__builtin_expect(!!(v50 != v52 && v52 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v52)));
                    v11 = (void *)local_140;
                    v44 = local_130;
                    v13 = (void *)local_138;
                }
                *(ptr_u *)v51 = v50;
                v53 = v46 + (uint64_t)v11;
                v54 = ((char *)(v48)) + 8;
                *(uint32_u *)v54 = 4;
                v55 = (void *)(v53 + 8);
                v56 = *(uint32_u *)v55;
                v57 = (void *)(v53 + 12);
                v58 = *(uint32_u *)v57;
                if (__builtin_expect(!!(v58 == 0 || v56 > 4), 0)) {
                    *(uint32_u *)v54 = v56;
                    *(uint32_u *)v49 = v58;
                    *(uint32_u *)v57 = 0;
                } else {
                    if (__builtin_expect(!!(v58 > 4), 0)) {
                        v59 = (void *)sub_144d9c140(4, ((uint64_t)v58 << 2) + ((uint64_t)v58 << 5));
                        if (v59 == NULL) {
                            v59 = v50;
                        }
                        *(ptr_u *)v51 = v59;
                        v60 = *(uint32_u *)v57;
                        *(uint32_u *)v54 = v58;
                        if (v60 == 0) {
                            v61 = 0;
                            v44 = local_130;
                            v11 = (void *)local_140;
                            v13 = (void *)local_138;
                            goto L_b26;
                        }
                        v62 = *(ptr_u *)(v53 + 16);
                        v63 = (uint64_t)v60 * 9;
                        v44 = local_130;
                        v11 = (void *)local_140;
                        v13 = (void *)local_138;
                    } else {
                        v62 = *(ptr_u *)(v53 + 16);
                        v63 = (uint64_t)v58 * 9;
                        v59 = v50;
                    }
                    v64 = ((char *)(v62)) + (v63 << 2);
                    v65 = ((char *)(v59)) + 4;
                    v66 = 0;
                    for (;;) {
                        v67 = ((char *)(v62)) + v66;
                        v68 = ((char *)(v65)) + v66;
                        *(uint8_t *)(((char *)(v68)) - 4) = *(uint8_t *)v67;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v13 = (void *)local_138;
                            v44 = local_130;
                            v11 = (void *)local_140;
                        }
                        if (*(uint64_u *)v13 == 0) {
                            *(v256_u *)v68 = v256(0, 0, 0, 0);
                        }
                        v66 = v66 + 36;
                        *(v256_u *)v68 = *(v256_u *)(((char *)(v67)) + 4);
                        if ((uint64_t)v67 + 36 == (uint64_t)v64) break;
                    }
                    v61 = *(uint32_u *)v57;
                    v59 = *(ptr_u *)v51;
                L_b26:
                    *(uint32_u *)v55 = 0;
                    *(uint32_u *)v54 = *(uint32_u *)v55;
                    *(uint32_u *)v49 = v61;
                    *(uint32_u *)v57 = 0;
                    if (v50 != v59 && v59 != NULL) {
                        sub_144d9c130(((uint64_t)(v59)));
                        v44 = local_130;
                        v11 = (void *)local_140;
                        v13 = (void *)local_138;
                    }
                }
                *(ptr_u *)v51 = v50;
                v69 = (void *)(v53 + 24);
                v70 = (void *)(v53 + 16);
                v71 = *(ptr_u *)v70;
                if (v69 != v71) {
                    *(ptr_u *)v51 = v71;
                    *(ptr_u *)v70 = v69;
                }
                *(uint32_u *)v55 = 4;
            continue_b29:
                if (v45 < v44) {
                    v9 = v45;
                    goto L_b8;
                }
                v9 = v45;
            }
        }
    L_b8:
        v72 = ((char *)(v11)) + v9 * 168;
        *(uint32_u *)v72 = local_e8;
        sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)(v72)) + 8)), ((struct s_140003fc0_0 *)(local_e0)));
        *(uint32_u *)&local_e0[4] = 0;
        v73 = *(uint64_u *)&local_e0[8];
        if (__builtin_expect(!!((uint64_t)local_d0 != v73 && v73 != 0), 0)) {
            sub_144d9c130(v73);
        }
        a1 = (void *)local_140;
    } while ((int64_t)local_130 > 1);
    return;
}

void sub_1427b5940(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v6, v13;
    int64_t v2, v3, v4, v5, v7, v14;
    void *v8, *v9, *v11, *v12, *v15, *v17, *v18;
    uint32_t v10;
    int32_t v16;

    *(uint32_u *)a3 = *(uint32_u *)a1;
    sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)(a3)) + 8)), ((struct s_140003fc0_0 *)(((char *)(a1)) + 8)));
    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -3513665537849438403;
    v2 = v1 - 1;
    v3 = v2 >> 1;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v4 = v6 + 1;
            if (*(int32_u *)(((char *)(a1)) + v7 * 168) >= *(int32_u *)(((char *)(a1)) + v4 * 168)) {
                v4 = v7;
            }
            v8 = ((char *)(a1)) + v4 * 168;
            v9 = ((char *)(a1)) + v5 * 168;
            v10 = *(uint32_u *)v8;
            *(uint32_u *)v9 = v10;
            ((struct s_145ebbf80_0 * (*)(FD_ANYARGS))sub_145ebbf80)(((char *)(v9)) + 8, ((char *)(v8)) + 8, v10);
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)v1 & 1) == 0 && v4 == v3) {
        v11 = ((char *)(a1)) + v2 * 168;
        v12 = ((char *)(a1)) + v3 * 168;
        *(uint32_u *)v12 = *(uint32_u *)v11;
        sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)(v12)) + 8)), ((struct s_140003fc0_0 *)(((char *)(v11)) + 8)));
        v4 = v2;
    }
    if (v4 >= 1) {
        do {
            v13 = v4 - 1;
            v14 = v13 >> 1;
            v15 = ((char *)(a1)) + v14 * 168;
            v16 = *(uint32_u *)v15;
            if (v16 >= *(int32_u *)a4) {
                v17 = ((char *)(a1)) + v4 * 168;
                *(uint32_u *)v17 = *(uint32_u *)a4;
                sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)(v17)) + 8)), ((struct s_140003fc0_0 *)(((char *)(a4)) + 8))); return;
            }
            v18 = ((char *)(a1)) + v4 * 168;
            *(uint32_u *)v18 = v16;
            sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)(v18)) + 8)), ((struct s_140003fc0_0 *)(((char *)(v15)) + 8)));
            v4 = v14;
        } while (v13 > 1);
        v4 = 0;
    }
    v17 = ((char *)(a1)) + v4 * 168;
    *(uint32_u *)v17 = *(uint32_u *)a4;
    sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)(v17)) + 8)), ((struct s_140003fc0_0 *)(((char *)(a4)) + 8))); return;
}

void sub_1427b5a90(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v4, *v5, *v6, *v11, *v14, *v15, *v44, *v53, *v55, *v58, *v59, *v60, *v62, *v64, *v66, *v68,
        *v73, *v82, *v84, *v86, *v97, *v99, *v107, *v109, *v112, *v113, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126, *v127, *v128, *v130, *v131, *v133, *v134;
    uint64_t v2, v3, v7, v8, v9, v10, v12, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v38,
        v39, v40, v41, v42, v43, v45, v46, v47, v50, v54, v56, v57, v70, v74, v75, v76, v77, v78, v79,
        v80, v81, v83, v88, v91, v92, v93, v94, v95, v96, v98, v100, v101, v104, v108, v110, v111, v115;
    struct s_1427b5a90_33 *v13, *v16, *v129;
    int32_t v17, v18, v61, v63;
    uint32_t v19, v20, v22, v23, v33, v34, v36, v37, v48, v49, v51, v52, v65, v67, v69, v71, v72, v85,
        v87, v89, v90, v102, v103, v105, v106, v116, v117, v132;
    struct s_1427b5a90_40 *v114;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[168];

    v1 = ((char *)(a3)) - 168;
    *(uint64_u *)&local_e8[160] = a1;
    local_118 = (uint64_t)a3;
    local_120 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -3513665537849438403) >> 1) * 168;
    v4 = ((char *)(a2)) + v3;
    if ((int64_t)v2 < 6721) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 3) * 0xcf3cf3cf3cf3cf3d + 1) >> 3;
        v8 = v7 * 168;
        v5 = ((char *)(a2)) + v8;
        sub_1427b6e30(a2, v5, ((char *)(a2)) + v7 * 336);
        v9 = v7 * 0xffffffffffffff58;
        sub_1427b6e30(((char *)(v4)) + v9, v4, ((char *)(v4)) + v8);
        v6 = ((char *)(v1)) + v9;
        sub_1427b6e30(((char *)(v1)) + v7 * 0xfffffffffffffeb0, v6, v1);
    }
    sub_1427b6e30(v5, v4, v6);
    v10 = local_120;
    while ((uint64_t)v4 > v10) {
        v11 = ((char *)(v4)) - 168;
        if (*(uint32_u *)v4 != *(uint32_u *)v11) break;
        v4 = v11;
    }
    v12 = local_118;
    v13 = (struct s_1427b5a90_33 *)(v3 + (v10 + 168));
    while ((uint64_t)v13 < v12) {
        if (*(uint32_u *)v4 != v13->f0x0_32) break;
        v13 = ((struct s_1427b5a90_33 *)(((char *)((void *)v13)) + 168));
    }
    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_108 = (uint64_t)v4;
    v15 = ((char *)(v14)) + 5192;
    local_110 = (uint64_t)v15;
    v16 = v13;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v13 < v12), 1)) {
            v17 = *(uint32_u *)v4;
            v18 = v13->f0x0_32;
            if (v17 >= v18) {
                if (v17 > v18) goto L_1427b5f75;
                if (__builtin_expect(!!(v16 != v13), 1)) {
                    local_100 = v16->f0x0_32;
                    *(ptr_u *)&local_f8[8] = local_e8;
                    *(uint64_u *)local_f8 = 4;
                    v19 = v16->f0x8_32;
                    v20 = v16->f0xc_32;
                    if (v20 != 0) {
                        if (v19 <= 4) {
                            if (__builtin_expect(!!(v20 > 4), 0)) {
                                v21 = sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 5));
                                if (v21 == 0) {
                                    v21 = (uint64_t)local_e8;
                                }
                                *(uint64_u *)&local_f8[8] = v21;
                                *(uint32_u *)local_f8 = v20;
                                v22 = v16->f0xc_32;
                                if (__builtin_expect(!!(v22 == 0), 0)) {
                                    v23 = 0;
                                    v12 = local_118;
                                    v10 = local_120;
                                    v15 = (void *)local_110;
                                    goto L_b26;
                                }
                                v24 = v16->f0x10_64;
                                v25 = (uint64_t)v22 * 9;
                                v12 = local_118;
                                v10 = local_120;
                                v15 = (void *)local_110;
                            } else {
                                v24 = v16->f0x10_64;
                                v25 = (uint64_t)v20 * 9;
                                v21 = (uint64_t)local_e8;
                            }
                            v26 = v24 + (v25 << 2);
                            v27 = v21 + 4;
                            v28 = 0;
                            for (;;) {
                                v29 = v24 + v28;
                                v30 = v27 + v28;
                                *(uint8_t *)(v30 - 4) = *(uint8_t *)v29;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                    v15 = (void *)local_110;
                                    v12 = local_118;
                                    v10 = local_120;
                                }
                                if (__builtin_expect(!!(*(uint64_u *)v15 == 0), 1)) {
                                    *(v256_u *)v30 = v256(0, 0, 0, 0);
                                }
                                v28 = v28 + 36;
                                *(v256_u *)v30 = *(v256_u *)(v29 + 4);
                                if (v29 + 36 == v26) break;
                            }
                            v23 = v16->f0xc_32;
                            v21 = *(uint64_u *)&local_f8[8];
                        L_b26:
                            *(uint32_u *)local_f8 = v16->f0x8_32;
                            *(uint32_u *)&local_f8[4] = v23;
                            v16->f0x8_32 = 0;
                            v16->f0xc_32 = 0;
                            if ((uint64_t)local_e8 == v21 || v21 == 0) goto L_b27;
                            sub_144d9c130(v21);
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                            goto L_b27;
                        }
                    }
                    *(uint32_u *)local_f8 = v19;
                    *(uint32_u *)&local_f8[4] = v20;
                L_b27:
                    *(ptr_u *)&local_f8[8] = local_e8;
                    v31 = (uint64_t)v16 + 24;
                    v32 = v16->f0x10_64;
                    if (v31 != v32) {
                        *(uint64_u *)&local_f8[8] = v32;
                    }
                    v16->f0x0_32 = v13->f0x0_32;
                    v16->f0x10_64 = v31;
                    v16->f0x8_64 = 4;
                    v33 = v13->f0x8_32;
                    v34 = v13->f0xc_32;
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        if (v33 <= 4) {
                            if (!(v34 > 4)) {
                                v38 = v13->f0x10_64;
                                v39 = (uint64_t)v34 * 9;
                                v35 = v31;
                            } else {
                                v35 = sub_144d9c140(4, ((uint64_t)v34 << 2) + ((uint64_t)v34 << 5));
                                if (v35 == 0) {
                                    v35 = v31;
                                }
                                v16->f0x10_64 = v35;
                                v16->f0x8_32 = v34;
                                v36 = v13->f0xc_32;
                                if (v36 == 0) {
                                    v37 = 0;
                                    v12 = local_118;
                                    v10 = local_120;
                                    v15 = (void *)local_110;
                                    goto L_b40;
                                }
                                v38 = v13->f0x10_64;
                                v39 = (uint64_t)v36 * 9;
                                v12 = local_118;
                                v10 = local_120;
                                v15 = (void *)local_110;
                            }
                            v40 = v38 + (v39 << 2);
                            v41 = v35 + 4;
                            v42 = 0;
                            for (;;) {
                                v43 = v38 + v42;
                                v44 = (void *)(v41 + v42);
                                *(uint8_t *)(((char *)(v44)) - 4) = *(uint8_t *)v43;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                    v15 = (void *)local_110;
                                    v12 = local_118;
                                    v10 = local_120;
                                }
                                if (*(uint64_u *)v15 == 0) {
                                    *(v256_u *)v44 = v256(0, 0, 0, 0);
                                }
                                v42 = v42 + 36;
                                *(v256_u *)v44 = *(v256_u *)(v43 + 4);
                                if (v43 + 36 == v40) break;
                            }
                            v37 = v13->f0xc_32;
                            v35 = v16->f0x10_64;
                        L_b40:
                            v13->f0x8_32 = 0;
                            v16->f0x8_32 = v13->f0x8_32;
                            v16->f0xc_32 = v37;
                            v13->f0xc_32 = 0;
                            if (v31 == v35 || v35 == 0) goto L_b41;
                            sub_144d9c130(v35);
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                            goto L_b41;
                        }
                    }
                    v16->f0x8_32 = v33;
                    v16->f0xc_32 = v34;
                    v13->f0xc_32 = 0;
                L_b41:
                    v16->f0x10_64 = v31;
                    v45 = (uint64_t)v13 + 24;
                    v46 = v13->f0x10_64;
                    if (__builtin_expect(!!(v45 != v46), 0)) {
                        v16->f0x10_64 = v46;
                        v13->f0x10_64 = v45;
                        v46 = v45;
                    }
                    v13->f0x8_32 = 4;
                    v13->f0x0_32 = local_100;
                    if ((void *)&local_100 == v13) {
                        v47 = *(uint64_u *)&local_f8[8];
                    } else {
                        v13->f0xc_32 = 0;
                        if (v45 != v46 && v46 != 0) {
                            sub_144d9c130(v46);
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                        }
                        v13->f0x10_64 = v45;
                        v13->f0x8_32 = 4;
                        v48 = *(uint32_u *)local_f8;
                        v49 = *(uint32_u *)&local_f8[4];
                        if (!(v49 == 0 || v48 > 4)) {
                            if (v49 > 4) {
                                v50 = sub_144d9c140(4, ((uint64_t)v49 << 2) + ((uint64_t)v49 << 5));
                                if (v50 == 0) {
                                    v50 = v45;
                                }
                                v13->f0x10_64 = v50;
                                v13->f0x8_32 = v49;
                                v51 = *(uint32_u *)&local_f8[4];
                                if (v51 == 0) {
                                    v52 = 0;
                                    v12 = local_118;
                                    v10 = local_120;
                                    v15 = (void *)local_110;
                                    goto L_b56;
                                }
                                v53 = *(ptr_u *)&local_f8[8];
                                v54 = (uint64_t)v51 * 9;
                                v12 = local_118;
                                v10 = local_120;
                                v15 = (void *)local_110;
                            } else {
                                v53 = *(ptr_u *)&local_f8[8];
                                v54 = (uint64_t)v49 * 9;
                                v50 = v45;
                            }
                            v55 = ((char *)(v53)) + (v54 << 2);
                            v56 = v50 + 4;
                            v57 = 0;
                            for (;;) {
                                v58 = ((char *)(v53)) + v57;
                                v59 = (void *)(v56 + v57);
                                *(uint8_t *)(((char *)(v59)) - 4) = *(uint8_t *)v58;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v15 = (void *)local_110;
                                    v12 = local_118;
                                    v10 = local_120;
                                }
                                if (*(uint64_u *)v15 == 0) {
                                    *(v256_u *)v59 = v256(0, 0, 0, 0);
                                }
                                v57 = v57 + 36;
                                *(v256_u *)v59 = *(v256_u *)(((char *)(v58)) + 4);
                                if ((uint64_t)v58 + 36 == (uint64_t)v55) break;
                            }
                            v52 = *(uint32_u *)&local_f8[4];
                            v50 = v13->f0x10_64;
                        L_b56:
                            v13->f0x8_32 = *(uint32_u *)local_f8;
                            *(uint32_u *)local_f8 = 0;
                            v13->f0xc_32 = v52;
                            *(uint32_u *)&local_f8[4] = 0;
                            if (v45 != v50 && v50 != 0) {
                                sub_144d9c130(v50);
                                v12 = local_118;
                                v10 = local_120;
                                v15 = (void *)local_110;
                            }
                        } else {
                            v13->f0x8_32 = v48;
                            v13->f0xc_32 = v49;
                            *(uint32_u *)&local_f8[4] = 0;
                        }
                        v13->f0x10_64 = v45;
                        v47 = *(uint64_u *)&local_f8[8];
                        if ((uint64_t)local_e8 != v47) {
                            *(ptr_u *)&local_f8[8] = local_e8;
                            v13->f0x10_64 = v47;
                            v47 = (uint64_t)local_e8;
                        }
                        *(uint32_u *)local_f8 = 4;
                    }
                    *(uint32_u *)&local_f8[4] = 0;
                    if ((uint64_t)local_e8 != v47 && v47 != 0) {
                        sub_144d9c130(v47);
                        v12 = local_118;
                        v10 = local_120;
                        v15 = (void *)local_110;
                    }
                }
                v16 = ((struct s_1427b5a90_33 *)(((char *)((void *)v16)) + 168));
            }
            v13 = ((struct s_1427b5a90_33 *)(((char *)((void *)v13)) + 168));
            continue;
        }
    L_1427b5f75:
        v60 = (void *)local_108;
        *(ptr_u *)&local_e8[152] = v16;
        while ((uint64_t)v60 > v10) {
            v61 = *(uint32_u *)v4;
            v62 = ((char *)(v60)) - 168;
            v63 = *(uint32_u *)v62;
            if (v63 >= v61) {
                if (v63 > v61) goto L_b149;
                v64 = ((char *)(v4)) - 168;
                if (v4 == v60) {
                    v4 = v64;
                    v60 = v62;
                    continue;
                }
                v65 = *(uint32_u *)v64;
                local_108 = (uint64_t)v62;
                local_100 = v65;
                *(ptr_u *)&local_f8[8] = local_e8;
                *(uint64_u *)local_f8 = 4;
                v66 = ((char *)(v4)) - 160;
                v67 = *(uint32_u *)v66;
                v68 = ((char *)(v4)) - 156;
                v69 = *(uint32_u *)v68;
                if (v69 != 0) {
                    if (v67 <= 4) {
                        if (__builtin_expect(!!(v69 > 4), 1)) {
                            v70 = sub_144d9c140(4, ((uint64_t)v69 << 2) + ((uint64_t)v69 << 5));
                            if (v70 == 0) {
                                v70 = (uint64_t)local_e8;
                            }
                            *(uint64_u *)&local_f8[8] = v70;
                            *(uint32_u *)local_f8 = v69;
                            v71 = *(uint32_u *)v68;
                            if (v71 == 0) {
                                v72 = 0;
                                v12 = local_118;
                                v10 = local_120;
                                v73 = (void *)local_108;
                                v15 = (void *)local_110;
                                goto L_b80;
                            }
                            v74 = *(uint64_u *)(((char *)(v4)) - 152);
                            v75 = (uint64_t)v71 * 9;
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                            v73 = (void *)local_108;
                        } else {
                            v74 = *(uint64_u *)(((char *)(v4)) - 152);
                            v75 = (uint64_t)v69 * 9;
                            v70 = (uint64_t)local_e8;
                            v73 = v62;
                        }
                        v76 = v74 + (v75 << 2);
                        v77 = v70 + 4;
                        v78 = 0;
                        for (;;) {
                            v79 = v74 + v78;
                            v80 = v77 + v78;
                            *(uint8_t *)(v80 - 4) = *(uint8_t *)v79;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                v15 = (void *)local_110;
                                v12 = local_118;
                                v10 = local_120;
                                v73 = (void *)local_108;
                            }
                            if (*(uint64_u *)v15 == 0) {
                                *(v256_u *)v80 = v256(0, 0, 0, 0);
                            }
                            v78 = v78 + 36;
                            *(v256_u *)v80 = *(v256_u *)(v79 + 4);
                            if (v79 + 36 == v76) break;
                        }
                        v72 = *(uint32_u *)v68;
                        v70 = *(uint64_u *)&local_f8[8];
                    L_b80:
                        *(uint32_u *)local_f8 = *(uint32_u *)v66;
                        *(uint32_u *)v66 = 0;
                        *(uint32_u *)&local_f8[4] = v72;
                        *(uint32_u *)v68 = 0;
                        if ((uint64_t)local_e8 == v70 || v70 == 0) goto L_b81;
                        sub_144d9c130(v70);
                        v12 = local_118;
                        v10 = local_120;
                        v15 = (void *)local_110;
                        goto L_b81;
                    }
                }
                *(uint32_u *)local_f8 = v67;
                *(uint32_u *)&local_f8[4] = v69;
                v73 = v62;
            L_b81:
                *(ptr_u *)&local_f8[8] = local_e8;
                v81 = (uint64_t)v4 - 144;
                v82 = ((char *)(v4)) - 152;
                v83 = *(uint64_u *)v82;
                if (v81 != v83) {
                    *(uint64_u *)&local_f8[8] = v83;
                }
                *(uint32_u *)v64 = *(uint32_u *)v62;
                *(uint64_u *)v82 = v81;
                *(uint64_u *)v66 = 4;
                v84 = ((char *)(v60)) - 160;
                v85 = *(uint32_u *)v84;
                v86 = ((char *)(v60)) - 156;
                v87 = *(uint32_u *)v86;
                if (v87 != 0) {
                    if (v85 <= 4) {
                        if (v87 > 4) {
                            v88 = sub_144d9c140(4, ((uint64_t)v87 << 2) + ((uint64_t)v87 << 5));
                            if (v88 == 0) {
                                v88 = v81;
                            }
                            *(uint64_u *)v82 = v88;
                            *(uint32_u *)v66 = v87;
                            v89 = *(uint32_u *)v86;
                            if (__builtin_expect(!!(v89 == 0), 1)) {
                                v90 = 0;
                                v12 = local_118;
                                v10 = local_120;
                                v15 = (void *)local_110;
                                goto L_b94;
                            }
                            v91 = *(uint64_u *)(((char *)(v60)) - 152);
                            v92 = (uint64_t)v89 * 9;
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                        } else {
                            v91 = *(uint64_u *)(((char *)(v60)) - 152);
                            v92 = (uint64_t)v87 * 9;
                            v88 = v81;
                        }
                        v93 = v91 + (v92 << 2);
                        v94 = v88 + 4;
                        v95 = 0;
                        for (;;) {
                            v96 = v91 + v95;
                            v97 = (void *)(v94 + v95);
                            *(uint8_t *)(((char *)(v97)) - 4) = *(uint8_t *)v96;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(ptr_u *)&local_e8[144] = v64;
                                sub_1455db994();
                                v15 = (void *)local_110;
                                v64 = *(ptr_u *)&local_e8[144];
                                v12 = local_118;
                                v10 = local_120;
                            }
                            if (*(uint64_u *)v15 == 0) {
                                *(v256_u *)v97 = v256(0, 0, 0, 0);
                            }
                            v95 = v95 + 36;
                            *(v256_u *)v97 = *(v256_u *)(v96 + 4);
                            if (v96 + 36 == v93) break;
                        }
                        v90 = *(uint32_u *)v86;
                        v88 = *(uint64_u *)v82;
                    L_b94:
                        v73 = (void *)local_108;
                        *(uint32_u *)v66 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = 0;
                        *(uint32_u *)v68 = v90;
                        *(uint32_u *)v86 = 0;
                        if (v81 == v88 || v88 == 0) goto L_b95;
                        sub_144d9c130(v88);
                        v12 = local_118;
                        v10 = local_120;
                        v15 = (void *)local_110;
                        goto L_b95;
                    }
                }
                *(uint32_u *)v66 = v85;
                *(uint32_u *)v68 = v87;
                *(uint32_u *)v86 = 0;
            L_b95:
                *(uint64_u *)v82 = v81;
                v98 = (uint64_t)v60 - 144;
                v99 = ((char *)(v60)) - 152;
                v100 = *(uint64_u *)v99;
                if (v98 != v100) {
                    *(uint64_u *)v82 = v100;
                    *(uint64_u *)v99 = v98;
                    v100 = v98;
                }
                *(uint32_u *)v84 = 4;
                *(uint32_u *)v73 = local_100;
                if ((void *)local_f8 == v84) {
                    v101 = *(uint64_u *)&local_f8[8];
                } else {
                    *(uint32_u *)v86 = 0;
                    if (v98 != v100 && v100 != 0) {
                        sub_144d9c130(v100);
                        v12 = local_118;
                        v10 = local_120;
                        v15 = (void *)local_110;
                    }
                    *(uint64_u *)v99 = v98;
                    *(uint32_u *)v84 = 4;
                    v102 = *(uint32_u *)local_f8;
                    v103 = *(uint32_u *)&local_f8[4];
                    if (!(v103 == 0 || v102 > 4)) {
                        if (v103 > 4) {
                            v104 = sub_144d9c140(4, ((uint64_t)v103 << 2) + ((uint64_t)v103 << 5));
                            if (v104 == 0) {
                                v104 = v98;
                            }
                            *(uint64_u *)v99 = v104;
                            *(uint32_u *)v84 = v103;
                            v105 = *(uint32_u *)&local_f8[4];
                            if (v105 == 0) {
                                v106 = 0;
                                v12 = local_118;
                                v10 = local_120;
                                v15 = (void *)local_110;
                                goto L_b110;
                            }
                            v107 = *(ptr_u *)&local_f8[8];
                            v108 = (uint64_t)v105 * 9;
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                        } else {
                            v107 = *(ptr_u *)&local_f8[8];
                            v108 = (uint64_t)v103 * 9;
                            v104 = v98;
                        }
                        v109 = ((char *)(v107)) + (v108 << 2);
                        v110 = v104 + 4;
                        v111 = 0;
                        for (;;) {
                            v112 = ((char *)(v107)) + v111;
                            v113 = (void *)(v110 + v111);
                            *(uint8_t *)(((char *)(v113)) - 4) = *(uint8_t *)v112;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v15 = (void *)local_110;
                                v12 = local_118;
                                v10 = local_120;
                            }
                            if (*(uint64_u *)v15 == 0) {
                                *(v256_u *)v113 = v256(0, 0, 0, 0);
                            }
                            v111 = v111 + 36;
                            *(v256_u *)v113 = *(v256_u *)(((char *)(v112)) + 4);
                            if ((uint64_t)v112 + 36 == (uint64_t)v109) break;
                        }
                        v106 = *(uint32_u *)&local_f8[4];
                        v104 = *(uint64_u *)v99;
                    L_b110:
                        v73 = (void *)local_108;
                        *(uint32_u *)v84 = *(uint32_u *)local_f8;
                        *(uint32_u *)local_f8 = 0;
                        *(uint32_u *)v86 = v106;
                        *(uint32_u *)&local_f8[4] = 0;
                        if (v98 != v104 && v104 != 0) {
                            sub_144d9c130(v104);
                            v12 = local_118;
                            v10 = local_120;
                            v15 = (void *)local_110;
                        }
                    } else {
                        *(uint32_u *)v84 = v102;
                        *(uint32_u *)v86 = v103;
                        *(uint32_u *)&local_f8[4] = 0;
                    }
                    *(uint64_u *)v99 = v98;
                    v101 = *(uint64_u *)&local_f8[8];
                    if ((uint64_t)local_e8 != v101) {
                        *(uint64_u *)v99 = v101;
                        *(ptr_u *)&local_f8[8] = local_e8;
                        v101 = (uint64_t)local_e8;
                    }
                    *(uint32_u *)local_f8 = 4;
                }
                *(uint32_u *)&local_f8[4] = 0;
                if (__builtin_expect(!!((uint64_t)local_e8 != v101 && v101 != 0), 1)) {
                    sub_144d9c130(v101);
                    v4 = v64;
                    v60 = v73;
                    v10 = local_120;
                    v12 = local_118;
                    v15 = (void *)local_110;
                } else {
                    v4 = v64;
                    v60 = v73;
                }
            } else {
                v60 = v62;
            }
        }
    L_b149:
        if ((uint64_t)v13 == v12 && (uint64_t)v60 == v10) {
            v114 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_e8[160]));
            v115 = *(uint64_u *)&local_e8[152];
            v114->f0x0_64 = (uint64_t)v4;
            v114->f0x8_64 = v115;
            return;
        }
        v16 = ((struct s_1427b5a90_33 *)(*(ptr_u *)&local_e8[152]));
        if ((uint64_t)v60 == v10) {
            v116 = *(uint32_u *)v4;
            if (__builtin_expect(!!(v16 == v13), 1)) {
                v117 = v116;
            } else {
                v118 = ((char *)(v4)) + 8;
                local_100 = v116;
                *(ptr_u *)&local_f8[8] = local_e8;
                *(uint64_u *)local_f8 = 4;
                sub_140c3dbf0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140003fc0_0 *)(v118)));
                *(uint32_u *)v4 = v16->f0x0_32;
                sub_145ebbf80(((struct s_140003fc0_0 *)(v118)), ((struct s_140003fc0_0 *)(((char *)((void *)v16)) + 8)));
                v16->f0x0_32 = local_100;
                sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)((void *)v16)) + 8)), ((struct s_140003fc0_0 *)(local_f8)));
                *(uint32_u *)&local_f8[4] = 0;
                v119 = *(ptr_u *)&local_f8[8];
                if (__builtin_expect(!!((void *)local_e8 != v119 && v119 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v119)));
                }
                v117 = *(uint32_u *)v4;
            }
            v120 = ((char *)(v4)) + 8;
            local_100 = v117;
            *(ptr_u *)&local_f8[8] = local_e8;
            *(uint64_u *)local_f8 = 4;
            sub_140c3dbf0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140003fc0_0 *)(v120)));
            *(uint32_u *)v4 = v13->f0x0_32;
            sub_145ebbf80(((struct s_140003fc0_0 *)(v120)), ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 8)));
            v13->f0x0_32 = local_100;
            sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 8)), ((struct s_140003fc0_0 *)(local_f8)));
            *(uint32_u *)&local_f8[4] = 0;
            v121 = *(ptr_u *)&local_f8[8];
            if (__builtin_expect(!!((void *)local_e8 != v121 && v121 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v121)));
            }
            v10 = local_120;
            v12 = local_118;
            local_108 = v10;
            v4 = ((char *)(v4)) + 168;
            v13 = ((struct s_1427b5a90_33 *)(((char *)((void *)v13)) + 168));
            v16 = ((struct s_1427b5a90_33 *)(((char *)((void *)v16)) + 168));
            v15 = (void *)local_110;
        } else {
            v122 = ((char *)(v60)) - 168;
            local_108 = (uint64_t)v122;
            if ((uint64_t)v13 == v12) {
                if (v60 != v4) {
                    v123 = ((char *)(v60)) - 160;
                    local_100 = *(uint32_u *)v122;
                    *(ptr_u *)&local_f8[8] = local_e8;
                    *(uint64_u *)local_f8 = 4;
                    sub_140c3dbf0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140003fc0_0 *)(v123)));
                    v124 = ((char *)(v4)) - 168;
                    v125 = ((char *)(v4)) - 160;
                    *(uint32_u *)v122 = *(uint32_u *)v124;
                    sub_145ebbf80(((struct s_140003fc0_0 *)(v123)), ((struct s_140003fc0_0 *)(v125)));
                    *(uint32_u *)v124 = local_100;
                    sub_145ebbf80(((struct s_140003fc0_0 *)(v125)), ((struct s_140003fc0_0 *)(local_f8)));
                    *(uint32_u *)&local_f8[4] = 0;
                    v126 = *(ptr_u *)&local_f8[8];
                    if ((void *)local_e8 != v126 && v126 != NULL) {
                        sub_144d9c130(((uint64_t)(v126)));
                    }
                }
                v127 = ((char *)(v4)) - 168;
                v128 = ((char *)(v4)) - 160;
                local_100 = *(uint32_u *)v127;
                *(ptr_u *)&local_f8[8] = local_e8;
                *(uint64_u *)local_f8 = 4;
                sub_140c3dbf0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140003fc0_0 *)(v128)));
                v129 = ((struct s_1427b5a90_33 *)(((char *)((void *)v16)) - 168));
                v130 = ((char *)((void *)v16)) - 160;
                *(uint32_u *)v127 = v129->f0x0_32;
                sub_145ebbf80(((struct s_140003fc0_0 *)(v128)), ((struct s_140003fc0_0 *)(v130)));
                v129->f0x0_32 = local_100;
                sub_145ebbf80(((struct s_140003fc0_0 *)(v130)), ((struct s_140003fc0_0 *)(local_f8)));
                *(uint32_u *)&local_f8[4] = 0;
                v131 = *(ptr_u *)&local_f8[8];
                if (__builtin_expect(!!((void *)local_e8 != v131 && v131 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v131)));
                }
                v12 = local_118;
                v10 = local_120;
                v4 = v127;
                v16 = v129;
            } else {
                v132 = v13->f0x0_32;
                *(ptr_u *)&local_e8[144] = v4;
                local_100 = v132;
                *(ptr_u *)&local_f8[8] = local_e8;
                *(uint64_u *)local_f8 = 4;
                sub_140c3dbf0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 8)));
                v133 = ((char *)(v60)) - 160;
                v13->f0x0_32 = *(uint32_u *)v122;
                sub_145ebbf80(((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 8)), ((struct s_140003fc0_0 *)(v133)));
                *(uint32_u *)v122 = local_100;
                sub_145ebbf80(((struct s_140003fc0_0 *)(v133)), ((struct s_140003fc0_0 *)(local_f8)));
                *(uint32_u *)&local_f8[4] = 0;
                v134 = *(ptr_u *)&local_f8[8];
                if (__builtin_expect(!!((void *)local_e8 != v134 && v134 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v134)));
                }
                v13 = ((struct s_1427b5a90_33 *)(((char *)((void *)v13)) + 168));
                v12 = local_118;
                v4 = *(ptr_u *)&local_e8[144];
                v10 = local_120;
            }
            v15 = (void *)local_110;
        }
    }
}

void sub_1427b6e30(void *a1, void *a2, void *a3)
{
    int32_t v1, v2, v6, v10;
    void *v3, *v4, *v7, *v8, *v11;
    uint64_t v5, v9, v12;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[144];

    v1 = *(uint32_u *)a2;
    if (v1 >= *(int32_u *)a1) {
        v2 = v1;
    } else {
        v3 = ((char *)(a2)) + 8;
        local_e0 = v1;
        *(ptr_u *)&local_d8[8] = local_c8;
        *(uint64_u *)local_d8 = 4;
        sub_140c3dbf0(((struct s_140003fc0_0 *)(local_d8)), ((struct s_140003fc0_0 *)(v3)));
        v4 = ((char *)(a1)) + 8;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        sub_145ebbf80(((struct s_140003fc0_0 *)(v3)), ((struct s_140003fc0_0 *)(v4)));
        *(uint32_u *)a1 = local_e0;
        sub_145ebbf80(((struct s_140003fc0_0 *)(v4)), ((struct s_140003fc0_0 *)(local_d8)));
        *(uint32_u *)&local_d8[4] = 0;
        v5 = *(uint64_u *)&local_d8[8];
        if (__builtin_expect(!!((uint64_t)local_c8 != v5 && v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        v2 = *(uint32_u *)a2;
    }
    v6 = *(uint32_u *)a3;
    if (v6 >= v2) {
        return;
    }
    v7 = ((char *)(a3)) + 8;
    local_e0 = v6;
    *(ptr_u *)&local_d8[8] = local_c8;
    *(uint64_u *)local_d8 = 4;
    sub_140c3dbf0(((struct s_140003fc0_0 *)(local_d8)), ((struct s_140003fc0_0 *)(v7)));
    *(uint32_u *)a3 = *(uint32_u *)a2;
    v8 = ((char *)(a2)) + 8;
    sub_145ebbf80(((struct s_140003fc0_0 *)(v7)), ((struct s_140003fc0_0 *)(v8)));
    *(uint32_u *)a2 = local_e0;
    sub_145ebbf80(((struct s_140003fc0_0 *)(v8)), ((struct s_140003fc0_0 *)(local_d8)));
    *(uint32_u *)&local_d8[4] = 0;
    v9 = *(uint64_u *)&local_d8[8];
    if (__builtin_expect(!!((uint64_t)local_c8 != v9 && v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    v10 = *(uint32_u *)a2;
    if (v10 < *(int32_u *)a1) {
        local_e0 = v10;
        *(ptr_u *)&local_d8[8] = local_c8;
        *(uint64_u *)local_d8 = 4;
        sub_140c3dbf0(((struct s_140003fc0_0 *)(local_d8)), ((struct s_140003fc0_0 *)(v8)));
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v11 = ((char *)(a1)) + 8;
        sub_145ebbf80(((struct s_140003fc0_0 *)(v8)), ((struct s_140003fc0_0 *)(v11)));
        *(uint32_u *)a1 = local_e0;
        sub_145ebbf80(((struct s_140003fc0_0 *)(v11)), ((struct s_140003fc0_0 *)(local_d8)));
        *(uint32_u *)&local_d8[4] = 0;
        v12 = *(uint64_u *)&local_d8[8];
        if (__builtin_expect(!!((uint64_t)local_c8 != v12 && v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
    }
    return;
}

struct s_1427b6fc0_0 *sub_1427b6fc0(struct s_1427b6fc0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v8, *v10, *v12, *v13, *v15, *v19, *v25, *v26, *v30, *v32, *v34, *v36, *v40, *v42,
        *v44, *v48, *v50, *v53, *v55, *v59, *v60, *v62, *v66, *v68, *v70, *v72, *v76, *v81, *v83, *v85,
        *v87, *v91, *v92, *v93, *v94, *v95, *v99, *v101, *v102, *v105, *v107, *v109, *v112, *v114, *v115,
        *v117, *v119, *v121, *v122, *v123, *v125, *v127, *v128, *v130, *v132;
    uint64_t v2, v21, v22, v23, v24, v43, v52;
    int32_t v4, v5, v6, v11, v16, v20, v27, v28, v33, v37, v41, v45, v46, v51, v56, v61, v63, v64, v69,
        v73, v77, v78, v79, v84, v88, v96, v97, v103, v104;
    uint32_t v7, v17, v29, v38, v47, v57, v65, v74, v80, v89, v98, v106, v110, v111, v118, v124, v129;
    v256_t v9, v14, v18, v31, v35, v39, v49, v54, v58, v67, v71, v75, v82, v86, v90, v100, v108, v113,
        v116, v120, v126, v131;
    uint8_t local_88[32];
    uint64_t local_60;

    v1 = ((char *)(a3)) - 36;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -8198552921648689607) >> 1) * 36;
    if (!((int64_t)v2 < 1441)) {
        v20 = *(uint32_u *)a2;
        v21 = (v2 >> 2) * 0x8e38e38e38e38e39 + 1;
        v22 = v21 >> 3;
        v23 = v22 + (v21 & 0xfffffffffffffff8);
        v24 = v23 << 2;
        v25 = ((char *)(a2)) + v24;
        v26 = ((char *)(a2)) + (v23 << 3);
        v27 = *(uint32_u *)v25;
        if (v27 >= v20) {
            v28 = v27;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v29 = v20;
            } else {
                local_60 = (uint64_t)v1;
                sub_1455db994();
                v29 = *(uint32_u *)a2;
            }
            v30 = ((char *)(v25)) + 4;
            v31 = *(v256_u *)v30;
            *(v256_u *)local_88 = v31;
            *(uint32_u *)v25 = v29;
            v32 = ((char *)(a2)) + 4;
            *(v256_u *)v30 = *(v256_u *)v32;
            *(uint32_u *)a2 = v27;
            *(v256_u *)v32 = v31;
            v28 = *(uint32_u *)v25;
        }
        v33 = *(uint32_u *)v26;
        if (v33 < v28) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint32_u *)v25;
            }
            v34 = ((char *)(v26)) + 4;
            v35 = *(v256_u *)v34;
            *(v256_u *)local_88 = v35;
            *(uint32_u *)v26 = v28;
            v36 = ((char *)(v25)) + 4;
            *(v256_u *)v34 = *(v256_u *)v36;
            *(uint32_u *)v25 = v33;
            *(v256_u *)v36 = v35;
            v37 = *(uint32_u *)a2;
            if (v33 < v37) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v38 = v37;
                } else {
                    sub_1455db994();
                    v38 = *(uint32_u *)a2;
                }
                v39 = *(v256_u *)v36;
                *(v256_u *)local_88 = v39;
                *(uint32_u *)v25 = v38;
                v40 = ((char *)(a2)) + 4;
                *(v256_u *)v36 = *(v256_u *)v40;
                *(uint32_u *)a2 = v33;
                *(v256_u *)v40 = v39;
            }
        }
        v41 = *(uint32_u *)v3;
        v42 = ((char *)(v3)) + v24;
        v43 = ((-v22 << 3) - v22) << 2;
        v44 = ((char *)(v3)) + v43;
        v45 = *(uint32_u *)v44;
        if (v41 >= v45) {
            v46 = v41;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v47 = v45;
            } else {
                local_60 = (uint64_t)v1;
                sub_1455db994();
                v47 = *(uint32_u *)v44;
            }
            v48 = ((char *)(v3)) + 4;
            v49 = *(v256_u *)v48;
            *(v256_u *)local_88 = v49;
            *(uint32_u *)v3 = v47;
            v50 = ((char *)(v44)) + 4;
            *(v256_u *)v48 = *(v256_u *)v50;
            *(uint32_u *)v44 = v41;
            *(v256_u *)v50 = v49;
            v46 = *(uint32_u *)v3;
        }
        v51 = *(uint32_u *)v42;
        v52 = v22 << 1;
        if (v51 < v46) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                sub_1455db994();
                v46 = *(uint32_u *)v3;
            }
            v53 = ((char *)(v42)) + 4;
            v54 = *(v256_u *)v53;
            *(v256_u *)local_88 = v54;
            *(uint32_u *)v42 = v46;
            v55 = ((char *)(v3)) + 4;
            *(v256_u *)v53 = *(v256_u *)v55;
            *(uint32_u *)v3 = v51;
            *(v256_u *)v55 = v54;
            v56 = *(uint32_u *)v44;
            if (v51 < v56) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v57 = v56;
                } else {
                    local_60 = (uint64_t)v1;
                    sub_1455db994();
                    v57 = *(uint32_u *)v44;
                }
                v58 = *(v256_u *)v55;
                *(v256_u *)local_88 = v58;
                *(uint32_u *)v3 = v57;
                v59 = ((char *)(v44)) + 4;
                *(v256_u *)v55 = *(v256_u *)v59;
                *(uint32_u *)v44 = v51;
                *(v256_u *)v59 = v58;
            }
        }
        v60 = ((char *)(v1)) + v43;
        v61 = *(uint32_u *)v60;
        v62 = ((char *)(v1)) + (((-v52 << 3) - v52) << 2);
        v63 = *(uint32_u *)v62;
        if (v61 >= v63) {
            v64 = v61;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v65 = v63;
            } else {
                sub_1455db994();
                v65 = *(uint32_u *)v62;
            }
            v66 = ((char *)(v60)) + 4;
            v67 = *(v256_u *)v66;
            *(v256_u *)local_88 = v67;
            *(uint32_u *)v60 = v65;
            v68 = ((char *)(v62)) + 4;
            *(v256_u *)v66 = *(v256_u *)v68;
            *(uint32_u *)v62 = v61;
            *(v256_u *)v68 = v67;
            v64 = *(uint32_u *)v60;
        }
        v69 = *(uint32_u *)v1;
        if (v69 < v64) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v64 = *(uint32_u *)v60;
            }
            v70 = ((char *)(a3)) - 32;
            v71 = *(v256_u *)v70;
            *(v256_u *)local_88 = v71;
            *(uint32_u *)v1 = v64;
            v72 = ((char *)(v60)) + 4;
            *(v256_u *)v70 = *(v256_u *)v72;
            *(uint32_u *)v60 = v69;
            *(v256_u *)v72 = v71;
            v73 = *(uint32_u *)v62;
            if (v69 < v73) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v74 = v73;
                } else {
                    sub_1455db994();
                    v74 = *(uint32_u *)v62;
                }
                v75 = *(v256_u *)v72;
                *(v256_u *)local_88 = v75;
                *(uint32_u *)v60 = v74;
                v76 = ((char *)(v62)) + 4;
                *(v256_u *)v72 = *(v256_u *)v76;
                *(uint32_u *)v62 = v69;
                *(v256_u *)v76 = v75;
            }
        }
        v77 = *(uint32_u *)v3;
        v78 = *(uint32_u *)v25;
        if (v77 >= v78) {
            v79 = v77;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v80 = v78;
            } else {
                sub_1455db994();
                v80 = *(uint32_u *)v25;
            }
            v81 = ((char *)(v3)) + 4;
            v82 = *(v256_u *)v81;
            *(v256_u *)local_88 = v82;
            *(uint32_u *)v3 = v80;
            v83 = ((char *)(v25)) + 4;
            *(v256_u *)v81 = *(v256_u *)v83;
            *(uint32_u *)v25 = v77;
            *(v256_u *)v83 = v82;
            v79 = *(uint32_u *)v3;
        }
        v84 = *(uint32_u *)v60;
        if (v84 >= v79) {
            v12 = v3;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v79 = *(uint32_u *)v3;
            }
            v85 = ((char *)(v60)) + 4;
            v86 = *(v256_u *)v85;
            *(v256_u *)local_88 = v86;
            *(uint32_u *)v60 = v79;
            v87 = ((char *)(v3)) + 4;
            *(v256_u *)v85 = *(v256_u *)v87;
            *(uint32_u *)v3 = v84;
            *(v256_u *)v87 = v86;
            v88 = *(uint32_u *)v25;
            if (v84 >= v88) {
                v12 = v3;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v89 = v88;
                } else {
                    sub_1455db994();
                    v89 = *(uint32_u *)v25;
                }
                v90 = *(v256_u *)v87;
                *(v256_u *)local_88 = v90;
                *(uint32_u *)v3 = v89;
                v91 = ((char *)(v25)) + 4;
                *(v256_u *)v87 = *(v256_u *)v91;
                *(uint32_u *)v25 = v84;
                *(v256_u *)v91 = v90;
                v12 = v3;
            }
        }
    } else {
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)a2;
        if (__builtin_expect(!!(v77 >= v78), 0)) {
            v6 = v4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = v5;
            } else {
                sub_1455db994();
                v7 = *(uint32_u *)a2;
            }
            v8 = ((char *)(v3)) + 4;
            v9 = *(v256_u *)v8;
            *(v256_u *)local_88 = v9;
            *(uint32_u *)v3 = v7;
            v10 = ((char *)(a2)) + 4;
            *(v256_u *)v8 = *(v256_u *)v10;
            *(uint32_u *)a2 = v4;
            *(v256_u *)v10 = v9;
            v6 = *(uint32_u *)v3;
        }
        v11 = *(uint32_u *)v1;
        if (__builtin_expect(!!(v84 >= v79), 0)) {
            v12 = v3;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint32_u *)v3;
            }
            v13 = ((char *)(a3)) - 32;
            v14 = *(v256_u *)v13;
            *(v256_u *)local_88 = v14;
            *(uint32_u *)v1 = v6;
            v15 = ((char *)(v3)) + 4;
            *(v256_u *)v13 = *(v256_u *)v15;
            *(uint32_u *)v3 = v11;
            *(v256_u *)v15 = v14;
            v16 = *(uint32_u *)a2;
            if (v11 >= v16) {
                v12 = v3;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v17 = v16;
                } else {
                    sub_1455db994();
                    v17 = *(uint32_u *)a2;
                }
                v18 = *(v256_u *)v15;
                *(v256_u *)local_88 = v18;
                *(uint32_u *)v3 = v17;
                v19 = ((char *)(a2)) + 4;
                *(v256_u *)v15 = *(v256_u *)v19;
                *(uint32_u *)a2 = v11;
                *(v256_u *)v19 = v18;
                v12 = v3;
            }
        }
    }
    while ((uint64_t)v12 > (uint64_t)a2) {
        v92 = ((char *)(v12)) - 36;
        if (*(uint32_u *)v12 != *(uint32_u *)v92) break;
        v12 = v92;
    }
    v93 = ((char *)(v3)) + 36;
    while ((uint64_t)v93 < (uint64_t)a3) {
        if (*(uint32_u *)v12 != *(uint32_u *)v93) break;
        v93 = ((char *)(v93)) + 36;
    }
    v94 = v93;
    v95 = v12;
    for (;;) {
        if ((uint64_t)v93 < (uint64_t)a3) {
            v96 = *(uint32_u *)v12;
            v97 = *(uint32_u *)v93;
            if (v96 >= v97) {
                if (v96 > v97) goto L_1427b76fc;
                if (v93 != v94) {
                    v98 = *(uint32_u *)v94;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v99 = ((char *)(v94)) + 4;
                    v100 = *(v256_u *)v99;
                    *(v256_u *)local_88 = v100;
                    *(uint32_u *)v94 = *(uint32_u *)v93;
                    v101 = ((char *)(v93)) + 4;
                    *(v256_u *)v99 = *(v256_u *)v101;
                    *(uint32_u *)v93 = v98;
                    *(v256_u *)v101 = v100;
                }
                v94 = ((char *)(v94)) + 36;
            }
            v93 = ((char *)(v93)) + 36;
            continue;
        }
    L_1427b76fc:
        if ((uint64_t)v95 <= (uint64_t)a2) {
            v102 = v95;
        } else {
            do {
                v102 = ((char *)(v95)) - 36;
                v103 = *(uint32_u *)v102;
                v104 = *(uint32_u *)v12;
                if (v103 >= v104) {
                    if (v103 > v104) {
                        v102 = v95;
                        goto L_b90;
                    }
                    v105 = ((char *)(v12)) - 36;
                    if (v95 == v12) {
                        v12 = v105;
                        goto continue_b86;
                    }
                    v106 = *(uint32_u *)v105;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v107 = ((char *)(v12)) - 32;
                    v108 = *(v256_u *)v107;
                    *(v256_u *)local_88 = v108;
                    *(uint32_u *)v105 = *(uint32_u *)v102;
                    v109 = ((char *)(v95)) - 32;
                    *(v256_u *)v107 = *(v256_u *)v109;
                    *(uint32_u *)v102 = v106;
                    *(v256_u *)v109 = v108;
                    v12 = v105;
                }
            continue_b86:
                v95 = v102;
            } while ((uint64_t)v95 > (uint64_t)a2);
        }
    L_b90:
        if (v93 == a3 && v102 == a2) {
            a1->f0x0_64 = (uint64_t)v12;
            a1->f0x8_64 = (uint64_t)v94;
            return a1;
        }
        if (v102 == a2) {
            v110 = *(uint32_u *)v12;
            if (v94 == v93) {
                v111 = v110;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v112 = ((char *)(v12)) + 4;
                v113 = *(v256_u *)v112;
                *(v256_u *)local_88 = v113;
                *(uint32_u *)v12 = *(uint32_u *)v94;
                v114 = ((char *)(v94)) + 4;
                *(v256_u *)v112 = *(v256_u *)v114;
                *(uint32_u *)v94 = v110;
                *(v256_u *)v114 = v113;
                v111 = *(uint32_u *)v12;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v115 = ((char *)(v12)) + 4;
            v116 = *(v256_u *)v115;
            *(v256_u *)local_88 = v116;
            *(uint32_u *)v12 = *(uint32_u *)v93;
            v117 = ((char *)(v93)) + 4;
            *(v256_u *)v115 = *(v256_u *)v117;
            *(uint32_u *)v93 = v111;
            *(v256_u *)v117 = v116;
            v93 = ((char *)(v93)) + 36;
            v12 = ((char *)(v12)) + 36;
            v94 = ((char *)(v94)) + 36;
            v95 = a2;
        } else {
            v95 = ((char *)(v102)) - 36;
            if (v93 == a3) {
                if (v102 != v12) {
                    v118 = *(uint32_u *)v95;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v119 = ((char *)(v102)) - 32;
                    v120 = *(v256_u *)v119;
                    *(v256_u *)local_88 = v120;
                    v121 = ((char *)(v12)) - 36;
                    *(uint32_u *)v95 = *(uint32_u *)v121;
                    v122 = ((char *)(v12)) - 32;
                    *(v256_u *)v119 = *(v256_u *)v122;
                    *(uint32_u *)v121 = v118;
                    *(v256_u *)v122 = v120;
                }
                v123 = ((char *)(v12)) - 36;
                v124 = *(uint32_u *)v123;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v125 = ((char *)(v12)) - 32;
                v126 = *(v256_u *)v125;
                *(v256_u *)local_88 = v126;
                v127 = ((char *)(v94)) - 36;
                *(uint32_u *)v123 = *(uint32_u *)v127;
                v128 = ((char *)(v94)) - 32;
                *(v256_u *)v125 = *(v256_u *)v128;
                *(uint32_u *)v127 = v124;
                *(v256_u *)v128 = v126;
                v12 = v123;
                v94 = v127;
            } else {
                v129 = *(uint32_u *)v93;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v130 = ((char *)(v93)) + 4;
                v131 = *(v256_u *)v130;
                *(v256_u *)local_88 = v131;
                *(uint32_u *)v93 = *(uint32_u *)v95;
                v132 = ((char *)(v102)) - 32;
                *(v256_u *)v130 = *(v256_u *)v132;
                *(uint32_u *)v95 = v129;
                *(v256_u *)v132 = v131;
                v93 = ((char *)(v93)) + 36;
            }
        }
    }
}

void sub_1427b7a50(struct s_1427b7a50_0 *a1, struct s_1427b7a50_1 *a2, uint32_t a3)
{
    uint8_t v1, v12, v15, v25, v37, v39, v44, v45;
    uint64_t v2, v5, v6, v8, v9, v10, v11, v14, v18, v19, v20, v21, v24, v27, v31, v33, v34, v36, v38,
        v40, v41, v42, v43, v48;
    uint32_t v3, v22, v29, v32, v47;
    void *v4, *v7, *v26, *v46, *v49;
    bool v13;
    int32_t v16;
    int64_t v17, v51;
    struct s_1427b7a50_34 *v23;
    uint16_t v28;
    struct s_1427b7a50_35 *v30;
    struct s_1427b7a50_36 *v35;
    int8_t v50;
    uint8_t local_d8[145];

    v1 = (uint8_t)a3 & 0xc;
    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        return;
    }
    v3 = a2->f0x8c_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x90_64;
        if (v1 > 7) {
            v5 = (uint64_t)v3 << 3;
            if (((uint8_t)a3 & 4) != 0) {
                v6 = 0;
                do {
                    v7 = (void *)(*(uint64_u *)(((char *)(v4)) + v6) + 504);
                    if ((uint8_t)sub_145567d80(v7, 0) == 0) {
                        return;
                    }
                    v2 = sub_145567d80(v7, 1);
                    if ((uint8_t)v2 == 0) {
                        return;
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            } else {
                v8 = 0;
                do {
                    v2 = sub_145567d80(((void *)(*(uint64_u *)(((char *)(v4)) + v8) + 504)), 0);
                    if ((uint8_t)v2 == 0) {
                        return;
                    }
                    v8 = v8 + 8;
                } while (v5 != v8);
            }
        } else if (((uint8_t)a3 & 4) != 0) {
            v9 = (uint64_t)v3 << 3;
            v10 = 0;
            do {
                v2 = sub_145567d80(((void *)(*(uint64_u *)(((char *)(v4)) + v10) + 504)), 1);
                if ((uint8_t)v2 == 0) {
                    return;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    v11 = (v2 & 0xffffffffffffff00) | a1->f0x3ad_8;
    for (;;) {
        v12 = atomic_cas8((uint64_t)&a1->f0x3ad_8, (uint8_t)v11, (uint8_t)v11 | v1);
        v13 = (uint8_t)v11 == v12;
        v14 = v13 ? v11 : (v11 & 0xffffffffffffff00) | v12;
        if ((uint8_t)v11 != v12) {
            v11 = v14;
        } else {
            break;
        }
    }
    v15 = v1 & ~(uint8_t)v14;
    *(uint8_t *)&local_d8[38] = v15;
    if (v15 == 0) {
        return;
    }
    v16 = a1->f0x1c_32;
    *(uint64_u *)&local_d8[104] = v16;
    if (v16 < 1) {
        return;
    }
    v17 = 0;
    do {
        if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v17 >> 5) << 2) + 900) >> ((uint32_t)v17 & 0x1f)) & 1)) goto continue_b54;
        v18 = a1->f0x20_64 + v17 * 272;
        v19 = *(uint64_u *)(v18 + 144);
        if (v19 == 0) goto continue_b54;
        if (v17 >= (int32_t)a1->f0x1c_32) {
            v20 = 0;
        } else {
            v20 = *(uint32_u *)(v18 + 16);
        }
        v21 = ((uint64_t)(sub_140874540(a2, v20)));
        *(uint64_u *)&local_d8[40] = v21;
        if (v21 == 0) goto continue_b54;
        v22 = *(uint32_u *)(*(uint64_u *)&local_d8[40] + 604);
        if (v22 == 0) goto continue_b54;
        v23 = ((struct s_14084f900_39 *)(*(ptr_u *)(*(uint64_u *)&local_d8[40] + 608)));
        v24 = (uint64_t)v22 << 4;
        while (v23->f0x0_64 != v19) {
            if (v24 == 16) goto continue_b54;
            v23 = ((struct s_14084f900_39 *)(((char *)((void *)v23)) + 16));
            v24 = v24 - 16;
        }
        v25 = v23->f0xa_8;
        *(uint64_u *)&local_d8[48] = v25;
        if (v25 == 0) goto continue_b54;
        v26 = (void *)a1->f0xe0_64;
        v27 = v17 << 4;
        *(ptr_u *)&local_d8[56] = v26;
        v28 = *(uint16_u *)(((char *)(v26)) + v27 + 8);
        *(uint64_u *)&local_d8[96] = v28;
        if (v28 == 0) goto continue_b54;
        v29 = v23->f0x8_16;
        v30 = ((struct s_140096f50_158 *)(*(ptr_u *)&local_d8[40]));
        *(uint64_u *)&local_d8[56] = *(uint64_u *)&local_d8[56] + v27;
        *(ptr_u *)&local_d8[72] = a2;
        *(ptr_u *)&local_d8[64] = a1;
        v31 = (v29 << 4) + v30->f0x270_64;
        *(uint64_u *)&local_d8[80] = a1->f0xf8_64 + v27 + 8;
        v32 = *(uint64_u *)&local_d8[48];
        *(uint64_u *)&local_d8[88] = v31;
        *(uint64_u *)&local_d8[48] = v32 << 4;
        v33 = 0;
        do {
            v34 = *(uint64_u *)&local_d8[48];
            v35 = ((struct s_1427b7a50_36 *)(*(ptr_u *)&local_d8[88]));
            v36 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_d8[80] + (v33 << 3));
            *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_d8[144] = 0;
            for (;;) {
                if (v35->f0x0_64 != v36) goto continue_1427b7caa;
                v37 = v35->f0xf_8;
                *(uint8_t *)&local_d8[39] = v37;
                v38 = ((uint64_t)(sub_1407a9f30(v37)));
                v39 = v35->f0xc_8;
                if (v39 == 0) break;
                v40 = v35->f0x8_16;
                v41 = (uint32_t)v39 << 2;
                v42 = *(uint64_u *)(*(uint64_u *)&local_d8[40] + 640) + (v40 << 2) + 2;
                v43 = 0;
                v44 = *(uint8_t *)&local_d8[38];
                v45 = 0;
                do {
                    v46 = (void *)(v42 + v43);
                    v47 = (uint32_t)*(uint8_t *)v46 & 0xf;
                    if ((*(uint8_t *)(v38 + v47) & v44) == 0) goto continue_b45;
                    v48 = sub_14556cf70(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[40] + 544) + ((uint64_t)*(uint16_u *)(((char *)(v46)) - 2) << 3)));
                    if (v48 != 0) {
                        *(uint64_u *)(local_d8 + ((uint64_t)v47 << 3) + 112) = v48;
                        v45 = v45 | (uint8_t)shl32(1, (uint8_t)v47);
                    }
                    v44 = *(uint8_t *)&local_d8[38];
                continue_b45:
                    v43 = v43 + 4;
                } while (v41 != v43);
                a2 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_d8[72]));
                a1 = ((struct s_140391380_0 *)(*(ptr_u *)&local_d8[64]));
                if (v45 == 0) break;
                v49 = (void *)sub_144e4f780(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_d8[56] + (v33 << 2)));
                if (v49 == NULL) break;
                v50 = *(uint8_t *)&local_d8[39] - 1;
                *(uint8_t *)&local_d8[39] = v50;
                if (v50 < 0) break;
                v51 = *(uint8_t *)&local_d8[39];
                for (;;) {
                    if (((uint32_t)v45 >> ((uint32_t)v51 & 0x1f)) & 1) {
                        sub_142bd3800(v49, (uint8_t)v51, *(uint64_u *)(local_d8 + (v51 << 3) + 112));
                    }
                    if (v51 <= 0) goto break_b53;
                    v51 = v51 - 1;
                }
            continue_1427b7caa:
                if (v34 == 16) break;
                v35 = ((struct s_1427b7a50_36 *)(((char *)((void *)v35)) + 16));
                v34 = v34 - 16;
            }
        break_b53:
            v33 = v33 + 1;
        } while (v33 != *(uint64_u *)&local_d8[96]);
    continue_b54:
        v17 = v17 + 1;
    } while ((uint64_t)v17 != *(uint64_u *)&local_d8[104]);
    return;
}

void sub_1427b7de0(struct s_1427b7de0_0 *a1, struct s_1427b7de0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v16, v17, v18, v19, v23, v25, v27, v28, v30, v32, v33, v34, v36, v39, v45, v47, v52,
        v54, v56, v59, v60, v61, v63, v65, v68, v70, v73, v74, v77, v78, v86, v87, v91, v92, v93, v94,
        v95, v97, v106, v107, v115, v116, v124, v125, v128, v129, v132, v136, v138, v143, v147, v149,
        v152, v154, v159, v176, v177, v182, v213, v215, v223, v224, v225, v229, v230, v231, v233, v237,
        v239, v240, v247, v248, v257, v260, v262, v264, v268, v269, v270, v272, v273, v278, v281, v286,
        v287, v288, v291, v292, v306, v318, v322, v324, v329, v332, v333, v340, v341, v349, v350, v352,
        v358, v362, v363, v364, v365, v368;
    void *v3, *v15, *v20, *v21, *v22, *v29, *v35, *v37, *v38, *v41, *v44, *v46, *v48, *v49, *v50, *v51,
        *v53, *v55, *v57, *v58, *v62, *v67, *v69, *v76, *v101, *v102, *v121, *v139, *v142, *v155, *v158,
        *v166, *v174, *v175, *v222, *v253, *v255, *v261, *v271, *v275, *v295, *v307, *v308, *v316, *v331,
        *v343, *v353, *v360, *v367, *v370;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v218, v238, v263, v265, v266, v267, v274, v276, v277, v284, v285,
        v289, v296, v305, v317, v327, v351;
    struct s_1427b7de0_32 *v11;
    struct s_1427b7de0_33 *v12;
    uint32_t v13, v31, v40, v43, v88, v89, v98, v105, v114, v123, v140, v141, v144, v145, v146, v156,
        v157, v160, v162, v163, v173, v179, v180, v214, v219, v220, v221, v226, v235, v241, v249, v254,
        v256, v279, v280, v283, v290, v293, v294, v310, v311, v312, v313, v319, v320, v323, v328, v330,
        v339, v354, v355, v356, v357, v361, v369;
    uint16_t v14, v26, v66, v100, v134, v150, v314;
    struct s_1427b7de0_34 *v24;
    struct s_1427b7de0_35 *v42;
    struct s_1427b7de0_37 *v64;
    v256_t v71, v72, v75, v79, v80, v81, v82, v83, v85;
    uint128_t v84, v165, v169, v170, v172, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v205, v206, v207, v208, v209, v210,
        v211, v212, v258, v259, v325, v326, v342, v344, v345, v346, v347, v348;
    int32_t v90, v103, v104, v108, v109, v110, v111, v112, v113, v117, v118, v119, v120, v122, v126, v127,
        v298;
    int64_t v96, v131, v167, v168, v228, v232, v303;
    struct s_1427b7de0_38 *v99;
    struct s_1427b7de0_39 *v130;
    struct s_1427b7de0_40 *v133;
    struct s_1427b7de0_41 *v135, *v137;
    struct s_1427b7de0_42 *v148;
    struct s_1427b7de0_43 *v151, *v153;
    struct s_1427b7de0_44 *v161;
    struct s_1427b7de0_45 *v164;
    float v171, v204;
    struct s_1427b7de0_46 *v178;
    struct s_1427b7de0_47 *v181;
    struct s_1427b7de0_48 *v183;
    struct s_1427b7de0_49 *v216;
    struct s_1427b7de0_50 *v217;
    struct s_1427b7de0_52 *v227;
    struct s_1427b7de0_53 *v234;
    struct s_1427b7de0_54 *v236;
    struct s_1427b7de0_57 *v242;
    struct s_1427b7de0_56 *v243, *v245;
    struct s_1427b7de0_55 *v244;
    struct s_1427b7de0_59 *v246;
    struct s_1427b7de0_61 *v250;
    struct s_1427b7de0_60 *v251, *v252;
    struct s_1427b7de0_63 *v282;
    struct s_1427b7de0_64 *v297;
    struct s_1427b7de0_65 *v299;
    struct s_1453ffd00_0 *v300;
    struct s_1453ffd00_2 *v301;
    struct s_1453ffd00_3 *v302;
    struct s_1427b7de0_66 *v304;
    struct s_1427b7de0_67 *v309;
    struct s_1427b7de0_68 *v315;
    struct s_1427b9e60_0 *v321;
    struct s_1427b7de0_70 *v334;
    struct s_1427b7de0_71 *v335;
    struct s_1427b7de0_72 *v336;
    struct s_1427b7de0_73 *v337;
    struct s_1427b7de0_74 *v338;
    struct s_1427b7de0_77 *v359;
    struct s_1427b7de0_78 *v366;
    struct s_1427b7de0_79 *v371;
    uint8_t local_378[128];
    uint8_t local_2f8[12];
    uint8_t local_2e8[48];
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[16];
    uint8_t local_298[32];
    uint32_t local_278;
    uint8_t local_218[33];
    uint8_t local_1f0[16];
    uint8_t local_1e0[24];
    uint8_t local_1c8[16];
    uint8_t local_1b8[128];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)&local_1b8[112] = a3;
    *(ptr_u *)&local_138[72] = a1;
    a1->f0x3ae_8 = 1;
    *(ptr_u *)&local_1e0[16] = a2;
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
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
    v11 = ((struct class_14633bd40 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v11 == NULL) {
        return;
    }
    sub_140867090(v11);
    v12 = ((struct s_1427b7de0_33 *)(*(ptr_u *)&local_138[72]));
    *(ptr_u *)&local_138[16] = v11;
    v13 = v12->f0x1c_32;
    if (v13 > v12->f0xea_16) {
        v14 = v12->f0xe8_16;
        v15 = (void *)v12->f0xe0_64;
        v16 = (int64_t)(int32_t)v13 << 4;
        v17 = sub_144d9c140(8, v16);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v11 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
            v18 = (uint32_t)v14 << 4;
            v19 = 0;
            for (;;) {
                v20 = (void *)(v17 + v19);
                if (v20 != NULL) {
                    v21 = ((char *)(v15)) + v19;
                    *(uint64_u *)v20 = *(uint64_u *)v21;
                    v22 = ((char *)(v21)) + 8;
                    *(uint32_u *)(((char *)(v20)) + 8) = *(uint32_u *)v22;
                    *(uint64_u *)v21 = 0;
                    *(uint32_u *)v22 = 0;
                }
                v19 = v19 + 16;
                if (v18 == v19) break;
            }
        }
        if (v13 != v14) {
            v23 = (uint32_t)v14 << 4;
            v24 = (struct s_1427b7de0_34 *)(v17 + v23);
            v25 = v16 - v23;
            do {
                if (v24 != NULL) {
                    v24->f0x0_64 = 0;
                    v24->f0x8_32 = 0;
                }
                v24 = ((struct s_14001b020_1 *)(((char *)((void *)v24)) + 16));
                v25 = v25 - 16;
            } while (v25 != 0);
        }
        v12 = ((struct s_1427b7de0_33 *)(*(ptr_u *)&local_138[72]));
        v26 = v12->f0xea_16;
        if (v26 != 0) {
            v27 = (uint32_t)v26 << 4;
            v28 = 0;
            do {
                v29 = ((char *)(v15)) + v28;
                if (*(uint16_u *)(((char *)(v29)) + 10) == 0) goto continue_b20;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                    v12 = ((struct s_1427b7de0_33 *)(*(ptr_u *)&local_138[72]));
                }
            continue_b20:
                v28 = v28 + 16;
            } while (v27 != v28);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
            v12 = ((struct s_1427b7de0_33 *)(*(ptr_u *)&local_138[72]));
        }
        v12->f0xea_16 = v13;
        v12->f0xe0_64 = v17;
    }
    v12->f0xe8_16 = v13;
    *(uint64_u *)&local_1b8[120] = v13;
    v31 = v12->f0xf4_32;
    if (v31 >= v13) {
        if (v31 <= v13) {
            v32 = v13;
            v33 = (int32_t)v13;
        } else {
            v34 = (uint64_t)v31 << 4;
            v35 = *(ptr_u *)(*(uint64_u *)&local_138[72] + 248);
            v36 = (uint64_t)v13 << 4;
            do {
                v37 = ((char *)(v35)) + v36;
                *(uint32_u *)(((char *)(v37)) + 4) = 0;
                v38 = ((char *)(v37)) + 8;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v38 = 0;
                v36 = v36 + 16;
            } while (v34 != v36);
            v32 = v13;
            v33 = (int32_t)v13;
        }
    } else {
        if (__builtin_expect(!!(v12->f0xf0_32 >= v13), 0)) {
            v40 = v31;
            v32 = v13;
            v41 = (void *)v12->f0xf8_64;
            v33 = (int32_t)v13;
        } else {
            v41 = (void *)sub_144d9c140(8, (uint64_t)v13 << 4);
            v42 = ((struct s_1427b7de0_35 *)(*(ptr_u *)&local_138[72]));
            v43 = v42->f0xf4_32;
            if (v43 == 0) {
                v32 = v13;
                v33 = (int32_t)v13;
            } else {
                v44 = (void *)v42->f0xf8_64;
                *(uint64_u *)&local_138[56] = (int32_t)v13;
                v45 = (uint64_t)v43 << 4;
                v46 = ((char *)(v41)) + 8;
                v47 = 0;
                v48 = v41;
                do {
                    if ((uint64_t)v41 + v47 == 0) goto continue_b37;
                    v49 = ((char *)(v46)) + v47;
                    v50 = ((char *)(v49)) - 8;
                    *(uint128_u *)v50 = 0;
                    v51 = ((char *)(v44)) + v47;
                    v52 = *(uint64_u *)v51;
                    if (__builtin_expect(!!((((uint32_t)v52 != 0) | ((uint32_t)(v52 >> 32) == 0)) != 1), 0)) {
                        *(uint64_u *)v49 = 0;
                        *(uint32_u *)v50 = 0;
                        v53 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v52 >> 32) << 3);
                        *(ptr_u *)v49 = v53;
                        if (__builtin_expect(!!(v53 == NULL), 1)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v50 = (uint32_t)(v52 >> 32);
                        memcpy(v53, ((void *)(*(uint64_u *)(((char *)(v51)) + 8))), (uint64_t)*(uint32_u *)(((char *)(v51)) + 4) << 3);
                        v54 = *(uint64_u *)v49;
                        v49 = ((char *)(v48)) + 8;
                        *(uint64_u *)v50 = *(uint64_u *)v51;
                        *(uint64_u *)v51 = 0;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                    } else {
                        *(uint64_u *)v50 = v52;
                        *(uint64_u *)v51 = 0;
                    }
                    *(uint64_u *)v49 = 0;
                    v55 = ((char *)(v51)) + 8;
                    *(uint64_u *)v49 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = 0;
                    *(uint32_u *)v51 = 0;
                continue_b37:
                    v47 = v47 + 16;
                    v48 = ((char *)(v48)) + 16;
                } while (v45 != v47);
                v11 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
                v32 = *(uint64_u *)&local_1b8[120];
                v33 = *(uint64_u *)&local_138[56];
                v56 = 0;
                v42 = ((struct s_1427b7de0_35 *)(*(ptr_u *)&local_138[72]));
                do {
                    v57 = ((char *)(v44)) + v56;
                    *(uint32_u *)(((char *)(v57)) + 4) = 0;
                    v58 = ((char *)(v57)) + 8;
                    v59 = *(uint64_u *)v58;
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                        v42 = ((struct s_1427b7de0_35 *)(*(ptr_u *)&local_138[72]));
                    }
                    *(uint32_u *)v57 = 0;
                    *(uint64_u *)v58 = 0;
                    v56 = v56 + 16;
                } while (v45 != v56);
            }
            v60 = v42->f0xf8_64;
            if (v60 != 0) {
                sub_144d9c130(v60);
                v42 = ((struct s_1427b7de0_35 *)(*(ptr_u *)&local_138[72]));
            }
            v42->f0xf8_64 = (uint64_t)v41;
            v42->f0xf0_32 = v32;
            v40 = v42->f0xf4_32;
        }
        if (v40 != (uint32_t)v32) {
            v61 = (uint64_t)v40 << 4;
            v62 = ((char *)(v41)) + v61;
            v63 = (v32 << 4) - v61;
            do {
                if (v62 != NULL) {
                    *(uint128_u *)v62 = 0;
                }
                v62 = ((char *)(v62)) + 16;
                v63 = v63 - 16;
            } while (v63 != 0);
        }
    }
    v64 = ((struct s_1427b7de0_37 *)(*(ptr_u *)&local_138[72]));
    v64->f0xf4_32 = v32;
    if ((uint32_t)v32 <= v64->f0x11a_16) {
        v65 = v32;
    } else {
        v66 = v64->f0x118_16;
        v67 = (void *)v64->f0x110_64;
        v68 = v33 << 2;
        *(uint64_u *)&local_138[56] = v33;
        v69 = (void *)sub_144d9c140(4, v68);
        if (__builtin_expect(!!(v66 != 0), 0)) {
            memcpy(v69, v67, (uint64_t)v66 << 2);
        }
        if ((uint32_t)v32 != v66) {
            v70 = (uint32_t)v66 << 2;
            v71 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v72 = v_eq32x8(v71, v71);
            v73 = v68 - v70 - 4;
            v74 = ((v73 >> 2) + 8) & 0xfffffffffffffff8;
            v75 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v76 = ((char *)(v69)) + v70;
            v77 = 0;
            do {
                v78 = v77 + 8;
                v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 24), (uint128_t)((uint64_t)v76 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v76 + 16), (uint128_t)((uint64_t)v76 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 8), (uint128_t)((uint64_t)v76 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)((uint64_t)v76 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v81 = xor256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), v72);
                v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v75)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v75)));
                v83 = xor256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), v72);
                v84 = (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81)));
                v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v76,   0,   trunc128_256(v85),   0,   extract128_256(v85, 128));
                v76 = ((char *)(v76)) + 32;
                v77 = v78;
            } while (v74 != v77);
            xmm8 = trunc128_256(v83);
        }
        if (v67 != NULL) {
            sub_144d9c130(((uint64_t)(v67)));
        }
        v64 = ((struct s_1427b7de0_37 *)(*(ptr_u *)&local_138[72]));
        v64->f0x11a_16 = v32;
        v64->f0x110_64 = (uint64_t)v69;
        v65 = *(uint64_u *)&local_138[56];
    }
    v64->f0x118_16 = v32;
    __chkstk();
    *(ptr_u *)&local_138[40] = local_378;
    v86 = ((v65 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v87 = (uint64_t)local_378 - v86;
    v88 = v11->f0x1e4_32;
    v89 = v11->f0x1ec_32;
    *(uint64_u *)&local_1b8[64] = v87;
    *(uint32_u *)&local_1b8[24] = v88;
    *(uint32_u *)&local_1b8[28] = v89;
    sub_142bdd690(v11, 0xffffffff);
    v11->f0x1ec_32 = 0xffffffff;
    if ((int32_t)v32 < 1) {
        *(uint64_u *)&local_1b8[56] = 0;
        *(uint32_u *)&local_138[52] = 0xffffffff;
        v90 = 0xffffffff;
        v91 = 0;
    } else {
        v92 = (int32_t)v64->f0x1c_32;
        v93 = *(uint32_u *)&g_149a9c824;
        v94 = *(uint32_u *)&g_149a9c854;
        *(uint32_u *)&local_138[56] = 32;
        *(uint32_u *)&local_138[52] = 0xffffffff;
        *(uint64_u *)&local_1b8[56] = 0;
        *(uint64_u *)&local_138[24] = v92;
        v95 = v64->f0x20_64;
        *(uint64_u *)&local_1b8[32] = v93;
        *(uint64_u *)&local_138[32] = v94;
        *(uint64_u *)&local_1b8[88] = v95;
        v96 = 0;
        v90 = 0xffffffff;
        v97 = 0;
        do {
            *(uint64_u *)&local_1b8[80] = v96;
            if (v96 >= *(int64_u *)&local_138[24]) {
                v98 = 0;
            } else {
                v98 = *(uint32_u *)(*(uint64_u *)&local_1b8[88] + *(uint64_u *)&local_1b8[80] * 272 + 16);
            }
            v99 = (struct s_1427b7de0_38 *)sub_1427a9dd0(((struct s_140183fc0_32 *)(*(uint64_u *)&local_1b8[112])), v98, 0);
            if (v99 != NULL) {
                v100 = v99->f0x1c_16;
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1427a4dd0)(v100, 0x864b03ae, 0)   == 0) {
                    if ((uint8_t)sub_1427a4dd0(v100, 0x44d2709f) == 0) goto L_b92;
                }
                if ((uint8_t)sub_1427b9dd0(v100, 0xac574d8c) != 0) {
                    v101 = (void *)&g_1465c3420;
                } else if ((uint8_t)sub_1427b9dd0(v100, 0xebc6436d) != 0) {
                    v101 = (void *)&g_1465c3424;
                } else if ((uint8_t)sub_1427b9dd0(v100, 0x6b4d24e6) != 0) {
                    v101 = (void *)&g_1465c3428;
                } else {
                    if ((uint8_t)sub_1427b9dd0(v100, 0x8cd98028) == 0) {
                        if ((uint8_t)sub_1427a4dd0(v100, 0xac574d8c) != 0) {
                            v102 = (void *)&g_1465c3420;
                        } else if ((uint8_t)sub_1427a4dd0(v100, 0xebc6436d) != 0) {
                            v102 = (void *)&g_1465c3424;
                        } else if ((uint8_t)sub_1427a4dd0(v100, 0x6b4d24e6) != 0) {
                            v102 = (void *)&g_1465c3428;
                        } else {
                            if ((uint8_t)sub_1427a4dd0(v100, 0x8cd98028) == 0) goto L_b92;
                            v102 = (void *)&g_1465c342c;
                        }
                        if (v93 == 0) {
                            v103 = 0xffffffff;
                            v104 = *(uint32_u *)&local_138[52];
                            *(uint32_u *)&local_138[52] = v104 <= v103 ? v103 : v104;
                            goto L_b92;
                        }
                        v105 = *(uint32_u *)v102;
                        v106 = 0;
                        for (;;) {
                            v107 = *(uint64_u *)(g_149a9c828 + (v106 << 3));
                            if (v105 == (uint32_t)v107) break;
                            v106 = v106 + 1;
                            if (v93 == v106) {
                                v108 = 0xffffffff;
                                v109 = *(uint32_u *)&local_138[52];
                                *(uint32_u *)&local_138[52] = v109 <= v108 ? v108 : v109;
                                goto L_b92;
                            }
                        }
                        v110 = (uint32_t)(v107 >> 32);
                        v111 = *(uint32_u *)&local_138[52];
                        *(uint32_u *)&local_138[52] = v111 <= v110 ? v110 : v111;
                        goto L_b92;
                    }
                    v101 = (void *)&g_1465c342c;
                }
                if (!(v93 == 0)) {
                    v114 = *(uint32_u *)v101;
                    v115 = 0;
                    for (;;) {
                        v116 = *(uint64_u *)(g_149a9c828 + (v115 << 3));
                        if (v114 == (uint32_t)v116) break;
                        v115 = v115 + 1;
                        if (v93 == v115) {
                            v117 = 0xffffffff;
                            v118 = *(uint32_u *)&local_138[52];
                            *(uint32_u *)&local_138[52] = v118 <= v117 ? v117 : v118;
                            goto L_b92;
                        }
                    }
                    v119 = (uint32_t)(v116 >> 32);
                    v120 = *(uint32_u *)&local_138[52];
                    *(uint32_u *)&local_138[52] = v120 <= v119 ? v119 : v120;
                } else {
                    v112 = 0xffffffff;
                    v113 = *(uint32_u *)&local_138[52];
                    *(uint32_u *)&local_138[52] = v113 <= v112 ? v112 : v113;
                }
            L_b92:
                if ((uint8_t)sub_1427a4dd0(v100, 0x93ad0c36) != 0) {
                    v121 = (void *)&g_1465c3450;
                } else if ((uint8_t)sub_1427a4dd0(v100, 0x610557f4) != 0) {
                    v121 = (void *)&g_1465c3454;
                } else {
                    if ((uint8_t)sub_1427a4dd0(v100, 0) == 0) goto L_b102;
                    v121 = (void *)&g_1465c3458;
                }
                if (v94 == 0) {
                    v122 = 0xffffffff;
                    v90 = v90 <= v122 ? v122 : v90;
                } else {
                    v123 = *(uint32_u *)v121;
                    v124 = 0;
                    for (;;) {
                        v125 = *(uint64_u *)(g_149a9c858 + (v124 << 3));
                        if (v123 == (uint32_t)v125) break;
                        v124 = v124 + 1;
                        if (__builtin_expect(!!(v94 == v124), 1)) {
                            v126 = 0xffffffff;
                            v90 = v90 <= v126 ? v126 : v90;
                            goto L_b102;
                        }
                    }
                    v127 = (uint32_t)(v125 >> 32);
                    v90 = v90 <= v127 ? v127 : v90;
                }
            L_b102:
                v128 = sub_1427a4dd0(v100, 0xa1c55fcc);
                v129 = *(uint64_u *)&local_1b8[56];
                *(uint64_u *)&local_1b8[56] = (v129 & 0xffffffffffffff00) | ((uint8_t)v129 | (uint8_t)v128);
            }
            *(uint32_u *)&local_138[68] = v90;
            v130 = (struct s_1427b7de0_39 *)sub_140874540(((struct s_1407c6c60_1 *)(*(uint64_u *)&local_1b8[112])), v98);
            if (__builtin_expect(!!(v130 == NULL), 1)) {
                v91 = (uint32_t)v97;
            } else {
                v131 = *(uint64_u *)&local_1b8[80];
                v132 = v131 >= *(int64_u *)&local_138[24] ? 0 : *(uint64_u *)&local_1b8[88] + v131 * 272 + 16;
                v133 = (struct s_1427b7de0_40 *)sub_140065fb0(v130->f0x10c_8, v98);
                if (v133 == NULL) {
                    v91 = (uint32_t)v97;
                } else {
                    *(ptr_u *)&local_1b8[104] = v130;
                    for (;;) {
                        v134 = v133->f0x38_16;
                        if (v134 == 0) {
                            v91 = (uint32_t)v97;
                        } else {
                            v135 = (struct s_1427b7de0_41 *)v133->f0x30_64;
                            v136 = v134;
                            v137 = v135;
                            do {
                                v138 = v136 >> 1;
                                v139 = ((char *)((void *)v137)) + ((v138 + (v136 & 0xfffffffffffffffe)) << 3);
                                v140 = *(uint32_u *)v139;
                                v136 = v140 > 0x2c9c1f83 ? v138 : ~v138 + v136;
                                v137 = (struct s_1427b7de0_41 *)(v140 < 0x2c9c1f84 ? (uint64_t)v139 + 24 : (uint64_t)v137);
                            } while ((int64_t)v136 > 0);
                            if (__builtin_expect(!!((uint64_t)v137 == (uint64_t)v135 + (uint64_t)v134 * 24), 0)) {
                                v91 = (uint32_t)v97;
                            } else if (v137->f0x0_32 != 0x2c9c1f84) {
                                v91 = (uint32_t)v97;
                            } else {
                                v141 = v137->f0xc_32;
                                if (v141 == 0) {
                                    v91 = (uint32_t)v97;
                                } else {
                                    v142 = (void *)v137->f0x10_64;
                                    v143 = (uint32_t)v97;
                                    v144 = v141 + v97;
                                    if (__builtin_expect(!!(v144 > *(uint32_u *)&local_138[56]), 1)) {
                                        *(uint32_u *)&local_138[56] = v144;
                                        if ((uint32_t)v97 != 0) {
                                            memcpy(0, ((void *)(*(uint64_u *)&local_138[40])), v143 << 2);
                                            *(uint32_u *)&local_138[56] = v144;
                                        }
                                    }
                                    memcpy(((void *)(*(uint64_u *)&local_138[40] + (v143 << 2))), v142, (uint64_t)v141 << 2);
                                    v91 = v144;
                                }
                            }
                        }
                        v145 = v133->f0x4_32;
                        if (v145 == 0) break;
                        v146 = v133->f0xc_32;
                        if (v146 == 0) {
                            v147 = v145;
                            goto continue_b133;
                        }
                        v148 = (struct s_1427b7de0_42 *)v133->f0x10_64;
                        v149 = (uint64_t)v146 * 184 + (uint64_t)v148;
                        do {
                            if (v148->f0x0_32 != *(uint32_u *)(v132 + 8)) goto continue_b131;
                            v150 = v148->f0xb0_16;
                            if (v150 == 0) goto continue_b131;
                            v151 = (struct s_1427b7de0_43 *)v148->f0xa8_64;
                            v152 = v150;
                            v153 = v151;
                            do {
                                v154 = v152 >> 1;
                                v155 = ((char *)((void *)v153)) + ((v154 + (v152 & 0xfffffffffffffffe)) << 3);
                                v156 = *(uint32_u *)v155;
                                v152 = v156 > 0x2c9c1f83 ? v154 : ~v154 + v152;
                                v153 = (struct s_1427b7de0_43 *)(v156 < 0x2c9c1f84 ? (uint64_t)v155 + 24 : (uint64_t)v153);
                            } while ((int64_t)v152 > 0);
                            if ((uint64_t)v153 == (uint64_t)v151 + (uint64_t)v150 * 24 || v153->f0x0_32 != 0x2c9c1f84) goto continue_b131;
                            v157 = v153->f0xc_32;
                            if (v157 == 0) goto continue_b131;
                            v158 = (void *)v153->f0x10_64;
                            v159 = (uint32_t)v91;
                            v160 = v157 + v91;
                            if (__builtin_expect(!!(v160 > *(uint32_u *)&local_138[56]), 1)) {
                                *(uint32_u *)&local_138[56] = v160;
                                if ((uint32_t)v91 != 0) {
                                    *(ptr_u *)&local_1b8[96] = v158;
                                    memcpy(0, ((void *)(*(uint64_u *)&local_138[40])), v159 << 2);
                                    v158 = *(ptr_u *)&local_1b8[96];
                                    *(uint32_u *)&local_138[56] = v160;
                                }
                            }
                            memcpy(((void *)(*(uint64_u *)&local_138[40] + (v159 << 2))), v158, (uint64_t)v157 << 2);
                            v91 = v160;
                        continue_b131:
                            v148 = ((struct s_1427b7de0_42 *)(((char *)((void *)v148)) + 184));
                        } while ((uint64_t)v148 != v149);
                        v130 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_1b8[104]));
                        v147 = v133->f0x4_32;
                    continue_b133:
                        v133 = (struct s_1427b7de0_40 *)sub_140065fb0(v130->f0x10c_8, v147);
                        if (v133 == NULL) break;
                        v97 = (uint32_t)v91;
                    }
                }
            }
            v90 = *(uint32_u *)&local_138[68];
            v96 = *(uint64_u *)&local_1b8[80] + 1;
            v93 = *(uint64_u *)&local_1b8[32];
            v94 = *(uint64_u *)&local_138[32];
            v97 = (uint32_t)v91;
        } while ((uint64_t)v96 != *(uint64_u *)&local_1b8[120]);
    }
    *(uint32_u *)&local_138[68] = v90;
    v161 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
    sub_142bdd690(v161, *(uint32_u *)&local_138[52]);
    *(uint64_u *)local_2f8 = *(uint64_u *)&local_138[40];
    *(uint32_u *)&local_2f8[8] = v91;
    sub_142bdd510(v161, ((struct s_140004ce0_1 *)(local_2f8)));
    if (*(int32_u *)&local_1b8[120] < 1) {
        sub_141fcc4d0(v161);
        v162 = 0;
        v163 = 0;
    } else {
        v164 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_138[72]));
        v165 = v_eq32x4(xmm8, xmm8);
        v166 = (void *)v164->f0x20_64;
        v167 = (int32_t)v164->f0x1c_32;
        v168 = 0;
        v162 = 0;
        v163 = 0;
        v169 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v170 = 0;
        v171 = 0.0f;
        v172 = 0;
        v173 = 0;
        do {
            v174 = ((char *)(v166)) + v168 * 272;
            v175 = *(ptr_u *)(((char *)(v174)) + 88);
            if (__builtin_expect(!!(v175 != NULL), 0)) {
                *(uint64_u *)(*(uint64_u *)&local_1b8[64] + ((uint64_t)v162 << 3)) = *(uint64_u *)v175;
                v162 = v162 + 1;
            }
            v176 = *(uint64_u *)(((char *)(v174)) + 144);
            if (v176 == 0) goto continue_b159;
            if (v168 >= v167) {
                v177 = 0;
            } else {
                v177 = *(uint32_u *)(((char *)(v174)) + 16);
            }
            v178 = (struct s_1427b7de0_46 *)sub_140874540(((struct s_1407c6c60_1 *)(*(uint64_u *)&local_1b8[112])), v177);
            if (v178 == NULL) goto continue_b159;
            v179 = v178->f0x25c_32;
            if (v179 == 0) {
                v180 = 0;
            } else {
                v181 = (struct s_1427b7de0_47 *)v178->f0x260_64;
                v182 = (uint64_t)v179 << 4;
                while (v181->f0x0_64 != v176) {
                    if (__builtin_expect(!!(v182 == 16), 1)) {
                        v180 = 0;
                        goto L_b153;
                    }
                    v181 = ((struct s_141d79350_1 *)(((char *)((void *)v181)) + 16));
                    v182 = v182 - 16;
                }
                v180 = v181->f0xa_8;
            }
        L_b153:
            v163 = v163 + v180;
            v183 = (struct s_1427b7de0_48 *)sub_142bd0d30(v176);
            if (v183 == NULL) goto continue_b159;
            v184 = *(uint128_t *)v183;
            v185 = v_fmul32x4(v184, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v186 = v_ftosi_rtz32x4(v_fadd32x4(v185, (v185 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v187 = v_sitof32x4(v186);
            v188 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v187, v_fmuladd32x4(v187, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v184, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v189 = v_fmul32x4(v188, v188);
            v190 = v_fmuladd32x4(v_fmul32x4(v189, v188), v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v188);
            v191 = v186 & u128(0x100000001, 0x100000001);
            v192 = v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v193 = v_select32x4(v_eq32x4(v191, 0), v190, v192);
            v194 = v_select32x4(v_sub32x4(0, v191), v190, v192);
            v195 = v_select32x4(v_eq32x4(v186 & u128(0x200000002, 0x200000002), 0), v193, v193 ^ u128(0x8000000080000000, 0x8000000080000000));
            v196 = v_select32x4(v_eq32x4(v_sub32x4(v186, v165) & u128(0x200000002, 0x200000002), 0), v194, v194 ^ u128(0x8000000080000000, 0x8000000080000000));
            v197 = (uint32_t)v195;
            v198 = (uint32_t)v196;
            v199 = v_shuffle32x4(v195, v196, 2, 2, 6, 6);
            v200 = v_shuffle32x4(v196, v195, 2, 2, 6, 6);
            v201 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v196, 1, 1, 5, 5), v_shuffle32x4(v198, v198, 0, 0, 0, 0)), v_shuffle32x4(v199, v199, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle32x4(v196, v195, 1, 1, 5, 5)), v_shuffle32x4(v200, v200, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            if ((~v_fcmp_olt32x4(v169 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v165 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v202 = v_fmul32x4(v169, v201);
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7)))) {
                    v201 = v201 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            } else {
                v169 = v201;
            }
            v170 = v_fadd32x4(v170, *(uint128_u *)(((char *)((void *)v183)) + 16));
            v171 = v171 + v183->f0x20_f32;
            v172 = v_fadd32x4(v172, v201);
            v173 = v173 + 1;
        continue_b159:
            v168 = v168 + 1;
        } while ((uint64_t)v168 != *(uint64_u *)&local_1b8[120]);
        v161 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
        sub_141fcc4d0(v161);
        if (v173 != 0) {
            v204 = (float)(int64_t)(uint64_t)v173;
            v205 = v_shuffle32x4((uint128_t)as_u32(v204), (uint128_t)as_u32(v204), 0, 0, 0, 0);
            v206 = rcpps(v205);
            v207 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206);
            v208 = v_fmul32x4(v172, v207);
            v209 = v_fmul32x4(v208, v208);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v212 = rsqrtps(v211);
            *(uint128_t *)local_2a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v208);
            *(uint128_t *)local_298 = v_fmul32x4(v170, v207);
            *(float_u *)&local_298[16] = v171 / v204;
            sub_141fcc460(v161, local_2a8);
        }
    }
    __chkstk();
    *(uint64_u *)&local_1f0[8] = v87 - 768;
    *(uint64_u *)local_1f0 = 96;
    *(uint32_u *)local_298 = 0;
    __chkstk();
    *(uint64_u *)&local_218[8] = v87 - 1280;
    *(uint64_u *)local_218 = 128;
    v213 = v87 - 1312;
    sub_140fa1680(((struct s_1407c6c60_1 *)(*(uint64_u *)&local_1b8[112])), 0x12ae8aa0, 3, ((struct s_140003fc0_0 *)(local_218)));
    v214 = *(uint32_u *)&local_218[4];
    v215 = *(uint64_u *)&local_1b8[64];
    *(uint64_u *)&local_298[8] = *(uint64_u *)&local_218[8];
    *(uint32_u *)&local_298[16] = v214;
    *(uint8_t *)local_2a8 = 1;
    *(uint8_t *)&local_2a8[2] = 1;
    *(uint64_u *)&local_298[24] = v215;
    local_278 = v162;
    v216 = ((struct s_1427b7de0_49 *)(*(ptr_u *)&local_1e0[16]));
    v217 = (struct s_1427b7de0_50 *)v216->f0x20_64;
    sub_1406933f0(&local_2a8[8], ((struct class_1463e5de0 *)(v217)));
    if (v216->f0x30_8 == 3) {
        v218 = (v217->f0x294_8 >> 2) & 1;
        *(uint8_t *)&local_298[4] = v218;
        v219 = v217->f0x264_32;
        *(uint32_u *)local_298 = v219;
        if (v219 == 0xf6a70676) {
            sub_142bdcfd0(v161, v218 != 0 ? (uint32_t)0x63cdb369 : 0x544fdb26);
        }
    }
    *(uint8_t *)&local_2a8[1] = 1;
    sub_145369610(((uint64_t)(local_2a8)), local_1f0);
    v220 = *(uint32_u *)&local_1f0[4];
    if (v220 == 0) {
        v221 = *(uint32_u *)&local_138[68];
    } else {
        v222 = *(ptr_u *)&local_1f0[8];
        v221 = *(uint32_u *)&local_138[68];
        v223 = (uint64_t)v220 << 3;
        v224 = 0;
        do {
            v225 = v224 + 8;
            v163 = v163 + (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v222)) + v224) + 16) >> 3);
            v224 = v225;
        } while (v223 != v224);
    }
    v226 = v163 + v161->f0x64_32;
    if (v161->f0x60_32 < v226) {
        sub_1451fb510(((struct s_140003fc0_0 *)(((char *)((void *)v161)) + 96)), v226);
    }
    if (*(int32_u *)&local_1b8[120] < 1) {
        v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
    } else {
        v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
        v228 = 0;
        do {
            v229 = v228 * 272;
            v230 = v227->f0x20_64 + v229;
            v231 = *(uint64_u *)(v230 + 144);
            if (v231 == 0) goto continue_b190;
            v232 = (int32_t)v227->f0x1c_32;
            *(uint64_u *)&local_138[32] = v228;
            if (v228 >= v232) {
                v233 = 0;
            } else {
                v233 = *(uint32_u *)(v230 + 16);
            }
            v234 = (struct s_1427b7de0_53 *)sub_140874540(((struct s_1407c6c60_1 *)(*(uint64_u *)&local_1b8[112])), v233);
            if (__builtin_expect(!!(v234 == NULL), 1)) {
                v228 = *(uint64_u *)&local_138[32];
                v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
            } else {
                v235 = v234->f0x25c_32;
                if (__builtin_expect(!!(v235 == 0), 0)) {
                    v228 = *(uint64_u *)&local_138[32];
                    v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
                } else {
                    v236 = (struct s_1427b7de0_54 *)v234->f0x260_64;
                    v237 = (uint64_t)v235 << 4;
                    while (v236->f0x0_64 != v231) {
                        if (v237 == 16) {
                            v228 = *(uint64_u *)&local_138[32];
                            v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
                            goto continue_b190;
                        }
                        v236 = ((struct s_14084f900_39 *)(((char *)((void *)v236)) + 16));
                        v237 = v237 - 16;
                    }
                    v238 = v236->f0xa_8;
                    if (__builtin_expect(!!(v238 == 0), 1)) {
                        v228 = *(uint64_u *)&local_138[32];
                        v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
                    } else {
                        v239 = ((uint32_t)v236->f0x8_16 << 4) + v234->f0x270_64;
                        *(uint128_t *)local_1b8 = 0;
                        *(uint16_u *)&local_1b8[16] = 0xffff;
                        *(uint8_t *)&local_1b8[18] = 255;
                        *(uint64_u *)local_138 = 0xffffffff;
                        *(uint8_t *)&local_138[8] = 255;
                        *(uint8_t *)&local_1b8[19] = *(uint8_t *)&local_1b8[19] & 0xfe;
                        *(uint8_t *)&local_138[9] = *(uint8_t *)&local_138[9] & 0xfc;
                        v240 = *(uint64_u *)(v230 + 176);
                        if (__builtin_expect(!!(v240 == 0), 1)) {
                            *(uint64_u *)&local_1b8[72] = 0;
                            v241 = *(uint32_u *)(v230 + 72);
                            if ((~v241 & 0x3fffff) != 0) {
                                v242 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v241)));
                                if (v242 != NULL) {
                                    v243 = ((struct s_1427b7de0_56 *)(*(ptr_u *)v242->f0x30_64));
                                    if (v243 != NULL) {
                                        *(uint64_u *)&local_1b8[72] = (*(uint64_u *)(v243->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                                    }
                                }
                            }
                        } else {
                            v244 = ((struct s_1421fbdf0_51 *)(*(ptr_u *)&local_138[72]));
                            v245 = (struct s_1427b7de0_56 *)sub_1427b9e10(v244->f0x2bc_32, ((void *)(v244->f0x2c0_64)), v240);
                            if (v245 != NULL) {
                                *(uint64_u *)&local_1b8[72] = (*(uint64_u *)(v245->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                            } else {
                                *(uint64_u *)&local_1b8[72] = 0;
                            }
                        }
                        v246 = ((struct s_1427b7de0_59 *)(*(ptr_u *)&local_138[72]));
                        v247 = v246->f0x20_64 + v229;
                        v248 = *(uint64_u *)(v247 + 184);
                        if (__builtin_expect(!!(v248 == 0), 1)) {
                            *(uint64_u *)&local_1b8[48] = 0;
                            v249 = *(uint32_u *)(v247 + 76);
                            if ((~v249 & 0x3fffff) != 0) {
                                v250 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v249)));
                                if (v250 != NULL) {
                                    v251 = ((struct s_1427b7de0_60 *)(*(ptr_u *)v250->f0x30_64));
                                    if (v251 != NULL) {
                                        *(uint64_u *)&local_1b8[48] = (*(uint64_u *)(v251->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                                    }
                                }
                            }
                        } else {
                            v252 = (struct s_1427b7de0_60 *)sub_1427b9e10(v246->f0x2bc_32, ((void *)(v246->f0x2c0_64)), v248);
                            if (v252 != NULL) {
                                *(uint64_u *)&local_1b8[48] = (*(uint64_u *)(v252->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                            } else {
                                *(uint64_u *)&local_1b8[48] = 0;
                            }
                        }
                        *(ptr_u *)&local_2a8[8] = local_298;
                        *(uint64_u *)local_2a8 = 16;
                        if (v238 >= 17) {
                            v253 = (void *)sub_144d9c140(8, (uint64_t)v238 << 3);
                            v254 = *(uint32_u *)&local_2a8[4];
                            if (v254 != 0) {
                                memcpy(v253, ((void *)(*(uint64_u *)&local_2a8[8])), (uint64_t)v254 << 3);
                            }
                            v255 = *(ptr_u *)&local_2a8[8];
                            if (((v255 == NULL) | ((void *)local_298 == v255)) == 0) {
                                sub_144d9c130(((uint64_t)(v255)));
                            }
                            *(ptr_u *)&local_2a8[8] = v253;
                            *(uint32_u *)local_2a8 = v238;
                        }
                        v256 = *(uint64_u *)&local_138[32];
                        *(uint8_t *)&local_1b8[96] = 1;
                        *(uint64_u *)&local_1e0[8] = 0;
                        *(uint64_u *)&local_138[56] = 0;
                        *(uint64_u *)&local_1b8[88] = v239;
                        *(uint32_u *)&local_138[12] = (uint32_t)1 << ((uint8_t)v256 & 0x1f);
                        *(uint64_u *)&local_1b8[40] = v256 >> 5;
                        *(uint64_u *)&local_1b8[80] = v238;
                        v257 = 0;
                        v258 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v259 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        do {
                            *(uint64_u *)&local_2e8[32] = 0x3fffff003fffff;
                            *(uint64_u *)&local_2e8[40] = 0x3fffff003fffff;
                            *(v256_u *)local_218 = v256(0, 0, 0, 0);
                            v260 = v257 << 4;
                            v261 = (void *)(v239 + v260);
                            v262 = *(uint64_u *)v261;
                            *(uint64_u *)local_1e0 = v262;
                            *(uint64_u *)&local_138[40] = v262;
                            v263 = *(uint8_t *)(((char *)(v261)) + 12);
                            if (__builtin_expect(!!(v263 == 0), 0)) {
                                v264 = *(uint64_u *)&local_138[56];
                                v265 = *(uint32_u *)&local_138[4] != 0;
                                *(uint8_t *)&local_1b8[96] = *(uint8_t *)&local_1b8[96] & v265;
                                v266 = v265;
                            } else {
                                v267 = *(uint8_t *)(((char *)(v261)) + 14);
                                *(uint32_u *)&local_138[68] = v221;
                                v268 = (uint32_t)v263 << 2;
                                *(ptr_u *)&local_138[24] = v261;
                                v269 = *(uint8_t *)(((char *)(v261)) + 15);
                                v270 = *(uint16_u *)(((char *)(v261)) + 8);
                                *(uint8_t *)&local_1b8[32] = v267;
                                v271 = (void *)v234->f0x280_64;
                                *(uint64_u *)&local_1b8[104] = v269;
                                v272 = (uint64_t)v271 + (v270 << 2) + 2;
                                v273 = 0;
                                v274 = 0;
                                do {
                                    v275 = (void *)(v272 + v273);
                                    v276 = *(uint8_t *)v275;
                                    v277 = v276 & 0xf0;
                                    if (__builtin_expect(!!(v277 != 32), 1)) {
                                        v278 = v277;
                                        goto continue_b215;
                                    }
                                    v279 = (uint32_t)v276 & 0xf;
                                    v280 = *(uint32_u *)(v234->f0x220_64 + ((uint64_t)*(uint16_u *)(((char *)(v275)) - 2) << 3));
                                    *(uint32_u *)(((char *)((void *)&local_278)) + ((uint64_t)v279 << 2) - 80) = v280;
                                    v278 = sub_14556cf70(v280);
                                    if (v278 != 0) {
                                        *(uint64_u *)(((char *)((void *)&local_278)) + ((uint64_t)v279 << 3) + 96) = v278;
                                        v274 = v274 | (uint8_t)shl32(1, (uint8_t)v279);
                                    }
                                continue_b215:
                                    v273 = v273 + 4;
                                } while (v268 != v273);
                                *(uint8_t *)&local_218[32] = v274;
                                v161 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
                                v221 = *(uint32_u *)&local_138[68];
                                v239 = *(uint64_u *)&local_1b8[88];
                                if (v274 != 0) {
                                    v281 = *(uint64_u *)&local_1b8[104];
                                    v282 = ((struct s_140692f90_38 *)(*(ptr_u *)(((char *)((void *)&local_278)) + (v281 << 3) + 96)));
                                    v283 = *(uint32_u *)(((char *)((void *)&local_278)) + (v281 << 2) - 80);
                                    v284 = v282->f0x1a_8;
                                    v285 = v284;
                                    local_2b8 = 0;
                                    v286 = v87 - 1296;
                                    *(uint32_u *)v286 = v283;
                                    *(uint8_t *)(v87 - 1288) = 0;
                                    *(uint64_u *)(v87 - 1304) = 0;
                                    *(uint8_t *)(v87 - 1328) = 0;
                                    *(uint32_u *)(v87 - 1320) = 0;
                                    *(ptr_u *)v213 = &local_2b8;
                                    v287 = sub_1407dad90(v161, v282, local_1e0, ((struct s_1407a03d0_1 *)(local_138)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                                    if ((uint8_t)v287 == 0) {
                                        v288 = *(uint64_u *)&local_138[56];
                                        v289 = v284 == 2;
                                        *(uint64_u *)&local_138[56] = (v288 & 0xffffffffffffff00) | ((uint8_t)v288 | v289);
                                        goto continue_b229;
                                    }
                                    v290 = *(uint32_u *)&local_2a8[4];
                                    if (v290 != *(uint32_u *)local_2a8) {
                                        v291 = v290;
                                        v292 = *(uint64_u *)&local_2a8[8];
                                    } else {
                                        *(uint8_t *)&local_1b8[64] = v284;
                                        v293 = (v290 < 2 ? 1 : v290 >> 1) + v290;
                                        if (v293 < 17) {
                                            v294 = v290;
                                            v292 = (uint64_t)local_298;
                                        } else {
                                            v292 = sub_144d9c140(8, (uint64_t)v293 << 3);
                                            v294 = *(uint32_u *)&local_2a8[4];
                                        }
                                        if (v294 != 0) {
                                            memcpy(((void *)(v292)), ((void *)(*(uint64_u *)&local_2a8[8])), (uint64_t)v294 << 3);
                                        }
                                        v295 = *(ptr_u *)&local_2a8[8];
                                        if (((v295 == NULL) | ((void *)local_298 == v295)) == 0) {
                                            sub_144d9c130(((uint64_t)(v295)));
                                        }
                                        *(uint64_u *)&local_2a8[8] = v292;
                                        *(uint32_u *)local_2a8 = v293;
                                        v291 = *(uint32_u *)&local_2a8[4];
                                        v285 = *(uint8_t *)&local_1b8[64];
                                    }
                                    *(uint32_u *)&local_2a8[4] = v291 + 1;
                                    *(uint64_u *)(v292 + ((uint64_t)(uint32_t)v291 << 3)) = *(uint64_u *)&local_138[40];
                                    v296 = *(uint8_t *)&local_138[9] & 1;
                                    v297 = ((struct s_1427b7de0_64 *)(*(ptr_u *)&local_138[24]));
                                    *(uint8_t *)&local_1b8[96] = *(uint8_t *)&local_1b8[96] & (((uint8_t)*(uint64_u *)&local_138[56] ^ 1) | (v285 != 2));
                                    if (v296 == 0) {
                                        if (__builtin_expect(!!(v285 != 3), 1)) {
                                            v298 = *(uint32_u *)&local_138[68];
                                            if (v282->f0x1a_8 != 2 || (v282->f0x24_8 & 4) == 0) {
                                                v221 = v298;
                                                goto continue_b229;
                                            }
                                            v221 = ~(v298 >> 31) & v298;
                                            goto continue_b229;
                                        }
                                        v299 = (struct s_1427b7de0_65 *)sub_144e4f780(*(uint32_u *)local_138);
                                        if (v299 != NULL) {
                                            sub_142bd37a0(v299, *(uint64_u *)&local_1b8[104], (*(uint8_t *)&local_138[9] & 2) == 0, v282);
                                            if ((*(uint8_t *)&local_1e0[8] & 1) == 0) {
                                                v300 = ((struct s_1453ffd00_0 *)(*(ptr_u *)&local_138[72]));
                                                v301 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_1e0[16]));
                                                v302 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_1b8[112]));
                                                v303 = *(uint64_u *)&local_138[32];
                                                *(ptr_u *)v286 = local_1b8;
                                                sub_1453ffd00(v300, v303, v301, v302, __unset(stack_28));
                                            }
                                            v304 = (struct s_1427b7de0_66 *)sub_145423820(v299);
                                            v305 = v297->f0xd_8;
                                            if (__builtin_expect(!!(v305 != 0), 0)) {
                                                v306 = v297->f0xa_16;
                                                v307 = (void *)v234->f0x290_64;
                                                *(ptr_u *)&local_138[40] = v304;
                                                v308 = ((char *)(v307)) + (v306 << 2);
                                                *(ptr_u *)&local_1b8[104] = ((char *)(v308)) + ((uint64_t)v305 << 2);
                                                v309 = ((struct s_140031a00_38 *)(((char *)(v308)) + 2));
                                                v310 = 0;
                                                v311 = 0;
                                                v312 = 0;
                                                v313 = 0;
                                                for (;;) {
                                                    v314 = *(uint16_u *)(((char *)((void *)v309)) - 2);
                                                    *(ptr_u *)&local_138[24] = v309;
                                                    v315 = (struct s_1427b7de0_68 *)sub_1417faed0(v234, v314, v309->f0x1_8);
                                                    if (v315 == NULL) {
                                                        v316 = *(ptr_u *)&local_138[24];
                                                        v304 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_138[40]));
                                                    } else {
                                                        v316 = *(ptr_u *)&local_138[24];
                                                        v317 = *(uint8_t *)v316;
                                                        if (__builtin_expect(!!(v317 > 3), 0)) {
                                                            v304 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_138[40]));
                                                        } else {
                                                            v318 = *(uint64_u *)(v315->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8;
                                                            v304 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_138[40]));
                                                            switch ((uint64_t)v317) {
                                                            case 0:
                                                                v313 = (uint32_t)(v318 >> 5);
                                                                break;
                                                            case 1:
                                                                v312 = (uint32_t)(v318 >> 5);
                                                                break;
                                                            case 2:
                                                                v311 = (uint32_t)(v318 >> 5);
                                                                break;
                                                            case 3:
                                                                v310 = (uint32_t)(v318 >> 5);
                                                                break;
                                                            default:
                                                                __unreachable();
                                                            }
                                                        }
                                                    }
                                                    v309 = ((struct s_140031a00_38 *)(((char *)(v316)) + 4));
                                                    if ((uint64_t)v316 + 2 == *(uint64_u *)&local_1b8[104]) break;
                                                }
                                            } else {
                                                v310 = 0;
                                                v311 = 0;
                                                v312 = 0;
                                                v313 = 0;
                                            }
                                            v319 = *(uint32_u *)&local_1b8[72];
                                            *(uint32_u *)&local_1c8[12] = v310;
                                            *(uint32_u *)&local_1c8[8] = v311;
                                            *(uint32_u *)&local_1c8[4] = v312;
                                            *(uint32_u *)local_1c8 = v313;
                                            if (v319 != 0 && (v304->f0x24_8 & 1) != 0) {
                                                *(uint32_u *)&local_1c8[4] = *(uint64_u *)&local_1b8[72];
                                            }
                                            v161 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
                                            v239 = *(uint64_u *)&local_1b8[88];
                                            v320 = *(uint64_u *)&local_1b8[48];
                                            if (v320 != 0) {
                                                *(uint32_u *)&local_1c8[8] = v320;
                                            }
                                            *(uint8_t *)&local_1b8[18] = *(uint8_t *)&local_1b8[32];
                                            sub_14053dce0(v299, ((struct s_14053dce0_1 *)(local_1b8)), local_1c8, __noarg);
                                            v321 = ((struct s_1427b9e60_0 *)(*(ptr_u *)&local_138[72]));
                                            v322 = sub_1427b9e60(v321, *(uint64_u *)&local_138[32], *(uint32_u *)local_138, *(uint64_u *)local_1e0);
                                            if (v299->f0x1c0_64 != 0) {
                                                v323 = *(uint32_u *)&local_138[12];
                                                v324 = (uint64_t)v321 + (*(uint64_u *)&local_1b8[40] << 2) + 916;
                                                *(uint32_u *)v324 = *(uint32_u *)v324 | v323;
                                                v322 = v323;
                                            }
                                            sub_144eddfb0(((struct s_144eddfb0_0 *)(v299)), local_2e8);
                                            v325 = *(uint128_t *)local_2e8;
                                            v326 = *(uint128_t *)&local_2e8[16];
                                            *(uint64_u *)&local_1e0[8] = (v322 & 0xffffffffffffff00) | 1;
                                            v258 = v_fmin_x86_32x4(v325, v258);
                                            v259 = v_fmax_x86_32x4(v326, v259);
                                        }
                                    }
                                    v221 = *(uint32_u *)&local_138[68];
                                    goto continue_b229;
                                }
                                v264 = *(uint64_u *)&local_138[56];
                                v327 = *(uint32_u *)&local_138[4] != 0;
                                *(uint8_t *)&local_1b8[96] = *(uint8_t *)&local_1b8[96] & v327;
                                v266 = v327;
                            }
                            *(uint64_u *)&local_138[56] = (v264 & 0xffffffffffffff00) | ((uint8_t)v264 | v266);
                        continue_b229:
                            v257 = v257 + 1;
                        } while (v257 != *(uint64_u *)&local_1b8[80]);
                        v328 = *(uint32_u *)&local_138[4];
                        v228 = *(uint64_u *)&local_138[32];
                        if ((((v328 == 0) | *(uint8_t *)&local_1b8[96]) & 1) != 0) {
                            v329 = v328;
                        } else {
                            v330 = *(uint32_u *)&local_2a8[4];
                            if (v330 != 0) {
                                v331 = *(ptr_u *)&local_2a8[8];
                                v332 = (uint64_t)v330 << 3;
                                v333 = 0;
                                do {
                                    sub_1403e0bc0(v161, *(uint64_u *)(((char *)(v331)) + v333), 0);
                                    v333 = v333 + 8;
                                } while (v332 != v333);
                            }
                            *(uint32_u *)&local_138[4] = 0;
                            v329 = 0;
                        }
                        v334 = ((struct s_1427b7de0_70 *)(*(ptr_u *)&local_138[72]));
                        if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)v334)) + (*(uint64_u *)&local_1b8[40] << 2) + 900) & *(uint32_u *)&local_138[12]) != 0), 1)) {
                            v335 = ((struct s_140096f50_44 *)(*(ptr_u *)(v334->f0x30_64 + v228 * 80)));
                            if (v335 != NULL) {
                                v336 = ((struct s_140001140_32 *)(*(ptr_u *)*(uint64_u *)v335->f0x50_64));
                                if (v336 != NULL) {
                                    v337 = ((struct s_1427b7de0_73 *)(*(ptr_u *)v336->f0x8_64));
                                    v338 = (struct s_1427b7de0_74 *)v337->f0x40_64;
                                    if (v338 == NULL) {
                                        v339 = *(uint32_u *)(v337->f0x10_64 + 8) / 3;
                                    } else {
                                        v339 = v338->f0xa_32 & 0x7fffff;
                                    }
                                    if (v339 <= 1) {
                                        v340 = *(uint64_u *)&local_138[72] + (*(uint64_u *)&local_1b8[40] << 2) + 908;
                                        *(uint32_u *)v340 = *(uint32_u *)v340 | *(uint32_u *)&local_138[12];
                                    }
                                }
                            }
                            v334 = ((struct s_1427b7de0_70 *)(*(ptr_u *)&local_138[72]));
                            v341 = v228 << 4;
                            v342 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v259, v258));
                            v343 = (void *)v334->f0x10_64;
                            v344 = v_shuffle32x4(v_fmul32x4(v342, v342), 0, 0, 1, 2, 7);
                            v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                            v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                            v347 = rsqrtps(v346);
                            __unknown("unlifted vcvtps2ph",   v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v346) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v347, v347), v346), u128(0x3f0000003f000000, 0x3f0000003f000000)), v347, v347), v346),   &v348);
                            *(uint16_u *)(((char *)(v343)) + v341 + 8) = v348;
                            v329 = *(uint32_u *)&local_138[4];
                        }
                        sub_141fab0d0(((void *)(v334->f0x110_64)), (uint32_t)v228, v329);
                        v349 = v228 << 4;
                        v350 = v334->f0x10_64 + v349 + 13;
                        *(uint8_t *)v350 = (*(uint8_t *)v350 & 0xc0) | ((*(uint8_t *)&local_1b8[16] + 1) & 0x3f);
                        v351 = *(uint8_t *)&local_1b8[17];
                        if (v351 <= 5) {
                            v352 = *(uint64_u *)(*(uint64_u *)&local_138[72] + 16) + v349 + 12;
                            *(uint8_t *)v352 = (*(uint8_t *)v352 & 0xf8) | v351;
                        }
                        *(uint32_u *)&local_2a8[4] = 0;
                        v353 = *(ptr_u *)&local_2a8[8];
                        if (__builtin_expect(!!(((v353 == NULL) | ((void *)local_298 == v353)) != 0), 0)) {
                            v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
                        } else {
                            sub_144d9c130(((uint64_t)(v353)));
                            v227 = ((struct s_1427b7de0_52 *)(*(ptr_u *)&local_138[72]));
                        }
                    }
                }
            }
        continue_b190:
            v228 = v228 + 1;
        } while ((uint64_t)v228 != *(uint64_u *)&local_1b8[120]);
    }
    v354 = *(uint32_u *)&local_1b8[28];
    v355 = *(uint32_u *)&local_138[52];
    v161->f0x1ec_32 = v221;
    sub_14556ce10(v161, *(uint32_u *)&local_1b8[24] != v355, v354 != v221, (uint8_t)*(uint64_u *)&local_1b8[56] & 1);
    if ((v227->f0x3ac_8 & 1) != 0) {
        v356 = atomic_add32((uint64_t)&g_147c178d4, 1);
    }
    v357 = *(uint32_u *)&local_1f0[4];
    if (v357 != 0) {
        v358 = *(uint64_u *)&local_1f0[8];
        *(uint64_u *)&local_138[40] = v358 + ((uint64_t)v357 << 3);
        do {
            v359 = ((struct s_1400317a0_0 *)(*(ptr_u *)v358));
            *(uint64_u *)&local_138[56] = v358;
            v360 = (void *)v359->f0x10_64;
            v361 = *(uint32_u *)v360;
            if (v361 < 8) goto continue_b296;
            v362 = v361 & 0xfffffff8;
            v363 = (uint64_t)v360 + ((uint64_t)(v361 & 7) << 3) + 4;
            v364 = 0;
            do {
                v365 = *(uint64_u *)(v363 + v364);
                *(uint64_u *)local_2e8 = v365;
                sub_140694900(((struct s_140007b80_0 *)(local_2a8)), v365);
                v366 = ((struct s_140692f90_38 *)(*(ptr_u *)local_2a8));
                if (v366 == NULL) {
                    v367 = *(ptr_u *)&local_2a8[8];
                } else {
                    v367 = *(ptr_u *)&local_2a8[8];
                    if (__builtin_expect(!!((v366->f0x1a_8 & 0xfe) != 2), 1)) {
                        v368 = v359->f0x8_64;
                        local_2b0 = (uint64_t)v367;
                        *(uint64_u *)local_218 = 0xffffffff;
                        *(uint8_t *)&local_218[8] = 255;
                        *(uint8_t *)&local_218[9] = *(uint8_t *)&local_218[9] & 0xfc;
                        if (v367 != NULL) {
                            VCALL(v367, 1)(v367);
                        }
                        *(uint64_u *)(v87 - 1304) = v368;
                        v161 = ((struct class_14633bd40 *)(*(ptr_u *)&local_138[16]));
                        *(uint32_u *)(v87 - 1296) = 0x3fffff;
                        *(uint32_u *)(v87 - 1320) = 0;
                        *(ptr_u *)v213 = &local_2b0;
                        *(uint8_t *)(v87 - 1288) = 0;
                        *(uint8_t *)(v87 - 1328) = 0;
                        sub_1407dad90(v161, v366, local_2e8, ((struct s_1407a03d0_1 *)(local_218)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                    }
                }
                if (v367 != NULL) {
                    VCALL(v367, 2)(v367);
                }
                v364 = v364 + 8;
            } while (v362 != v364);
        continue_b296:
            v358 = *(uint64_u *)&local_138[56] + 8;
        } while (v358 != *(uint64_u *)&local_138[40]);
    }
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_218)), 4);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_218)));
    v369 = v161->f0xd4_32;
    v370 = *(ptr_u *)&g_14ab83db8;
    *(ptr_u *)(v87 - 1296) = ((char *)((void *)v161)) + 208;
    sub_140117760(v370, ((struct s_140117760_1 *)(local_2a8)), v369, 4, __unset(stack_28));
    v371 = ((struct s_140001550_33 *)(*(ptr_u *)local_2a8));
    if (v371 != NULL) {
        v371->f0x4_32 = *(uint32_u *)local_218;
    }
    sub_140117740(((struct s_140117740_0 *)(local_2a8)));
    return;
}

int32_t sub_1427b9dd0(uint16_t a1, uint32_t a2)
{
    struct s_1427b9dd0_32 *v1;

    v1 = (struct s_1427b9dd0_32 *)sub_1406d2a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1427a4e10(((void *)(v1->f0x0_64)), v1->f0x8_16, 0x179c8d5c, a2);
}

void *sub_1427b9e10(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1427b9e10_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t v5;

    v1 = (struct s_1427b9e10_32 *)sub_1404d39f0(a1, a2, a3, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v1->f0x6_16 << 4);
        v4 = *(uint32_u *)(v3 + 12);
        v5 = *(uint8_t *)(v3 + 14);
        if ((uint8_t)(v5 < (uint8_t)v4 ? (uint32_t)v5 : v4) == 0) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v3;
        }
    }
    return v2;
}

int32_t sub_1427b9e60(struct s_1427b9e60_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v7, v9, v12, v17, v19;
    void *v3, *v5, *v6, *v8, *v10, *v13, *v16;
    int16_t v4;
    uint32_t v11, v14, v15, v18;
    uint32_t local_4c;
    uint64_t local_48;

    local_4c = a3;
    sub_142bdb5e0(a3);
    v1 = (uint64_t)a2 << 4;
    v2 = a1->f0xe0_64 + v1;
    v3 = (void *)(v2 + 8);
    v4 = *(uint16_u *)v3;
    v5 = *(ptr_u *)v2;
    v6 = (void *)(v2 + 10);
    if (v4 != *(uint16_u *)v6) {
        v7 = v4;
        v8 = v5;
    } else {
        local_48 = a4;
        v8 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + 16);
        if (v4 != 0) {
            memcpy(v8, v5, (uint32_t)v4 << 2);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint16_u *)v6 = v4 + 4;
        *(ptr_u *)v2 = v8;
        v7 = *(uint16_u *)v3;
    }
    *(uint16_u *)v3 = v7 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 2)) = a3;
    v9 = a1->f0xf8_64 + v1;
    v10 = (void *)(v9 + 4);
    v11 = *(uint32_u *)v10;
    if (v11 != *(uint32_u *)v9) {
        v12 = v11;
        v13 = *(ptr_u *)(v9 + 8);
    } else {
        v14 = v11 + 4;
        v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
        v15 = *(uint32_u *)v10;
        if (__builtin_expect(!!(v15 != 0), 1)) {
            memcpy(v13, ((void *)(*(uint64_u *)(v9 + 8))), (uint64_t)v15 << 3);
        }
        v16 = (void *)(v9 + 8);
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v16 = v13;
        *(uint32_u *)v9 = v14;
        v12 = *(uint32_u *)v10;
    }
    *(uint32_u *)v10 = v12 + 1;
    *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = a4;
    v18 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v19 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 900;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v18;
    a1->f0x3ac_8 = 1;
    return v18;
}

uint64_t sub_1427b9fc0(struct s_1451e7460_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_1427b9ff0(((struct s_140007b80_0 *)(&local_18)), a1, a2);
    return local_18;
}

void sub_1427b9ff0(struct s_1427b9ff0_0 *a1, struct s_1451e7460_0 *a2, void *a3)
{
    uint32_t v1, v2, v4, v7, v12, v14, v16;
    bool v3, v13, v18, v22;
    uint64_t v5, v8, v10, v11;
    void *v6;
    uint8_t v9;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_78;
    uint8_t local_70[17];
    uint8_t local_58[32];

    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1451e73c0(a2, a3, 0, ((uint64_t)(local_58))) == 0) {
        *(uint128_u *)a1 = 0;
    } else {
        sub_14032a610(a1, ((struct s_140001830_35 *)(local_58)));
        if (a1->f0x0_64 != 0 && a1->f0x8_64 != 0) {
            return;
        }
        local_78 = sub_14032a510(((struct s_14032a510_0 *)(local_58)));
        v1 = *(uint32_u *)&g_1478a9998;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                sub_14554fd00(((struct s_1400155c0_1 *)(local_70)), &local_58[16], &local_78);
                v4 = *(uint32_u *)&local_70[12];
                v5 = (uint64_t)(v4 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v4 & 0xf) * 24;
                v6 = *(ptr_u *)(v5 + 32);
                v7 = atomic_add32((uint64_t)v6, 1);
                v8 = *(uint64_u *)(v5 + 24);
                v9 = *(uint8_t *)&local_70[16];
                a1->f0x0_64 = *(uint64_u *)&local_58[16];
                a1->f0x8_64 = v8;
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998)));
                if (v9 != 0) break;
                v10 = local_78;
                if (v10 == 0) break;
                sub_144d9c130(v10);
                break;
            }
            v11 = v1;
            v12 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 + 0x10000);
            v13 = v1 == v12;
            if (v1 != v12) {
                v1 = v13 ? v11 : (uint64_t)v12;
                continue;
            }
            v14 = ((uint32_t)*(uint64_u *)&g_1478a99a8 >> 7) & 0xffffff;
            v15 = *(uint64_u *)&g_1478a99a8;
            v16 = v14;
            while (v16 != 0) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = *(uint64_u *)&g_1478a99a8;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b19;
                    v15 = v19;
                }
                v16 = v16 - 1;
            }
            v20 = *(uint64_u *)&g_1478a99a8;
            do {
                *(uint64_u *)local_70 = v20;
                for (; v20 <= 4294967295; v20 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(&g_1478a99a8, 1, local_70) != 0) goto L_b19;
                }
                v21 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v22 = v20 == v21;
                v20 = v22 ? v20 : v21;
            } while (*(uint64_u *)local_70 != (uint64_t)v20);
        L_b19:
            v1 = v11;
        }
    }
    return;
}

void *sub_1427ba1d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v10, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v8, *v14, *v17;
    uint64_t v7, v9, v22;
    uint128_t v11, v15;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_1478a9998;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_1478a9988;
                if (__builtin_expect(!!(v4 == 0), 0)) {
                    v5 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_1478a9998)));
                    return v5;
                }
                v6 = v4 - 1;
                v7 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v8 = *(ptr_u *)&g_1478a9990;
                v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v10 = (v9 >> 33) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = ((char *)(v8)) + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != a1) goto continue_1427ba36c;
                            v20 = (v13 << 4) | v19;
                            if (v20 == -1) {
                                v5 = NULL;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_1478a9998)));
                                return v5;
                            }
                            v5 = *(ptr_u *)(((char *)(v8)) + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_1478a9998)));
                            return v5;
                        continue_1427ba36c:
                            v21 = (v18 - 1) & v18;
                            v18 = v21;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        v5 = NULL;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_1478a9998)));
                        return v5;
                    }
                    v12 = v13 + 1;
                }
            } else {
                v22 = v1;
                v23 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 + 256);
                v24 = v1 == v23;
                if (v1 != v23) {
                    v1 = v24 ? v22 : (uint64_t)v23;
                    continue;
                }
                v25 = ((uint32_t)*(uint64_u *)&g_1478a99a0 >> 7) & 0xffffff;
                if (v25 != 0) {
                    v26 = *(uint64_u *)&g_1478a99a0;
                    v27 = v25;
                    for (;;) {
                        if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                            pause();
                            v26 = *(uint64_u *)&g_1478a99a0;
                        } else {
                            v28 = atomic_cas64((uint64_t)&g_1478a99a0, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                            v29 = v26 == v28;
                            v30 = v29 ? v26 : v28;
                            if (v26 == v30) goto L_b18;
                            v26 = v30;
                        }
                        if (v27 == 1) break;
                        v27 = v27 - 1;
                    }
                }
                v31 = *(uint64_u *)&g_1478a99a0;
                do {
                    local_38 = v31;
                    for (; v31 <= 4294967295; v31 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1478a99a0, 1, &local_38) != 0) goto L_b18;
                    }
                    v32 = atomic_cas64((uint64_t)&g_1478a99a0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v33 = v31 == v32;
                    v31 = v33 ? v31 : v32;
                } while (local_38 != (uint64_t)v31);
            L_b18:
                v1 = v22;
            }
        }
    }
    return NULL;
}

void sub_1427ba3d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v10, v13, v14, v17, v19, v20, v21, v26, v28, v30, v31, v34, v36, v37,
        v38, v39, v40, v42, v44, v46;
    bool v3, v43, v48, v52;
    void *v5, *v15, *v18, *v24, *v25, *v29, *v32, *v35;
    uint64_t v6, v7, v22, v23, v27, v41;
    uint128_t v11, v12, v16, v33;
    int64_t v45, v47, v49, v50, v51;
    uint64_t local_50;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1478a9998;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1478a9988;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
            }
            v5 = *(ptr_u *)&g_1478a9990;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v4 - 1;
            v10 = v8 >> 7;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & v9;
                v15 = ((char *)(v5)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(((char *)(v18)) + (uint64_t)v20 * 24) != a1) goto continue_1427ba577;
                        v21 = (v14 << 4) | v20;
                        v22 = (uint64_t)v5 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                        v23 = v21 != -1 ? v22 + 16 : 0;
                        if (v21 == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
                        }
                        v24 = (void *)(v22 + 32);
                        v25 = *(ptr_u *)v24;
                        v26 = atomic_add32((uint64_t)v25, 0xffffffff);
                        if (__builtin_expect(!!(*(uint32_u *)*(uint64_u *)v24 != 0), 0)) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
                        }
                        v27 = *(uint64_u *)(v23 + 8);
                        if (v27 == 0) {
                            v28 = v4;
                        } else {
                            sub_144d9c130(v27);
                            v28 = *(uint32_u *)&g_1478a9988;
                        }
                        if (v28 == 0) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
                        }
                        v29 = *(ptr_u *)&g_1478a9990;
                        v30 = v28 - 1;
                        for (;;) {
                            v31 = v10 & v30;
                            v32 = ((char *)(v29)) + (uint64_t)v31 * 400;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v12));
                            if (v34 != 0) {
                                v35 = ((char *)(v32)) + 16;
                                v36 = (uint16_t)v34;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint64_u *)(((char *)(v35)) + (uint64_t)v37 * 24) != a1) goto continue_1427ba633;
                                    v38 = v37 | (v31 << 4);
                                    if (v38 == -1) {
                                        sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
                                    }
                                    sub_141fab100(v38);
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
                                continue_1427ba633:
                                    v39 = (v36 - 1) & v36;
                                    v36 = v39;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
                            }
                            v10 = v31 + 1;
                        }
                    continue_1427ba577:
                        v40 = (v19 - 1) & v19;
                        v19 = v40;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
        }
        v41 = v1;
        v42 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 + 0x10000);
        v43 = v1 == v42;
        if (v1 != v42) {
            v1 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_1478a99a8 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_1478a99a8;
            v46 = v44;
            for (;;) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = *(uint64_u *)&g_1478a99a8;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b18;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_1478a99a8;
        do {
            local_50 = v50;
            for (; v50 <= 4294967295; v50 = local_50) {
                if ((uint8_t)sub_140006180(&g_1478a99a8, 1, &local_50) != 0) goto L_b18;
            }
            v51 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (local_50 != (uint64_t)v50);
    L_b18:
        v1 = v41;
    }
}

void sub_1427ba690(struct s_1427ba690_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v6, v39, v40, v42, v45, v48, v51, v53, v55, v57;
    void *v5, *v19, *v21, *v27, *v31, *v36, *v46, *v50;
    uint64_t v7, v8, v9, v10, v13, v14, v16, v17, v18, v20, v23, v24, v25, v26, v29, v30, v33, v34, v35,
        v43, v44, v47, v49, v52;
    uint8_t v11, v12, v15, v22, v28, v32, v37;
    struct s_1400746e0_0 *v38;
    bool v41, v54, v59, v63;
    uint64_t v56, v58, v60, v61, v62;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[14];
    uint8_t local_42[1];
    uint8_t local_41;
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
    v1 = a1->f0x1c_32;
    v2 = a1->f0x8c_32;
    *(uint64_u *)&local_70[24] = a2;
    v3 = v1 << 2;
    if (v2 != v3) {
        if (v2 < v3) {
            if (a1->f0x88_32 >= v3) {
                v4 = v2;
                v5 = (void *)a1->f0x90_64;
            } else {
                v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 4);
                v6 = a1->f0x8c_32;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    memcpy(v5, ((void *)(a1->f0x90_64)), (uint64_t)v6 << 4);
                }
                v7 = a1->f0x90_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    sub_144d9c130(v7);
                }
                a1->f0x90_64 = (uint64_t)v5;
                a1->f0x88_32 = v3;
                v4 = a1->f0x8c_32;
            }
            if (v4 != v3) {
                v8 = (uint64_t)v4 << 4;
                memset(((char *)(v5)) + v8, 0, ((uint64_t)v3 << 4) - v8);
            }
        }
        a1->f0x8c_32 = v3;
    }
    v9 = (((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)&local_78 - v9;
    if (v1 != 0) {
        v11 = a1->f0x3a0_8;
        local_78 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v12 = ~v11 & a1->f0x3a1_8;
        *(uint8_t *)&local_50[13] = v12;
        v13 = 3;
        v14 = 0;
        v15 = v12;
        do {
            v16 = a1->f0x30_64;
            v17 = (uint32_t)(v13 - 3);
            v18 = v10 + (v17 << 3);
            *(uint64_u *)v18 = 0;
            v19 = (void *)(v16 + v14);
            if ((v15 & 8) != 0) {
                v20 = v10 - 16;
                *(ptr_u *)v20 = &local_41;
                *(ptr_u *)(v10 - 8) = local_42;
                sub_1402a8970(((struct s_1402a8970_0 *)(v19)), 0, local_50, local_70, __unset(stack_28), __unset(stack_30));
                v21 = *(ptr_u *)local_50;
                if (v21 != NULL) {
                    v22 = local_41;
                    *(uint64_u *)v20 = v18;
                    sub_1451e7320(((struct s_140007b80_0 *)(local_70)), ((struct s_1401f6e60_49 *)(*(uint64_u *)&local_70[24])), v21, v22, __unset(stack_28));
                    *(uint128_u *)(a1->f0x90_64 + (v17 << 4)) = *(uint128_u *)local_70;
                }
                v15 = *(uint8_t *)&local_50[13];
            }
            v23 = (uint32_t)(v13 - 2);
            v24 = v10 + (v23 << 3);
            *(uint64_u *)v24 = 0;
            if ((v15 & 4) != 0) {
                v25 = v10 - 16;
                *(ptr_u *)v25 = &local_41;
                v26 = v10 - 8;
                *(ptr_u *)v26 = local_42;
                sub_1402a8970(((struct s_1402a8970_0 *)(v19)), 1, local_50, local_70, __unset(stack_28), __unset(stack_30));
                v27 = *(ptr_u *)local_50;
                if (v27 != NULL) {
                    v28 = local_41;
                    *(uint64_u *)v25 = v24;
                    sub_1451e7320(((struct s_140007b80_0 *)(local_70)), ((struct s_1401f6e60_49 *)(*(uint64_u *)&local_70[24])), v27, v28, __unset(stack_28));
                    *(uint128_u *)(a1->f0x90_64 + (v23 << 4)) = *(uint128_u *)local_70;
                }
                v29 = (uint32_t)(v13 - 1);
                v30 = v10 + (v29 << 3);
                *(uint64_u *)v30 = 0;
                *(ptr_u *)v25 = &local_41;
                *(ptr_u *)v26 = local_42;
                sub_1402a8970(((struct s_1402a8970_0 *)(v19)), 2, local_50, local_70, __unset(stack_28), __unset(stack_30));
                v31 = *(ptr_u *)local_50;
                if (v31 != NULL) {
                    v32 = local_41;
                    *(uint64_u *)v25 = v30;
                    sub_1451e7320(((struct s_140007b80_0 *)(local_70)), ((struct s_1401f6e60_49 *)(*(uint64_u *)&local_70[24])), v31, v32, __unset(stack_28));
                    *(uint128_u *)(a1->f0x90_64 + (v29 << 4)) = *(uint128_u *)local_70;
                }
                v15 = *(uint8_t *)&local_50[13];
            } else {
                *(uint64_u *)(v10 + ((uint64_t)(uint32_t)(v13 - 1) << 3)) = 0;
            }
            v33 = (uint32_t)v13;
            v34 = v10 + (v33 << 3);
            *(uint64_u *)v34 = 0;
            if ((v15 & 2) == 0) goto continue_b25;
            v35 = v10 - 16;
            *(ptr_u *)v35 = &local_41;
            *(ptr_u *)(v10 - 8) = local_42;
            sub_1402a8970(((struct s_1402a8970_0 *)(v19)), 3, local_50, local_70, __unset(stack_28), __unset(stack_30));
            v36 = *(ptr_u *)local_50;
            if (v36 != NULL) {
                v37 = local_41;
                *(uint64_u *)v35 = v34;
                sub_1451e7320(((struct s_140007b80_0 *)(local_70)), ((struct s_1401f6e60_49 *)(*(uint64_u *)&local_70[24])), v36, v37, __unset(stack_28));
                *(uint128_u *)(a1->f0x90_64 + (v33 << 4)) = *(uint128_u *)local_70;
            }
        continue_b25:
            v14 = v14 + 80;
            v13 = (uint32_t)v13 + 4;
        } while (local_78 != v14);
    }
    v38 = ((struct class_146699e40 *)(*(ptr_u *)&local_70[24]));
    sub_1427bac00(a1, v38);
    sub_141fab370(((struct s_141fab370_0 *)(a1)), v38);
    v39 = *(uint32_u *)&g_1478a9998;
    for (;;) {
        if ((v39 & 0x10000ff) == 0) {
            v40 = atomic_cas32((uint64_t)&g_1478a9998, v39, v39 | 0x1000000);
            v41 = v39 == v40;
            if (v39 != v40) {
                v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                continue;
            }
            v42 = a1->f0x8c_32;
            if (v42 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
            }
            v43 = 0;
            v44 = 0;
            v45 = v42;
            do {
                v46 = (void *)(a1->f0x90_64 + v43);
                if (*(uint64_u *)v46 == 0) goto continue_b51;
                if (*(uint64_u *)(((char *)(v46)) + 8) == 0) goto continue_b51;
                v47 = *(uint64_u *)v10;
                if (v47 == 0) goto continue_b51;
                sub_14554fd00(((struct s_1400155c0_1 *)(local_70)), v46, ((void *)(v10)));
                v48 = *(uint32_u *)&local_70[12];
                v49 = (uint64_t)(v48 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v48 & 0xf) * 24;
                v50 = *(ptr_u *)(v49 + 32);
                v51 = atomic_add32((uint64_t)v50, 1);
                if (*(uint8_t *)&local_70[16] == 0) {
                    *(uint64_u *)(a1->f0x90_64 + v43 + 8) = *(uint64_u *)(v49 + 24);
                    sub_144d9c130(v47);
                }
                v45 = a1->f0x8c_32;
            continue_b51:
                v44 = v44 + 1;
                v43 = v43 + 16;
                v10 = v10 + 8;
            } while (v44 < v45);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998))); return;
        }
        v52 = v39;
        v53 = atomic_cas32((uint64_t)&g_1478a9998, v39, v39 + 0x10000);
        v54 = v39 == v53;
        if (v39 != v53) {
            v39 = v54 ? v52 : (uint64_t)v53;
            continue;
        }
        v55 = ((uint32_t)*(uint64_u *)&g_1478a99a8 >> 7) & 0xffffff;
        if (v55 != 0) {
            v56 = *(uint64_u *)&g_1478a99a8;
            v57 = v55;
            for (;;) {
                if (__builtin_expect(!!(v56 < 4294967296), 0)) {
                    pause();
                    v56 = *(uint64_u *)&g_1478a99a8;
                } else {
                    v58 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                    v59 = v56 == v58;
                    v60 = v59 ? v56 : v58;
                    if (v56 == v60) goto L_b43;
                    v56 = v60;
                }
                if (v57 == 1) break;
                v57 = v57 - 1;
            }
        }
        v61 = *(uint64_u *)&g_1478a99a8;
        do {
            *(uint64_u *)local_70 = v61;
            for (; v61 <= 4294967295; v61 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_1478a99a8, 1, local_70) != 0) goto L_b43;
            }
            v62 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
            v63 = v61 == v62;
            v61 = v63 ? v61 : v62;
        } while (*(uint64_u *)local_70 != (uint64_t)v61);
    L_b43:
        v39 = v52;
    }
}

void sub_1427bac00(struct s_1427bac00_0 *a1, void *a2)
{
    uint64_t v1, v7, v8, v10, v12, v13, v17, v18, v19, v20, v22, v24, v27, v28, v36, v39, v42, v43, v44,
        v46, v47, v48, v49, v51, v52, v55, v61, v62, v64, v66, v67, v68, v70, v73, v75, v77, v80, v81,
        v85, v86, v87, v89, v92, v94, v95, v96, v99, v100, v101, v103, v107, v109;
    uint32_t v2, v3, v4, v6, v11, v15, v16, v23, v25, v32, v33, v59, v72, v84, v91, v98, v105, v106;
    void *v5, *v21, *v26, *v29, *v30, *v31, *v34, *v35, *v37, *v38, *v40, *v41, *v45, *v53, *v56, *v58,
        *v60, *v74, *v76, *v78, *v79, *v108;
    struct s_1427bac00_32 *v9;
    struct s_1427bac00_33 *v14;
    struct s_1427bac00_34 *v50;
    uint16_t v54, v57, v65, v69, v71, v82, v83, v88, v90, v93, v97, v102, v104, v110;
    struct s_1404da630_0 *v63;
    uint8_t local_32d8[104];
    uint8_t local_3270[9];
    uint8_t local_3260[37];
    uint8_t local_3238[2288];
    uint8_t local_2948[2288];
    uint8_t local_2058[8192];

    __chkstk();
    v1 = a1->f0xb0_64;
    *(ptr_u *)&local_32d8[96] = a2;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xb0_64 = 0;
    v2 = a1->f0x1c_32;
    v3 = a1->f0x9c_32;
    if (v3 != v2) {
        if (v3 < v2) {
            if (__builtin_expect(!!(a1->f0x98_32 >= v2), 0)) {
                v4 = v3;
                v5 = (void *)a1->f0xa0_64;
            } else {
                v5 = (void *)sub_144d9c140(2, (uint64_t)v2 << 3);
                v6 = a1->f0x9c_32;
                if (v6 != 0) {
                    memcpy(v5, ((void *)(a1->f0xa0_64)), (uint64_t)v6 << 3);
                }
                v7 = a1->f0xa0_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0xa0_64 = (uint64_t)v5;
                a1->f0x98_32 = v2;
                v4 = a1->f0x9c_32;
            }
            if (v4 != v2) {
                v8 = (uint64_t)v4 << 3;
                v9 = ((struct s_1427bac00_32 *)(((char *)(v5)) + v8));
                v10 = ((uint64_t)v2 << 3) - v8;
                do {
                    if (v9 != NULL) {
                        v9->f0x0_16 = 0;
                        v9->f0x6_16 = 0;
                        v9->f0x2_32 = 0;
                    }
                    v9 = ((struct s_1427bac00_32 *)(((char *)((void *)v9)) + 8));
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
        }
        a1->f0x9c_32 = v2;
    }
    memset(local_3238, 0, 2280);
    v11 = a1->f0xe8_16;
    *(ptr_u *)&local_32d8[80] = a1;
    *(uint64_u *)&local_32d8[88] = v2;
    if (v2 != v11) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = ((struct s_1427bac00_33 *)(*(ptr_u *)&local_32d8[80]));
        v15 = *(uint64_u *)&local_32d8[88];
        v16 = v14->f0x104_32;
        if (__builtin_expect(!!(v16 >= v15), 0)) {
            if (v16 > v15) {
                v17 = v14->f0x108_64;
                v14 = ((struct s_1427bac00_33 *)(*(ptr_u *)&local_32d8[80]));
                v15 = *(uint64_u *)&local_32d8[88];
                v18 = (uint64_t)v16 << 4;
                v19 = v11 << 4;
                do {
                    v20 = v17 + v19;
                    *(uint32_u *)(v20 + 4) = 0;
                    v21 = (void *)(v20 + 8);
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint32_u *)v20 = 0;
                    *(uint64_u *)v21 = 0;
                    v19 = v19 + 16;
                } while (v18 != v19);
            }
        } else {
            if (__builtin_expect(!!(v14->f0x100_32 >= v15), 0)) {
                v23 = v16;
                v24 = v14->f0x108_64;
            } else {
                v24 = sub_144d9c140(8, v11 << 4);
                v25 = v14->f0x104_32;
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    v26 = (void *)v14->f0x108_64;
                    v27 = (uint64_t)v25 << 4;
                    v28 = 0;
                    do {
                        v29 = (void *)(v24 + v28);
                        if (v29 == NULL) goto continue_b100;
                        *(uint128_u *)v29 = 0;
                        v30 = ((char *)(v26)) + v28;
                        v31 = ((char *)(v30)) + 4;
                        v32 = *(uint32_u *)v31;
                        v33 = *(uint32_u *)v30;
                        if (((v33 != 0) | (v32 == 0)) != 1) {
                            v34 = (void *)sub_144d9c140(2, (uint64_t)v32 << 1);
                            v35 = ((char *)(v29)) + 8;
                            *(ptr_u *)v35 = v34;
                            if (__builtin_expect(!!(v34 == NULL), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v29 = v32;
                            memcpy(v34, ((void *)(*(uint64_u *)(((char *)(v30)) + 8))), (uint64_t)*(uint32_u *)v31 << 1);
                            v36 = *(uint64_u *)v35;
                            *(uint64_u *)v30 = 0;
                            *(uint64_u *)v29 = *(uint64_u *)v30;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                        } else {
                            *(uint32_u *)v29 = v33;
                            *(uint32_u *)(((char *)(v29)) + 4) = v32;
                            *(uint32_u *)v31 = 0;
                        }
                        v37 = ((char *)(v29)) + 8;
                        *(uint64_u *)v37 = 0;
                        v38 = ((char *)(v30)) + 8;
                        *(uint64_u *)v38 = 0;
                        *(uint64_u *)v37 = *(uint64_u *)v38;
                        *(uint32_u *)v30 = 0;
                    continue_b100:
                        v28 = v28 + 16;
                    } while (v27 != v28);
                    v15 = *(uint64_u *)&local_32d8[88];
                    v39 = 0;
                    do {
                        v40 = ((char *)(v26)) + v39;
                        *(uint32_u *)(((char *)(v40)) + 4) = 0;
                        v41 = ((char *)(v40)) + 8;
                        v42 = *(uint64_u *)v41;
                        if (v42 != 0) {
                            sub_144d9c130(v42);
                        }
                        v14 = ((struct s_1427bac00_33 *)(*(ptr_u *)&local_32d8[80]));
                        *(uint32_u *)v40 = 0;
                        *(uint64_u *)v41 = 0;
                        v39 = v39 + 16;
                    } while (v27 != v39);
                }
                v43 = v14->f0x108_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                v14->f0x108_64 = v24;
                v14->f0x100_32 = v15;
                v23 = v14->f0x104_32;
            }
            if (__builtin_expect(!!(v23 != v15), 1)) {
                v44 = (uint64_t)v23 << 4;
                v45 = (void *)(v24 + v44);
                v46 = (v11 << 4) - v44;
                do {
                    if (v45 != NULL) {
                        *(uint128_u *)v45 = 0;
                    }
                    v45 = ((char *)(v45)) + 16;
                    v46 = v46 - 16;
                } while (v46 != 0);
            }
        }
        v14->f0x104_32 = v15;
        if (v15 == 0) {
            v13 = 0;
            v12 = 0;
            goto L_b87;
        }
        v47 = 0;
        v48 = 0;
        v49 = 0;
        do {
            v50 = ((struct s_1427bac00_34 *)(*(ptr_u *)&local_32d8[80]));
            v51 = v47 << 4;
            v52 = v50->f0xe0_64 + v51;
            v53 = (void *)(v52 + 8);
            v54 = *(uint16_u *)v53;
            v55 = v50->f0x108_64 + v51;
            v56 = (void *)(v55 + 4);
            if (__builtin_expect(!!(*(uint32_u *)v56 >= v54 || *(uint32_u *)v55 >= v54), 0)) {
                v57 = v54;
            } else {
                v58 = (void *)sub_144d9c140(2, (uint64_t)v54 << 1);
                v59 = *(uint32_u *)v56;
                if (__builtin_expect(!!(v59 != 0), 0)) {
                    memcpy(v58, ((void *)(*(uint64_u *)(v55 + 8))), (uint64_t)v59 << 1);
                }
                v60 = (void *)(v55 + 8);
                v61 = *(uint64_u *)v60;
                if (__builtin_expect(!!(v61 != 0), 0)) {
                    sub_144d9c130(v61);
                }
                *(ptr_u *)v60 = v58;
                *(uint32_u *)v55 = v54;
                v57 = *(uint16_u *)v53;
            }
            *(uint32_u *)v56 = v54;
            if (v57 == 0) {
                v12 = (uint32_t)v48;
                v13 = (uint32_t)v49;
            } else {
                v62 = 0;
                do {
                    v63 = (struct s_1404da630_0 *)sub_144e4f780(*(uint32_u *)(*(uint64_u *)v52 + (v62 << 2)));
                    v64 = ((uint64_t)(sub_1404da630(v63, ((struct class_146699e40 *)(*(uint64_u *)&local_32d8[96])))));
                    v65 = *(uint16_u *)v64;
                    if (v65 == 0) {
                        v13 = (uint32_t)v49;
                    } else {
                        v66 = (uint64_t)local_32d8 + ((uint64_t)(uint16_t)v48 << 1) + 4736;
                        v67 = 0;
                        do {
                            v68 = v67 << 1;
                            v69 = *(uint16_u *)(v64 + v68 + 2);
                            v70 = (uint64_t)local_32d8 + ((uint64_t)v69 << 1) + 160;
                            v71 = *(uint16_u *)v70;
                            if (v71 == 0) {
                                v72 = v49 + 1;
                                *(uint16_u *)(local_32d8 + ((uint64_t)(uint16_t)v49 << 1) + 2448) = v69;
                                *(uint16_u *)v70 = v72;
                                v13 = v72;
                            } else {
                                v13 = (uint32_t)v49;
                                v49 = (uint32_t)v71 - 1;
                            }
                            *(uint16_u *)(v66 + v68) = v49;
                            v67 = v67 + 1;
                            v49 = (uint32_t)v13;
                        } while (v65 != v67);
                    }
                    v12 = (uint32_t)(v48 + v65);
                    *(uint16_u *)(*(uint64_u *)(v55 + 8) + (v62 << 1)) = v48;
                    v62 = v62 + 1;
                    v48 = v12;
                    v49 = (uint32_t)v13;
                } while (v62 < *(uint16_u *)v53);
            }
            v47 = v47 + 1;
            v48 = (uint32_t)v12;
            v49 = (uint32_t)v13;
        } while (v47 != *(uint64_u *)&local_32d8[88]);
    }
    v73 = *(uint64_u *)&local_32d8[88];
    if ((uint32_t)v73 != 0) {
        v14 = ((struct s_1427bac00_33 *)(*(ptr_u *)&local_32d8[80]));
        v74 = (void *)v14->f0x90_64;
        v75 = 3;
        do {
            v76 = (void *)v14->f0xa0_64;
            v77 = v75 << 1;
            v78 = ((char *)(v76)) + v77;
            if (__builtin_expect(!!(v75 > 2), 0)) {
                v79 = (void *)v14->f0x10_64;
                v80 = 0;
                do {
                    v81 = ((uint64_t)(sub_14527b400(v74, (uint32_t)v80, (uint32_t)v75)));
                    if (v81 == 0) {
                        if ((*(uint8_t *)(((char *)(v79)) + (v80 << 4) + 10) & 2) == 0) goto continue_b82;
                        v82 = 0xffff;
                    } else {
                        v83 = *(uint16_u *)v81;
                        v84 = v12 + v83;
                        if (v83 == 0) {
                            v82 = v12;
                        } else {
                            v85 = (uint64_t)local_32d8 + ((uint64_t)(uint16_t)v12 << 1) + 4736;
                            v86 = 0;
                            do {
                                v87 = v86 << 1;
                                v88 = *(uint16_u *)(v81 + v87 + 2);
                                v89 = (uint64_t)local_32d8 + ((uint64_t)v88 << 1) + 160;
                                v90 = *(uint16_u *)v89;
                                if (__builtin_expect(!!(v90 == 0), 0)) {
                                    *(uint16_u *)(local_32d8 + ((uint64_t)(uint16_t)v13 << 1) + 2448) = v88;
                                    v91 = v13 + 1;
                                    v92 = v91;
                                    *(uint16_u *)v89 = v91;
                                    v93 = v13;
                                    v13 = v92;
                                } else {
                                    v93 = (uint32_t)v90 - 1;
                                    v92 = (uint32_t)v13;
                                }
                                *(uint16_u *)(v85 + v87) = v93;
                                v86 = v86 + 1;
                            } while (v83 != v86);
                            v82 = v12;
                            v73 = *(uint64_u *)&local_32d8[88];
                            v13 = (uint32_t)v92;
                        }
                        v12 = v84;
                    }
                    *(uint16_u *)(((char *)(v78)) + (v80 << 3)) = v82;
                continue_b82:
                    v80 = v80 + 1;
                } while (v80 != v73);
            } else {
                v94 = 0;
                do {
                    v95 = ((uint64_t)(sub_14527b400(v74, (uint32_t)v94, (uint32_t)v75)));
                    if (__builtin_expect(!!(v95 == 0), 0)) {
                        v96 = (uint64_t)v76 + (v94 << 3) + v77;
                        *(uint16_u *)v96 = *(uint16_u *)(v96 + 2);
                    } else {
                        v97 = *(uint16_u *)v95;
                        if (__builtin_expect(!!(v97 == 0), 0)) {
                            v98 = v13;
                        } else {
                            v99 = (uint64_t)local_32d8 + ((uint64_t)(uint16_t)v12 << 1) + 4736;
                            v100 = 0;
                            do {
                                v101 = v100 << 1;
                                v102 = *(uint16_u *)(v95 + v101 + 2);
                                v103 = (uint64_t)local_32d8 + ((uint64_t)v102 << 1) + 160;
                                v104 = *(uint16_u *)v103;
                                if (v104 == 0) {
                                    *(uint16_u *)(local_32d8 + ((uint64_t)(uint16_t)v13 << 1) + 2448) = v102;
                                    v105 = v13 + 1;
                                    *(uint16_u *)v103 = v105;
                                    v98 = v105;
                                } else {
                                    v98 = v13;
                                    v13 = (uint32_t)v104 - 1;
                                }
                                *(uint16_u *)(v99 + v101) = v13;
                                v100 = v100 + 1;
                                v13 = v98;
                            } while (v97 != v100);
                        }
                        *(uint16_u *)(((char *)(v78)) + (v94 << 3)) = v12;
                        v12 = (uint32_t)(v12 + v97);
                        v13 = v98;
                    }
                    v94 = v94 + 1;
                } while (v94 != v73);
            }
            v14 = ((struct s_1427bac00_33 *)(*(ptr_u *)&local_32d8[80]));
            *(uint32_u *)(((char *)((void *)v14)) + (v75 << 2) + 184) = (uint16_t)v13;
            v75 = v75 - 1;
        } while (v75 != -1);
        goto L_b88;
    }
    v14 = ((struct s_1427bac00_33 *)(*(ptr_u *)&local_32d8[80]));
L_b87:
    v106 = (uint16_t)v13;
    v14->f0xc4_32 = v106;
    v14->f0xc0_32 = v106;
    v14->f0xbc_32 = v106;
    v14->f0xb8_32 = v106;
L_b88:
    v107 = (uint32_t)(uint16_t)v13 << 1;
    v108 = (void *)sub_144f97130(v107);
    v14->f0xb0_64 = (uint64_t)v108;
    memcpy(v108, local_2948, v107);
    v109 = v14->f0xa8_64;
    if (v109 != 0) {
        *(uint64_u *)local_3270 = v109;
        *(uint8_t *)&local_3270[8] = 1;
        sub_1400f9e50(local_3270);
    }
    *(ptr_u *)local_3260 = local_2058;
    *(uint64_u *)&local_3260[8] = (uint64_t)(uint16_t)v12 << 1;
    *(uint128_u *)&local_3260[16] = 0;
    *(uint64_u *)&local_3260[29] = 0;
    v110 = (uint32_t)sub_144d9f3c0(57) >> 3;
    v14->f0xa8_64 = ((uint64_t)(sub_140ad0ad0((uint16_t)v12, v110, 1, ((struct s_14006dc20_1 *)(local_3260)), 8, 0, 255, 57, 0)));
    return;
}

void sub_1427bb3b0(struct s_1427bb3b0_0 *a1, struct s_1427bb3b0_1 *a2, struct s_1427bb3b0_2 *a3)
{
    uint32_t v1, v5, v7, v8, v14, v19, v28, v37, v42, v43, v46, v47, v49, v51, v54, v61, v80, v89, v96,
        v99, v102, v103, v106, v107, v112, v113, v114, v115, v116, v117, v120, v122, v130, v134, v136,
        v138, v141, v159, v162, v165, v167, v168, v169, v172, v175, v177, v179, v180, v181, v205, v212,
        v223, v237, v241, v244, v245, v247, v260, v264, v267, v270, v272, v274, v277, v282, v283, v299,
        v302, v304, v307, v310, v313, v314, v315, v323, v326, v331, v342, v345, v349, v350, v352, v354,
        v358, v386, v387, v391, v397, v417;
    void *v2, *v6, *v13, *v15, *v24, *v27, *v36, *v41, *v44, *v48, *v52, *v75, *v79, *v88, *v95, *v100,
        *v104, *v110, *v129, *v133, *v139, *v171, *v196, *v207, *v210, *v217, *v218, *v219, *v220, *v238,
        *v243, *v246, *v250, *v253, *v254, *v258, *v322, *v341, *v346, *v347, *v398, *v401, *v402, *v403,
        *v404, *v405, *v406, *v407, *v408, *v409, *v410, *v411, *v412, *v413, *v414, *v415, *v416, *v418,
        *v421, *v422, *v423, *v424, *v425, *v426, *v427, *v428, *v429, *v430, *v431, *v432, *v433, *v434,
        *v435, *v436;
    uint8_t v3, v149, v152, v213, v214, v215, v216, v221, v222, v224, v225, v228, v229, v230, v233, v255,
        v257, v259, v359, v385, v394, v395;
    struct s_1427bb3b0_32 *v4;
    uint64_t v9, v10, v11, v12, v16, v17, v18, v20, v25, v26, v33, v35, v39, v45, v50, v53, v60, v62,
        v63, v64, v66, v67, v69, v70, v71, v72, v76, v77, v78, v85, v87, v90, v92, v94, v97, v98, v101,
        v105, v108, v109, v111, v118, v119, v124, v127, v128, v131, v132, v135, v137, v140, v142, v143,
        v144, v145, v148, v153, v156, v157, v158, v161, v163, v166, v170, v174, v178, v182, v183, v186,
        v187, v189, v190, v192, v195, v198, v199, v200, v201, v203, v204, v208, v211, v227, v231, v232,
        v234, v239, v240, v242, v248, v249, v251, v252, v256, v261, v263, v265, v266, v275, v279, v284,
        v285, v286, v287, v288, v289, v293, v294, v295, v296, v300, v301, v303, v306, v308, v311, v312,
        v317, v319, v321, v324, v325, v327, v328, v329, v333, v338, v343, v348, v351, v356, v361, v362,
        v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378,
        v379, v381, v382, v383, v384, v388, v389, v390, v392, v393, v396, v399, v400, v419, v420;
    struct s_1427bb3b0_33 *v21;
    uint16_t v22, v29, v73, v81, v184, v193, v281, v316;
    struct s_1427bb3b0_34 *v23;
    bool v30, v82, v188, v197, v380;
    struct s_1427bb3b0_36 *v31;
    struct s_1427bb3b0_35 *v32, *v34, *v38, *v40;
    struct s_1427bb3b0_37 *v55;
    struct s_1427bb3b0_38 *v56;
    struct s_1427bb3b0_39 *v57;
    struct s_1427bb3b0_40 *v58;
    struct s_1427bb3b0_41 *v59;
    struct s_1427bb3b0_44 *v65;
    struct s_1427bb3b0_46 *v68;
    struct s_1427bb3b0_47 *v74;
    struct s_1427bb3b0_49 *v83;
    struct s_1427bb3b0_48 *v84, *v86, *v91, *v93;
    struct s_140866a30_0 *v121, *v123, *v125, *v126, *v206;
    struct s_1427bb3b0_50 *v146;
    struct s_1427bb3b0_51 *v147;
    struct s_1427bb3b0_52 *v150;
    int32_t v151, v155, v185, v194, v202, v269, v271, v273, v276, v292;
    struct s_1427bb3b0_53 *v154;
    uint128_t v160, v164, v173, v176, v305, v309, v334, v335;
    int64_t v191;
    struct s_1427bda40_1 *v209;
    struct s_1427bb3b0_56 *v226;
    struct s_1427bb3b0_59 *v235;
    struct s_1427bb3b0_60 *v236;
    struct s_1427b0190_0 *v262;
    struct s_1427bb3b0_68 *v268;
    struct s_141faa0a0_0 *v278;
    struct s_1427bb3b0_70 *v280;
    struct s_1427bb3b0_71 *v290;
    struct s_1427bb3b0_72 *v291;
    struct s_1427bb3b0_73 *v297;
    struct s_1427bb3b0_74 *v298;
    struct s_1427bb3b0_78 *v318, *v320;
    v256_t v330, v336, v337, v357, v360;
    struct s_140c8b510_0 *v332;
    struct s_1427bb3b0_80 *v339;
    struct s_1427bb3b0_83 *v340;
    struct s_1427bb3b0_82 *v344;
    struct s_1427bb3b0_88 *v353;
    struct s_1427bb3b0_85 *v355;
    uint8_t local_1108[56];
    uint8_t local_10cc[80];
    uint8_t local_107c[52];
    uint8_t local_1048[32];
    uint8_t local_1028[16];
    uint8_t local_1018[16];
    uint8_t local_1008[16];
    uint8_t local_ff8[1648];
    uint8_t local_988[88];
    uint8_t local_778[24];
    uint8_t local_598[256];
    uint8_t local_498[256];
    uint8_t local_398[256];
    uint8_t local_298[160];
    uint8_t local_178[160];

    __chkstk();
    v1 = a3->f0x8c_32;
    v2 = (void *)a3->f0x90_64;
    a1->f0x3a5_8 = (uint8_t)sub_1427a9ea0(v1, v2);
    a1->f0x3a9_8 = (uint8_t)sub_1427994c0(v1, v2);
    *(ptr_u *)&local_10cc[60] = a2;
    v3 = a2->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = ((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (void *)v4->f0x28_64;
    *(ptr_u *)&local_10cc[4] = a1;
    v7 = v5 & 0x1ffff;
    a1->f0x374_32 = (((uint32_t)v3 & 0x1f) << 17) | v7 | ((*(uint32_u *)(((char *)(v6)) + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint128_t *)local_1018 = 0;
    *(uint64_u *)local_1048 = 2;
    *(uint64_u *)local_178 = 0x8080808080808080;
    *(uint64_u *)&local_178[8] = 0x8080808080808080;
    *(ptr_u *)&local_1048[8] = local_178;
    *(uint64_u *)&local_178[144] = 0x8080808080808080;
    *(uint64_u *)&local_178[152] = 0x8080808080808080;
    *(ptr_u *)&local_1018[8] = local_298;
    *(uint64_u *)local_298 = 0x8080808080808080;
    *(uint64_u *)&local_298[8] = 0x8080808080808080;
    *(uint64_u *)&local_298[144] = 0x8080808080808080;
    *(uint64_u *)&local_298[152] = 0x8080808080808080;
    *(uint32_u *)local_1018 = 2;
    sub_1427b0490(a1, ((struct s_1427b0490_1 *)(a3)), ((struct s_140003fc0_0 *)(local_1048)), ((uint64_t)(local_1018)));
    *(uint64_u *)local_1028 = 0;
    *(uint64_u *)local_ff8 = 0;
    *(uint64_u *)local_1008 = 0;
    *(uint64_u *)&local_1048[16] = 0;
    *(ptr_u *)&local_10cc[20] = a3;
    *(ptr_u *)&local_1028[8] = local_398;
    *(ptr_u *)&local_ff8[8] = local_498;
    *(ptr_u *)&local_1008[8] = local_598;
    v8 = a3->f0x1fc_32;
    if (!(v8 == 0)) {
        v13 = (void *)a3->f0x200_64;
        v14 = a3->f0x8c_32;
        v15 = (void *)a3->f0x90_64;
        *(uint32_u *)&local_107c[4] = 64;
        *(uint32_u *)&local_10cc[52] = 64;
        *(uint32_u *)&local_10cc[36] = 64;
        *(uint32_u *)&local_10cc[32] = v14;
        *(ptr_u *)&local_1108[48] = ((char *)(v13)) + ((uint64_t)v8 << 3);
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(uint32_u *)*(uint64_u *)v13;
            v20 = sub_14537e320(*(uint32_u *)&local_10cc[32], v15);
            v21 = (struct s_1427bb3b0_33 *)sub_1406d2a80((uint8_t)v20, v19);
            if (v21 == NULL) {
                v10 = __clobbered_r9;
            } else {
                v22 = v21->f0x18_16;
                if (v22 == 0) {
                    v10 = __clobbered_r9;
                    v23 = NULL;
                } else {
                    v24 = (void *)v21->f0x10_64;
                    v10 = v22;
                    v25 = (uint64_t)v24;
                    do {
                        v26 = v10 >> 1;
                        v27 = (void *)(v25 + ((v26 + (v10 & 0xfffffffffffffffe)) << 3));
                        v28 = *(uint32_u *)v27;
                        v10 = v28 > 0x33045a8c ? v26 : ~v26 + v10;
                        v25 = v28 < 0x33045a8d ? (uint64_t)v27 + 24 : v25;
                    } while ((int64_t)v10 > 0);
                    if (v25 == (uint64_t)v24 + (uint64_t)v22 * 24) {
                        v23 = NULL;
                    } else if (*(uint32_u *)v25 != 0x33045a8d) {
                        v23 = NULL;
                    } else {
                        v23 = (struct s_1427bb3b0_34 *)(v25 + 8);
                    }
                }
                v29 = v21->f0x30_16;
                v30 = v29 == 0;
                if (v30) {
                    v31 = NULL;
                } else {
                    v32 = (struct s_1427bb3b0_35 *)v21->f0x28_64;
                    v33 = v29;
                    v34 = v32;
                    do {
                        v35 = v33 >> 1;
                        v36 = ((char *)((void *)v34)) + ((v35 + (v33 & 0xfffffffffffffffe)) << 3);
                        v37 = *(uint32_u *)v36;
                        v33 = v37 > 0xd0cb1e52 ? v35 : ~v35 + v33;
                        v34 = (struct s_1427bb3b0_35 *)(v37 < 0xd0cb1e53 ? (uint64_t)v36 + 24 : (uint64_t)v34);
                    } while ((int64_t)v33 > 0);
                    v10 = (uint64_t)v29 * 3;
                    if ((uint64_t)v34 == (uint64_t)v32 + (uint64_t)v29 * 24) {
                        v31 = NULL;
                    } else if (v34->f0x0_32 != 0xd0cb1e53) {
                        v31 = NULL;
                    } else {
                        v31 = ((struct s_1400095e0_32 *)(((char *)((void *)v34)) + 8));
                    }
                }
                    if (__builtin_expect(!!((uint64_t)v34 == (uint64_t)v32 + (uint64_t)v29 * 24), 0)) {
                    v38 = (struct s_1427bb3b0_35 *)v21->f0x28_64;
                    v39 = v29;
                    v40 = v38;
                    do {
                        v10 = v39 >> 1;
                        v41 = ((char *)((void *)v40)) + ((v10 + (v39 & 0xfffffffffffffffe)) << 3);
                        v42 = *(uint32_u *)v41;
                        v39 = v42 > 0xfc1147bc ? v10 : ~v10 + v39;
                        v40 = (struct s_1427bb3b0_35 *)(v42 < 0xfc1147bd ? (uint64_t)v41 + 24 : (uint64_t)v40);
                    } while ((int64_t)v39 > 0);
                    if ((uint64_t)v40 != (uint64_t)v38 + (uint64_t)v29 * 24 && v40->f0x0_32 == 0xfc1147bd && v23 != NULL && v31 != NULL) {
                        v43 = v23->f0x4_32;
                        if (v43 == v31->f0x4_32) {
                            if (v43 == v40->f0xc_32) {
                                if (v43 == 0) {
                                    v9 = (uint32_t)v16;
                                    *(uint64_u *)&local_1108[40] = v17;
                                } else {
                                    v44 = (void *)v23->f0x8_64;
                                    v45 = (uint32_t)v16;
                                    v46 = v43 + v16;
                            if (__builtin_expect(!!(v43 == v40->f0xc_32), 0)) {
                                        *(uint32_u *)&local_107c[4] = v46;
                                        if ((uint32_t)v16 != 0) {
                                            *(uint64_u *)&local_10cc[12] = v45;
                                            *(ptr_u *)&local_1108[40] = v44;
                                            memcpy(0, local_398, v45 << 2);
                                            v45 = *(uint64_u *)&local_10cc[12];
                                            v44 = *(ptr_u *)&local_1108[40];
                                            *(uint32_u *)&local_107c[4] = v46;
                                        }
                                    }
                                    memcpy(local_1108 + (v45 << 2) + 3440, v44, (uint64_t)v43 << 2);
                                    v47 = v31->f0x4_32;
                                    if (v47 == 0) {
                                        v9 = v46;
                                        v10 = __clobbered_r9;
                                        *(uint64_u *)&local_1108[40] = v17;
                                    } else {
                                        v48 = (void *)v31->f0x8_64;
                                        v49 = v47 + v17;
                                        v50 = (uint32_t)v17;
                                        *(uint64_u *)&local_1108[40] = v49;
                                        if (v49 > *(uint32_u *)&local_10cc[52]) {
                                            *(uint32_u *)&local_10cc[52] = *(uint64_u *)&local_1108[40];
                                            if ((uint32_t)v17 != 0) {
                                                memcpy(0, local_498, v50 << 2);
                                                *(uint32_u *)&local_10cc[52] = *(uint64_u *)&local_1108[40];
                                            }
                                        }
                                        memcpy(local_1108 + (v50 << 2) + 3184, v48, (uint64_t)v47 << 2);
                                        v9 = v46;
                                        v10 = __clobbered_r9;
                                    }
                                }
                                v51 = v40->f0xc_32;
                                if (v51 == 0) {
                                    v12 = (uint32_t)v18;
                                } else {
                                    v52 = (void *)v40->f0x10_64;
                                    v53 = (uint32_t)v18;
                                    v54 = v51 + v18;
                                    if (v54 > *(uint32_u *)&local_10cc[36]) {
                                        *(uint32_u *)&local_10cc[36] = v54;
                                        if ((uint32_t)v18 != 0) {
                                            memcpy(0, local_598, v53 << 2);
                                            *(uint32_u *)&local_10cc[36] = v54;
                                        }
                                    }
                                    memcpy(local_1108 + (v53 << 2) + 2928, v52, (uint64_t)v51 << 2);
                                    v12 = v54;
                                    v10 = __clobbered_r9;
                                }
                                v11 = *(uint64_u *)&local_1108[40];
                                goto continue_b34;
                            }
                        }
                    }
                }
            }
            v9 = (uint32_t)v16;
            v11 = (uint32_t)v17;
            v12 = (uint32_t)v18;
        continue_b34:
            v13 = ((char *)(v13)) + 8;
            v16 = (uint32_t)v9;
            v17 = (uint32_t)v11;
            v18 = (uint32_t)v12;
        } while ((uint64_t)v13 != *(uint64_u *)&local_1108[48]);
    } else {
        *(uint32_u *)&local_10cc[36] = 64;
        *(uint32_u *)&local_10cc[52] = 64;
        *(uint32_u *)&local_107c[4] = 64;
        v9 = 0;
        v10 = __clobbered_r9;
        v11 = 0;
        v12 = 0;
    }
    v55 = ((struct s_140001440_32 *)(*(ptr_u *)&local_10cc[60]));
    *(uint32_u *)&local_1028[4] = v9;
    v56 = (struct s_1427bb3b0_38 *)sub_1450a16e0(v55->f0x9c_32);
    if (v56 != NULL) {
        sub_14010a760(v56->f0x154_32, ((void *)(v56->f0x158_64)), local_988);
        *(uint64_u *)&local_1048[16] = *(uint32_u *)local_988;
        v10 = __clobbered_r9;
    }
    v57 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_10cc[60]));
    v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
    v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
    *(uint64_u *)&local_1108[48] = 0;
    if (v57->f0x30_8 != 3) {
        v60 = 0;
    } else {
        v60 = sub_144ead9f0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_10cc[60] + 32) + 612));
    }
    *(uint32_u *)&local_10cc[32] = v60;
    *(uint64_u *)&local_1108[40] = v12;
    *(v256_u *)&local_ff8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[432] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1584] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1520] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1456] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1392] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1328] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1264] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1072] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[1008] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[944] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[880] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[752] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[688] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[624] = v256(0, 0, 0, 0);
    v61 = v59->f0x98_32;
    if (__builtin_expect(!!(v61 != 0), 1)) {
        *(uint64_u *)&local_1108[48] = 0;
        v62 = 0;
        v10 = 0xffffffff;
        v63 = v61;
        do {
            v64 = *(uint64_u *)(((char *)((void *)v59)) + ((uint64_t)((uint32_t)v62 / 3) << 3) + 160) + (uint64_t)((uint32_t)v62 % 3) * 40;
            if (*(uint64_u *)v64 == 0 || *(uint64_u *)(v64 + 8) == 0) goto continue_b94;
            if (*(uint64_u *)(v64 + 24) == 0) goto continue_b94;
            v65 = ((struct s_140014c20_0 *)(*(ptr_u *)(v64 + 32)));
            if (v65 == NULL || v65->f0x8_32 == 0) goto continue_b94;
            *(uint32_u *)&local_10cc[12] = v10;
            v66 = (uint64_t)local_1108 + ((int64_t)(int32_t)v10 << 2);
            *(uint64_u *)local_988 = 0x500000020;
            *(uint32_u *)&local_988[8] = 0x2a8cdb1d;
            *(uint64_u *)&local_988[16] = v66 + 644;
            *(uint32_u *)&local_988[24] = 0x76bb3dd9;
            *(uint64_u *)&local_988[32] = v66 + 1412;
            *(uint32_u *)&local_988[40] = 0xb1d9d191;
            *(uint64_u *)&local_988[48] = v66 + 1668;
            *(uint32_u *)&local_988[56] = 0xb2a9e3dc;
            *(uint64_u *)&local_988[64] = v66 + 1156;
            *(uint32_u *)&local_988[72] = 0xe0e2074c;
            *(uint64_u *)&local_988[80] = v66 + 900;
            *(ptr_u *)local_778 = local_988;
            v67 = sub_14537e320(v59->f0x8c_32, ((void *)(v59->f0x90_64)));
            v68 = (struct s_1427bb3b0_46 *)sub_140065fb0((uint8_t)v67, *(uint32_u *)(*(uint64_u *)v64 + 80));
            sub_144eb70b0(local_778, (uint8_t)v67, v68);
            if (v68 == NULL) {
                v69 = *(uint64_u *)&local_1108[40];
                v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                v70 = (uint32_t)v69;
                v71 = *(uint32_u *)&local_10cc[12];
                v72 = (uint32_t)v9;
                v11 = (uint32_t)v11;
            } else {
                v73 = v68->f0x38_16;
                if (__builtin_expect(!!(v73 == 0), 0)) {
                    v74 = NULL;
                } else {
                    v75 = (void *)v68->f0x30_64;
                    v76 = v73;
                    v77 = (uint64_t)v75;
                    do {
                        v78 = v76 >> 1;
                        v79 = (void *)(v77 + ((v78 + (v76 & 0xfffffffffffffffe)) << 3));
                        v80 = *(uint32_u *)v79;
                        v76 = v80 > 0x33045a8c ? v78 : ~v78 + v76;
                        v77 = v80 < 0x33045a8d ? (uint64_t)v79 + 24 : v77;
                    } while ((int64_t)v76 > 0);
                    if (v77 == (uint64_t)v75 + (uint64_t)v73 * 24) {
                        v74 = NULL;
                    } else if (*(uint32_u *)v77 != 0x33045a8d) {
                        v74 = NULL;
                    } else {
                        v74 = (struct s_1427bb3b0_47 *)(v77 + 8);
                    }
                }
                v81 = v68->f0x50_16;
                v82 = v81 == 0;
                if (__builtin_expect(!!(v82), 0)) {
                    v83 = NULL;
                } else {
                    v84 = (struct s_1427bb3b0_48 *)v68->f0x48_64;
                    v85 = v81;
                    v86 = v84;
                    do {
                        v87 = v85 >> 1;
                        v88 = ((char *)((void *)v86)) + ((v87 + (v85 & 0xfffffffffffffffe)) << 3);
                        v89 = *(uint32_u *)v88;
                        v85 = v89 > 0xd0cb1e52 ? v87 : ~v87 + v85;
                        v86 = (struct s_1427bb3b0_48 *)(v89 < 0xd0cb1e53 ? (uint64_t)v88 + 24 : (uint64_t)v86);
                    } while ((int64_t)v85 > 0);
                    if ((uint64_t)v86 == (uint64_t)v84 + (uint64_t)v81 * 24) {
                        v83 = NULL;
                    } else if (v86->f0x0_32 != 0xd0cb1e53) {
                        v83 = NULL;
                    } else {
                        v83 = ((struct s_1400095e0_32 *)(((char *)((void *)v86)) + 8));
                    }
                }
                if (!(v82)) {
                    v91 = (struct s_1427bb3b0_48 *)v68->f0x48_64;
                    v92 = v81;
                    v93 = v91;
                    do {
                        v94 = v92 >> 1;
                        v95 = ((char *)((void *)v93)) + ((v94 + (v92 & 0xfffffffffffffffe)) << 3);
                        v96 = *(uint32_u *)v95;
                        v92 = v96 > 0xfc1147bc ? v94 : ~v94 + v92;
                        v93 = (struct s_1427bb3b0_48 *)(v96 < 0xfc1147bd ? (uint64_t)v95 + 24 : (uint64_t)v93);
                    } while ((int64_t)v92 > 0);
                    v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                    if ((uint64_t)v93 == (uint64_t)v91 + (uint64_t)v81 * 24) {
                        v97 = *(uint64_u *)&local_1108[40];
                        v70 = (uint32_t)v97;
                        v71 = *(uint32_u *)&local_10cc[12];
                        v72 = (uint32_t)v9;
                        v11 = (uint32_t)v11;
                    } else {
                        v71 = *(uint32_u *)&local_10cc[12];
                        if (v93->f0x0_32 != 0xfc1147bd) {
                            v98 = *(uint64_u *)&local_1108[40];
                            v72 = (uint32_t)v9;
                            v11 = (uint32_t)v11;
                        } else if (v74 == NULL) {
                            v98 = *(uint64_u *)&local_1108[40];
                            v72 = (uint32_t)v9;
                            v11 = (uint32_t)v11;
                        } else if (v83 == NULL) {
                            v98 = *(uint64_u *)&local_1108[40];
                            v72 = (uint32_t)v9;
                            v11 = (uint32_t)v11;
                        } else {
                            v99 = v74->f0x4_32;
                            if (v99 != v83->f0x4_32) {
                                v98 = *(uint64_u *)&local_1108[40];
                                v72 = (uint32_t)v9;
                                v11 = (uint32_t)v11;
                            } else {
                                if (v99 == v93->f0xc_32) {
                                    if (v99 == 0) {
                                        v72 = (uint32_t)v9;
                                        v11 = (uint32_t)v11;
                                    } else {
                                        v100 = (void *)v74->f0x8_64;
                                        v101 = (uint32_t)v9;
                                        v102 = v99 + v9;
                                        if (v102 > *(uint32_u *)&local_107c[4]) {
                                            *(uint32_u *)&local_107c[4] = v102;
                                            if ((uint32_t)v9 != 0) {
                                                memcpy(0, local_398, v101 << 2);
                                                v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                                                *(uint32_u *)&local_107c[4] = v102;
                                            }
                                        }
                                        memcpy(local_1108 + (v101 << 2) + 3440, v100, (uint64_t)v99 << 2);
                                        v103 = v83->f0x4_32;
                                        if (v103 == 0) {
                                            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                                            v11 = (uint32_t)v11;
                                        } else {
                                            v104 = (void *)v83->f0x8_64;
                                            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                                            v105 = (uint32_t)v11;
                                            v106 = v103 + v11;
                                            if (v106 > *(uint32_u *)&local_10cc[52]) {
                                                *(uint32_u *)&local_10cc[52] = v106;
                                                if ((uint32_t)v11 != 0) {
                                                    memcpy(0, local_498, v105 << 2);
                                                    v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                                                    v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                                                    *(uint32_u *)&local_10cc[52] = v106;
                                                }
                                            }
                                            memcpy(local_1108 + (v105 << 2) + 3184, v104, (uint64_t)v103 << 2);
                                            v11 = v106;
                                        }
                                        v71 = *(uint32_u *)&local_10cc[12];
                                        v72 = v102;
                                    }
                                    v107 = v93->f0xc_32;
                                    if (v107 == 0) {
                                        v108 = *(uint64_u *)&local_1108[40];
                                        v70 = (uint32_t)v108;
                                        goto L_b93;
                                    }
                                    v109 = *(uint64_u *)&local_1108[40];
                                    v110 = (void *)v93->f0x10_64;
                                    v111 = (uint32_t)v109;
                                    v112 = v107 + v109;
                                    if (v112 > *(uint32_u *)&local_10cc[36]) {
                                        *(uint32_u *)&local_10cc[36] = v112;
                                        if ((uint32_t)v109 != 0) {
                                            memcpy(0, local_598, v111 << 2);
                                            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                                            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                                            *(uint32_u *)&local_10cc[36] = v112;
                                        }
                                    }
                                    memcpy(local_1108 + (v111 << 2) + 2928, v110, (uint64_t)v107 << 2);
                                    v70 = v112;
                                    v71 = *(uint32_u *)&local_10cc[12];
                                    goto L_b93;
                                }
                                v98 = *(uint64_u *)&local_1108[40];
                                v72 = (uint32_t)v9;
                                v11 = (uint32_t)v11;
                            }
                        }
                        v70 = (uint32_t)v98;
                    }
                } else {
                    v90 = *(uint64_u *)&local_1108[40];
                    v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                    v70 = (uint32_t)v90;
                    v71 = *(uint32_u *)&local_10cc[12];
                    v72 = (uint32_t)v9;
                    v11 = (uint32_t)v11;
                }
            }
        L_b93:
            v113 = *(uint64_u *)&local_1108[48];
            *(uint64_u *)&local_1108[40] = (uint32_t)v70;
            *(uint64_u *)&local_1108[48] = v113 + 1;
            v63 = v59->f0x98_32;
            v10 = (uint32_t)v71 + 1;
            v9 = (uint32_t)v72;
        continue_b94:
            v114 = (uint32_t)v62 + 1;
            v62 = v114;
        } while (v114 < (uint32_t)v63);
    }
    v115 = *(uint32_u *)&local_107c[4];
    *(uint32_u *)&local_1028[4] = v9;
    v116 = *(uint32_u *)&local_10cc[52];
    v117 = *(uint32_u *)&local_10cc[36];
    v118 = *(uint64_u *)&local_1108[48];
    v119 = *(uint32_u *)&local_10cc[32];
    *(uint32_u *)&local_ff8[4] = v11;
    *(uint32_u *)local_1028 = v115;
    v120 = *(uint64_u *)&local_1108[40];
    *(uint32_u *)local_ff8 = v116;
    *(uint32_u *)&local_1008[4] = v120;
    *(uint32_u *)local_1008 = v117;
    if (__builtin_expect(!!(v58->f0x18_32 < (uint32_t)v118), 0)) {
        v121 = (struct s_140866a30_0 *)sub_144d9c140(8, (uint64_t)(uint32_t)v118 * 272);
        v122 = v58->f0x1c_32;
        if (v122 != 0) {
            v123 = (struct s_140866a30_0 *)v58->f0x20_64;
            v124 = (uint64_t)v122 * 272;
            v125 = v121;
            v126 = v123;
            v127 = v124;
            do {
                if (v125 != NULL) {
                    sub_1427bd740(v125, v126);
                }
                v125 = ((struct s_140866a30_0 *)(((char *)((void *)v125)) + 272));
                v126 = ((struct s_140866a30_0 *)(((char *)((void *)v126)) + 272));
                v127 = v127 - 272;
            } while (v127 != 0);
            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
            v119 = *(uint32_u *)&local_10cc[32];
            v118 = *(uint64_u *)&local_1108[48];
            do {
                sub_140866a30(v123);
                v123 = ((struct s_140866a30_0 *)(((char *)((void *)v123)) + 272));
                v124 = v124 - 272;
            } while (v124 != 0);
        }
        v128 = v58->f0x20_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
        v58->f0x20_64 = (uint64_t)v121;
        v58->f0x18_32 = v118;
        v10 = __clobbered_r9;
    }
    if (v58->f0x8_32 < (uint32_t)v118) {
        v129 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v118 << 4);
        v130 = v58->f0xc_32;
        if (__builtin_expect(!!(v130 != 0), 0)) {
            memcpy(v129, ((void *)(v58->f0x10_64)), (uint64_t)v130 << 4);
        }
        v131 = v58->f0x10_64;
        if (__builtin_expect(!!(v131 != 0), 0)) {
            sub_144d9c130(v131);
        }
        v58->f0x10_64 = (uint64_t)v129;
        v58->f0x8_32 = v118;
        v10 = __clobbered_r9;
    }
    if (v58->f0x28_32 < (uint32_t)v118) {
        v132 = (uint32_t)v118;
        v133 = (void *)sub_144d9c140(8, (v132 << 4) + (v132 << 6));
        v134 = v58->f0x2c_32;
        if (__builtin_expect(!!(v134 != 0), 0)) {
            memcpy(v133, ((void *)(v58->f0x30_64)), ((uint64_t)v134 << 4) + ((uint64_t)v134 << 6));
        }
        v135 = v58->f0x30_64;
        if (__builtin_expect(!!(v135 != 0), 0)) {
            sub_144d9c130(v135);
        }
        v58->f0x30_64 = (uint64_t)v133;
        v58->f0x28_32 = v118;
        v10 = __clobbered_r9;
    }
    *(v256_u *)&local_ff8[16] = v256(0, 0, 0, 0);
    v136 = v59->f0x98_32;
    if (v136 == 0) {
        v137 = *(uint64_u *)&local_10cc[60] + 55;
        *(uint8_t *)v137 = *(uint8_t *)v137 & 0x7f;
    } else {
        v138 = *(uint32_u *)local_1048;
        v139 = *(ptr_u *)&local_1048[8];
        v140 = *(uint64_u *)&local_1018[8];
        *(uint64_u *)&local_10cc[12] = 0;
        *(uint64_u *)&local_ff8[64] = v138;
        *(uint64_u *)&local_1048[24] = v140;
        *(ptr_u *)&local_ff8[56] = v139;
        *(uint32_u *)&local_107c[48] = v138 - 1;
        v141 = *(uint32_u *)local_1018;
        *(uint64_u *)&local_ff8[48] = v141;
        *(uint32_u *)&local_107c[44] = v141 - 1;
        v142 = 0;
        v143 = 0xffffffff;
        v144 = v136;
        do {
            v145 = *(uint64_u *)(((char *)((void *)v59)) + ((uint64_t)((uint32_t)v142 / 3) << 3) + 160) + (uint64_t)((uint32_t)v142 % 3) * 40;
            v146 = ((struct s_1427bb3b0_50 *)(*(ptr_u *)v145));
            v147 = ((struct s_140003340_34 *)(*(ptr_u *)(v145 + 8)));
            v148 = *(uint64_u *)(v145 + 24);
            v149 = (v147 == NULL) | (v146 == NULL);
            v10 = (v10 & 0xffffffffffffff00) | v149;
            if (((v148 == 0) | v149) != 0) goto continue_b191;
            v150 = ((struct s_140014c20_0 *)(*(ptr_u *)(v145 + 32)));
            if (v150 == NULL || v150->f0x8_32 == 0) goto continue_b191;
            v151 = (uint32_t)v143 + 1;
            v152 = *(uint8_t *)&local_10cc[32];
            *(uint64_u *)&local_ff8[72] = v148;
            *(uint64_u *)&local_1108[40] = v145;
            *(uint32_u *)&local_10cc[52] = v151;
            *(uint64_u *)&local_1108[48] = v151;
            if (__builtin_expect(!!(v152 == 0), 1)) {
                v153 = sub_143e46520(v146->f0x40_32);
                v154 = (struct s_1427bb3b0_53 *)sub_143e45560(*(uint64_u *)&local_1048[16], v146->f0x54_32, v146->f0x3c_32, *(uint32_u *)(local_1108 + (*(uint64_u *)&local_1108[48] << 2) + 640));
                if (v154 == NULL) {
                    v10 = __clobbered_r9;
                } else {
                    v155 = v154->f0x4_32;
                    if (v155 > 3) {
                        v10 = __clobbered_r9;
                    } else {
                        v156 = (uint64_t)local_1108 + ((int64_t)v155 << 3);
                        v157 = v156 + 288;
                        if (*(uint32_u *)v157 == 0 || *(int32_u *)(v156 + 292) < (int32_t)v153) {
                            *(uint32_u *)v157 = v154->f0x0_32;
                            *(uint32_u *)(v156 + 292) = v153;
                            v10 = __clobbered_r9;
                        } else {
                            v10 = __clobbered_r9;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)&local_ff8[64] == 0), 0)) {
                v158 = 0xffffffff;
            } else {
                v159 = v146->f0x40_32;
                v160 = (uint8_t)v159 & 0x7f;
                v161 = v159 >> 7;
                for (;;) {
                    v162 = (uint32_t)v161 & *(uint32_u *)&local_107c[48];
                    v10 = (uint64_t)v162 * 144;
                    v163 = (uint64_t)v139 + v10;
                    v164 = *(uint128_t *)v163;
                    v165 = movemask8x16(v_eq8x16(v164, v_shuffle8x16(v160, v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v165 != 0) {
                        v166 = (uint16_t)v165;
                        do {
                            v167 = ctz32((uint32_t)v166);
                            if (__builtin_expect(!!(*(uint32_u *)(v163 + ((uint64_t)v167 << 3) + 16) == v159), 1)) {
                                v158 = v167 | (v162 << 4);
                                v10 = v163;
                                goto L_b142;
                            }
                            v168 = ((uint32_t)v166 - 1) & (uint32_t)v166;
                            v166 = v168;
                        } while (v168 != 0);
                        v10 = v163;
                    }
                    if (movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0)) != 0) break;
                    v161 = v162 + 1;
                }
                v158 = 0xffffffff;
            }
        L_b142:
            v169 = *(uint32_u *)&local_ff8[48];
            *(uint64_u *)&local_107c[4] = (uint32_t)v158 != -1 ? (uint64_t)((uint32_t)v158 >> 4) * 144 + (uint64_t)v139 + ((uint64_t)((uint32_t)v158 & 0xf) << 3) + 16 : 0;
            if (__builtin_expect(!!(v169 == 0), 0)) {
                v170 = 0xffffffff;
                v171 = *(ptr_u *)&local_1048[24];
            } else {
                v172 = v146->f0x40_32;
                v171 = *(ptr_u *)&local_1048[24];
                v173 = (uint8_t)v172 & 0x7f;
                v174 = v172 >> 7;
                for (;;) {
                    v175 = (uint32_t)v174 & *(uint32_u *)&local_107c[44];
                    v10 = (uint64_t)v171 + (uint64_t)v175 * 144;
                    v176 = *(uint128_t *)v10;
                    v177 = movemask8x16(v_eq8x16(v176, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v177 != 0), 0)) {
                        v178 = (uint16_t)v177;
                        do {
                            v179 = ctz32((uint32_t)v178);
                            if (__builtin_expect(!!(*(uint32_u *)(v10 + ((uint64_t)v179 << 3) + 16) == v172), 1)) {
                                v170 = v179 | (v175 << 4);
                                goto break_b152;
                            }
                            v180 = ((uint32_t)v178 - 1) & (uint32_t)v178;
                            v178 = v180;
                        } while (v180 != 0);
                    }
                    v181 = movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0));
                    if (v181 != 0) {
                        v170 = 0xffffffff;
                        v10 = v181;
                        break;
                    }
                    v174 = v175 + 1;
                }
            }
        break_b152:
            v182 = (uint32_t)v170 != -1 ? (uint64_t)((uint32_t)v170 >> 4) * 144 + (uint64_t)v171 + ((uint64_t)((uint32_t)v170 & 0xf) << 3) + 16 : 0;
            *(uint64_u *)&local_10cc[36] = v182;
            if (__builtin_expect(!!((uint32_t)v158 == -1), 0)) {
                v183 = 0;
            } else {
                v184 = v58->f0x80_16;
                v185 = *(uint32_u *)(*(uint64_u *)&local_107c[4] + 4);
                if (v58->f0x70_8 == 0) {
                    if (__builtin_expect(!!(v184 == 0), 0)) {
                        v183 = 0;
                        v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                        v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                    } else {
                        v182 = *(uint64_u *)(*(uint64_u *)&local_10cc[4] + 120);
                        v186 = (uint64_t)v184 * 168 - 168;
                        v187 = 0;
                        v183 = 0;
                        for (;;) {
                            v188 = *(uint32_u *)(v182 + v187) == (uint32_t)v185;
                            v183 = (v183 & 0xffffffffffffff00) | (uint8_t)v188;
                            if (v188) break;
                            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                            v10 = v187 + 168;
                            if (v186 == v187) goto L_b161;
                            v187 = v10;
                        }
                        v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                        v10 = v187;
                        v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                    }
                } else if (v184 == 0) {
                    v183 = 0;
                } else {
                    v189 = v58->f0x78_64;
                    v190 = v184;
                    v182 = v189;
                    v191 = v184;
                    do {
                        v190 = v190 >> 1;
                        v192 = v190 * 168;
                        if (*(int32_u *)(v182 + v192) < v185) {
                            v190 = ~v190 + v191;
                            v182 = v182 + 168 + v192;
                        }
                        v191 = v190;
                    } while (v191 > 0);
                    v10 = v189 + (uint64_t)v184 * 168;
                    if (v182 == v10) {
                        v183 = 0;
                    } else if (*(uint32_u *)v182 != (uint32_t)v185) {
                        v183 = 0;
                    } else {
                        v183 = 1;
                    }
                }
            }
        L_b161:
            if (__builtin_expect(!!((uint32_t)v170 == -1), 0)) {
                *(uint32_u *)&local_10cc[72] = 0;
            } else {
                v193 = v58->f0x68_16;
                v194 = *(uint32_u *)(*(uint64_u *)&local_10cc[36] + 4);
                if (v58->f0x58_8 == 0) {
                    if (__builtin_expect(!!(v193 == 0), 0)) {
                        *(uint32_u *)&local_10cc[72] = 0;
                        v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                        v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                    } else {
                        v195 = (uint64_t)v193 * 36 - 36;
                        v196 = *(ptr_u *)(*(uint64_u *)&local_10cc[4] + 96);
                        v182 = 0;
                        for (;;) {
                            v197 = *(uint32_u *)(((char *)(v196)) + v182) == (uint32_t)v194;
                            *(uint32_u *)&local_10cc[72] = (v10 & 0xffffffffffffff00) | (uint8_t)v197;
                            if (v197) break;
                            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                            v10 = v182 + 36;
                            if (v195 == v182) {
                                v182 = v10;
                                goto L_b169;
                            }
                            v182 = v10;
                        }
                        v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                        v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                    }
                } else if (v193 == 0) {
                    *(uint32_u *)&local_10cc[72] = 0;
                } else {
                    v182 = v58->f0x60_64;
                    v198 = v193;
                    v199 = v182;
                    do {
                        v200 = v198 >> 1;
                        v201 = v199 + v200 * 36;
                        v202 = *(uint32_u *)v201;
                        v198 = v202 >= v194 ? v200 : ~v200 + v198;
                        v199 = v202 < v194 ? v201 + 36 : v199;
                    } while ((int64_t)v198 > 0);
                    v203 = v182 + (uint64_t)v193 * 36;
                    if (v199 == v203) {
                        *(uint32_u *)&local_10cc[72] = 0;
                    } else {
                        *(uint32_u *)&local_10cc[72] = (v203 & 0xffffffffffffff00) | 1;
                        if (*(uint32_u *)v199 != (uint32_t)v194) {
                            *(uint32_u *)&local_10cc[72] = 0;
                        }
                    }
                }
            }
        L_b169:
            v204 = sub_140874660(v146->f0x54_32, (uint8_t)*(uint32_u *)&local_10cc[32], v182);
            v205 = v58->f0x1c_32;
            v206 = (struct s_140866a30_0 *)v58->f0x20_64;
            v58->f0x1c_32 = v205 + 1;
            v207 = ((char *)((void *)v206)) + (uint64_t)v205 * 272;
            if (v206 != NULL) {
                sub_1427bd9c0(((struct s_1427bd9c0_0 *)(v207)));
            }
            *(uint32_u *)(((char *)(v207)) + 32) = v147->f0x10_32;
            *(uint128_u *)(((char *)(v207)) + 16) = *(uint128_u *)v147;
            v208 = sub_14537e320(v59->f0x8c_32, ((void *)(v59->f0x90_64)));
            v209 = ((struct s_1427bda40_1 *)(*(ptr_u *)&local_1108[40]));
            sub_1427bda40(((struct s_1427bda40_0 *)(v207)), v209, (uint8_t)v183, (uint8_t)v204, (uint8_t)v208);
            sub_1427bde90(((struct s_1427bde90_0 *)(v207)), v209, ((struct s_1400095e0_32 *)(local_1028)), ((struct s_1400095e0_32 *)(local_ff8)), ((uint64_t)(local_1008)));
            v210 = (void *)v58->f0x10_64;
            v211 = *(uint64_u *)&local_1108[48];
            v212 = v58->f0xc_32;
            v213 = *(uint8_t *)&local_10cc[49] & 4;
            v214 = (*(uint8_t *)&local_10cc[50] & 0x8e) | 0x50;
            v215 = (*(uint8_t *)&local_10cc[51] & 0xc0) | 0x25;
            *(uint8_t *)&local_10cc[49] = v213;
            v58->f0xc_32 = v212 + 1;
            v216 = *(uint8_t *)&local_10cc[76];
            v217 = ((char *)(v210)) + ((uint64_t)v212 << 4);
            *(uint64_u *)v217 = 0xffffffffffffffff;
            *(uint16_u *)(((char *)(v217)) + 8) = 0;
            v218 = ((char *)(v217)) + 10;
            *(uint8_t *)v218 = v213;
            v219 = ((char *)(v217)) + 11;
            *(uint8_t *)v219 = v214;
            v220 = ((char *)(v217)) + 12;
            *(uint8_t *)v220 = v215;
            *(uint8_t *)&local_10cc[51] = v215;
            *(uint8_t *)&local_10cc[50] = v214;
            v221 = v216 & 0xc0;
            *(uint8_t *)(((char *)(v217)) + 13) = v221;
            *(uint8_t *)&local_10cc[76] = v221;
            v222 = (v214 & 0xd0) | ((v146->f0x63_8 << 1) & 0xe);
            *(uint8_t *)v219 = v222;
            *(uint8_t *)v218 = 0;
            v223 = v146->f0x54_32;
            v224 = ((v223 == 0x110a4625) | (v223 == 0x3817131d)) << 7;
            v225 = (v222 & 0x8e) | (((uint8_t)v204 << 4) & 0x70);
            v226 = ((struct s_1427bb3b0_56 *)(*(ptr_u *)&local_ff8[72]));
            *(uint8_t *)v218 = v224;
            *(uint8_t *)v219 = v225;
            v227 = (uint64_t)local_1108 + (v211 << 2);
            v228 = *(uint32_u *)(v227 + 1664) != 0;
            v229 = (v228 << 6) | v224;
            *(uint8_t *)v218 = v229;
            v230 = v226->f0x58_8;
            *(uint8_t *)v218 = (uint8_t)((((uint64_t)v223 & 0xffffffffffffff00) | v230) << 1) | v229;
            *(uint8_t *)v219 = (v146->f0x54_32 == 0x3d1d8833) | v225;
            v58->f0x3aa_8 = v58->f0x3aa_8 | v230;
            v231 = ((int8_t (*)(FD_ANYARGS))sub_14374b680)(*(uint32_u *)(v227 + 1408), __noarg);
            *(uint8_t *)v220 = (*(uint8_t *)v220 & 0xc7) | ((uint8_t)v231 << 3);
            if ((uint8_t)v183 == 0) {
                v232 = 0xffffffff;
            } else {
                v232 = *(uint32_u *)(*(uint64_u *)&local_107c[4] + 4);
            }
            v233 = *(uint8_t *)&local_10cc[72];
            *(uint32_u *)v217 = v232;
            if (v233 == 0) {
                v234 = 0xffffffff;
            } else {
                v234 = *(uint32_u *)(*(uint64_u *)&local_10cc[36] + 4);
            }
            *(uint32_u *)(((char *)(v217)) + 4) = v234;
            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
            v235 = (struct s_1427bb3b0_59 *)v226->f0x0_64;
            if (v235 != NULL) {
                v236 = (struct s_1427bb3b0_60 *)sub_140874510(v235->f0x1c_16, 0xe3da9c8b);
                v237 = v236->f0x4_32;
                if (v237 != 0) {
                    v238 = (void *)v236->f0x8_64;
                    v239 = (uint64_t)v237 << 2;
                    v240 = 0;
                    do {
                        v241 = *(uint32_u *)(((char *)(v238)) + v240);
                        if (v241 == 0x9898176f) {
                            v242 = ((uint64_t)v241 & 0xffffffffffffff00) | 8;
                        } else if (v241 == 0x2454d0c0) {
                            v242 = ((uint64_t)v241 & 0xffffffffffffff00) | 1;
                        } else {
                            if (v241 != 0xfa59d35e) goto continue_b185;
                            v242 = ((uint64_t)v241 & 0xffffffffffffff00) | 4;
                        }
                        *(uint8_t *)v218 = *(uint8_t *)v218 | (uint8_t)v242;
                    continue_b185:
                        v240 = v240 + 4;
                    } while (v239 != v240);
                }
            }
            v243 = ((char *)(v207)) + 48;
            *(uint8_t *)v218 = (*(uint8_t *)v218 & 0xef) | (((~*(uint32_u *)v243 & 0x3fffff) != 0) << 4);
            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
            v244 = v58->f0x2c_32;
            if (v244 == v58->f0x28_32) {
                v245 = (v244 < 2 ? 1 : v244 >> 1) + v244;
                v246 = (void *)sub_144d9c140(8, ((uint64_t)v245 << 4) + ((uint64_t)v245 << 6));
                v247 = v58->f0x2c_32;
                if (v247 != 0) {
                    memcpy(v246, ((void *)(*(uint64_u *)(*(uint64_u *)&local_10cc[4] + 48))), ((uint64_t)v247 << 4) + ((uint64_t)v247 << 6));
                }
                v248 = *(uint64_u *)(*(uint64_u *)&local_10cc[4] + 48);
                if (v248 != 0) {
                    sub_144d9c130(v248);
                }
                v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
                v58->f0x30_64 = (uint64_t)v246;
                v58->f0x28_32 = v245;
                v249 = v58->f0x2c_32;
            } else {
                v249 = v244;
                v246 = (void *)v58->f0x30_64;
            }
            v250 = *(ptr_u *)&local_1108[40];
            v58->f0x2c_32 = v249 + 1;
            v251 = (uint64_t)(uint32_t)v249 * 80 + (uint64_t)v246;
            if (v246 == NULL) {
                v252 = ((uint64_t)v146 & 0xffffffffffffff00) | *(uint8_t *)(v251 + 75);
            } else {
                *(uint16_u *)(v251 + 72) = 0;
                *(uint128_u *)v251 = 0;
                *(uint16_u *)(v251 + 16) = 0;
                *(uint128_u *)(v251 + 24) = 0;
                *(uint16_u *)(v251 + 40) = 0;
                *(uint128_u *)(v251 + 48) = 0;
                *(uint16_u *)(v251 + 64) = 0;
                v253 = (void *)(v251 + 74);
                *(uint8_t *)v253 = *(uint8_t *)v253 & 0xe0;
                v254 = (void *)(v251 + 75);
                v255 = (*(uint8_t *)v254 & 8) + 1;
                *(uint8_t *)v254 = v255;
                v252 = ((uint64_t)v146 & 0xffffffffffffff00) | v255;
            }
            v256 = *(uint64_u *)&local_10cc[12];
            *(uint64_u *)&local_10cc[12] = (v256 & 0xffffffffffffff00) | ((uint8_t)v256 | v228);
            v257 = ((uint8_t)v252 & 0xfd) | (((~*(uint32_u *)v243 & 0x3fffff) != 0) << 1);
            v258 = (void *)(v251 + 75);
            *(uint8_t *)v258 = v257;
            v259 = (v257 & 0xfb) | (((~*(uint32_u *)(((char *)(v207)) + 40) & 0x3fffff) != 0) << 2);
            *(uint8_t *)v258 = v259;
            v260 = *(uint32_u *)(*(uint64_u *)v250 + 80);
            v261 = sub_14537e320(v59->f0x8c_32, ((void *)(v59->f0x90_64)));
            v262 = (struct s_1427b0190_0 *)sub_140065fb0((uint8_t)v261, v260);
            v263 = sub_1427b0190(v262, *(uint32_u *)(local_1108 + (*(uint64_u *)&local_1108[48] << 2) + 896));
            v139 = *(ptr_u *)&local_ff8[56];
            v143 = *(uint32_u *)&local_10cc[52];
            *(uint8_t *)v258 = (((uint8_t)v263 == 2) << 3) | ((v259 & 7) | ((uint8_t)v263 << 4));
            v144 = v59->f0x98_32;
            v10 = __clobbered_r9;
        continue_b191:
            v264 = (uint32_t)v142 + 1;
            v142 = v264;
        } while (v264 < (uint32_t)v144);
        v119 = *(uint32_u *)&local_10cc[32];
        if ((*(uint8_t *)&local_10cc[12] & 1) == 0) {
            v265 = *(uint64_u *)&local_10cc[60] + 55;
            *(uint8_t *)v265 = *(uint8_t *)v265 & 0x7f;
        } else {
            v266 = *(uint64_u *)&local_10cc[60] + 55;
            *(uint8_t *)v266 = *(uint8_t *)v266 | 0x80;
        }
    }
    v58->f0x3a6_8 = 0;
    if ((uint8_t)v119 == 0) {
        v58->f0x3a6_8 = 1;
        v267 = *(uint32_u *)&local_ff8[16];
        if (v267 == 0) {
            v268 = NULL;
        } else {
            v268 = (struct s_1427bb3b0_68 *)sub_143e454a0(v267);
            if (v268 != NULL) {
                v269 = v58->f0x170_32;
                v58->f0x170_32 = v269 + 1;
                *(ptr_u *)(((char *)((void *)v58)) + ((int64_t)v269 << 3) + 336) = v268;
            }
        }
        v270 = *(uint32_u *)&local_ff8[24];
        if (v270 != 0) {
            v268 = (struct s_1427bb3b0_68 *)sub_143e454a0(v270);
            if (v268 != NULL) {
                v271 = v58->f0x170_32;
                v58->f0x170_32 = v271 + 1;
                *(ptr_u *)(((char *)((void *)v58)) + ((int64_t)v271 << 3) + 336) = v268;
            }
        }
        v272 = *(uint32_u *)&local_ff8[32];
        if (v272 != 0) {
            v268 = (struct s_1427bb3b0_68 *)sub_143e454a0(v272);
            if (v268 != NULL) {
                v273 = v58->f0x170_32;
                v58->f0x170_32 = v273 + 1;
                *(ptr_u *)(((char *)((void *)v58)) + ((int64_t)v273 << 3) + 336) = v268;
            }
        }
        v274 = *(uint32_u *)&local_ff8[40];
        if (v274 == 0) {
            v275 = v58->f0x170_32;
        } else {
            v268 = (struct s_1427bb3b0_68 *)sub_143e454a0(v274);
            v276 = v58->f0x170_32;
            if (v268 == NULL) {
                v275 = (uint32_t)v276;
                v268 = NULL;
            } else {
                v277 = v276 + 1;
                v58->f0x170_32 = v277;
                *(ptr_u *)(((char *)((void *)v58)) + ((int64_t)v276 << 3) + 336) = v268;
                v275 = v277;
            }
        }
        if ((uint32_t)v275 != 0 || *(uint8_t *)(*(uint64_u *)&local_10cc[60] + 48) != 3) {
            if (v268 == NULL) goto L_b243;
            goto L_b242;
        }
        v278 = ((struct s_141faa0a0_0 *)(*(ptr_u *)&local_10cc[60]));
        v58->f0x3a6_8 = 0;
        v268 = (struct s_1427bb3b0_68 *)sub_141faa0a0(v278);
        if (v268 == NULL) goto L_b243;
        v279 = 0;
    } else {
        v268 = (struct s_1427bb3b0_68 *)sub_141faa0a0(((struct s_141faa0a0_0 *)(*(uint64_u *)&local_10cc[60])));
        if (v268 == NULL) goto L_b243;
        v279 = v58->f0x170_32;
    }
    v58->f0x170_32 = v279 + 1;
    *(ptr_u *)(((char *)((void *)v58)) + ((int64_t)(int32_t)v279 << 3) + 336) = v268;
L_b242:
    v280 = (struct s_1427bb3b0_70 *)v268->f0x10_64;
    v281 = v280->f0x18_16;
    v58->f0x3a7_8 = (uint8_t)sub_1401d7580(((void *)(v280->f0x10_64)), v281, 0x12d6474f);
    v58->f0x3a8_8 = (uint8_t)sub_1401d7580(((void *)(v280->f0x10_64)), v281, 0x1abfdabb);
L_b243:
    v58->f0x3d_8 = (v58->f0x3d_8 & 0xf8) + 1;
    sub_1407c6c60(v58, v59);
    sub_140fa1350(v58, v59);
    *(v256_u *)&local_ff8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[304] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ff8[112] = v256(0, 0, 0, 0);
    memset(local_988, 0, 512);
    v282 = v59->f0x98_32;
    if (v282 != 0) {
        v283 = *(uint32_u *)local_1048;
        v284 = *(uint64_u *)&local_1048[8];
        *(uint64_u *)&local_10cc[52] = v283;
        *(uint64_u *)&local_10cc[36] = v284;
        *(uint32_u *)&local_10cc[76] = v283 - 1;
        v285 = 0;
        v286 = v282;
        v287 = 0xffffffff;
        do {
            v288 = (uint8_t)v285 / 3;
            v289 = *(uint64_u *)(((char *)((void *)v59)) + (v288 << 3) + 160) + (uint64_t)(uint8_t)((uint8_t)v285 - (uint8_t)(v288 * 3)) * 40;
            v290 = ((struct s_1427bb3b0_71 *)(*(ptr_u *)(v289 + 24)));
            if (((v290 == NULL) | ((*(uint64_u *)(v289 + 8) == 0) | (*(uint64_u *)v289 == 0))) != 0) goto continue_b350;
            v291 = ((struct s_140014c20_0 *)(*(ptr_u *)(v289 + 32)));
            if (v291 == NULL || v291->f0x8_32 == 0) goto continue_b350;
            *(uint8_t *)local_778 = 0;
            *(uint8_t *)&local_778[8] = 0;
            if (__builtin_expect(!!(v290->f0x48_32 != 0), 1)) {
                sub_14278ea70(local_778, ((char *)((void *)v290)) + 72);
            }
            v292 = (uint32_t)v287 + 1;
            v293 = (uint64_t)local_1108 + ((int64_t)v292 << 2);
            v294 = (uint64_t)(uint32_t)v292 << 4;
            v295 = v58->f0x10_64 + v294 + 10;
            *(uint8_t *)v295 = (*(uint8_t *)v295 & 0xdf) | ((*(uint32_u *)(v293 + 1152) != 0) << 5);
            v296 = v290->f0x0_64;
            v297 = (struct s_1427bb3b0_73 *)v290->f0x10_64;
            *(uint64_u *)&local_1108[40] = v296;
            if (((v297 != NULL) & (v296 != 0)) != 1) {
                v287 = (uint32_t)v292;
            } else {
                *(uint32_u *)&local_1108[48] = v292;
                v298 = ((struct s_1427bb3b0_74 *)(*(ptr_u *)v289));
                *(uint64_u *)&local_10cc[12] = (uint32_t)v292;
                v299 = v298->f0x54_32;
                *(v256_u *)&local_ff8[80] = v256(0, 0, 0, 0);
                if (((v58->f0x3a6_8 ^ 1) | (uint8_t)v119) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)&local_10cc[60] + 48) != 3) {
                        v300 = 0;
                    } else {
                        v300 = (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_10cc[60] + 32) + 660) & 4) == 0 ? (uint32_t)0x6d155a1b : 0x1c2b2213;
                    }
                    v301 = ((uint64_t)(sub_143e459d0(v300, v299, v298->f0x3c_32, *(uint32_u *)(v293 + 640))));
                    if (v301 == 0) {
                        v287 = *(uint32_u *)&local_1108[48];
                        v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                        v119 = *(uint32_u *)&local_10cc[32];
                        goto L_b347;
                    }
                    v302 = *(uint32_u *)&local_10cc[52];
                    *(v256_u *)&local_ff8[80] = *(v256_u *)v301;
                    if (v302 == 0) {
                        v303 = 0;
                    } else {
                        v304 = v298->f0x40_32;
                        v305 = (uint8_t)v304 & 0x7f;
                        v306 = v304 >> 7;
                        for (;;) {
                            v307 = (uint32_t)v306 & *(uint32_u *)&local_10cc[76];
                            v308 = (uint64_t)v307 * 144;
                            v309 = *(uint128_t *)(*(uint64_u *)&local_10cc[36] + v308);
                            v310 = movemask8x16(v_eq8x16(v309, v_shuffle8x16(v305, v305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v310 != 0), 1)) {
                                v311 = v308 + *(uint64_u *)&local_10cc[36];
                                v312 = (uint16_t)v310;
                                do {
                                    v313 = ctz32((uint32_t)v312);
                                    if (*(uint32_u *)(v311 + ((uint64_t)v313 << 3) + 16) != v304) goto continue_1427bcde5;
                                    v314 = (v307 << 4) | v313;
                                    if (__builtin_expect(!!(v314 == -1), 0)) {
                                        v303 = 0;
                                        goto L_b281;
                                    }
                                    v303 = (v119 & 0xffffffffffffff00) | *(uint8_t *)((uint64_t)(v314 >> 4) * 144 + *(uint64_u *)&local_10cc[36] + ((uint64_t)(v313 & 0xf) << 3) + 20);
                                    goto L_b281;
                                continue_1427bcde5:
                                    v315 = ((uint32_t)v312 - 1) & (uint32_t)v312;
                                    v312 = v315;
                                } while (v315 != 0);
                            }
                            if (movemask8x16(v_select8x16(v309, v_neg8x16(v309), v309) & v_ne8x16(v309, 0)) != 0) break;
                            v306 = v307 + 1;
                        }
                        v303 = 0;
                    }
                } else if (((v299 == 0xac82ad6b) & (uint8_t)v119) != 1) {
                    v316 = *(uint16_u *)&g_14a9e9038;
                    if (v316 == 0) {
                        v317 = 0;
                        v303 = 0;
                        *(uint64_u *)&local_ff8[80] = v317;
                    } else {
                        v318 = ((struct s_140b5db40_16 *)(*(ptr_u *)&g_14a9e9030));
                        v319 = v316;
                        v320 = v318;
                        do {
                            v321 = v319 >> 1;
                            v322 = ((char *)((void *)v320)) + ((v321 + (v319 & 0xfffffffffffffffe)) << 3);
                            v323 = *(uint32_u *)v322;
                            v319 = v323 >= v299 ? v321 : ~v321 + v319;
                            v320 = (struct s_1427bb3b0_78 *)(v323 < v299 ? (uint64_t)v322 + 24 : (uint64_t)v320);
                        } while ((int64_t)v319 > 0);
                        if ((uint64_t)v320 == (uint64_t)v318 + (uint64_t)v316 * 24) {
                            v324 = 0;
                            v303 = 0;
                        } else if (v320->f0x0_32 != v299) {
                            v324 = 0;
                            v303 = 0;
                        } else {
                            v325 = v320->f0x8_64;
                            v324 = v325 != -1 ? v325 : 0;
                            v303 = (v119 & 0xffffffffffffff00) | v320->f0x10_8;
                        }
                        *(uint64_u *)&local_ff8[80] = v324;
                    }
                } else {
                    v326 = v298->f0x44_32;
                    if (v326 == 0) {
                        if (v297->f0x28_8 != 1) {
                            v327 = v297->f0x20_32;
                            *(uint32_u *)(*(uint64_u *)&local_10cc[4] + 924) = ((uint32_t)(uint8_t)v327 << 16) | (((uint32_t)v327 & 0xff00ff00) | (((uint32_t)v327 >> 16) & 0xff));
                            v303 = 0;
                        } else {
                            sub_1427ab870(local_10cc, v290->f0x50_64);
                            v328 = *(uint32_u *)local_10cc;
                            *(uint32_u *)(*(uint64_u *)&local_10cc[4] + 924) = ((uint32_t)(uint8_t)v328 << 16) | (((uint32_t)v328 & 0xff00ff00) | (((uint32_t)v328 >> 16) & 0xff));
                            v303 = 0;
                        }
                    } else {
                        v329 = ((uint32_t)(uint8_t)v326 << 16) | ((v326 & 0xff00ff00) | ((v326 >> 16) & 0xff));
                        *(uint32_u *)(*(uint64_u *)&local_10cc[4] + 924) = ((uint32_t)(uint8_t)v329 << 16) | (((uint32_t)v329 & 0xff00ff00) | (((uint32_t)v329 >> 16) & 0xff));
                        v303 = 0;
                    }
                }
            L_b281:
                v330 = *(v256_u *)&local_ff8[80];
                if (eq1_256(v330, v256(0, 0, 0, 0))) {
                    v287 = *(uint32_u *)&local_1108[48];
                    v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                    v119 = *(uint32_u *)&local_10cc[32];
                } else {
                    v331 = v298->f0x44_32;
                    *(v256_u *)&local_107c[4] = v330;
                    if (v331 == 0) {
                        v332 = ((struct s_140c8b510_0 *)(*(ptr_u *)&local_778[16]));
                        if (((v332 != NULL) & *(uint8_t *)local_778) != 1) {
                            if (v297->f0x28_8 != 1) {
                                v333 = v297->f0x20_32;
                                v334 = trunc128_256(v330);
                                v335 = extract128_256(v330, 128);
                            } else {
                                sub_1427ab870(local_10cc, v290->f0x50_64);
                                v336 = *(v256_u *)&local_107c[4];
                                v333 = *(uint32_u *)local_10cc;
                                v334 = trunc128_256(v336);
                                v335 = extract128_256(v336, 128);
                            }
                        } else {
                            sub_140c8b510(v332, local_10cc, 0);
                            v337 = *(v256_u *)&local_107c[4];
                            v333 = *(uint32_u *)local_10cc;
                            v334 = trunc128_256(v337);
                            v335 = extract128_256(v337, 128);
                        }
                    } else {
                        v333 = ((uint32_t)(uint8_t)v331 << 16) | ((v331 & 0xff00ff00) | ((v331 >> 16) & 0xff));
                        v334 = trunc128_256(v330);
                        v335 = extract128_256(v330, 128);
                    }
                    v338 = *(uint64_u *)&local_10cc[12];
                    v339 = ((struct s_140051f40_32 *)(*(ptr_u *)&local_10cc[20]));
                    if (v299 != 0x864b03ae) {
                        v340 = ((struct s_141109dd0_1 *)(*(ptr_u *)&local_10cc[4]));
                    } else {
                        v341 = (void *)v339->f0x90_64;
                        v342 = *(uint32_u *)(*(uint64_u *)v289 + 80);
                        v343 = sub_14537e320(v339->f0x8c_32, v341);
                        v344 = ((struct s_1427bb3b0_82 *)(*(ptr_u *)(((char *)(v341)) + ((uint64_t)*(uint8_t *)(v289 + 16) << 3))));
                        v345 = v344->f0x324_32;
                        if (v345 != 0) {
                            v346 = (void *)v344->f0x328_64;
                            v347 = v346;
                            v348 = (uint64_t)v345 << 2;
                            do {
                                if (*(uint32_u *)v347 != 0x864b03ae) goto continue_1427bcfea;
                                v349 = (uint32_t)(((uint64_t)v347 - (uint64_t)v346) >> 2);
                                if (v345 - 1 <= v349) break;
                                v350 = *(uint32_u *)(((char *)(v346)) + ((uint64_t)(v349 + 1) << 2));
                                if (v350 == 0) break;
                                v351 = v350;
                                goto L_b299;
                            continue_1427bcfea:
                                v347 = ((char *)(v347)) + 4;
                                v348 = v348 - 4;
                            } while (v348 != 0);
                        }
                        sub_140874560(local_10cc, (uint8_t)v343, v342, 0x3938f375);
                        v352 = *(uint32_u *)local_10cc;
                        if (v352 == 0) {
                            v353 = (struct s_1427bb3b0_88 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_1108[40] + 28), 0x3938f375);
                            if (v353 == NULL || v353->f0x4_32 == 0) {
                                v351 = 0;
                            } else {
                                v351 = *(uint32_u *)v353->f0x8_64;
                            }
                        } else {
                            v351 = v352;
                        }
                    L_b299:
                        sub_140874560(local_10cc, (uint8_t)v343, v342, 0x2f9afe84);
                        v354 = *(uint32_u *)local_10cc;
                        v340 = ((struct s_141109dd0_1 *)(*(ptr_u *)&local_10cc[4]));
                        if (v354 == 0) {
                            v355 = (struct s_1427bb3b0_85 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_1108[40] + 28), 0x2f9afe84);
                            if (v355 == NULL) {
                                v356 = 0;
                            } else if (v355->f0x4_32 == 0) {
                                v356 = 0;
                            } else {
                                v356 = *(uint32_u *)v355->f0x8_64;
                            }
                        } else {
                            v356 = v354;
                        }
                        if ((uint32_t)v356 != 0x864b03ae) {
                            sub_142bd01a0(local_107c, (uint32_t)v351);
                            v333 = *(uint32_u *)local_107c;
                        }
                        v357 = *(v256_u *)&local_107c[4];
                        v338 = *(uint64_u *)&local_10cc[12];
                        v334 = trunc128_256(v357);
                        v335 = extract128_256(v357, 128);
                    }
                    v358 = ((uint32_t)*(uint8_t *)(v340->f0x10_64 + v294 + 11) >> 4) & 7;
                    if ((uint8_t)v358 <= 2) {
                        v333 = *(uint32_u *)(((char *)((void *)v340)) + ((uint64_t)v358 << 2) + 712);
                    }
                    v359 = *(uint8_t *)(v340->f0x20_64 + v338 * 272 + 37);
                    if (v359 != 0 && *(uint8_t *)local_778 != 0 && *(uint8_t *)(*(uint64_u *)v289 + 72) == 0) {
                        sub_140c8b510(((struct s_140c8b510_0 *)(*(uint64_u *)&local_778[16])), local_10cc, 1);
                        sub_1455bf8b0(local_107c, v359, (uint32_t)v333, *(uint32_u *)local_10cc);
                        v360 = *(v256_u *)&local_107c[4];
                        v334 = trunc128_256(v360);
                        v335 = extract128_256(v360, 128);
                        v333 = *(uint32_u *)local_107c;
                    }
                    v361 = (uint32_t)(v334 >> 64);
                    *(uint32_u *)(local_1108 + ((uint64_t)*(uint8_t *)&local_1108[48] << 2) + 1920) = bswap32((uint32_t)v333 & 0xffffff);
                    if (((uint8_t)v_eq32x4(v334, 0) & 1) == 0) {
                        v362 = (uint32_t)v334;
                        v363 = 31;
                    } else if ((uint32_t)(v334 >> 32) != 0) {
                        v362 = (uint32_t)(v334 >> 32);
                        v363 = 63;
                    } else if ((uint32_t)(v334 >> 64) != 0) {
                        v362 = v361;
                        v363 = 95;
                    } else if ((uint32_t)(v334 >> 96) != 0) {
                        v362 = (uint32_t)(v334 >> 96);
                        v363 = 127;
                    } else if ((uint32_t)v335 != 0) {
                        v362 = (uint32_t)v335;
                        v363 = 159;
                    } else if ((uint32_t)(v335 >> 32) != 0) {
                        v362 = (uint32_t)(v335 >> 32);
                        v363 = 191;
                    } else {
                        if ((uint32_t)(v335 >> 64) == 0) {
                            if ((uint32_t)(v335 >> 96) == 0) {
                                v364 = 0xffffffff;
                                v365 = *(uint32_u *)&local_1108[48];
                                goto L_b333;
                            }
                            v366 = 255;
                            v364 = clz32(-(uint32_t)(v335 >> 96) & (uint32_t)(v335 >> 96)) ^ 0xff;
                            v367 = (uint32_t)(v335 >> 96);
                            v365 = *(uint32_u *)&local_1108[48];
                            v368 = (uint32_t)v366 - clz32((uint32_t)v367);
                            goto L_b336;
                        }
                        v362 = (uint32_t)(v335 >> 64);
                        v363 = 223;
                    }
                    v364 = (uint32_t)v363 - clz32(-(uint32_t)v362 & (uint32_t)v362);
                    if ((uint32_t)(v335 >> 96) != 0) {
                        v369 = 255;
                        v370 = (uint32_t)(v335 >> 96);
                        v365 = *(uint32_u *)&local_1108[48];
                        v368 = (uint32_t)v369 - clz32((uint32_t)v370);
                        goto L_b336;
                    }
                    if ((uint32_t)(v335 >> 64) != 0) {
                        v371 = (uint32_t)(v335 >> 64);
                        v372 = 223;
                        v365 = *(uint32_u *)&local_1108[48];
                        v368 = (uint32_t)v372 - clz32((uint32_t)v371);
                        goto L_b336;
                    }
                    if ((uint32_t)(v335 >> 32) != 0) {
                        v373 = (uint32_t)(v335 >> 32);
                        v374 = 191;
                        v365 = *(uint32_u *)&local_1108[48];
                        v368 = (uint32_t)v374 - clz32((uint32_t)v373);
                        goto L_b336;
                    }
                    if ((uint32_t)v335 != 0) {
                        v375 = (uint32_t)v335;
                        v376 = 159;
                        v365 = *(uint32_u *)&local_1108[48];
                        v368 = (uint32_t)v376 - clz32((uint32_t)v375);
                        goto L_b336;
                    }
                    v365 = *(uint32_u *)&local_1108[48];
                    if ((uint32_t)(v334 >> 96) != 0) {
                        v377 = (uint32_t)(v334 >> 96);
                        v378 = 127;
                        v368 = (uint32_t)v378 - clz32((uint32_t)v377);
                        goto L_b336;
                    }
                    if ((uint32_t)(v334 >> 64) != 0) {
                        v379 = 95;
                        v368 = (uint32_t)v379 - clz32((uint32_t)v361);
                        goto L_b336;
                    }
                L_b333:
                    v380 = (uint32_t)(v334 >> 32) != 0;
                    v381 = (uint32_t)(v334 >> 32) == 0 ? (uint32_t)v334 : (uint32_t)(v334 >> 32);
                    if (((uint32_t)(v334 >> 32) | (uint32_t)v334) == 0) {
                        v368 = 0xffffffff;
                    } else {
                        v382 = ((uint32_t)v380 << 5) | 0x1f;
                        v368 = (uint32_t)v382 - clz32((uint32_t)v381);
                    }
                L_b336:
                    v383 = (uint64_t)local_1108 + (uint32_t)v364;
                    v384 = v383 + 384;
                    if ((uint8_t)v303 >= *(uint8_t *)v384) {
                        *(uint8_t *)v384 = v303;
                        *(uint8_t *)(v383 + 2176) = v365;
                    }
                    if (__builtin_expect(!!((uint32_t)v364 == (uint32_t)v368), 1)) {
                        v287 = *(uint32_u *)&local_1108[48];
                        v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                        v119 = *(uint32_u *)&local_10cc[32];
                    } else {
                        v385 = *(uint32_u *)&local_1108[48];
                        v386 = v368 - 1;
                        v387 = (uint32_t)v364 + 1;
                        if (v387 <= v386) {
                            v388 = v387;
                            do {
                                if (!((*(uint32_u *)(local_1108 + ((uint64_t)((uint32_t)v388 >> 5) << 2) + 352) >> ((uint32_t)v388 & 0x1f)) & 1)) goto continue_b343;
                                v389 = (uint64_t)local_1108 + (uint32_t)v388;
                                v390 = v389 + 384;
                                if ((uint8_t)v303 >= *(uint8_t *)v390) {
                                    *(uint8_t *)v390 = v303;
                                    *(uint8_t *)(v389 + 2176) = v385;
                                }
                            continue_b343:
                                v391 = (uint32_t)v388 + 1;
                                v388 = v391;
                            } while (v391 <= v386);
                        }
                        v392 = (uint64_t)local_1108 + (uint32_t)v368;
                        v393 = v392 + 384;
                        if ((uint8_t)v303 < *(uint8_t *)v393) {
                            v287 = *(uint32_u *)&local_1108[48];
                            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                            v119 = *(uint32_u *)&local_10cc[32];
                        } else {
                            v394 = *(uint32_u *)&local_1108[48];
                            *(uint8_t *)v393 = v303;
                            *(uint8_t *)(v392 + 2176) = v394;
                            v287 = *(uint32_u *)&local_1108[48];
                            v58 = ((struct s_1407c6c60_0 *)(*(ptr_u *)&local_10cc[4]));
                            v119 = *(uint32_u *)&local_10cc[32];
                        }
                    }
                }
            }
        L_b347:
            if (*(uint8_t *)local_778 == 1) {
                sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)&local_778[8])));
            }
            v59 = ((struct s_1407c6c60_1 *)(*(ptr_u *)&local_10cc[20]));
            v286 = v59->f0x98_32;
        continue_b350:
            v395 = (uint8_t)v285 + 1;
            v285 = (v285 & 0xffffffffffffff00) | v395;
        } while ((uint32_t)v286 > v395);
    }
    if (*(uint8_t *)(*(uint64_u *)&local_10cc[60] + 48) == 3) {
        if ((uint8_t)v119 == 0) {
            v396 = sub_1427b0380();
            v58->f0x370_32 = v396;
            sub_1427b03f0((uint32_t)v396, local_988);
        } else {
            v58->f0x370_32 = 0xffffffff;
        }
        sub_145568150(v58, ((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(*(uint64_u *)&local_10cc[60] + 156)))) + 24) + 424) + 24) + 24))));
    }
    v397 = *(uint32_u *)local_1018;
    if (v397 != 0) {
        v398 = *(ptr_u *)&local_1018[8];
        v399 = ((uint64_t)v397 << 4) + ((uint64_t)v397 << 7);
        v400 = 0;
        do {
            v401 = ((char *)(v398)) + v400;
            if (!sub_overflow_s8(0, *(uint8_t *)v401)) {
                *(uint8_t *)v401 = 128;
            }
            v402 = ((char *)(v401)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v402)) {
                *(uint8_t *)v402 = 128;
            }
            v403 = ((char *)(v401)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v403)) {
                *(uint8_t *)v403 = 128;
            }
            v404 = ((char *)(v401)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v404)) {
                *(uint8_t *)v404 = 128;
            }
            v405 = ((char *)(v401)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v405)) {
                *(uint8_t *)v405 = 128;
            }
            v406 = ((char *)(v401)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v406)) {
                *(uint8_t *)v406 = 128;
            }
            v407 = ((char *)(v401)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v407)) {
                *(uint8_t *)v407 = 128;
            }
            v408 = ((char *)(v401)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v408)) {
                *(uint8_t *)v408 = 128;
            }
            v409 = ((char *)(v401)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v409)) {
                *(uint8_t *)v409 = 128;
            }
            v410 = ((char *)(v401)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v410)) {
                *(uint8_t *)v410 = 128;
            }
            v411 = ((char *)(v401)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v411)) {
                *(uint8_t *)v411 = 128;
            }
            v412 = ((char *)(v401)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v412)) {
                *(uint8_t *)v412 = 128;
            }
            v413 = ((char *)(v401)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v413)) {
                *(uint8_t *)v413 = 128;
            }
            v414 = ((char *)(v401)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                *(uint8_t *)v414 = 128;
            }
            v415 = ((char *)(v401)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                *(uint8_t *)v415 = 128;
            }
            v416 = ((char *)(v401)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                *(uint8_t *)v416 = 128;
            }
            v400 = v400 + 144;
        } while (v399 != v400);
    }
    v417 = *(uint32_u *)local_1048;
    if (v417 == 0) {
        return;
    }
    v418 = *(ptr_u *)&local_1048[8];
    v419 = ((uint64_t)v417 << 4) + ((uint64_t)v417 << 7);
    v420 = 0;
    do {
        v421 = ((char *)(v418)) + v420;
        if (!sub_overflow_s8(0, *(uint8_t *)v421)) {
            *(uint8_t *)v421 = 128;
        }
        v422 = ((char *)(v421)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v422)) {
            *(uint8_t *)v422 = 128;
        }
        v423 = ((char *)(v421)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v423)) {
            *(uint8_t *)v423 = 128;
        }
        v424 = ((char *)(v421)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v424)) {
            *(uint8_t *)v424 = 128;
        }
        v425 = ((char *)(v421)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v425)) {
            *(uint8_t *)v425 = 128;
        }
        v426 = ((char *)(v421)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v426)) {
            *(uint8_t *)v426 = 128;
        }
        v427 = ((char *)(v421)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v427)) {
            *(uint8_t *)v427 = 128;
        }
        v428 = ((char *)(v421)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v428)) {
            *(uint8_t *)v428 = 128;
        }
        v429 = ((char *)(v421)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v429)) {
            *(uint8_t *)v429 = 128;
        }
        v430 = ((char *)(v421)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v430)) {
            *(uint8_t *)v430 = 128;
        }
        v431 = ((char *)(v421)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v431)) {
            *(uint8_t *)v431 = 128;
        }
        v432 = ((char *)(v421)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v432)) {
            *(uint8_t *)v432 = 128;
        }
        v433 = ((char *)(v421)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v433)) {
            *(uint8_t *)v433 = 128;
        }
        v434 = ((char *)(v421)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v434)) {
            *(uint8_t *)v434 = 128;
        }
        v435 = ((char *)(v421)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v435)) {
            *(uint8_t *)v435 = 128;
        }
        v436 = ((char *)(v421)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v436)) {
            *(uint8_t *)v436 = 128;
        }
        v420 = v420 + 144;
    } while (v419 != v420);
    return;
}

struct s_1427bd740_0 *sub_1427bd740(struct s_1427bd740_0 *a1, struct s_1427bd740_1 *a2)
{
    uint64_t v1, v2, v4, v6, v7;
    void *v3, *v5, *v8, *v9, *v10, *v11, *v12;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a1->f0x8_64 = v1;
    memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, 140);
    *(uint128_u *)&a1->f0xa0_32 = 0;
    v2 = a2->f0xa0_64;
    if (!((((uint32_t)v2 != 0) | ((uint32_t)(v2 >> 32) == 0)) != 1)) {
        a1->f0xa0_64 = v2;
        a2->f0xa0_64 = 0;
    } else {
        a1->f0xa8_64 = 0;
        a1->f0xa0_32 = 0;
        v3 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v2 >> 32) << 4);
        a1->f0xa8_64 = (uint64_t)v3;
        if (v3 == NULL) {
            __trap("bp");
        }
        a1->f0xa0_32 = (uint32_t)(v2 >> 32);
        memcpy(v3, ((void *)(a2->f0xa8_64)), (uint64_t)a2->f0xa4_32 << 4);
        v4 = a1->f0xa8_64;
        a1->f0xa0_64 = a2->f0xa0_64;
        a2->f0xa0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = ((char *)((void *)a1)) + 208;
    a1->f0xa8_64 = 0;
    a1->f0xa8_64 = a2->f0xa8_64;
    a2->f0xa8_64 = 0;
    a2->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 176) = *(uint128_u *)(((char *)((void *)a2)) + 176);
    a1->f0xc8_64 = (uint64_t)v5;
    v6 = a2->f0xc0_64;
    a1->f0xc0_64 = 4;
    v7 = (uint32_t)(v6 >> 32);
    if (!((((uint32_t)v6 > 4) | ((uint32_t)(v6 >> 32) == 0)) != 1)) {
        a1->f0xc0_64 = v6;
        a2->f0xc0_64 = 0;
        v10 = ((char *)((void *)a2)) + 200;
    } else {
        if (__builtin_expect(!!((uint32_t)(v6 >> 32) < 5), 0)) {
            v8 = v5;
        } else {
            a1->f0xc8_64 = (uint64_t)v5;
            a1->f0xc0_32 = 4;
            v8 = (void *)sub_144d9c140(8, v7 << 4);
            if (v8 == NULL) {
                v8 = v5;
            }
            a1->f0xc8_64 = (uint64_t)v8;
            a1->f0xc0_32 = (uint32_t)(v6 >> 32);
            v7 = a2->f0xc4_32;
        }
        memcpy(v8, ((void *)(a2->f0xc8_64)), (uint64_t)(uint32_t)v7 << 4);
        v9 = (void *)a1->f0xc8_64;
        a1->f0xc0_64 = a2->f0xc0_64;
        a2->f0xc0_64 = 0;
        if (((v9 == NULL) | (v5 == v9)) != 0) {
            v10 = ((char *)((void *)a2)) + 200;
        } else {
            sub_144d9c130(((uint64_t)(v9)));
            v10 = ((char *)((void *)a2)) + 200;
        }
    }
    a1->f0xc8_64 = (uint64_t)v5;
    v11 = ((char *)((void *)a2)) + 208;
    v12 = (void *)a2->f0xc8_64;
    if (v11 != v12) {
        a1->f0xc8_64 = (uint64_t)v12;
        *(ptr_u *)v10 = v11;
    }
    a2->f0xc0_32 = 4;
    return a1;
}

struct s_1427bd9c0_0 *sub_1427bd9c0(struct s_1427bd9c0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    a1->f0x48_64 = 0x3fffff003fffff;
    a1->f0x50_32 = 0x3fffff;
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_32 = 0x3fffff;
    a1->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc8_64 = (uint64_t)a1 + 208;
    a1->f0xc0_32 = 4;
    return a1;
}

void sub_1427bda40(struct s_1427bda40_0 *a1, struct s_1427bda40_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1427bda40_32 *v1;
    uint128_t v2, v10, v14;
    uint64_t v3, v8, v29, v30, v38, v39, v41, v42, v45, v49, v51, v60, v61;
    v256_t v4;
    uint32_t v5, v7, v9, v11, v12, v15, v17, v18, v19, v22, v23, v24, v25, v26, v27, v32, v34, v37, v46,
        v54, v56;
    void *v6, *v13, *v16, *v28, *v31, *v40, *v43, *v47, *v48, *v53;
    bool v20;
    struct s_1427bda40_33 *v21, *v50;
    uint16_t v33, v52;
    uint8_t v35, v36, v44, v57, v58;
    struct s_1427bda40_34 *v55;
    struct s_1427bda40_35 *v59;
    uint8_t local_5a;
    uint8_t local_59;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1427bda40_32 *)a2->f0x18_64;
    local_59 = a3;
    v2 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v3 = v1->f0x0_64;
    v4 = zext256_64(v1->f0x20_64);
    *(v256_u *)&a1->f0x58_64 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v2), zext256_128(v2), 0, 0, 1, 3), zext256_64(v3), 8, 9, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v4, v4, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint128_u *)&a1->f0x78_64 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    a1->f0x27_8 = a3;
    v5 = *(uint32_u *)&g_14a9e8ef8;
    v6 = *(ptr_u *)&g_14a9e8f00;
    if (v5 == 0) {
        v7 = 0xffffffff;
    } else {
        v8 = *(uint64_u *)v3;
        v9 = v5 - 1;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = (uint32_t)v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 24) == v8) {
                        v7 = v18 | (v12 << 4);
                        goto break_b9;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    local_5a = a4;
    local_50 = (uint64_t)v1;
    v20 = v7 == -1;
    a1->f0x88_64 = v20 ? 0 : (v20 ? 0 : (uint64_t)v6 + (uint64_t)(v7 >> 4) * 400 + (uint64_t)(v7 & 0xf) * 24 + 16) + 8;
    a1->f0x0_64 = v1->f0x50_64;
    v21 = (struct s_1427bda40_33 *)a2->f0x20_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        local_58 = 0x3fffff;
        v23 = 0x3fffff;
        v24 = 0x3fffff;
        v25 = 0x3fffff;
        v26 = 0x3fffff;
        v27 = 0x3fffff;
    } else {
        v28 = (void *)v21->f0x0_64;
        v29 = (uint64_t)v22 << 3;
        local_58 = 0x3fffff;
        v30 = 0;
        v23 = 0x3fffff;
        v24 = 0x3fffff;
        v25 = 0x3fffff;
        v26 = 0x3fffff;
        v27 = 0x3fffff;
        do {
            v31 = ((char *)(v28)) + v30;
            v32 = *(uint32_u *)v31;
            if ((~v32 & 0x3fffff) == 0) goto continue_b12;
            v33 = *(uint16_u *)(((char *)(v31)) + 4);
            if (v33 > 236) {
                if (v33 == 237) {
                    a1->f0x48_32 = v32;
                } else if (v33 == 238) {
                    a1->f0x4c_32 = v32;
                } else if (v33 == 249) {
                    a1->f0x50_32 = v32;
                }
            } else {
                v34 = (uint64_t)v33 - 132;
                if (v34 > 9) {
                    if (v33 == 0) {
                        v35 = *(uint8_t *)(((char *)(v31)) + 6);
                        if (__builtin_expect(!!(v35 == 0), 0)) {
                            v23 = v32;
                        } else if (v35 != 2) {
                            local_58 = v32;
                        } else {
                            v27 = v32;
                        }
                    } else {
                        if (v33 != 1) goto continue_b12;
                        v36 = *(uint8_t *)(((char *)(v31)) + 6);
                        if (v36 == 0) {
                            v26 = v32;
                        } else if (v36 != 2) {
                            v24 = v32;
                        } else {
                            v25 = v32;
                        }
                    }
                } else {
                    switch ((uint64_t)v34) {
                    case 0:
                        a1->f0x34_32 = v32;
                        break;
                    case 1: case 3: case 5: case 6: case 8:
                        break;
                    case 2:
                        a1->f0x38_32 = v32;
                        break;
                    case 4:
                        a1->f0x3c_32 = v32;
                        break;
                    case 7:
                        a1->f0x40_32 = v32;
                        break;
                    case 9:
                        a1->f0x44_32 = v32;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        continue_b12:
            v30 = v30 + 8;
        } while (v29 != v30);
        v21 = (struct s_1427bda40_33 *)a2->f0x20_64;
    }
    v37 = v21->f0x38_32;
    local_54 = v26;
    if (v37 == 0) {
        v38 = 0;
        v39 = 0;
    } else {
        v40 = (void *)v21->f0x30_64;
        v41 = (uint64_t)v37 << 4;
        v42 = 0;
        v39 = 0;
        v38 = 0;
        do {
            v43 = ((char *)(v40)) + v42;
            v44 = *(uint8_t *)(((char *)(v43)) + 11) & 1;
            v45 = *(uint64_u *)v43;
            v39 = v44 == 0 ? v45 : v39;
            v38 = v44 != 0 ? v45 : v38;
            v42 = v42 + 16;
        } while (v41 != v42);
    }
    v46 = v21->f0x28_32;
    if (v46 != 0) {
        v47 = ((char *)((void *)a1)) + 184;
        v48 = ((char *)((void *)a1)) + 176;
        v49 = 0;
        do {
            v50 = (struct s_1427bda40_33 *)a2->f0x20_64;
            v51 = *(uint64_u *)(v50->f0x10_64 + (v49 << 3));
            v52 = *(uint16_u *)(v50->f0x20_64 + (v49 << 1));
            if (v52 == 237) {
                v53 = v48;
            } else {
                if (v52 != 238) goto continue_1427bdd5b;
                v53 = v47;
            }
            *(uint64_u *)v53 = v51;
        continue_1427bdd5b:
            v49 = v49 + 1;
        } while (v46 != v49);
    }
    if (local_59 != 0) {
        if (__builtin_expect(!!((~(v25 & v24) & 0x3fffff) != 0), 1)) {
            v54 = local_54;
            v55 = (struct s_1427bda40_34 *)local_50;
            a1->f0x2c_32 = v25;
            a1->f0x28_32 = v24;
            a1->f0x30_32 = v54;
            a1->f0x90_64 = v38 != 0 ? v38 : v39;
            a1->f0x58_64 = v55->f0x8_64;
            goto L_1427bddbd;
        }
    }
    v56 = local_58;
    a1->f0x2c_32 = v27;
    a1->f0x28_32 = v56;
    a1->f0x30_32 = v23;
    a1->f0x90_64 = v39;
L_1427bddbd:
    v57 = local_5a;
    v58 = a5;
    sub_145201c70(((struct s_14024d260_0 *)(a1)), ((struct s_14004d0b0_0 *)((uint64_t)v2)));
    sub_145201c70(((struct s_14024d260_0 *)(a1)), ((struct s_14004d0b0_0 *)(a1->f0x68_64)));
    sub_145201c70(((struct s_14024d260_0 *)(a1)), ((struct s_14004d0b0_0 *)(a1->f0x70_64)));
    sub_145201c70(((struct s_14024d260_0 *)(a1)), ((struct s_14004d0b0_0 *)(a1->f0x78_64)));
    sub_145201c70(((struct s_14024d260_0 *)(a1)), ((struct s_14004d0b0_0 *)(a1->f0x80_64)));
    v59 = (struct s_1427bda40_35 *)a2->f0x0_64;
    if (v57 != 5) {
        sub_143e45e20(&local_48, v59->f0x3c_32, v59->f0x50_32, v58);
        v60 = local_48;
        if (v60 != 0) {
            sub_1427be6e0(((struct s_14024d260_0 *)(a1)), v60, 0x8f64b946);
        }
    }
    if (v58 == 1) {
        sub_143e45f70(&local_48, v59->f0x3c_32, v59->f0x50_32);
        v61 = local_48;
        if (v61 != 0) {
            sub_1427be6e0(((struct s_14024d260_0 *)(a1)), v61, 0x31364412);
        }
    }
    return;
}

void sub_1427bde90(struct s_1427bde90_0 *a1, struct s_1427bde90_1 *a2, struct s_1427bde90_2 *a3, struct s_1427bde90_3 *a4, uint64_t a5)
{
    struct s_1427bde90_32 *v1;
    struct s_1427bde90_33 *v2, *v3, *v4;
    uint32_t v5, v6, v10, v13, v14, v16, v22, v23, v29, v32, v33;
    uint8_t v7;
    void *v8, *v11, *v15, *v27, *v28, *v31, *v35;
    struct s_1427bde90_35 *v9;
    uint64_t v12, v17, v19, v20, v25, v30, v34;
    struct s_1427bde90_36 *v18;
    uint16_t v21;
    struct s_1427bde90_37 *v24;
    struct s_140c5fab0_2 *v26;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct s_1427bde90_32 *)a2->f0x18_64;
    v2 = (struct s_1427bde90_33 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_140866ae0(((struct s_140866af0_0 *)(v2->f0x0_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 216);
    }
    a1->f0x8_64 = 0;
    if (v1->f0x48_32 == 0) {
        return;
    }
    v3 = (struct s_1427bde90_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
    if (v3 == NULL) {
        v4 = (struct s_1427bde90_33 *)a1->f0x8_64;
        a1->f0x8_64 = 0;
    } else {
        sub_1435b7e60(v3, v1->f0x48_32);
        v4 = (struct s_1427bde90_33 *)a1->f0x8_64;
        if (v4 == v3) {
            v4 = v3;
        } else {
            a1->f0x8_64 = (uint64_t)v3;
            if (v4 == NULL) goto L_b10;
        }
    }
    sub_140866ae0(((struct s_140866af0_0 *)(v4->f0x0_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 216);
    v3 = (struct s_1427bde90_33 *)a1->f0x8_64;
L_b10:
    if (v3->f0x8_64 == 0) {
        return;
    }
    v5 = a3->f0x4_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)a3->f0x8_64;
        v9 = (struct s_1427bde90_35 *)a5;
        v10 = *(uint32_u *)(a2->f0x8_64 + 12);
        v11 = v8;
        v12 = (uint64_t)v5 << 2;
        while (*(uint32_u *)v11 != v10) {
            if (v12 == 4) {
                v6 = 0;
                v7 = 0;
                goto L_b16;
            }
            v11 = ((char *)(v11)) + 4;
            v12 = v12 - 4;
        }
        v13 = (uint32_t)(((uint64_t)v11 - (uint64_t)v8) >> 2);
        if ((int32_t)v13 < 0) {
            v6 = 0;
            v7 = 0;
        } else {
            if (a4->f0x4_32 <= v13) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)(a4->f0x8_64 + ((uint64_t)(v13 & 0x7fffffff) << 2));
            }
            if (v9->f0x4_32 <= v13) {
                v7 = v6;
            } else {
                v7 = *(uint32_u *)(v9->f0x8_64 + ((uint64_t)(v13 & 0x7fffffff) << 2));
            }
        }
    }
L_b16:
    a1->f0x24_8 = v6;
    a1->f0x25_8 = v7;
    v14 = (uint32_t)sub_144e91e30(v3);
    if (a1->f0xa0_32 < v14) {
        v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 4);
        v16 = a1->f0xa4_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            memcpy(v15, ((void *)(a1->f0xa8_64)), (uint64_t)v16 << 4);
        }
        v17 = a1->f0xa8_64;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            sub_144d9c130(v17);
        }
        a1->f0xa8_64 = (uint64_t)v15;
        a1->f0xa0_32 = v14;
    }
    v18 = (struct s_1427bde90_36 *)a2->f0x20_64;
    if (__builtin_expect(!!(v18->f0x18_32 == 0), 0)) {
        return;
    }
    v19 = 0;
    do {
        v20 = *(uint64_u *)(v18->f0x10_64 + (v19 << 3));
        if (v20 == 0) goto continue_b40;
        v21 = *(uint16_u *)(v18->f0x20_64 + (v19 << 1));
        if ((uint16_t)(v21 - 149) >= 8 && (uint16_t)(v21 - 157) >= 8) {
            if (__builtin_expect(!!((uint16_t)(v21 - 165) > 31), 0)) {
                if ((uint16_t)(v21 - 197) >= 8) goto continue_b40;
            } else {
                v22 = (uint32_t)v21 - 165;
                v23 = v22 >> 2;
                v24 = ((struct s_1404d39a0_0 *)(*(ptr_u *)(a1->f0x8_64 + 8)));
                if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v24)), 0) == 0) {
                    if (v24 == NULL) goto continue_b40;
                    v25 = v24->f0x9c_32;
                    v26 = (struct s_140c5fab0_2 *)v24->f0xa0_64;
                    local_50 = v23;
                    local_60 = 0xd2b598e5;
                    local_58 = v22 & 3;
                    v27 = ((char *)((void *)v24)) + 40;
                    v28 = ((char *)((void *)v24)) + 8;
                } else {
                    if (v24 == NULL) goto continue_b40;
                    v25 = v24->f0x9c_32;
                    v26 = (struct s_140c5fab0_2 *)v24->f0xa0_64;
                    local_50 = v23;
                    local_58 = 255;
                    local_60 = 0xf4f6bfcc;
                    v27 = ((char *)((void *)v24)) + 40;
                    v28 = ((char *)((void *)v24)) + 8;
                }
                sub_140c5fab0(&local_48, v25, v26, v28, ((uint64_t)(v27)), local_60, local_58, local_50);
                if (local_48 == 0) goto continue_b40;
            }
        }
        v29 = a1->f0xa4_32;
        if (v29 != a1->f0xa0_32) {
            v30 = v29;
            v31 = (void *)a1->f0xa8_64;
        } else {
            v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
            v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 4);
            v33 = a1->f0xa4_32;
            if (__builtin_expect(!!(v33 != 0), 0)) {
                memcpy(v31, ((void *)(a1->f0xa8_64)), (uint64_t)v33 << 4);
            }
            v34 = a1->f0xa8_64;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                sub_144d9c130(v34);
            }
            a1->f0xa8_64 = (uint64_t)v31;
            a1->f0xa0_32 = v32;
            v30 = a1->f0xa4_32;
        }
        a1->f0xa4_32 = v30 + 1;
        v35 = ((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 4);
        *(uint64_u *)v35 = v20;
        *(uint32_u *)(((char *)(v35)) + 8) = 0x3fffff;
        *(uint16_u *)(((char *)(v35)) + 12) = v21;
    continue_b40:
        v18 = (struct s_1427bde90_36 *)a2->f0x20_64;
        v19 = v19 + 1;
    } while (v19 < v18->f0x18_32);
    return;
}

uint64_t sub_1427be250(uint32_t a1)
{
    return ((uint64_t)(sub_1427be5e0(a1)));
}

void sub_1427be260(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a4)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v4 = v_shuffle64x2(v3, v3, 1, 2);
    if (0.0f >= as_f32((uint32_t)v4)) {
        v5 = 0;
    } else if (0.04045f >= as_f32((uint32_t)v4)) {
        v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.07739938f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v4))) {
        v5 = 0x3f800000;
    } else {
        v5 = powf(f32_fma(as_f32((uint32_t)v4), 0.94786733f, 0.052132703f), 2.4f);
    }
    v6 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    if (0.0f >= as_f32((uint32_t)v6)) {
        v7 = 0;
    } else if (0.04045f >= as_f32((uint32_t)v6)) {
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.07739938f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v6))) {
        v7 = 0x3f800000;
    } else {
        v7 = powf(f32_fma(as_f32((uint32_t)v6), 0.94786733f, 0.052132703f), 2.4f);
    }
    if (0.0f >= as_f32((uint32_t)v3)) {
        v8 = 0;
    } else if (0.04045f >= as_f32((uint32_t)v3)) {
        v8 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.07739938f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v3))) {
        v8 = 0x3f800000;
    } else {
        v8 = powf(f32_fma(as_f32((uint32_t)v3), 0.94786733f, 0.052132703f), 2.4f);
    }
    v9 = v_fmul32x4(v_fmul32x4(v2, v1), v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 2, 3), v5, 0, 1, 4, 3));
    v10 = v_shuffle64x2(v9, v9, 1, 2);
    v11 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    if (0.0f >= as_f32((uint32_t)v10)) {
        v12 = 0;
    } else if (0.0031308f >= as_f32((uint32_t)v10)) {
        v12 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v10))) {
        v12 = 0x3f800000;
    } else {
        v12 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v10, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    if (0.0f >= as_f32((uint32_t)v11)) {
        v13 = 0;
    } else if (0.0031308f >= as_f32((uint32_t)v11)) {
        v13 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v11))) {
        v13 = 0x3f800000;
    } else {
        v13 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v11, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    if (0.0f >= as_f32((uint32_t)v9)) {
        v14 = 0;
        *(uint32_u *)a1 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 2, 3), v12, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        return;
    }
    if (0.0031308f >= as_f32((uint32_t)v9)) {
        v14 = insert128(v9, as_u32(as_f32((uint32_t)v9) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v9))) {
        v14 = 0x3f800000;
    } else {
        v14 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v9, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    *(uint32_u *)a1 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 2, 3), v12, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    return;
}

void *sub_1427be570(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_1427be570_32 *v3;

    v1 = *(uint32_u *)&g_14a9d61d0;
    if (v1 == 0) {
        return (void *)&g_14a9d6210;
    }
    v2 = *(ptr_u *)&g_14a9d61c8;
    v3 = ((struct s_1427be570_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(a1 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) {
            v3 = ((struct s_1427be570_32 *)(*(ptr_u *)(((char *)(v2)) + ((0xc28f3ecd % (uint64_t)v1) << 3))));
            for (;;) {
                if (v3 == NULL) {
                    return (void *)&g_14a9d6210;
                }
                if (v3->f0x0_32 == 0xc28f3ecd) {
                    return ((char *)((void *)v3)) + 16;
                }
                v3 = (struct s_1427be570_32 *)v3->f0xd0_64;
            }
        }
        if (v3->f0x0_32 != a1) goto continue_1427be59e;
        return ((char *)((void *)v3)) + 16;
    continue_1427be59e:
        v3 = (struct s_1427be570_32 *)v3->f0xd0_64;
    }
}

void *sub_1427be5e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1427be610(a1);
    return (void *)((uint32_t)v1 != 0 ? (uint64_t)(uint32_t)(v1 - 1) * 80 + *(uint64_u *)&g_14a9d61b8 : (uint64_t)&g_14a9d62d0);
}

int32_t sub_1427be610(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_1427be610_32 *v3;

    v1 = *(uint32_u *)&g_14a9d61e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9d61e0;
        v3 = ((struct s_1427be610_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(a1 % v1) << 3))));
        for (;;) {
            if (v3 == NULL) {
                v3 = ((struct s_1427be610_32 *)(*(ptr_u *)(((char *)(v2)) + ((0xac2315da % (uint64_t)v1) << 3))));
                for (;;) {
                    if (v3 == NULL) {
                        return 0;
                    }
                    if (v3->f0x0_32 == 0xac2315da) {
                        return v3->f0x4_32;
                    }
                    v3 = (struct s_1427be610_32 *)v3->f0x8_64;
                }
            }
            if (v3->f0x0_32 != a1) goto continue_1427be63a;
            return v3->f0x4_32;
        continue_1427be63a:
            v3 = (struct s_1427be610_32 *)v3->f0x8_64;
        }
    }
    return 0;
}

void sub_1427be670(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1427be570(a2))) + 36);
    *(uint32_u *)a1 = *(uint32_u *)sub_1427be5e0(v1);
    return;
}

void sub_1427be6a0(void *a1, void *a2, uint16_t a3, uint32_t a4)
{
    struct s_1427be6a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1427be6a0_32 *)sub_14278eeb0(a2, a3, a4);
    if (v1 == NULL || v1->f0x4_32 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1->f0x8_64;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1427be6e0(struct s_1427be6e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t v4;

    v1 = a1->f0xc4_32;
    v2 = (void *)a1->f0xc8_64;
    v3 = (void *)sub_1403495a0(v1, v2, a3);
    if (v3 != NULL) {
        *(uint64_u *)v3 = a2;
        return;
    }
    if (v1 != a1->f0xc0_32) {
        v4 = v1;
    } else {
        v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v5 < 5) {
            v6 = v1;
            v7 = ((char *)((void *)a1)) + 208;
        } else {
            v7 = (void *)sub_144d9c140(8, (uint64_t)v5 << 4);
            v6 = a1->f0xc4_32;
            v2 = (void *)a1->f0xc8_64;
        }
        if (v6 != 0) {
            memcpy(v7, v2, (uint64_t)v6 << 4);
            v2 = (void *)a1->f0xc8_64;
        }
        if (((v2 == NULL) | ((uint64_t)a1 + 208 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xc8_64 = (uint64_t)v7;
        a1->f0xc0_32 = v5;
        v4 = a1->f0xc4_32;
        v2 = v7;
    }
    a1->f0xc4_32 = v4 + 1;
    if (v2 == NULL) {
        return;
    }
    v8 = ((char *)(v2)) + ((uint64_t)(uint32_t)v4 << 4);
    *(uint32_u *)v8 = a3;
    v3 = ((char *)(v8)) + 8;
    *(uint64_u *)v3 = a2;
    return;
}

void sub_1427be7f0(struct s_1427be7f0_0 *a1, struct s_1427bedf0_1 *a2, struct s_1427be7f0_2 *a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v3, *v7, *v8, *v11, *v29, *v31;
    uint32_t v2, v6, v12, v18, v19, v28, v30;
    uint64_t v4, v5, v9, v10, v13, v14, v15, v16, v17, v20, v21, v23, v26, v32, v33, v35, v36, v37, v38;
    struct s_1427be7f0_32 *v22;
    struct s_1427be7f0_33 *v24;
    struct s_1427be7f0_34 *v25;
    struct s_1427be7f0_35 *v27;
    struct s_1427be7f0_36 *v34;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = ((char *)((void *)a3)) + 576;
    local_a8 = (uint64_t)a3;
    local_98 = (uint64_t)v1;
    if (__builtin_expect(!!((void *)v1 != &a1->f0x2b8_32), 1)) {
        v2 = a1->f0x2bc_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (void *)a1->f0x2c0_64;
            v4 = (uint64_t)v2 << 2;
            for (;;) {
                sub_144e3af50(v3);
                v3 = ((char *)(v3)) + 4;
                v5 = v4 - 4;
                if (v4 == 4) break;
                v4 = v5;
            }
        }
        a3 = (struct s_1427be7f0_2 *)local_a8;
        a1->f0x2bc_32 = 0;
        v6 = a3->f0x244_32;
        if (v6 != 0) {
            v7 = (void *)a3->f0x248_64;
            v8 = (void *)a1->f0x2c0_64;
            if (__builtin_expect(!!(a1->f0x2b8_32 < v6), 1)) {
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                a1->f0x2c0_64 = 0;
                a1->f0x2b8_32 = 0;
                v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
                a1->f0x2c0_64 = (uint64_t)v8;
                if (__builtin_expect(!!(v8 == NULL), 1)) {
                    __trap("bp");
                }
                a1->f0x2b8_32 = v6;
            }
            v9 = (uint64_t)v6 << 2;
            do {
                if (v8 != NULL) {
                    *(uint32_u *)v8 = 0x80000000;
                    sub_144e9e0a0(v8, v7);
                }
                v8 = ((char *)(v8)) + 4;
                v7 = ((char *)(v7)) + 4;
                v9 = v9 - 4;
            } while (v9 != 0);
            a1->f0x2bc_32 = v6;
        }
    }
    local_a0 = (uint64_t)a2;
    if ((uint8_t)a4 == 0) {
        if (a5 == 0) {
            sub_1427bedf0(a1, a2, a3);
        } else {
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_1427bedd0;
            *(ptr_u *)local_78 = a1;
            *(ptr_u *)&local_78[8] = a2;
            *(ptr_u *)&local_78[16] = a3;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1435b4ec0(local_60);
        }
    } else {
        v10 = a1->f0x368_64;
        v11 = (void *)(((uint64_t)a1 + 791) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11);
        }
        if (v11 != NULL) {
            *(ptr_u *)v11 = a1;
            *(ptr_u *)(((char *)(v11)) + 8) = a2;
            *(ptr_u *)(((char *)(v11)) + 16) = a3;
        }
        a1->f0x358_64 = (uint64_t)sub_1427bedd0;
        a1->f0x360_64 = (uint64_t)sub_141b7b630;
        a1->f0x368_64 = (uint64_t)sub_140004380;
    }
    v12 = a3->f0x98_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = 0;
        v15 = 8;
        v16 = 24;
        v17 = 32;
        v18 = 0;
        v19 = v12;
        do {
            v20 = v13 / 3 * 120;
            v21 = *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)v13 / 3) << 3) + 160);
            if (*(uint64_u *)(v21 + (v14 - v20)) == 0 || *(uint64_u *)(v21 + (v15 - v20)) == 0 || *(uint64_u *)(v21 + (v16 - v20)) == 0) goto continue_b36;
            v22 = ((struct s_140014c20_0 *)(*(ptr_u *)(v21 + (v17 - v20))));
            if (v22 == NULL || v22->f0x8_32 == 0) goto continue_b36;
            if (a1->f0x1c_32 <= v18) {
                v23 = v18;
            } else {
                v23 = v18;
                if ((*(uint8_t *)(a1->f0x10_64 + (v23 << 4) + 11) & 0x70) == 0) {
                    a1->f0x380_32 = v18;
                }
            }
            sub_1427bf3c0(((struct s_1427bf3c0_0 *)(v23 * 272 + a1->f0x20_64)), ((struct s_1400095e0_32 *)(local_98)));
            v24 = ((struct s_1427be7f0_33 *)(*(ptr_u *)(a1->f0x30_64 + v23 * 80)));
            if (v24 != NULL) {
                v25 = (struct s_1427be7f0_34 *)v24->f0x10_64;
                if ((uint8_t)sub_140431c80(((void *)(v25->f0x10_64)), v25->f0x18_16, 0x30a09440) != 0) {
                    v26 = (uint64_t)a1 + ((uint64_t)(v18 >> 5) << 2) + 888;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
                }
            }
            a3 = (struct s_1427be7f0_2 *)local_a8;
            v19 = a3->f0x98_32;
            v18 = v18 + 1;
        continue_b36:
            v13 = v13 + 1;
            v14 = v14 + 40;
            v15 = v15 + 40;
            v16 = v16 + 40;
            v17 = v17 + 40;
        } while ((uint32_t)v13 < v19);
    }
    v27 = (struct s_1427be7f0_35 *)local_a0;
    sub_1427b7de0(((struct s_1427b7de0_0 *)(a1)), ((struct s_140001440_32 *)(v27)), a3);
    if (v27->f0x30_8 != 3) {
        return;
    }
    sub_1427a9f90(a3->f0x8c_32, ((void *)(a3->f0x90_64)), &local_7c);
    sub_1427bf5f0(a1, local_7c);
    v28 = a3->f0x8c_32;
    v29 = (void *)a3->f0x90_64;
    sub_1427a9fd0(v28, v29, &local_80, 3);
    sub_1427a9fd0(v28, v29, &local_84, 2);
    sub_1427a9fd0(v28, v29, &local_88, 1);
    sub_1427a9fd0(v28, v29, &local_8c, 0);
    sub_1427bf630(a1, local_8c, local_88, local_84, local_80);
    v30 = a3->f0x8c_32;
    if (v30 == 0) {
        return;
    }
    v31 = (void *)a3->f0x90_64;
    v32 = (uint64_t)v30 << 3;
    v33 = 0;
    do {
        v34 = ((struct s_1427be7f0_36 *)(*(ptr_u *)(((char *)(v31)) + v33)));
        if (v34 == NULL) goto continue_1427bed65;
        v35 = v34->f0xb0_64;
        if (v35 != 0) {
            if (v34->f0xb8_64 != 0) {
                if (v34->f0xc0_64 != 0) {
                    if (v34->f0xc8_64 != 0) {
                        a1->f0x1a0_64 = v35;
                        a1->f0x1a8_64 = v34->f0xb8_64;
                        a1->f0x1b0_64 = v34->f0xc0_64;
                        a1->f0x1b8_64 = v34->f0xc8_64;
                    }
                }
            }
        }
        v36 = v34->f0x100_64;
        if (v36 != 0) {
            if (v34->f0x108_64 != 0) {
                if (v34->f0x110_64 != 0) {
                    if (v34->f0x118_64 != 0) {
                        a1->f0x1e0_64 = v36;
                        a1->f0x1e8_64 = v34->f0x108_64;
                        a1->f0x1f0_64 = v34->f0x110_64;
                        a1->f0x1f8_64 = v34->f0x118_64;
                    }
                }
            }
        }
        v37 = v34->f0xd8_64;
        if (v37 != 0) {
            if (v34->f0xe0_64 != 0) {
                if (v34->f0xe8_64 != 0) {
                    if (v34->f0xf0_64 != 0) {
                        a1->f0x1c0_64 = v37;
                        a1->f0x1c8_64 = v34->f0xe0_64;
                        a1->f0x1d0_64 = v34->f0xe8_64;
                        a1->f0x1d8_64 = v34->f0xf0_64;
                    }
                }
            }
        }
        v38 = v34->f0x128_64;
        if (v38 == 0) goto continue_1427bed65;
        if (v34->f0x130_64 == 0) goto continue_1427bed65;
        if (v34->f0x138_64 == 0) goto continue_1427bed65;
        if (v34->f0x140_64 != 0) {
            a1->f0x200_64 = v38;
            a1->f0x208_64 = v34->f0x130_64;
            a1->f0x210_64 = v34->f0x138_64;
            a1->f0x218_64 = v34->f0x140_64;
        }
    continue_1427bed65:
        v33 = v33 + 8;
    } while (v32 != v33);
    return;
}

void sub_1427bedd0(struct s_1427bedd0_0 *a1)
{
    sub_1427bedf0(((struct s_140391380_0 *)(a1->f0x0_64)), ((struct s_1427bb3b0_1 *)(a1->f0x8_64)), ((struct s_1407c6c60_1 *)(a1->f0x10_64))); return;
}

void sub_1427bedf0(struct s_1427bedf0_0 *a1, struct s_1427bedf0_1 *a2, struct s_1427bedf0_2 *a3)
{
    struct s_1427bedf0_32 *v1;
    void *v2, *v5, *v8, *v13, *v16, *v19, *v22, *v27, *v30;
    uint64_t v3, v7, v9, v10, v12, v17, v21, v23, v24, v26, v31;
    uint32_t v4, v6, v11, v14, v15, v18, v20, v25, v28, v29;
    uint8_t local_cb8[1024];
    uint8_t local_8b8[512];
    uint8_t local_6b8[512];
    uint8_t local_4b8[512];
    uint8_t local_2b8[512];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[24];

    sub_1410787e0(((struct s_140038110_0 *)(sub_1427a9e70(a3->f0x8c_32, ((void *)(a3->f0x90_64))))), ((struct s_1410787e0_1 *)(((char *)((void *)a1)) + 288)));
    *(ptr_u *)&local_b8[8] = local_8b8;
    *(uint64_u *)local_b8 = 128;
    sub_140fa1680(a3, 0x37192355, 3, ((struct s_140003fc0_0 *)(local_b8)));
    *(ptr_u *)&local_a8[8] = local_6b8;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)local_a8 = 128;
    sub_140fa1440(a3, 0xae947435, ((struct s_140003fc0_0 *)(local_a8)));
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_98[8] = local_4b8;
    *(uint32_u *)local_98 = 128;
    sub_140fa1680(a3, 0x1c3b36d9, 3, ((struct s_140003fc0_0 *)(local_98)));
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_88[8] = local_2b8;
    *(uint32_u *)local_88 = 128;
    sub_140fa1440(a3, 0x57385565, ((struct s_140003fc0_0 *)(local_88)));
    v1 = (struct s_1427bedf0_32 *)a2->f0x20_64;
    v2 = ((char *)((void *)a1)) + 544;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x60_64;
    }
    sub_1427bf6c0(((struct s_1400095e0_32 *)(local_98)), ((uint64_t)(local_88)), ((uint64_t)(local_b8)), ((uint64_t)(local_a8)), ((uint64_t)(((char *)((void *)a3)) + 576)), v3, ((uint64_t)(v2)));
    sub_140865010(a3, 0xc5984846, ((char *)((void *)a1)) + 736);
    sub_140865010(a3, 0x60a7ec66, ((char *)((void *)a1)) + 740);
    a1->f0x2e8_32 = (uint32_t)sub_140392300(a1->f0x2e0_32);
    a1->f0x2ec_32 = (uint32_t)sub_140392300(a1->f0x2e4_32);
    if (a2->f0x30_8 != 3) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_70[8] = local_cb8;
    *(uint64_u *)local_70 = 128;
    sub_1427a9270(a3, ((struct s_140003fc0_0 *)(local_70)));
    v4 = *(uint32_u *)&local_70[4];
    if (a1->f0x248_32 >= v4) {
        if (v4 == 0) goto L_b21;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v6 = a1->f0x24c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(a1->f0x250_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x250_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x250_64 = (uint64_t)v5;
        a1->f0x248_32 = v4;
    }
    v8 = *(ptr_u *)&local_70[8];
    v9 = 0;
    do {
        v10 = ((uint64_t)(sub_1427b9e10(a1->f0x2bc_32, ((void *)(a1->f0x2c0_64)), *(uint64_u *)(((char *)(v8)) + (v9 << 3)))));
        if (v10 == 0) goto continue_b17;
        v11 = a1->f0x24c_32;
        if (v11 != a1->f0x248_32) {
            v12 = v11;
            v13 = (void *)a1->f0x250_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a1->f0x24c_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (void *)a1->f0x250_64;
                *(ptr_u *)&local_70[16] = v13;
                memcpy(v13, v16, (uint64_t)v15 << 3);
                v13 = *(ptr_u *)&local_70[16];
            }
            v17 = a1->f0x250_64;
            if (v17 != 0) {
                *(ptr_u *)&local_70[16] = v13;
                sub_144d9c130(v17);
                v13 = *(ptr_u *)&local_70[16];
            }
            a1->f0x250_64 = (uint64_t)v13;
            a1->f0x248_32 = v14;
            v12 = a1->f0x24c_32;
        }
        a1->f0x24c_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    continue_b17:
        v9 = v9 + 1;
    } while (v4 != v9);
L_b21:
    *(uint32_u *)&local_70[4] = 0;
    sub_1427a9300(a3, ((struct s_140003fc0_0 *)(local_70)));
    v18 = *(uint32_u *)&local_70[4];
    if (a1->f0x258_32 >= v18) {
        if (v18 == 0) {
            return;
        }
    } else {
        v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
        v20 = a1->f0x25c_32;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v19, ((void *)(a1->f0x260_64)), (uint64_t)v20 << 3);
        }
        v21 = a1->f0x260_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x260_64 = (uint64_t)v19;
        a1->f0x258_32 = v18;
    }
    v22 = *(ptr_u *)&local_70[8];
    v23 = 0;
    do {
        v24 = ((uint64_t)(sub_1427b9e10(a1->f0x2bc_32, ((void *)(a1->f0x2c0_64)), *(uint64_u *)(((char *)(v22)) + (v23 << 3)))));
        if (v24 == 0) goto continue_b34;
        v25 = a1->f0x25c_32;
        if (v25 != a1->f0x258_32) {
            v26 = v25;
            v27 = (void *)a1->f0x260_64;
        } else {
            v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
            v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
            v29 = a1->f0x25c_32;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                v30 = (void *)a1->f0x260_64;
                *(ptr_u *)&local_70[16] = v27;
                memcpy(v27, v30, (uint64_t)v29 << 3);
                v27 = *(ptr_u *)&local_70[16];
            }
            v31 = a1->f0x260_64;
            if (v31 != 0) {
                *(ptr_u *)&local_70[16] = v27;
                sub_144d9c130(v31);
                v27 = *(ptr_u *)&local_70[16];
            }
            a1->f0x260_64 = (uint64_t)v27;
            a1->f0x258_32 = v28;
            v26 = a1->f0x25c_32;
        }
        a1->f0x25c_32 = v26 + 1;
        *(uint64_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 3)) = v24;
    continue_b34:
        v23 = v23 + 1;
    } while (v18 != v23);
    return;
}

void sub_1427bf3c0(struct s_1427bf3c0_0 *a1, struct s_1427bf3c0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v9, v13, v15, v16, v18;
    int32_t v4, v6, v8, v10, v12, v17;
    struct s_1407a0210_0 *v11;
    struct s_1427bf3c0_32 *v14;
    uint8_t local_50[16];

    if (a1->f0x8_64 == 0) {
        return;
    }
    if (a1->f0xa4_32 == 0) {
        a1->f0x26_8 = 1;
        return;
    }
    *(ptr_u *)&local_50[8] = a2;
    v1 = 12;
    v2 = 0;
    do {
        v3 = a1->f0xa8_64 + v1;
        v4 = *(uint32_u *)v3;
        if ((uint16_t)(v4 - 149) > 7) {
            v5 = v4;
        } else {
            v6 = (uint32_t)(uint16_t)v4 - 149;
            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)(a1->f0x8_64 + 8))), local_50, v6, 0);
            v7 = sub_1427bf660(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint64_u *)local_50);
            sub_1453cc6e0(((void *)(a1->f0x8_64)), v6, 0, v7);
            v5 = *(uint16_u *)v3;
        }
        if ((uint16_t)(v5 - 157) <= 7) {
            v8 = (uint32_t)(uint16_t)v5 - 157;
            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)(a1->f0x8_64 + 8))), local_50, v8, 1);
            v9 = sub_1427bf660(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint64_u *)local_50);
            sub_1453cc6e0(((void *)(a1->f0x8_64)), v8, 1, v9);
            v5 = *(uint16_u *)v3;
        }
        if ((uint16_t)(v5 - 165) <= 31) {
            v10 = ((uint32_t)(uint16_t)v5 - 165) >> 2;
            v11 = ((struct s_1404d39a0_0 *)(*(ptr_u *)(a1->f0x8_64 + 8)));
            if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v11)), 0) == 0) {
                v12 = (((uint32_t)v5 - 1) & 3) + 3;
                sub_1407a0210(v11, local_50, v10, v12);
                a2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_50[8]));
                v13 = sub_1427bf660(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint64_u *)local_50);
                v14 = (struct s_1427bf3c0_32 *)a1->f0x8_64;
                v15 = v10;
                v16 = v12;
            } else {
                sub_1407a0210(v11, local_50, v10, 3);
                a2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_50[8]));
                v13 = sub_1427bf660(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint64_u *)local_50);
                v14 = (struct s_1427bf3c0_32 *)a1->f0x8_64;
                v15 = v10;
                v16 = 3;
            }
            sub_1453cc6e0(v14, v15, v16, v13);
        }
        v17 = (uint32_t)*(uint16_u *)v3 - 197;
        if ((uint16_t)v17 <= 7) {
            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)(a1->f0x8_64 + 8))), local_50, v17, 2);
            v18 = sub_1427bf660(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint64_u *)local_50);
            sub_1453cc6e0(((void *)(a1->f0x8_64)), v17, 2, v18);
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0xa4_32);
    a1->f0x26_8 = 1;
    return;
}

void sub_1427bf5f0(struct s_1427bf5f0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if ((~a2 & 0xfffffff) != 0 && a1->f0x380_32 != -1) {
        v1 = sub_141091410(a2);
    }
    a1->f0xd8_16 = v1;
    return;
}

void sub_1427bf630(struct s_1427bf630_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((int32_t)a1->f0x380_32 >= 0) {
        a1->f0xc8_32 = a2;
        a1->f0xcc_32 = a3;
        a1->f0xd0_32 = a4;
        a1->f0xd4_32 = v1;
    }
    return;
}

uint64_t sub_1427bf660(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 2;
        v3 = 0;
        for (;;) {
            v1 = sub_1402e7220(*(uint32_u *)(((char *)(a2)) + v3), a3);
            if (v1 != 0) break;
            v3 = v3 + 4;
            if (v2 == v3) {
                return 0;
            }
        }
    }
    return v1;
}

void sub_1427bf6c0(struct s_1427bf6c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm3;
    v256_t v1, v2, v3;
    uint64_t v4, v5, v10, v17, v18, v23, v24, v26, v33, v36, v37, v39, v41, v42, v46, v47, v49, v51, v52;
    struct s_1427bf6c0_32 *v6;
    uint32_t v7, v8, v13, v21, v30, v31, v34, v43;
    void *v9, *v16, *v19, *v32, *v40;
    float v11, v12, v20, v44;
    struct s_1427bf6c0_34 *v14;
    uint16_t v15;
    struct s_1427bf6c0_35 *v22;
    int32_t v25, v38, v48;
    struct s_1427bf6c0_36 *v27;
    struct s_1427bf6c0_37 *v28;
    uint8_t v29;
    struct s_1427bf6c0_39 *v35;
    struct s_1427bf6c0_38 *v45;
    struct s_140ad16b0_2 *v50;
    struct s_1427bf6c0_40 *v53;
    uint8_t local_7b8[64];
    uint8_t local_778[352];
    uint8_t local_618[352];
    uint8_t local_4b8[352];
    uint8_t local_358[352];
    uint8_t local_1f8[352];

    v1 = *(v256_t *)&g_146162080;
    v2 = *(v256_t *)&g_1461620a0;
    v3 = *(v256_t *)&g_1461620c0;
    *(uint64_u *)&local_7b8[56] = a4;
    *(uint64_u *)&local_7b8[48] = a3;
    *(uint64_u *)&local_7b8[40] = a2;
    v4 = 348;
    do {
        v5 = (uint64_t)local_7b8 + v4;
        *(v256_u *)(v5 - 284) = v1;
        *(v256_u *)(v5 - 252) = v2;
        *(v256_u *)(v5 - 220) = v3;
        *(v256_u *)(v5 - 188) = v1;
        *(v256_u *)(v5 - 156) = v2;
        *(v256_u *)(v5 - 124) = v3;
        *(v256_u *)(v5 - 92) = v1;
        *(v256_u *)(v5 - 60) = v2;
        *(v256_u *)(v5 - 28) = v3;
        *(v256_u *)(v5 + 4) = v1;
        *(v256_u *)(v5 + 36) = v2;
        v4 = v4 + 352;
    } while (v4 != 2108);
    if (a1 != NULL) {
        v6 = ((struct s_140001550_33 *)(*(ptr_u *)&local_7b8[40]));
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            *(uint32_u *)&local_7b8[36] = 0;
        } else {
            v7 = v6->f0x4_32;
            if (v7 == 0) {
                *(uint32_u *)&local_7b8[36] = 0;
            } else {
                *(uint32_u *)&local_7b8[36] = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 == v7);
            }
        }
        v8 = a1->f0x4_32;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = (void *)a1->f0x8_64;
            v10 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)&local_7b8[36] == 0), 0)) {
                    v11 = 1.0f;
                } else {
                    v12 = (float)*(int32_u *)(*(uint64_u *)(*(uint64_u *)&local_7b8[40] + 8) + (v10 << 2)) * 0.01f;
                    v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
                }
                v13 = *(uint32_u *)(((char *)(v9)) + (v10 << 2));
                v14 = (struct s_1427bf6c0_34 *)sub_14278c020(v13);
                if (v14 == NULL) goto continue_b18;
                v15 = v14->f0x10_16;
                if (v15 == 0) goto continue_b18;
                v16 = (void *)v14->f0x8_64;
                v17 = (uint32_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    v20 = v11 * *(float_u *)(((char *)(v19)) + 4);
                    v21 = *(uint32_u *)v19;
                    v22 = (struct s_1427bf6c0_35 *)sub_140eca500(v21);
                    if (v22 == NULL) goto continue_b17;
                    v23 = (uint64_t)local_7b8 + (uint64_t)v22->f0x50_8 * 352;
                    v24 = v23 + 412;
                    v25 = *(uint32_u *)v24;
                    if (v25 != 29) {
                        *(uint32_u *)v24 = v25 + 1;
                        v26 = v23 + 64 + (int64_t)v25 * 12;
                        *(uint32_u *)v26 = v21;
                        *(uint32_u *)(v26 + 4) = v13;
                        *(float_u *)(v26 + 8) = v20;
                    }
                continue_b17:
                    v18 = v18 + 8;
                } while (v17 != v18);
            continue_b18:
                v10 = v10 + 1;
            } while (v10 != v8);
        }
    }
    v27 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_7b8[48]));
    v28 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_7b8[56]));
    if (v27 != NULL) {
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v30 = v28->f0x4_32;
            if (__builtin_expect(!!(v30 == 0), 1)) {
                v29 = 0;
            } else {
                v29 = v27->f0x4_32 == v30;
            }
        }
        v31 = v27->f0x4_32;
        if (v31 != 0) {
            v32 = (void *)v27->f0x8_64;
            if (v29 == 0) {
                v33 = 0;
                do {
                    v34 = *(uint32_u *)(((char *)(v32)) + (v33 << 2));
                    v35 = (struct s_1427bf6c0_39 *)sub_140eca500(v34);
                    if (v35 == NULL) goto continue_b36;
                    v36 = (uint64_t)local_7b8 + (uint64_t)v35->f0x50_8 * 352;
                    v37 = v36 + 412;
                    v38 = *(uint32_u *)v37;
                    if (v38 != 29) {
                        *(uint32_u *)v37 = v38 + 1;
                        v39 = v36 + 64 + (int64_t)v38 * 12;
                        *(uint32_u *)v39 = v34;
                        *(uint64_u *)(v39 + 4) = 0x3f80000000000000;
                    }
                continue_b36:
                    v33 = v33 + 1;
                } while (v31 != v33);
            } else {
                v40 = (void *)v28->f0x8_64;
                v41 = 0;
                do {
                    v42 = v41 << 2;
                    v43 = *(uint32_u *)(((char *)(v32)) + v42);
                    v44 = (float)*(int32_u *)(((char *)(v40)) + v42) * 0.01f;
                    v45 = (struct s_1427bf6c0_38 *)sub_140eca500(v43);
                    if (v45 == NULL) goto continue_b30;
                    v46 = (uint64_t)local_7b8 + (uint64_t)v45->f0x50_8 * 352;
                    v47 = v46 + 412;
                    v48 = *(uint32_u *)v47;
                    if (v48 != 29) {
                        *(uint32_u *)v47 = v48 + 1;
                        v49 = v46 + 64 + (int64_t)v48 * 12;
                        *(uint32_u *)v49 = v43;
                        *(uint32_u *)(v49 + 4) = 0;
                        *(uint32_u *)(v49 + 8) = ~insert128(xmm3, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32);
                    }
                continue_b30:
                    v41 = v41 + 1;
                } while (v31 != v41);
            }
        }
    }
    v50 = (struct s_140ad16b0_2 *)a5;
    v51 = a6;
    v52 = sub_1410d5320(local_778, v50, v51);
    v53 = (struct s_1427bf6c0_40 *)a7;
    v53->f0x0_64 = v52;
    v53->f0x8_64 = sub_1410d5320(local_618, v50, v51);
    v53->f0x10_64 = sub_1410d5320(local_4b8, v50, v51);
    v53->f0x18_64 = sub_1410d5320(local_358, v50, v51);
    v53->f0x20_64 = sub_1410d5320(local_1f8, v50, v51);
    return;
}

int32_t sub_1427bfa90(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_1427bfa90_32 *v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)&g_14a9d7b48;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_1427bfa90_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7b40 + ((uint64_t)(a1 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) {
            v3 = 0xffffffff;
            break;
        }
        if (v2->f0x0_32 == a1) {
            v3 = v2->f0x4_32;
            break;
        }
        v2 = (struct s_1427bfa90_32 *)v2->f0x8_64;
    }
    return v3;
}

void *sub_1427bfad0(uint32_t a1)
{
    uint32_t v1;
    struct s_1427bfad0_32 *v2;

    v1 = *(uint32_u *)&g_14a9d7760;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_1427bfad0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7758 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1427bfad0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 8;
}

void *sub_1427bfb10(uint32_t a1)
{
    uint32_t v1;
    struct s_1427bfb10_32 *v2;

    if (*(uint32_u *)&g_14a9d7780 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a9d7778;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_1427bfb10_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7770 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1427bfb10_32 *)v2->f0x18_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    v2->f0x10_8 = 1;
    return ((char *)((void *)v2)) + 8;
}

void sub_1427bfb60(struct s_1427bfb60_0 *a1, struct s_1427bb3b0_1 *a2, struct s_1427bfb60_2 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v9, v10, v19;
    uint32_t v2, v6, v13, v15, v21;
    void *v3, *v14;
    uint64_t v4, v5, v7, v8, v16, v17, v18;
    bool v11, v12, v20;

    v1 = a5;
    a1->f0x3a3_8 = 3;
    if (a3->f0x98_32 == 0) {
        return;
    }
    v2 = a3->f0x8c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3->f0x238_64;
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(v3)) + v4) == 0) goto continue_1427bfbb5;
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v3)) + v5) > 1) break;
            v5 = v5 + 1;
            if (v2 == v5) {
                v6 = (rbx & 0xffffffffffffff00) | 7;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                goto L_b15;
            }
        }
        v6 = (rbx & 0xffffffffffffff00) | 3;
        v7 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v3)) + v7) > 2) {
                v6 = (rbx & 0xffffffffffffff00) | 1;
                rbp = (rbp & 0xffffffffffffff00) | 3;
                break;
            }
            v7 = v7 + 1;
            rbp = (rbp & 0xffffffffffffff00) | 2;
            if (v2 == v7) break;
        }
    L_b15:
        v8 = a4;
        v9 = ~a1->f0x3a2_8 & (uint8_t)v6;
        v10 = v9 & 1;
        v11 = v10 == 0;
        if (!v11) {
            sub_1427bb3b0(((struct s_1427bb3b0_0 *)(a1)), a2, a3);
        }
        sub_140469440(a1, (uint8_t)rbp);
        v12 = (v9 & 2) == 0;
        if (!v12) {
            sub_1427be7f0(a1, a2, a3, v8, v1);
        }
        a1->f0x3a0_8 = a1->f0x3a1_8;
        a1->f0x3a1_8 = v6;
        a1->f0x3a2_8 = a1->f0x3a2_8 | (uint8_t)v6;
        v13 = a3->f0x8c_32;
        if (a1->f0x2ac_32 < v13) {
            if (a1->f0x2a8_32 < v13) {
                v14 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v15 = a1->f0x2ac_32;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    memcpy(v14, ((void *)(a1->f0x2b0_64)), (uint64_t)v15 << 3);
                }
                v16 = a1->f0x2b0_64;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    sub_144d9c130(v16);
                }
                a1->f0x2b0_64 = (uint64_t)v14;
                a1->f0x2a8_32 = v13;
            }
        }
        a1->f0x2ac_32 = v13;
        if (a3->f0x8c_32 != 0) {
            v17 = 0;
            do {
                v18 = v17 << 3;
                *(uint64_u *)(a1->f0x2b0_64 + v18) = *(uint64_u *)(a3->f0x90_64 + v18);
                if (!v11) {
                    sub_140f9ecb0(a1, ((struct s_140f9ecf0_0 *)(*(uint64_u *)(a3->f0x90_64 + v18))), 3);
                }
                if (!v12) {
                    sub_140f9ecb0(a1, ((struct s_140f9ecf0_0 *)(*(uint64_u *)(a3->f0x90_64 + v18))), 2);
                }
                if ((v9 & 4) != 0) {
                    sub_140f9ecb0(a1, ((struct s_140f9ecf0_0 *)(*(uint64_u *)(a3->f0x90_64 + v18))), 1);
                }
                if (v9 >= 8) {
                    sub_140f9ecb0(a1, ((struct s_140f9ecf0_0 *)(*(uint64_u *)(a3->f0x90_64 + v18))), 0);
                }
                v17 = v17 + 1;
            } while (v17 < a3->f0x8c_32);
        }
        sub_1427b7a50(a1, a3, v6);
        sub_140391f00(a1, (uint8_t)~(uint8_t)v6);
        if (v10 != 0) {
            v19 = a1->f0x3d_8;
            v20 = v9 == 1;
            if (v20) {
                v21 = 0x3f800000;
            } else {
                v21 = 0;
            }
            a1->f0x3d_8 = (v19 & 0xdf) | (v20 << 5);
        } else {
            if (a1->f0x3a1_8 != 1) {
                return;
            }
            a1->f0x3d_8 = a1->f0x3d_8 | 0x20;
            v21 = 0x3f800000;
        }
        a1->f0x38_32 = v21;
        return;
    continue_1427bfbb5:
        v4 = v4 + 1;
        if (v2 == v4) {
            v6 = (rbx & 0xffffffffffffff00) | 15;
            rbp = 0;
            goto L_b15;
        }
    }
}

uint64_t sub_1427bfe10(uint32_t a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_1403495a0(a1, a2, a3)));
}

int32_t sub_1427bfe20(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 16;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 272;
    }
    return v2;
}

void sub_1427bfe50(void *a1, struct s_1427bfe50_1 *a2, uint32_t a3)
{
    uint128_t xmm6;
    struct s_1427bfe50_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1427bfe50_33 *v4;
    struct s_1427bfe50_34 *v5;

    v1 = ((struct s_140285ff0_54 *)(*(ptr_u *)(((char *)(a1)) + (uint64_t)a3 * 272 + 112)));
    v2 = v_eq32x4(xmm6, xmm6);
    if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_1427bfe50_33 *)sub_14257fdf0(v1->f0x26_16);
        if (v4 == NULL || v4->f0x4_32 < 3) {
            v3 = 0xffffffff;
        } else {
            v5 = (struct s_1427bfe50_34 *)v4->f0x8_64;
            v2 = v5->f0x0_64;
            v3 = v5->f0x8_32;
        }
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = v3;
    return;
}

void sub_1427bfeb0(void *a1)
{
    *(ptr_u *)a1 = (void *)&g_147bdf260;
    sub_1402a8f80(((struct s_1402a8f80_0 *)(&g_147bdf260))); return;
}

void sub_1427bfed0(void)
{
    uint32_t v1, v4, v7;
    struct s_1453faed0_0 *v2;
    uint64_t v3, v6, v9;
    struct s_1453faed0_0 *v5;
    struct s_1453faed0_0 *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478a9870)));
    v1 = *(uint32_u *)&g_1478a9894;
    if (v1 != 0) {
        v2 = ((struct s_1453faed0_0 *)(*(ptr_u *)&g_1478a9898));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_1453faed0(v2);
            v2 = ((struct s_1453faed0_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_1478a9894 = 0;
    v4 = *(uint32_u *)&g_1478a98a4;
    if (v4 != 0) {
        v5 = ((struct s_1453faed0_0 *)(*(ptr_u *)&g_1478a98a8));
        v6 = (uint64_t)v4 << 4;
        do {
            sub_1453faed0(v5);
            v5 = ((struct s_1453faed0_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    *(uint32_u *)&g_1478a98a4 = 0;
    v7 = *(uint32_u *)&g_1478a98b4;
    if (v7 != 0) {
        v8 = ((struct s_1453faed0_0 *)(*(ptr_u *)&g_1478a98b8));
        v9 = (uint64_t)v7 << 4;
        do {
            sub_1453faed0(v8);
            v8 = ((struct s_1453faed0_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    *(uint32_u *)&g_1478a98b4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478a9870))); return;
}

void sub_1427bff90(void)
{
    struct s_1427bff90_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v16;
    void *v3, *v8, *v13, *v15;
    struct s_1427bff90_33 *v6;
    struct s_1427bff90_34 *v11;
    uint8_t local_28[9];

    sub_1427b0050();
    sub_1427bfed0();
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aad48));
    if (v1->f0xc_32 != 0) {
        v2 = 0;
        do {
            v3 = (void *)v1->f0x0_64;
            v4 = v2 & 0x1ffff;
            if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_1435b4d30(((struct class_14646e7e0 *)(((char *)(v3)) + v4 * v1->f0x8_32)), 0);
                v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aad48));
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v1->f0xc_32);
    }
    v6 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1487703b0));
    if (v6->f0xc_32 != 0) {
        v7 = 0;
        do {
            v8 = (void *)v6->f0x0_64;
            v9 = v7 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & v6->f0x30_32) != 0)) == 0) {
                sub_1435b4d30(((struct class_14646e7e0 *)(((char *)(v8)) + v9 * v6->f0x8_32)), 0);
                v6 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1487703b0));
            }
            v10 = v7 + 1;
            v7 = v10;
        } while (v7 < v6->f0xc_32);
    }
    v11 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148d7aa50));
    if (v11->f0xc_32 == 0) {
        sub_1427bfed0(); return;
    }
    v12 = 0;
    do {
        v13 = (void *)v11->f0x0_64;
        v14 = v12 & 0x1ffff;
        if (((v13 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2)) & v11->f0x30_32) != 0)) == 0) {
            v15 = ((char *)(v13)) + v14 * v11->f0x8_32;
            sub_140391380(((struct s_140391380_0 *)(v15)));
            *(ptr_u *)local_28 = v15;
            *(uint8_t *)&local_28[8] = 8;
            sub_140391e50(((struct s_140003a10_33 *)(local_28)), 8);
            v11 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148d7aa50));
        }
        v16 = v12 + 1;
        v12 = v16;
    } while (v12 < v11->f0xc_32);
    sub_1427bfed0(); return;
}

void sub_1427c00d0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_89[1];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_89;
    *(ptr_u *)&local_48[8] = (void *)sub_1427c02c0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint64_u *)a1 = ((uint64_u)(sub_141c86590(local_48, 0x112ac8a3, 0)));
    v1 = *(uint64_u *)&g_1478a9900;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478a98c0);
    }
    *(ptr_u *)&g_1478a98f0 = (void *)sub_1427c03a0;
    *(ptr_u *)&g_1478a98f8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1478a9900 = (void *)sub_140004380;
    v2 = *(uint64_u *)a1;
    *(uint64_u *)&g_1478a9968 = ((uint64_u)(sub_1412ec210()));
    *(uint64_u *)&g_1478a9970 = v2;
    v3 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    sub_141704df0(0);
    v4 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v4 + 116) = 0;
    *(uint8_t *)(v4 + 200) = 0;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 4;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 115) = 1;
    v5 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0x7f;
    sub_141c864b0();
    *(ptr_u *)local_68 = local_89;
    *(ptr_u *)&local_68[8] = (void *)sub_1427c03b0;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_141c86590(local_68, 0xdbe3024b, 0);
    sub_141902fd0(((void *)(*(uint64_u *)a1)), 1);
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
    sub_141704df0(0);
    v7 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v7 + 116) = 0;
    *(uint8_t *)(v7 + 200) = 0;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 4;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 115) = 1;
    *(ptr_u *)local_88 = local_89;
    *(ptr_u *)&local_88[8] = (void *)sub_1427c03c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_141c86590(local_88, 0x8f6441f7, 0);
    sub_141902fd0(((void *)(*(uint64_u *)a1)), 1);
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v8 = *(uint8_t *)v8 | 0x40;
    sub_141704df0(0);
    v9 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v9 + 116) = 0;
    *(uint8_t *)(v9 + 200) = 0;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 4;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 115) = 1;
    return;
}

int32_t sub_1427c02c0(void)
{
    if ((uint8_t)sub_14522de10() != 0) {
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 0, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 1, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 2, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 3, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 4, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 5, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 6, 7, 0);
        sub_144e6a930(((struct s_1401424c0_35 *)(&g_1478a98c0)), 7, 7, 0);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_1478a98c0)), 0xffffffff);
}

void sub_1427c03a0(uint64_t a1, struct s_1427c03a0_1 *a2)
{
    sub_1453fae70(a2->f0x20_32); return;
}

int8_t sub_1427c03b0(void)
{
    sub_141fab460();
    return 1;
}

int8_t sub_1427c03c0(void)
{
    sub_1427b0410();
    return 1;
}
