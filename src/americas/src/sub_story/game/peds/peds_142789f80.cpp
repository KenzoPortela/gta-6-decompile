#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c890.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155b60.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_14026a9e0.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5260.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_1403248c0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140650b10.h"
#include "americas/src/sub_story/game/physics/physics_140653770.h"
#include "americas/src/sub_story/game/physics/physics_1406537f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/renderer/renderer_140731640.h"
#include "americas/src/sub_story/game/renderer/renderer_140731700.h"
#include "americas/src/sub_story/game/renderer/renderer_140731740.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_14076ae80.h"
#include "americas/src/sub_story/game/network/network_14076b010.h"
#include "americas/src/sub_story/game/frontend/frontend_140787dc0.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1407a4dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a01ec0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_140a5cab0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/task/ai_140dc5b30.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e6d470.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/system/system_140f9ecf0.h"
#include "americas/src/sub_story/game/system/system_140f9ee00.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/system/system_1410428d0.h"
#include "americas/src/sub_story/game/audio/audio_1410787e0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_1410d51d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1416540e0.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/script/script_141834be0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/script/script_1419fe980.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_141a170c0.h"
#include "americas/src/sub_story/game/network/network_141a4ac60.h"
#include "americas/src/sub_story/game/network/network_141a4b0a0.h"
#include "americas/src/sub_story/game/network/network_141a4e650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/animation/animation_141b880f0.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"
#include "americas/src/sub_story/game/system/system_141ba8210.h"
#include "americas/src/sub_story/game/peds/peds_141c33f60.h"
#include "americas/src/sub_story/game/peds/peds_141c34160.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141d28960.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/animation/animation_141db4320.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce420.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f65f00.h"
#include "americas/src/sub_story/game/task/ai_141f65fb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9700.h"
#include "americas/src/sub_story/game/peds/peds_141fa9780.h"
#include "americas/src/sub_story/game/peds/peds_141fa99a0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9b10.h"
#include "americas/src/sub_story/game/peds/peds_141fa9b50.h"
#include "americas/src/sub_story/game/peds/peds_141fa9cc0.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/network/network_1420ab5f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/stats/stats_1421f4310.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f7f0.h"
#include "americas/src/sub_story/game/peds/peds_14257fe90.h"
#include "americas/src/sub_story/game/script/script_14257ff60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/scene/scene_14277a1b0.h"
#include "americas/src/sub_story/game/scene/scene_14277a2f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/audio/audio_142969520.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/physics/physics_142bc2a30.h"
#include "americas/src/sub_story/game/animation/animation_142bc4950.h"
#include "americas/src/sub_story/game/animation/animation_142bc4bf0.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/camera/camera_142bd0910.h"
#include "americas/src/sub_story/game/camera/camera_142bd0960.h"
#include "americas/src/sub_story/game/camera/camera_142bd18b0.h"
#include "americas/src/sub_story/game/animation/animation_142bd1980.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/peds/peds_143997ff0.h"
#include "americas/src/sub_story/game/peds/peds_143998170.h"
#include "americas/src/sub_story/game/task/ai_143aea5f0.h"
#include "americas/src/sub_story/game/network/network_143e45e20.h"
#include "americas/src/sub_story/game/network/network_143e45e40.h"
#include "americas/src/sub_story/game/network/network_143e45f70.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e46520.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_143e4d350.h"
#include "americas/src/sub_story/game/network/network_143e4d460.h"
#include "americas/src/sub_story/game/network/network_143e4d570.h"
#include "americas/src/sub_story/game/network/network_143e4d680.h"
#include "americas/src/sub_story/game/network/network_143e4d790.h"
#include "americas/src/sub_story/game/network/network_143e4d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb70b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec77c0.h"
#include "americas/src/sub_story/game/system/system_144eccd60.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7770.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1450382e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a4470.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e74c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145369610.h"
#include "americas/src/sub_story/game/peds/peds_1453a8370.h"
#include "americas/src/sub_story/game/peds/peds_1453a84e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/audio/audio_1453cc700.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb6e0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534bf0.h"
#include "americas/src/sub_story/game/network/network_14553efd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145567d80.h"
#include "americas/src/sub_story/game/frontend/frontend_145567da0.h"
#include "americas/src/sub_story/game/audio/audio_1455a9b70.h"
#include "americas/src/sub_story/game/peds/peds_1455b1fc0.h"
#include "americas/src/sub_story/game/peds/peds_1455b2060.h"
#include "americas/src/sub_story/game/peds/peds_1455b2080.h"
#include "americas/src/sub_story/game/physics/physics_1455bf730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815860.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ba90.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e5d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccbf40.h"
#include "americas/src/sub_story/game/peds/peds_145ccbf70.h"

int8_t sub_142789f80(uint64_t a1)
{
    return (uint16_t)((uint32_t)a1 - 132) < 112;
}

void sub_142789f90(struct s_1410428d0_0 *a1)
{
    sub_1410428d0(a1, 0);
    sub_1410428d0(a1, 1);
    sub_1410428d0(a1, 2); return;
}

int32_t sub_142789fc0(struct s_14278a020_0 *a1, uint8_t a2)
{
    uint64_t rax;
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + a2;
    if (*(uint8_t *)(((char *)(v1)) + 232) != 1 || *(uint8_t *)(((char *)(v1)) + 235) != 1 || *(uint8_t *)(((char *)(v1)) + 238) != 1 || *(uint8_t *)(((char *)(v1)) + 241) != 1 || *(uint8_t *)(((char *)(v1)) + 244) != 1) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(((char *)(v1)) + 247) == 0) {
            return sub_14278a020(a1, a2);
        }
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_14278a020(struct s_14278a020_0 *a1, uint8_t a2)
{
    uint64_t r12;
    uint64_t v1, v4, v8, v11;
    void *v2, *v3, *v5;
    uint32_t v6;
    struct s_144fc59d0_0 *v7;
    uint8_t v9;
    struct s_141a4acc0_0 *v10;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + 384;
    v3 = ((char *)((void *)a1)) + 336;
    v4 = v1;
    for (;;) {
        if ((uint8_t)sub_1455b2060(v2, (uint8_t)v4) != 0) {
            if ((uint8_t)sub_145567d80(v2, (uint8_t)v4) == 0) {
                return 0;
            }
        }
        v5 = ((char *)(v3)) + (v4 << 4);
        v6 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v6 == 0) goto continue_b7;
        v7 = ((struct s_140324ed0_0 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        r12 = (r12 & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 << 4;
        do {
            v9 = (uint8_t)r12 & (uint8_t)sub_144fc59d0(v7);
            r12 = (r12 & 0xffffffffffffff00) | v9;
            v7 = ((struct s_140324ed0_0 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
        if (v9 == 0) {
            return 0;
        }
    continue_b7:
        if (v4 == 2) {
            if ((uint8_t)sub_1403248c0(a1->f0x23c_32, a1->f0x298_32) == 0) {
                return 0;
            }
            if (a1->f0x14_32 != 0) {
                if (a1->f0x18_32 != 0) {
                    if ((uint8_t)sub_1451a42b0(((struct s_140241810_32 *)(((char *)((void *)a1)) + 24))) == 0) {
                        return 0;
                    }
                }
            }
            v10 = (struct s_141a4acc0_0 *)a1->f0x2a0_64;
            if (v10 != NULL) {
                v11 = sub_141042a30(a2);
                if ((uint8_t)sub_141a4acc0(v10, (uint8_t)v11) == 0) {
                    return 0;
                }
            }
            *(uint8_t *)(((char *)((void *)a1)) + v1 + 247) = 1;
            return 1;
        }
        v4 = v4 + 1;
    }
}

void sub_14278a130(void *a1, struct s_14278a130_1 *a2, uint8_t a3)
{
    uint32_t v1, v8, v13, v18, v21, v24, v25, v27, v31, v32, v34, v36;
    void *v2, *v9, *v11, *v12, *v14, *v16, *v17, *v19, *v23, *v26, *v33, *v35, *v37;
    struct s_14278a130_34 *v3;
    struct s_14278a130_33 *v4;
    struct s_14278a130_32 *v5, *v22;
    uint64_t v6, v7, v10, v15, v20, v29, v30;
    uint8_t v28;
    uint8_t local_5c[20];
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = a2->f0x4_32;
    *(ptr_u *)&local_5c[12] = a1;
    if (v1 == 0) {
        *(uint64_u *)&local_5c[4] = a3;
        v2 = ((char *)(a1)) + ((uint32_t)a3 << 4);
        v3 = ((struct s_140003fc0_0 *)(((char *)(v2)) + 72));
        v4 = ((struct s_1400095e0_32 *)(((char *)(v2)) + 24));
    } else {
        v5 = (struct s_14278a130_32 *)a2->f0x8_64;
        v6 = (uint64_t)v1 << 3;
        v7 = 0;
        v8 = 0;
        do {
            v9 = ((char *)((void *)v5)) + v7;
            if (*(uint8_t *)(((char *)(v9)) + 6) == a3) {
                v8 = v8 + (~(uint32_t)*(uint8_t *)(((char *)(v9)) + 7) & 1);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        v10 = v8;
        *(uint64_u *)&local_5c[4] = a3;
        v11 = ((char *)(a1)) + ((uint32_t)a3 << 4);
        v4 = ((struct s_1400095e0_32 *)(((char *)(v11)) + 24));
        if (*(uint32_u *)v4 < v8) {
            v12 = (void *)sub_144d9c140(4, v10 << 3);
            v13 = *(uint32_u *)(((char *)(v11)) + 28);
            if (__builtin_expect(!!(v13 != 0), 0)) {
                memcpy(v12, ((void *)(*(uint64_u *)(((char *)(v11)) + 32))), (uint64_t)v13 << 3);
            }
            v14 = ((char *)(v11)) + 32;
            v15 = *(uint64_u *)v14;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                sub_144d9c130(v15);
            }
            *(ptr_u *)v14 = v12;
            *(uint32_u *)v4 = v8;
        }
        v16 = ((char *)(a1)) + ((uint32_t)*(uint64_u *)&local_5c[4] << 4);
        v3 = ((struct s_140003fc0_0 *)(((char *)(v16)) + 72));
        if (v3->f0x0_32 < v8) {
            v17 = (void *)sub_144d9c140(4, v10 << 2);
            v18 = *(uint32_u *)(((char *)(v16)) + 76);
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(v17, ((void *)(*(uint64_u *)(((char *)(v16)) + 80))), (uint64_t)v18 << 2);
            }
            v19 = ((char *)(v16)) + 80;
            v20 = *(uint64_u *)v19;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                sub_144d9c130(v20);
            }
            *(ptr_u *)v19 = v17;
            v3->f0x0_32 = v8;
        }
    }
    v21 = a2->f0x4_32;
    if (v21 != 0) {
        v22 = (struct s_14278a130_32 *)a2->f0x8_64;
        v23 = ((char *)((void *)v22)) + ((uint64_t)v21 << 3);
        do {
            if (v22->f0x6_8 != a3) goto continue_b24;
            if ((v22->f0x7_8 & 1) != 0) goto continue_b24;
            *(uint32_u *)local_5c = 0xfffffff;
            sub_145567da0(v22->f0x4_16, v22->f0x0_32, local_5c, local_44);
            v24 = v3->f0x4_32;
            if (v24 == v3->f0x0_32) goto continue_b24;
            v25 = *(uint32_u *)local_5c;
            if (v24 != 0) {
                v26 = (void *)v3->f0x8_64;
                v27 = v25 & 0xfffffff;
                v28 = v27 != 0xfffffff;
                v29 = (uint64_t)v24 << 2;
                v30 = 0;
                do {
                    v31 = *(uint32_u *)(((char *)(v26)) + v30) & 0xfffffff;
                    if ((uint8_t)(v31 != 0xfffffff ? (uint32_t)((v27 == v31) & v28) : (uint32_t)(v27 == 0xfffffff)) != 0) goto continue_b24;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
            v33 = (void *)v4->f0x8_64;
            v32 = v4->f0x4_32;
            v4->f0x4_32 = v32 + 1;
            *(uint64_u *)(((char *)(v33)) + ((uint64_t)v32 << 3)) = v22->f0x0_64;
            v35 = (void *)v3->f0x8_64;
            v34 = v3->f0x4_32;
            v3->f0x4_32 = v34 + 1;
            *(uint32_u *)(((char *)(v35)) + ((uint64_t)v34 << 2)) = v25;
        continue_b24:
            v22 = ((struct s_14278a130_32 *)(((char *)((void *)v22)) + 8));
        } while (v22 != v23);
    }
    v36 = v3->f0x4_32;
    v37 = *(ptr_u *)&local_5c[12];
    if (v36 != 0) {
        if ((~*(uint32_u *)(((char *)(v37)) + (*(uint64_u *)&local_5c[4] << 2)) & 0x3fffff) == 0) {
            sub_1423d5620(&local_48, ((void *)(v3->f0x8_64)), v36);
            *(uint32_u *)(((char *)(v37)) + (*(uint64_u *)&local_5c[4] << 2)) = local_48;
        }
    }
    return;
}

__regs_t sub_14278a3c0(struct s_14278a3c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v6, v8, v10, v12, v18, v19, v20, v23, v25, v28, v29, v31, v32, v33, v34, v36,
        v38, v40, v42;
    uint32_t v4, v5, v11, v13, v17, v24, v27, v30, v39, v43, v44, v45, v47, v49;
    struct s_14278a3c0_32 *v7;
    void *v9, *v14, *v15, *v22, *v26, *v37, *v46, *v48;
    struct s_140c52940_0 *v16;
    struct s_14501e9e0_0 *v21;
    struct s_14501e9e0_0 *v35;
    struct s_1425defa0_0 *v41;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];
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
    v1 = (uint8_t)a3;
    v2 = (uint8_t)a2;
    v3 = *(int32_u *)(g_146750ad4 + (v1 << 2)) + (uint64_t)g_146750ad4;
    switch (v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_141fa9700)(((char *)((void *)a1)) + 384, (uint8_t)a2,   &xmm0);
        break;
    case 1:
        v4 = a1->f0x23c_32;
        if (v4 != 0) {
            if ((a1->f0x298_32 & 0x1fffffff) == 0) {
                *(uint64_u *)local_58 = a1->f0x240_64;
                *(uint32_u *)&local_58[8] = v4;
                ((uint64_t (*)(FD_ANYARGS))sub_1402eaeb0)(((char *)((void *)a1)) + 664, local_58, 0, (a4 & 0xffffffffffffff00) | 2, 0,   &xmm0);
            }
            sub_1451ac2b0(((char *)((void *)a1)) + 664, 0);
        }
        break;
    case 2:
        v5 = a1->f0x22c_32;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = v1 * 3;
            *(uint8_t *)(((char *)((void *)a1)) + v6 + v2 + 232) = 1;
            return __regs(  v6,   xmm0);
        }
        v7 = (struct s_14278a3c0_32 *)a1->f0x230_64;
        v8 = (uint64_t)v5 << 4;
        v9 = ((char *)((void *)v7)) + v8;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 + 16;
            v13 = v11 + (*(uint8_t *)(((char *)((void *)v7)) + v10 + 10) == (uint8_t)a2);
            v10 = v12;
            v11 = v13;
        } while (v8 != v10);
        v14 = ((char *)((void *)a1)) + ((uint32_t)(uint8_t)a2 << 4);
        v15 = ((char *)(v14)) + 336;
        if (__builtin_expect(!!(*(uint32_u *)v15 < v13), 0)) {
            v16 = (struct s_140c52940_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v13 << 4,   &xmm0);
            v17 = *(uint32_u *)(((char *)(v14)) + 340);
            if (v17 != 0) {
                v18 = *(uint64_u *)(((char *)(v14)) + 344);
                local_80 = (uint64_t)v16;
                v19 = (uint64_t)v17 << 4;
                local_78 = v19;
                local_70 = v18;
                local_88 = v18;
                do {
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_140c52940(v16, ((struct s_140324ed0_0 *)(local_88)));
                    }
                    local_88 = local_88 + 16;
                    v20 = local_78;
                    local_78 = v20 - 16;
                    v16 = ((struct s_140324ed0_0 *)(((char *)((void *)v16)) + 16));
                } while (v20 != 16);
                do {
                    v21 = (struct s_14501e9e0_0 *)local_70;
                    ((void (*)(FD_ANYARGS))sub_14501e9e0)(v21,   &xmm0);
                    v16 = (struct s_140c52940_0 *)local_80;
                    local_70 = (uint64_t)v21 + 16;
                    v19 = v19 - 16;
                } while (v19 != 0);
            }
            v22 = ((char *)(v14)) + 344;
            v23 = *(uint64_u *)v22;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23,   &xmm0);
            }
            *(ptr_u *)v22 = v16;
            *(uint32_u *)v15 = v13;
            v24 = a1->f0x22c_32;
            if (v24 == 0) break;
            v7 = (struct s_14278a3c0_32 *)a1->f0x230_64;
            v9 = ((char *)((void *)v7)) + ((uint64_t)v24 << 4);
        }
        do {
            if (v7->f0xa_8 != (uint8_t)a2) goto continue_b24;
            v25 = v7->f0x0_64;
            *(uint64_u *)local_58 = 0;
            *(uint16_u *)&local_58[8] = 1;
            if (__builtin_expect(!!((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_58)), v25, 32, 1) != 0), 0)) {
                v26 = ((char *)(v14)) + 340;
                v27 = *(uint32_u *)v26;
                if (__builtin_expect(!!(v27 == *(uint32_u *)v15), 0)) {
                    v28 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    local_70 = v28;
                    v29 = sub_144d9c140(8, v28 << 4);
                    v30 = *(uint32_u *)v26;
                    if (v30 != 0) {
                        v31 = *(uint64_u *)(((char *)(v14)) + 344);
                        v32 = (uint64_t)v30 << 4;
                        local_68 = v29;
                        local_88 = v29;
                        local_80 = v32;
                        *(uint64_u *)&local_58[16] = v32;
                        local_78 = v31;
                        local_60 = v31;
                        do {
                            if (__builtin_expect(!!(local_88 != 0), 0)) {
                                sub_140c52940(((struct s_140324ed0_0 *)(local_88)), ((struct s_140324ed0_0 *)(local_60)));
                            }
                            local_60 = local_60 + 16;
                            local_88 = local_88 + 16;
                            v33 = *(uint64_u *)&local_58[16];
                            *(uint64_u *)&local_58[16] = v33 - 16;
                        } while (v33 != 16);
                        v34 = local_80;
                        do {
                            v35 = (struct s_14501e9e0_0 *)local_78;
                            local_80 = v34;
                            sub_14501e9e0(v35);
                            v36 = local_80;
                            local_78 = local_78 + 16;
                            v29 = local_68;
                            v34 = v36 - 16;
                        } while (v36 != 16);
                    }
                    v37 = ((char *)(v14)) + 344;
                    v38 = *(uint64_u *)v37;
                    if (v38 != 0) {
                        local_68 = v29;
                        sub_144d9c130(v38);
                        v29 = local_68;
                    }
                    v39 = local_70;
                    *(uint64_u *)v37 = v29;
                    *(uint32_u *)v15 = v39;
                    v40 = *(uint32_u *)v26;
                } else {
                    v40 = v27;
                    v29 = *(uint64_u *)(((char *)(v14)) + 344);
                }
                *(uint32_u *)v26 = v40 + 1;
                if (v29 != 0) {
                    sub_140c52940(((struct s_140324ed0_0 *)(v29 + ((uint64_t)(uint32_t)v40 << 4))), ((struct s_140324ed0_0 *)(local_58)));
                }
            }
            ((void (*)(FD_ANYARGS))sub_14501e9e0)(local_58,   &xmm0);
        continue_b24:
            v7 = ((struct s_141d79350_1 *)(((char *)((void *)v7)) + 16));
        } while (v7 != v9);
        break;
    case 3:
        v41 = (struct s_1425defa0_0 *)a1->f0x2a0_64;
        if (v41 != NULL) {
            v42 = sub_141042a30((uint8_t)a2);
            ((void (*)(FD_ANYARGS))sub_1425defa0)(v41, (uint8_t)v42,   &xmm0);
        }
        break;
    case 4:
        v43 = a1->f0x14_32;
        if (__builtin_expect(!!((((uint8_t)a2 != 2) | (v43 == 0)) != 0), 0)) {
            v6 = v1 * 3;
            *(uint8_t *)(((char *)((void *)a1)) + v6 + v2 + 232) = 1;
            return __regs(  v6,   xmm0);
        }
        sub_140311360(local_58, v43);
        v44 = *(uint32_u *)local_58;
        v45 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v44 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v45 == -1) {
            v6 = v1 * 3;
            *(uint8_t *)(((char *)((void *)a1)) + v6 + v2 + 232) = 1;
            return __regs(  v6,   xmm0);
        }
        v46 = *(ptr_u *)&g_14ab3ce78;
        v47 = v45;
        for (;;) {
            v48 = ((char *)(v46)) + (uint64_t)v47 * 12;
            if (*(uint32_u *)v48 == v44) break;
            v49 = *(uint32_u *)(((char *)(v48)) + 8);
            if (v49 == -1) {
                v6 = v1 * 3;
                *(uint8_t *)(((char *)((void *)a1)) + v6 + v2 + 232) = 1;
                return __regs(  v6,   xmm0);
            }
            v47 = v49;
        }
        if ((~*(uint32_u *)(((char *)(v48)) + 4) & 0x3fffff) != 0) {
            ((void (*)(FD_ANYARGS))sub_1402e3f60)(((char *)((void *)a1)) + 24, v43, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff,   &xmm0);
        }
        break;
    default:
        __indirect_jump(__undef64(),   g_146750ad4,   v3,   a2,   (uint32_t)a2,   v2,   a1,   a3,   a4,   r10,   r11,   v1);
    }
    v6 = v1 * 3;
    *(uint8_t *)(((char *)((void *)a1)) + v6 + v2 + 232) = 1;
    return __regs(  v6,   xmm0);
}

void sub_14278a7b0(uint32_t a1, uint8_t a2, void *a3)
{
    *(uint32_u *)a3 = (a2 & 0xf) == 4 ? a1 : 0;
    return;
}

void sub_14278a7c0(struct s_14278a7c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    struct s_14278a7c0_32 *v4;

    v1 = a1->f0x100_32;
    v2 = (uint32_t)a1->f0x108_8 & 0xf;
    if (v2 == 0) {
        v3 = v1;
        *(uint32_u *)a2 = v3;
        return;
    }
    if (v2 == 4) {
        v4 = (struct s_14278a7c0_32 *)sub_142772640(a1->f0x104_32, v1);
        if (v4 != NULL) {
            v3 = v4->f0x4_32;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a2 = v3;
    return;
}

int8_t sub_14278a810(uint16_t a1, uint32_t a2, struct s_14278a810_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;

    v1 = a5;
    if ((~a2 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = a3->f0x4_32;
    if (v2 < a3->f0x0_32) {
        v3 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v2 + 1;
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
            *(uint32_u *)v4 = a2;
            *(uint16_u *)(((char *)(v4)) + 4) = a1;
            *(uint8_t *)(((char *)(v4)) + 6) = a4;
            v5 = ((char *)(v4)) + 7;
            *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xfc) | v1;
        }
        return 1;
    }
    return 0;
}

void sub_14278a860(uint16_t a1, uint64_t a2, struct s_14278a860_2 *a3, uint8_t a4)
{
    uint32_t v1;
    void *v2, *v3;

    if (a2 != 0) {
        v1 = a3->f0x4_32;
        if (v1 < a3->f0x0_32) {
            v2 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v1 + 1;
            if (v2 != NULL) {
                v3 = ((char *)(v2)) + ((uint64_t)v1 << 4);
                *(uint64_u *)v3 = a2;
                *(uint16_u *)(((char *)(v3)) + 8) = a1;
                *(uint8_t *)(((char *)(v3)) + 10) = a4;
            }
        }
    }
    return;
}

int8_t sub_14278a8a0(uint16_t a1, uint64_t a2, struct s_14278a810_2 *a3, struct s_14278a8a0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14278a8a0_33 *v1;
    struct s_14278a8a0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v9, v12, v15, v18, v20, v22, v24, v25, v26;
    bool v8;
    uint64_t v10, v11, v27;
    void *v13, *v14, *v16, *v17, *v19, *v21, *v23;

    v1 = (struct s_14278a8a0_33 *)a5;
    v2 = (struct s_14278a8a0_32 *)a6;
    if ((uint8_t)sub_142789f80(a1) != 0) {
        if (v2 == NULL) {
            v3 = a4->f0x4_32;
            v4 = v3 + 1;
            if (__builtin_expect(!!(v4 >= a4->f0x0_32), 1)) {
                return 0;
            }
            v5 = v3;
            v6 = v4;
        } else {
            v7 = v2->f0x18_32;
            v8 = (uint16_t)v7 == 0;
            v9 = a4->f0x4_32;
            if ((uint16_t)(v7 + v8) + v9 >= a4->f0x0_32) {
                return 0;
            }
            if (!v8) {
                v10 = 0;
                v11 = 8;
                for (;;) {
                    v13 = (void *)v2->f0x10_64;
                    v14 = (void *)a4->f0x8_64;
                    v12 = a4->f0x4_32;
                    v10 = v10 + 1;
                    a4->f0x4_32 = v12 + 1;
                    *(uint64_u *)(((char *)(v14)) + ((uint64_t)v12 << 3)) = *(uint64_u *)(((char *)(v13)) + v11);
                    v16 = (void *)v1->f0x8_64;
                    v15 = v1->f0x4_32;
                    v1->f0x4_32 = v15 + 1;
                    *(uint16_u *)(((char *)(v16)) + ((uint64_t)v15 << 1)) = a1;
                    if (v10 >= v2->f0x18_16) {
                        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    }
                    v11 = v11 + 16;
                }
            }
            v5 = v9;
            v6 = v9 + 1;
        }
        v17 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v6;
        *(uint64_u *)(((char *)(v17)) + ((uint64_t)v5 << 3)) = a2;
        v19 = (void *)v1->f0x8_64;
        v18 = v1->f0x4_32;
        v1->f0x4_32 = v18 + 1;
        *(uint16_u *)(((char *)(v19)) + ((uint64_t)v18 << 1)) = a1;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (v2 != NULL) {
        a2 = v2->f0x0_64;
    }
    v20 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v20 == -1) {
        return 0;
    }
    v21 = *(ptr_u *)&g_14ab42f08;
    v22 = v20;
    for (;;) {
        v23 = ((char *)(v21)) + ((uint64_t)v22 << 4);
        if (*(uint64_u *)v23 == a2) break;
        v24 = *(uint32_u *)(((char *)(v23)) + 12);
        if (v24 == -1) {
            return 0;
        }
        v22 = v24;
    }
    v25 = *(uint32_u *)(((char *)(v23)) + 8);
    if (v25 != -1) {
        v26 = v25 & 0x3fffff;
        if (v26 != 0x3fffff) {
            v27 = sub_14278a810(a1, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v26, a3, 2, 0);
            return v27;
        }
    }
    return 0;
}

void sub_14278aa20(uint64_t a1, uint32_t a2, struct s_14278aa20_2 *a3, struct s_14278aa20_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    int16_t v2, v22;
    void *v3, *v7, *v9, *v15, *v16, *v19, *v23, *v30, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52,
        *v54, *v56, *v58, *v60, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v78, *v80, *v82, *v84,
        *v86, *v88, *v90, *v92, *v94, *v97, *v99, *v101, *v103, *v105;
    uint64_t v4, v5, v6, v10, v13, v14, v18, v24, v25, v28, v29, v31, v32, v33, v34, v36, v37, v39, v41,
        v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79,
        v81, v83, v85, v87, v89, v91, v93, v95, v96, v98, v100, v102, v104, v106;
    int32_t v8, v11, v12, v17, v20, v26, v27;
    struct s_14278aa20_32 *v21;
    struct s_14278aa20_33 *v35;
    uint8_t local_1788[48];
    uint8_t local_1758[40];
    uint8_t local_172c[36];
    uint64_t local_1708;
    uint8_t local_1700[5800];

    __chkstk();
    *(uint32_u *)local_172c = a2;
    *(uint64_u *)&local_172c[28] = a1;
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = (int64_t)v1 << 3;
        v3 = (void *)sub_144d9c140(4, v5);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v8 = a3->f0x8_32;
        if (v8 == 0) {
            v2 = v1;
            v4 = 0;
        } else {
            v9 = (void *)a3->f0x0_64;
            *(ptr_u *)&local_172c[12] = a4;
            v4 = 0;
            v2 = v1;
            v10 = (uint64_t)v8 << 2;
            do {
                v11 = *(uint32_u *)(((char *)(v9)) + (v4 << 2));
                v12 = *(uint32_u *)local_172c;
                if (__builtin_expect(!!((uint16_t)v4 != v2), 1)) {
                    v13 = (uint16_t)v4;
                } else {
                    v13 = (uint16_t)v4;
                    v14 = v13 << 3;
                    v15 = (void *)sub_144d9c140(4, v14 + 128);
                    if (__builtin_expect(!!((uint16_t)v4 != 0), 0)) {
                        *(ptr_u *)&local_172c[4] = v15;
                        memcpy(v15, v3, v14);
                        v15 = *(ptr_u *)&local_172c[4];
                    }
                    if (v15 != NULL) {
                        *(uint64_u *)(((char *)(v15)) + v14) = 0;
                    }
                    v16 = ((char *)(v15)) + v14;
                    *(v256_u *)(((char *)(v16)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v16)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v16)) + 72) = v256(0, 0, 0, 0);
                    *(uint128_u *)(((char *)(v16)) + 104) = 0;
                    *(uint64_u *)(((char *)(v16)) + 120) = 0;
                    if (__builtin_expect(!!(v3 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v3)));
                    }
                    v3 = v15;
                    v2 = (uint32_t)(uint16_t)v4 + 16;
                }
                v4 = v4 + 1;
                *(uint32_u *)(((char *)(v3)) + (v13 << 3)) = v12;
                *(uint32_u *)(((char *)(v3)) + (v13 << 3) + 4) = v11;
                v10 = v10 - 4;
            } while (v10 != 0);
            a4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_172c[12]));
        }
    }
    v17 = a4->f0x8_32;
    if (v17 != 0) {
        v18 = a4->f0x0_64;
        *(uint64_u *)&local_172c[4] = v18 + ((uint64_t)v17 << 2);
        v19 = v3;
        do {
            v20 = *(uint32_u *)v18;
            *(uint64_u *)&local_172c[12] = v18;
            v21 = (struct s_14278aa20_32 *)sub_14278c020(v20);
            if (v21 != NULL) {
                v22 = v21->f0x10_16;
                if (v22 == 0) {
                    v3 = v19;
                } else {
                    v23 = (void *)v21->f0x8_64;
                    v24 = (uint32_t)v22 << 3;
                    v25 = 0;
                    do {
                        v26 = *(uint32_u *)(((char *)(v23)) + v25);
                        v27 = *(uint32_u *)local_172c;
                        v28 = (uint16_t)v4;
                        if (__builtin_expect(!!((uint16_t)v4 != v2), 1)) {
                            v3 = v19;
                        } else {
                            v29 = v28 << 3;
                            v3 = (void *)sub_144d9c140(4, v29 + 128);
                            if (__builtin_expect(!!((uint16_t)v4 != 0), 0)) {
                                *(ptr_u *)&local_172c[20] = v3;
                                memcpy(v3, v19, v29);
                                v3 = *(ptr_u *)&local_172c[20];
                            }
                            if (v3 != NULL) {
                                *(uint64_u *)(((char *)(v3)) + v29) = 0;
                            }
                            v30 = ((char *)(v3)) + v29;
                            *(v256_u *)(((char *)(v30)) + 8) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v30)) + 40) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v30)) + 72) = v256(0, 0, 0, 0);
                            *(uint128_u *)(((char *)(v30)) + 104) = 0;
                            *(uint64_u *)(((char *)(v30)) + 120) = 0;
                            if (v19 != NULL) {
                                sub_144d9c130(((uint64_t)(v19)));
                            }
                            v2 = (uint32_t)(uint16_t)v4 + 16;
                            v19 = v3;
                        }
                        v4 = (uint32_t)v4 + 1;
                        v25 = v25 + 8;
                        *(uint32_u *)(((char *)(v3)) + (v28 << 3)) = v27;
                        *(uint32_u *)(((char *)(v3)) + (v28 << 3) + 4) = v26;
                    } while (v24 != v25);
                    v19 = v3;
                }
            }
            v18 = *(uint64_u *)&local_172c[12] + 4;
        } while (v18 != *(uint64_u *)&local_172c[4]);
    }
    v31 = *(uint64_u *)&local_172c[28];
    v32 = a5;
    local_1708 = (uint64_t)local_1758;
    *(uint64_u *)local_1758 = v31;
    *(ptr_u *)&local_1758[8] = local_172c;
    v33 = a6;
    v34 = a7;
    *(uint64_u *)&local_1758[16] = v32;
    *(uint64_u *)&local_1758[24] = v33;
    *(uint64_u *)&local_1758[32] = v34;
    *(uint32_u *)local_1700 = 0;
    *(v256_u *)&local_1700[5768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1700[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[40] = 0;
    *(v256_u *)&local_1700[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[80] = 0;
    *(v256_u *)&local_1700[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[120] = 0;
    *(v256_u *)&local_1700[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[160] = 0;
    *(v256_u *)&local_1700[168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[200] = 0;
    *(v256_u *)&local_1700[208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[240] = 0;
    *(uint32_u *)&local_1700[280] = 0;
    *(v256_u *)&local_1700[248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[320] = 0;
    *(v256_u *)&local_1700[288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[360] = 0;
    *(v256_u *)&local_1700[328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[400] = 0;
    *(v256_u *)&local_1700[368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[440] = 0;
    *(v256_u *)&local_1700[408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[480] = 0;
    *(v256_u *)&local_1700[448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[520] = 0;
    *(v256_u *)&local_1700[488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[560] = 0;
    *(v256_u *)&local_1700[528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[600] = 0;
    *(v256_u *)&local_1700[568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[640] = 0;
    *(v256_u *)&local_1700[608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[680] = 0;
    *(v256_u *)&local_1700[648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[720] = 0;
    *(v256_u *)&local_1700[688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[760] = 0;
    *(v256_u *)&local_1700[728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[800] = 0;
    *(v256_u *)&local_1700[768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[840] = 0;
    *(v256_u *)&local_1700[808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[880] = 0;
    *(v256_u *)&local_1700[848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[920] = 0;
    *(v256_u *)&local_1700[888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[960] = 0;
    *(v256_u *)&local_1700[928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1000] = 0;
    *(v256_u *)&local_1700[968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1040] = 0;
    *(v256_u *)&local_1700[1008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1080] = 0;
    *(v256_u *)&local_1700[1048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1120] = 0;
    *(v256_u *)&local_1700[1088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1160] = 0;
    *(v256_u *)&local_1700[1128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1200] = 0;
    *(v256_u *)&local_1700[1168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1240] = 0;
    *(v256_u *)&local_1700[1208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1280] = 0;
    *(v256_u *)&local_1700[1248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1320] = 0;
    *(v256_u *)&local_1700[1288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1360] = 0;
    *(v256_u *)&local_1700[1328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1400] = 0;
    *(v256_u *)&local_1700[1368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1440] = 0;
    *(v256_u *)&local_1700[1408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1480] = 0;
    *(v256_u *)&local_1700[1448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1520] = 0;
    *(v256_u *)&local_1700[1488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1560] = 0;
    *(v256_u *)&local_1700[1528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1600] = 0;
    *(v256_u *)&local_1700[1568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1640] = 0;
    *(v256_u *)&local_1700[1608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1680] = 0;
    *(v256_u *)&local_1700[1648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1720] = 0;
    *(v256_u *)&local_1700[1688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1760] = 0;
    *(v256_u *)&local_1700[1728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1800] = 0;
    *(v256_u *)&local_1700[1768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1840] = 0;
    *(v256_u *)&local_1700[1808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1880] = 0;
    *(v256_u *)&local_1700[1848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1920] = 0;
    *(v256_u *)&local_1700[1888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[1960] = 0;
    *(v256_u *)&local_1700[1928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2000] = 0;
    *(v256_u *)&local_1700[1968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2040] = 0;
    *(v256_u *)&local_1700[2008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2080] = 0;
    *(v256_u *)&local_1700[2048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2120] = 0;
    *(v256_u *)&local_1700[2088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2160] = 0;
    *(v256_u *)&local_1700[2128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2200] = 0;
    *(v256_u *)&local_1700[2168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2240] = 0;
    *(v256_u *)&local_1700[2208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2280] = 0;
    *(v256_u *)&local_1700[2248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2320] = 0;
    *(v256_u *)&local_1700[2288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2360] = 0;
    *(v256_u *)&local_1700[2328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2400] = 0;
    *(v256_u *)&local_1700[2368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2440] = 0;
    *(v256_u *)&local_1700[2408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2480] = 0;
    *(v256_u *)&local_1700[2448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2520] = 0;
    *(v256_u *)&local_1700[2488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2560] = 0;
    *(v256_u *)&local_1700[2528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2600] = 0;
    *(v256_u *)&local_1700[2568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2640] = 0;
    *(v256_u *)&local_1700[2608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2680] = 0;
    *(v256_u *)&local_1700[2648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2720] = 0;
    *(v256_u *)&local_1700[2688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2760] = 0;
    *(v256_u *)&local_1700[2728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2800] = 0;
    *(v256_u *)&local_1700[2768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2840] = 0;
    *(v256_u *)&local_1700[2808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2880] = 0;
    *(v256_u *)&local_1700[2848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2920] = 0;
    *(v256_u *)&local_1700[2888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[2960] = 0;
    *(v256_u *)&local_1700[2928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3000] = 0;
    *(v256_u *)&local_1700[2968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3040] = 0;
    *(v256_u *)&local_1700[3008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3080] = 0;
    *(v256_u *)&local_1700[3048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3120] = 0;
    *(v256_u *)&local_1700[3088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3160] = 0;
    *(v256_u *)&local_1700[3128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3200] = 0;
    *(v256_u *)&local_1700[3168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3240] = 0;
    *(v256_u *)&local_1700[3208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3280] = 0;
    *(v256_u *)&local_1700[3248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3320] = 0;
    *(v256_u *)&local_1700[3288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3360] = 0;
    *(v256_u *)&local_1700[3328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3400] = 0;
    *(v256_u *)&local_1700[3368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3440] = 0;
    *(v256_u *)&local_1700[3408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3480] = 0;
    *(v256_u *)&local_1700[3448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3520] = 0;
    *(v256_u *)&local_1700[3488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3560] = 0;
    *(v256_u *)&local_1700[3528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3600] = 0;
    *(v256_u *)&local_1700[3568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3640] = 0;
    *(v256_u *)&local_1700[3608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3680] = 0;
    *(v256_u *)&local_1700[3648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3720] = 0;
    *(v256_u *)&local_1700[3688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3760] = 0;
    *(v256_u *)&local_1700[3728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3800] = 0;
    *(v256_u *)&local_1700[3768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3840] = 0;
    *(v256_u *)&local_1700[3808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3880] = 0;
    *(v256_u *)&local_1700[3848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3920] = 0;
    *(v256_u *)&local_1700[3888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[3960] = 0;
    *(v256_u *)&local_1700[3928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4000] = 0;
    *(v256_u *)&local_1700[3968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4040] = 0;
    *(v256_u *)&local_1700[4008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4080] = 0;
    *(v256_u *)&local_1700[4048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4120] = 0;
    *(v256_u *)&local_1700[4088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4160] = 0;
    *(v256_u *)&local_1700[4128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4200] = 0;
    *(v256_u *)&local_1700[4168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4240] = 0;
    *(v256_u *)&local_1700[4208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4280] = 0;
    *(v256_u *)&local_1700[4248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4320] = 0;
    *(v256_u *)&local_1700[4288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4360] = 0;
    *(v256_u *)&local_1700[4328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4400] = 0;
    *(v256_u *)&local_1700[4368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4440] = 0;
    *(v256_u *)&local_1700[4408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4480] = 0;
    *(v256_u *)&local_1700[4448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4520] = 0;
    *(v256_u *)&local_1700[4488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4560] = 0;
    *(v256_u *)&local_1700[4528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4600] = 0;
    *(v256_u *)&local_1700[4568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4640] = 0;
    *(v256_u *)&local_1700[4608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4680] = 0;
    *(v256_u *)&local_1700[4648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4720] = 0;
    *(v256_u *)&local_1700[4688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4760] = 0;
    *(v256_u *)&local_1700[4728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4800] = 0;
    *(v256_u *)&local_1700[4768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4840] = 0;
    *(v256_u *)&local_1700[4808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4880] = 0;
    *(v256_u *)&local_1700[4848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4920] = 0;
    *(v256_u *)&local_1700[4888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[4960] = 0;
    *(v256_u *)&local_1700[4928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5000] = 0;
    *(v256_u *)&local_1700[4968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5040] = 0;
    *(v256_u *)&local_1700[5008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5080] = 0;
    *(v256_u *)&local_1700[5048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5120] = 0;
    *(v256_u *)&local_1700[5088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5160] = 0;
    *(v256_u *)&local_1700[5128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5200] = 0;
    *(v256_u *)&local_1700[5168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5240] = 0;
    *(v256_u *)&local_1700[5208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5280] = 0;
    *(v256_u *)&local_1700[5248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5320] = 0;
    *(v256_u *)&local_1700[5288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5360] = 0;
    *(v256_u *)&local_1700[5328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5400] = 0;
    *(v256_u *)&local_1700[5368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5440] = 0;
    *(v256_u *)&local_1700[5408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5480] = 0;
    *(v256_u *)&local_1700[5448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5520] = 0;
    *(v256_u *)&local_1700[5488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5560] = 0;
    *(v256_u *)&local_1700[5528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5600] = 0;
    *(v256_u *)&local_1700[5568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5640] = 0;
    *(v256_u *)&local_1700[5608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5680] = 0;
    *(v256_u *)&local_1700[5648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5720] = 0;
    *(v256_u *)&local_1700[5688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1700[5760] = 0;
    *(v256_u *)&local_1700[5728] = v256(0, 0, 0, 0);
    sub_1454cb6e0(v3, (uint16_t)v4, local_1700);
    v35 = (struct s_14278aa20_33 *)local_1708;
    v36 = 0;
    do {
        v37 = (uint64_t)local_1788 + v36;
        if (*(uint32_u *)(v37 + 176) != 0) {
            v38 = *(ptr_u *)(v37 + 184);
            if (v38 != NULL) {
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_14278a8a0(239, v39, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v40 = *(ptr_u *)(v37 + 200);
            if (v40 != NULL) {
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_14278a8a0(239, v41, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 216) != 0) {
            v42 = *(ptr_u *)(v37 + 224);
            if (v42 != NULL) {
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_14278a8a0(239, v43, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v44 = *(ptr_u *)(v37 + 240);
            if (v44 != NULL) {
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_14278a8a0(239, v45, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 256) != 0) {
            v46 = *(ptr_u *)(v37 + 264);
            if (v46 != NULL) {
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_14278a8a0(239, v47, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v48 = *(ptr_u *)(v37 + 280);
            if (v48 != NULL) {
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_14278a8a0(239, v49, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 296) != 0) {
            v50 = *(ptr_u *)(v37 + 304);
            if (v50 != NULL) {
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_14278a8a0(239, v51, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v52 = *(ptr_u *)(v37 + 312);
            if (v52 != NULL) {
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_14278a8a0(239, v53, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v54 = *(ptr_u *)(v37 + 320);
            if (v54 != NULL) {
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_14278a8a0(239, v55, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 336) != 0) {
            v56 = *(ptr_u *)(v37 + 344);
            if (v56 != NULL) {
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_14278a8a0(239, v57, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v58 = *(ptr_u *)(v37 + 352);
            if (v58 != NULL) {
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_14278a8a0(239, v59, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v60 = *(ptr_u *)(v37 + 360);
            if (v60 != NULL) {
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_14278a8a0(239, v61, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 376) != 0) {
            v62 = *(ptr_u *)(v37 + 384);
            if (v62 != NULL) {
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_14278a8a0(239, v63, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v64 = *(ptr_u *)(v37 + 392);
            if (v64 != NULL) {
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_14278a8a0(239, v65, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v66 = *(ptr_u *)(v37 + 400);
            if (v66 != NULL) {
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_14278a8a0(239, v67, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 416) != 0) {
            v68 = *(ptr_u *)(v37 + 424);
            if (v68 != NULL) {
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_14278a8a0(239, v69, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v70 = *(ptr_u *)(v37 + 432);
            if (v70 != NULL) {
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_14278a8a0(239, v71, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v72 = *(ptr_u *)(v37 + 440);
            if (v72 != NULL) {
                v73 = *(uint64_u *)v72;
                if (v73 != 0) {
                    sub_14278a8a0(239, v73, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 456) != 0) {
            v74 = *(ptr_u *)(v37 + 464);
            if (v74 != NULL) {
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_14278a8a0(239, v75, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v76 = *(ptr_u *)(v37 + 472);
            if (v76 != NULL) {
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_14278a8a0(239, v77, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 496) != 0) {
            v78 = *(ptr_u *)(v37 + 504);
            if (v78 != NULL) {
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_14278a8a0(239, v79, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v80 = *(ptr_u *)(v37 + 512);
            if (v80 != NULL) {
                v81 = *(uint64_u *)v80;
                if (v81 != 0) {
                    sub_14278a8a0(239, v81, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 536) != 0) {
            v82 = *(ptr_u *)(v37 + 544);
            if (v82 != NULL) {
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_14278a8a0(239, v83, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v84 = *(ptr_u *)(v37 + 552);
            if (v84 != NULL) {
                v85 = *(uint64_u *)v84;
                if (v85 != 0) {
                    sub_14278a8a0(239, v85, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 576) != 0) {
            v86 = *(ptr_u *)(v37 + 584);
            if (v86 != NULL) {
                v87 = *(uint64_u *)v86;
                if (v87 != 0) {
                    sub_14278a8a0(239, v87, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
            v88 = *(ptr_u *)(v37 + 592);
            if (v88 != NULL) {
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_14278a8a0(239, v89, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 616) != 0) {
            v90 = *(ptr_u *)(v37 + 624);
            if (v90 != NULL) {
                v91 = *(uint64_u *)v90;
                if (v91 != 0) {
                    sub_14278a8a0(239, v91, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 656) != 0) {
            v92 = *(ptr_u *)(v37 + 664);
            if (v92 != NULL) {
                v93 = *(uint64_u *)v92;
                if (v93 != 0) {
                    sub_14278a8a0(239, v93, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        if (*(uint32_u *)(v37 + 696) != 0) {
            v94 = *(ptr_u *)(v37 + 704);
            if (v94 != NULL) {
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_14278a8a0(239, v95, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
                }
            }
        }
        v96 = v37 + 136;
        sub_14278c070(&local_1708, ((void *)(v96)), 15, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 16, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 17, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 18, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 19, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 20, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 21, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 22, 1, 1);
        if (*(uint32_u *)(v37 + 1056) != 0) {
            v97 = *(ptr_u *)(v37 + 1064);
            if (v97 != NULL) {
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_14278a8a0(239, v98, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v99 = *(ptr_u *)(v37 + 1072);
            if (v99 != NULL) {
                v100 = *(uint64_u *)v99;
                if (v100 != 0) {
                    sub_14278a8a0(239, v100, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
            v101 = *(ptr_u *)(v37 + 1088);
            if (v101 != NULL) {
                v102 = *(uint64_u *)v101;
                if (v102 != 0) {
                    sub_14278a8a0(239, v102, ((struct s_140003fc0_0 *)(v35->f0x10_64)), ((struct s_140003fc0_0 *)(v35->f0x18_64)), v35->f0x20_64, 0);
                }
            }
        }
        sub_14278c070(&local_1708, ((void *)(v96)), 24, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 25, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 26, 1, 1);
        sub_14278c070(&local_1708, ((void *)(v96)), 27, 1, 1);
        if (*(uint32_u *)(v37 + 1256) == 0) goto continue_b158;
        v103 = *(ptr_u *)(v37 + 1264);
        if (v103 != NULL) {
            v104 = *(uint64_u *)v103;
            if (v104 != 0) {
                sub_14278a8a0(239, v104, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
            }
        }
        v105 = *(ptr_u *)(v37 + 1272);
        if (v105 == NULL) goto continue_b158;
        v106 = *(uint64_u *)v105;
        if (v106 != 0) {
            sub_14278a8a0(239, v106, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[16])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1758[24])), *(uint64_u *)&local_1758[32], 0);
        }
    continue_b158:
        v36 = v36 + 1160;
    } while (v36 != 5800);
    if (v2 != 0 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void *sub_14278c020(uint32_t a1)
{
    uint32_t v1;
    struct s_14278c020_32 *v2;

    v1 = *(uint32_u *)&g_14a9d6388;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_14278c020_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d6380 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14278c020_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)((uint64_t)v2->f0x4_32 * 48 + *(uint64_u *)&g_14a9d7558);
}

void sub_14278c070(void *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v4, *v6, *v8, *v11;
    struct s_14278c070_32 *v3, *v10, *v13;
    uint64_t v5, v7, v9, v12;

    v1 = a5;
    v2 = ((char *)(a2)) + (uint64_t)a3 * 40;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = ((struct s_14278aa20_33 *)(*(ptr_u *)a1));
    v4 = *(ptr_u *)(((char *)(v2)) + 8);
    if (v4 != NULL) {
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_14278a8a0(239, v5, ((struct s_140003fc0_0 *)(v3->f0x10_64)), ((struct s_140003fc0_0 *)(v3->f0x18_64)), v3->f0x20_64, 0);
            v3 = ((struct s_14278aa20_33 *)(*(ptr_u *)a1));
        }
    }
    v6 = *(ptr_u *)(((char *)(v2)) + 16);
    if (v6 != NULL) {
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_14278a8a0(239, v7, ((struct s_140003fc0_0 *)(v3->f0x10_64)), ((struct s_140003fc0_0 *)(v3->f0x18_64)), v3->f0x20_64, 0);
        }
    }
    if (a4 != 0) {
        v8 = *(ptr_u *)(((char *)(v2)) + 24);
        if (v8 != NULL) {
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                v10 = ((struct s_14278aa20_33 *)(*(ptr_u *)a1));
                sub_14278a8a0(239, v9, ((struct s_140003fc0_0 *)(v10->f0x10_64)), ((struct s_140003fc0_0 *)(v10->f0x18_64)), v10->f0x20_64, 0);
            }
        }
    }
    if (v1 != 0) {
        v11 = *(ptr_u *)(((char *)(v2)) + 32);
        if (v11 != NULL) {
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                v13 = ((struct s_14278aa20_33 *)(*(ptr_u *)a1));
                sub_14278a8a0(239, v12, ((struct s_140003fc0_0 *)(v13->f0x10_64)), ((struct s_140003fc0_0 *)(v13->f0x18_64)), v13->f0x20_64, 0);
            }
        }
    }
    return;
}

void sub_14278c190(uint64_t a1, uint8_t a2, struct s_14278c330_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14278c190_32 *v1;
    void *v2, *v11, *v23, *v24;
    int32_t v3, v6, v7, v8, v12, v14, v18, v22;
    struct s_14278c190_33 *v4;
    uint64_t v5, v9, v10, v13, v15, v16, v17, v20;
    uint8_t v19, v21;
    uint8_t local_85;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_14278c190_32 *)sub_140694620(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((v3 & 7) + (v3 >> 3) == 0), 0)) {
        return;
    }
    v4 = (struct s_14278c190_33 *)a6;
    v5 = a5;
    local_80 = a1;
    local_85 = a2;
    v6 = v4->f0x14_32;
    v4->f0x40_8 = 0;
    v7 = *(uint32_u *)v2;
    local_84 = v6;
    if (((uint8_t)v7 & 7) == 0) {
        v8 = v7;
    } else {
        local_78 = (uint64_t)v1;
        v9 = (v7 & 7) << 3;
        v10 = 0;
        do {
            *(uint32_u *)&local_50[8] = 0;
            *(uint64_u *)local_50 = 0;
            sub_14278c330(*(uint64_u *)(((char *)(v2)) + v10 + 4), a3, ((uint64_t)(a4)), v5, ((uint64_t)(v4)), ((uint64_t)(local_50)));
            v10 = v10 + 8;
        } while (v9 != v10);
        v1 = (struct s_14278c190_32 *)local_78;
        v8 = *(uint32_u *)v1->f0x10_64;
    }
    if (v8 >= 8) {
        sub_142bd18b0(((struct s_14001b020_1 *)(local_60)), local_80);
        v11 = (void *)v1->f0x10_64;
        v12 = *(uint32_u *)v11;
        if (v12 >= 8) {
            v13 = *(uint64_u *)local_60;
            v14 = *(uint32_u *)&local_60[8];
            v15 = v12 & 0xfffffff8;
            v16 = (uint64_t)v11 + ((uint64_t)(v12 & 7) << 3) + 4;
            v17 = 0;
            do {
                *(uint64_u *)local_70 = v13;
                *(uint32_u *)&local_70[8] = v14;
                sub_14278c330(*(uint64_u *)(v16 + v17), a3, ((uint64_t)(a4)), a5, ((uint64_t)(v4)), ((uint64_t)(local_70)));
                v17 = v17 + 8;
            } while (v15 != v17);
        }
    }
    v18 = local_84;
    v19 = local_85;
    v20 = local_80;
    v21 = v4->f0x14_32 - v18;
    if (v21 != 0) {
        v23 = (void *)v4->f0x8_64;
        v22 = v4->f0x4_32;
        v4->f0x4_32 = v22 + 1;
        v24 = ((char *)(v23)) + ((uint64_t)v22 << 4);
        *(uint64_u *)v24 = v20;
        *(uint16_u *)(((char *)(v24)) + 8) = v18;
        *(uint8_t *)(((char *)(v24)) + 10) = v21;
        *(uint8_t *)(((char *)(v24)) + 11) = v19;
    }
    return;
}

void sub_14278c330(uint64_t a1, struct s_14278c330_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rdi;
    struct s_14278c330_32 *v1;
    uint64_t v2, v4, v11, v15, v18, v27, v28;
    uint32_t v3, v5, v6, v10, v12, v13, v22, v25, v31, v32;
    uint8_t v7, v9, v14, v16, v20, v21, v23, v34;
    void *v8, *v26, *v29, *v33, *v36;
    struct s_14278c330_33 *v17;
    bool v19;
    struct s_14278c330_34 *v24;
    struct s_14278c330_35 *v30;
    uint16_t v35;
    uint8_t local_b8[48];
    uint8_t local_88[56];
    uint8_t local_50[12];

    v1 = (struct s_14278c330_32 *)a5;
    *(uint64_u *)&local_88[48] = a4;
    *(uint64_u *)&local_88[40] = a3;
    v2 = (rdi & 0xffffffffffffff00) | v1->f0x40_8;
    v1->f0x40_8 = v2 + 1;
    if (a1 == 0) {
        return;
    }
    v3 = v1->f0x34_32;
    v4 = v1->f0x24_32;
    *(uint64_u *)&local_88[20] = 0x3fffff003fffff;
    *(uint32_u *)&local_88[28] = 0x3fffff;
    *(uint32_u *)&local_88[4] = v3;
    sub_142bd2450(((struct s_140004ce0_1 *)(local_50)), a1);
    sub_142b9ff20(local_88, a1);
    v5 = *(uint32_u *)local_88;
    *(uint32_u *)&local_88[16] = v5;
    if ((~v5 & 0x3fffff) == 0) {
        return;
    }
    *(uint64_u *)&local_88[8] = v4;
    v6 = *(uint32_u *)&local_50[8];
    *(uint64_u *)&local_88[32] = v2;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)local_50;
        v9 = 0;
        v10 = 0;
        v7 = 0;
        for (;;) {
            v11 = *(uint64_u *)(((char *)(v8)) + ((uint64_t)v9 << 3));
            if (v11 == 0) break;
            sub_142b9ff20(local_88, v11);
            v12 = *(uint32_u *)local_88;
            *(uint32_u *)(local_b8 + ((uint64_t)v10 << 2) + 68) = v12;
            v13 = ~v12 & 0x3fffff;
            v7 = v7 + (v13 != 0);
            if (v13 == 0) break;
            v14 = v9 + 1;
            if (v6 <= v14) break;
            v9 = v14;
            v10 = v14;
        }
    }
    v15 = *(uint64_u *)&local_88[8];
    v16 = *(uint64_u *)&local_88[32];
    v17 = (struct s_14278c330_33 *)a5;
    v18 = v7;
    if ((uint32_t)(v15 + v18 + 5) > 131) {
        return;
    }
    if ((uint32_t)(v18 + a2->f0x4_32 + 1) > a2->f0x0_32) {
        return;
    }
    v19 = v7 == 0;
    if ((uint8_t)sub_14278c580(v5, (uint8_t)(v19 << 1), 0, ((struct s_14000cce0_39 *)(a2)), ((uint64_t)(v17))) == 0) {
        return;
    }
    if (!v19) {
        v20 = 1;
        do {
            if ((uint8_t)sub_14278c580(*(uint32_u *)(local_b8 + ((uint64_t)v20 << 2) + 64), (uint8_t)(2 - (v20 < v7)), v20, ((struct s_14000cce0_39 *)(a2)), ((uint64_t)(v17))) == 0) {
                return;
            }
            v21 = v20 + 1;
            v20 = v21;
        } while (v20 <= v7);
    }
    v22 = v17->f0x24_32;
    v23 = v22 - (uint32_t)v15;
    if (v22 == (uint32_t)v15) {
        return;
    }
    v24 = (struct s_14278c330_34 *)a6;
    v25 = v24->f0x8_32;
    if (v25 != 0) {
        v26 = (void *)v24->f0x0_64;
        v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            if (*(uint64_u *)v29 == a1) {
                sub_14278c5f0(*(uint8_t *)(((char *)(v29)) + 8), *(uint64_u *)(((char *)(v29)) + 16), a2, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_88[40])), *(uint64_u *)&local_88[48], a5);
            }
            v28 = v28 + 24;
        } while (v27 != v28);
    }
    v30 = (struct s_14278c330_35 *)a5;
    v31 = *(uint32_u *)&local_88[4];
    v33 = (void *)v30->f0x18_64;
    v32 = v30->f0x14_32;
    v30->f0x14_32 = v32 + 1;
    v35 = *(uint64_u *)&local_88[8];
    v34 = v30->f0x34_32 - v31;
    v36 = ((char *)(v33)) + ((uint64_t)v32 << 4);
    *(uint64_u *)v36 = a1;
    *(uint16_u *)(((char *)(v36)) + 8) = v35;
    *(uint16_u *)(((char *)(v36)) + 10) = v31;
    *(uint8_t *)(((char *)(v36)) + 12) = v23;
    *(uint8_t *)(((char *)(v36)) + 13) = v34;
    *(uint8_t *)(((char *)(v36)) + 14) = v16;
    *(uint8_t *)(((char *)(v36)) + 15) = v7;
    return;
}

int8_t sub_14278c580(uint32_t a1, uint8_t a2, uint8_t a3, struct s_14278c580_3 *a4, uint64_t a5)
{
    struct s_14278c580_32 *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;

    v1 = (struct s_14278c580_32 *)a5;
    v2 = a4->f0x4_16;
    v3 = sub_14278a810((uint16_t)(v1->f0x24_32 + 4), a1, ((struct s_140003fc0_0 *)(a4)), a2 & 0xf, 0);
    if ((uint8_t)v3 != 0) {
        v5 = (void *)v1->f0x28_64;
        v4 = v1->f0x24_32;
        v1->f0x24_32 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = v2 | ((uint32_t)(uint8_t)((a3 & 0xf) | (a2 << 4)) << 16);
    }
    return v3;
}

void sub_14278c5f0(uint8_t a1, uint64_t a2, struct s_14278c5f0_2 *a3, struct s_14278c5f0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14278c5f0_32 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    bool v8;

    v1 = a5;
    v2 = (struct s_14278c5f0_32 *)a6;
    if (a2 != 0) {
        v3 = v2->f0x34_32 + 205;
        if (v3 <= 236) {
            v4 = a4->f0x4_32;
            v5 = a3->f0x4_32;
            if ((uint8_t)sub_14278a8a0((uint16_t)v3, a2, a3, a4, v1, 0) != 0) {
                v6 = v2->f0x34_32;
                v7 = (void *)v2->f0x38_64;
                v8 = v4 < a4->f0x4_32;
                v2->f0x34_32 = v6 + 1;
                *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2)) = (uint16_t)(v8 ? v4 : v5) | (((uint32_t)a1 << 16) | ((uint32_t)v8 << 24));
            }
        }
    }
    return;
}

void sub_14278c690(void *a1, struct s_14278c330_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14278c690_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_50[12];

    if (*(uint32_u *)a1 >= 8) {
        v1 = (struct s_14278c690_32 *)a5;
        v1->f0x40_8 = 0;
        v2 = *(uint32_u *)a1;
        if (v2 >= 8) {
            v3 = v2 & 0xfffffff8;
            v4 = (uint64_t)a1 + ((uint64_t)(v2 & 7) << 3) + 4;
            v5 = 0;
            do {
                *(uint32_u *)&local_50[8] = 0;
                *(uint64_u *)local_50 = 0;
                sub_14278c330(*(uint64_u *)(v4 + v5), a2, ((uint64_t)(a3)), ((uint64_t)(a4)), ((uint64_t)(v1)), ((uint64_t)(local_50)));
                v5 = v5 + 8;
            } while (v3 != v5);
        }
    }
    return;
}

void sub_14278c730(uint32_t a1, uint32_t a2, struct s_14278a810_2 *a3, struct s_14278a8a0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9;
    struct s_14278c730_32 *v2;
    struct s_14278c730_33 *v6;

    v1 = a5;
    if ((a1 | a2) == 0) {
        return;
    }
    if (a1 != 0) {
        v2 = (struct s_14278c730_32 *)sub_14278c8c0(a1);
        if (v2 != NULL) {
            if (v2->f0x28_8 == 1) {
                v3 = v2->f0x20_64;
                if (v3 != 0) {
                    sub_14278a8a0(240, v3, a3, a4, v1, 0);
                }
            }
            if (v2->f0x50_8 == 1) {
                v4 = v2->f0x48_64;
                if (v4 != 0) {
                    sub_14278a8a0(240, v4, a3, a4, v1, 0);
                }
            }
            if (v2->f0x88_8 == 1 && v2->f0x60_8 == 1) {
                v5 = v2->f0x58_64;
                if (v5 != 0) {
                    sub_14278a8a0(240, v5, a3, a4, v1, 0);
                }
            }
        }
    }
    if (a2 == 0) {
        return;
    }
    v6 = (struct s_14278c730_33 *)sub_14278c8c0(a2);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x28_8 == 1) {
        v7 = v6->f0x20_64;
        if (v7 != 0) {
            sub_14278a8a0(240, v7, a3, a4, v1, 0);
        }
    }
    if (v6->f0x50_8 == 1) {
        v8 = v6->f0x48_64;
        if (v8 != 0) {
            sub_14278a8a0(240, v8, a3, a4, v1, 0);
        }
    }
    if (v6->f0x88_8 == 1 && v6->f0x60_8 == 1) {
        v9 = v6->f0x58_64;
        if (v9 != 0) {
            sub_14278a8a0(240, v9, a3, a4, v1, 0);
        }
    }
    return;
}

void *sub_14278c8c0(uint32_t a1)
{
    uint32_t v1;
    struct s_14278c8c0_32 *v2;

    v1 = *(uint32_u *)&g_14a9d7b48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_14278c8c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7b40 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14278c8c0_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)((uint64_t)v2->f0x4_32 * 176 + *(uint64_u *)&g_14a9d7b58);
}

void sub_14278c910(uint64_t a1, struct s_14278a810_2 *a2, struct s_14278a8a0_3 *a3, uint64_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint32_t v2, v5, v7, v8;
    bool v4;
    uint64_t v6;
    uint8_t local_208[128];
    uint8_t local_188[264];
    uint8_t local_80[12];
    uint8_t local_70[16];
    uint8_t local_60[12];
    uint8_t local_50[16];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(ptr_u *)&local_50[8] = local_188;
    *(uint64_u *)local_50 = 64;
    v4 = v1 == 0;
    if (v4) {
        sub_143e46150(v3, v2, 0x37192355, ((struct s_140003fc0_0 *)(local_50)));
        __chkstk();
        *(ptr_u *)&local_70[8] = local_208;
        *(uint64_u *)local_70 = 32;
        sub_143e46150(v3, v2, 0x1c3b36d9, ((struct s_140003fc0_0 *)(local_70)));
    } else {
        sub_143e48270(v3, v2, 0x37192355, ((struct s_140003fc0_0 *)(local_50)));
        __chkstk();
        *(ptr_u *)&local_70[8] = local_208;
        *(uint64_u *)local_70 = 32;
        sub_143e48270(v3, v2, 0x1c3b36d9, ((struct s_140003fc0_0 *)(local_70)));
    }
    v5 = *(uint32_u *)&local_70[4];
    v6 = *(uint64_u *)&local_50[8];
    *(uint64_u *)local_60 = *(uint64_u *)&local_70[8];
    *(uint32_u *)&local_60[8] = v5;
    v7 = *(uint32_u *)&local_50[4];
    *(uint64_u *)local_80 = v6;
    *(uint32_u *)&local_80[8] = v7;
    sub_14278aa20(a1, v2, ((struct s_140004ce0_1 *)(local_80)), ((struct s_140004ce0_1 *)(local_60)), ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    if (v4) {
        sub_140874560(local_60, v3, v2, 0xc5984846);
        v8 = *(uint32_u *)local_60;
        sub_140874560(local_60, v3, v2, 0x60a7ec66);
    } else {
        sub_1401808c0(local_60, v3, v2, 0xc5984846);
        v8 = *(uint32_u *)local_60;
        sub_1401808c0(local_60, v3, v2, 0x60a7ec66);
    }
    sub_14278c730(v8, *(uint32_u *)local_60, a2, a3, a4);
    return;
}

void sub_14278cb10(struct s_14278a810_2 *a1, struct s_14278a8a0_3 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_14278cb10_32 *v1;
    uint64_t v2, v10, v11, v13, v14, v18, v19, v21, v22;
    uint32_t v3, v6, v8, v16;
    void *v4, *v9, *v17;
    struct s_14278cb10_33 *v5;
    struct s_14278cb10_34 *v7;
    struct s_14278cb10_35 *v12;
    struct s_14278cb10_36 *v15;
    struct s_14278cb10_37 *v20;
    uint64_t local_48;

    v1 = (struct s_14278cb10_32 *)sub_143e496f0(a4, a5, a6);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_64;
    v3 = v1->f0x8_32;
    v4 = (void *)sub_144d9c140(4, 4);
    *(uint32_u *)v4 = v1->f0x18_32;
    v5 = (struct s_14278cb10_33 *)sub_144d9c140(4, 8);
    v5->f0x0_32 = *(uint32_u *)v4;
    sub_144d9c130(((uint64_t)(v4)));
    v5->f0x4_32 = v1->f0x1c_32;
    if (__builtin_expect(!!(v3 == 0 || v2 == 0), 0)) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    v6 = v5->f0x0_32;
    local_48 = v2;
    v7 = (struct s_14278cb10_34 *)sub_1407bb7b0(v2, v6);
    if (v7 != NULL) {
        v8 = v7->f0xc_32;
        if (v8 != 0) {
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = ((struct s_140314900_37 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                v13 = v12->f0x58_64;
                if (v13 != 0) {
                    sub_14278a8a0(138, v13, a1, a2, a3, 0);
                }
                v14 = v12->f0x60_64;
                if (v14 != 0) {
                    sub_14278a8a0(138, v14, a1, a2, a3, 0);
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        }
    }
    v15 = (struct s_14278cb10_36 *)sub_1407bb7b0(v2, v5->f0x4_32);
    if (v15 == NULL) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    v16 = v15->f0xc_32;
    if (v16 == 0) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    v17 = (void *)v15->f0x10_64;
    v18 = (uint64_t)v16 << 3;
    v19 = 0;
    do {
        v20 = ((struct s_140314900_37 *)(*(ptr_u *)(((char *)(v17)) + v19)));
        v21 = v20->f0x58_64;
        if (v21 != 0) {
            sub_14278a8a0(138, v21, a1, a2, a3, 0);
        }
        v22 = v20->f0x60_64;
        if (v22 != 0) {
            sub_14278a8a0(138, v22, a1, a2, a3, 0);
        }
        v19 = v19 + 8;
    } while (v18 != v19);
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_14278cce0(struct s_14278a860_2 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32;
    uint64_t v6, v7, v8, v9, v10, v11, v14, v15, v16;
    bool v13;
    uint8_t local_2e4[12];
    uint8_t local_2d8[16];
    uint8_t local_2c8[576];

    *(ptr_u *)&local_2d8[8] = local_2c8;
    *(uint64_u *)local_2d8 = 8;
    *(uint64_u *)local_2c8 = 0x8080808080808080;
    *(uint64_u *)&local_2c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[80] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[88] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[160] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[168] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[240] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[248] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[320] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[328] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[400] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[408] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[480] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[488] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[560] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[568] = 0x8080808080808080;
    sub_143e488c0(a2, a3, ((struct s_140003fc0_0 *)(local_2d8)));
    v1 = *(uint32_u *)local_2d8;
    v2 = *(ptr_u *)&local_2d8[8];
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
    *(uint64_u *)&local_2e4[4] = v1;
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((uint64_t)(sub_14278cf80(*(uint32_u *)(((char *)(v2)) + v9))));
            if (v10 != 0) {
                v11 = *(uint64_u *)v10;
                sub_140e2a370(local_2e4, v11);
                if ((~*(uint32_u *)local_2e4 & 0x3fffff) != 0) {
                    sub_14278a860(251, v11, a1, 1);
                }
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b19;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) goto continue_b19;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b19:
            v9 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
            v4 = v12;
        } while (v9 != v8);
    }
    v14 = *(uint64_u *)&local_2e4[4];
    if (v14 == 0) {
        return;
    }
    v15 = (v14 << 4) + (v14 << 6);
    v16 = 0;
    do {
        v17 = ((char *)(v2)) + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v17)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v17)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v17)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v17)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v17)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v17)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v17)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v17)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v17)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v17)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v17)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v17)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v17)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v17)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v17)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 80;
    } while (v15 != v16);
    return;
}

void *sub_14278cf80(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0xdfda0652) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14a9e9020;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9e9018;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 72 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_14278cff0(void *a1, struct s_14278cff0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint64_t a13, uint32_t a14)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14278cff0_32 *v1;
    struct s_14278cff0_33 *v2;
    struct s_14278cff0_34 *v3;
    uint32_t v4, v5, v7, v10, v18, v20, v22, v23, v24, v27, v28, v29, v31, v32, v34, v36, v38, v39, v40,
        v46, v47, v49, v51, v52, v55, v57, v59, v60, v61, v63, v65, v67, v68, v69, v77, v82, v83, v86,
        v96, v98, v101, v106, v109, v114, v115, v118, v120, v121, v122, v123, v125, v127, v128, v129,
        v130, v131, v132, v134, v136, v137, v138, v139, v141, v143, v144, v145, v146, v147, v148, v150,
        v152, v153, v154, v155, v156, v159, v161, v162, v163, v164, v165, v167, v169, v170, v171, v172,
        v174, v176, v177, v178, v179, v180, v181, v183, v184, v186, v187, v189, v190, v220, v221, v224,
        v225, v227, v228, v233, v234, v237, v240, v241;
    struct s_14278cff0_35 *v6;
    uint64_t v8, v9, v14, v15, v16, v25, v26, v33, v43, v45, v53, v54, v62, v79, v80, v81, v88, v91, v93,
        v95, v97, v100, v102, v104, v105, v116, v157, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v207, v208, v211, v214, v215, v216, v230, v232, v235, v238, v242;
    struct s_14278cff0_36 *v11;
    struct s_14278cff0_37 *v12;
    struct s_14278cff0_38 *v13;
    void *v17, *v19, *v21, *v30, *v35, *v37, *v44, *v48, *v50, *v56, *v58, *v64, *v66, *v70, *v71, *v73,
        *v74, *v78, *v84, *v85, *v87, *v89, *v94, *v99, *v103, *v112, *v117, *v119, *v124, *v126, *v133,
        *v135, *v140, *v142, *v149, *v151, *v158, *v160, *v166, *v168, *v173, *v175, *v192, *v194;
    struct s_14278cff0_40 *v41;
    struct s_14278cff0_41 *v42;
    struct s_14278cff0_45 *v72;
    struct s_14278cff0_47 *v75;
    uint8_t v76, v108, v182, v185, v188, v191;
    struct s_14278cff0_48 *v90;
    struct s_14278a8a0_3 *v92;
    struct s_14278cff0_50 *v107;
    struct s_14278cff0_51 *v110;
    struct s_14278cff0_52 *v111;
    bool v113;
    struct s_14278cff0_58 *v193;
    struct s_1407a0210_0 *v205;
    struct s_14278a8a0_3 *v206;
    struct s_14278cff0_61 *v209;
    struct s_14278cff0_62 *v210;
    struct s_14278cff0_63 *v212;
    struct s_14278cff0_64 *v213;
    struct s_14278cff0_65 *v217;
    struct s_14278cff0_66 *v218;
    struct s_14278cff0_67 *v219;
    struct s_14278cff0_69 *v222;
    struct s_14278cff0_68 *v223;
    struct s_14278cff0_71 *v226;
    struct s_14278cff0_77 *v229;
    struct s_14278cff0_78 *v231;
    struct s_14278cff0_79 *v236;
    struct s_14278cff0_80 *v239;
    struct s_14278cff0_81 *v243;
    uint64_t local_910;
    uint8_t local_908[160];
    uint8_t local_868[256];
    uint8_t local_768[512];
    uint8_t local_568[512];
    uint8_t local_368[24];
    uint8_t local_188[16];
    uint8_t local_170[52];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_114[28];
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[48];
    uint8_t local_6c[12];
    uint32_t local_5c;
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
    local_58 = xmm6;
    v1 = (struct s_14278cff0_32 *)a8;
    v2 = (struct s_14278cff0_33 *)a9;
    v3 = (struct s_14278cff0_34 *)a6;
    *(uint64_u *)&local_e8[24] = a3;
    v4 = v1->f0x50_32;
    local_a8 = 0;
    local_5c = v4;
    *(uint8_t *)local_368 = 0;
    *(uint8_t *)&local_368[8] = 0;
    v5 = v2->f0x48_32;
    if (v5 != 0) {
        local_a8 = v5;
        sub_14278ea70(local_368, &local_a8);
    }
    v6 = (struct s_14278cff0_35 *)a10;
    v7 = a14;
    v8 = a5;
    v9 = v3->f0x4_32;
    *(uint64_u *)&local_114[12] = a2->f0x4_32;
    v10 = v6->f0x18_32;
    *(uint64_u *)&local_114[4] = *(uint32_u *)(a4 + 4);
    v11 = (struct s_14278cff0_36 *)sub_142bd0910(v10);
    if (v11 != NULL) {
        sub_14278a8a0(237, v11->f0x8_64, a2, ((struct s_140003fc0_0 *)(a4)), v8, 0);
    }
    v12 = (struct s_14278cff0_37 *)sub_142bd0960(v7);
    if (v12 != NULL) {
        sub_14278a8a0(238, v12->f0x8_64, a2, ((struct s_140003fc0_0 *)(a4)), v8, 0);
    }
    v13 = (struct s_14278cff0_38 *)a9;
    v14 = v13->f0x0_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        if (__builtin_expect(!!(v13->f0x10_64 != 0 || *(uint8_t *)local_368 == 1), 0)) {
            v15 = *(uint64_u *)v14;
            v17 = *(ptr_u *)&g_14a92e790;
            v16 = *(uint32_u *)&g_14a92e798;
            v18 = *(uint32_u *)(((char *)(v17)) + ((v15 % v16) << 2));
            if (v18 != -1) {
                v19 = *(ptr_u *)&g_14a92e780;
                v20 = v18;
                for (;;) {
                    v21 = ((char *)(v19)) + ((uint64_t)v20 << 4);
                    if (*(uint64_u *)v21 == v15) break;
                    v22 = *(uint32_u *)(((char *)(v21)) + 12);
                    if (v22 == -1) goto L_b261;
                    v20 = v22;
                }
                v23 = *(uint32_u *)(((char *)(v21)) + 8);
                if (v23 != -1) {
                    v24 = v23 & 0x3fffff;
                    if (v24 != 0x3fffff) {
                        if (*(uint8_t *)(a9 + 88) == 0) {
                            v25 = *(uint64_u *)(v14 + 8);
                            v26 = (v14 & 0xffffffffffffff00) | 2;
                            v27 = (*(uint32_u *)&g_14a92e70c & 0x3f) << 22;
                            v28 = v24 | v27;
                            if (v25 != 0) {
                                v29 = *(uint32_u *)(((char *)(v17)) + ((v25 % v16) << 2));
                                for (;;) {
                                    if (v29 == -1) break;
                                    v30 = ((char *)(v19)) + ((uint64_t)v29 << 4);
                                    if (*(uint64_u *)v30 != v25) goto continue_14278d1f8;
                                    v31 = *(uint32_u *)(((char *)(v30)) + 8);
                                    if (v31 == -1) break;
                                    v32 = v31 & 0x3fffff;
                                    if (v32 == 0x3fffff) break;
                                    sub_14278a810(0, v27 | v32, a2, 2, 0);
                                    v26 = (v14 & 0xffffffffffffff00) | 1;
                                    break;
                                continue_14278d1f8:
                                    v29 = *(uint32_u *)(((char *)(v30)) + 12);
                                }
                            }
                            sub_14278a810(0, v28, a2, v26, 0);
                            v14 = *(uint64_u *)a9;
                        }
                        v33 = *(uint64_u *)(v14 + 16);
                        if (v33 != 0) {
                            v14 = *(uint32_u *)&g_14a92e798;
                            v34 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v33 % v14) << 2));
                            if (v34 != -1) {
                                v35 = *(ptr_u *)&g_14a92e780;
                                v36 = v34;
                                for (;;) {
                                    v37 = ((char *)(v35)) + ((uint64_t)v36 << 4);
                                    if (*(uint64_u *)v37 == v33) break;
                                    v38 = *(uint32_u *)(((char *)(v37)) + 12);
                                    if (v38 == -1) goto L_b35;
                                    v36 = v38;
                                }
                                v39 = *(uint32_u *)(((char *)(v37)) + 8);
                                if (v39 != -1) {
                                    v40 = v39 & 0x3fffff;
                                    if (v40 != 0x3fffff) {
                                        sub_14278a810(0, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v40, a2, 0, 0);
                                        v14 = 0;
                                    }
                                }
                            }
                        }
                    L_b35:
                        v41 = (struct s_14278cff0_40 *)a9;
                        v42 = (struct s_14278cff0_41 *)v41->f0x8_64;
                        if (v42 != NULL) {
                            if (v41->f0x58_8 == 0) {
                                v43 = v42->f0x0_64;
                                v44 = *(ptr_u *)&g_14a92e790;
                                v45 = *(uint32_u *)&g_14a92e798;
                                v46 = *(uint32_u *)(((char *)(v44)) + ((v43 % v45) << 2));
                                if (v46 == -1) {
                                    v47 = 0x3fffff;
                                } else {
                                    v48 = *(ptr_u *)&g_14a92e780;
                                    v49 = v46;
                                    for (;;) {
                                        v14 = (uint64_t)v49 << 4;
                                        v50 = ((char *)(v48)) + v14;
                                        if (*(uint64_u *)v50 == v43) break;
                                        v51 = *(uint32_u *)(((char *)(v50)) + 12);
                                        if (v51 == -1) {
                                            v47 = 0x3fffff;
                                            goto L_b44;
                                        }
                                        v49 = v51;
                                    }
                                    v52 = *(uint32_u *)(((char *)(v50)) + 8);
                                    if (v52 == -1) {
                                        v47 = 0x3fffff;
                                    } else {
                                        v47 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v52 & 0x3fffff);
                                    }
                                }
                            L_b44:
                                v53 = v42->f0x8_64;
                                v54 = (v14 & 0xffffffffffffff00) | 2;
                                if (v53 != 0) {
                                    v55 = *(uint32_u *)(((char *)(v44)) + ((v53 % v45) << 2));
                                    if (v55 != -1) {
                                        v56 = *(ptr_u *)&g_14a92e780;
                                        v57 = v55;
                                        for (;;) {
                                            v58 = ((char *)(v56)) + ((uint64_t)v57 << 4);
                                            if (*(uint64_u *)v58 == v53) break;
                                            v59 = *(uint32_u *)(((char *)(v58)) + 12);
                                            if (v59 == -1) goto L_b53;
                                            v57 = v59;
                                        }
                                        v60 = *(uint32_u *)(((char *)(v58)) + 8);
                                        if (v60 != -1) {
                                            v61 = v60 & 0x3fffff;
                                            if (v61 != 0x3fffff) {
                                                sub_14278a810(1, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v61, a2, 2, 0);
                                                v54 = (v14 & 0xffffffffffffff00) | 1;
                                            }
                                        }
                                    }
                                }
                            L_b53:
                                sub_14278a810(1, v47, a2, v54, 0);
                                v42 = ((struct s_140064f50_2 *)(*(ptr_u *)(a9 + 8)));
                            }
                            v62 = v42->f0x10_64;
                            if (v62 != 0) {
                                v63 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v62 % *(uint32_u *)&g_14a92e798) << 2));
                                if (v63 != -1) {
                                    v64 = *(ptr_u *)&g_14a92e780;
                                    v65 = v63;
                                    for (;;) {
                                        v66 = ((char *)(v64)) + ((uint64_t)v65 << 4);
                                        if (*(uint64_u *)v66 == v62) break;
                                        v67 = *(uint32_u *)(((char *)(v66)) + 12);
                                        if (v67 == -1) goto L_b63;
                                        v65 = v67;
                                    }
                                    v68 = *(uint32_u *)(((char *)(v66)) + 8);
                                    if (v68 != -1) {
                                        v69 = v68 & 0x3fffff;
                                        if (v69 != 0x3fffff) {
                                            sub_14278a810(1, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v69, a2, 0, 0);
                                        }
                                    }
                                }
                            }
                        }
                    L_b63:
                        v70 = *(ptr_u *)(a9 + 16);
                        if (v70 != NULL) {
                            sub_14278a8a0(132, *(uint64_u *)v70, a2, ((struct s_140003fc0_0 *)(a4)), v8, ((uint64_t)(v70)));
                        }
                        v71 = *(ptr_u *)(a9 + 24);
                        if (v71 != NULL) {
                            sub_14278a8a0(134, *(uint64_u *)v71, a2, ((struct s_140003fc0_0 *)(a4)), v8, ((uint64_t)(v71)));
                        }
                        v72 = (struct s_14278cff0_45 *)a9;
                        *(ptr_u *)&local_a0[40] = a1;
                        v73 = (void *)v72->f0x20_64;
                        if (v73 != NULL) {
                            sub_14278a8a0(136, *(uint64_u *)v73, a2, ((struct s_140003fc0_0 *)(a4)), v8, ((uint64_t)(v73)));
                        }
                        *(uint64_u *)&local_6c[4] = a4;
                        __chkstk();
                        v74 = (void *)a9;
                        *(uint128_t *)local_c8 = 0;
                        *(ptr_u *)&local_c8[8] = local_568;
                        *(uint32_u *)local_c8 = 128;
                        v75 = (struct s_14278cff0_47 *)sub_140874510(*(uint16_u *)(*(uint64_u *)v74 + 28), 0xa2c6e7b9);
                        v76 = a7;
                        if (v75 != NULL) {
                            v77 = v75->f0x4_32;
                            if (v77 != 0) {
                                v78 = (void *)v75->f0x8_64;
                                v79 = 0;
                                v80 = (uint64_t)v77 << 2;
                                do {
                                    v81 = v79 << 2;
                                    *(uint32_u *)(local_568 + v81) = *(uint32_u *)(((char *)(v78)) + v81);
                                    v79 = v79 + 1;
                                    v80 = v80 - 4;
                                } while (v80 != 0);
                                *(uint32_u *)&local_c8[4] = v79;
                            }
                        }
                        v82 = local_5c;
                        *(uint64_u *)&local_114[20] = v9;
                        sub_143e46150(v76, v82, 0xa2c6e7b9, ((struct s_140003fc0_0 *)(local_c8)));
                        __chkstk();
                        *(ptr_u *)&local_b8[8] = local_768;
                        *(uint128_t *)local_b8 = 0;
                        v83 = *(uint32_u *)&local_c8[4];
                        *(uint32_u *)local_b8 = 128;
                        if (v83 != 0) {
                            v84 = *(ptr_u *)&local_c8[8];
                            v85 = ((char *)(v84)) + ((uint64_t)v83 << 2);
                            do {
                                sub_142bcff70(*(uint32_u *)v84, ((struct s_1400095e0_32 *)(local_b8)));
                                v86 = *(uint32_u *)&local_b8[4];
                                if (v86 == 0) goto continue_b79;
                                v87 = *(ptr_u *)&local_b8[8];
                                v88 = (uint64_t)v86 << 2;
                                v89 = NULL;
                                do {
                                    sub_14278a810(249, *(uint32_u *)(((char *)(v87)) + (uint64_t)v89), a2, 2, 0);
                                    v89 = ((char *)(v89)) + 4;
                                } while (v88 != (uint64_t)v89);
                            continue_b79:
                                v84 = ((char *)(v84)) + 4;
                                *(uint32_u *)&local_b8[4] = 0;
                            } while (v84 != v85);
                        }
                        v90 = (struct s_14278cff0_48 *)a9;
                        sub_1406933e0(&local_138, *(uint64_u *)v90->f0x0_64);
                        v91 = local_138;
                        v92 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_6c[4]));
                        v93 = a6;
                        sub_14278c190(v91, 0, a2, v92, a5, v93);
                        v94 = (void *)v90->f0x8_64;
                        if (v94 != NULL) {
                            sub_1406933e0(local_170, *(uint64_u *)v94);
                            v95 = *(uint64_u *)local_170;
                            v92 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_6c[4]));
                            if (__builtin_expect(!!(((v95 != v91) & (v95 != 0)) == 1), 1)) {
                                sub_14278c190(v95, 1, a2, v92, a5, v93);
                            }
                        }
                        __chkstk();
                        v96 = local_5c;
                        *(uint128_t *)local_188 = 0;
                        *(ptr_u *)&local_188[8] = local_868;
                        *(uint32_u *)local_188 = 64;
                        sub_143e46150(a7, v96, 0x12ae8aa0, ((struct s_140003fc0_0 *)(local_188)));
                        v97 = *(uint64_u *)&local_188[8];
                        v98 = *(uint32_u *)&local_188[4];
                        *(uint64_u *)&local_170[8] = 0;
                        *(uint32_u *)&local_170[16] = 0;
                        *(uint64_u *)&local_170[24] = v97;
                        v99 = (void *)a9;
                        *(uint32_u *)&local_170[32] = v98;
                        *(uint16_u *)local_170 = 1;
                        v100 = *(uint64_u *)*(uint64_u *)v99;
                        *(ptr_u *)&local_170[40] = &local_130;
                        *(uint32_u *)&local_170[48] = 1;
                        *(uint8_t *)&local_170[2] = 1;
                        local_130 = v100;
                        __chkstk();
                        *(uint128_t *)local_128 = 0;
                        *(ptr_u *)&local_128[8] = local_908;
                        *(uint32_u *)local_128 = 20;
                        sub_145369610(((uint64_t)(local_170)), local_128);
                        v101 = *(uint32_u *)&local_128[4];
                        v102 = a5;
                        if (v101 != 0) {
                            v103 = *(ptr_u *)&local_128[8];
                            v104 = (uint64_t)v101 << 3;
                            v105 = 0;
                            do {
                                sub_14278c690(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v103)) + v105) + 16))), a2, v92, ((void *)(v102)), v93);
                                v105 = v105 + 8;
                            } while (v104 != v105);
                        }
                        v106 = a12;
                        v107 = (struct s_14278cff0_50 *)a8;
                        v108 = a7;
                        if (v106 != 0) {
                            sub_142bc4950(&local_a4, v106);
                            v109 = local_a4;
                            if ((~v109 & 0xfffffff) != 0) {
                                if ((uint32_t)sub_1406537f0(v109) == 0) {
                                    v110 = (struct s_14278cff0_51 *)sub_140653770(v109);
                                    if (v110 != NULL) {
                                        v111 = (struct s_14278cff0_52 *)v110->f0x40_64;
                                        v112 = *(ptr_u *)&g_147bdefe8;
                                        *(uint8_t *)local_6c = v111 != NULL;
                                        v113 = v111 == NULL;
                                        v114 = v110->f0x18_32;
                                        v115 = *(uint32_u *)(((char *)(v112)) + ((uint64_t)(v114 % *(uint32_u *)&g_147bdeff0) << 2));
                                        if (v115 == -1) {
                                            v116 = 0x3fffff;
                                        } else {
                                            v117 = *(ptr_u *)&g_147bdefd8;
                                            v118 = v115;
                                            for (;;) {
                                                v119 = ((char *)(v117)) + (uint64_t)v118 * 12;
                                                if (*(uint32_u *)v119 == v114) break;
                                                v120 = *(uint32_u *)(((char *)(v119)) + 8);
                                                if (v120 == -1) {
                                                    v116 = 0x3fffff;
                                                    goto L_b97;
                                                }
                                                v118 = v120;
                                            }
                                            v121 = *(uint32_u *)(((char *)(v119)) + 4);
                                            if (v121 == -1) {
                                                v116 = 0x3fffff;
                                            } else {
                                                v116 = ((*(uint32_u *)&g_147bdef64 & 0x3f) << 22) | (v121 & 0x3fffff);
                                            }
                                        }
                                    L_b97:
                                        sub_14278a810(245, v116, a2, v113, 0);
                                        v122 = v110->f0x14_32;
                                        v123 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v122 % *(uint32_u *)&g_14abcc550) << 2));
                                        v124 = *(ptr_u *)&g_14abcc538;
                                        v125 = v123;
                                        while (v125 != -1) {
                                            v126 = ((char *)(v124)) + (uint64_t)v125 * 12;
                                            if (*(uint32_u *)v126 != v122) goto continue_14278d9a8;
                                            v127 = *(uint32_u *)(((char *)(v126)) + 4);
                                            if (v127 == -1) break;
                                            v128 = v127 & 0x3fffff;
                                            if (v128 == 0x3fffff) break;
                                            sub_14278a810(246, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v128, a2, v113, 0);
                                            break;
                                        continue_14278d9a8:
                                            v129 = *(uint32_u *)(((char *)(v126)) + 8);
                                            v125 = v129;
                                        }
                                        *(ptr_u *)local_a0 = &local_5c;
                                        *(ptr_u *)&local_a0[8] = a2;
                                        *(ptr_u *)local_e8 = &local_5c;
                                        *(ptr_u *)&local_e8[8] = a2;
                                        *(ptr_u *)&local_a0[16] = local_6c;
                                        *(ptr_u *)&local_e8[16] = local_6c;
                                        *(ptr_u *)local_f8 = local_a0;
                                        *(ptr_u *)&local_f8[8] = local_e8;
                                        sub_14278ead0(((struct s_14278ead0_0 *)(local_f8)), v110->f0x4_32, 1);
                                        v130 = v110->f0x10_32;
                                        v131 = *(uint32_u *)(*(uint64_u *)&g_147bde318 + ((uint64_t)(v130 % *(uint32_u *)&g_147bde320) << 2));
                                        if (v131 == -1) {
                                            v132 = v130;
                                        } else {
                                            v133 = *(ptr_u *)&g_147bde308;
                                            v134 = v131;
                                            for (;;) {
                                                v135 = ((char *)(v133)) + (uint64_t)v134 * 12;
                                                if (*(uint32_u *)v135 == v130) break;
                                                v136 = *(uint32_u *)(((char *)(v135)) + 8);
                                                if (v136 == -1) {
                                                    v132 = v130;
                                                    goto L_b112;
                                                }
                                                v134 = v136;
                                            }
                                            v137 = *(uint32_u *)(((char *)(v135)) + 4);
                                            if (v137 == -1) {
                                                v132 = v130;
                                            } else {
                                                v138 = v137 & 0x3fffff;
                                                if (v138 == 0x3fffff) {
                                                    v132 = v130;
                                                } else {
                                                    sub_14278a810(247, ((*(uint32_u *)&g_147bde294 & 0x3f) << 22) | v138, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_a0[8])), *(uint8_t *)*(uint64_u *)&local_a0[16] ^ 1, 0);
                                                    v132 = v110->f0x10_32;
                                                }
                                            }
                                        }
                                    L_b112:
                                        v139 = *(uint32_u *)(*(uint64_u *)&g_147bde3c8 + ((uint64_t)(v132 % *(uint32_u *)&g_147bde3d0) << 2));
                                        if (v139 != -1) {
                                            v140 = *(ptr_u *)&g_147bde3b8;
                                            v141 = v139;
                                            for (;;) {
                                                v142 = ((char *)(v140)) + (uint64_t)v141 * 12;
                                                if (*(uint32_u *)v142 == v132) break;
                                                v143 = *(uint32_u *)(((char *)(v142)) + 8);
                                                if (v143 == -1) goto L_b120;
                                                v141 = v143;
                                            }
                                            v144 = *(uint32_u *)(((char *)(v142)) + 4);
                                            if (v144 != -1) {
                                                v145 = v144 & 0x3fffff;
                                                if (v145 != 0x3fffff) {
                                                    sub_14278a810(248, ((*(uint32_u *)&g_147bde344 & 0x3f) << 22) | v145, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_e8[8])), *(uint8_t *)*(uint64_u *)&local_e8[16] ^ 1, 0);
                                                }
                                            }
                                        }
                                    L_b120:
                                        v146 = v110->f0x8_32;
                                        if (v146 != 0) {
                                            sub_14278ead0(((struct s_14278ead0_0 *)(local_f8)), v146, *(uint8_t *)local_6c);
                                        }
                                        v147 = v110->f0xc_32;
                                        if (v147 != 0) {
                                            v148 = *(uint32_u *)(*(uint64_u *)&g_147bde318 + ((uint64_t)(v147 % *(uint32_u *)&g_147bde320) << 2));
                                            if (v148 != -1) {
                                                v149 = *(ptr_u *)&g_147bde308;
                                                v150 = v148;
                                                for (;;) {
                                                    v151 = ((char *)(v149)) + (uint64_t)v150 * 12;
                                                    if (*(uint32_u *)v151 == v147) break;
                                                    v152 = *(uint32_u *)(((char *)(v151)) + 8);
                                                    if (v152 == -1) goto L_b131;
                                                    v150 = v152;
                                                }
                                                v153 = *(uint32_u *)(((char *)(v151)) + 4);
                                                if (v153 != -1) {
                                                    v154 = v153 & 0x3fffff;
                                                    if (v154 != 0x3fffff) {
                                                        sub_14278a810(247, ((*(uint32_u *)&g_147bde294 & 0x3f) << 22) | v154, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_a0[8])), *(uint8_t *)*(uint64_u *)&local_a0[16] ^ 1, 0);
                                                    }
                                                }
                                            }
                                        }
                                    L_b131:
                                        if (!v113) {
                                            v155 = v111->f0x18_32;
                                            v156 = *(uint32_u *)(*(uint64_u *)&g_147bdefe8 + ((uint64_t)(v155 % *(uint32_u *)&g_147bdeff0) << 2));
                                            if (v156 == -1) {
                                                v157 = 0x3fffff;
                                            } else {
                                                v158 = *(ptr_u *)&g_147bdefd8;
                                                v159 = v156;
                                                for (;;) {
                                                    v160 = ((char *)(v158)) + (uint64_t)v159 * 12;
                                                    if (*(uint32_u *)v160 == v155) break;
                                                    v161 = *(uint32_u *)(((char *)(v160)) + 8);
                                                    if (v161 == -1) {
                                                        v157 = 0x3fffff;
                                                        goto L_b139;
                                                    }
                                                    v159 = v161;
                                                }
                                                v162 = *(uint32_u *)(((char *)(v160)) + 4);
                                                if (v162 == -1) {
                                                    v157 = 0x3fffff;
                                                } else {
                                                    v157 = ((*(uint32_u *)&g_147bdef64 & 0x3f) << 22) | (v162 & 0x3fffff);
                                                }
                                            }
                                        L_b139:
                                            sub_14278a810(245, v157, a2, 1, 0);
                                            sub_14278ead0(((struct s_14278ead0_0 *)(local_f8)), v111->f0x4_32, 0);
                                            v163 = v111->f0x10_32;
                                            v164 = *(uint32_u *)(*(uint64_u *)&g_147bde318 + ((uint64_t)(v163 % *(uint32_u *)&g_147bde320) << 2));
                                            if (v164 == -1) {
                                                v165 = v163;
                                            } else {
                                                v166 = *(ptr_u *)&g_147bde308;
                                                v167 = v164;
                                                for (;;) {
                                                    v168 = ((char *)(v166)) + (uint64_t)v167 * 12;
                                                    if (*(uint32_u *)v168 == v163) break;
                                                    v169 = *(uint32_u *)(((char *)(v168)) + 8);
                                                    if (v169 == -1) {
                                                        v165 = v163;
                                                        goto L_b147;
                                                    }
                                                    v167 = v169;
                                                }
                                                v170 = *(uint32_u *)(((char *)(v168)) + 4);
                                                if (v170 == -1) {
                                                    v165 = v163;
                                                } else {
                                                    v171 = v170 & 0x3fffff;
                                                    if (v171 == 0x3fffff) {
                                                        v165 = v163;
                                                    } else {
                                                        sub_14278a810(247, ((*(uint32_u *)&g_147bde294 & 0x3f) << 22) | v171, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_a0[8])), 1, 0);
                                                        v165 = v111->f0x10_32;
                                                    }
                                                }
                                            }
                                        L_b147:
                                            v172 = *(uint32_u *)(*(uint64_u *)&g_147bde3c8 + ((uint64_t)(v165 % *(uint32_u *)&g_147bde3d0) << 2));
                                            if (v172 != -1) {
                                                v173 = *(ptr_u *)&g_147bde3b8;
                                                v174 = v172;
                                                for (;;) {
                                                    v175 = ((char *)(v173)) + (uint64_t)v174 * 12;
                                                    if (*(uint32_u *)v175 == v165) break;
                                                    v176 = *(uint32_u *)(((char *)(v175)) + 8);
                                                    if (v176 == -1) goto L_b155;
                                                    v174 = v176;
                                                }
                                                v177 = *(uint32_u *)(((char *)(v175)) + 4);
                                                if (v177 != -1) {
                                                    v178 = v177 & 0x3fffff;
                                                    if (v178 != 0x3fffff) {
                                                        sub_14278a810(248, ((*(uint32_u *)&g_147bde344 & 0x3f) << 22) | v178, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_e8[8])), 1, 0);
                                                    }
                                                }
                                            }
                                        L_b155:
                                            v179 = v111->f0x8_32;
                                            if (v179 != 0) {
                                                sub_14278ead0(((struct s_14278ead0_0 *)(local_f8)), v179, 0);
                                            }
                                        }
                                        v92 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_6c[4]));
                                    }
                                }
                            }
                        }
                        sub_14278c910(*(uint64_u *)&local_a0[40], a2, v92, v102, v108, local_5c, 0);
                        sub_14278cb10(a2, v92, v102, v107->f0x3c_32, v107->f0x50_32, v108);
                        sub_14278cce0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_e8[24])), v108, local_5c);
                        v180 = *(uint32_u *)a13;
                        sub_142bc4bf0(local_f8, v180);
                        v181 = *(uint32_u *)local_f8;
                        if ((~v181 & 0x3fffff) != 0) {
                            v182 = (uint8_t)sub_142bc4c60(v180) ^ 1;
                            sub_14278a810(244, v181, a2, 0, v182);
                        }
                        v183 = *(uint32_u *)(a13 + 4);
                        sub_142bc4bf0(&local_a4, v183);
                        v184 = local_a4;
                        if ((~v184 & 0x3fffff) != 0) {
                            v185 = (uint8_t)sub_142bc4c60(v183) ^ 1;
                            sub_14278a810(244, v184, a2, 1, v185);
                        }
                        v186 = *(uint32_u *)(a13 + 8);
                        sub_142bc4bf0(local_6c, v186);
                        v187 = *(uint32_u *)local_6c;
                        if ((~v187 & 0x3fffff) != 0) {
                            v188 = (uint8_t)sub_142bc4c60(v186) ^ 1;
                            sub_14278a810(244, v187, a2, 1, v188);
                        }
                        v189 = *(uint32_u *)(a13 + 12);
                        sub_142bc4bf0(local_114, v189);
                        v190 = *(uint32_u *)local_114;
                        if ((~v190 & 0x3fffff) != 0) {
                            v191 = (uint8_t)sub_142bc4c60(v189) ^ 1;
                            sub_14278a810(244, v190, a2, 2, v191);
                        }
                        v192 = *(ptr_u *)(a9 + 40);
                        if (v192 != NULL) {
                            sub_14278a8a0(139, *(uint64_u *)v192, a2, v92, v102, ((uint64_t)(v192)));
                        }
                        v193 = (struct s_14278cff0_58 *)a11;
                        v194 = *(ptr_u *)(a9 + 48);
                        if (v194 != NULL) {
                            sub_14278a8a0(141, *(uint64_u *)v194, a2, v92, v102, ((uint64_t)(v194)));
                        }
                        v195 = *(uint64_u *)(a9 + 56);
                        if (v195 != 0) {
                            sub_14278a8a0(242, v195, a2, v92, v102, 0);
                        }
                        v196 = *(uint64_u *)(a9 + 64);
                        if (v196 != 0) {
                            sub_14278a8a0(243, v196, a2, v92, v102, 0);
                        }
                        if (v193 != NULL) {
                            v197 = v193->f0x8_64;
                            if (v197 != 0) {
                                sub_14278a8a0(146, v197, a2, v92, v102, 0);
                            }
                            v198 = v193->f0x10_64;
                            if (v198 != 0) {
                                sub_14278a8a0(145, v198, a2, v92, v102, 0);
                            }
                            v199 = v193->f0x18_64;
                            if (v199 != 0) {
                                sub_14278a8a0(147, v199, a2, v92, v102, 0);
                            }
                            v200 = v193->f0x20_64;
                            if (v200 != 0) {
                                sub_14278a8a0(148, v200, a2, v92, v102, 0);
                            }
                        }
                        if ((uint8_t)sub_140874660(v107->f0x54_32, v108 == 1, __noarg) != 5) {
                            sub_143e45e20(local_a0, v107->f0x3c_32, v107->f0x50_32, v108);
                            v201 = *(uint64_u *)local_a0;
                            if (v201 != 0) {
                                sub_14278a8a0(143, v201, a2, v92, v102, 0);
                            }
                        }
                        if (v108 == 1) {
                            sub_143e45f70(local_a0, v107->f0x3c_32, v107->f0x50_32);
                            v202 = *(uint64_u *)local_a0;
                            if (v202 != 0) {
                                sub_14278a8a0(144, v202, a2, v92, v102, 0);
                            }
                        }
                        if (*(uint8_t *)local_368 == 1) {
                            if (__builtin_expect(!!(*(uint64_u *)&local_368[16] != 0), 1)) {
                                v203 = 0;
                                v204 = ((uint64_t)v189 & 0xffffffffffff0000) | 168;
                                for (;;) {
                                    v205 = ((struct s_1404d39a0_0 *)(*(ptr_u *)&local_368[16]));
                                    if ((uint8_t)sub_1455bf730(v205, (uint32_t)v203) == 0) break;
                                    sub_1407a0210(v205, local_e8, (uint32_t)v203, 0);
                                    v206 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_6c[4]));
                                    v207 = a5;
                                    sub_14278a8a0((uint16_t)(v203 + 149), *(uint64_u *)local_e8, a2, v206, v207, 0);
                                    sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 1);
                                    sub_14278a8a0((uint16_t)(v203 + 157), *(uint64_u *)local_a0, a2, v206, v207, 0);
                                    if ((uint8_t)sub_1453cc700(((struct s_1453cc700_0 *)(*(uint64_u *)&local_368[16])), (uint32_t)v203) != 0) {
                                        sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 2);
                                        v208 = *(uint64_u *)local_a0;
                                        *(uint64_u *)local_e8 = v208;
                                        sub_14278a8a0((uint16_t)(v203 + 197), v208, a2, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_6c[4])), a5, 0);
                                    }
                                    v209 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_368[16]));
                                    if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v209)), 0) == 0) {
                                        if (v209 == NULL) goto continue_b212;
                                        sub_140c5fab0(local_a0, v209->f0x9c_32, ((struct s_140058dc0_0 *)(v209->f0xa0_64)), ((char *)((void *)v209)) + 8, ((uint64_t)(((char *)((void *)v209)) + 40)), 0xd2b598e5, 0, (uint32_t)v203);
                                        if (*(uint64_u *)local_a0 != 0) {
                                            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 3);
                                            sub_14278a8a0((uint16_t)(v204 - 3), *(uint64_u *)local_a0, a2, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_6c[4])), a5, 0);
                                        }
                                        v210 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_368[16]));
                                        if (v210 == NULL) goto continue_b212;
                                        sub_140c5fab0(local_a0, v210->f0x9c_32, ((struct s_140058dc0_0 *)(v210->f0xa0_64)), ((char *)((void *)v210)) + 8, ((uint64_t)(((char *)((void *)v210)) + 40)), 0xd2b598e5, 1, (uint32_t)v203);
                                        if (*(uint64_u *)local_a0 != 0) {
                                            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 4);
                                            v211 = *(uint64_u *)local_a0;
                                            *(uint64_u *)local_e8 = v211;
                                            sub_14278a8a0((uint16_t)(v204 - 2), v211, a2, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_6c[4])), a5, 0);
                                        }
                                        v212 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_368[16]));
                                        if (v212 == NULL) goto continue_b212;
                                        sub_140c5fab0(local_a0, v212->f0x9c_32, ((struct s_140058dc0_0 *)(v212->f0xa0_64)), ((char *)((void *)v212)) + 8, ((uint64_t)(((char *)((void *)v212)) + 40)), 0xd2b598e5, 2, (uint32_t)v203);
                                        if (*(uint64_u *)local_a0 != 0) {
                                            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 5);
                                            sub_14278a8a0((uint16_t)(v204 - 1), *(uint64_u *)local_a0, a2, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_6c[4])), a5, 0);
                                        }
                                        v213 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_368[16]));
                                        if (v213 == NULL) goto continue_b212;
                                        sub_140c5fab0(local_a0, v213->f0x9c_32, ((struct s_140058dc0_0 *)(v213->f0xa0_64)), ((char *)((void *)v213)) + 8, ((uint64_t)(((char *)((void *)v213)) + 40)), 0xd2b598e5, 3, (uint32_t)v203);
                                        if (*(uint64_u *)local_a0 == 0) goto continue_b212;
                                        sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 6);
                                        v214 = *(uint64_u *)local_a0;
                                        *(uint64_u *)local_e8 = v214;
                                        v215 = a5;
                                        local_910 = 0;
                                        v216 = (uint32_t)v204;
                                    } else {
                                        if (v209 == NULL) goto continue_b212;
                                        sub_140c5fab0(local_a0, v209->f0x9c_32, ((struct s_140058dc0_0 *)(v209->f0xa0_64)), ((char *)((void *)v209)) + 8, ((uint64_t)(((char *)((void *)v209)) + 40)), 0xf4f6bfcc, 255, (uint32_t)v203);
                                        if (*(uint64_u *)local_a0 == 0) goto continue_b212;
                                        sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_368[16])), local_a0, (uint32_t)v203, 3);
                                        v214 = *(uint64_u *)local_a0;
                                        v215 = a5;
                                        local_910 = 0;
                                        v216 = (uint32_t)(v204 - 3);
                                    }
                                    sub_14278a8a0(v216, v214, a2, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_6c[4])), v215, local_910);
                                continue_b212:
                                    if (__builtin_expect(!!((uint32_t)v203 != 7), 0)) {
                                        v203 = (uint32_t)v203 + 1;
                                        v204 = (uint32_t)v204 + 4;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v217 = (struct s_14278cff0_65 *)a6;
                        v218 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_6c[4]));
                        v219 = (struct s_14278cff0_67 *)a5;
                        v220 = *(uint32_u *)a10;
                        if (v220 != 0) {
                            v221 = *(uint32_u *)&g_14a9d7700;
                            if (v221 == 0) {
                                v222 = NULL;
                            } else {
                                v223 = ((struct s_14278cff0_68 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d76f8 + ((uint64_t)(v220 % v221) << 3))));
                                if (v223 == NULL) {
                                    v222 = NULL;
                                } else {
                                    while (v223->f0x0_32 != v220) {
                                        v223 = (struct s_14278cff0_68 *)v223->f0x108_64;
                                        if (v223 == NULL) {
                                            v222 = NULL;
                                            goto L_b222;
                                        }
                                    }
                                    v222 = ((struct s_14278cff0_69 *)(((char *)((void *)v223)) + 8));
                                }
                            }
                        L_b222:
                            v224 = *(uint32_u *)&g_14a9d7718;
                            if (v224 != 0) {
                                v225 = *(uint32_u *)(a10 + 4);
                                v226 = ((struct s_14278cff0_71 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7710 + ((uint64_t)(v225 % v224) << 3))));
                                for (; v226 != NULL; v226 = ((struct s_14278cff0_71 *)(v226->f0x68_64))) {
                                    if (v226->f0x0_32 != v225) continue;
                                    if (v222 == NULL) break;
                                    *(uint64_u *)local_a0 = *(uint64_u *)&local_a0[40];
                                    *(ptr_u *)&local_a0[8] = &local_5c;
                                    *(ptr_u *)&local_a0[16] = a2;
                                    *(ptr_u *)&local_a0[24] = v218;
                                    *(ptr_u *)&local_a0[32] = v219;
                                    if (v222->f0x10_64 != 0 && v226->f0x18_64 != 0) {
                                        sub_14278ec50(((struct s_14278aa20_33 *)(local_a0)), ((struct s_14278ec50_1 *)(((char *)((void *)v222)) + 8)), ((struct s_14278ec50_2 *)(((char *)((void *)v226)) + 16)), *(uint32_u *)(a10 + 8));
                                    }
                                    if (v222->f0x48_64 != 0 && v226->f0x28_64 != 0) {
                                        sub_14278ec50(((struct s_14278aa20_33 *)(local_a0)), ((struct s_14278ec50_1 *)(((char *)((void *)v222)) + 64)), ((struct s_14278ec50_2 *)(((char *)((void *)v226)) + 32)), *(uint32_u *)(a10 + 12));
                                    }
                                    if (v222->f0x80_64 != 0 && v226->f0x38_64 != 0) {
                                        sub_14278ec50(((struct s_14278aa20_33 *)(local_a0)), ((struct s_14278ec50_1 *)(((char *)((void *)v222)) + 120)), ((struct s_14278ec50_2 *)(((char *)((void *)v226)) + 48)), *(uint32_u *)(a10 + 16));
                                    }
                                    if (v222->f0xb8_64 != 0 && v226->f0x48_64 != 0) {
                                        sub_14278ec50(((struct s_14278aa20_33 *)(local_a0)), ((struct s_14278ec50_1 *)(((char *)((void *)v222)) + 176)), ((struct s_14278ec50_2 *)(((char *)((void *)v226)) + 64)), *(uint32_u *)(a10 + 20));
                                    }
                                    v227 = *(uint32_u *)(a10 + 24);
                                    if (v227 == 0) break;
                                    v228 = *(uint32_u *)&g_14a9d7778;
                                    if (v228 == 0) break;
                                    v229 = ((struct s_14278cff0_77 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7770 + ((uint64_t)(v227 % v228) << 3))));
                                    for (;;) {
                                        if (v229 == NULL) goto break_b249;
                                        if (v229->f0x0_32 != v227) goto continue_14278e8e2;
                                        if (v229->f0x10_8 != 1) goto break_b249;
                                        v230 = v229->f0x8_64;
                                        if (v230 == 0) goto break_b249;
                                        sub_14278a8a0(241, v230, a2, v218, ((uint64_t)(v219)), 0);
                                        goto break_b249;
                                    continue_14278e8e2:
                                        v229 = (struct s_14278cff0_77 *)v229->f0x18_64;
                                    }
                                }
                            }
                        }
                    break_b249:
                        v231 = (struct s_14278cff0_78 *)sub_143e4d7c0(((struct s_142790680_0 *)(a8)));
                        if (v231 != NULL) {
                            v232 = v231->f0x8_64;
                            if (__builtin_expect(!!(v232 == 0), 1)) {
                                v233 = v231->f0x10_32;
                                if (v233 == 0) goto L_b255;
                                sub_14278edc0(local_170, v233);
                                v232 = *(uint64_u *)local_170;
                                if (v232 == 0) goto L_b255;
                            }
                            sub_140e2a370(local_170, v232);
                            if ((~*(uint32_u *)local_170 & 0x3fffff) != 0) {
                                sub_14278a860(250, v232, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_e8[24])), 1);
                            }
                        }
                    L_b255:
                        v234 = a2->f0x4_32;
                        v235 = *(uint64_u *)&local_114[12];
                        if (v234 != (uint32_t)v235) {
                            v236 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_a0[40]));
                            v236->f0x0_64 = (v235 << 3) + a2->f0x8_64;
                            v236->f0x8_32 = v234 - (uint32_t)v235;
                        }
                        v237 = v218->f0x4_32;
                        v238 = *(uint64_u *)&local_114[4];
                        if (v237 != (uint32_t)v238) {
                            v239 = ((struct s_1420ab5f0_16 *)(*(ptr_u *)&local_a0[40]));
                            v240 = v237 - (uint32_t)v238;
                            v239->f0x10_64 = (v238 << 3) + v218->f0x8_64;
                            v239->f0x18_32 = v240;
                            v239->f0x20_64 = (v238 << 1) + v219->f0x8_64;
                            v239->f0x28_32 = v240;
                        }
                        v241 = v217->f0x4_32;
                        v242 = *(uint64_u *)&local_114[20];
                        if (v241 != (uint32_t)v242) {
                            v243 = ((struct s_14026d4b0_1 *)(*(ptr_u *)&local_a0[40]));
                            v243->f0x30_64 = (v242 << 4) + v217->f0x8_64;
                            v243->f0x38_32 = v241 - (uint32_t)v242;
                        }
                    }
                }
            }
        }
    }
L_b261:
    if (*(uint8_t *)local_368 == 1) {
        sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)&local_368[8])));
    }
    return;
}

void *sub_14278ea70(void *a1, void *a2)
{
    uint64_t local_1e8;

    if (*(uint8_t *)a1 != 1) {
        *(uint8_t *)a1 = 1;
        sub_1435b7e60(((struct s_1420328f0_32 *)(((char *)(a1)) + 8)), *(uint32_u *)a2);
    } else {
        sub_1435b7e60(((struct s_1420328f0_32 *)(&local_1e8)), *(uint32_u *)a2);
        sub_1435e0270(((struct s_141211de0_32 *)(((char *)(a1)) + 8)), ((struct s_1403873b0_33 *)(&local_1e8)));
        sub_140866ae0(((struct s_140866af0_0 *)(local_1e8)));
    }
    return a1;
}

void sub_14278ead0(struct s_14278ead0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23;
    struct s_14278ead0_32 *v2;
    uint64_t v6, v24;
    struct s_14278ead0_33 *v7;
    void *v8, *v10, *v17, *v19;
    struct s_14278ead0_34 *v16;
    uint32_t local_1c;

    sub_142bc2a30(((struct class_146306520 *)(&g_147bde3e8)), &local_1c, a2);
    v1 = local_1c;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_14278ead0_32 *)sub_14002c890(((struct class_146306520 *)(&g_147bde3e8)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    v4 = *(uint32_u *)(*(uint64_u *)&g_147bde318 + ((uint64_t)(v3 % *(uint32_u *)&g_147bde320) << 2));
    if (v4 == -1) {
        v5 = v3;
        v6 = __clobbered_r9;
    } else {
        v7 = (struct s_14278ead0_33 *)a1->f0x0_64;
        v8 = *(ptr_u *)&g_147bde308;
        v9 = v4;
        for (;;) {
            v10 = ((char *)(v8)) + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 == v3) break;
            v11 = *(uint32_u *)(((char *)(v10)) + 8);
            if (v11 == -1) {
                v5 = v3;
                v6 = __clobbered_r9;
                goto L_b12;
            }
            v9 = v11;
        }
        v12 = *(uint32_u *)(((char *)(v10)) + 4);
        if (v12 == -1) {
            v5 = v3;
            v6 = __clobbered_r9;
        } else {
            v13 = v12 & 0x3fffff;
            if (v13 == 0x3fffff) {
                v5 = v3;
                v6 = __clobbered_r9;
            } else {
                v14 = ((*(uint32_u *)&g_147bde294 & 0x3f) << 22) | v13;
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    v6 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                } else {
                    v6 = (__clobbered_r9 & 0xffffffffffffff00) | (*(uint8_t *)v7->f0x10_64 ^ 1);
                }
                sub_14278a810(247, v14, ((struct s_140003fc0_0 *)(v7->f0x8_64)), v6, 0);
                v5 = v2->f0x10_32;
            }
        }
    }
L_b12:
    v15 = *(uint32_u *)(*(uint64_u *)&g_147bde3c8 + ((uint64_t)(v5 % *(uint32_u *)&g_147bde3d0) << 2));
    if (v15 == -1) {
        return;
    }
    v16 = (struct s_14278ead0_34 *)a1->f0x8_64;
    v17 = *(ptr_u *)&g_147bde3b8;
    v18 = v15;
    for (;;) {
        v19 = ((char *)(v17)) + (uint64_t)v18 * 12;
        if (*(uint32_u *)v19 == v5) break;
        v20 = *(uint32_u *)(((char *)(v19)) + 8);
        if (v20 == -1) {
            return;
        }
        v18 = v20;
    }
    v21 = *(uint32_u *)(((char *)(v19)) + 4);
    if (v21 == -1) {
        return;
    }
    v22 = v21 & 0x3fffff;
    if (v22 != 0x3fffff) {
        v23 = ((*(uint32_u *)&g_147bde344 & 0x3f) << 22) | v22;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v24 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v24 = (v6 & 0xffffffffffffff00) | (*(uint8_t *)v16->f0x10_64 ^ 1);
        }
        sub_14278a810(248, v23, ((struct s_140003fc0_0 *)(v16->f0x8_64)), v24, 0);
    }
    return;
}

void sub_14278ec50(struct s_14278ec50_0 *a1, struct s_14278ec50_1 *a2, struct s_14278ec50_2 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14278ec50_32 *v2;
    uint64_t v3, v5, v6, v7, v9;
    struct s_14278ec50_33 *v4;
    struct s_14278ec50_34 *v8;

    v1 = *(uint32_u *)&g_14a9d7760;
    if (v1 != 0) {
        v2 = ((struct s_14278ec50_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7758 + ((uint64_t)(a4 % v1) << 3))));
        for (;;) {
            if (v2 == NULL) break;
            if (v2->f0x0_32 != a4) goto continue_14278ec86;
            if (v2->f0x18_8 != 1) break;
            v3 = v2->f0x10_64;
            if (v3 != 0) goto L_b9;
            break;
        continue_14278ec86:
            v2 = (struct s_14278ec50_32 *)v2->f0x20_64;
        }
    }
    v4 = (struct s_14278ec50_33 *)a2->f0x8_64;
    if (v4->f0x10_8 == 1) {
        v3 = v4->f0x8_64;
        if (v3 == 0) goto L_b10;
    L_b9:
        sub_14278a8a0(241, v3, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
        v4 = (struct s_14278ec50_33 *)a2->f0x8_64;
    }
L_b10:
    if (v4->f0x20_8 == 1) {
        v5 = v4->f0x18_64;
        if (v5 != 0) {
            sub_14278a8a0(241, v5, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
            v4 = (struct s_14278ec50_33 *)a2->f0x8_64;
        }
    }
    if (v4->f0x30_8 == 1) {
        v6 = v4->f0x28_64;
        if (v6 != 0) {
            sub_14278a8a0(241, v6, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
            v4 = (struct s_14278ec50_33 *)a2->f0x8_64;
        }
    }
    if (v4->f0x40_8 == 1) {
        v7 = v4->f0x38_64;
        if (v7 != 0) {
            sub_14278a8a0(241, v7, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
        }
    }
    v8 = (struct s_14278ec50_34 *)a3->f0x8_64;
    if (v8->f0x38_8 == 1) {
        v9 = v8->f0x30_64;
        if (v9 != 0) {
            sub_14278a8a0(241, v9, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
        }
    }
    return;
}

void sub_14278edc0(void *a1, uint32_t a2)
{
    struct s_141b9ec40_1 *v1;

    v1 = (struct s_141b9ec40_1 *)sub_14066f390(a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    sub_141b9ec40(a1, v1); return;
}

uint64_t sub_14278ee00(uint8_t a1, uint32_t a2)
{
    struct s_14278ee00_32 *v1;
    int32_t v2;
    struct s_14278ee00_33 *v3;
    uint64_t v4, v7, v9;
    uint16_t v5;
    struct s_14278ee00_34 *v6, *v8;
    void *v10;
    uint32_t v11;

    if ((a1 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_14278ee00_32 *)sub_140065fb0(0, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (struct s_14278ee00_33 *)v1->f0x10_64;
    v4 = v2;
    while (v3->f0x0_32 != 0x44e21c90) {
        if (v4 == 1) {
            return 0;
        }
        v3 = ((struct s_14278ee00_33 *)(((char *)((void *)v3)) + 184));
        v4 = v4 - 1;
    }
    v5 = v3->f0x38_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_14278ee00_34 *)v3->f0x30_64;
    v7 = v5;
    v8 = v6;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 > 0x59de58a0 ? v9 : ~v9 + v7;
        v8 = (struct s_14278ee00_34 *)(v11 < 0x59de58a1 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if (__builtin_expect(!!((uint64_t)v8 != (uint64_t)v6 + ((uint32_t)v5 << 4) && v8->f0x0_32 == 0x59de58a1), 0)) {
        return sub_14584ba90(((void *)(v8->f0x8_64)));
    }
    return 0;
}

void *sub_14278eeb0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5, *v7;
    uint32_t v6;

    v1 = a2;
    if (a2 == 0) {
        v2 = a1;
    } else {
        v3 = v1;
        v2 = a1;
        do {
            v4 = v3 >> 1;
            v5 = ((char *)(v2)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint32_u *)v5;
            v3 = v6 >= a3 ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < a3 ? (uint64_t)v5 + 24 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if ((uint64_t)v2 == (uint64_t)a1 + v1 * 24) {
        v7 = NULL;
    } else {
        v7 = (void *)(*(uint32_u *)v2 == a3 ? (uint64_t)v2 + 8 : 0);
    }
    return v7;
}

void sub_14278ef10(struct s_14278ef10_0 *a1, struct s_14278ef10_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm10;
    uint32_t v1, v2, v10, v12, v14, v16, v17, v19, v22, v23, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v29, v35;
    uint128_t v8, v18, v39;
    struct s_14278ef10_32 *v9;
    struct s_14278ef10_33 *v11;
    void *v13, *v15, *v20, *v21, *v24, *v27;
    v256_t v28, v30, v31, v32, v33, v34, v36, v37, v38, v40;
    uint8_t local_208[128];
    uint8_t local_188[160];
    uint8_t local_e0[16];
    uint8_t local_d0[72];

    if (__builtin_expect(!!(*(uint64_u *)&g_148f02dd8 == 0), 0)) {
        return;
    }
    v1 = a5;
    __chkstk();
    *(ptr_u *)&local_e0[8] = local_188;
    *(uint64_u *)local_e0 = 32;
    __chkstk();
    *(ptr_u *)&local_d0[8] = local_208;
    *(uint64_u *)local_d0 = 32;
    sub_143e46150(a3, a4, 0xd9f1087b, ((struct s_140003fc0_0 *)(local_e0)));
    sub_143e48f50(a3, a4, v1, 0xd9f1087b, ((uint64_t)(local_e0)));
    sub_143e47dc0(a3, a4, ((struct s_140003fc0_0 *)(local_d0)));
    v2 = *(uint32_u *)&local_e0[4];
    *(uint64_u *)&local_d0[16] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&local_e0[8];
    v5 = *(uint64_u *)&g_148f02dd8;
    v4 = *(uint64_u *)&local_d0[8];
    *(ptr_u *)&local_d0[56] = a2;
    *(uint64_u *)&local_d0[24] = v3;
    v6 = *(uint32_u *)&local_d0[4];
    *(uint64_u *)&local_d0[48] = v4;
    *(uint64_u *)&local_d0[40] = v5;
    *(uint64_u *)&local_d0[32] = v6;
    *(v256_u *)&local_188[128] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v7 = 0;
    do {
        if (v7 >= *(uint64_u *)&local_d0[32]) {
            v8 = 0x3f800000;
        } else {
            v8 = insert128(xmm10, as_u32((float)*(int32_u *)(*(uint64_u *)&local_d0[48] + (v7 << 2)) * 0.003921569f), 0, 32);
        }
        v9 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_d0[40]));
        v10 = *(uint32_u *)(*(uint64_u *)&local_d0[24] + (v7 << 2));
        v11 = (struct s_14278ef10_33 *)sub_1425dc970(v9->f0x1c_32, ((void *)(v9->f0x20_64)), v10);
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            v12 = a1->f0x4_32;
            v13 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v12 + 1;
            *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2)) = v10;
            v14 = a2->f0x4_32;
            v15 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v14 + 1;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2)) = v8;
        } else {
            v16 = v11->f0xc_32;
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v17 = 0;
                v18 = 0;
            } else {
                v19 = a1->f0x4_32;
                v20 = (void *)v11->f0x10_64;
                v21 = (void *)a1->f0x8_64;
                v22 = v19 + v16;
                if (__builtin_expect(!!(v22 > a1->f0x0_32), 1)) {
                    if (v19 != 0) {
                        *(ptr_u *)&local_d0[64] = v20;
                        memcpy(0, v21, (uint64_t)v19 << 2);
                        v20 = *(ptr_u *)&local_d0[64];
                    }
                    a1->f0x0_32 = v22;
                }
                memcpy(((char *)(v21)) + ((uint64_t)v19 << 2), v20, (uint64_t)v16 << 2);
                a1->f0x4_32 = a1->f0x4_32 + v16;
                a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_d0[56]));
                v17 = v11->f0xc_32;
                v18 = __clobbered_ymm8h;
            }
            v23 = a2->f0x4_32;
            v24 = (void *)a2->f0x8_64;
            v25 = v17 + v23;
            if (v23 < v25 && a2->f0x0_32 < v25) {
                if (v23 != 0) {
                    memcpy(0, v24, (uint64_t)v23 << 2);
                    v18 = __clobbered_ymm8h;
                }
                a2->f0x0_32 = v25;
            }
            a2->f0x4_32 = v25;
            v26 = v11->f0xc_32;
            if (v26 == 0) goto continue_b24;
            v27 = ((char *)(v24)) + ((uint64_t)v23 << 2);
            if (__builtin_expect(!!((uint8_t)sub_144df8950((uint32_t)v8) == 0), 0)) {
                v28 = *(v256_u *)&local_188[128];
                v29 = ((uint64_t)v26 + 7) & 0xfffffffffffffff8;
                v30 = zext256_64((uint64_t)v26 - 1);
                v31 = zext256_32((uint32_t)v8);
                v32 = v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0);
                v33 = concat256_128(v18, v8);
                v34 = xor256(v28, v_shuffle64x4(v30, v30, 0, 0, 0, 0));
                v35 = 0;
                do {
                    v36 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                    v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v28, or256(v36, v256(0x7, 0x6, 0x5, 0x4))), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(v28, or256(v36, v256(0x3, 0x2, 0x1, 0x0))), v34)));
                    v38 = xor256(v_eq32x8(v33, v33), v_shuffle64x4(v37, v37, 0, 2, 1, 3));
                    v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
                    v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v35,   v27,   trunc128_256(v32),   trunc128_256(v40),   extract128_256(v32, 128),   extract128_256(v40, 128));
                    v35 = v35 + 8;
                } while (v29 != v35);
            } else {
                sub_14522da80(v27, v26);
            }
        }
    continue_b24:
        v7 = v7 + 1;
    } while (v7 != *(uint64_u *)&local_d0[16]);
    return;
}

void sub_14278f260(void *a1, struct s_14278a810_2 *a2, struct s_14278a8a0_3 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    sub_14278c910(((uint64_t)(a1)), a2, a3, a4, a5, a6, 0);
    return;
}

void sub_14278f290(void *a1, struct s_14278f290_1 *a2, struct s_14278f290_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v9, v11, v12, v14, v18, v21, v23, v24;
    void *v4, *v7, *v15;
    uint64_t v5, v8, v16, v17, v19, v22;
    struct s_14278f290_32 *v10;
    struct s_14278f290_33 *v13;
    struct s_14278f290_35 *v20;
    uint8_t local_328[160];
    uint8_t local_288[128];
    uint8_t local_208[136];
    uint8_t local_180[52];
    uint8_t local_148[128];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_70[48];

    v1 = a6;
    v2 = a7;
    *(uint64_u *)&local_70[40] = a2->f0x4_32;
    *(uint64_u *)&local_70[24] = a3->f0x4_32;
    sub_14278c910(((uint64_t)(a1)), a2, a3, a4, v1, v2, 1);
    *(uint64_u *)local_c8 = 32;
    *(ptr_u *)&local_c8[8] = local_288;
    sub_143e48270(v1, v2, 0xf4b20c4, ((struct s_140003fc0_0 *)(local_c8)));
    *(uint64_u *)local_70 = 32;
    *(ptr_u *)&local_70[8] = local_208;
    sub_143e48270(v1, v2, 0xb28c2b3f, ((struct s_140003fc0_0 *)(local_70)));
    *(ptr_u *)local_98 = a1;
    *(uint64_u *)&local_70[32] = a4;
    *(ptr_u *)&local_70[16] = a1;
    *(ptr_u *)&local_98[8] = &a7;
    *(ptr_u *)&local_98[16] = a2;
    *(ptr_u *)&local_98[24] = a3;
    *(uint64_u *)&local_98[32] = a4;
    v3 = *(uint32_u *)&local_c8[4];
    if (v3 >= 2) {
        v4 = *(ptr_u *)&local_c8[8];
        v5 = 1;
        do {
            sub_14278f600(((struct s_14278aa20_33 *)(local_98)), *(uint32_u *)(((char *)(v4)) + (v5 << 2)));
            v5 = v5 + 2;
        } while (v5 < v3);
    }
    v6 = *(uint32_u *)&local_70[4];
    if (v6 >= 2) {
        v7 = *(ptr_u *)&local_70[8];
        v8 = 1;
        do {
            v9 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
            if (sub_140874610(v9) == 0) goto continue_b8;
            *(uint32_u *)local_148 = 0;
            if ((uint8_t)sub_143e49580(v9, local_148) != 0) {
                sub_14278f600(((struct s_14278aa20_33 *)(local_98)), *(uint32_u *)local_148);
            }
        continue_b8:
            v8 = v8 + 2;
        } while (v8 < v6);
    }
    v10 = (struct s_14278f290_32 *)a5;
    v11 = a7;
    *(uint64_u *)local_b8 = 32;
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_b8[8] = local_148;
    sub_143e48270(a6, v11, 0x12ae8aa0, ((struct s_140003fc0_0 *)(local_b8)));
    v12 = *(uint32_u *)&local_b8[4];
    v13 = ((struct s_140072420_39 *)(*(ptr_u *)&local_70[32]));
    if (v12 != 0) {
        *(uint8_t *)&local_180[2] = 0;
        *(uint64_u *)&local_180[8] = 0;
        *(uint32_u *)&local_180[16] = 0;
        *(uint64_u *)&local_180[40] = 0;
        *(uint32_u *)&local_180[48] = 0;
        *(uint64_u *)&local_180[24] = *(uint64_u *)&local_b8[8];
        *(uint32_u *)&local_180[32] = v12;
        *(uint16_u *)local_180 = 1;
        __chkstk();
        *(ptr_u *)&local_a8[8] = local_328;
        *(uint64_u *)local_a8 = 20;
        sub_145369610(((uint64_t)(local_180)), local_a8);
        v14 = *(uint32_u *)&local_a8[4];
        if (v14 != 0) {
            v15 = *(ptr_u *)&local_a8[8];
            v16 = (uint64_t)v14 << 3;
            v17 = 0;
            do {
                sub_14278c690(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + v17) + 16))), a2, a3, v13, ((uint64_t)(v10)));
                v17 = v17 + 8;
            } while (v16 != v17);
        }
    }
    v18 = a2->f0x4_32;
    v19 = *(uint64_u *)&local_70[40];
    v20 = ((struct s_1422740e0_16 *)(*(ptr_u *)&local_70[16]));
    if (v18 != (uint32_t)v19) {
        v20->f0x8_32 = v18 - (uint32_t)v19;
        v20->f0x0_64 = (v19 << 3) + a2->f0x8_64;
    }
    v21 = a3->f0x4_32;
    v22 = *(uint64_u *)&local_70[24];
    if (v21 != (uint32_t)v22) {
        v20->f0x10_64 = (v22 << 3) + a3->f0x8_64;
        v20->f0x18_32 = v21 - (uint32_t)v22;
    }
    v23 = v13->f0x4_32;
    if (v23 != (uint32_t)v22) {
        v20->f0x20_64 = (v22 << 1) + v13->f0x8_64;
        v20->f0x28_32 = v23 - (uint32_t)v22;
    }
    v24 = v10->f0x4_32;
    if (__builtin_expect(!!(((v24 == (uint32_t)v22) | (v24 == 0)) == 0), 1)) {
        v20->f0x30_64 = (v22 << 4) + v10->f0x8_64;
        v20->f0x38_32 = v24 - (uint32_t)v22;
    }
    return;
}

void sub_14278f600(struct s_14278f600_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14278f600_32 *v2;
    struct s_14278f600_33 *v3;
    uint64_t v4, v6, v8, v10;
    struct s_14278f600_34 *v5;
    struct s_14278f600_35 *v7;
    struct s_14278f600_36 *v9;

    v1 = *(uint32_u *)&g_14a9d7718;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14278f600_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d7710 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_14278f639;
        v3 = (struct s_14278f600_33 *)v2->f0x18_64;
        if (v3 != NULL && v3->f0x38_8 == 1) {
            v4 = v3->f0x30_64;
            if (v4 != 0) {
                sub_14278a8a0(241, v4, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
            }
        }
        v5 = (struct s_14278f600_34 *)v2->f0x28_64;
        if (v5 != NULL && v5->f0x38_8 == 1) {
            v6 = v5->f0x30_64;
            if (v6 != 0) {
                sub_14278a8a0(241, v6, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
            }
        }
        v7 = (struct s_14278f600_35 *)v2->f0x38_64;
        if (v7 != NULL && v7->f0x38_8 == 1) {
            v8 = v7->f0x30_64;
            if (v8 != 0) {
                sub_14278a8a0(241, v8, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
            }
        }
        v9 = (struct s_14278f600_36 *)v2->f0x48_64;
        if (v9 == NULL || v9->f0x38_8 != 1) break;
        v10 = v9->f0x30_64;
        if (v10 == 0) break;
        sub_14278a8a0(241, v10, ((struct s_140003fc0_0 *)(a1->f0x10_64)), ((struct s_140003fc0_0 *)(a1->f0x18_64)), a1->f0x20_64, 0);
        break;
    continue_14278f639:
        v2 = (struct s_14278f600_32 *)v2->f0x68_64;
    }
    return;
}

void sub_14278f750(struct s_14278f750_0 *a1, struct s_14278f750_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    struct s_14278f750_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v43, v45, v46, v47, v49, v51, v52, v55, v57, v58, v59, v60, v61, v62, v68, v69,
        v70, v73, v81, v82, v88, v89, v90, v92, v95, v99, v115, v116, v118, v119, v121, v125, v134, v138,
        v139, v143, v145, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157;
    uint8_t v3, v4, v33, v100;
    void *v7, *v10, *v13, *v42, *v48, *v53, *v56, *v66, *v84, *v85, *v93, *v96, *v101, *v104, *v105, *v108,
        *v111, *v120, *v122, *v127, *v129, *v133, *v137, *v141, *v144, *v146;
    uint128_t v11, v50, v54, v67, v80;
    uint64_t v19, v20, v32, v34, v35, v37, v44, v63, v64, v65, v72, v74, v75, v76, v77, v83, v94, v97,
        v98, v102, v103, v106, v107, v109, v110, v112, v113, v114, v117, v123, v124, v128, v130, v131,
        v132, v135, v136, v140, v142;
    struct s_14278f750_34 *v36;
    struct s_144eb70b0_2 *v38;
    struct s_14278f750_35 *v39;
    bool v40, v91;
    struct s_142790680_0 *v41;
    struct s_14278f750_36 *v71;
    v256_t v78, v79, v86, v87;
    uint16_t v126;
    uint8_t local_2d8[4];
    uint32_t local_2d4;
    uint8_t local_2d0[8];
    uint8_t local_2c8[32];
    uint8_t local_2a8[40];
    uint32_t local_27c;
    uint32_t local_278;
    uint8_t local_274[20];
    uint8_t local_260[8];
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[248];

    v1 = (struct s_14278f750_32 *)a10;
    *(ptr_u *)&local_2c8[24] = a1;
    *(uint64_u *)&local_274[12] = a4;
    *(uint64_u *)&local_274[4] = a3;
    v2 = v1->f0x50_32;
    local_2d4 = v2;
    v3 = a1->f0x10c_8;
    *(uint32_u *)&local_2d0[4] = v1->f0x3c_32;
    *(uint8_t *)&local_2c8[16] = v3;
    *(uint64_u *)&local_2a8[32] = sub_140065fb0(v3, v2);
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    *(uint32_u *)local_2d8 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    v6 = a2->f0x0_32;
    if (v6 == 0) {
        __trap("bp");
    }
    v7 = (void *)a2->f0x8_64;
    v8 = v6 - 1;
    v9 = v5 & v8;
    for (;;) {
        v10 = ((char *)(v7)) + (uint64_t)v9 * 1680;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 104) != v2) goto continue_14278f82c;
                v16 = v6 << 4;
                v17 = v15 | (v9 << 4);
                if (v17 == v16) {
                    v18 = v16;
                    v19 = v18 & 0xf;
                    v20 = v18 >> 4;
                    goto break_b17;
                }
                v21 = v17;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v21 >> 4) * 1680 + (v21 & 0xf)))) goto continue_14278f9f4;
                    v22 = v21;
                    v19 = v22 & 0xf;
                    v20 = v22 >> 4;
                    goto break_b17;
                continue_14278f9f4:
                    v23 = v21 + 1;
                    v21 = v23;
                } while (v16 != v21);
                v24 = v16;
                v19 = v24 & 0xf;
                v20 = v24 >> 4;
                goto break_b17;
            continue_14278f82c:
                v25 = (v14 - 1) & v14;
                v14 = v25;
            } while (v14 != 0);
        }
        v26 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v26 == 0) goto continue_14278f841;
        if (a2->f0x4_32 == v6 * 1392 / 100) {
            __trap("bp");
        }
        v27 = ctz32(v26);
        v28 = (v9 << 4) | v27;
        *(uint8_t *)(((char *)(v10)) + v27) = *(uint32_u *)local_2d8;
        a2->f0x4_32 = a2->f0x4_32 + 1;
        v7 = (void *)a2->f0x8_64;
        v29 = a2->f0x0_32 << 4;
        if (__builtin_expect(!!(v28 == v29), 0)) {
            v30 = v28;
        } else {
            v30 = v28;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)(v30 >> 4) * 1680;
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (v30 & 0xf)))) break;
                v31 = v30 + 1;
                if (v29 == v31) {
                    v30 = v29;
                    break;
                }
                v30 = v31;
            }
        }
        v19 = v30 & 0xf;
        v20 = v30 >> 4;
        v32 = v19 * 104 + (v20 * 1680 + (uint64_t)v7);
        *(uint32_u *)(v32 + 16) = v2;
        *(uint64_u *)(v32 + 104) = 0;
        *(uint8_t *)(v32 + 112) = 0;
        *(v256_u *)(v32 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(v32 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(v32 + 68) = v256(0, 0, 0, 0);
        break;
    continue_14278f841:
        v9 = (v9 + 1) & v8;
    }
break_b17:
    v33 = *(uint8_t *)&local_2c8[16];
    v34 = sub_140874660(*(uint32_u *)(a10 + 84), v33 == 1, ((uint64_t)(v10)));
    *(uint32_u *)local_274 = 0;
    *(uint128_u *)&local_2a8[12] = 0;
    local_278 = 0;
    *(uint128_t *)local_2a8 = 0;
    *(uint32_u *)local_2d0 = 0;
    v35 = v19 * 104 + (v20 * 1680 + (uint64_t)v7);
    *(uint128_t *)local_2c8 = 0;
    v36 = (struct s_14278f750_34 *)(v35 + 24);
    v37 = sub_1455b2080((uint8_t)v34);
    *(uint32_u *)local_248 = 32;
    *(uint32_u *)&local_248[8] = 0x3938f375;
    *(ptr_u *)&local_248[16] = local_274;
    *(uint32_u *)&local_248[24] = 0xf7b14eb8;
    *(ptr_u *)&local_248[32] = &local_278;
    *(uint32_u *)&local_248[40] = 0x23e5a2f;
    *(ptr_u *)&local_248[48] = local_2a8;
    *(uint32_u *)&local_248[56] = 0x19467d10;
    *(ptr_u *)&local_248[64] = &local_2a8[8];
    *(uint32_u *)&local_248[72] = 0x3b751f2;
    *(ptr_u *)&local_248[80] = &local_2a8[12];
    *(uint32_u *)&local_248[88] = 0xb68b3797;
    *(ptr_u *)&local_248[96] = &local_2a8[16];
    *(uint32_u *)&local_248[104] = 0xd03b6af7;
    *(ptr_u *)&local_248[112] = &local_2a8[20];
    *(uint32_u *)&local_248[120] = 0x81e331b5;
    local_27c = 0;
    local_24c = 0;
    *(ptr_u *)&local_248[128] = &local_2a8[24];
    *(uint32_u *)&local_248[136] = 0x1c114e61;
    *(ptr_u *)&local_248[144] = local_2d0;
    *(uint32_u *)&local_248[152] = 0x4bfd27dd;
    *(ptr_u *)&local_248[160] = local_2c8;
    *(uint32_u *)&local_248[168] = 0xfcb53480;
    *(ptr_u *)&local_248[176] = &local_2c8[4];
    *(uint32_u *)&local_248[184] = 0xefe31adc;
    *(ptr_u *)&local_248[192] = &local_2c8[8];
    v38 = ((struct s_1427bb3b0_46 *)(*(ptr_u *)&local_2a8[32]));
    *(uint32_u *)&local_248[200] = 0x2138fd87;
    *(ptr_u *)&local_248[208] = &local_2c8[12];
    *(uint32_u *)&local_248[216] = 0x2cd31b46;
    *(ptr_u *)&local_248[224] = &local_27c;
    *(uint32_u *)&local_248[232] = 0x8617a3cf;
    *(ptr_u *)&local_248[240] = &local_24c;
    *(uint32_u *)&local_248[4] = 15;
    *(ptr_u *)local_260 = local_248;
    sub_144eb70b0(local_260, v33, v38);
    v39 = ((struct s_14278f750_35 *)(*(ptr_u *)&local_2c8[24]));
    v40 = local_24c != 0;
    v41 = (struct s_142790680_0 *)a10;
    v42 = (void *)((uint32_t)v37 != 2 ? (v40 ? (uint64_t)v39 + 128 : (uint64_t)v39 + 48) + (uint64_t)(uint32_t)v37 * 40 : 0);
    v43 = a11;
    *(ptr_u *)&local_2a8[32] = v42;
    v44 = sub_142790680(v41, v36, v42, v33, v43);
    v45 = v44;
    if (__builtin_expect(!!((uint8_t)v44 == 0), 1)) {
        v46 = a2->f0x0_32;
        if (__builtin_expect(!!(v46 == 0), 0)) {
            v36 = NULL;
        } else {
            v47 = local_2d4;
            v48 = (void *)a2->f0x8_64;
            v49 = v46 - 1;
            v50 = (uint8_t)v47 & 0x7f;
            v51 = v47 >> 7;
            for (;;) {
                v52 = v51 & v49;
                v53 = ((char *)(v48)) + (uint64_t)v52 * 1680;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = ((char *)(v53)) + 16;
                    v57 = (uint16_t)v55;
                    do {
                        v58 = ctz32(v57);
                        if (*(uint32_u *)(((char *)(v56)) + (uint64_t)v58 * 104) != v47) goto continue_14278fcc9;
                        v59 = (v52 << 4) | v58;
                        if (v59 == -1) {
                            v36 = NULL;
                            goto break_b50;
                        }
                        v60 = v59 >> 4;
                        *(uint8_t *)local_2d8 = v44;
                        v61 = v60;
                        v62 = v58 & 0xf;
                        v63 = v46;
                        for (;;) {
                            v64 = v60;
                            v65 = v64 * 1680;
                            v66 = ((char *)(v48)) + v65;
                            v67 = *(uint128_t *)v66;
                            v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                            v69 = v68 == 0 ? 16 : ctz32(v68);
                            if (__builtin_expect(!!(v60 != v61), 0)) {
                                if (v69 == 0) break;
                                *(ptr_u *)&local_2c8[16] = v48;
                                v70 = v63 + 0x1ffffff;
                                v71 = ((struct s_141910210_0 *)(((char *)(v66)) + 16));
                                v72 = 0;
                                while ((v73 = (v71->f0x0_32 >> 7) & v70, (v61 < v73 ? (uint32_t)v63 : 0) + (v61 - v73) > v60 - v73 + (v60 < v73 ? (uint32_t)v63 : 0))) {
                                    v72 = v72 + 1;
                                    if (v69 == v72) {
                                        v74 = v69;
                                        v48 = *(ptr_u *)&local_2c8[16];
                                        v39 = ((struct s_14278f750_35 *)(*(ptr_u *)&local_2c8[24]));
                                        v45 = ((uint64_t)v69 & 0xffffffffffffff00) | *(uint8_t *)local_2d8;
                                        goto L_b40;
                                    }
                                    v71 = ((struct s_141910210_0 *)(((char *)((void *)v71)) + 104));
                                }
                                v75 = v62;
                                v39 = ((struct s_14278f750_35 *)(*(ptr_u *)&local_2c8[24]));
                                v45 = ((uint64_t)v69 & 0xffffffffffffff00) | *(uint8_t *)local_2d8;
                                v76 = *(uint64_u *)&local_2c8[16] + (uint64_t)v61 * 1680;
                                *(uint8_t *)(v75 + v76) = *(uint8_t *)(((char *)(v66)) + v72);
                                v77 = v75 * 104 + v76;
                                *(uint64_u *)(v77 + 112) = v71->f0x60_64;
                                v78 = *(v256_u *)v71;
                                v79 = *(v256_u *)(((char *)((void *)v71)) + 32);
                                *(v256_u *)(v77 + 80) = *(v256_u *)(((char *)((void *)v71)) + 64);
                                *(v256_u *)(v77 + 48) = v79;
                                *(v256_u *)(v77 + 16) = v78;
                                v48 = (void *)a2->f0x8_64;
                                v66 = ((char *)(v48)) + v65;
                                v80 = *(uint128_t *)v66;
                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                v74 = v81 == 0 ? 16 : ctz32(v81);
                            } else {
                                v74 = v69;
                                v72 = v62;
                            }
                            v82 = v74 - 1;
                            if (v82 != (uint32_t)v72) {
                                v83 = (uint32_t)v72;
                                *(uint8_t *)(((char *)(v66)) + v83) = *(uint8_t *)(((char *)(v66)) + v82);
                                v84 = ((char *)(v66)) + (uint64_t)v82 * 104;
                                v85 = ((char *)(v66)) + v83 * 104;
                                *(uint64_u *)(((char *)(v85)) + 112) = *(uint64_u *)(((char *)(v84)) + 112);
                                v86 = *(v256_u *)(((char *)(v84)) + 16);
                                v87 = *(v256_u *)(((char *)(v84)) + 48);
                                *(v256_u *)(((char *)(v85)) + 80) = *(v256_u *)(((char *)(v84)) + 80);
                                *(v256_u *)(((char *)(v85)) + 48) = v87;
                                *(v256_u *)(((char *)(v85)) + 16) = v86;
                                v48 = (void *)a2->f0x8_64;
                                v61 = v64;
                                v62 = v82;
                            } else {
                                v61 = v64;
                                v62 = v72;
                            }
                        L_b40:
                            if ((uint32_t)v74 != 16) break;
                            v88 = a2->f0x0_32;
                            v60 = (v60 + 1) & (v88 - 1);
                            v63 = v88;
                        }
                        *(uint8_t *)(((char *)(v48)) + (uint64_t)v61 * 1680 + v62) = 128;
                        a2->f0x4_32 = a2->f0x4_32 - 1;
                        v36 = NULL;
                        goto break_b50;
                    continue_14278fcc9:
                        v89 = (v57 - 1) & v57;
                        v57 = v89;
                    } while (v57 != 0);
                }
                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                    v36 = NULL;
                    break;
                }
                v51 = v52 + 1;
            }
        }
    } else {
        *(uint8_t *)(v35 + 112) = v40;
    }
break_b50:
    v90 = *(uint32_u *)local_2a8;
    v91 = v90 == 0;
    if (!v91) {
        v92 = v39->f0x2ac_32;
        if (v92 != 0) {
            v93 = (void *)v39->f0x2b0_64;
            v94 = (uint64_t)v92 << 2;
            v95 = *(uint32_u *)(a10 + 84);
            v96 = v93;
            v97 = v94;
            for (;;) {
                if (*(uint32_u *)v96 != v95) goto continue_14278ffb2;
                v98 = (uint64_t)v96 - (uint64_t)v93;
                if (__builtin_expect(!!((uint32_t)(v98 >> 2) != -1), 0)) {
                    v99 = v98 >> 2;
                    break;
                }
            L_b57:
                v100 = (uint8_t)sub_142790890(v90);
                if (v100 == 0) {
                    v101 = v93;
                    v102 = v94;
                    do {
                        if (*(uint32_u *)v101 == 0x378ad10c) {
                            v103 = (uint64_t)v101 - (uint64_t)v93;
                            if ((uint32_t)(v103 >> 2) == -1) break;
                            v99 = v103 >> 2;
                            goto break_b89;
                        }
                        v101 = ((char *)(v101)) + 4;
                        v102 = v102 - 4;
                    } while (v102 != 0);
                    v104 = v93;
                    while (*(uint32_u *)v104 != 0x84533f51) {
                        if (v94 == 4) goto L_b93;
                        v104 = ((char *)(v104)) + 4;
                        v94 = v94 - 4;
                    }
                } else if (v100 == 2) {
                    v105 = v93;
                    v106 = v94;
                    do {
                        if (*(uint32_u *)v105 == 0x44925bfd) {
                            v107 = (uint64_t)v105 - (uint64_t)v93;
                            if ((uint32_t)(v107 >> 2) == -1) break;
                            v99 = v107 >> 2;
                            goto break_b89;
                        }
                        v105 = ((char *)(v105)) + 4;
                        v106 = v106 - 4;
                    } while (v106 != 0);
                    v104 = v93;
                    while (*(uint32_u *)v104 != 0x58c5c99c) {
                        if (v94 == 4) goto L_b93;
                        v104 = ((char *)(v104)) + 4;
                        v94 = v94 - 4;
                    }
                } else {
                    if (v100 != 1) goto L_b93;
                    v108 = v93;
                    v109 = v94;
                    do {
                        if (*(uint32_u *)v108 == 0x3817131d) {
                            v110 = (uint64_t)v108 - (uint64_t)v93;
                            if ((uint32_t)(v110 >> 2) == -1) break;
                            v99 = v110 >> 2;
                            goto break_b89;
                        }
                        v108 = ((char *)(v108)) + 4;
                        v109 = v109 - 4;
                    } while (v109 != 0);
                    v111 = v93;
                    v112 = v94;
                    do {
                        if (*(uint32_u *)v111 == 0x110a4625) {
                            v113 = (uint64_t)v111 - (uint64_t)v93;
                            if ((uint32_t)(v113 >> 2) == -1) break;
                            v99 = v113 >> 2;
                            goto break_b89;
                        }
                        v111 = ((char *)(v111)) + 4;
                        v112 = v112 - 4;
                    } while (v112 != 0);
                    v104 = v93;
                    while (*(uint32_u *)v104 != 0xac82ad6b) {
                        if (v94 == 4) goto L_b93;
                        v104 = ((char *)(v104)) + 4;
                        v94 = v94 - 4;
                    }
                }
                v114 = (uint64_t)v104 - (uint64_t)v93;
                if ((uint32_t)(v114 >> 2) == -1) goto L_b93;
                v99 = v114 >> 2;
                break;
            continue_14278ffb2:
                if (v97 == 4) goto L_b57;
                v96 = ((char *)(v96)) + 4;
                v97 = v97 - 4;
            }
        break_b89:
            if (v99 < v92 - 1) {
                v115 = *(uint32_u *)(((char *)(v93)) + ((uint64_t)v99 << 2) + 4);
                if (sub_140874610(v115) != 0) {
                    *(uint32_u *)local_248 = 0;
                    if (__builtin_expect(!!((uint8_t)sub_143e49580(v115, local_248) != 0), 0)) {
                        *(uint32_u *)&local_2a8[4] = *(uint32_u *)local_248;
                        goto L_b100;
                    }
                }
            }
        }
    L_b93:
        v116 = *(uint32_u *)local_274;
        if (v116 == 0) {
            v117 = 0;
        } else if (sub_140874610(v116) == 0) {
            v117 = 0;
        } else {
            *(uint32_u *)local_248 = 0;
            v117 = sub_143e49580(v116, local_248);
            if ((uint8_t)v117 != 0) {
                *(uint32_u *)&local_2a8[4] = *(uint32_u *)local_248;
            }
        }
        v118 = local_278;
        if (((v118 == 0) | (uint8_t)v117) == 0) {
            *(uint32_u *)&local_2a8[4] = v118;
        }
    }
L_b100:
    v119 = v39->f0x2cc_32;
    if (v119 != 0) {
        v120 = (void *)v39->f0x2d0_64;
        v121 = *(uint32_u *)(a10 + 84);
        v122 = v120;
        v123 = (uint64_t)v119 << 2;
        while (*(uint32_u *)v122 != v121) {
            if (v123 == 4) goto L_b107;
            v122 = ((char *)(v122)) + 4;
            v123 = v123 - 4;
        }
        v124 = (uint64_t)v122 - (uint64_t)v120;
        v125 = (v124 >> 2) + 1;
        if (__builtin_expect(!!(((v125 < v119) & ((int32_t)(uint32_t)(v124 >> 2) > -1)) == 1), 0)) {
            *(uint32_u *)&local_2a8[24] = *(uint32_u *)(((char *)(v120)) + ((uint64_t)v125 << 2));
        }
    }
L_b107:
    if (__builtin_expect(!!(!v91), 1)) {
        v126 = v39->f0x28_16;
        v127 = (void *)v39->f0x20_64;
        if (v126 != v39->f0x2a_16) {
            v128 = v126;
            v129 = v127;
        } else {
            v130 = (uint64_t)v126 + 16;
            v129 = (void *)sub_144d9c140(4, v126 + (v130 * 9 + v130 * 18) + 16);
            if (v126 != 0) {
                memcpy(v129, v127, (uint64_t)v126 * 9 + (uint64_t)v126 * 18 + v126);
            }
            v131 = (uint64_t)v126 * 9 + (uint64_t)v126 * 18 + v126 + (uint64_t)v129;
            if (v129 != NULL) {
                *(uint128_u *)(v131 + 12) = 0;
                *(uint128_u *)v131 = 0;
            }
            v39 = ((struct s_14278f750_35 *)(*(ptr_u *)&local_2c8[24]));
            *(uint128_u *)(v131 + 28) = 0;
            *(v256_u *)(v131 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 68) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 124) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 152) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 180) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 236) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 264) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 292) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 320) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 348) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 376) = v256(0, 0, 0, 0);
            *(v256_u *)(v131 + 404) = v256(0, 0, 0, 0);
            *(uint128_u *)(v131 + 432) = 0;
            if (v127 != NULL) {
                sub_144d9c130(((uint64_t)(v127)));
            }
            v39->f0x2a_16 = v130;
            v39->f0x20_64 = (uint64_t)v129;
            v128 = v39->f0x28_16;
            v45 = v45;
        }
        v132 = (uint16_t)v128;
        v39->f0x28_16 = v128 + 1;
        v133 = ((char *)(v129)) + (v132 * 9 + v132 * 18 + v132);
        *(uint128_u *)(((char *)(v133)) + 12) = *(uint128_u *)&local_2a8[12];
        *(uint128_u *)v133 = *(uint128_t *)local_2a8;
    }
    sub_1427908d0(((struct s_140003fc0_0 *)(((char *)((void *)v39)) + 320)), ((struct s_1400155c0_1 *)(local_248)), &local_2d4);
    v134 = *(uint32_u *)&local_248[12];
    v135 = v134 & 0xf;
    v136 = v134 >> 4;
    if (*(uint8_t *)&local_248[16] == 0) {
        v138 = local_2d4;
        v137 = *(ptr_u *)local_248;
    } else {
        v137 = *(ptr_u *)local_248;
        v140 = v136 * 1168 + (uint64_t)v137 + v135 * 72;
        v139 = local_2d4;
        *(uint32_u *)(v140 + 16) = v139;
        *(uint64_u *)(v140 + 24) = 0;
        *(uint32_u *)(v140 + 32) = 0;
        *(uint64_u *)(v140 + 40) = 0;
        *(uint32_u *)(v140 + 48) = 0;
        *(uint64_u *)(v140 + 56) = 0;
        *(uint32_u *)(v140 + 64) = 0;
        *(uint64_u *)(v140 + 72) = 0;
        *(uint32_u *)(v140 + 80) = 0;
        v138 = v139;
    }
    v141 = ((char *)(v137)) + v136 * 1168 + v135 * 72 + 24;
    sub_14278ef10(((struct s_140003fc0_0 *)(a7)), ((struct s_140003fc0_0 *)(a8)), v39->f0x10c_8, v138, *(uint32_u *)&local_2d0[4]);
    if ((uint8_t)v45 == 0) {
        sub_14278f260(v141, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_274[4])), ((struct s_140003fc0_0 *)(a5)), a6, v39->f0x10c_8, v138);
    } else {
        v142 = *(uint64_u *)(v36->f0x0_64 + 16);
        if (v142 != 0) {
            v143 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v142 % *(uint32_u *)&g_14a92e798) << 2));
            v144 = *(ptr_u *)&g_14a92e780;
            v145 = v143;
            while (v145 != -1) {
                v146 = ((char *)(v144)) + ((uint64_t)v145 << 4);
                if (*(uint64_u *)v146 != v142) goto continue_142790472;
                if ((~*(uint32_u *)(((char *)(v146)) + 8) & 0x3fffff) == 0) break;
                v39->f0xfb_8 = v39->f0xfb_8 | 2;
                break;
            continue_142790472:
                v147 = *(uint32_u *)(((char *)(v146)) + 12);
                v145 = v147;
            }
        }
        sub_14278cff0(v141, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_274[4])), *(uint64_u *)&local_274[12], a5, a6, a9, v39->f0x10c_8, a10, ((uint64_t)(v36)), ((uint64_t)(local_2a8)), *(uint64_u *)&local_2a8[32], *(uint32_u *)local_2d0, ((uint64_t)(local_2c8)), local_27c);
    }
    v148 = *(uint32_u *)local_2d0;
    if (v148 != 0) {
        sub_142bc4950(local_248, v148);
        v149 = *(uint32_u *)local_248;
        if ((~v149 & 0xfffffff) != 0) {
            v39->f0x0_32 = v149;
        }
    }
    sub_142bc4bf0(local_248, *(uint32_u *)local_2c8);
    v150 = *(uint32_u *)local_248;
    if ((~v150 & 0x3fffff) != 0) {
        v151 = v150;
    } else {
        v151 = v39->f0x4_32;
    }
    v39->f0x4_32 = v151;
    sub_142bc4bf0(local_260, *(uint32_u *)&local_2c8[4]);
    v152 = *(uint32_u *)local_260;
    if ((~v152 & 0x3fffff) != 0) {
        v153 = v152;
    } else {
        v153 = v39->f0x8_32;
    }
    v39->f0x8_32 = v153;
    sub_142bc4bf0(&local_250, *(uint32_u *)&local_2c8[8]);
    v154 = local_250;
    if ((~v154 & 0x3fffff) != 0) {
        v155 = v154;
    } else {
        v155 = v39->f0xc_32;
    }
    v39->f0xc_32 = v155;
    sub_142bc4bf0(&local_254, *(uint32_u *)&local_2c8[12]);
    v156 = local_254;
    if ((~v156 & 0x3fffff) != 0) {
        v157 = v156;
    } else {
        v157 = v39->f0x10_32;
    }
    v39->f0x10_32 = v157;
    return;
}

int32_t sub_142790680(struct s_142790680_0 *a1, struct s_142790680_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    struct s_142790680_32 *v1;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v13, v14;
    uint32_t v3, v5, v8, v10;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149dc62c8));
    v2 = sub_14257fe90(v1->f0x0_32, ((void *)(v1->f0x8_64)), a1->f0x10_64);
    a2->f0x0_64 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_14257ff60(v1, a1->f0x18_64, 0);
        a2->f0x10_64 = v4;
        if (v4 == 0 && a1->f0x58_32 == 0) {
            return 0;
        }
        v5 = a5;
        sub_143e4d790(a1, &local_40);
        a2->f0x8_64 = sub_14257fe90(v1->f0x0_32, ((void *)(v1->f0x8_64)), local_40);
        a2->f0x18_64 = sub_14257ff60(v1, a1->f0x20_64, 1);
        if (a3 != NULL) {
            v6 = sub_143e495e0(a1->f0x3c_32, a1->f0x50_32, v5, a4);
            if (v6 != 0) {
                *(v256_u *)(((char *)(a3)) + 8) = *(v256_u *)(v6 + 8);
                a2->f0x18_64 = 0;
                goto L_142790786;
            }
        }
        sub_1402e5260(a1, local_60, v5);
        v7 = *(uint64_u *)local_60;
        if (v7 != 0) {
            a2->f0x18_64 = sub_14257ff60(v1, v7, 1);
        }
    L_142790786:
        a2->f0x20_64 = sub_14257ff60(v1, a1->f0x28_64, 2);
        v8 = a1->f0x5c_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)v8 << 32) | ((uint32_t)a1->f0x60_8 << 16) | a1->f0x62_8 | ((uint32_t)a1->f0x61_8 << 8);
        }
        a2->f0x50_64 = v9;
        v10 = a1->f0x58_32;
        if (v10 != 0) {
            a2->f0x48_32 = v10;
        }
        sub_1451a4470(((struct s_140007b80_0 *)(local_60)), a1);
        v11 = *(uint64_u *)local_60;
        if (v11 != 0) {
            a2->f0x28_64 = sub_14257ff60(v1, v11, 3);
        }
        v12 = *(uint64_u *)&local_60[8];
        if (v12 != 0) {
            a2->f0x30_64 = sub_14257ff60(v1, v12, 3);
        }
        sub_143e45e40(&local_48, a1->f0x3c_32, a1->f0x50_32, 0x1a271de4, a4);
        v13 = local_48;
        if (v13 != 0) {
            a2->f0x38_64 = v13;
        }
        sub_143e45e40(&local_50, a1->f0x3c_32, a1->f0x50_32, 0x1d543995, a4);
        v14 = local_50;
        if (v14 != 0) {
            a2->f0x40_64 = v14;
        }
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int32_t sub_142790890(uint32_t a1)
{
    uint32_t v1;
    struct s_142790890_32 *v2;

    v1 = *(uint32_u *)&g_14a9d7700;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142790890_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9d76f8 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142790890_32 *)v2->f0x108_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0xc_8;
}

void sub_1427908d0(struct s_1427908d0_0 *a1, struct s_1427908d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 1168;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 72) != v2) goto continue_14279094c;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 1168 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14279094c:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1168 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142790a50(a1, v21 << 1);
    }
    return;
}

void sub_142790a50(struct s_142790a50_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;
    v256_t v28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1168;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1168;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1168 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 72;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1168;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 72;
            *(uint64_u *)(((char *)(v27)) + 80) = *(uint64_u *)(((char *)(v19)) + 64);
            v28 = *(v256_u *)v19;
            *(v256_u *)(((char *)(v27)) + 48) = *(v256_u *)(((char *)(v19)) + 32);
            *(v256_u *)(((char *)(v27)) + 16) = v28;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1168;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142790c00(struct s_142790c00_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v9, v18, v20, v22, v29, v32, v33, v34, v35, v36, v37, v38, v39, v41, v47, v48, v51, v58,
        v59;
    uint64_t v2, v3, v4, v8, v11, v12, v14, v19, v23, v24, v25, v26, v27, v28, v30, v54, v56, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v5, *v7, *v40, *v46, *v57;
    uint8_t v6, v21, v43, v60;
    int32_t v10;
    struct s_142790c00_32 *v13;
    struct s_142790c00_33 *v15;
    struct s_142790c00_34 *v16;
    struct s_142790c00_35 *v17;
    uint128_t v31;
    struct s_142790c00_36 *v42;
    struct s_142790c00_37 *v44;
    struct s_142790c00_38 *v45;
    struct s_142790c00_39 *v49;
    struct s_142790c00_41 *v50;
    uint16_t v52;
    struct s_142790c00_40 *v53, *v55;
    uint8_t local_b8[48];
    uint8_t local_88[48];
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
    local_58 = xmm6;
    v1 = a1->f0x114_32;
    v2 = (uint64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_b8 - v2;
    *(ptr_u *)&local_88[32] = a1;
    *(uint64_u *)&local_88[16] = v3;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x118_64;
        v6 = a1->f0x10c_8;
        v7 = ((char *)(v5)) + (uint64_t)v1 * 24;
        v8 = v3;
        v4 = 0;
        do {
            *(uint32_u *)v8 = 0;
            *(ptr_u *)(v8 + 8) = v5;
            sub_143e493d0(local_88, v6, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 8));
            v9 = *(uint32_u *)local_88;
            if (v9 == 0) goto continue_142790ca4;
            v10 = (uint32_t)sub_143e46520(v9);
            if (v10 >= 1) {
                *(uint32_u *)v8 = v10;
            }
        continue_142790ca4:
            v5 = ((char *)(v5)) + 24;
            v4 = v4 + 1;
            v8 = v8 + 16;
        } while (v5 != v7);
    }
    v11 = (uint32_t)v4;
    v12 = v3 + (v11 << 4);
    v13 = ((struct s_142790c00_32 *)(*(ptr_u *)&local_88[16]));
    *(uint64_u *)&local_b8[40] = v12;
    sub_1427913e0(((struct s_1427913e0_0 *)(v13)), ((void *)(v12)), v11);
    __chkstk();
    v14 = v3 - 5120;
    *(uint64_u *)v14 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)v14)) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 5040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 5040))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4960) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4960))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4880) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4880))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4800) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4800))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4720) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4720))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4640) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4640))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4560) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4560))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4480) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4480))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4400) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4400))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4320) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4320))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4240) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4240))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4160) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4160))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4080) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4080))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 4000) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 4000))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3920) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3920))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3840) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3840))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3760) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3760))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3680) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3680))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3600) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3600))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3520) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3520))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3440) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3440))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3360) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3360))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3280) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3280))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3200) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3200))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3120) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3120))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 3040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 3040))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2960) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2960))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2880) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2880))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2800) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2800))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2720) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2720))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2640) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2640))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2560) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2560))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2480) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2480))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2400) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2400))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2320) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2320))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2240) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2240))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2160) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2160))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2080) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2080))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 2000) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 2000))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1920) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1920))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1840) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1840))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1760) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1760))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1680) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1680))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1600) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1600))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1520) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1520))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1440) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1440))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1360) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1360))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1280) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1280))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1200) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1200))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1120) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1120))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 1040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 1040))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 960) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 960))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 880) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 880))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 800) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 800))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 720) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 720))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 640) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 640))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 560) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 560))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 480) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 480))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 400) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 400))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 320) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 320))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 240) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 240))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 160) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 160))) + 8) = 0x8080808080808080;
    *(uint64_u *)(v3 - 80) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)(v3 - 80))) + 8) = 0x8080808080808080;
    __chkstk();
    *(uint64_u *)&local_88[8] = v3 - 7168;
    if ((uint32_t)v4 != 0) {
        *(uint32_u *)&local_88[44] = 0;
        *(uint64_u *)&local_88[24] = 0;
        do {
            v15 = (struct s_142790c00_33 *)v13->f0x8_64;
            v16 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_88[32]));
            *(ptr_u *)&local_b8[32] = v13;
            v17 = (struct s_142790c00_35 *)sub_143e49430(v16->f0x10c_8, v15->f0x0_32, v15->f0x8_32);
            if (v17 == NULL) goto continue_b28;
            v18 = v17->f0x4_32;
            if (v18 == 0) goto continue_b28;
            v19 = v17->f0x8_64;
            *(uint64_u *)&local_b8[24] = v19 + ((uint64_t)v18 << 2);
            do {
                v20 = *(uint32_u *)v19;
                *(uint64_u *)&local_b8[16] = v19;
                v21 = (uint8_t)v20 & 0x7f;
                *(uint32_u *)&local_88[4] = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
                v22 = (uint32_t)*(uint64_u *)&local_88[24] << 1;
                v23 = mulhi_u64((uint64_t)(v22 < 17 ? 16 : v22) * 100 + 86, 0x2f149902f149903) - 1;
                v24 = (v23 >> 1) | v23;
                v25 = (v24 >> 2) | v24;
                v26 = (v25 >> 4) | v25;
                v27 = (v26 >> 8) | v26;
                v28 = (v27 >> 16) | v27;
                *(uint64_u *)&local_b8[8] = (((v28 >> 32) | v28) + 1) >> 4;
                v29 = (v20 >> 7) & 0x3f;
                for (;;) {
                    v30 = v14 + (uint64_t)v29 * 80;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            if (*(uint32_u *)(v30 + ((uint64_t)ctz32(v33) << 2) + 16) == v20) goto break_b27;
                            v34 = (v33 - 1) & v33;
                            v33 = v34;
                        } while (v33 != 0);
                    }
                    v35 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    if (v35 == 0) goto continue_1427910a1;
                    if (*(uint32_u *)&local_88[24] == 890) {
                        __trap("bp");
                    }
                    v36 = ctz32(v35);
                    v37 = (v29 << 4) | v36;
                    *(uint8_t *)(v30 + v36) = *(uint32_u *)&local_88[4];
                    if (__builtin_expect(!!(v37 == 1024), 1)) {
                        v38 = v37;
                    } else {
                        v38 = v37;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v38 & 0xf) + ((uint64_t)(v38 >> 4) * 80 + v14)))) break;
                            if (v38 == 1023) {
                                v38 = 1024;
                                break;
                            }
                            v38 = v38 + 1;
                        }
                    }
                    v39 = *(uint32_u *)&local_88[44];
                    v40 = *(ptr_u *)&local_88[8];
                    *(uint64_u *)&local_88[24] = (uint32_t)*(uint64_u *)&local_88[24] + 1;
                    *(uint32_u *)((uint64_t)(v38 >> 4) * 80 + v14 + ((uint64_t)(v38 & 0xf) << 2) + 16) = v20;
                    *(uint32_u *)&local_88[44] = v39 + 1;
                    *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2)) = v20;
                    break;
                continue_1427910a1:
                    v29 = (v29 + 1) & 0x3f;
                }
            break_b27:
                v19 = *(uint64_u *)&local_b8[16] + 4;
            } while (v19 != *(uint64_u *)&local_b8[24]);
        continue_b28:
            v13 = (struct s_142790c00_32 *)(*(uint64_u *)&local_b8[32] + 16);
        } while ((uint64_t)v13 != *(uint64_u *)&local_b8[40]);
        v41 = *(uint32_u *)&local_88[44];
        v42 = ((struct s_142790c00_36 *)(*(ptr_u *)&local_88[16]));
        if (v41 != 0) {
            *(uint64_u *)&local_88[24] = *(uint64_u *)&local_88[8] + ((uint64_t)v41 << 2);
            v43 = 0;
            do {
                v44 = (struct s_142790c00_37 *)v42->f0x8_64;
                v45 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_88[32]));
                v46 = *(ptr_u *)&local_88[8];
                *(ptr_u *)&local_88[16] = v42;
                v47 = v44->f0x0_32;
                v43 = v45->f0x10c_8;
                do {
                    v48 = *(uint32_u *)v46;
                    v49 = (struct s_142790c00_39 *)sub_143e49850(v47, v44->f0x8_32, v43);
                    if (v49 == NULL) {
                        v50 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_88[32]));
                        v51 = v48;
                    } else {
                        v52 = v49->f0x18_16;
                        if (v52 == 0) {
                            v50 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_88[32]));
                            v51 = v48;
                        } else {
                            v53 = (struct s_142790c00_40 *)v49->f0x10_64;
                            v54 = v52;
                            v55 = v53;
                            do {
                                v56 = v54 >> 1;
                                v57 = ((char *)((void *)v55)) + (v56 << 3);
                                v58 = *(uint32_u *)v57;
                                v54 = v58 >= v48 ? v56 : ~v56 + v54;
                                v55 = (struct s_142790c00_40 *)(v58 < v48 ? (uint64_t)v57 + 8 : (uint64_t)v55);
                            } while ((int64_t)v54 > 0);
                            if ((uint64_t)v55 == (uint64_t)v53 + ((uint64_t)v52 << 3)) {
                                v50 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_88[32]));
                                v51 = v48;
                            } else {
                                v50 = ((struct s_1400b70d0_34 *)(*(ptr_u *)&local_88[32]));
                                if (v55->f0x0_32 != v48) {
                                    v51 = v48;
                                } else {
                                    v51 = v55->f0x4_32;
                                }
                            }
                        }
                    }
                    v59 = v44->f0x0_32;
                    v60 = v50->f0x10c_8;
                    v43 = v60;
                    if ((uint8_t)sub_143e47940(v60, v59, v51) != 0) {
                        v44->f0x8_32 = v51;
                        break;
                    }
                    v46 = ((char *)(v46)) + 4;
                    v47 = v59;
                } while ((uint64_t)v46 != *(uint64_u *)&local_88[24]);
                v42 = (struct s_142790c00_36 *)(*(uint64_u *)&local_88[16] + 16);
            } while ((uint64_t)v42 != *(uint64_u *)&local_b8[40]);
        }
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v61 = v14 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v14 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v14 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v14 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v14 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v14 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v14 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v14 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v14 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v14 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v14 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v14 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v14 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v14 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v14 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v14 = v14 + 80;
    } while (v14 != v3);
    return;
}

void sub_1427913e0(struct s_1427913e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v25, v27, v37, v38, v42, v43, v47;
    void *v2, *v9, *v16, *v17, *v18, *v29, *v30, *v31, *v32, *v36, *v39, *v45, *v48, *v50, *v54, *v57,
        *v61, *v65, *v66;
    int64_t v3, v15, v20, v21, v22, v23, v24, v26, v28, v33;
    uint32_t v10, v19, v34, v35, v40, v41, v44, v46, v49, v51, v52, v53, v58, v59, v62, v63, v69;
    struct s_1427913e0_0 *v55, *v56, *v67, *v68, *v70, *v71;
    bool v60, v64;
    uint8_t local_58[16];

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
                    v10 = *(uint32_u *)v9;
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(((char *)(v9)) + 12);
                    *(uint64_u *)local_58 = *(uint64_u *)(((char *)(v9)) + 4);
                    if (v3 > (int64_t)v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + (v14 << 4)) <= *(uint32_u *)(((char *)((void *)a1)) + (v11 << 4))) {
                                v11 = v14;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v12 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v11 = v4;
                    }
                    if ((int64_t)v11 >= v3) {
                        for (;;) {
                            v15 = (int64_t)(v11 - 1) >> 1;
                            v16 = ((char *)((void *)a1)) + (v15 << 4);
                            if (*(uint32_u *)v16 <= v10) break;
                            *(uint128_u *)(((char *)((void *)a1)) + (v11 << 4)) = *(uint128_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                break;
                            }
                            v11 = v15;
                        }
                    }
                    v17 = ((char *)((void *)a1)) + (v11 << 4);
                    *(uint32_u *)v17 = v10;
                    *(uint64_u *)(((char *)(v17)) + 4) = *(uint64_u *)local_58;
                    *(uint32_u *)(((char *)(v17)) + 12) = *(uint32_u *)&local_58[8];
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
                    v18 = ((char *)(a2)) - 16;
                    v19 = *(uint32_u *)v18;
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(((char *)(a2)) - 4);
                    *(uint64_u *)local_58 = *(uint64_u *)(((char *)(a2)) - 12);
                    *(uint128_u *)v18 = *(uint128_u *)a1;
                    v20 = (uint64_t)v18 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + (v26 << 4)) <= *(uint32_u *)(((char *)((void *)a1)) + (v23 << 4))) {
                                v23 = v26;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v24 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v22 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b105;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = ((char *)((void *)a1)) + (v28 << 4);
                        if (*(uint32_u *)v29 <= v19) break;
                        *(uint128_u *)(((char *)((void *)a1)) + (v23 << 4)) = *(uint128_u *)v29;
                        if (__builtin_expect(!!(v27 <= 1), 1)) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b105:
                    v30 = ((char *)((void *)a1)) + (v23 << 4);
                    *(uint32_u *)v30 = v19;
                    *(uint64_u *)(((char *)(v30)) + 4) = *(uint64_u *)local_58;
                    *(uint32_u *)(((char *)(v30)) + 12) = *(uint32_u *)&local_58[8];
                    if (v20 <= 16) {
                        return;
                    }
                    a2 = v18;
                }
            }
            v31 = ((char *)(a2)) - 16;
            v32 = ((char *)((void *)a1)) + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 < 41) {
                v34 = *(uint32_u *)v32;
                if (v34 <= a1->f0x0_32) {
                    v35 = v34;
                } else {
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    v35 = *(uint32_u *)v32;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                }
                if (*(uint32_u *)v31 <= v35) {
                    v36 = v32;
                } else {
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (*(uint32_u *)v32 <= a1->f0x0_32) {
                        v36 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v36 = v32;
                    }
                }
            } else {
                v37 = (uint64_t)(v33 + 1) >> 3;
                v38 = v37 << 4;
                v39 = ((char *)((void *)a1)) + v38;
                v40 = *(uint32_u *)v39;
                if (v40 <= a1->f0x0_32) {
                    v41 = v40;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v41 = *(uint32_u *)v39;
                }
                v42 = v37 << 5;
                v43 = v42 + (uint64_t)a1;
                if (*(uint32_u *)v43 > v41) {
                    *(uint128_u *)v43 = *(uint128_u *)v39;
                    *(uint128_t *)local_58 = *(uint128_u *)v43;
                    *(uint128_u *)v39 = *(uint128_t *)local_58;
                    if (*(uint32_u *)v39 > a1->f0x0_32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v44 = *(uint32_u *)v32;
                v45 = ((char *)(v32)) - v38;
                if (v44 <= *(uint32_u *)v45) {
                    v46 = v44;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = *(uint128_t *)local_58;
                    v46 = *(uint32_u *)v32;
                }
                v47 = v38 + (uint64_t)v32;
                if (*(uint32_u *)v47 > v46) {
                    *(uint128_u *)v47 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v47;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (*(uint32_u *)v32 > *(uint32_u *)v45) {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = *(uint128_t *)local_58;
                    }
                }
                v48 = ((char *)(v31)) + (-v37 << 4);
                v49 = *(uint32_u *)v48;
                v50 = ((char *)(v31)) - v42;
                if (v49 <= *(uint32_u *)v50) {
                    v51 = v49;
                } else {
                    *(uint128_u *)v48 = *(uint128_u *)v50;
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    v51 = *(uint32_u *)v48;
                    *(uint128_u *)v50 = *(uint128_t *)local_58;
                }
                if (*(uint32_u *)v31 > v51) {
                    *(uint128_u *)v31 = *(uint128_u *)v48;
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v48 = *(uint128_t *)local_58;
                    if (*(uint32_u *)v48 > *(uint32_u *)v50) {
                        *(uint128_t *)local_58 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_t *)local_58;
                    }
                }
                v52 = *(uint32_u *)v32;
                if (v52 <= *(uint32_u *)v39) {
                    v53 = v52;
                } else {
                    *(uint128_u *)v32 = *(uint128_u *)v39;
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    v53 = *(uint32_u *)v32;
                    *(uint128_u *)v39 = *(uint128_t *)local_58;
                }
                if (*(uint32_u *)v48 <= v53) {
                    v36 = v32;
                } else {
                    *(uint128_u *)v48 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (*(uint32_u *)v32 <= *(uint32_u *)v39) {
                        v36 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_t *)local_58;
                        v36 = v32;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v54 = ((char *)(v36)) - 16;
                if (*(uint32_u *)v36 != *(uint32_u *)v54) break;
                v36 = v54;
            }
            v55 = ((struct s_1427913e0_0 *)(((char *)(v32)) + 16));
            while ((uint64_t)v55 < (uint64_t)a2) {
                if (*(uint32_u *)v36 != v55->f0x0_32) break;
                v55 = ((struct s_1427913e0_0 *)(((char *)((void *)v55)) + 16));
            }
            v56 = v55;
            v57 = v36;
            for (;;) {
                if ((uint64_t)v55 < (uint64_t)a2) {
                    v58 = *(uint32_u *)v36;
                    v59 = v55->f0x0_32;
                    v60 = v58 < v59;
                    if (v58 <= v59) {
                        if (v60) goto L_b42;
                        if (v55 != v56) {
                            *(uint128_u *)v56 = *(uint128_u *)v55;
                            *(uint128_t *)local_58 = *(uint128_u *)v56;
                            *(uint128_u *)v55 = *(uint128_t *)local_58;
                        }
                        v56 = ((struct s_1427913e0_0 *)(((char *)((void *)v56)) + 16));
                    }
                    v55 = ((struct s_1427913e0_0 *)(((char *)((void *)v55)) + 16));
                    continue;
                }
            L_b42:
                if ((uint64_t)v57 <= (uint64_t)a1) {
                    v61 = v57;
                } else {
                    do {
                        v62 = *(uint32_u *)v36;
                        v61 = ((char *)(v57)) - 16;
                        v63 = *(uint32_u *)v61;
                        v64 = v63 < v62;
                        if (v63 <= v62) {
                            if (v64) {
                                v61 = v57;
                                goto L_b52;
                            }
                            v65 = ((char *)(v36)) - 16;
                            if (v57 == v36) {
                                v36 = v65;
                            } else {
                                *(uint128_u *)v65 = *(uint128_u *)v61;
                                *(uint128_t *)local_58 = *(uint128_u *)v65;
                                *(uint128_u *)v61 = *(uint128_t *)local_58;
                                v36 = v65;
                            }
                        }
                        v57 = v61;
                    } while ((uint64_t)v57 > (uint64_t)a1);
                }
            L_b52:
                if (v55 == a2 && v61 == a1) break;
                if (v61 == a1) {
                    if (v56 != v55) {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_u *)v55;
                    *(uint128_u *)v55 = *(uint128_t *)local_58;
                    v55 = ((struct s_1427913e0_0 *)(((char *)((void *)v55)) + 16));
                    v36 = ((char *)(v36)) + 16;
                    v56 = ((struct s_1427913e0_0 *)(((char *)((void *)v56)) + 16));
                    v57 = v61;
                } else {
                    v57 = ((char *)(v61)) - 16;
                    if (v55 == a2) {
                        v66 = ((char *)(v36)) - 16;
                        if (v61 != v36) {
                            *(uint128_u *)v57 = *(uint128_u *)v66;
                            *(uint128_t *)local_58 = *(uint128_u *)v57;
                            *(uint128_u *)v66 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v66;
                        v56 = ((struct s_1427913e0_0 *)(((char *)((void *)v56)) - 16));
                        *(uint128_u *)v56 = *(uint128_t *)local_58;
                        *(uint128_u *)v66 = *(uint128_u *)v56;
                        v36 = v66;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)local_58;
                        v55 = ((struct s_1427913e0_0 *)(((char *)((void *)v55)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v56)), 0)) {
                sub_1427913e0(v56, a2, a3);
                v2 = v36;
                a2 = v36;
                v56 = a1;
            } else {
                sub_1427913e0(a1, v36, a3);
                v2 = a2;
                a1 = v56;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v56;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v67 = a1;
    v68 = ((struct s_1427913e0_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        v69 = v67->f0x10_32;
        *(uint64_u *)local_58 = v67->f0x14_64;
        *(uint32_u *)&local_58[8] = v67->f0x1c_32;
        if (v69 <= a1->f0x0_32) {
            if (v69 <= *(uint32_u *)(((char *)((void *)v68)) - 16)) {
                v70 = v68;
            } else {
                v71 = v68;
                for (;;) {
                    v70 = ((struct s_1427913e0_0 *)(((char *)((void *)v71)) - 16));
                    *(uint128_u *)v71 = *(uint128_u *)v70;
                    if (v69 > *(uint32_u *)(((char *)((void *)v71)) - 32)) {
                        v71 = v70;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v68, ((char *)((void *)v67)) + 32);
            v70 = a1;
        }
        v70->f0x0_32 = v69;
        v70->f0x4_64 = *(uint64_u *)local_58;
        v70->f0xc_32 = *(uint32_u *)&local_58[8];
        if ((void *)&v68->f0x10_32 != a2) {
            v67 = v68;
            v68 = ((struct s_1427913e0_0 *)(((char *)((void *)v68)) + 16));
        } else {
            break;
        }
    }
    return;
}

void sub_142791bb0(struct s_142791bb0_0 *a1)
{
    uint64_t v1, v3, v4, v10, v15, v16, v23, v24, v27, v28, v30;
    int32_t v2;
    int32_t v5, v7, v8, v11, v12, v13, v14, v17, v18, v21, v22, v25, v26, v29, v31, v32, v36, v37, v39;
    uint8_t v6, v19;
    void *v9, *v20, *v33, *v34, *v35, *v38;
    uint8_t local_62c8[640];
    uint8_t local_6048[16256];
    uint8_t local_20c8[8192];
    uint8_t local_c8[32];
    uint8_t local_9c[28];
    uint8_t local_80[16];
    uint8_t local_6c[20];

    __chkstk();
    *(ptr_u *)&local_80[8] = local_20c8;
    *(uint64_u *)local_80 = 2048;
    v1 = 0;
    do {
        *(v256_u *)(local_6048 + (v1 << 2) + 0x3f80) = v256(0, 0, 0, 0);
        v1 = v1 + 8;
    } while (v1 != 2048);
    __chkstk();
    *(ptr_u *)&local_9c[20] = ((char *)((void *)a1)) + 728;
    v2 = a1->f0x2d8_32 - 1;
    if (v2 >= 0) {
        *(uint64_u *)&local_6c[4] = 0;
        *(uint32_u *)&local_6c[16] = 0;
        v3 = (uint32_t)v2;
        for (;;) {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v3 >> 4 << 3) + 736) + ((uint64_t)((uint32_t)v3 & 0xf) << 3);
            if (*(uint8_t *)v4 != 4) goto continue_b36;
            if ((*(uint8_t *)(v4 + 2) & 1) != 0) goto continue_b36;
            v5 = *(uint32_u *)(v4 + 4);
            *(uint32_u *)local_9c = v5;
            *(uint128_u *)&local_9c[4] = 0;
            v6 = a1->f0x10c_8;
            sub_1450382e0(((struct s_143c68c20_32 *)(local_c8)), ((struct s_140003340_34 *)(local_9c)), v6);
            v7 = a1->f0x114_32;
            if (v7 == 0) goto continue_b36;
            v8 = *(uint32_u *)local_c8;
            v9 = (void *)a1->f0x118_64;
            v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            while (*(uint32_u *)v9 != v8) {
                if (v10 == 24) goto continue_b36;
                v9 = ((char *)(v9)) + 24;
                v10 = v10 - 24;
            }
            v11 = *(uint32_u *)(((char *)(v9)) + 12);
            if (v11 != 0) {
                sub_143e49490(local_6c, v6, v5, *(uint32_u *)(((char *)(v9)) + 8));
                v12 = *(uint32_u *)local_6c;
                v13 = *(uint32_u *)local_80;
                v14 = v12 == 0 ? v11 : v12;
                if (v13 == 0) {
                    v15 = 0;
                } else {
                    v16 = *(uint64_u *)&local_80[8];
                    v17 = v13 - 1;
                    v15 = v14 & v17;
                    v18 = *(uint32_u *)(v16 + (v15 << 2));
                    v19 = v18 != 0;
                    if (__builtin_expect(!!(v18 != 0 && v18 != v14), 0)) {
                        v20 = (void *)(v16 + 4);
                        do {
                            v15 = (uint32_t)(((uint64_t)v20 + (v15 << 2) - v16) >> 2) & v17;
                            v21 = *(uint32_u *)(v16 + (v15 << 2));
                            v19 = v21 != 0;
                        } while (v21 != 0 && v21 != v14);
                    }
                    if (v19 == 0) goto L_b24;
                    for (;;) {
                        if (v13 == (uint32_t)v15) goto L_b24;
                        if (*(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) != 0) break;
                        v15 = (uint32_t)v15 + 1;
                    }
                }
                if ((uint32_t)v15 == v13) {
                L_b24:
                    v22 = *(uint64_u *)&local_6c[4];
                    sub_142778000(v14, ((struct s_140003fc0_0 *)(local_80)));
                    if (v22 != 0) {
                        if (*(uint32_u *)&local_6c[4] == 4096) goto L_b26;
                        v23 = (uint64_t)v22 << 2;
                        v24 = 0;
                        do {
                            if (*(uint32_u *)(local_6048 + v24 - 128) == v11) goto continue_b36;
                            v24 = v24 + 4;
                        } while (v23 != v24);
                    }
                    v25 = *(uint64_u *)&local_6c[4];
                    *(uint32_u *)(local_6048 + ((uint64_t)v22 << 2) - 128) = v11;
                    *(uint64_u *)&local_6c[4] = v25 + 1;
                    goto continue_b36;
                }
            L_b26:
                sub_141834be0(((void *)(*(uint64_u *)&local_9c[20])), (uint32_t)v3);
                v26 = *(uint32_u *)&local_6c[16];
                if (v26 != 0) {
                    v27 = (uint64_t)v26 << 2;
                    v28 = 0;
                    do {
                        if (*(uint32_u *)(local_62c8 + v28) == v5) goto continue_b36;
                        v28 = v28 + 4;
                    } while (v27 != v28);
                }
                *(uint32_u *)&local_6c[16] = *(uint32_u *)&local_6c[16] + 1;
                *(uint32_u *)(local_62c8 + ((uint64_t)v26 << 2)) = v5;
            }
        continue_b36:
            if ((int64_t)v3 > 0) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    }
    sub_145534bf0(((void *)(*(uint64_u *)&local_9c[20])), local_c8);
    v29 = a1->f0x114_32;
    if (v29 != 0) {
        v30 = 0;
        v31 = v29;
        v32 = 0;
        for (;;) {
            if ((*(uint32_u *)(local_6048 + ((uint64_t)((uint32_t)v30 >> 5) << 2) + 0x5f80) >> ((uint32_t)v30 & 0x1f)) & 1) {
                v33 = (void *)a1->f0x118_64;
                v34 = ((char *)(v33)) + (uint64_t)v32 * 24;
                v35 = ((char *)(v34)) + 24;
                memmove(v34, v35, ((uint64_t)(((char *)(v33)) + (uint64_t)v31 * 24 - (uint64_t)v35)));
                v36 = a1->f0x114_32 - 1;
                a1->f0x114_32 = v36;
                v31 = v36;
            } else {
                v32 = v32 + 1;
            }
            if (v32 >= v31) break;
            if ((uint32_t)v30 < 255) {
                v30 = (uint32_t)(v30 + 1);
            } else {
                break;
            }
        }
    }
    v37 = *(uint32_u *)&local_80[4];
    if (v37 == 0) {
        return;
    }
    v38 = *(ptr_u *)&local_80[8];
    v39 = v37;
    do {
        if (*(uint32_u *)v38 != 0) {
            *(uint32_u *)v38 = 0;
            v39 = v39 - 1;
        }
        v38 = ((char *)(v38)) + 4;
    } while (v39 != 0);
    return;
}

void sub_142791fa0(struct s_142791fa0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1, v38, v112, v190, v330;
    uint32_t v2, v3, v5, v8, v10, v11, v19, v20, v23, v26, v27, v29, v30, v32, v33, v39, v43, v44, v45,
        v53, v54, v56, v59, v60, v62, v65, v67, v68, v76, v77, v80, v83, v84, v86, v89, v91, v92, v100,
        v101, v104, v107, v108, v115, v117, v149, v150, v152, v175, v176, v177, v179, v180, v181, v186,
        v187, v189, v191, v194, v196, v197, v198, v199, v200, v201, v202, v204, v205, v206, v207, v208,
        v209, v211, v212, v213, v217, v218, v240, v243, v252, v261, v266, v276, v284, v293, v302, v311,
        v313, v314, v315, v322, v327, v329, v333;
    uint64_t v4, v7, v14, v15, v17, v22, v24, v28, v31, v35, v36, v37, v41, v48, v49, v51, v55, v57, v61,
        v64, v71, v72, v74, v79, v81, v85, v88, v95, v96, v98, v103, v105, v109, v110, v113, v114, v119,
        v121, v131, v132, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v154, v156,
        v166, v167, v168, v169, v170, v171, v172, v174, v182, v183, v184, v185, v203, v214, v220, v221,
        v222, v239, v241, v244, v247, v248, v249, v251, v253, v256, v257, v258, v260, v264, v265, v267,
        v270, v271, v272, v274, v277, v279, v280, v281, v283, v285, v288, v289, v290, v292, v294, v297,
        v298, v299, v301, v303, v306, v307, v308, v310, v316, v317, v318, v319, v325, v334;
    void *v6, *v9, *v12, *v13, *v16, *v18, *v21, *v25, *v34, *v40, *v42, *v46, *v47, *v50, *v52, *v58,
        *v63, *v66, *v69, *v70, *v73, *v75, *v78, *v82, *v87, *v90, *v93, *v94, *v97, *v99, *v102, *v106,
        *v111, *v120, *v122, *v123, *v126, *v127, *v128, *v130, *v133, *v134, *v147, *v148, *v153, *v155,
        *v157, *v158, *v161, *v162, *v163, *v173, *v178, *v188, *v192, *v195, *v210, *v223, *v224, *v225,
        *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v242,
        *v245, *v246, *v250, *v254, *v255, *v259, *v262, *v263, *v268, *v269, *v273, *v275, *v278, *v282,
        *v286, *v287, *v291, *v295, *v296, *v300, *v304, *v305, *v309, *v312, *v320, *v321, *v323, *v324,
        *v326;
    struct s_142791fa0_32 *v116, *v118, *v151;
    v256_t v124, v125, v159, v160, v215, v216;
    uint16_t v129, v164;
    struct s_142791fa0_33 *v146;
    struct s_142791fa0_35 *v165;
    uint128_t v193;
    bool v219, v328;
    struct s_140dc5b30_0 *v331, *v332;
    uint8_t local_9f58[512];
    uint8_t local_9d58[512];
    uint8_t local_9b58[128];
    uint8_t local_9ad8[128];
    uint8_t local_9a58[128];
    uint8_t local_99d8[1024];
    uint8_t local_95d8[1024];
    uint8_t local_91d8[1024];
    uint8_t local_8dd8[1024];
    uint8_t local_89d8[2048];
    uint8_t local_81d8[8192];
    uint8_t local_61d8[16384];
    uint8_t local_21d8[8200];
    uint8_t local_1d0[16];
    uint8_t local_1c0[16];
    uint8_t local_1b0[16];
    uint8_t local_1a0[12];
    uint8_t local_190[64];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[17];
    uint8_t local_98[24];
    uint8_t local_79[33];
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
    local_58 = xmm6;
    sub_142791bb0(a1);
    v1 = a1->f0x108_8 & 0xf;
    sub_142790c00(a1);
    if (v1 == 3) {
        sub_142790c00(a1);
    }
    __chkstk();
    *(uint128_t *)local_e8 = 0;
    *(ptr_u *)&local_e8[8] = local_21d8;
    *(uint32_u *)local_e8 = 1024;
    __chkstk();
    *(ptr_u *)&local_128[8] = local_61d8;
    *(uint64_u *)local_128 = 1024;
    __chkstk();
    *(uint128_t *)local_d8 = 0;
    *(ptr_u *)&local_d8[8] = local_81d8;
    *(uint32_u *)local_d8 = 1024;
    __chkstk();
    *(uint128_t *)local_c8 = 0;
    *(ptr_u *)&local_c8[8] = local_89d8;
    *(uint32_u *)local_c8 = 1024;
    __chkstk();
    *(v256_u *)&local_190[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_190[8] = local_8dd8;
    *(uint32_u *)local_190 = 64;
    __chkstk();
    *(ptr_u *)&local_190[24] = local_91d8;
    *(uint32_u *)&local_190[16] = 64;
    __chkstk();
    *(ptr_u *)&local_190[40] = local_95d8;
    *(uint32_u *)&local_190[32] = 256;
    __chkstk();
    *(ptr_u *)&local_190[56] = local_99d8;
    *(uint32_u *)&local_190[48] = 256;
    *(ptr_u *)&local_98[16] = ((char *)((void *)a1)) + 320;
    v2 = a1->f0x124_32 + a1->f0x114_32;
    if (a1->f0x140_32 * 1392 / 100 < v2) {
        sub_142790a50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_98[16])), v2);
    }
    ((void (*)(FD_ANYARGS))__chkstk)(128);
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_98[8] = local_9a58;
    *(uint32_u *)local_98 = 32;
    ((void (*)(FD_ANYARGS))__chkstk)(128);
    *(uint128_t *)local_118 = 0;
    *(ptr_u *)&local_118[8] = local_9ad8;
    *(uint32_u *)local_118 = 32;
    ((void (*)(FD_ANYARGS))__chkstk)(128);
    *(uint128_t *)local_108 = 0;
    *(ptr_u *)&local_108[8] = local_9b58;
    *(uint32_u *)local_108 = 32;
    ((void (*)(FD_ANYARGS))__chkstk)(128);
    *(ptr_u *)&local_148[8] = local_9d58;
    *(uint64_u *)local_148 = 128;
    __chkstk();
    *(ptr_u *)&local_138[8] = local_9f58;
    *(uint64_u *)local_138 = 128;
    v3 = a1->f0x114_32;
    if (v3 != 0) {
        v4 = a1->f0x118_64;
        *(uint64_u *)&local_79[17] = v4 + (uint64_t)v3 * 24;
        do {
            *(uint32_u *)&local_98[4] = 0;
            *(uint64_u *)&local_79[25] = v4;
            sub_143e46150(a1->f0x10c_8, *(uint32_u *)v4, 0xb28c2b3f, ((struct s_140003fc0_0 *)(local_98)));
            v5 = *(uint32_u *)&local_98[4];
            if (v5 < 2) goto continue_b32;
            v6 = *(ptr_u *)&local_98[8];
            v7 = 0;
            for (;;) {
                v8 = a1->f0x2ac_32;
                v9 = ((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 2);
                v10 = *(uint32_u *)v9;
                v11 = *(uint32_u *)(((char *)(v9)) + 4);
                if (v8 != 0) {
                    v12 = (void *)a1->f0x2b0_64;
                    v13 = v12;
                    v14 = (uint64_t)v8 << 2;
                    while (*(uint32_u *)v13 != v10) {
                        if (v14 == 4) goto L_b14;
                        v13 = ((char *)(v13)) + 4;
                        v14 = v14 - 4;
                    }
                    v15 = (uint64_t)v13 - (uint64_t)v12;
                    if (__builtin_expect(!!((~v15 & 0x3fffffffc) != 0), 1)) {
                        v16 = ((char *)(v12)) + ((uint64_t)((uint32_t)(v15 >> 2) + 1) << 2);
                        goto continue_b25;
                    }
                }
            L_b14:
                if (v8 != a1->f0x2a8_32) {
                    v17 = v8;
                    v18 = (void *)a1->f0x2b0_64;
                } else {
                    v19 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                    v20 = a1->f0x2ac_32;
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        v21 = (void *)a1->f0x2b0_64;
                        *(ptr_u *)&local_79[9] = v18;
                        memcpy(v18, v21, (uint64_t)v20 << 2);
                        v18 = *(ptr_u *)&local_79[9];
                    }
                    v22 = a1->f0x2b0_64;
                    if (v22 != 0) {
                        *(ptr_u *)&local_79[9] = v18;
                        sub_144d9c130(v22);
                        v18 = *(ptr_u *)&local_79[9];
                    }
                    a1->f0x2b0_64 = (uint64_t)v18;
                    a1->f0x2a8_32 = v19;
                    v17 = a1->f0x2ac_32;
                }
                a1->f0x2ac_32 = v17 + 1;
                *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v10;
                v23 = a1->f0x2ac_32;
                if (v23 != a1->f0x2a8_32) {
                    v24 = v23;
                    v25 = (void *)a1->f0x2b0_64;
                } else {
                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    v27 = a1->f0x2ac_32;
                    if (__builtin_expect(!!(v27 != 0), 0)) {
                        memcpy(v25, ((void *)(a1->f0x2b0_64)), (uint64_t)v27 << 2);
                    }
                    v28 = a1->f0x2b0_64;
                    if (__builtin_expect(!!(v28 != 0), 0)) {
                        sub_144d9c130(v28);
                    }
                    a1->f0x2b0_64 = (uint64_t)v25;
                    a1->f0x2a8_32 = v26;
                    v24 = a1->f0x2ac_32;
                }
                a1->f0x2ac_32 = v24 + 1;
                v16 = ((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2);
            continue_b25:
                *(uint32_u *)v16 = v11;
                if (__builtin_expect(!!((uint32_t)v7 + 3 < v5), 1)) {
                    v7 = (uint32_t)(v7 + 2);
                } else {
                    break;
                }
            }
        continue_b32:
            v4 = *(uint64_u *)&local_79[25] + 24;
        } while (v4 != *(uint64_u *)&local_79[17]);
    }
    v29 = a1->f0x124_32;
    if (v29 == 0) {
        v30 = a1->f0x114_32;
    } else {
        v31 = a1->f0x128_64;
        *(uint32_u *)&local_79[9] = 0;
        *(uint64_u *)&local_108[24] = v31 + ((uint64_t)v29 << 2);
        do {
            v32 = *(uint32_u *)v31;
            *(uint64_u *)&local_79[1] = v31;
            *(uint32_u *)local_1a0 = v32;
            sub_1427908d0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_98[16])), ((struct s_1400155c0_1 *)(local_b8)), local_1a0);
            v33 = *(uint32_u *)&local_b8[12];
            v34 = *(ptr_u *)local_b8;
            v35 = v33 & 0xf;
            v36 = v33 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_b8[16] == 1), 0)) {
                v37 = v36 * 1168 + (uint64_t)v34 + v35 * 72;
                *(uint32_u *)(v37 + 16) = v32;
                *(uint64_u *)(v37 + 24) = 0;
                *(uint32_u *)(v37 + 32) = 0;
                *(uint64_u *)(v37 + 40) = 0;
                *(uint32_u *)(v37 + 48) = 0;
                *(uint64_u *)(v37 + 56) = 0;
                *(uint32_u *)(v37 + 64) = 0;
                *(uint64_u *)(v37 + 72) = 0;
                *(uint32_u *)(v37 + 80) = 0;
            }
            sub_14278f290(((char *)(v34)) + v36 * 1168 + v35 * 72 + 24, ((struct s_140003fc0_0 *)(local_e8)), ((struct s_140003fc0_0 *)(local_d8)), ((uint64_t)(local_c8)), ((uint64_t)(local_190)), a1->f0x10c_8, v32);
            *(uint32_u *)&local_98[4] = 0;
            v38 = a1->f0x10c_8;
            *(uint32_u *)&local_79[17] = v32;
            sub_143e48270(v38, v32, 0xb28c2b3f, ((struct s_140003fc0_0 *)(local_98)));
            v39 = *(uint32_u *)&local_98[4];
            *(uint32_u *)&local_79[25] = v39;
            if (v39 >= 2) {
                v40 = *(ptr_u *)&local_98[8];
                v41 = 0;
                for (;;) {
                    v42 = ((char *)(v40)) + ((uint64_t)(uint32_t)v41 << 2);
                    v43 = *(uint32_u *)v42;
                    v44 = *(uint32_u *)(((char *)(v42)) + 4);
                    v45 = a1->f0x2ac_32;
                    if (v45 != 0) {
                        v46 = (void *)a1->f0x2b0_64;
                        v47 = v46;
                        v48 = (uint64_t)v45 << 2;
                        while (*(uint32_u *)v47 != v43) {
                            if (v48 == 4) goto L_b45;
                            v47 = ((char *)(v47)) + 4;
                            v48 = v48 - 4;
                        }
                        v49 = (uint64_t)v47 - (uint64_t)v46;
                        if ((~v49 & 0x3fffffffc) != 0) {
                            v50 = ((char *)(v46)) + ((uint64_t)((uint32_t)(v49 >> 2) + 1) << 2);
                            goto continue_b56;
                        }
                    }
                L_b45:
                    if (v45 != a1->f0x2a8_32) {
                        v51 = v45;
                        v52 = (void *)a1->f0x2b0_64;
                    } else {
                        v53 = (v45 < 2 ? 1 : v45 >> 1) + v45;
                        v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                        v54 = a1->f0x2ac_32;
                        if (__builtin_expect(!!(v54 != 0), 0)) {
                            memcpy(v52, ((void *)(a1->f0x2b0_64)), (uint64_t)v54 << 2);
                        }
                        v55 = a1->f0x2b0_64;
                        if (__builtin_expect(!!(v55 != 0), 0)) {
                            sub_144d9c130(v55);
                        }
                        a1->f0x2b0_64 = (uint64_t)v52;
                        a1->f0x2a8_32 = v53;
                        v51 = a1->f0x2ac_32;
                    }
                    a1->f0x2ac_32 = v51 + 1;
                    *(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 2)) = v43;
                    v56 = a1->f0x2ac_32;
                    if (v56 != a1->f0x2a8_32) {
                        v57 = v56;
                        v58 = (void *)a1->f0x2b0_64;
                    } else {
                        v59 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                        v58 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                        v60 = a1->f0x2ac_32;
                        if (__builtin_expect(!!(v60 != 0), 0)) {
                            memcpy(v58, ((void *)(a1->f0x2b0_64)), (uint64_t)v60 << 2);
                        }
                        v61 = a1->f0x2b0_64;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        a1->f0x2b0_64 = (uint64_t)v58;
                        a1->f0x2a8_32 = v59;
                        v57 = a1->f0x2ac_32;
                    }
                    a1->f0x2ac_32 = v57 + 1;
                    v50 = ((char *)(v58)) + ((uint64_t)(uint32_t)v57 << 2);
                continue_b56:
                    *(uint32_u *)v50 = v44;
                    if ((uint32_t)v41 + 3 < *(uint32_u *)&local_79[25]) {
                        v41 = (uint32_t)(v41 + 2);
                    } else {
                        break;
                    }
                }
            }
            *(uint32_u *)&local_118[4] = 0;
            sub_143e48270(a1->f0x10c_8, *(uint32_u *)&local_79[17], 0xf4b20c4, ((struct s_140003fc0_0 *)(local_118)));
            v62 = *(uint32_u *)&local_118[4];
            if (v62 >= 2) {
                v63 = *(ptr_u *)&local_118[8];
                v64 = 0;
                for (;;) {
                    v65 = a1->f0x2bc_32;
                    v66 = ((char *)(v63)) + ((uint64_t)(uint32_t)v64 << 2);
                    v67 = *(uint32_u *)v66;
                    v68 = *(uint32_u *)(((char *)(v66)) + 4);
                    if (v65 != 0) {
                        v69 = (void *)a1->f0x2c0_64;
                        v70 = v69;
                        v71 = (uint64_t)v65 << 2;
                        while (*(uint32_u *)v70 != v67) {
                            if (v71 == 4) goto L_b71;
                            v70 = ((char *)(v70)) + 4;
                            v71 = v71 - 4;
                        }
                        v72 = (uint64_t)v70 - (uint64_t)v69;
                        if ((~v72 & 0x3fffffffc) != 0) {
                            v73 = ((char *)(v69)) + ((uint64_t)((uint32_t)(v72 >> 2) + 1) << 2);
                            goto continue_b82;
                        }
                    }
                L_b71:
                    if (v65 != a1->f0x2b8_32) {
                        v74 = v65;
                        v75 = (void *)a1->f0x2c0_64;
                    } else {
                        v76 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                        v75 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
                        v77 = a1->f0x2bc_32;
                        if (v77 != 0) {
                            v78 = (void *)a1->f0x2c0_64;
                            *(ptr_u *)&local_79[25] = v75;
                            memcpy(v75, v78, (uint64_t)v77 << 2);
                            v75 = *(ptr_u *)&local_79[25];
                        }
                        v79 = a1->f0x2c0_64;
                        if (__builtin_expect(!!(v79 != 0), 0)) {
                            *(ptr_u *)&local_79[25] = v75;
                            sub_144d9c130(v79);
                            v75 = *(ptr_u *)&local_79[25];
                        }
                        a1->f0x2c0_64 = (uint64_t)v75;
                        a1->f0x2b8_32 = v76;
                        v74 = a1->f0x2bc_32;
                    }
                    a1->f0x2bc_32 = v74 + 1;
                    *(uint32_u *)(((char *)(v75)) + ((uint64_t)(uint32_t)v74 << 2)) = v67;
                    v80 = a1->f0x2bc_32;
                    if (__builtin_expect(!!(v80 != a1->f0x2b8_32), 0)) {
                        v81 = v80;
                        v82 = (void *)a1->f0x2c0_64;
                    } else {
                        v83 = (v80 < 2 ? 1 : v80 >> 1) + v80;
                        v82 = (void *)sub_144d9c140(4, (uint64_t)v83 << 2);
                        v84 = a1->f0x2bc_32;
                        if (__builtin_expect(!!(v84 != 0), 0)) {
                            memcpy(v82, ((void *)(a1->f0x2c0_64)), (uint64_t)v84 << 2);
                        }
                        v85 = a1->f0x2c0_64;
                        if (v85 != 0) {
                            sub_144d9c130(v85);
                        }
                        a1->f0x2c0_64 = (uint64_t)v82;
                        a1->f0x2b8_32 = v83;
                        v81 = a1->f0x2bc_32;
                    }
                    a1->f0x2bc_32 = v81 + 1;
                    v73 = ((char *)(v82)) + ((uint64_t)(uint32_t)v81 << 2);
                continue_b82:
                    *(uint32_u *)v73 = v68;
                    if ((uint32_t)v64 + 3 < v62) {
                        v64 = (uint32_t)(v64 + 2);
                    } else {
                        break;
                    }
                }
            }
            *(uint32_u *)&local_108[4] = 0;
            sub_143e48270(a1->f0x10c_8, *(uint32_u *)&local_79[17], 0xb986cd2e, ((struct s_140003fc0_0 *)(local_108)));
            v86 = *(uint32_u *)&local_108[4];
            if (v86 >= 2) {
                v87 = *(ptr_u *)&local_108[8];
                v88 = 0;
                for (;;) {
                    v89 = a1->f0x2cc_32;
                    v90 = ((char *)(v87)) + ((uint64_t)(uint32_t)v88 << 2);
                    v91 = *(uint32_u *)v90;
                    v92 = *(uint32_u *)(((char *)(v90)) + 4);
                    if (v89 != 0) {
                        v93 = (void *)a1->f0x2d0_64;
                        v94 = v93;
                        v95 = (uint64_t)v89 << 2;
                        while (*(uint32_u *)v94 != v91) {
                            if (v95 == 4) goto L_b97;
                            v94 = ((char *)(v94)) + 4;
                            v95 = v95 - 4;
                        }
                        v96 = (uint64_t)v94 - (uint64_t)v93;
                        if ((~v96 & 0x3fffffffc) != 0) {
                            v97 = ((char *)(v93)) + ((uint64_t)((uint32_t)(v96 >> 2) + 1) << 2);
                            goto continue_b108;
                        }
                    }
                L_b97:
                    if (v89 != a1->f0x2c8_32) {
                        v98 = v89;
                        v99 = (void *)a1->f0x2d0_64;
                    } else {
                        v100 = (v89 < 2 ? 1 : v89 >> 1) + v89;
                        v99 = (void *)sub_144d9c140(4, (uint64_t)v100 << 2);
                        v101 = a1->f0x2cc_32;
                        if (v101 != 0) {
                            v102 = (void *)a1->f0x2d0_64;
                            *(ptr_u *)&local_79[25] = v99;
                            memcpy(v99, v102, (uint64_t)v101 << 2);
                            v99 = *(ptr_u *)&local_79[25];
                        }
                        v103 = a1->f0x2d0_64;
                        if (__builtin_expect(!!(v103 != 0), 0)) {
                            *(ptr_u *)&local_79[25] = v99;
                            sub_144d9c130(v103);
                            v99 = *(ptr_u *)&local_79[25];
                        }
                        a1->f0x2d0_64 = (uint64_t)v99;
                        a1->f0x2c8_32 = v100;
                        v98 = a1->f0x2cc_32;
                    }
                    a1->f0x2cc_32 = v98 + 1;
                    *(uint32_u *)(((char *)(v99)) + ((uint64_t)(uint32_t)v98 << 2)) = v91;
                    v104 = a1->f0x2cc_32;
                    if (v104 != a1->f0x2c8_32) {
                        v105 = v104;
                        v106 = (void *)a1->f0x2d0_64;
                    } else {
                        v107 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                        v106 = (void *)sub_144d9c140(4, (uint64_t)v107 << 2);
                        v108 = a1->f0x2cc_32;
                        if (__builtin_expect(!!(v108 != 0), 0)) {
                            memcpy(v106, ((void *)(a1->f0x2d0_64)), (uint64_t)v108 << 2);
                        }
                        v109 = a1->f0x2d0_64;
                        if (v109 != 0) {
                            sub_144d9c130(v109);
                        }
                        a1->f0x2d0_64 = (uint64_t)v106;
                        a1->f0x2c8_32 = v107;
                        v105 = a1->f0x2cc_32;
                    }
                    a1->f0x2cc_32 = v105 + 1;
                    v97 = ((char *)(v106)) + ((uint64_t)(uint32_t)v105 << 2);
                continue_b108:
                    *(uint32_u *)v97 = v92;
                    if ((uint32_t)v88 + 3 < v86) {
                        v88 = (uint32_t)(v88 + 2);
                    } else {
                        break;
                    }
                }
            }
            if (*(uint32_u *)&local_79[9] == 0) {
                sub_1401808c0(local_b8, a1->f0x10c_8, *(uint32_u *)&local_79[17], 0xfb2426fc);
                *(uint32_u *)&local_79[9] = *(uint32_u *)local_b8;
            }
            v31 = *(uint64_u *)&local_79[1] + 4;
        } while (v31 != *(uint64_u *)&local_108[24]);
        v30 = a1->f0x114_32;
        if (*(uint32_u *)&local_79[9] != 0) goto L_b125;
    }
    if (v30 == 0) {
        *(uint32_u *)&local_79[9] = 0;
        v30 = 0;
        v110 = 0;
        goto L_b134;
    }
    v111 = (void *)a1->f0x118_64;
    v112 = a1->f0x10c_8;
    v113 = (uint64_t)v30 * 24 - 24;
    v114 = 0;
    for (;;) {
        sub_140874560(local_b8, v112, *(uint32_u *)(((char *)(v111)) + v114), 0xfb2426fc);
        v115 = *(uint32_u *)local_b8;
        *(uint32_u *)&local_79[9] = v115;
        if (v115 != 0) break;
        if (v113 != v114) {
            v114 = v114 + 24;
        } else {
            break;
        }
    }
L_b125:
    if (__builtin_expect(!!(a1->f0x1f8_32 < v30), 0)) {
        v116 = (struct s_142791fa0_32 *)sub_144d9c140(8, (uint64_t)v30 << 7);
        v117 = a1->f0x1fc_32;
        if (__builtin_expect(!!(v117 != 0), 0)) {
            v118 = (struct s_142791fa0_32 *)a1->f0x200_64;
            v119 = (uint64_t)v117 << 7;
            *(ptr_u *)&local_79[25] = ((char *)((void *)v118)) + v119;
            v120 = ((char *)((void *)v118)) + 122;
            v121 = 0;
            do {
                v122 = ((char *)((void *)v116)) + v121;
                if (v122 != NULL) {
                    v123 = ((char *)(v120)) + v121;
                    *(uint32_u *)(((char *)(v122)) + 96) = *(uint32_u *)(((char *)(v123)) - 26);
                    v124 = *(v256_u *)(((char *)(v123)) - 122);
                    v125 = *(v256_u *)(((char *)(v123)) - 90);
                    *(v256_u *)(((char *)(v122)) + 64) = *(v256_u *)(((char *)(v123)) - 58);
                    *(v256_u *)(((char *)(v122)) + 32) = v125;
                    *(v256_u *)v122 = v124;
                    v126 = ((char *)(v123)) - 18;
                    *(uint8_t *)(((char *)(v122)) + 104) = *(uint8_t *)v126;
                    v127 = ((char *)(v123)) - 10;
                    *(uint64_u *)(((char *)(v122)) + 112) = *(uint64_u *)v127;
                    v128 = ((char *)(v123)) - 2;
                    *(uint32_u *)(((char *)(v122)) + 120) = *(uint32_u *)v128;
                    *(uint64_u *)v127 = 0;
                    *(uint32_u *)v128 = 0;
                    *(uint8_t *)v126 = 1;
                }
                v121 = v121 + 128;
            } while (v119 != v121);
            do {
                v129 = v118->f0x7a_16;
                if (v129 == 0) goto continue_b380;
                v130 = (void *)v118->f0x70_64;
                v131 = (uint64_t)((uint32_t)v129 << 3) * 3;
                v132 = 0;
                do {
                    v133 = ((char *)(v130)) + v132;
                    *(uint32_u *)(((char *)(v133)) + 12) = 0;
                    v134 = ((char *)(v133)) + 16;
                    v135 = *(uint64_u *)v134;
                    if (v135 != 0) {
                        sub_144d9c130(v135);
                    }
                    *(uint32_u *)(((char *)(v133)) + 8) = 0;
                    *(uint64_u *)v134 = 0;
                    v132 = v132 + 24;
                } while (v131 != v132);
                if (v130 != NULL) {
                    sub_144d9c130(((uint64_t)(v130)));
                }
            continue_b380:
                v118 = ((struct s_142791fa0_32 *)(((char *)((void *)v118)) + 128));
            } while ((uint64_t)v118 != *(uint64_u *)&local_79[25]);
        }
        v136 = a1->f0x200_64;
        if (v136 != 0) {
            sub_144d9c130(v136);
        }
        a1->f0x200_64 = (uint64_t)v116;
        a1->f0x1f8_32 = v30;
        v30 = a1->f0x114_32;
    }
    if (v30 == 0) {
        v110 = 0;
    } else if (v30 < 14) {
        v110 = 1;
    } else {
        v137 = mulhi_u64((uint64_t)v30 * 100 + 86, 0x2f149902f149903) - 1;
        v138 = (v137 >> 1) | v137;
        v139 = (v138 >> 2) | v138;
        v140 = (v139 >> 4) | v139;
        v141 = (v140 >> 8) | v140;
        v142 = (v141 >> 16) | v141;
        v110 = (((v142 >> 32) | v142) + 1) >> 4;
    }
L_b134:
    v143 = v110 * 1680;
    __chkstk();
    v144 = (uint64_t)local_9f58 - v143;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = v144;
    *(uint32_u *)local_b8 = v110;
    if (v110 != 0) {
        v145 = 0;
        do {
            *(uint64_u *)(v144 + v145) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v144 + v145))) + 8) = 0x8080808080808080;
            v145 = v145 + 1680;
        } while (v143 != v145);
    }
    if (v30 == 0) {
        v146 = ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 304));
    } else {
        v147 = (void *)a1->f0x118_64;
        v148 = ((char *)(v147)) + (uint64_t)v30 * 24;
        do {
            v149 = a1->f0x1fc_32;
            if (__builtin_expect(!!(v149 == a1->f0x1f8_32), 0)) {
                v150 = (v149 < 2 ? 1 : v149 >> 1) + v149;
                v151 = (struct s_142791fa0_32 *)sub_144d9c140(8, (uint64_t)v150 << 7);
                v152 = a1->f0x1fc_32;
                *(uint64_u *)&local_79[25] = a1->f0x200_64;
                if (__builtin_expect(!!(v152 != 0), 0)) {
                    v153 = *(ptr_u *)&local_79[25];
                    v154 = (uint64_t)v152 << 7;
                    v155 = ((char *)(v153)) + 122;
                    *(ptr_u *)&local_98[16] = ((char *)(v153)) + v154;
                    v156 = 0;
                    do {
                        v157 = ((char *)((void *)v151)) + v156;
                        if (v157 != NULL) {
                            v158 = ((char *)(v155)) + v156;
                            *(uint32_u *)(((char *)(v157)) + 96) = *(uint32_u *)(((char *)(v158)) - 26);
                            v159 = *(v256_u *)(((char *)(v158)) - 122);
                            v160 = *(v256_u *)(((char *)(v158)) - 90);
                            *(v256_u *)(((char *)(v157)) + 64) = *(v256_u *)(((char *)(v158)) - 58);
                            *(v256_u *)(((char *)(v157)) + 32) = v160;
                            *(v256_u *)v157 = v159;
                            v161 = ((char *)(v158)) - 18;
                            *(uint8_t *)(((char *)(v157)) + 104) = *(uint8_t *)v161;
                            v162 = ((char *)(v158)) - 10;
                            *(uint64_u *)(((char *)(v157)) + 112) = *(uint64_u *)v162;
                            v163 = ((char *)(v158)) - 2;
                            *(uint32_u *)(((char *)(v157)) + 120) = *(uint32_u *)v163;
                            *(uint64_u *)v162 = 0;
                            *(uint32_u *)v163 = 0;
                            *(uint8_t *)v161 = 1;
                        }
                        v156 = v156 + 128;
                    } while (v154 != v156);
                    do {
                        v164 = *(uint16_u *)(*(uint64_u *)&local_79[25] + 122);
                        if (v164 == 0) goto continue_b159;
                        v165 = ((struct s_140218690_34 *)(*(ptr_u *)&local_79[25]));
                        *(uint64_u *)&local_79[1] = 0;
                        *(uint64_u *)&local_108[24] = (uint64_t)((uint32_t)v164 << 3) * 3;
                        *(uint64_u *)&local_79[17] = v165->f0x70_64;
                        do {
                            v166 = *(uint64_u *)&local_79[17] + *(uint64_u *)&local_79[1];
                            *(uint32_u *)(v166 + 12) = 0;
                            v167 = *(uint64_u *)(v166 + 16);
                            if (v167 != 0) {
                                sub_144d9c130(v167);
                            }
                            v168 = *(uint64_u *)&local_79[1];
                            v169 = *(uint64_u *)&local_79[17] + v168;
                            *(uint32_u *)(v169 + 8) = 0;
                            *(uint64_u *)(v169 + 16) = 0;
                            v170 = v168 + 24;
                            *(uint64_u *)&local_79[1] = v170;
                        } while (*(uint64_u *)&local_108[24] != v170);
                        if (*(uint64_u *)&local_79[17] != 0) {
                            sub_144d9c130(*(uint64_u *)&local_79[17]);
                        }
                    continue_b159:
                        v171 = *(uint64_u *)&local_79[25] + 128;
                        *(uint64_u *)&local_79[25] = v171;
                    } while (v171 != *(uint64_u *)&local_98[16]);
                    *(uint64_u *)&local_79[25] = a1->f0x200_64;
                }
                if (__builtin_expect(!!(*(uint64_u *)&local_79[25] != 0), 0)) {
                    sub_144d9c130(*(uint64_u *)&local_79[25]);
                }
                a1->f0x200_64 = (uint64_t)v151;
                a1->f0x1f8_32 = v150;
                v172 = a1->f0x1fc_32;
            } else {
                v172 = v149;
                v151 = (struct s_142791fa0_32 *)a1->f0x200_64;
            }
            a1->f0x1fc_32 = v172 + 1;
            v173 = ((char *)((void *)v151)) + ((uint64_t)(uint32_t)v172 << 7);
            if (v151 != NULL) {
                *(uint64_u *)(((char *)(v173)) + 112) = 0;
                *(uint32_u *)(((char *)(v173)) + 120) = 0;
                *(uint64_u *)v173 = 0;
                *(uint8_t *)(((char *)(v173)) + 8) = 0;
                *(v256_u *)(((char *)(v173)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v173)) + 25) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v173)) + 60) = 0;
                *(uint64_u *)(((char *)(v173)) + 65) = 0;
                *(uint128_u *)(((char *)(v173)) + 80) = 0;
                *(uint32_u *)(((char *)(v173)) + 96) = 0;
                *(uint8_t *)(((char *)(v173)) + 104) = 1;
            }
            v174 = v144 - 32;
            sub_143e4ab30(a1->f0x10c_8, *(uint32_u *)v147, *(uint32_u *)(((char *)(v147)) + 8), ((struct s_143e4ab30_3 *)(v173)));
            v175 = *(uint32_u *)&local_79[9];
            *(ptr_u *)(v144 - 24) = v173;
            *(ptr_u *)v174 = local_190;
            *(ptr_u *)(v144 - 40) = local_138;
            *(ptr_u *)(v144 - 48) = local_148;
            *(ptr_u *)(v144 - 56) = local_c8;
            *(ptr_u *)(v144 - 64) = local_d8;
            *(uint32_u *)(v144 - 16) = v175;
            sub_14278f750(a1, ((struct s_140003fc0_0 *)(local_b8)), ((uint64_t)(local_e8)), ((uint64_t)(local_128)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            v147 = ((char *)(v147)) + 24;
        } while (v147 != v148);
        v176 = *(uint32_u *)&local_b8[4];
        if (a1->f0x130_32 * 1392 / 100 >= v176) {
            v146 = ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 304));
        } else {
            sub_142794490(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 304)), v176);
            v146 = ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 304));
        }
    }
    v177 = *(uint32_u *)local_b8;
    v178 = *(ptr_u *)&local_b8[8];
    v179 = v177 << 4;
    if (v179 == 0) {
        v180 = 0;
    } else {
        v180 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v178)) + (uint64_t)(v180 >> 4) * 1680 + (v180 & 0xf)))) break;
            v181 = v180 + 1;
            if (v179 == v181) {
                v180 = v179;
                break;
            }
            v180 = v181;
        }
    }
    *(uint64_u *)&local_98[16] = v177;
    v182 = (uint64_t)(v177 & 0xfffffff) * 1680;
    *(uint64_u *)&local_79[9] = v182;
    v183 = (uint64_t)(v180 >> 4) * 1680 + (v180 & 0xf) * 104;
    if (v183 != v182) {
        *(uint64_u *)&local_79[9] = *(uint64_u *)&local_79[9] + 16;
        *(uint32_u *)&local_79[1] = v179;
        v184 = v183 + 16;
        do {
            v185 = v184 + (uint64_t)v178;
            *(uint32_u *)&local_79[17] = v180;
            *(uint64_u *)&local_79[25] = v185;
            for (;;) {
                v186 = v146->f0x0_32;
                if (__builtin_expect(!!(v186 != 0), 1)) {
                    v187 = *(uint32_u *)v185;
                    v188 = (void *)a1->f0x138_64;
                    v189 = v186 - 1;
                    v190 = (uint8_t)v187 & 0x7f;
                    v191 = (v187 >> 7) & v189;
                    for (;;) {
                        v192 = ((char *)(v188)) + (uint64_t)v191 * 1680;
                        v193 = *(uint128_t *)v192;
                        v194 = movemask8x16(v_eq8x16(v193, v_shuffle8x16((uint128_t)v190, (uint128_t)v190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v194 != 0), 0)) {
                            v195 = ((char *)(v192)) + 16;
                            v196 = (uint16_t)v194;
                            do {
                                v197 = ctz32(v196);
                                if (*(uint32_u *)(((char *)(v195)) + (uint64_t)v197 * 104) != v187) goto continue_1427932c8;
                                v198 = *(uint32_u *)&local_79[1];
                                v199 = *(uint32_u *)&local_79[17];
                                v200 = v186 << 4;
                                v201 = v197 | (v191 << 4);
                                if (v201 == v200) goto break_b197;
                                v202 = v200 - 1;
                                v203 = v201;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v188)) + (uint64_t)((uint32_t)v203 >> 4) * 1680 + ((uint32_t)v203 & 0xf)))) goto break_b197;
                                    if (v202 == (uint32_t)v203) goto break_b197;
                                    v203 = (uint32_t)(v203 + 1);
                                }
                            continue_1427932c8:
                                v204 = (v196 - 1) & v196;
                                v196 = v204;
                            } while (v196 != 0);
                        }
                        v205 = movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0));
                        if (v205 != 0) break;
                        v191 = (v191 + 1) & v189;
                    }
                    v206 = a1->f0x134_32;
                    v185 = *(uint64_u *)&local_79[25];
                    if (__builtin_expect(!!(v206 == v186 * 1392 / 100), 0)) {
                        v207 = v206;
                        goto continue_b184;
                    }
                    v208 = ctz32(v205);
                    *(uint8_t *)(((char *)(v192)) + v208) = v190;
                    a1->f0x134_32 = a1->f0x134_32 + 1;
                    v209 = (v191 << 4) | v208;
                    v210 = (void *)a1->f0x138_64;
                    v211 = a1->f0x130_32 << 4;
                    if (v209 != v211) {
                        v199 = *(uint32_u *)&local_79[17];
                        v212 = v209;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v210)) + (uint64_t)(v212 >> 4) * 1680 + (v212 & 0xf)))) break;
                            v213 = v212 + 1;
                            if (v211 == v213) {
                                v212 = v211;
                                break;
                            }
                            v212 = v213;
                        }
                        v198 = *(uint32_u *)&local_79[1];
                    } else {
                        v212 = v209;
                        v198 = *(uint32_u *)&local_79[1];
                        v199 = *(uint32_u *)&local_79[17];
                    }
                    v214 = (uint64_t)(v212 & 0xf) * 104 + ((uint64_t)v210 + (uint64_t)(v212 >> 4) * 1680);
                    *(uint32_u *)(v214 + 16) = *(uint32_u *)v185;
                    v215 = *(v256_u *)(v185 + 40);
                    v216 = *(v256_u *)(v185 + 72);
                    *(v256_u *)(v214 + 24) = *(v256_u *)(v185 + 8);
                    *(v256_u *)(v214 + 56) = v215;
                    *(v256_u *)(v214 + 88) = v216;
                    break;
                }
                v207 = 0;
            continue_b184:
                sub_142794490(v146, v207 << 1);
            }
        break_b197:
            v217 = v198;
            if (v199 == v198) goto continue_b205;
            v218 = v199 + 1;
            for (;;) {
                v219 = v218 == v198;
                if (v218 >= v198) {
                    if (v219) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v178)) + (uint64_t)(v218 >> 4) * 1680 + (v218 & 0xf)))) {
                    v217 = v218;
                    goto continue_b205;
                }
                v218 = v218 + 1;
            }
        continue_b205:
            v184 = (uint64_t)(v217 >> 4) * 1680 + (v217 & 0xf) * 104 + 16;
            v180 = v217;
        } while (v184 != *(uint64_u *)&local_79[9]);
    }
    v220 = *(uint64_u *)&local_98[16];
    if (v220 != 0) {
        v221 = v220 * 1680;
        v222 = 0;
        do {
            v223 = ((char *)(v178)) + v222;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v223)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v223)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v223)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v223)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v223)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v223)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v223)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v223)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v223)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v223)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v223)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v223)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v223)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v223)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v223)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v222 = v222 + 1680;
        } while (v221 != v222);
    }
    *(uint8_t *)local_79 = 0;
    __chkstk();
    *(uint64_u *)&local_1d0[8] = v144 - 1024;
    *(uint64_u *)local_1d0 = 128;
    __chkstk();
    *(uint64_u *)&local_1c0[8] = v144 - 1536;
    *(uint64_u *)local_1c0 = 128;
    __chkstk();
    *(uint64_u *)&local_1b0[8] = v144 - 2560;
    *(uint64_u *)local_1b0 = 128;
    v239 = v144 - 2576;
    *(ptr_u *)v239 = local_79;
    sub_140c539c0(a1, ((struct s_140003fc0_0 *)(local_1d0)), ((struct s_1400095e0_32 *)(local_1c0)), ((struct s_1400095e0_32 *)(local_1b0)), __unset(stack_28));
    v240 = *(uint32_u *)&local_1d0[4];
    if (v240 != 0) {
        v241 = 0;
        do {
            sub_14278a860(252, *(uint64_u *)(*(uint64_u *)&local_1b0[8] + (v241 << 3)), ((struct s_140003fc0_0 *)(local_128)), 2);
            v241 = v241 + 1;
        } while (v240 != v241);
    }
    v242 = ((char *)((void *)a1)) + 384;
    sub_14278a130(v242, ((struct s_14278a130_1 *)(local_e8)), 0);
    sub_14278a130(v242, ((struct s_14278a130_1 *)(local_e8)), 1);
    sub_14278a130(v242, ((struct s_14278a130_1 *)(local_e8)), 2);
    v243 = *(uint32_u *)&local_e8[4];
    if (v243 == 0) {
        v244 = 0;
        v245 = NULL;
    } else {
        v246 = *(ptr_u *)&local_e8[8];
        v247 = (uint64_t)v243 << 3;
        v245 = (void *)sub_144d9c140(4, v247);
        if (v245 == NULL) {
            __trap("bp");
        }
        memcpy(v245, v246, v247);
        v244 = v_shuffle32x4((uint128_t)v243, (uint128_t)v243, 0, 0, 0, 0);
    }
    a1->f0x21c_32 = 0;
    v248 = a1->f0x220_64;
    if (__builtin_expect(!!(v248 != 0), 0)) {
        sub_144d9c130(v248);
    }
    a1->f0x220_64 = 0;
    a1->f0x218_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v244 != 0) | ((uint32_t)(v244 >> 32) == 0)) != 1), 0)) {
        a1->f0x220_64 = 0;
        a1->f0x218_32 = 0;
        v249 = (uint64_t)(uint32_t)(v244 >> 32) << 3;
        v250 = (void *)sub_144d9c140(4, v249);
        a1->f0x220_64 = (uint64_t)v250;
        if (v250 == NULL) {
            __trap("bp");
        }
        a1->f0x218_32 = (uint32_t)(v244 >> 32);
        memcpy(v250, v245, v249);
        v251 = a1->f0x220_64;
        a1->f0x218_64 = v244;
        if (v251 != 0) {
            sub_144d9c130(v251);
        }
    } else {
        a1->f0x218_32 = v244;
        a1->f0x21c_32 = (uint32_t)(v244 >> 32);
    }
    a1->f0x220_64 = (uint64_t)v245;
    v252 = *(uint32_u *)&local_128[4];
    if (v252 == 0) {
        v253 = 0;
        v254 = NULL;
    } else {
        v255 = *(ptr_u *)&local_128[8];
        v256 = (uint64_t)v252 << 4;
        v254 = (void *)sub_144d9c140(8, v256);
        if (v254 == NULL) {
            __trap("bp");
        }
        memcpy(v254, v255, v256);
        v253 = v_shuffle32x4((uint128_t)v252, (uint128_t)v252, 0, 0, 0, 0);
    }
    a1->f0x22c_32 = 0;
    v257 = a1->f0x230_64;
    if (__builtin_expect(!!(v257 != 0), 0)) {
        sub_144d9c130(v257);
    }
    a1->f0x230_64 = 0;
    a1->f0x228_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v253 != 0) | ((uint32_t)(v253 >> 32) == 0)) != 1), 0)) {
        a1->f0x230_64 = 0;
        a1->f0x228_32 = 0;
        v258 = (uint64_t)(uint32_t)(v253 >> 32) << 4;
        v259 = (void *)sub_144d9c140(8, v258);
        a1->f0x230_64 = (uint64_t)v259;
        if (v259 == NULL) {
            __trap("bp");
        }
        a1->f0x228_32 = (uint32_t)(v253 >> 32);
        memcpy(v259, v254, v258);
        v260 = a1->f0x230_64;
        a1->f0x228_64 = v253;
        if (v260 != 0) {
            sub_144d9c130(v260);
        }
    } else {
        a1->f0x228_32 = v253;
        a1->f0x22c_32 = (uint32_t)(v253 >> 32);
    }
    a1->f0x230_64 = (uint64_t)v254;
    v261 = *(uint32_u *)&local_d8[4];
    if (v261 == 0) {
        v262 = NULL;
    } else {
        v263 = *(ptr_u *)&local_d8[8];
        v264 = (uint64_t)v261 << 3;
        v262 = (void *)sub_144d9c140(8, v264);
        if (v262 == NULL) {
            __trap("bp");
        }
        memcpy(v262, v263, v264);
    }
    a1->f0x23c_32 = 0;
    v265 = a1->f0x240_64;
    if (v265 != 0) {
        sub_144d9c130(v265);
    }
    a1->f0x238_32 = v261;
    a1->f0x23c_32 = v261;
    a1->f0x240_64 = (uint64_t)v262;
    v266 = *(uint32_u *)&local_c8[4];
    if (v266 == 0) {
        v267 = 0;
        v268 = NULL;
    } else {
        v269 = *(ptr_u *)&local_c8[8];
        v270 = (uint64_t)v266 << 1;
        v268 = (void *)sub_144d9c140(2, v270);
        if (v268 == NULL) {
            __trap("bp");
        }
        memcpy(v268, v269, v270);
        v267 = v_shuffle32x4((uint128_t)v266, (uint128_t)v266, 0, 0, 0, 0);
    }
    a1->f0x24c_32 = 0;
    v271 = a1->f0x250_64;
    if (__builtin_expect(!!(v271 != 0), 0)) {
        sub_144d9c130(v271);
    }
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v267 != 0) | ((uint32_t)(v267 >> 32) == 0)) != 1), 0)) {
        a1->f0x250_64 = 0;
        a1->f0x248_32 = 0;
        v272 = (uint64_t)(uint32_t)(v267 >> 32) << 1;
        v273 = (void *)sub_144d9c140(2, v272);
        a1->f0x250_64 = (uint64_t)v273;
        if (v273 == NULL) {
            __trap("bp");
        }
        a1->f0x248_32 = (uint32_t)(v267 >> 32);
        memcpy(v273, v268, v272);
        v274 = a1->f0x250_64;
        a1->f0x248_64 = v267;
        if (v274 != 0) {
            sub_144d9c130(v274);
        }
    } else {
        a1->f0x248_32 = v267;
        a1->f0x24c_32 = (uint32_t)(v267 >> 32);
    }
    a1->f0x250_64 = (uint64_t)v268;
    v275 = *(ptr_u *)&local_190[8];
    v276 = *(uint32_u *)&local_190[4];
    if (v276 == 0) {
        v277 = 0;
        v278 = NULL;
    } else {
        v279 = (uint64_t)v276 << 4;
        v278 = (void *)sub_144d9c140(8, v279);
        if (v278 == NULL) {
            __trap("bp");
        }
        memcpy(v278, v275, v279);
        v277 = v_shuffle32x4((uint128_t)v276, (uint128_t)v276, 0, 0, 0, 0);
    }
    a1->f0x25c_32 = 0;
    v280 = a1->f0x260_64;
    if (__builtin_expect(!!(v280 != 0), 0)) {
        sub_144d9c130(v280);
    }
    a1->f0x260_64 = 0;
    a1->f0x258_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v277 != 0) | ((uint32_t)(v277 >> 32) == 0)) != 1), 0)) {
        a1->f0x260_64 = 0;
        a1->f0x258_32 = 0;
        v281 = (uint64_t)(uint32_t)(v277 >> 32) << 4;
        v282 = (void *)sub_144d9c140(8, v281);
        a1->f0x260_64 = (uint64_t)v282;
        if (v282 == NULL) {
            __trap("bp");
        }
        a1->f0x258_32 = (uint32_t)(v277 >> 32);
        memcpy(v282, v278, v281);
        v283 = a1->f0x260_64;
        a1->f0x258_64 = v277;
        if (v283 != 0) {
            sub_144d9c130(v283);
        }
    } else {
        a1->f0x258_32 = v277;
        a1->f0x25c_32 = (uint32_t)(v277 >> 32);
    }
    a1->f0x260_64 = (uint64_t)v278;
    v284 = *(uint32_u *)&local_190[20];
    if (v284 == 0) {
        v285 = 0;
        v286 = NULL;
    } else {
        v287 = *(ptr_u *)&local_190[24];
        v288 = (uint64_t)v284 << 4;
        v286 = (void *)sub_144d9c140(8, v288);
        if (v286 == NULL) {
            __trap("bp");
        }
        memcpy(v286, v287, v288);
        v285 = v_shuffle32x4((uint128_t)v284, (uint128_t)v284, 0, 0, 0, 0);
    }
    a1->f0x26c_32 = 0;
    v289 = a1->f0x270_64;
    if (__builtin_expect(!!(v289 != 0), 0)) {
        sub_144d9c130(v289);
    }
    a1->f0x270_64 = 0;
    a1->f0x268_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v285 != 0) | ((uint32_t)(v285 >> 32) == 0)) != 1), 0)) {
        a1->f0x270_64 = 0;
        a1->f0x268_32 = 0;
        v290 = (uint64_t)(uint32_t)(v285 >> 32) << 4;
        v291 = (void *)sub_144d9c140(8, v290);
        a1->f0x270_64 = (uint64_t)v291;
        if (v291 == NULL) {
            __trap("bp");
        }
        a1->f0x268_32 = (uint32_t)(v285 >> 32);
        memcpy(v291, v286, v290);
        v292 = a1->f0x270_64;
        a1->f0x268_64 = v285;
        if (v292 != 0) {
            sub_144d9c130(v292);
        }
    } else {
        a1->f0x268_32 = v285;
        a1->f0x26c_32 = (uint32_t)(v285 >> 32);
    }
    a1->f0x270_64 = (uint64_t)v286;
    v293 = *(uint32_u *)&local_190[36];
    if (v293 == 0) {
        v294 = 0;
        v295 = NULL;
    } else {
        v296 = *(ptr_u *)&local_190[40];
        v297 = (uint64_t)v293 << 2;
        v295 = (void *)sub_144d9c140(2, v297);
        if (v295 == NULL) {
            __trap("bp");
        }
        memcpy(v295, v296, v297);
        v294 = v_shuffle32x4((uint128_t)v293, (uint128_t)v293, 0, 0, 0, 0);
    }
    a1->f0x27c_32 = 0;
    v298 = a1->f0x280_64;
    if (__builtin_expect(!!(v298 != 0), 0)) {
        sub_144d9c130(v298);
    }
    a1->f0x280_64 = 0;
    a1->f0x278_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v294 != 0) | ((uint32_t)(v294 >> 32) == 0)) != 1), 0)) {
        a1->f0x280_64 = 0;
        a1->f0x278_32 = 0;
        v299 = (uint64_t)(uint32_t)(v294 >> 32) << 2;
        v300 = (void *)sub_144d9c140(2, v299);
        a1->f0x280_64 = (uint64_t)v300;
        if (v300 == NULL) {
            __trap("bp");
        }
        a1->f0x278_32 = (uint32_t)(v294 >> 32);
        memcpy(v300, v295, v299);
        v301 = a1->f0x280_64;
        a1->f0x278_64 = v294;
        if (v301 != 0) {
            sub_144d9c130(v301);
        }
    } else {
        a1->f0x278_32 = v294;
        a1->f0x27c_32 = (uint32_t)(v294 >> 32);
    }
    a1->f0x280_64 = (uint64_t)v295;
    v302 = *(uint32_u *)&local_190[52];
    if (v302 == 0) {
        v303 = 0;
        v304 = NULL;
    } else {
        v305 = *(ptr_u *)&local_190[56];
        v306 = (uint64_t)v302 << 2;
        v304 = (void *)sub_144d9c140(2, v306);
        if (v304 == NULL) {
            __trap("bp");
        }
        memcpy(v304, v305, v306);
        v303 = v_shuffle32x4((uint128_t)v302, (uint128_t)v302, 0, 0, 0, 0);
    }
    a1->f0x28c_32 = 0;
    v307 = a1->f0x290_64;
    if (__builtin_expect(!!(v307 != 0), 0)) {
        sub_144d9c130(v307);
    }
    a1->f0x290_64 = 0;
    a1->f0x288_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v303 != 0) | ((uint32_t)(v303 >> 32) == 0)) != 1), 0)) {
        a1->f0x290_64 = 0;
        a1->f0x288_32 = 0;
        v308 = (uint64_t)(uint32_t)(v303 >> 32) << 2;
        v309 = (void *)sub_144d9c140(2, v308);
        a1->f0x290_64 = (uint64_t)v309;
        if (v309 == NULL) {
            __trap("bp");
        }
        a1->f0x288_32 = (uint32_t)(v303 >> 32);
        memcpy(v309, v304, v308);
        v310 = a1->f0x290_64;
        a1->f0x288_64 = v303;
        if (v310 != 0) {
            sub_144d9c130(v310);
        }
    } else {
        a1->f0x288_32 = v303;
        a1->f0x28c_32 = (uint32_t)(v303 >> 32);
    }
    a1->f0x290_64 = (uint64_t)v304;
    v311 = a1->f0x140_32;
    v312 = (void *)a1->f0x148_64;
    v313 = v311 << 4;
    if (v313 == 0) {
        v314 = 0;
    } else {
        v314 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v312)) + (uint64_t)(v314 >> 4) * 1168 + (v314 & 0xf)))) break;
            v315 = v314 + 1;
            if (v313 == v315) {
                v314 = v313;
                break;
            }
            v314 = v315;
        }
    }
    v316 = (uint64_t)(v311 & 0xfffffff) * 1168;
    v317 = (uint64_t)(v314 >> 4) * 1168 + (v314 & 0xf) * 72;
    if (v317 != v316) {
        v318 = v316 + 16;
        v319 = v317 + 16;
        do {
            v320 = ((char *)(v312)) + v319;
            if (*(uint32_u *)(((char *)(v320)) + 16) != 0) {
                v321 = ((char *)(v320)) + 8;
                *(uint64_u *)v321 = *(uint64_u *)v321 - *(uint64_u *)&local_e8[8] + a1->f0x220_64;
            }
            v322 = *(uint32_u *)(((char *)(v320)) + 32);
            if (v322 != 0) {
                v323 = ((char *)(v320)) + 24;
                v324 = ((char *)(v320)) + 40;
                v325 = *(uint64_u *)v324;
                *(uint64_u *)v323 = *(uint64_u *)v323 - *(uint64_u *)&local_d8[8] + a1->f0x240_64;
                *(uint64_u *)v324 = v325 - *(uint64_u *)&local_c8[8] + a1->f0x250_64;
                *(uint32_u *)(((char *)(v320)) + 48) = v322;
            }
            if (*(uint32_u *)(((char *)(v320)) + 64) != 0) {
                v326 = ((char *)(v320)) + 56;
                *(uint64_u *)v326 = *(uint64_u *)v326 - (uint64_t)v275 + a1->f0x260_64;
            }
            if (v314 == v313) {
                v327 = v313;
                goto continue_b321;
            }
            v327 = v314 + 1;
            for (;;) {
                v328 = v327 == v313;
                if (v327 >= v313) {
                    if (v328) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v312)) + (uint64_t)(v327 >> 4) * 1168 + (v327 & 0xf)))) goto continue_b321;
                v327 = v327 + 1;
            }
            v327 = v313;
        continue_b321:
            v319 = (uint64_t)(v327 >> 4) * 1168 + (v327 & 0xf) * 72 + 16;
            v314 = v327;
        } while (v319 != v318);
    }
    v329 = *(uint32_u *)&local_148[4];
    if (v329 == 0) {
        return;
    }
    v330 = a1->f0x108_8;
    v331 = (struct s_140dc5b30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1648, 8);
    if (v331 == NULL) {
        v332 = (struct s_140dc5b30_0 *)a1->f0x2a0_64;
        if (v332 == NULL) {
            return;
        }
        a1->f0x2a0_64 = 0;
    } else {
        v333 = *(uint32_u *)&local_138[4];
        v334 = *(uint64_u *)&local_148[8];
        *(uint64_u *)local_b8 = *(uint64_u *)&local_138[8];
        *(uint32_u *)&local_b8[8] = v333;
        *(uint64_u *)local_1a0 = v334;
        *(uint32_u *)&local_1a0[8] = v329;
        *(uint8_t *)v239 = (v330 & 0xf) == 3;
        sub_1425de710(v331, 3, ((struct s_140004ce0_1 *)(local_1a0)), ((struct s_140004ce0_1 *)(local_b8)), __unset(stack_28));
        v332 = (struct s_140dc5b30_0 *)a1->f0x2a0_64;
        if (v332 == v331) {
            v332 = v331;
        } else {
            a1->f0x2a0_64 = (uint64_t)v331;
            if (v332 == NULL) {
                return;
            }
        }
    }
    sub_140dc5b30(v332);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v332, 112);
    return;
}

void sub_142794490(struct s_142794490_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;
    v256_t v28, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1680;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1680;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1680 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 104;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1680;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 104;
            *(uint64_u *)(((char *)(v27)) + 112) = *(uint64_u *)(((char *)(v19)) + 96);
            v28 = *(v256_u *)v19;
            v29 = *(v256_u *)(((char *)(v19)) + 32);
            *(v256_u *)(((char *)(v27)) + 80) = *(v256_u *)(((char *)(v19)) + 64);
            *(v256_u *)(((char *)(v27)) + 48) = v29;
            *(v256_u *)(((char *)(v27)) + 16) = v28;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1680;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

struct s_142794650_0 *sub_142794650(struct s_142794650_0 *a1, uint64_t a2)
{
    struct s_142794650_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    a1->f0x8_32 = 0xff030000;
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    v1 = (struct s_142794650_32 *)sub_1400bf810(a2, 0, 0);
    if (v1 == NULL) {
        sub_1451e8820(a1);
    } else {
        a1->f0x8_8 = ((v1->f0x264_32 != 0xf6a70676) << 4) | 4;
        v2 = ((uint64_t)(sub_141d6fce0(a2, 0)));
        if (v2 == 0) {
            v3 = a1->f0x0_32;
        } else {
            v4 = *(uint32_u *)v2;
            a1->f0x0_32 = v4;
            a1->f0x4_32 = v1->f0x21c_32;
            v3 = v4;
        }
        if (v3 == 0) {
            sub_1451e8820(a1);
        }
        sub_1407a0e70(a1);
    }
    return a1;
}

struct s_1427946f0_0 *sub_1427946f0(struct s_1427946f0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1427946f0_32 *v1;

    a1->f0x0_32 = a3;
    a1->f0x4_64 = 0xff03000000000000;
    if (a3 != 0) {
        v1 = (struct s_1427946f0_32 *)sub_1400bf810(a2, 0, 0);
        if (v1 != NULL) {
            sub_142794750(a1, v1->f0x264_32, v1->f0x60_64);
            sub_1407a0e70(((struct s_1401807d0_0 *)(a1)));
            return a1;
        }
    }
    sub_1451e8820(((struct s_1401807d0_0 *)(a1)));
    return a1;
}

uint64_t sub_142794750(struct s_142794750_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_142794750_32 *v1;
    uint64_t v2;

    a1->f0x8_8 = ((a2 != 0xf6a70676) << 4) | (a1->f0x8_8 & 0xf);
    v1 = (struct s_142794750_32 *)sub_1400bf810(a3, 0, 0);
    if (v1 != NULL) {
        a1->f0x4_32 = v1->f0x21c_32;
    }
    v2 = ((uint64_t)(sub_140dddf80(a3, a1->f0x0_32)));
    a1->f0x8_8 = (a1->f0x8_8 & 0xf0) | 4;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1451e8820)(((struct s_1401807d0_0 *)(a1)))));
    }
    return   v2;
}

uint64_t sub_1427947c0(struct s_1427947c0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_1427947c0_32 *v2;
    struct s_1427947c0_33 *v3;
    void *v5;
    uint64_t v6;

    v1 = a5;
    a1->f0x8_8 = ((a2 != 0xf6a70676) << 4) | 4;
    v2 = (struct s_1427947c0_32 *)sub_140dddf80(a3, a4);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1451e8820)(a1)));
    }
    v3 = (struct s_1427947c0_33 *)sub_1400bf810(a3, 0, 0);
    if (v3 != NULL) {
        a1->f0x4_32 = v3->f0x21c_32;
    }
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1451e8820)(a1)));
    }
    v5 = (void *)v2->f0x10_64;
    v6 = 0;
    while (*(uint32_u *)(((char *)(v5)) + (v6 << 2)) != v1) {
        v6 = v6 + 1;
        if (v4 == v6) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1451e8820)(a1)));
        }
    }
    a1->f0x0_32 = v1;
    a1->f0x9_8 = a1->f0x9_8 | 1;
    a1->f0xb_8 = v6;
    return   v4;
}

struct s_142794850_0 *sub_142794850(struct s_142794850_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142794850_32 *v1;

    a1->f0x0_32 = a4;
    a1->f0x4_64 = 0xff03000000000000;
    if ((~a2 & 0x3fffff) != 0) {
        v1 = (struct s_142794850_32 *)sub_144e929d0(a2);
        if (v1 != NULL) {
            sub_1427947c0(((struct s_1401807d0_0 *)(a1)), v1->f0x264_32, v1->f0x60_64, a3, a4);
            sub_1407a0e70(((struct s_1401807d0_0 *)(a1)));
            return a1;
        }
    }
    sub_1451e8820(((struct s_1401807d0_0 *)(a1)));
    return a1;
}

void sub_1427948c0(struct s_1427948c0_0 *a1, uint8_t a2)
{
    void *v1, *v5, *v10;
    uint8_t v2;
    uint32_t v3, v4, v6;
    uint64_t v7, v8, v9;
    uint8_t local_38[24];
    uint8_t local_20[8];

    sub_144daa2b0(local_20);
    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if ((a1->f0x478_8 & 1) == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(v1)));
        return;
    }
    v2 = a1->f0x3b_8;
    if (v2 == 4) {
        sub_142794ab0(a1);
    } else if (v2 == 1) {
        sub_142794a70(a1);
    } else if (v2 == 0) {
        sub_142794a20(a1);
    }
    if (a2 == 0 || a1->f0x3b_8 != 5) {
        sub_140522430(((struct s_1400716e0_0 *)(v1)));
        return;
    }
    sub_144fd7770(((struct s_144fd7770_0 *)(local_38)), a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895750)));
    v3 = *(uint32_u *)&g_147895744;
    if (__builtin_expect(!!(v3 == *(uint32_u *)&g_147895740), 0)) {
        v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v6 = *(uint32_u *)&g_147895744;
        if (v6 != 0) {
            memcpy(v5, ((void *)(*(uint64_u *)&g_147895748)), ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
        }
        v7 = *(uint64_u *)&g_147895748;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(ptr_u *)&g_147895748 = v5;
        *(uint32_u *)&g_147895740 = v4;
        v8 = *(uint32_u *)&g_147895744;
    } else {
        v8 = v3;
        v5 = *(ptr_u *)&g_147895748;
    }
    *(uint32_u *)&g_147895744 = v8 + 1;
    v9 = *(uint64_u *)&local_38[16];
    v10 = ((char *)(v5)) + (uint64_t)(uint32_t)v8 * 24;
    *(uint64_u *)(((char *)(v10)) + 16) = v9;
    *(uint128_u *)v10 = *(uint128_u *)local_38;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895750)));
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    return;
}

void sub_142794a20(struct s_142794a20_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if (a1->f0x3b_8 <= 4) {
        if ((a1->f0x478_8 & 1) != 0) {
            sub_142795a70(a1);
            a1->f0x466_8 = 0;
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142794a70(struct s_142794a70_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if (a1->f0x3b_8 <= 4 && (a1->f0x478_8 & 1) != 0) {
        sub_142794af0(a1);
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142794ab0(struct s_142794ab0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if ((uint8_t)sub_143e4c5c0(a1->f0x3e4_32) != 0) {
        a1->f0x3b_8 = 5;
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142794af0(struct s_142794af0_0 *a1)
{
    struct s_1400fd6e0_0 *v1;
    void *v2, *v13, *v14, *v16, *v17, *v18, *v19, *v23, *v27, *v28, *v33, *v36, *v63, *v64, *v66, *v67,
        *v68, *v72, *v76, *v77, *v78, *v79, *v80, *v84, *v87, *v96, *v102, *v123, *v125, *v127, *v128,
        *v129, *v133, *v137, *v139, *v144, *v146, *v149, *v156, *v160, *v162, *v167, *v170;
    uint32_t v3, v8, v10, v20, v21, v24, v26, v30, v31, v32, v35, v37, v38, v39, v40, v41, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v69, v70, v74, v81, v82, v85, v88, v90, v91, v92, v95, v97,
        v98, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v130, v131,
        v135, v140, v141, v142, v145, v147, v153, v155, v157, v158, v159, v161, v165, v166, v171, v172,
        v173, v175, v176, v177, v178, v181, v182;
    uint64_t v4, v7, v9, v11, v12, v15, v22, v42, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65,
        v71, v75, v83, v93, v103, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124, v126, v132,
        v136, v138, v143, v148, v150, v151, v152, v154, v163, v164, v174, v180, v183;
    struct s_142794af0_32 *v5;
    uint8_t v6, v25, v86, v168;
    bool v29, v89, v179;
    uint128_t v34, v73, v94, v134;
    struct s_142794af0_33 *v169;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint32_t local_10c;
    uint8_t local_108[8];
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[4];
    uint8_t local_c4[52];
    uint8_t local_90[12];
    uint8_t local_84[21];

    v1 = ((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 80));
    sub_1400fd6e0(v1);
    v2 = ((char *)((void *)a1)) + 1016;
    if (__builtin_expect(!!((uint8_t)sub_144e7ac10(v2) == 0), 0)) {
        sub_140522430(v1);
        return;
    }
    sub_144f16940(v2, local_90);
    v3 = *(uint32_u *)local_90;
    if (__builtin_expect(!!((~v3 & 0xfffffff) == 0), 0)) {
        *(uint32_u *)local_c4 = 0x3fffff;
        v4 = 0x3fffff;
    } else {
        sub_1453c6320(local_c4, v3);
        v4 = *(uint32_u *)local_c4;
    }
    v5 = ((struct s_142794af0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_1498d49e0)), v4)));
    v6 = 7;
    if (v5 != NULL) {
        v7 = v5->f0x0_64;
        local_e8 = v7;
        if (v7 != 0) {
            if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(v5->f0x80_64)), ((void *)(*(uint64_u *)&g_146c51ae0))) != 0) {
                v8 = a1->f0x3e4_32;
                v9 = sub_143e4c250(v8);
                v6 = 4;
                if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
                    if ((uint8_t)sub_143e4c330(v8) != 0) {
                        *(ptr_u *)&local_c4[28] = v2;
                        local_d8 = (uint64_t)a1;
                        local_cc = v8;
                        *(ptr_u *)&local_c4[36] = v1;
                        local_e0 = 0;
                        local_fc = 0;
                        local_10c = 0;
                        local_ec = 0;
                        *(ptr_u *)&local_c4[20] = ((char *)((void *)a1)) + 992;
                        *(uint64_u *)&local_c4[4] = local_e8 + 96;
                        v10 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v11 = 0;
                        v12 = 0;
                        v13 = NULL;
                        do {
                            v14 = *(ptr_u *)&local_c4[4];
                            *(uint32_u *)local_c8 = v10;
                            *(uint64_u *)&local_c4[44] = v12;
                            *(ptr_u *)&local_c4[12] = v13;
                            v15 = v11 * 48;
                            *(uint64_u *)local_f8 = v15;
                            v16 = ((char *)(v14)) + v15;
                            v17 = ((char *)(v16)) + 28;
                            if (__builtin_expect(!!(*(uint32_u *)v17 == 0), 1)) {
                                v18 = ((char *)(v16)) + 24;
                                v19 = ((char *)(v16)) + 12;
                                v20 = *(uint32_u *)v19;
                                if (*(uint32_u *)v18 * 1392 / 100 >= v20) {
                                    v21 = v20;
                                } else {
                                    sub_142795750(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c4[4] + *(uint64_u *)local_f8 + 24)), v20);
                                    v21 = *(uint32_u *)v19;
                                }
                                if (v21 != 0) {
                                    v22 = 0;
                                    do {
                                        v23 = *(ptr_u *)(((char *)(v16)) + 16);
                                        *(uint64_u *)local_118 = v22;
                                        v24 = *(uint32_u *)(((char *)(v23)) + v22 * 80);
                                        v25 = (uint8_t)v24 & 0x7f;
                                        *(uint32_u *)local_120 = v24 >> 7;
                                        *(uint32_u *)local_108 = ((uint64_t)v24 & 0xffffffffffffff00) | v25;
                                        for (;;) {
                                            v26 = *(uint32_u *)v18;
                                            v27 = ((char *)(v16)) + 32;
                                            v28 = *(ptr_u *)v27;
                                            v29 = v26 == 0;
                                            if (__builtin_expect(!!(v29), 0)) {
                                                v30 = 0;
                                            } else {
                                                v31 = v26 - 1;
                                                v32 = v31 & *(uint32_u *)local_120;
                                                for (;;) {
                                                    v33 = ((char *)(v28)) + (uint64_t)v32 * 208;
                                                    v34 = *(uint128_t *)v33;
                                                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v35 != 0) {
                                                        v36 = ((char *)(v33)) + 16;
                                                        v37 = (uint16_t)v35;
                                                        do {
                                                            v38 = ctz32(v37);
                                                            if (*(uint32_u *)(((char *)(v36)) + (uint64_t)v38 * 12) != v24) goto continue_142794d53;
                                                            v39 = v26 << 4;
                                                            v40 = v38 | (v32 << 4);
                                                            if (v40 == v39) {
                                                                v41 = v39;
                                                                v42 = *(uint64_u *)local_118;
                                                                goto break_b46;
                                                            }
                                                            v43 = v40;
                                                            do {
                                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v43 >> 4) * 208 + (v43 & 0xf)))) goto continue_142794f08;
                                                                v41 = v43;
                                                                v42 = *(uint64_u *)local_118;
                                                                goto break_b46;
                                                            continue_142794f08:
                                                                v44 = v43 + 1;
                                                                v43 = v44;
                                                            } while (v39 != v43);
                                                            v41 = v39;
                                                            v42 = *(uint64_u *)local_118;
                                                            goto break_b46;
                                                        continue_142794d53:
                                                            v45 = (v37 - 1) & v37;
                                                            v37 = v45;
                                                        } while (v37 != 0);
                                                    }
                                                    v46 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                                    if (v46 != 0) break;
                                                    v32 = (v32 + 1) & v31;
                                                }
                                                v47 = *(uint32_u *)v17;
                                                if (v47 != v26 * 1392 / 100) {
                                                    v48 = ctz32(v46);
                                                    v49 = (v32 << 4) | v48;
                                                    *(uint8_t *)(((char *)(v33)) + v48) = *(uint32_u *)local_108;
                                                    *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                                                    v28 = *(ptr_u *)v27;
                                                    v50 = *(uint32_u *)v18 << 4;
                                                    if (v49 != v50) {
                                                        v42 = *(uint64_u *)local_118;
                                                        v41 = v49;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v41 >> 4) * 208 + (v41 & 0xf)))) break;
                                                            v51 = v41 + 1;
                                                            if (v50 == v51) {
                                                                v41 = v50;
                                                                break;
                                                            }
                                                            v41 = v51;
                                                        }
                                                    } else {
                                                        v41 = v49;
                                                        v42 = *(uint64_u *)local_118;
                                                    }
                                                    *(uint32_u *)(((char *)(v28)) + (uint64_t)(v41 >> 4) * 208 + (uint64_t)(v41 & 0xf) * 12 + 16) = v24;
                                                    break;
                                                }
                                                v30 = v47;
                                            }
                                            v52 = v30 << 1;
                                            v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                                            v54 = (v53 >> 1) | v53;
                                            v55 = (v54 >> 2) | v54;
                                            v56 = (v55 >> 4) | v55;
                                            v57 = (v56 >> 8) | v56;
                                            v58 = ((v57 >> 16) | v57) + 1;
                                            v59 = (v58 >> 4) * 208;
                                            v60 = sub_144d9c140(16, v59);
                                            *(uint64_u *)v27 = v60;
                                            *(uint32_u *)v18 = (uint32_t)(v58 >> 4);
                                            v61 = 0;
                                            do {
                                                *(uint64_u *)(v60 + v61) = 0x8080808080808080;
                                                *(uint64_u *)(((char *)((void *)(v60 + v61))) + 8) = 0x8080808080808080;
                                                v61 = v61 + 208;
                                            } while (v59 != v61);
                                            if (!v29) {
                                                v62 = (uint64_t)v26 * 208 + (uint64_t)v28;
                                                v63 = v28;
                                                do {
                                                    v64 = ((char *)(v63)) + 16;
                                                    v65 = 0;
                                                    do {
                                                        v66 = ((char *)(v63)) + v65;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b36;
                                                        v67 = *(ptr_u *)v27;
                                                        v68 = ((char *)(v64)) + v65 * 12;
                                                        v69 = *(uint32_u *)v68;
                                                        v70 = *(uint32_u *)v18 - 1;
                                                        v71 = (v69 >> 7) & v70;
                                                        for (;;) {
                                                            v72 = ((char *)(v67)) + v71 * 208;
                                                            v73 = *(uint128_t *)v72;
                                                            v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                                            if (v74 != 0) break;
                                                            v71 = ((uint32_t)v71 + 1) & v70;
                                                        }
                                                        v75 = ctz32(v74);
                                                        *(uint8_t *)(((char *)(v72)) + v75) = (uint8_t)v69 & 0x7f;
                                                        v76 = ((char *)(v72)) + v75 * 12;
                                                        *(uint32_u *)(((char *)(v76)) + 24) = *(uint32_u *)(((char *)(v68)) + 8);
                                                        *(uint64_u *)(((char *)(v76)) + 16) = *(uint64_u *)v68;
                                                        *(uint8_t *)v66 = 128;
                                                    continue_b36:
                                                        v65 = v65 + 1;
                                                    } while (v65 != 16);
                                                    v63 = ((char *)(v63)) + 208;
                                                } while ((uint64_t)v63 != v62);
                                            }
                                            if (v28 != NULL) {
                                                sub_144d9c130(((uint64_t)(v28)));
                                            }
                                        }
                                    break_b46:
                                        *(uint64_u *)(((char *)(v28)) + (uint64_t)(v41 >> 4) * 208 + (uint64_t)(v41 & 0xf) * 12 + 20) = v42;
                                        v22 = v42 + 1;
                                    } while (v22 < *(uint32_u *)v19);
                                }
                            }
                            sub_143e46820(((struct s_143e46820_0 *)(v16)));
                            v77 = (void *)(local_e8 + *(uint64_u *)local_f8);
                            v78 = ((char *)(v77)) + 28;
                            if (*(uint32_u *)v78 == 0) {
                                v79 = ((char *)(v77)) + 24;
                                v80 = ((char *)(v77)) + 12;
                                v81 = *(uint32_u *)v80;
                                if (*(uint32_u *)v79 * 1392 / 100 >= v81) {
                                    v82 = v81;
                                } else {
                                    sub_1427958e0(((struct s_1400262f0_0 *)(local_e8 + *(uint64_u *)local_f8 + 24)), v81);
                                    v82 = *(uint32_u *)v80;
                                }
                                if (v82 != 0) {
                                    v83 = 0;
                                    do {
                                        v84 = *(ptr_u *)(((char *)(v77)) + 16);
                                        *(uint64_u *)local_108 = v83;
                                        v85 = *(uint32_u *)(((char *)(v84)) + v83 * 88);
                                        v86 = (uint8_t)v85 & 0x7f;
                                        *(uint32_u *)local_118 = v85 >> 7;
                                        *(uint32_u *)local_f8 = ((uint64_t)v85 & 0xffffffffffffff00) | v86;
                                        for (;;) {
                                            v87 = ((char *)(v77)) + 32;
                                            v88 = *(uint32_u *)v79;
                                            *(uint64_u *)local_120 = *(uint64_u *)v87;
                                            v89 = v88 == 0;
                                            if (v89) {
                                                v90 = 0;
                                            } else {
                                                v91 = v88 - 1;
                                                v92 = v91 & *(uint32_u *)local_118;
                                                for (;;) {
                                                    v93 = *(uint64_u *)local_120 + (uint64_t)v92 * 208;
                                                    v94 = *(uint128_t *)v93;
                                                    v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (__builtin_expect(!!(v95 != 0), 1)) {
                                                        v96 = (void *)(v93 + 16);
                                                        v97 = (uint16_t)v95;
                                                        do {
                                                            v98 = ctz32(v97);
                                                            if (*(uint32_u *)(((char *)(v96)) + (uint64_t)v98 * 12) != v85) goto continue_1427950ab;
                                                            v99 = v88 << 4;
                                                            v100 = v98 | (v92 << 4);
                                                            if (v100 == v99) {
                                                                v101 = v99;
                                                                v102 = *(ptr_u *)local_120;
                                                                v103 = *(uint64_u *)local_108;
                                                                goto break_b93;
                                                            }
                                                            v102 = *(ptr_u *)local_120;
                                                            v104 = v100;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v102)) + (uint64_t)(v104 >> 4) * 208 + (v104 & 0xf)))) {
                                                                    v101 = v104;
                                                                    break;
                                                                }
                                                                v105 = v104 + 1;
                                                                if (v99 == v105) {
                                                                    v101 = v99;
                                                                    break;
                                                                }
                                                                v104 = v105;
                                                            }
                                                            v103 = *(uint64_u *)local_108;
                                                            goto break_b93;
                                                        continue_1427950ab:
                                                            v106 = (v97 - 1) & v97;
                                                            v97 = v106;
                                                        } while (v97 != 0);
                                                    }
                                                    v107 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                                    if (v107 != 0) break;
                                                    v92 = (v92 + 1) & v91;
                                                }
                                                v108 = *(uint32_u *)v78;
                                                if (v108 != v88 * 1392 / 100) {
                                                    v109 = ctz32(v107);
                                                    v110 = (v92 << 4) | v109;
                                                    *(uint8_t *)(v93 + v109) = *(uint32_u *)local_f8;
                                                    v102 = *(ptr_u *)v87;
                                                    *(uint32_u *)v78 = *(uint32_u *)v78 + 1;
                                                    v111 = *(uint32_u *)v79 << 4;
                                                    if (v110 != v111) {
                                                        v103 = *(uint64_u *)local_108;
                                                        v101 = v110;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v102)) + (uint64_t)(v101 >> 4) * 208 + (v101 & 0xf)))) break;
                                                            v112 = v101 + 1;
                                                            if (v111 == v112) {
                                                                v101 = v111;
                                                                break;
                                                            }
                                                            v101 = v112;
                                                        }
                                                    } else {
                                                        v101 = v110;
                                                        v103 = *(uint64_u *)local_108;
                                                    }
                                                    *(uint32_u *)(((char *)(v102)) + (uint64_t)(v101 >> 4) * 208 + (uint64_t)(v101 & 0xf) * 12 + 16) = v85;
                                                    break;
                                                }
                                                v90 = v108;
                                            }
                                            v113 = v90 << 1;
                                            v114 = mulhi_u64((uint64_t)(v113 < 17 ? 16 : v113) * 100 + 86, 0x2f149902f149903) - 1;
                                            v115 = (v114 >> 1) | v114;
                                            v116 = (v115 >> 2) | v115;
                                            v117 = (v116 >> 4) | v116;
                                            v118 = (v117 >> 8) | v117;
                                            v119 = ((v118 >> 16) | v118) + 1;
                                            v120 = (v119 >> 4) * 208;
                                            v121 = sub_144d9c140(16, v120);
                                            *(uint64_u *)v87 = v121;
                                            *(uint32_u *)v79 = (uint32_t)(v119 >> 4);
                                            v122 = 0;
                                            do {
                                                *(uint64_u *)(v121 + v122) = 0x8080808080808080;
                                                *(uint64_u *)(((char *)((void *)(v121 + v122))) + 8) = 0x8080808080808080;
                                                v122 = v122 + 208;
                                            } while (v120 != v122);
                                            if (!v89) {
                                                v123 = *(ptr_u *)local_120;
                                                v124 = (uint64_t)v88 * 208 + (uint64_t)v123;
                                                do {
                                                    v125 = ((char *)(v123)) + 16;
                                                    v126 = 0;
                                                    do {
                                                        v127 = ((char *)(v123)) + v126;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v127)) goto continue_b81;
                                                        v128 = *(ptr_u *)v87;
                                                        v129 = ((char *)(v125)) + v126 * 12;
                                                        v130 = *(uint32_u *)v129;
                                                        v131 = *(uint32_u *)v79 - 1;
                                                        v132 = (v130 >> 7) & v131;
                                                        for (;;) {
                                                            v133 = ((char *)(v128)) + v132 * 208;
                                                            v134 = *(uint128_t *)v133;
                                                            v135 = movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0));
                                                            if (v135 != 0) break;
                                                            v132 = ((uint32_t)v132 + 1) & v131;
                                                        }
                                                        v136 = ctz32(v135);
                                                        *(uint8_t *)(((char *)(v133)) + v136) = (uint8_t)v130 & 0x7f;
                                                        v137 = ((char *)(v133)) + v136 * 12;
                                                        *(uint32_u *)(((char *)(v137)) + 24) = *(uint32_u *)(((char *)(v129)) + 8);
                                                        *(uint64_u *)(((char *)(v137)) + 16) = *(uint64_u *)v129;
                                                        *(uint8_t *)v127 = 128;
                                                    continue_b81:
                                                        v126 = v126 + 1;
                                                    } while (v126 != 16);
                                                    v123 = ((char *)(v123)) + 208;
                                                } while ((uint64_t)v123 != v124);
                                            }
                                            v138 = *(uint64_u *)local_120;
                                            if (v138 != 0) {
                                                sub_144d9c130(v138);
                                            }
                                        }
                                    break_b93:
                                        *(uint64_u *)(((char *)(v102)) + (uint64_t)(v101 >> 4) * 208 + (uint64_t)(v101 & 0xf) * 12 + 20) = v103;
                                        v83 = v103 + 1;
                                    } while (v83 < *(uint32_u *)v80);
                                }
                            }
                            sub_1451e74c0(((struct class_14655bc40 *)(v77)));
                            v139 = ((char *)(v16)) + 12;
                            v140 = *(uint32_u *)v139;
                            v141 = local_ec;
                            if (__builtin_expect(!!(v141 >= v140), 1)) {
                                v142 = v140;
                                v143 = v141;
                                v144 = (void *)local_e0;
                            } else {
                                v144 = (void *)sub_144d9c140(4, (uint64_t)v140 << 2);
                                v145 = local_fc;
                                v146 = (void *)local_e0;
                                if (__builtin_expect(!!(v145 != 0), 0)) {
                                    memcpy(v144, v146, (uint64_t)v145 << 2);
                                }
                                if (v146 != NULL) {
                                    sub_144d9c130(((uint64_t)(v146)));
                                }
                                v142 = *(uint32_u *)v139;
                                v143 = v140;
                            }
                            if (v142 == 0) {
                                v147 = local_fc;
                                v148 = 0;
                            } else {
                                v149 = *(ptr_u *)(((char *)(v16)) + 16);
                                v147 = local_fc;
                                v150 = v142;
                                v151 = (v150 << 4) + (v150 << 6);
                                *(uint64_u *)local_f8 = v151;
                                *(ptr_u *)local_108 = v149;
                                v152 = 0;
                                do {
                                    v153 = *(uint32_u *)(((char *)(v149)) + v152);
                                    v154 = v147;
                                    if (v147 != (uint32_t)v143) {
                                        v155 = v153;
                                        goto continue_b118;
                                    }
                                    *(uint32_u *)local_120 = v153;
                                    v143 = (v147 < 2 ? 1 : v147 >> 1) + v147;
                                    v156 = (void *)sub_144d9c140(4, v143 << 2);
                                    if (v147 != 0) {
                                        *(ptr_u *)local_118 = v156;
                                        memcpy(v156, v144, v154 << 2);
                                        v156 = *(ptr_u *)local_118;
                                    }
                                    if (v144 != NULL) {
                                        sub_144d9c130(((uint64_t)(v144)));
                                    }
                                    v147 = v154;
                                    v155 = *(uint32_u *)local_120;
                                    v144 = v156;
                                    v151 = *(uint64_u *)local_f8;
                                    v149 = *(ptr_u *)local_108;
                                continue_b118:
                                    v147 = v147 + 1;
                                    v152 = v152 + 80;
                                    *(uint32_u *)(((char *)(v144)) + (v154 << 2)) = v155;
                                } while (v151 != v152);
                                v148 = *(uint32_u *)v139;
                            }
                            local_ec = v143;
                            v157 = *(uint64_u *)&local_c4[44];
                            local_e0 = (uint64_t)v144;
                            local_fc = v147;
                            if (v157 >= (uint32_t)v148) {
                                v148 = v157;
                                v13 = *(ptr_u *)&local_c4[12];
                                v158 = local_10c;
                            } else {
                                v13 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v148 << 2);
                                v159 = local_10c;
                                v160 = *(ptr_u *)&local_c4[12];
                                if (v159 == 0) {
                                    v158 = v159;
                                } else {
                                    memcpy(v13, v160, (uint64_t)v159 << 2);
                                    v158 = local_10c;
                                }
                                if (v160 != NULL) {
                                    sub_144d9c130(((uint64_t)(v160)));
                                    v158 = local_10c;
                                }
                            }
                            v161 = *(uint32_u *)(((char *)(v77)) + 12);
                            if (v161 == 0) {
                                v12 = (uint32_t)v148;
                            } else {
                                v162 = *(ptr_u *)(((char *)(v77)) + 16);
                                v163 = (uint64_t)v161 * 88;
                                *(ptr_u *)local_120 = v162;
                                *(uint64_u *)local_118 = v163;
                                v164 = 0;
                                do {
                                    v165 = *(uint32_u *)(((char *)(v162)) + v164);
                                    if (v158 != (uint32_t)v148) {
                                        v166 = v158;
                                        v12 = (uint32_t)v148;
                                    } else {
                                        v12 = ((uint32_t)v148 < 2 ? 1 : (uint32_t)v148 >> 1) + (uint32_t)v148;
                                        v167 = (void *)sub_144d9c140(4, v12 << 2);
                                        if ((uint32_t)v148 != 0) {
                                            memcpy(v167, v13, (uint64_t)(uint32_t)v148 << 2);
                                        }
                                        if (v13 != NULL) {
                                            sub_144d9c130(((uint64_t)(v13)));
                                        }
                                        v166 = v158;
                                        v13 = v167;
                                        v163 = *(uint64_u *)local_118;
                                        v162 = *(ptr_u *)local_120;
                                    }
                                    v158 = v166 + 1;
                                    v164 = v164 + 88;
                                    v148 = (uint32_t)v12;
                                    *(uint32_u *)(((char *)(v13)) + ((uint64_t)v166 << 2)) = v165;
                                } while (v163 != v164);
                            }
                            v168 = *(uint8_t *)local_c8 & 1;
                            local_10c = v158;
                            v10 = 0;
                            v11 = 1;
                        } while (v168 != 0);
                        v169 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_c4[20]));
                        v170 = *(ptr_u *)&local_c4[28];
                        *(uint32_u *)&local_90[8] = v169->f0x8_32;
                        *(uint64_u *)local_90 = v169->f0x0_64;
                        sub_1454b5ec0(local_84, v170);
                        a1 = (struct s_142794af0_0 *)local_d8;
                        *(uint32_u *)&local_84[4] = local_cc;
                        *(uint64_u *)&local_84[12] = local_e8;
                        *(uint8_t *)&local_84[20] = a1->f0x3e8_8 >> 4;
                        v171 = *(uint32_u *)&g_147895670;
                        if (*(uint32_u *)&g_147895678 - *(uint32_u *)&g_147895674 < v171) {
                            v172 = v171;
                            do {
                                v173 = v172 - 1;
                                v174 = *(uint32_u *)&g_147895678;
                                for (;;) {
                                    v175 = *(uint32_u *)(*(uint64_u *)&g_147895680 + ((uint64_t)((uint32_t)v174 & v173) << 2));
                                    if (v175 != (uint32_t)v174) {
                                        v176 = *(uint32_u *)&g_147895678;
                                        if (v175 < (uint32_t)v174) break;
                                        v174 = v176;
                                    } else {
                                        v177 = v174 + 1;
                                        v178 = atomic_cas32((uint64_t)&g_147895678, (uint32_t)v174, v177);
                                        v179 = (uint32_t)v174 == v178;
                                        v174 = v179 ? (uint64_t)(uint32_t)v174 : (uint64_t)v178;
                                        if (v179) {
                                            v148 = (uint32_t)v174 & v173;
                                            v180 = *(uint64_u *)&g_147895688 + v148 * 40;
                                            *(uint32_u *)(v180 + 8) = *(uint32_u *)&local_90[8];
                                            *(uint64_u *)v180 = *(uint64_u *)local_90;
                                            sub_144fefc00(((void *)(v180 + 12)), local_84);
                                            *(uint128_u *)(v180 + 16) = *(uint128_u *)&local_84[4];
                                            *(uint8_t *)(v180 + 32) = *(uint8_t *)&local_84[20];
                                            *(uint32_u *)(*(uint64_u *)&g_147895680 + (v148 << 2)) = v177;
                                            a1 = (struct s_142794af0_0 *)local_d8;
                                            goto L_b151;
                                        }
                                    }
                                }
                                v181 = *(uint32_u *)&g_147895670;
                                a1 = (struct s_142794af0_0 *)local_d8;
                                v182 = v176 - *(uint32_u *)&g_147895674;
                                v172 = v181;
                            } while (v182 < v172);
                            v148 = v182;
                        }
                    L_b151:
                        sub_144fefc30(local_84);
                        v183 = local_e0;
                        if (v183 != 0) {
                            sub_144d9c130(v183);
                        }
                        v1 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_c4[36]));
                        v6 = 4;
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                    }
                }
            }
        }
    }
    a1->f0x3b_8 = v6;
    sub_140522430(v1);
    return;
}

void sub_142795750(struct s_142795750_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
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
    v10 = (v9 >> 4) * 208;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 208;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 208 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 12;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 208;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 12;
            *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(((char *)(v19)) + 8);
            *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 208;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1427958e0(struct s_1427958e0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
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
    v10 = (v9 >> 4) * 208;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 208;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 208 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 12;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 208;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 12;
            *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(((char *)(v19)) + 8);
            *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 208;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142795a70(struct s_142795a70_0 *a1)
{
    void *v1, *v7, *v9, *v14;
    uint32_t v2, v6, v8, v10, v11, v12, v13;
    uint8_t v3, v4;
    uint64_t v5;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if (__builtin_expect(!!((a1->f0x3e8_8 & 0xf) != 2), 1)) {
        sub_140b47130(&local_38, ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 992)));
        v2 = a1->f0x3e4_32;
        if ((uint8_t)sub_143e4c500(v2) != 0) {
            if ((uint8_t)sub_143e4c5c0(v2) != 0) {
                sub_143e4c840(v2);
                a1->f0x467_8 = 1;
                v3 = 5;
                a1->f0x3b_8 = v3;
                sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
            }
        }
        v4 = a1->f0x3e8_8 >> 4;
        v5 = sub_143e479c0(v4, local_38);
        v3 = 5;
        if ((uint8_t)v5 != 0) {
            a1->f0x3b_8 = v3;
            sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
        }
        if ((uint8_t)sub_141a67880(v4, a1->f0x3e0_32) != 0) {
            a1->f0x3b_8 = v3;
            sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
        }
        v3 = 7;
        v6 = *(uint32_u *)(*(uint64_u *)&g_1498d4a70 + ((uint64_t)(v2 % *(uint32_u *)&g_1498d4a78) << 2));
        if (v6 == -1) {
            a1->f0x3b_8 = v3;
            sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
        }
        v7 = *(ptr_u *)&g_1498d4a60;
        v8 = v6;
        for (;;) {
            v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v2) break;
            v10 = *(uint32_u *)(((char *)(v9)) + 8);
            if (v10 == -1) {
                a1->f0x3b_8 = v3;
                sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(((char *)(v9)) + 4);
        if (v11 == -1) {
            a1->f0x3b_8 = v3;
            sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
        }
        v12 = v11 & 0x3fffff;
        if (v12 == 0x3fffff) {
            a1->f0x3b_8 = v3;
            sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
        }
        v13 = ((*(uint32_u *)&g_1498d49ec & 0x3f) << 22) | v12;
        sub_143e4c840(v2);
        a1->f0x467_8 = 1;
        v14 = ((char *)((void *)a1)) + 1016;
        sub_144d9edb0(*(uint32_u *)&g_1498d49e8, &local_34, v13);
        sub_144fefc40(v14, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 32);
        v3 = 1;
        a1->f0x3b_8 = v3;
        sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
    }
    a1->f0x3b_8 = 5;
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142795bd0(struct s_142795bd0_0 *a1)
{
    void *v1, *v2;
    uint32_t local_2c;
    uint8_t local_28[8];

    sub_144daa2b0(local_28);
    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if ((a1->f0x478_8 & 1) == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(v1)));
        return;
    }
    if (a1->f0x3b_8 != 5) {
        sub_140522430(((struct s_1400716e0_0 *)(v1)));
        return;
    }
    v2 = ((char *)((void *)a1)) + 1016;
    sub_144f16940(v2, &local_2c);
    if ((~local_2c & 0xfffffff) != 0) {
        sub_144fefc30(v2);
    }
    if ((a1->f0x3e8_8 & 0xf) != 2) {
        sub_142795cb0(a1);
    } else {
        sub_142795c80(a1);
    }
    a1->f0x39_8 = a1->f0x39_8 | 1;
    sub_14006fc20(a1, 1, 0);
    a1->f0x3b_8 = 6;
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    return;
}

void sub_142795c80(struct s_142795d70_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_142795d70(a1);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142795cb0(struct s_142795ce0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_142795ce0(a1);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142795ce0(struct s_142795ce0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_1d[1];
    uint32_t local_1c;

    sub_140b47130(&local_1c, ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 992)));
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x3e0_32;
    v3 = ((char *)((void *)a1)) + 120;
    a1->f0x8_32 = v2;
    v4 = a1->f0x3e8_8;
    a1->f0x184_8 = v4 >> 4;
    if ((v4 & 0xf) == 4) {
        v5 = v2;
    } else {
        v5 = a1->f0x3e4_32;
    }
    if ((uint8_t)sub_1427756f0(((struct s_140c539c0_0 *)(v3)), v1, v5, local_1d) != 0) {
        sub_142776400(((struct s_140c539c0_0 *)(v3)), ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 992)));
        sub_142791fa0(((struct s_140c539c0_0 *)(v3)));
        a1->f0x466_8 = 0;
    }
    return;
}

void sub_142795d70(struct s_142795d70_0 *a1)
{
    void *v1;

    a1->f0x8_32 = a1->f0x3e0_32;
    a1->f0x184_8 = a1->f0x3e8_8 >> 4;
    if (a1->f0x18c_32 != 0) {
        v1 = ((char *)((void *)a1)) + 120;
        sub_142776400(((struct s_140c539c0_0 *)(v1)), ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 992)));
        sub_142791fa0(((struct s_140c539c0_0 *)(v1)));
        a1->f0x466_8 = 0;
    }
    return;
}

void sub_142795dd0(struct s_142795e40_0 *a1)
{
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_c = 31;
    sub_142795e40(a1, &local_c);
    return;
}

void sub_142795e40(struct s_142795e40_0 *a1, void *a2)
{
    uint8_t v1, v4, v6;
    void *v2;
    uint32_t v3, v5;
    uint64_t local_30;
    uint8_t local_28[8];

    sub_144daa2b0(local_28);
    if (a1 == NULL) {
        return;
    }
    sub_140347fd0(&local_30, ((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 80)));
    v1 = a1->f0x478_8;
    v2 = ((char *)((void *)a1)) + 120;
    if ((v1 & 2) != 0) {
        v3 = *(uint32_u *)a2;
        if ((v1 & 4) != 0) {
            if ((v1 & 8) == 0) {
                if (((uint8_t)v3 & 1) != 0) {
                    if (a1->f0x162_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 0, __noarg);
                        a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    }
                    if (a1->f0x161_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 0, __noarg);
                        a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                    }
                }
                if ((*(uint8_t *)a2 & 2) != 0) {
                    if (a1->f0x165_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 1, __noarg);
                        a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    }
                    if (a1->f0x164_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 1, __noarg);
                        a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                    }
                }
                if ((*(uint8_t *)a2 & 4) != 0) {
                    if (a1->f0x168_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 2, __noarg);
                        a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    }
                    if (a1->f0x167_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 2, __noarg);
                        a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                    }
                }
                if ((*(uint8_t *)a2 & 8) != 0) {
                    if (a1->f0x16b_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 3, __noarg);
                        a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    }
                    if (a1->f0x16a_8 == 0) {
                        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 3, __noarg);
                        a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                    }
                }
                if ((*(uint8_t *)a2 & 0x10) == 0) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                    return;
                }
                if (a1->f0x16e_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 4, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x16d_8 != 0) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                    return;
                }
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 4, __noarg);
                a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                return;
            }
            if (((uint8_t)v3 & 1) != 0) {
                if (a1->f0x162_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 0, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x161_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 0, __noarg);
                    a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x160_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 0, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 2) != 0) {
                if (a1->f0x165_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 1, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x164_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 1, __noarg);
                    a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x163_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 1, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 4) != 0) {
                if (a1->f0x168_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 2, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x167_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 2, __noarg);
                    a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x166_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 2, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 8) != 0) {
                if (a1->f0x16b_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 3, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x16a_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 3, __noarg);
                    a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x169_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 3, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 0x10) == 0) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                return;
            }
            if (a1->f0x16e_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 4, __noarg);
                a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
            }
            if (a1->f0x16d_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 4, __noarg);
                a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
            }
        } else {
            if ((v1 & 8) == 0) {
                if (((uint8_t)v3 & 1) == 0 || a1->f0x162_8 != 0) {
                    v4 = v3;
                } else {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 0, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    v4 = *(uint32_u *)a2;
                }
                if ((v4 & 2) != 0 && a1->f0x165_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 1, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    v4 = *(uint32_u *)a2;
                }
                if ((v4 & 4) != 0 && a1->f0x168_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 2, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    v4 = *(uint32_u *)a2;
                }
                if ((v4 & 8) != 0 && a1->f0x16b_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 3, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    v4 = *(uint32_u *)a2;
                }
                if ((v4 & 0x10) == 0 || a1->f0x16e_8 != 0) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                    return;
                }
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 4, __noarg);
                a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                return;
            }
            if (((uint8_t)v3 & 1) != 0) {
                if (a1->f0x162_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 0, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x160_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 0, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 2) != 0) {
                if (a1->f0x165_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 1, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x163_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 1, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 4) != 0) {
                if (a1->f0x168_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 2, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x166_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 2, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 8) != 0) {
                if (a1->f0x16b_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 3, __noarg);
                    a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
                }
                if (a1->f0x169_8 == 0) {
                    sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 3, __noarg);
                    a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
                }
            }
            if ((*(uint8_t *)a2 & 0x10) == 0) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
                return;
            }
            if (a1->f0x16e_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 2, 4, __noarg);
                a1->f0x468_32 = *(uint32_u *)&g_14abbef44;
            }
        }
    } else if ((v1 & 4) != 0) {
        if ((*(uint8_t *)a2 & 1) != 0) {
            if (a1->f0x161_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 0, __noarg);
                a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
            }
            if ((v1 & 8) != 0 && a1->f0x160_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 0, __noarg);
                a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            }
        }
        if ((*(uint8_t *)a2 & 2) != 0) {
            if (a1->f0x164_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 1, __noarg);
                a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
            }
            if ((v1 & 8) != 0 && a1->f0x163_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 1, __noarg);
                a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            }
        }
        if ((*(uint8_t *)a2 & 4) != 0) {
            if (a1->f0x167_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 2, __noarg);
                a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
            }
            if ((v1 & 8) != 0 && a1->f0x166_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 2, __noarg);
                a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            }
        }
        if ((*(uint8_t *)a2 & 8) != 0) {
            if (a1->f0x16a_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 3, __noarg);
                a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
            }
            if ((v1 & 8) != 0 && a1->f0x169_8 == 0) {
                sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 3, __noarg);
                a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            }
        }
        if ((*(uint8_t *)a2 & 0x10) == 0) {
            sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
            return;
        }
        if (a1->f0x16d_8 == 0) {
            sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 1, 4, __noarg);
            a1->f0x46c_32 = *(uint32_u *)&g_14abbef44;
        }
        if ((v1 & 8) == 0) {
            sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
            return;
        }
    } else {
        if ((v1 & 8) == 0) {
            sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
            return;
        }
        v5 = *(uint32_u *)a2;
        if (((uint8_t)v5 & 1) == 0 || a1->f0x160_8 != 0) {
            v6 = v5;
        } else {
            sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 0, __noarg);
            a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            v6 = *(uint32_u *)a2;
        }
        if ((v6 & 2) != 0 && a1->f0x163_8 == 0) {
            sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 1, __noarg);
            a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            v6 = *(uint32_u *)a2;
        }
        if ((v6 & 4) != 0 && a1->f0x166_8 == 0) {
            sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 2, __noarg);
            a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            v6 = *(uint32_u *)a2;
        }
        if ((v6 & 8) != 0 && a1->f0x169_8 == 0) {
            sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 3, __noarg);
            a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
            v6 = *(uint32_u *)a2;
        }
        if ((v6 & 0x10) == 0) {
            sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
            return;
        }
    }
    if (a1->f0x16c_8 == 0) {
        sub_14278a3c0(((struct s_140c539c0_0 *)(v2)), 0, 4, __noarg);
        a1->f0x470_32 = *(uint32_u *)&g_14abbef44;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
    return;
}

int32_t sub_1427966b0(uint32_t a1, struct s_1427966b0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v19, v23, v40, v50, v51, v52, v53, v54, v55, v56, v58, v61, v64, v68, v78;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v21, v27, v28, v29, v30, v33, v35, v36, v37, v38,
        v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v59, v60, v67, v71, v72, v73, v74, v75, v76,
        v77, v79, v80, v81, v82, v83, v84, v85;
    void *v4, *v6, *v11, *v14, *v25, *v31, *v34, *v57, *v62, *v63, *v65, *v66, *v69, *v86;
    uint128_t v8, v12, v32, v70;
    struct s_1427966b0_32 *v18;
    uint8_t v20, v24;
    struct class_1462eb2a0 *v22;
    bool v26;
    uint8_t local_cd;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = a1;
    v2 = a3;
    if (__builtin_expect(!!(sub_1435e0000(a2->f0x10_32) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)a5;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147895a78)));
        v5 = *(uint32_u *)&g_147895a10;
        local_c0 = (uint64_t)a2;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_147895a18;
            v7 = v5 - 1;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = a1 >> 7;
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
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_142796771;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) goto break_b11;
                        v18 = ((struct s_140430870_37 *)(*(ptr_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24)));
                        v19 = v5;
                        v20 = 0;
                        goto L_b45;
                    continue_142796771:
                        v21 = (v15 - 1) & v15;
                        v15 = v21;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b11:
        local_b0 = (uint64_t)a4;
        local_cd = a3;
        v22 = (struct class_1462eb2a0 *)sub_144f97130(256);
        if (v22 == NULL) {
            v23 = v5;
        } else {
            v22->vt = ((struct class_1462eb2a0_vtbl *)((void *)&g_1462eb2b0));
            v22->f0x8_64 = 0;
            v22->f0x10_32 = 0;
            v22->f0x3b_8 = 0;
            *(v256_u *)(((char *)((void *)v22)) + 24) = v256(0, 0, 0, 0);
            v22->f0x38_16 = 0;
            *(uint128_u *)(((char *)((void *)v22)) + 64) = 0;
            v22->f0x50_32 = 0;
            v22->f0x58_64 = 127;
            v22->f0x60_64 = 127;
            v22->f0x68_64 = 0xffffffffffffffff;
            v22->f0x70_8 = 0;
            v23 = *(uint32_u *)&g_147895a10;
            v22->vt = ((struct class_1462eb2a0_vtbl *)((void *)&g_1462eb2a0));
            *(v256_u *)(((char *)((void *)v22)) + 120) = v256(0, 0, 0, 0);
            v22->f0x98_32 = 0x80000000;
            v22->f0xa0_64 = (uint64_t)&g_14655b7c0;
            v22->f0xb8_64 = 0;
            *(uint128_u *)(((char *)((void *)v22)) + 168) = 0;
            v22->f0xb8_32 = 7;
            v22->f0xf8_64 = 0;
        }
        local_b8 = (uint64_t)v22;
        local_c4 = a1;
        v24 = (uint8_t)a1 & 0x7f;
        local_cc = (v1 & 0xffffffffffffff00) | v24;
        v25 = *(ptr_u *)&g_147895a18;
        local_c8 = a1 >> 7;
        for (;;) {
            v26 = (uint32_t)v23 == 0;
            if (v26) {
                v27 = 0;
            } else {
                v28 = v23 - 1;
                v29 = local_c8;
                for (;;) {
                    v30 = v29 & v28;
                    v31 = ((char *)(v25)) + (uint64_t)v30 * 272;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = ((char *)(v31)) + 16;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(((char *)(v34)) + (v36 << 4)) != (uint32_t)v1) goto continue_1427968f5;
                            v37 = (uint32_t)v23 << 4;
                            v38 = v36 | (v30 << 4);
                            if (v38 == v37) {
                                v39 = v37;
                                v40 = v39 >> 4;
                                v41 = v39 & 0xf;
                            } else {
                                v42 = v38;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) goto continue_142796ab9;
                                    v43 = v42;
                                    v40 = v43 >> 4;
                                    v41 = v43 & 0xf;
                                    goto L_b44;
                                continue_142796ab9:
                                    v44 = v42 + 1;
                                    v42 = v44;
                                } while (v37 != v42);
                                v45 = v37;
                                v40 = v45 >> 4;
                                v41 = v45 & 0xf;
                            }
                        L_b44:
                            v18 = (struct s_1427966b0_32 *)local_b8;
                            v2 = (v2 & 0xffffffffffffff00) | local_cd;
                            a4 = (void *)local_b0;
                            v4 = (void *)a5;
                            v19 = v41 << 4;
                            *(ptr_u *)(((char *)(v25)) + v40 * 272 + v19 + 24) = v18;
                            v20 = 1;
                            goto L_b45;
                        continue_1427968f5:
                            v46 = (v35 - 1) & v35;
                            v35 = v46;
                        } while (v35 != 0);
                    }
                    v47 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v47 != 0) break;
                    v29 = v30 + 1;
                }
                v48 = *(uint32_u *)&g_147895a14;
                if (v48 != (uint32_t)v23 * 1392 / 100) break;
                v27 = v48;
            }
            v49 = v27 << 1;
            v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
            v51 = (v50 >> 1) | v50;
            v52 = (v51 >> 2) | v51;
            v53 = (v52 >> 4) | v52;
            v54 = (v53 >> 8) | v53;
            v55 = ((v54 >> 16) | v54) + 1;
            v2 = v55 >> 4;
            v56 = v2 * 272;
            v57 = (void *)sub_144d9c140(16, v56);
            *(ptr_u *)&g_147895a18 = v57;
            *(uint32_u *)&g_147895a10 = (uint32_t)(v55 >> 4);
            v58 = 0;
            do {
                *(uint64_u *)(((char *)(v57)) + v58) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v57)) + v58 + 8) = 0x8080808080808080;
                v58 = v58 + 272;
            } while (v56 != v58);
            if (!v26) {
                v59 = v2 + 0x1ffffff;
                v60 = v2 - 1;
                v61 = (uint64_t)(uint32_t)v23 * 272 + (uint64_t)v25;
                v62 = v25;
                do {
                    v63 = ((char *)(v62)) + 16;
                    v64 = 0;
                    do {
                        v65 = ((char *)(v62)) + v64;
                        if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b33;
                        v66 = ((char *)(v63)) + (v64 << 4);
                        v67 = *(uint32_u *)v66;
                        v68 = (v67 >> 7) & v59;
                        for (;;) {
                            v69 = ((char *)(v57)) + v68 * 272;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                            if (v71 != 0) break;
                            v68 = ((uint32_t)v68 + 1) & v60;
                        }
                        v72 = ctz32(v71);
                        *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v67 & 0x7f;
                        *(uint128_u *)(((char *)(v69)) + (v72 << 4) + 16) = *(uint128_u *)v66;
                        *(uint8_t *)v65 = 128;
                    continue_b33:
                        v64 = v64 + 1;
                    } while (v64 != 16);
                    v62 = ((char *)(v62)) + 272;
                } while ((uint64_t)v62 != v61);
            }
            v1 = local_c4;
            if (v25 == NULL) {
                v25 = v57;
                v23 = (uint32_t)(v55 >> 4);
            } else {
                sub_144d9c130(((uint64_t)(v25)));
                v25 = *(ptr_u *)&g_147895a18;
                v23 = *(uint32_u *)&g_147895a10;
            }
        }
        v73 = ctz32(v47);
        v74 = (uint32_t)v23 << 4;
        v75 = (v30 << 4) | v73;
        *(uint8_t *)(((char *)(v31)) + v73) = local_cc;
        *(uint32_u *)&g_147895a14 = v48 + 1;
        if (__builtin_expect(!!(v75 == v74), 1)) {
            v76 = v74;
            v77 = v76 & 0xf;
            v78 = v76 >> 4;
            *(uint32_u *)(((char *)(v25)) + v78 * 272 + (v77 << 4) + 16) = v1;
            v79 = v77;
        } else {
            v80 = v75;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) goto continue_142796bdc;
                v81 = v80;
                v82 = v81 & 0xf;
                v78 = v81 >> 4;
                *(uint32_u *)(((char *)(v25)) + v78 * 272 + (v82 << 4) + 16) = v1;
                v79 = v82;
                goto L_b59;
            continue_142796bdc:
                v83 = v80 + 1;
                v80 = v83;
            } while (v74 != v80);
            v84 = v74;
            v85 = v84 & 0xf;
            v78 = v84 >> 4;
            *(uint32_u *)(((char *)(v25)) + v78 * 272 + (v85 << 4) + 16) = v1;
            v79 = v85;
        }
    L_b59:
        v18 = (struct s_1427966b0_32 *)local_b8;
        v2 = (v2 & 0xffffffffffffff00) | local_cd;
        a4 = (void *)local_b0;
        v4 = (void *)a5;
        v19 = v79 << 4;
        *(ptr_u *)(((char *)(v25)) + v78 * 272 + v19 + 24) = v18;
        v20 = 1;
    L_b45:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
        *(v256_u *)local_88 = *(v256_u *)v4;
        *(v256_u *)local_a8 = *(v256_u *)a4;
        sub_141db4320(((struct s_141db4320_0 *)(v18)), 2, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_2 *)(local_88)));
        v86 = ((char *)((void *)v18)) + 80;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(v86)));
        v18->f0x3a_8 = v2;
        sub_140b472c0(((struct s_140b471d0_0 *)(v18)), (uint32_t)v1);
        if (__builtin_expect(!!(v20 == 0), 1)) {
            v3 = (v19 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (uint32_t)sub_142796c10(((struct s_142796c10_0 *)(v18)), (uint32_t)v1, ((struct s_1410afec0_33 *)(local_c0)));
        }
        sub_140522430(((struct s_1400716e0_0 *)(v86)));
    }
    return v3;
}

int32_t sub_142796c10(struct s_142796c10_0 *a1, uint32_t a2, struct s_142796c10_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x8_32 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a3)) + 8);
    if ((uint64_t)a1 + 160 == (uint64_t)a3) {
        return sub_142796c90(a1, a3->f0x10_32, a3->f0x14_32);
    }
    a1->f0xbc_32 = 0;
    v1 = a3->f0x1c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a3)) + 32;
        v3 = (uint64_t)v1 << 3;
        if (a1->f0xb8_32 < v1) {
            a1->f0xb8_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 192, v2, v3);
        a1->f0xbc_32 = v1;
    }
    return sub_142796c90(a1, a3->f0x10_32, a3->f0x14_32);
}

int32_t sub_142796c90(struct s_142796c90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v9, v10, v12, v15, v16, v22, v25, v26, v28, v31, v32, v35, v38, v39, v41, v44,
        v45, v48, v51, v52, v54, v57, v58, v63, v66, v67, v69, v72, v73, v76, v79, v80, v82, v85, v86,
        v91;
    uint64_t v3, v4, v5, v7, v11, v13, v17, v18, v19, v21, v23, v27, v29, v33, v34, v36, v40, v42, v46,
        v47, v49, v53, v55, v59, v61, v62, v64, v68, v70, v74, v75, v77, v81, v83, v87;
    void *v8, *v14, *v24, *v30, *v37, *v43, *v50, *v56, *v65, *v71, *v78, *v84, *v90;
    struct s_1407a0210_0 *v20;
    struct s_142796c90_32 *v60;
    struct s_140dc5b30_0 *v88, *v89;
    uint8_t local_248[24];
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[12];
    uint8_t local_218[16];

    local_22c = a3;
    sub_1435b7e60(((struct s_1420328f0_32 *)(local_218)), a2);
    if (*(uint64_u *)&local_218[8] == 0) {
        v1 = 0;
    } else {
        a1->f0x38_8 = 2;
        *(uint32_u *)&local_248[20] = a3;
        a1->f0xc_32 = *(uint32_u *)&g_14abbef44;
        a1->f0x7c_32 = 0;
        v2 = a1->f0xbc_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(((char *)((void *)a1)) + v4 + 192);
                if (v5 == 0) goto continue_b19;
                v6 = a1->f0x7c_32;
                if (v6 != a1->f0x78_32) {
                    v7 = v6;
                    v8 = (void *)a1->f0x80_64;
                } else {
                    v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                    v10 = a1->f0x7c_32;
                    if (v10 != 0) {
                        memcpy(v8, ((void *)(a1->f0x80_64)), (uint64_t)v10 << 3);
                    }
                    v11 = a1->f0x80_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    a1->f0x80_64 = (uint64_t)v8;
                    a1->f0x78_32 = v9;
                    v7 = a1->f0x7c_32;
                }
                a1->f0x7c_32 = v7 + 1;
                *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
                v12 = a1->f0x8c_32;
                if (v12 != a1->f0x88_32) {
                    v13 = v12;
                    v14 = (void *)a1->f0x90_64;
                } else {
                    v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    v14 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
                    v16 = a1->f0x8c_32;
                    if (v16 != 0) {
                        memcpy(v14, ((void *)(a1->f0x90_64)), (uint64_t)v16 << 1);
                    }
                    v17 = a1->f0x90_64;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    a1->f0x90_64 = (uint64_t)v14;
                    a1->f0x88_32 = v15;
                    v13 = a1->f0x8c_32;
                }
                a1->f0x8c_32 = v13 + 1;
                *(uint16_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 1)) = 132;
            continue_b19:
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        v18 = 0;
        v19 = 165;
        for (;;) {
            v20 = ((struct s_1404d39a0_0 *)(*(ptr_u *)&local_218[8]));
            if ((uint8_t)sub_1455bf730(v20, (uint32_t)v18) == 0) break;
            sub_1407a0210(v20, local_228, (uint32_t)v18, 0);
            v21 = *(uint64_u *)local_228;
            if (v21 != 0) {
                v22 = a1->f0x7c_32;
                if (v22 != a1->f0x78_32) {
                    v23 = v22;
                    v24 = (void *)a1->f0x80_64;
                } else {
                    v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                    v26 = a1->f0x7c_32;
                    if (v26 != 0) {
                        memcpy(v24, ((void *)(a1->f0x80_64)), (uint64_t)v26 << 3);
                    }
                    v27 = a1->f0x80_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    a1->f0x80_64 = (uint64_t)v24;
                    a1->f0x78_32 = v25;
                    v23 = a1->f0x7c_32;
                }
                a1->f0x7c_32 = v23 + 1;
                *(uint64_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
                v28 = a1->f0x8c_32;
                if (v28 != a1->f0x88_32) {
                    v29 = v28;
                    v30 = (void *)a1->f0x90_64;
                } else {
                    v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                    v30 = (void *)sub_144d9c140(2, (uint64_t)v31 << 1);
                    v32 = a1->f0x8c_32;
                    if (v32 != 0) {
                        memcpy(v30, ((void *)(a1->f0x90_64)), (uint64_t)v32 << 1);
                    }
                    v33 = a1->f0x90_64;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                    }
                    a1->f0x90_64 = (uint64_t)v30;
                    a1->f0x88_32 = v31;
                    v29 = a1->f0x8c_32;
                }
                a1->f0x8c_32 = v29 + 1;
                *(uint16_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 1)) = v18 + 149;
            }
            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_218[8])), local_248, (uint32_t)v18, 1);
            v34 = *(uint64_u *)local_248;
            *(uint64_u *)local_228 = v34;
            if (v34 != 0) {
                v35 = a1->f0x7c_32;
                if (v35 != a1->f0x78_32) {
                    v36 = v35;
                    v37 = (void *)a1->f0x80_64;
                } else {
                    v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                    v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                    v39 = a1->f0x7c_32;
                    if (v39 != 0) {
                        memcpy(v37, ((void *)(a1->f0x80_64)), (uint64_t)v39 << 3);
                    }
                    v40 = a1->f0x80_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x80_64 = (uint64_t)v37;
                    a1->f0x78_32 = v38;
                    v36 = a1->f0x7c_32;
                }
                a1->f0x7c_32 = v36 + 1;
                *(uint64_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3)) = v34;
                v41 = a1->f0x8c_32;
                if (v41 != a1->f0x88_32) {
                    v42 = v41;
                    v43 = (void *)a1->f0x90_64;
                } else {
                    v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                    v43 = (void *)sub_144d9c140(2, (uint64_t)v44 << 1);
                    v45 = a1->f0x8c_32;
                    if (v45 != 0) {
                        memcpy(v43, ((void *)(a1->f0x90_64)), (uint64_t)v45 << 1);
                    }
                    v46 = a1->f0x90_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    a1->f0x90_64 = (uint64_t)v43;
                    a1->f0x88_32 = v44;
                    v42 = a1->f0x8c_32;
                }
                a1->f0x8c_32 = v42 + 1;
                *(uint16_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 1)) = v18 + 157;
            }
            if ((uint8_t)sub_1453cc700(((struct s_1453cc700_0 *)(*(uint64_u *)&local_218[8])), (uint32_t)v18) != 0) {
                sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_218[8])), local_248, (uint32_t)v18, 2);
                v47 = *(uint64_u *)local_248;
                *(uint64_u *)local_228 = v47;
                if (v47 != 0) {
                    v48 = a1->f0x7c_32;
                    if (v48 != a1->f0x78_32) {
                        v49 = v48;
                        v50 = (void *)a1->f0x80_64;
                    } else {
                        v51 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                        v50 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                        v52 = a1->f0x7c_32;
                        if (v52 != 0) {
                            memcpy(v50, ((void *)(a1->f0x80_64)), (uint64_t)v52 << 3);
                        }
                        v53 = a1->f0x80_64;
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                        a1->f0x80_64 = (uint64_t)v50;
                        a1->f0x78_32 = v51;
                        v49 = a1->f0x7c_32;
                    }
                    a1->f0x7c_32 = v49 + 1;
                    *(uint64_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 3)) = v47;
                    v54 = a1->f0x8c_32;
                    if (v54 != a1->f0x88_32) {
                        v55 = v54;
                        v56 = (void *)a1->f0x90_64;
                    } else {
                        v57 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                        v56 = (void *)sub_144d9c140(2, (uint64_t)v57 << 1);
                        v58 = a1->f0x8c_32;
                        if (v58 != 0) {
                            memcpy(v56, ((void *)(a1->f0x90_64)), (uint64_t)v58 << 1);
                        }
                        v59 = a1->f0x90_64;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                        a1->f0x90_64 = (uint64_t)v56;
                        a1->f0x88_32 = v57;
                        v55 = a1->f0x8c_32;
                    }
                    a1->f0x8c_32 = v55 + 1;
                    *(uint16_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v55 << 1)) = v18 + 197;
                }
            }
            v60 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_218[8]));
            if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v60)), 0) == 0) {
                if (v60 == NULL) goto continue_b112;
                v61 = 0;
                for (;;) {
                    if (v60 != NULL) {
                        sub_140c5fab0(local_248, v60->f0x9c_32, ((struct s_140058dc0_0 *)(v60->f0xa0_64)), ((char *)((void *)v60)) + 8, ((uint64_t)(((char *)((void *)v60)) + 40)), 0xd2b598e5, (uint32_t)v61, (uint32_t)v18);
                        if (*(uint64_u *)local_248 != 0) {
                            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_218[8])), local_248, (uint32_t)v18, (uint32_t)(v61 + 3));
                            v62 = *(uint64_u *)local_248;
                            *(uint64_u *)local_228 = v62;
                            if (v62 != 0) {
                                v63 = a1->f0x7c_32;
                                if (__builtin_expect(!!(v63 != a1->f0x78_32), 0)) {
                                    v64 = v63;
                                    v65 = (void *)a1->f0x80_64;
                                } else {
                                    v66 = (v63 < 2 ? 1 : v63 >> 1) + v63;
                                    v65 = (void *)sub_144d9c140(8, (uint64_t)v66 << 3);
                                    v67 = a1->f0x7c_32;
                                    if (v67 != 0) {
                                        memcpy(v65, ((void *)(a1->f0x80_64)), (uint64_t)v67 << 3);
                                    }
                                    v68 = a1->f0x80_64;
                                    if (v68 != 0) {
                                        sub_144d9c130(v68);
                                    }
                                    a1->f0x80_64 = (uint64_t)v65;
                                    a1->f0x78_32 = v66;
                                    v64 = a1->f0x7c_32;
                                }
                                a1->f0x7c_32 = v64 + 1;
                                *(uint64_u *)(((char *)(v65)) + ((uint64_t)(uint32_t)v64 << 3)) = v62;
                                v69 = a1->f0x8c_32;
                                if (v69 != a1->f0x88_32) {
                                    v70 = v69;
                                    v71 = (void *)a1->f0x90_64;
                                } else {
                                    v72 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                                    v71 = (void *)sub_144d9c140(2, (uint64_t)v72 << 1);
                                    v73 = a1->f0x8c_32;
                                    if (v73 != 0) {
                                        memcpy(v71, ((void *)(a1->f0x90_64)), (uint64_t)v73 << 1);
                                    }
                                    v74 = a1->f0x90_64;
                                    if (v74 != 0) {
                                        sub_144d9c130(v74);
                                    }
                                    a1->f0x90_64 = (uint64_t)v71;
                                    a1->f0x88_32 = v72;
                                    v70 = a1->f0x8c_32;
                                }
                                a1->f0x8c_32 = v70 + 1;
                                *(uint16_u *)(((char *)(v71)) + ((uint64_t)(uint32_t)v70 << 1)) = v19 + v61;
                            }
                        }
                    }
                    if ((uint32_t)v61 == 3) break;
                    v60 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_218[8]));
                    v61 = (uint32_t)v61 + 1;
                }
            } else {
                if (v60 == NULL) goto continue_b112;
                sub_140c5fab0(local_248, v60->f0x9c_32, ((struct s_140058dc0_0 *)(v60->f0xa0_64)), ((char *)((void *)v60)) + 8, ((uint64_t)(((char *)((void *)v60)) + 40)), 0xf4f6bfcc, 255, (uint32_t)v18);
                if (*(uint64_u *)local_248 == 0) goto continue_b112;
                sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)&local_218[8])), local_248, (uint32_t)v18, 3);
                v75 = *(uint64_u *)local_248;
                if (v75 == 0) goto continue_b112;
                v76 = a1->f0x7c_32;
                if (v76 != a1->f0x78_32) {
                    v77 = v76;
                    v78 = (void *)a1->f0x80_64;
                } else {
                    v79 = (v76 < 2 ? 1 : v76 >> 1) + v76;
                    v78 = (void *)sub_144d9c140(8, (uint64_t)v79 << 3);
                    v80 = a1->f0x7c_32;
                    if (v80 != 0) {
                        memcpy(v78, ((void *)(a1->f0x80_64)), (uint64_t)v80 << 3);
                    }
                    v81 = a1->f0x80_64;
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                    a1->f0x80_64 = (uint64_t)v78;
                    a1->f0x78_32 = v79;
                    v77 = a1->f0x7c_32;
                }
                a1->f0x7c_32 = v77 + 1;
                *(uint64_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 3)) = v75;
                v82 = a1->f0x8c_32;
                if (__builtin_expect(!!(v82 != a1->f0x88_32), 0)) {
                    v83 = v82;
                    v84 = (void *)a1->f0x90_64;
                } else {
                    v85 = (v82 < 2 ? 1 : v82 >> 1) + v82;
                    v84 = (void *)sub_144d9c140(2, (uint64_t)v85 << 1);
                    v86 = a1->f0x8c_32;
                    if (v86 != 0) {
                        memcpy(v84, ((void *)(a1->f0x90_64)), (uint64_t)v86 << 1);
                    }
                    v87 = a1->f0x90_64;
                    if (v87 != 0) {
                        sub_144d9c130(v87);
                    }
                    a1->f0x90_64 = (uint64_t)v84;
                    a1->f0x88_32 = v85;
                    v83 = a1->f0x8c_32;
                }
                a1->f0x8c_32 = v83 + 1;
                *(uint16_u *)(((char *)(v84)) + ((uint64_t)(uint32_t)v83 << 1)) = (v18 << 2) + 165;
            }
        continue_b112:
            if ((uint32_t)v18 != 7) {
                v18 = (uint32_t)v18 + 1;
                v19 = (uint32_t)v19 + 4;
            } else {
                break;
            }
        }
        if (*(uint32_u *)&local_248[20] != 0) {
            local_230 = 0x3f800000;
            v88 = (struct s_140dc5b30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1648, 8);
            if (v88 == NULL) {
                v89 = (struct s_140dc5b30_0 *)a1->f0xf8_64;
                a1->f0xf8_64 = 0;
                v90 = ((char *)((void *)a1)) + 248;
            } else {
                *(ptr_u *)local_228 = &local_22c;
                *(uint32_u *)&local_248[8] = 1;
                *(ptr_u *)local_248 = &local_230;
                *(uint32_u *)&local_228[8] = 1;
                sub_1425de710(v88, 4, ((struct s_140004ce0_1 *)(local_228)), ((struct s_140004ce0_1 *)(local_248)), 0);
                v89 = (struct s_140dc5b30_0 *)a1->f0xf8_64;
                if (v89 == v88) {
                    v89 = v88;
                    v90 = ((char *)((void *)a1)) + 248;
                } else {
                    a1->f0xf8_64 = (uint64_t)v88;
                    if (v89 == NULL) goto L_b122;
                    v90 = ((char *)((void *)a1)) + 248;
                }
            }
            sub_140dc5b30(v89);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v89, 112);
            v88 = ((struct s_140dc5b30_0 *)(*(ptr_u *)v90));
        L_b122:
            sub_1425defa0(((struct s_141042a50_0 *)(v88)), 1);
        }
        v91 = a1->f0x7c_32;
        *(uint32_u *)&local_248[8] = v91;
        *(uint64_u *)local_248 = a1->f0x80_64;
        sub_1402eaeb0(((char *)((void *)a1)) + 152, ((struct s_14001b020_1 *)(local_248)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0);
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((a1->f0x98_32 & 0x1fffffff) != 0);
    }
    sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)local_218)));
    return v1;
}

int32_t sub_142797680(struct s_142797680_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_142797680_32 *v15;
    struct s_140f9ee00_0 *v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a78)));
    v1 = *(uint32_u *)&g_147895a10;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
        return v2;
    }
    v3 = *(ptr_u *)&g_147895a18;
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
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_1427976fd;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
                    return v2;
                }
                v15 = (struct s_142797680_32 *)a1->f0x28_64;
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
                    return v2;
                }
                if ((v15->f0x138_8 & 0xfe) != 18) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
                    return v2;
                }
                v16 = ((struct s_140f9ecf0_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if ((a1->f0xb0_8 & 0x10) != 0) {
                    sub_1435b81f0(((struct s_1420328f0_0 *)(v15)), a1, ((struct s_1420328f0_1 *)(v16)));
                } else {
                    sub_1435b7ce0(((struct s_1435b7ac0_0 *)(v15)), a1, ((struct s_1420328f0_1 *)(v16)));
                }
                sub_140f9ee00(v16, a1->f0x28_64);
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
                return v2;
            continue_1427976fd:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a78)));
    return v2;
}

int32_t sub_1427977a0(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1427977a0_32 *v1;
    struct s_1427966b0_1 *v2;
    uint64_t v3;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a1 != 0) {
        v1 = (struct s_1427977a0_32 *)sub_1414739b0(a1);
        if (v1 != NULL) {
            v2 = (struct s_1427966b0_1 *)sub_14278ee00(v1->f0xb_8, v1->f0xc_32);
            if (v2 != NULL) {
                *(v256_u *)local_48 = *(v256_u *)a4;
                *(v256_u *)local_68 = *(v256_u *)a3;
                v3 = sub_142797810(a1, v2, a2, local_68, ((uint64_t)(local_48)));
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_142797810(uint32_t a1, struct s_1427966b0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    return sub_1427966b0(a1, a2, a3, local_48, ((uint64_t)(local_28)));
}

void sub_142797850(struct s_142797850_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141a67820_1 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a2 != 0) {
        v1 = (struct s_141a67820_1 *)sub_1414739b0(a2);
        if (v1 != NULL) {
            v2 = (void *)a5;
            *(v256_u *)local_38 = *(v256_u *)a6;
            *(v256_u *)local_58 = *(v256_u *)v2;
            sub_145815860(a1, v1, a3, a4, ((uint64_t)(local_58)), ((uint64_t)(local_38)));
            return;
        }
    }
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    v3 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x0_64 = v3;
    return;
}

int32_t sub_1427978e0(void *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;
    uint8_t local_438[40];
    uint8_t local_410[1024];

    *(uint32_u *)&local_438[32] = 128;
    if (a2 < 1) {
        *(uint32_u *)&local_438[36] = 0;
        sub_141d28960(local_410, local_410, 0);
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v3 = ((char *)(a1)) + 8;
        v4 = 0;
        do {
            *(uint32_u *)(local_438 + (v4 << 3) + 40) = *(uint32_u *)v3;
            *(uint32_u *)(local_438 + (v4 << 3) + 44) = *(uint32_u *)(((char *)(v3)) - 8);
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 20;
        } while (v2 != v4);
        *(uint32_u *)&local_438[36] = a2;
        sub_141d28960(local_410, local_410 + (v2 << 3), v2);
        v5 = (uint64_t)local_410;
        v6 = 0;
        do {
            v6 = sub_144dd1920(((void *)(v5)), 8, (uint32_t)v6);
            v5 = v5 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = v6 * 9;
    }
    return ((v1 >> 11) ^ v1) * 0x8001;
}

void sub_142797990(struct s_142797990_0 *a1, uint32_t a2, struct s_142797990_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint8_t v3, v5;
    struct s_141db4320_0 *v4;
    uint64_t v6;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a2 != 0) {
        if (a3->f0x8_32 != 0) {
            v1 = (void *)a7;
            v2 = (void *)a6;
            v3 = a5;
            sub_1451e87f0(a1);
            a1->f0x0_32 = a2;
            a1->f0x8_8 = (a4 << 4) | 2;
            if (v3 == 0) {
                a1->f0xa_8 = 15;
            }
            local_88 = 0;
            v4 = (struct s_141db4320_0 *)sub_140b46a10(a1, 29, &local_88, a3);
            v5 = a1->f0xa_8;
            *(v256_u *)local_58 = *(v256_u *)v1;
            *(v256_u *)local_78 = *(v256_u *)v2;
            sub_141db4320(v4, v5, ((struct s_1400548c0_2 *)(local_78)), ((struct s_1400548c0_2 *)(local_58)));
            return;
        }
    }
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    v6 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x0_64 = v6;
    return;
}

void sub_142797a60(struct s_142797a60_0 *a1, struct s_142797a60_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_142797a60_32 *v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (void *)a5;
    *(v256_u *)local_38 = *(v256_u *)a6;
    *(v256_u *)local_58 = *(v256_u *)v1;
    v2 = (struct s_142797a60_32 *)sub_1407a0f00(a2, 29, a4, local_58, ((uint64_t)(local_38)));
    if (v2 == NULL) {
        a2 = (struct s_142797a60_1 *)&g_14aaeb6ec;
    } else {
        v2->f0x3d8_64 = a3;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    return;
}

void sub_142797ae0(struct s_1407a0e80_0 *a1, void *a2, uint8_t a3, struct s_142797ae0_3 *a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v5;
    struct s_142797ae0_32 *v4;
    uint8_t local_70[12];
    uint8_t local_64[17];
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = (void *)a6;
    v2 = a5;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)local_64 = v3;
    *(uint64_u *)&local_64[4] = a4->f0x0_64;
    *(uint32_u *)&local_64[12] = a4->f0x8_32;
    *(uint8_t *)&local_64[16] = a3;
    *(uint32_u *)&local_70[8] = a4->f0x8_32;
    *(uint64_u *)local_70 = a4->f0x0_64;
    *(ptr_u *)local_30 = local_70;
    *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_30[8] = (void *)sub_142797bd0;
    *(ptr_u *)local_50 = local_64;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(ptr_u *)&local_50[16] = (void *)sub_142797ca0;
    *(ptr_u *)&local_50[8] = (void *)sub_142797be0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1407a0e80(a1, a4, v2, v1, ((uint64_t)(local_50)), ((uint64_t)(local_30)));
    return;
}

void sub_142797bd0(struct s_140c3c670_0 *a1)
{
    sub_140c3c670(a1); return;
}

void sub_142797be0(struct s_142797be0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142797be0_32 *v2;
    uint64_t v5, v6;
    uint8_t v7;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 4))); return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                *(v256_u *)local_28 = v256(0, 0, 0, 0);
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
                v7 = a1->f0x10_8;
                *(uint32_u *)&local_58[8] = a1->f0xc_32;
                *(uint64_u *)local_58 = a1->f0x4_64;
                sub_1419e4e60(((void *)(v5 + v6)), ((struct s_14001b020_1 *)(local_58)), v7, 0, ((uint64_t)(local_48)), ((uint64_t)(local_28)));
            }
        }
    }
    sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 4))); return;
}

void sub_142797ca0(struct s_142797ca0_0 *a1, struct s_142797ca0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = a2->f0x9_64;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0x9_64 = v1;
    }
    return;
}

int32_t sub_142797cc0(struct s_142797cc0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v16, v18;
    void *v4, *v9, *v12, *v15;
    uint128_t v6, v10;
    struct s_142797cc0_32 *v17;

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
        return 0;
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v1 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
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
                v15 = ((char *)(v12)) + (v14 << 4);
                if (*(uint32_u *)v15 != v2 || *(uint32_u *)(((char *)(v15)) + 4) != v3) goto continue_142797d55;
                v16 = (v8 << 4) | v14;
                if (v16 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                    return 0;
                }
                v17 = ((struct s_1405c9a70_37 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                if (v17 == NULL) {
                    return 0;
                }
                return sub_1455b1fc0((__clobbered_rcx & 0xffffffffffffff00) | v17->f0x39_8, a2);
            continue_142797d55:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
    return 0;
}

uint64_t sub_142797dd0(struct s_142778520_0 *a1, struct s_142797dd0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_142797dd0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (struct s_142797dd0_32 *)a5;
    *(v256_u *)local_28 = *(v256_u *)v1;
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(uint64_u *)local_58 = a2->f0x0_64;
    *(uint32_u *)&local_58[8] = a2->f0x8_32;
    v2 = sub_142778520(a1, ((struct s_1407a1090_0 *)(local_58)), 1, 0, a3, 0, ((uint64_t)(local_48)), ((uint64_t)(local_28)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        v3 = v1->f0x0_64;
        if (v3 == 0) {
            return ((fn_t)v2)(v3);
        }
        return ((fn_t)v2)(v3);
    }
    return v2;
}

void sub_142797e70(uint8_t a1, struct s_143aea630_1 *a2, struct s_143aea630_0 *a3, struct s_1427a7840_1 *a4)
{
    uint64_t v1;

    if ((a1 & 8) != 0) {
        v1 = 0;
    } else if ((a1 & 4) != 0) {
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | (((a1 & 2) == 0) | 2);
    }
    sub_143aea630(a3, a2, v1, a4); return;
}

void sub_142797ea0(struct s_142797ea0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v11, v14, v15, v18, v21, v22, v23, v24, v26, v27, v28, v29, v36, v37, v40,
        v41, v44, v45, v46, v47, v49, v50, v51, v52, v57, v60, v61, v64, v65, v68, v69, v70, v71, v73,
        v74, v75, v76, v81, v82, v87, v88, v91, v92, v95, v96, v97, v98, v100, v101, v102, v103, v108,
        v112, v115, v116, v119, v122, v123, v124, v126, v127, v128, v129, v133, v136, v137, v140, v141,
        v144, v145, v146, v147, v149, v150, v151, v152, v157, v160, v161, v164, v165, v168, v169, v170,
        v171, v173, v174, v175, v176, v181, v183;
    bool v2, v30, v53, v77, v104, v130, v153, v177;
    struct s_142797ea0_33 *v5;
    uint64_t v7, v20, v25, v31, v32, v33, v48, v54, v55, v56, v72, v78, v79, v80, v83, v84, v99, v105,
        v106, v107, v121, v125, v131, v132, v148, v154, v155, v156, v172, v178, v179, v180, v184;
    struct s_140f9ecf0_0 *v8;
    struct s_142797ea0_32 *v9, *v34, *v58, *v85, *v110, *v134, *v158;
    struct s_142797ea0_34 *v10, *v35, *v59, *v86, *v111, *v135, *v159;
    uint8_t v12, v16, v38, v42, v62, v66, v89, v93, v113, v117, v138, v142, v162, v166;
    struct s_142797ea0_35 *v13;
    struct s_142797ea0_36 *v17;
    struct s_142797ea0_37 *v19;
    struct s_142797ea0_38 *v39;
    struct s_142797ea0_39 *v43;
    struct s_142797ea0_40 *v63;
    struct s_142797ea0_41 *v67;
    struct s_142797ea0_42 *v90;
    struct s_142797ea0_43 *v94;
    struct s_140f9ecf0_0 *v109;
    struct s_142797ea0_44 *v114;
    struct s_142797ea0_45 *v118;
    struct s_142797ea0_46 *v120;
    struct s_142797ea0_47 *v139;
    struct s_142797ea0_48 *v143;
    struct s_142797ea0_49 *v163;
    struct s_142797ea0_50 *v167;
    struct s_142797ea0_51 *v182;
    uint8_t local_138[16];
    uint8_t local_120[24];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a1->f0x10_32;
    v2 = v1 != 0;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = a1->f0x28_32;
        if ((((uint32_t)((v3 | a1->f0x2c_32) != 0) << 1) | (v3 == 0)) != 0) {
            if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc + 1 > 255) {
                return;
            }
        }
    }
    v4 = (a1->f0x1c_32 != 0) + (uint32_t)v2;
    if (v4 != 0) {
        if (*(uint32_u *)&g_147895ae0 + v4 - *(uint32_u *)&g_147895adc > 255) {
            return;
        }
    }
    v5 = (struct s_142797ea0_33 *)sub_1450a16e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 0) {
        if ((uint8_t)sub_140abf950(v5) != 0) {
            if ((a1->f0x18_8 & 0xf) == 3) {
                v6 = a1->f0x30_32;
                v7 = sub_144d9c140(4, 20);
                *(uint64_u *)&local_138[8] = v7;
                if (v7 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)local_138 = 1;
                *(uint32_u *)v7 = v6;
                *(uint128_u *)(v7 + 4) = 0;
                *(uint32_u *)&local_138[4] = 1;
                sub_1427783c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400095e0_32 *)(local_138)));
                *(uint32_u *)&local_f8[8] = a1->f0x18_32;
                *(uint64_u *)local_f8 = a1->f0x10_64;
                v8 = (struct s_140f9ecf0_0 *)sub_142778940(((struct s_1401807d0_0 *)(local_f8)));
                v9 = (struct s_142797ea0_32 *)a1->f0x0_64;
                v10 = (struct s_142797ea0_34 *)a1->f0x8_64;
                if (v9 == NULL) {
                    v11 = 0x1ffff;
                } else {
                    v12 = v9->f0x30_8;
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                    v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                    v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                }
                if (v10 == NULL) {
                    v15 = 0x1ffff;
                } else {
                    v16 = v10->f0x30_8;
                    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                    v18 = (uint32_t)(((uint64_t)v10 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                    v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_120[8] = a1->f0x18_32;
                *(uint64_u *)local_120 = a1->f0x10_64;
                v19 = (struct s_142797ea0_37 *)v9->f0x20_64;
                if (__builtin_expect(!!(v19 == NULL), 0)) {
                    v20 = 0;
                } else {
                    v20 = v19->f0x60_64;
                }
                v21 = *(uint32_u *)&g_147895ae0 - *(uint32_u *)&g_147895adc;
                for (;;) {
                    v22 = *(uint32_u *)&g_147895ad8;
                    if (v21 < v22) {
                        v23 = v22;
                        v24 = v23 - 1;
                        v25 = *(uint32_u *)&g_147895ae0;
                        for (;;) {
                            v26 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)((uint32_t)v25 & v24) << 2));
                            if (v26 != (uint32_t)v25) {
                                v27 = *(uint32_u *)&g_147895ae0;
                                if (v26 < (uint32_t)v25) goto continue_1427980dd;
                                v25 = v27;
                            } else {
                                v28 = v25 + 1;
                                v29 = atomic_cas32((uint64_t)&g_147895ae0, (uint32_t)v25, v28);
                                v30 = (uint32_t)v25 == v29;
                                v25 = v30 ? v25 : (uint64_t)v29;
                                if (v30) {
                                    v31 = (uint32_t)v25 & v24;
                                    v32 = *(uint64_u *)&g_147895af0 + v31 * 56;
                                    *(uint32_u *)v32 = v11;
                                    *(uint32_u *)(v32 + 4) = v15;
                                    *(uint64_u *)(v32 + 8) = *(uint64_u *)local_120;
                                    *(uint32_u *)(v32 + 16) = *(uint32_u *)&local_120[8];
                                    *(ptr_u *)(v32 + 24) = v8;
                                    *(uint64_u *)(v32 + 32) = v20;
                                    *(ptr_u *)(v32 + 40) = v9;
                                    *(uint16_u *)(v32 + 48) = 258;
                                    *(uint32_u *)(v32 + 50) = *(uint32_u *)&local_120[18];
                                    *(uint16_u *)(v32 + 54) = *(uint16_u *)&local_120[22];
                                    *(uint32_u *)(*(uint64_u *)&g_147895ae8 + (v31 << 2)) = v28;
                                    break;
                                }
                            }
                        }
                    }
                    sub_142778a40(((void *)(a1->f0x0_64)), v8, a1->f0x1a_8);
                    *(uint32_u *)&local_138[4] = 0;
                    v33 = *(uint64_u *)&local_138[8];
                    if (v33 == 0) break;
                    sub_144d9c130(v33);
                    break;
                continue_1427980dd:
                    v21 = v27 - *(uint32_u *)&g_147895adc;
                }
            }
        }
    }
    if (a1->f0x28_32 != 0) {
        v34 = (struct s_142797ea0_32 *)a1->f0x0_64;
        v35 = (struct s_142797ea0_34 *)a1->f0x8_64;
        v36 = a1->f0x30_32;
        if (v34 == NULL) {
            v37 = 0x1ffff;
        } else {
            v38 = v34->f0x30_8;
            v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
            v40 = (uint32_t)(((uint64_t)v34 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
            v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
        }
        if (v35 == NULL) {
            v41 = 0x1ffff;
        } else {
            v42 = v35->f0x30_8;
            v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
            v44 = (uint32_t)(((uint64_t)v35 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
        }
        v45 = *(uint32_u *)&g_1478996f8;
        if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc < v45) {
            v46 = v45;
            do {
                v47 = v46 - 1;
                v48 = *(uint32_u *)&g_147899700;
                for (;;) {
                    v49 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v48 & v47) << 2));
                    if (v49 != (uint32_t)v48) {
                        v50 = *(uint32_u *)&g_147899700;
                        if (v49 < (uint32_t)v48) break;
                        v48 = v50;
                    } else {
                        v51 = v48 + 1;
                        v52 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v48, v51);
                        v53 = (uint32_t)v48 == v52;
                        v48 = v53 ? v48 : (uint64_t)v52;
                        if (v53) {
                            v54 = (uint32_t)v48 & v47;
                            v55 = *(uint64_u *)&g_147899710 + (v54 << 4);
                            *(uint32_u *)v55 = v37;
                            *(uint32_u *)(v55 + 4) = v41;
                            *(uint32_u *)(v55 + 8) = v36;
                            *(uint16_u *)(v55 + 12) = 261;
                            v56 = *(uint64_u *)&g_147899708 + (v54 << 2);
                            (void)(atomic_xchg32(v56, v51));
                            goto L_b39;
                        }
                    }
                }
                v57 = *(uint32_u *)&g_1478996f8;
                v46 = v57;
            } while (v50 - *(uint32_u *)&g_1478996fc < v46);
        }
    L_b39:
        v58 = (struct s_142797ea0_32 *)a1->f0x0_64;
        v59 = (struct s_142797ea0_34 *)a1->f0x8_64;
        v60 = a1->f0x28_32;
        if (v58 == NULL) {
            v61 = 0x1ffff;
        } else {
            v62 = v58->f0x30_8;
            v63 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3))));
            v64 = (uint32_t)(((uint64_t)v58 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
            v61 = (((uint32_t)v62 & 0x1f) << 17) | v64 | ((*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) << 5) & 0xffc00000);
        }
        if (v59 == NULL) {
            v65 = 0x1ffff;
        } else {
            v66 = v59->f0x30_8;
            v67 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v66 << 3))));
            v68 = (uint32_t)(((uint64_t)v59 - v67->f0x0_64) / v67->f0x8_32) & 0x1ffff;
            v65 = (((uint32_t)v66 & 0x1f) << 17) | v68 | ((*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) << 5) & 0xffc00000);
        }
        v69 = *(uint32_u *)&g_1478996f8;
        if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc < v69) {
            v70 = v69;
            do {
                v71 = v70 - 1;
                v72 = *(uint32_u *)&g_147899700;
                for (;;) {
                    v73 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v72 & v71) << 2));
                    if (v73 != (uint32_t)v72) {
                        v74 = *(uint32_u *)&g_147899700;
                        if (v73 < (uint32_t)v72) break;
                        v72 = v74;
                    } else {
                        v75 = v72 + 1;
                        v76 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v72, v75);
                        v77 = (uint32_t)v72 == v76;
                        v72 = v77 ? v72 : (uint64_t)v76;
                        if (v77) {
                            v78 = (uint32_t)v72 & v71;
                            v79 = *(uint64_u *)&g_147899710 + (v78 << 4);
                            *(uint32_u *)v79 = v61;
                            *(uint32_u *)(v79 + 4) = v65;
                            *(uint32_u *)(v79 + 8) = v60;
                            *(uint16_u *)(v79 + 12) = 261;
                            v80 = *(uint64_u *)&g_147899708 + (v78 << 2);
                            (void)(atomic_xchg32(v80, v75));
                            goto L_b52;
                        }
                    }
                }
                v81 = *(uint32_u *)&g_1478996f8;
                v70 = v81;
            } while (v74 - *(uint32_u *)&g_1478996fc < v70);
        }
    }
L_b52:
    if ((a1->f0x28_32 | a1->f0x10_32) == 0) {
        if ((uint8_t)sub_140abf950(v5) != 0) {
            v82 = a1->f0x30_32;
            *(uint128_t *)local_138 = 0;
            v83 = sub_144d9c140(4, 20);
            *(uint64_u *)&local_138[8] = v83;
            if (v83 == 0) {
                __trap("bp");
            }
            *(uint32_u *)local_138 = 1;
            *(uint32_u *)v83 = v82;
            *(uint128_u *)(v83 + 4) = 0;
            *(uint32_u *)&local_138[4] = 1;
            sub_1427783c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400095e0_32 *)(local_138)));
            *(uint32_u *)&local_138[4] = 0;
            v84 = *(uint64_u *)&local_138[8];
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
        }
        v85 = (struct s_142797ea0_32 *)a1->f0x0_64;
        v86 = (struct s_142797ea0_34 *)a1->f0x8_64;
        v87 = a1->f0x30_32;
        if (v85 == NULL) {
            v88 = 0x1ffff;
        } else {
            v89 = v85->f0x30_8;
            v90 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v89 << 3))));
            v91 = (uint32_t)(((uint64_t)v85 - v90->f0x0_64) / v90->f0x8_32) & 0x1ffff;
            v88 = (((uint32_t)v89 & 0x1f) << 17) | v91 | ((*(uint32_u *)(v90->f0x28_64 + ((uint64_t)v91 << 2)) << 5) & 0xffc00000);
        }
        if (v86 == NULL) {
            v92 = 0x1ffff;
        } else {
            v93 = v86->f0x30_8;
            v94 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v93 << 3))));
            v95 = (uint32_t)(((uint64_t)v86 - v94->f0x0_64) / v94->f0x8_32) & 0x1ffff;
            v92 = (((uint32_t)v93 & 0x1f) << 17) | v95 | ((*(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2)) << 5) & 0xffc00000);
        }
        v96 = *(uint32_u *)&g_1478996f8;
        if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc < v96) {
            v97 = v96;
            do {
                v98 = v97 - 1;
                v99 = *(uint32_u *)&g_147899700;
                for (;;) {
                    v100 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v99 & v98) << 2));
                    if (v100 != (uint32_t)v99) {
                        v101 = *(uint32_u *)&g_147899700;
                        if (v100 < (uint32_t)v99) break;
                        v99 = v101;
                    } else {
                        v102 = v99 + 1;
                        v103 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v99, v102);
                        v104 = (uint32_t)v99 == v103;
                        v99 = v104 ? v99 : (uint64_t)v103;
                        if (v104) {
                            v105 = (uint32_t)v99 & v98;
                            v106 = *(uint64_u *)&g_147899710 + (v105 << 4);
                            *(uint32_u *)v106 = v88;
                            *(uint32_u *)(v106 + 4) = v92;
                            *(uint32_u *)(v106 + 8) = v87;
                            *(uint16_u *)(v106 + 12) = 257;
                            v107 = *(uint64_u *)&g_147899708 + (v105 << 2);
                            (void)(atomic_xchg32(v107, v102));
                            goto L_b70;
                        }
                    }
                }
                v108 = *(uint32_u *)&g_1478996f8;
                v97 = v108;
            } while (v101 - *(uint32_u *)&g_1478996fc < v97);
        }
    }
L_b70:
    *(uint32_u *)&local_108[8] = a1->f0x24_32;
    *(uint64_u *)local_108 = a1->f0x1c_64;
    v109 = (struct s_140f9ecf0_0 *)sub_142778940(((struct s_1401807d0_0 *)(local_108)));
    v110 = (struct s_142797ea0_32 *)a1->f0x0_64;
    v111 = (struct s_142797ea0_34 *)a1->f0x8_64;
    if (v111 == NULL) {
        v112 = 0x1ffff;
    } else {
        v113 = v111->f0x30_8;
        v114 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v113 << 3))));
        v115 = (uint32_t)(((uint64_t)v111 - v114->f0x0_64) / v114->f0x8_32) & 0x1ffff;
        v112 = (((uint32_t)v113 & 0x1f) << 17) | v115 | ((*(uint32_u *)(v114->f0x28_64 + ((uint64_t)v115 << 2)) << 5) & 0xffc00000);
    }
    if (v110 == NULL) {
        v116 = 0x1ffff;
    } else {
        v117 = v110->f0x30_8;
        v118 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v117 << 3))));
        v119 = (uint32_t)(((uint64_t)v110 - v118->f0x0_64) / v118->f0x8_32) & 0x1ffff;
        v116 = (((uint32_t)v117 & 0x1f) << 17) | v119 | ((*(uint32_u *)(v118->f0x28_64 + ((uint64_t)v119 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_138[8] = a1->f0x24_32;
    *(uint64_u *)local_138 = a1->f0x1c_64;
    v120 = (struct s_142797ea0_46 *)v111->f0x20_64;
    if (v120 == NULL) {
        v121 = 0;
    } else {
        v121 = v120->f0x60_64;
    }
    v122 = *(uint32_u *)&g_147895ad8;
    if (*(uint32_u *)&g_147895ae0 - *(uint32_u *)&g_147895adc < v122) {
        v123 = v122;
        do {
            v124 = v123 - 1;
            v125 = *(uint32_u *)&g_147895ae0;
            for (;;) {
                v126 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)((uint32_t)v125 & v124) << 2));
                if (v126 != (uint32_t)v125) {
                    v127 = *(uint32_u *)&g_147895ae0;
                    if (v126 < (uint32_t)v125) break;
                    v125 = v127;
                } else {
                    v128 = v125 + 1;
                    v129 = atomic_cas32((uint64_t)&g_147895ae0, (uint32_t)v125, v128);
                    v130 = (uint32_t)v125 == v129;
                    v125 = v130 ? v125 : (uint64_t)v129;
                    if (v130) {
                        v131 = (uint32_t)v125 & v124;
                        v132 = *(uint64_u *)&g_147895af0 + v131 * 56;
                        *(uint32_u *)v132 = v112;
                        *(uint32_u *)(v132 + 4) = v116;
                        *(uint64_u *)(v132 + 8) = *(uint64_u *)local_138;
                        *(uint32_u *)(v132 + 16) = *(uint32_u *)&local_138[8];
                        *(ptr_u *)(v132 + 24) = v109;
                        *(uint64_u *)(v132 + 32) = v121;
                        *(ptr_u *)(v132 + 40) = v111;
                        *(uint16_u *)(v132 + 48) = 2;
                        *(uint32_u *)(v132 + 50) = *(uint32_u *)local_120;
                        *(uint16_u *)(v132 + 54) = *(uint16_u *)&local_120[4];
                        *(uint32_u *)(*(uint64_u *)&g_147895ae8 + (v131 << 2)) = v128;
                        goto L_b85;
                    }
                }
            }
            v133 = *(uint32_u *)&g_147895ad8;
            v123 = v133;
        } while (v127 - *(uint32_u *)&g_147895adc < v123);
    }
L_b85:
    sub_142778a40(((void *)(a1->f0x8_64)), v109, a1->f0x26_8);
    *(v256_u *)local_78 = *(v256_u *)a3;
    *(v256_u *)local_98 = *(v256_u *)a2;
    sub_141b880f0(((struct s_140598160_0 *)(v109)), ((void *)(a1->f0x8_64)), ((struct s_1400548c0_2 *)(local_98)), ((struct s_1400548c0_2 *)(local_78)));
    if (a1->f0x2c_32 != 0) {
        v134 = (struct s_142797ea0_32 *)a1->f0x0_64;
        v135 = (struct s_142797ea0_34 *)a1->f0x8_64;
        v136 = a1->f0x30_32;
        if (v135 == NULL) {
            v137 = 0x1ffff;
        } else {
            v138 = v135->f0x30_8;
            v139 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v138 << 3))));
            v140 = (uint32_t)(((uint64_t)v135 - v139->f0x0_64) / v139->f0x8_32) & 0x1ffff;
            v137 = (((uint32_t)v138 & 0x1f) << 17) | v140 | ((*(uint32_u *)(v139->f0x28_64 + ((uint64_t)v140 << 2)) << 5) & 0xffc00000);
        }
        if (v134 == NULL) {
            v141 = 0x1ffff;
        } else {
            v142 = v134->f0x30_8;
            v143 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v142 << 3))));
            v144 = (uint32_t)(((uint64_t)v134 - v143->f0x0_64) / v143->f0x8_32) & 0x1ffff;
            v141 = (((uint32_t)v142 & 0x1f) << 17) | v144 | ((*(uint32_u *)(v143->f0x28_64 + ((uint64_t)v144 << 2)) << 5) & 0xffc00000);
        }
        v145 = *(uint32_u *)&g_1478996f8;
        if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc < v145) {
            v146 = v145;
            do {
                v147 = v146 - 1;
                v148 = *(uint32_u *)&g_147899700;
                for (;;) {
                    v149 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v148 & v147) << 2));
                    if (v149 != (uint32_t)v148) {
                        v150 = *(uint32_u *)&g_147899700;
                        if (v149 < (uint32_t)v148) break;
                        v148 = v150;
                    } else {
                        v151 = v148 + 1;
                        v152 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v148, v151);
                        v153 = (uint32_t)v148 == v152;
                        v148 = v153 ? v148 : (uint64_t)v152;
                        if (v153) {
                            v154 = (uint32_t)v148 & v147;
                            v155 = *(uint64_u *)&g_147899710 + (v154 << 4);
                            *(uint32_u *)v155 = v137;
                            *(uint32_u *)(v155 + 4) = v141;
                            *(uint32_u *)(v155 + 8) = v136;
                            *(uint16_u *)(v155 + 12) = 5;
                            v156 = *(uint64_u *)&g_147899708 + (v154 << 2);
                            (void)(atomic_xchg32(v156, v151));
                            goto L_b99;
                        }
                    }
                }
                v157 = *(uint32_u *)&g_1478996f8;
                v146 = v157;
            } while (v150 - *(uint32_u *)&g_1478996fc < v146);
        }
    L_b99:
        v158 = (struct s_142797ea0_32 *)a1->f0x0_64;
        v159 = (struct s_142797ea0_34 *)a1->f0x8_64;
        v160 = a1->f0x2c_32;
        if (v159 == NULL) {
            v161 = 0x1ffff;
        } else {
            v162 = v159->f0x30_8;
            v163 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v162 << 3))));
            v164 = (uint32_t)(((uint64_t)v159 - v163->f0x0_64) / v163->f0x8_32) & 0x1ffff;
            v161 = (((uint32_t)v162 & 0x1f) << 17) | v164 | ((*(uint32_u *)(v163->f0x28_64 + ((uint64_t)v164 << 2)) << 5) & 0xffc00000);
        }
        if (v158 == NULL) {
            v165 = 0x1ffff;
        } else {
            v166 = v158->f0x30_8;
            v167 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v166 << 3))));
            v168 = (uint32_t)(((uint64_t)v158 - v167->f0x0_64) / v167->f0x8_32) & 0x1ffff;
            v165 = (((uint32_t)v166 & 0x1f) << 17) | v168 | ((*(uint32_u *)(v167->f0x28_64 + ((uint64_t)v168 << 2)) << 5) & 0xffc00000);
        }
        v169 = *(uint32_u *)&g_1478996f8;
        if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc < v169) {
            v170 = v169;
            do {
                v171 = v170 - 1;
                v172 = *(uint32_u *)&g_147899700;
                for (;;) {
                    v173 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v172 & v171) << 2));
                    if (v173 != (uint32_t)v172) {
                        v174 = *(uint32_u *)&g_147899700;
                        if (v173 < (uint32_t)v172) break;
                        v172 = v174;
                    } else {
                        v175 = v172 + 1;
                        v176 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v172, v175);
                        v177 = (uint32_t)v172 == v176;
                        v172 = v177 ? v172 : (uint64_t)v176;
                        if (v177) {
                            v178 = (uint32_t)v172 & v171;
                            v179 = *(uint64_u *)&g_147899710 + (v178 << 4);
                            *(uint32_u *)v179 = v161;
                            *(uint32_u *)(v179 + 4) = v165;
                            *(uint32_u *)(v179 + 8) = v160;
                            *(uint16_u *)(v179 + 12) = 5;
                            v180 = *(uint64_u *)&g_147899708 + (v178 << 2);
                            (void)(atomic_xchg32(v180, v175));
                            goto L_b112;
                        }
                    }
                }
                v181 = *(uint32_u *)&g_1478996f8;
                v170 = v181;
            } while (v174 - *(uint32_u *)&g_1478996fc < v170);
        }
    }
L_b112:
    v182 = (struct s_142797ea0_51 *)sub_142798b10(*(uint32_u *)(a1->f0x8_64 + 156));
    v183 = *(uint32_u *)(a1->f0x2c_32 == 0 ? (uint64_t)v182 + 32 : (uint64_t)&a1->f0x2c_32);
    v184 = sub_143997ff0(v5->f0x154_32, ((void *)(v5->f0x158_64)));
    sub_141a67930(((struct s_141a678a0_0 *)(local_138)), a1->f0x30_32, (uint8_t)v184, v183);
    v182->f0x370_64 = *(uint64_u *)local_138;
    v182->f0x378_32 = *(uint32_u *)&local_138[8];
    sub_143997e50(v5->f0x154_32, ((void *)(v5->f0x300_64)), ((struct s_1400715f0_33 *)(((char *)((void *)v182)) + 880)));
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    local_e8 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_e8, local_138);
    sub_1407a0e80(((struct s_14001b020_1 *)(local_120)), ((struct s_1401807d0_0 *)(((char *)((void *)v182)) + 880)), 0, local_138, ((uint64_t)(local_d8)), ((uint64_t)(local_b8)));
    return;
}

void *sub_142798b10(uint32_t a1)
{
    uint16_t v1;
    struct s_142798b10_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 9) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140bd4400_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x98_64 + v2->f0x90_64);
        }
    }
    return NULL;
}

void sub_142798b60(struct s_142798b60_0 *a1, struct s_142798b60_1 *a2)
{
    uint32_t v1, v5, v6, v9, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v49, v50,
        v51, v52, v53, v54, v56, v57, v58, v59, v63;
    struct s_142798b60_32 *v2;
    struct s_142798b60_33 *v3;
    struct s_142798b60_34 *v4;
    uint64_t v7, v14, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v55, v61, v62;
    struct s_142798b60_35 *v8;
    void *v10;
    uint8_t v12, v24, v47;
    uint128_t v15;
    struct s_142798b60_36 *v25;
    struct s_1427992c0_1 *v26;
    struct s_142798b60_37 *v48;
    bool v60;
    uint8_t local_378[576];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b4[8];
    uint8_t local_ac[12];
    uint32_t local_a0;
    uint8_t local_9c[52];
    uint8_t local_68[16];

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142798b60_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x154_32 == 0) {
        return;
    }
    if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc > 255) {
        return;
    }
    if ((uint8_t)sub_140abf950(v2) != 0) {
        *(ptr_u *)&local_9c[28] = v2;
        *(ptr_u *)&local_9c[44] = a1;
        __chkstk();
        *(ptr_u *)&local_9c[36] = a2;
        *(uint128_t *)local_68 = 0;
        *(ptr_u *)&local_68[8] = local_378;
        *(uint32_u *)local_68 = 8;
        *(uint64_u *)local_378 = 0x8080808080808080;
        *(uint64_u *)&local_378[8] = 0x8080808080808080;
        *(uint64_u *)&local_378[80] = 0x8080808080808080;
        *(uint64_u *)&local_378[88] = 0x8080808080808080;
        *(uint64_u *)&local_378[160] = 0x8080808080808080;
        *(uint64_u *)&local_378[168] = 0x8080808080808080;
        *(uint64_u *)&local_378[240] = 0x8080808080808080;
        *(uint64_u *)&local_378[248] = 0x8080808080808080;
        *(uint64_u *)&local_378[320] = 0x8080808080808080;
        *(uint64_u *)&local_378[328] = 0x8080808080808080;
        *(uint64_u *)&local_378[400] = 0x8080808080808080;
        *(uint64_u *)&local_378[408] = 0x8080808080808080;
        *(uint64_u *)&local_378[480] = 0x8080808080808080;
        *(uint64_u *)&local_378[488] = 0x8080808080808080;
        *(uint64_u *)&local_378[560] = 0x8080808080808080;
        *(uint64_u *)&local_378[568] = 0x8080808080808080;
        v3 = (struct s_142798b60_33 *)a2->f0x8_64;
        *(ptr_u *)&local_9c[20] = ((char *)((void *)v3)) + (uint64_t)v1 * 20;
        do {
            v4 = ((struct s_140504830_0 *)(*(ptr_u *)&local_9c[28]));
            v5 = v3->f0x0_32;
            *(ptr_u *)&local_9c[12] = v3;
            v6 = v3->f0x8_32;
            v7 = sub_143997ff0(v4->f0x154_32, ((void *)(v4->f0x158_64)));
            v8 = (struct s_142798b60_35 *)sub_143e49430((uint8_t)v7, v5, v6);
            if (v8 == NULL) goto continue_b24;
            v9 = v8->f0x4_32;
            if (v9 == 0) goto continue_b24;
            v10 = (void *)v8->f0x8_64;
            *(ptr_u *)&local_9c[4] = ((char *)(v10)) + ((uint64_t)v9 << 2);
            do {
                v11 = *(uint32_u *)v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = (v11 >> 7) & 7;
                for (;;) {
                    v14 = (uint64_t)local_378 + (uint64_t)v13 * 80;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            if (*(uint32_u *)(v14 + ((uint64_t)ctz32(v17) << 2) + 16) == v11) goto break_b23;
                            v18 = (v17 - 1) & v17;
                            v17 = v18;
                        } while (v17 != 0);
                    }
                    v19 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v19 == 0) goto continue_142798d50;
                    v20 = *(uint32_u *)&local_68[4];
                    if (v20 == 111) {
                        __trap("bp");
                    }
                    v21 = ctz32(v19);
                    *(uint32_u *)&local_68[4] = v20 + 1;
                    *(uint8_t *)(v14 + v21) = v12;
                    v22 = (v13 << 4) | v21;
                    if (v22 == 128) {
                        v23 = v22;
                    } else {
                        v23 = v22;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_378 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) break;
                            if (v23 == 127) {
                                v23 = 128;
                                break;
                            }
                            v23 = v23 + 1;
                        }
                    }
                    *(uint32_u *)(local_378 + (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2) + 16) = v11;
                    break;
                continue_142798d50:
                    v13 = (v13 + 1) & 7;
                }
            break_b23:
                v10 = ((char *)(v10)) + 4;
            } while ((uint64_t)v10 != *(uint64_u *)&local_9c[4]);
        continue_b24:
            v3 = (struct s_142798b60_33 *)(*(uint64_u *)&local_9c[12] + 20);
        } while ((uint64_t)v3 != *(uint64_u *)&local_9c[20]);
        v24 = (uint8_t)sub_143998170(((struct s_141ad8e10_33 *)(*(uint64_u *)&local_9c[28])), ((struct s_140003fc0_0 *)(local_68)));
        if (v24 == 0) {
            sub_1427783c0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_9c[44])), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_9c[36])));
        } else {
            sub_141ad8d40(&local_a0, local_ac, 1);
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_9c[44]));
            v27 = (uint32_t)(((uint64_t)v26 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v28 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000;
            v29 = local_a0;
            *(uint32_u *)local_9c = v29;
            *(uint32_u *)local_b4 = v28 | v27;
            *(uint32_u *)&local_b4[4] = v29;
            *(ptr_u *)local_f8 = local_9c;
            *(ptr_u *)&local_f8[8] = (void *)sub_142799220;
            *(ptr_u *)local_d8 = local_b4;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            *(ptr_u *)&local_f8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_d8[8] = (void *)sub_142799230;
            *(ptr_u *)&local_d8[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            sub_1427992c0(((struct s_14001b020_1 *)(local_ac)), v26, &local_a0, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_9c[36])), ((uint64_t)(local_d8)), ((uint64_t)(local_f8)));
        }
        v30 = 0;
        do {
            v31 = (uint64_t)local_378 + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v31 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v31 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v31 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v31 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v31 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v31 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v31 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v31 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v31 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v31 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v31 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v31 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v31 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v31 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v31 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v30 = v30 + 80;
        } while (v30 != 640);
        if (v24 != 0) {
            return;
        }
        a1 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_9c[44]));
    }
    v47 = a1->f0x30_8;
    v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3))));
    v49 = (uint32_t)(((uint64_t)a1 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
    v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
    v51 = *(uint32_u *)&g_1478996f8;
    if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc >= v51) {
        return;
    }
    v52 = v49 | (((uint32_t)v47 & 0x1f) << 17) | ((v50 << 5) & 0xffc00000);
    v53 = v51;
    do {
        v54 = v53 - 1;
        v55 = *(uint32_u *)&g_147899700;
        for (;;) {
            v56 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v55 & v54) << 2));
            if (v56 != (uint32_t)v55) {
                v57 = *(uint32_u *)&g_147899700;
                if (v56 < (uint32_t)v55) break;
                v55 = v57;
            } else {
                v58 = v55 + 1;
                v59 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v55, v58);
                v60 = (uint32_t)v55 == v59;
                v55 = v60 ? v55 : (uint64_t)v59;
                if (v60) {
                    v61 = (uint32_t)v55 & v54;
                    v62 = *(uint64_u *)&g_147899710 + (v61 << 4);
                    *(uint32_u *)v62 = v52;
                    *(uint64_u *)(v62 + 4) = 0x1ffff;
                    *(uint8_t *)(v62 + 13) = 0;
                    *(uint32_u *)(*(uint64_u *)&g_147899708 + (v61 << 2)) = v58;
                    return;
                }
            }
        }
        v63 = *(uint32_u *)&g_1478996f8;
        v53 = v63;
    } while (v57 - *(uint32_u *)&g_1478996fc < v53);
    return;
}

uint64_t sub_142799220(void *a1)
{
    return sub_1427724c0(*(uint32_u *)a1);
}

uint64_t sub_142799230(struct s_142799230_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142799230_32 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return sub_1427724c0(a1->f0x4_32);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v3 * v2->f0x8_32;
                *(v256_u *)local_28 = v256(0, 0, 0, 0);
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
                sub_1427782f0(((struct s_1400016d0_33 *)(((char *)(v5)) + v6)), a1->f0x4_32, local_48, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return sub_1427724c0(a1->f0x4_32);
}

void sub_1427992c0(struct s_1427992c0_0 *a1, struct s_1427992c0_1 *a2, void *a3, struct s_1427992c0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    uint64_t v3, v6, v7, v8;
    uint32_t v4;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a2 != NULL) {
        v1 = (void *)a6;
        v2 = (void *)a5;
        v3 = ((uint64_t)(sub_1450a16e0(a2->f0x9c_32)));
        if (v3 != 0) {
            if ((uint8_t)sub_140abf950(((void *)(v3))) != 0) {
                if ((uint8_t)sub_141aab2b0(*(uint32_u *)a3) != 0) {
                    if ((uint8_t)sub_141ad8a60(a2, *(uint32_u *)a3) != 0) {
                        v4 = a4->f0x4_32;
                        if (v4 != 0) {
                            v5 = (void *)a4->f0x8_64;
                            v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
                            v7 = 0;
                            do {
                                sub_142777040(*(uint32_u *)(((char *)(v5)) + v7), *(uint32_u *)a3);
                                v7 = v7 + 20;
                            } while (v6 != v7);
                        }
                        *(v256_u *)local_58 = *(v256_u *)v1;
                        *(v256_u *)local_78 = *(v256_u *)v2;
                        if ((uint8_t)sub_1427993d0(*(uint32_u *)a3, 1, local_78, local_58) != 0) {
                            sub_142778aa0(a1, *(uint32_u *)a3); return;
                        }
                    }
                }
            }
        }
    }
    v8 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    a1->f0x0_64 = v8;
    return;
}

int32_t sub_1427993d0(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    struct s_1427993d0_32 *v1;
    uint32_t v2;
    uint8_t local_84[12];
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_1427993d0_32 *)sub_142772490(a1);
    if (v1 != NULL) {
        if (v1->f0x7b_8 == 1) {
            if ((uint8_t)sub_1427743b0(((struct s_1427743b0_0 *)(v1))) != 0) {
                *(v256_u *)local_48 = *(v256_u *)a4;
                *(v256_u *)local_68 = *(v256_u *)a3;
                local_78 = 0;
                sub_1407a0e80(((struct s_14001b020_1 *)(local_84)), ((struct s_1401807d0_0 *)(v1)), a2, &local_78, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
                v1->f0x7d_8 = 1;
                v2 = (uint32_t)sub_145037e50(((struct s_1401807d0_0 *)(local_84)), ((struct s_1401807d0_0 *)(v1)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                return v2;
            }
        }
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
    return v2;
}

int32_t sub_142799490(uint64_t a1)
{
    struct s_142799490_32 *v1;
    uint32_t v2;

    v1 = (struct s_142799490_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x264_32 != 0xf6a70676;
    }
    return v2;
}

int8_t sub_1427994c0(uint32_t a1, void *a2)
{
    uint64_t r9;
    uint8_t v1, v4;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = *(uint8_t *)(*(uint64_u *)(((char *)(a2)) + v3) + 371) & 2;
            r9 = (r9 & 0xffffffffffffff00) | v4;
            v1 = v4 >> 1;
            if (v4 != 0) {
                return v1;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}

void sub_142799500(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm10;
    uint32_t v1, v2, v4, v7, v12, v14, v15, v16, v19, v21, v22, v23, v28, v29, v33, v36, v40, v44, v46,
        v48, v49, v52, v53, v54, v56, v60, v61, v62, v63, v66, v68, v69, v70, v71, v72, v73, v74, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v87, v106, v109, v114, v115, v125, v126, v147, v150, v152,
        v159, v161, v163, v168, v171, v174, v175, v176, v178, v179, v181, v183, v186, v187, v188, v211,
        v213, v219, v221, v223;
    bool v3, v25, v59, v220, v225, v229;
    uint64_t v5, v6, v8, v10, v24, v26, v27, v30, v31, v32, v38, v43, v47, v50, v51, v75, v76, v86, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v107, v111, v119,
        v120, v121, v122, v123, v124, v127, v129, v133, v137, v138, v141, v143, v144, v149, v151, v153,
        v164, v166, v172, v180, v184, v185, v189, v190, v195, v199, v200, v203, v205, v206, v209, v212,
        v214, v218;
    uint8_t v9, v34, v41;
    uint128_t v11, v18, v57, v65, v108, v132, v139, v165, v194, v201;
    void *v13, *v17, *v20, *v35, *v37, *v39, *v42, *v45, *v55, *v58, *v64, *v67, *v100, *v105, *v112,
        *v113, *v116, *v117, *v118, *v128, *v134, *v148, *v154, *v155, *v156, *v157, *v158, *v162, *v167,
        *v169, *v170, *v173, *v177, *v182, *v196, *v210, *v215, *v216, *v217;
    uint16_t v110;
    v256_t v130, v131, v135, v136, v140, v142, v145, v146, v191, v192, v193, v197, v198, v202, v204, v207,
        v208;
    struct s_14139b230_0 *v160;
    uint64_t v222, v224, v226, v227, v228;
    uint32_t local_11c;
    uint8_t local_118[128];

    local_11c = a3;
    *(uint64_u *)&local_118[8] = a2;
    v1 = *(uint32_u *)&g_147895a30;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_147895a30, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint64_u *)&local_118[16] = a1;
            v4 = *(uint32_u *)&g_147895a48;
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = v7 >> 7;
            v9 = (uint8_t)v7 & 0x7f;
            *(uint64_u *)&local_118[32] = v8;
            *(uint32_u *)&local_118[24] = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v10 = 0;
                v11 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v12 = local_11c;
            } else {
                v13 = *(ptr_u *)&g_147895a50;
                v14 = local_11c;
                v15 = v4 - 1;
                v11 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                for (;;) {
                    v16 = (uint32_t)v8 & v15;
                    v17 = ((char *)(v13)) + (uint64_t)v16 * 400;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v11));
                    if (__builtin_expect(!!(v19 != 0), 1)) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(((char *)(v20)) + (uint64_t)v22 * 24) != a1) goto continue_1427996e9;
                            v23 = (v16 << 4) | v22;
                            v24 = (uint64_t)v13 + (uint64_t)(v23 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24;
                            v25 = v23 == -1;
                            v26 = (v25 ? 0 : v24 + 16) + 8;
                            v27 = v23 != -1 ? v26 : 0;
                            if (__builtin_expect(!!(v25), 0)) {
                                v10 = v4;
                                v12 = v14;
                                goto break_b25;
                            }
                            v28 = *(uint32_u *)v26;
                            if (((v14 == 0) | (v28 == 0)) != 0) {
                                v10 = v4;
                                v12 = v14;
                                goto break_b25;
                            }
                            v29 = v28 - 1;
                            v30 = *(uint64_u *)(v24 + 32);
                            v31 = v29 & v14;
                            v32 = v31 << 4;
                            v33 = *(uint32_u *)(v30 + v32);
                            v34 = v33 != 0;
                            if (((v33 == v14) | (v33 == 0)) == 0) {
                                v35 = (void *)(v30 + 16);
                                a1 = v31;
                                do {
                                    a1 = (uint32_t)(((a1 << 4) + (uint64_t)v35 - v30) >> 4) & v29;
                                    v36 = *(uint32_u *)(v30 + (a1 << 4));
                                    v34 = v36 != 0;
                                } while (v36 != 0 && v36 != v14);
                            }
                            if (v34 == 0) {
                                v10 = v4;
                            } else {
                                v37 = (void *)(v27 + 8);
                                v38 = *(uint64_u *)v37;
                                v39 = (void *)(v38 + v32);
                                v40 = *(uint32_u *)v39;
                                v41 = v40 != 0;
                                if (__builtin_expect(!!(((v40 == v14) | (v40 == 0)) == 0), 1)) {
                                    v42 = (void *)(v38 + 16);
                                    for (;;) {
                                        v31 = (uint32_t)(((v31 << 4) + (uint64_t)v42 - v38) >> 4) & v29;
                                        v43 = v31 << 4;
                                        v39 = (void *)(v38 + v43);
                                        v44 = *(uint32_u *)v39;
                                        v41 = v44 != 0;
                                        if (v44 == 0) break;
                                        if (v44 == v14) break;
                                    }
                                }
                                if (v41 == 0) {
                                    v10 = v4;
                                } else {
                                    v45 = (void *)(v38 + ((uint64_t)((uint32_t)(((uint64_t)v39 - v38 + 16) >> 4) & v29) << 4));
                                    v46 = *(uint32_u *)v45;
                                    v47 = v28;
                                    v48 = v46;
                                    while (v48 != 0) {
                                        v49 = v47 - 1;
                                        v50 = (uint32_t)v47;
                                        v51 = ((uint64_t)(v48 & v49) << 4) + v38;
                                        if ((uint32_t)(((((uint64_t)v39 < v51 ? v50 : 0) << 4) + (uint64_t)v39 - v51) >> 4) >= (uint32_t)(((((uint64_t)v45 >= v51 ? 0 : v50) << 4) + (uint64_t)v45 - v51) >> 4)) {
                                            v52 = v49;
                                        } else {
                                            *(uint32_u *)v39 = v48;
                                            sub_141a0c9a0(((struct s_140214c90_1 *)(((char *)(v39)) + 4)), ((struct s_140214c90_1 *)(((char *)(v45)) + 4)));
                                            v53 = *(uint32_u *)v27;
                                            v38 = *(uint64_u *)v37;
                                            v52 = v53 - 1;
                                            v47 = v53;
                                            v39 = v45;
                                        }
                                        v45 = (void *)(v38 + ((uint64_t)((uint32_t)(((uint64_t)v45 - v38 + 16) >> 4) & v52) << 4));
                                        v54 = *(uint32_u *)v45;
                                        v48 = v54;
                                    }
                                    *(uint32_u *)v39 = 0;
                                    sub_14139b230(((struct s_14139b230_0 *)(((char *)(v39)) + 4)));
                                    v55 = (void *)(v27 + 4);
                                    *(uint32_u *)v55 = *(uint32_u *)v55 - 1;
                                    v10 = *(uint32_u *)&g_147895a48;
                                }
                            }
                            a1 = *(uint64_u *)&local_118[16];
                            v12 = v14;
                            goto break_b25;
                        continue_1427996e9:
                            v56 = (v21 - 1) & v21;
                            v21 = v56;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v10 = v4;
                        v12 = v14;
                        break;
                    }
                    v8 = v16 + 1;
                }
            }
        break_b25:
            v57 = v_eq32x4(xmm10, xmm10);
            *(v256_u *)&local_118[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            for (;;) {
                v58 = *(ptr_u *)&g_147895a50;
                v59 = (uint32_t)v10 == 0;
                if (v59) {
                    v60 = 0;
                } else {
                    v61 = v10 - 1;
                    v62 = *(uint64_u *)&local_118[32];
                    for (;;) {
                        v63 = v62 & v61;
                        v64 = ((char *)(v58)) + (uint64_t)v63 * 400;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_eq8x16(v65, v11));
                        if (__builtin_expect(!!(v66 != 0), 1)) {
                            v67 = ((char *)(v64)) + 16;
                            v68 = (uint16_t)v66;
                            do {
                                v69 = ctz32(v68);
                                if (*(uint64_u *)(((char *)(v67)) + (uint64_t)v69 * 24) != a1) goto continue_142799796;
                                v70 = (uint32_t)v10 << 4;
                                v71 = v69 | (v63 << 4);
                                if (v71 == v70) {
                                    v72 = v70;
                                } else {
                                    v73 = v71;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + (uint64_t)(v73 >> 4) * 400 + (v73 & 0xf)))) {
                                            v72 = v73;
                                            goto L_b98;
                                        }
                                        v74 = v73 + 1;
                                        v73 = v74;
                                    } while (v70 != v73);
                                    v72 = v70;
                                }
                            L_b98:
                                v75 = v72 >> 4;
                                v76 = v72 & 0xf;
                                goto break_b99;
                            continue_142799796:
                                v77 = (v68 - 1) & v68;
                                v68 = v77;
                            } while (v68 != 0);
                        }
                        v78 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v78 != 0) break;
                        v62 = v63 + 1;
                    }
                    v79 = *(uint32_u *)&g_147895a4c;
                    if (v79 != (uint32_t)v10 * 1392 / 100) {
                        v80 = ctz32(v78);
                        v81 = (uint32_t)v10 << 4;
                        v82 = (v63 << 4) | v80;
                        *(uint8_t *)(((char *)(v64)) + v80) = *(uint32_u *)&local_118[24];
                        *(uint32_u *)&g_147895a4c = v79 + 1;
                        if (v82 == v81) {
                            v83 = v81;
                        } else {
                            v84 = v82;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + (uint64_t)(v84 >> 4) * 400 + (v84 & 0xf)))) {
                                    v83 = v84;
                                    goto L_b166;
                                }
                                v85 = v84 + 1;
                                v84 = v85;
                            } while (v81 != v84);
                            v83 = v81;
                        }
                    L_b166:
                        v76 = v83 & 0xf;
                        v75 = v83 >> 4;
                        v86 = v75 * 400 + (uint64_t)v58 + v76 * 24;
                        *(uint64_u *)(v86 + 16) = a1;
                        *(uint128_u *)(v86 + 24) = 0;
                        break;
                    }
                    v60 = v79;
                }
                v87 = v60 << 1;
                v88 = mulhi_u64((uint64_t)(v87 < 17 ? 16 : v87) * 100 + 86, 0x2f149902f149903) - 1;
                v89 = (v88 >> 1) | v88;
                v90 = (v89 >> 2) | v89;
                v91 = (v90 >> 4) | v90;
                v92 = (v91 >> 8) | v91;
                v93 = ((v92 >> 16) | v92) + 1;
                v94 = v93 >> 4;
                v95 = v94 * 400;
                v96 = sub_144d9c140(16, v95);
                *(uint64_u *)&g_147895a50 = v96;
                *(uint32_u *)&g_147895a48 = (uint32_t)(v93 >> 4);
                v97 = 0;
                do {
                    *(uint64_u *)(v96 + v97) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v96 + v97))) + 8) = 0x8080808080808080;
                    v97 = v97 + 400;
                } while (v95 != v97);
                *(ptr_u *)&local_118[40] = v58;
                if (!v59) {
                    *(ptr_u *)&local_118[48] = ((char *)(v58)) + (uint64_t)(uint32_t)v10 * 400;
                    do {
                        *(ptr_u *)&local_118[56] = ((char *)(v58)) + 16;
                        *(ptr_u *)&local_118[64] = v58;
                        v98 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + v98))) goto continue_b41;
                            v99 = *(uint64_u *)&local_118[56] + v98 * 24;
                            v100 = (void *)(v99 + 12);
                            v101 = *(uint64_u *)v99;
                            v102 = ((v101 >> 33) ^ v101) * 0xff51afd7ed558ccd;
                            v103 = ((v102 >> 33) ^ v102) * 0xc4ceb9fe1a85ec53;
                            v104 = (v103 >> 33) ^ v103;
                            *(uint64_u *)&local_118[88] = (v104 & 0xffffffffffffff00) | ((uint8_t)v104 & 0x7f);
                            v105 = (void *)(v99 + 8);
                            *(ptr_u *)&local_118[72] = v105;
                            *(uint64_u *)&local_118[80] = v98;
                            v106 = (uint32_t)(v94 - 1) & ((uint32_t)v104 >> 7);
                            do {
                                v107 = *(uint64_u *)&g_147895a50 + (uint64_t)v106 * 400;
                                v108 = *(uint128_t *)v107;
                                v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                if (__builtin_expect(!!(v109 == 0), 0)) {
                                    v110 = v109;
                                    goto continue_b87;
                                }
                                *(uint32_u *)&local_118[28] = v109;
                                v111 = ctz32(v109);
                                v112 = (void *)(v107 + v111 * 24);
                                *(uint8_t *)(v107 + v111) = *(uint64_u *)&local_118[88];
                                *(uint64_u *)(((char *)(v112)) + 16) = *(uint64_u *)v99;
                                v113 = ((char *)(v112)) + 24;
                                *(uint128_u *)v113 = 0;
                                v114 = *(uint32_u *)v100;
                                v115 = *(uint32_u *)v105;
                                if (((v115 == 0) & (v114 != 0)) != 1) {
                                    *(uint32_u *)v113 = v115;
                                    *(uint32_u *)(((char *)(v112)) + 28) = v114;
                                    *(uint32_u *)v100 = 0;
                                    v116 = ((char *)(v112)) + 32;
                                    *(uint64_u *)v116 = 0;
                                    v117 = (void *)(v99 + 16);
                                    *(uint64_u *)v116 = *(uint64_u *)v117;
                                    v118 = *(ptr_u *)&local_118[72];
                                    *(uint64_u *)v117 = 0;
                                } else {
                                    v119 = mulhi_u64((uint64_t)v114 * 100 + 74, 0x369d0369d0369d1) - 1;
                                    v120 = (v119 >> 1) | v119;
                                    v121 = (v120 >> 2) | v120;
                                    v122 = (v121 >> 4) | v121;
                                    v123 = (v122 >> 8) | v122;
                                    v124 = (v123 >> 16) | v123;
                                    v125 = (v124 >> 32) | v124;
                                    v126 = v125 + 1;
                                    if (v125 != -1) {
                                        v127 = sub_144d9c140(4, (uint64_t)v126 << 4);
                                        v128 = ((char *)(v112)) + 32;
                                        *(uint64_u *)v128 = v127;
                                        if (v127 == 0) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v113 = v126;
                                        v129 = v125 - (uint64_t)(v125 & 7) + 8;
                                        v130 = v_shuffle64x4(zext256_32(v125), zext256_32(v125), 0, 0, 0, 0);
                                        v131 = or256(v130, *(v256_u *)&local_118[96]);
                                        v132 = trunc128_256(v130) | u128(0x8000000000000000, 0x8000000000000000);
                                        v133 = 0;
                                        v134 = (void *)(v127 + 112);
                                        do {
                                            v135 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                                            v136 = or256(v135, *(v256_u *)&g_145f43780);
                                            v137 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v136) ^ u128(0x8000000000000000, 0x8000000000000000), v132));
                                            v138 = v_truncsats32to16x4(v57 ^ (((uint128_t)v137 << 64) | v137));
                                            if (((uint8_t)v138 & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 112) = 0;
                                            }
                                            if (((uint8_t)(v138 >> 16) & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 96) = 0;
                                            }
                                            v139 = v_truncsats32to16x8(zext256_128(v132));
                                            v140 = concat256_128(v139, v_truncsats32to16x8(v_sgt64x4(xor256(v136, *(v256_u *)&local_118[96]), v131)));
                                            v141 = v_truncsats32to16x4(v57 ^ extract128_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 128));
                                            if (((uint8_t)v141 & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 80) = 0;
                                            }
                                            if (((uint8_t)(v141 >> 16) & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 64) = 0;
                                            }
                                            v142 = or256(v135, *(v256_u *)&g_145f437a0);
                                            v143 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v142) ^ u128(0x8000000000000000, 0x8000000000000000), v132));
                                            v144 = v_truncsats32to16x4(v57 ^ (((uint128_t)v143 << 64) | v143));
                                            if (((uint8_t)(v144 >> 32) & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 48) = 0;
                                            }
                                            if (((uint8_t)(v144 >> 48) & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 32) = 0;
                                            }
                                            v145 = v_sgt64x4(xor256(v142, *(v256_u *)&local_118[96]), v131);
                                            v146 = concat256_128(v_truncsats32to16x8(v145), v139);
                                            if (((uint8_t)(v_truncsats32to16x4(v57 ^ extract128_256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                                *(uint32_u *)(((char *)(v134)) - 16) = 0;
                                            }
                                            if (((uint8_t)(v_truncsats32to16x4(v57 ^ extract128_256(v_shuffle16x16(v145, v145, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                                                *(uint32_u *)v134 = 0;
                                            }
                                            v133 = v133 + 8;
                                            v134 = ((char *)(v134)) + 128;
                                        } while (v129 != v133);
                                        v147 = *(uint32_u *)v105;
                                        if (v147 != 0) {
                                            v148 = *(ptr_u *)(v99 + 16);
                                            v149 = ((uint64_t)v147 << 4) + (uint64_t)v148;
                                            do {
                                                v150 = *(uint32_u *)v148;
                                                if (v150 == 0) goto continue_b75;
                                                v151 = *(uint64_u *)v128;
                                                v152 = *(uint32_u *)v113 - 1;
                                                v153 = v152 & v150;
                                                v154 = (void *)(v151 + (v153 << 4));
                                                if (*(uint32_u *)v154 != 0) {
                                                    v155 = (void *)(v151 + 16);
                                                    do {
                                                        v153 = (uint32_t)(((v153 << 4) + (uint64_t)v155 - v151) >> 4) & v152;
                                                        v154 = (void *)(v151 + (v153 << 4));
                                                    } while (*(uint32_u *)v154 != 0);
                                                }
                                                v156 = ((char *)(v148)) + 4;
                                                *(uint32_u *)v154 = v150;
                                                sub_141a0c910(((struct s_140214c90_1 *)(((char *)(v154)) + 4)), ((struct s_14001b020_1 *)(v156)));
                                                sub_14139b230(((struct s_14139b230_0 *)(v156)));
                                                *(uint32_u *)v148 = 0;
                                            continue_b75:
                                                v148 = ((char *)(v148)) + 16;
                                            } while ((uint64_t)v148 != v149);
                                        }
                                    }
                                    v58 = *(ptr_u *)&local_118[64];
                                    v98 = *(uint64_u *)&local_118[80];
                                    *(uint32_u *)(((char *)(v112)) + 28) = *(uint32_u *)v100;
                                    v118 = v100;
                                }
                                *(uint32_u *)v118 = 0;
                                *(uint8_t *)(((char *)(v58)) + v98) = 128;
                                v110 = *(uint32_u *)&local_118[28];
                                v157 = (void *)(v99 + 16);
                                v158 = *(ptr_u *)v157;
                                v159 = *(uint32_u *)v100;
                                if (v159 != 0) {
                                    v160 = ((struct s_14139b230_0 *)(((char *)(v158)) + 4));
                                    v161 = v159;
                                    do {
                                        v162 = ((char *)((void *)v160)) - 4;
                                        if (*(uint32_u *)v162 != 0) {
                                            *(uint32_u *)v162 = 0;
                                            sub_14139b230(v160);
                                            v163 = *(uint32_u *)v100 - 1;
                                            *(uint32_u *)v100 = v163;
                                            v161 = v163;
                                        }
                                        v160 = ((struct s_14139b230_0 *)(((char *)((void *)v160)) + 16));
                                    } while (v161 != 0);
                                    v158 = *(ptr_u *)v157;
                                }
                                if (v158 != NULL) {
                                    sub_144d9c130(((uint64_t)(v158)));
                                }
                                *(uint32_u *)v105 = 0;
                                *(uint64_u *)v157 = 0;
                                v94 = *(uint32_u *)&g_147895a48;
                            continue_b87:
                                v106 = (v106 + 1) & (uint32_t)(v94 - 1);
                            } while (v110 == 0);
                        continue_b41:
                            v98 = v98 + 1;
                        } while (v98 != 16);
                        v58 = ((char *)(v58)) + 400;
                    } while ((uint64_t)v58 != *(uint64_u *)&local_118[48]);
                }
                v164 = *(uint64_u *)&local_118[40];
                v12 = local_11c;
                a1 = *(uint64_u *)&local_118[16];
                if (v164 == 0) {
                    v10 = (uint32_t)v94;
                } else {
                    sub_144d9c130(v164);
                    v10 = *(uint32_u *)&g_147895a48;
                }
            }
        break_b99:
            v165 = v_eq32x4(v11, v11);
            v166 = (uint64_t)v58 + v75 * 400 + v76 * 24;
            v167 = (void *)(v166 + 24);
            for (;;) {
                v168 = *(uint32_u *)v167;
                v169 = (void *)(v166 + 32);
                v170 = *(ptr_u *)v169;
                if (v168 != 0) {
                    v171 = v168 - 1;
                    v172 = v171 & v12;
                    v173 = ((char *)(v170)) + (v172 << 4);
                    v174 = *(uint32_u *)v173;
                    if (v174 != v12) {
                        v175 = v174;
                        while (v175 != 0) {
                            v172 = (uint32_t)(((uint64_t)v173 - (uint64_t)v170 + 16) >> 4) & v171;
                            v173 = ((char *)(v170)) + (v172 << 4);
                            v176 = *(uint32_u *)v173;
                            if (v176 == v12) goto L_b137;
                            v175 = v176;
                        }
                        v177 = (void *)(v166 + 28);
                        if (__builtin_expect(!!(*(uint32_u *)v177 == v168 * 75 / 100), 1)) {
                            v178 = v168;
                            goto L_b107;
                        }
                        *(uint32_u *)v173 = v12;
                        *(uint32_u *)v177 = *(uint32_u *)v177 + 1;
                        v170 = *(ptr_u *)v169;
                        v179 = *(uint32_u *)v167;
                        v180 = (uint64_t)v173 - (uint64_t)v170;
                        v181 = v180 >> 4;
                        if (v179 != (uint32_t)(v180 >> 4)) {
                            v182 = *(ptr_u *)&local_118[8];
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v170)) + ((uint64_t)v181 << 4)) != 0) break;
                                v183 = v181 + 1;
                                if (v179 == v183) {
                                    v181 = v179;
                                    break;
                                }
                                v181 = v183;
                            }
                        } else {
                            v182 = *(ptr_u *)&local_118[8];
                        }
                        v184 = v181;
                        sub_1416f5ee0(((struct s_14005d3e0_1 *)(((char *)(v170)) + (v184 << 4) + 4)));
                        break;
                    }
                L_b137:
                    if (v168 != (uint32_t)v172) {
                        v182 = *(ptr_u *)&local_118[8];
                        for (;;) {
                            v185 = (uint32_t)v172;
                            if (*(uint32_u *)(((char *)(v170)) + (v185 << 4)) != 0) break;
                            v186 = (uint32_t)v172 + 1;
                            if (v168 == v186) {
                                v185 = v168;
                                goto L_b144;
                            }
                            v172 = v186;
                        }
                    } else {
                        v185 = v168;
                        v182 = *(ptr_u *)&local_118[8];
                    }
                L_b144:
                    v184 = (uint32_t)v185;
                    break;
                }
                v178 = 0;
            L_b107:
                v187 = v168 << 1;
                v188 = v187 < 33 ? 32 : v187;
                v189 = sub_144d9c140(4, (uint64_t)v188 << 4);
                *(uint64_u *)v169 = v189;
                *(uint32_u *)v167 = v188;
                v190 = ((uint64_t)v188 + 7) & 0xfffffffffffffff8;
                v191 = zext256_64((uint64_t)v188 - 1);
                v192 = v_shuffle64x4(v191, v191, 0, 0, 0, 0);
                v193 = xor256(v192, *(v256_u *)&local_118[96]);
                v194 = trunc128_256(v192) ^ u128(0x8000000000000000, 0x8000000000000000);
                v195 = 0;
                v196 = (void *)(v189 + 112);
                do {
                    v197 = v_shuffle64x4(zext256_64(v195), zext256_64(v195), 0, 0, 0, 0);
                    v198 = or256(v197, *(v256_u *)&g_145f43780);
                    v199 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v198) ^ u128(0x8000000000000000, 0x8000000000000000), v194));
                    v200 = v_truncsats32to16x4((((uint128_t)v199 << 64) | v199) ^ v165);
                    if (((uint8_t)v200 & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 112) = 0;
                    }
                    if (((uint8_t)(v200 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 96) = 0;
                    }
                    v201 = v_truncsats32to16x8(zext256_128(v194));
                    v202 = concat256_128(v201, v_truncsats32to16x8(v_sgt64x4(xor256(v198, *(v256_u *)&local_118[96]), v193)));
                    v203 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v202, v202, 0, 2, 1, 3), 128) ^ v165);
                    if (((uint8_t)v203 & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 80) = 0;
                    }
                    if (((uint8_t)(v203 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 64) = 0;
                    }
                    v204 = or256(v197, *(v256_u *)&g_145f437a0);
                    v205 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v204) ^ u128(0x8000000000000000, 0x8000000000000000), v194));
                    v206 = v_truncsats32to16x4((((uint128_t)v205 << 64) | v205) ^ v165);
                    if (((uint8_t)(v206 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 48) = 0;
                    }
                    if (((uint8_t)(v206 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 32) = 0;
                    }
                    v207 = v_sgt64x4(xor256(v204, *(v256_u *)&local_118[96]), v193);
                    v208 = concat256_128(v_truncsats32to16x8(v207), v201);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v208, v208, 0, 2, 1, 3), 128) ^ v165) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v196)) - 16) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v207, v207, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v165) >> 48) & 1) != 0) {
                        *(uint32_u *)v196 = 0;
                    }
                    v195 = v195 + 8;
                    v196 = ((char *)(v196)) + 128;
                } while (v190 != v195);
                if (v178 != 0) {
                    v209 = ((uint64_t)v178 << 4) + (uint64_t)v170;
                    v210 = v170;
                    do {
                        v211 = *(uint32_u *)v210;
                        if (v211 == 0) goto continue_b134;
                        v212 = *(uint64_u *)v169;
                        v213 = *(uint32_u *)v167 - 1;
                        v214 = v213 & v211;
                        v215 = (void *)(v212 + (v214 << 4));
                        if (*(uint32_u *)v215 != 0) {
                            v216 = (void *)(v212 + 16);
                            do {
                                v214 = (uint32_t)(((v214 << 4) + (uint64_t)v216 - v212) >> 4) & v213;
                                v215 = (void *)(v212 + (v214 << 4));
                            } while (*(uint32_u *)v215 != 0);
                        }
                        v217 = ((char *)(v210)) + 4;
                        *(uint32_u *)v215 = v211;
                        sub_141a0c910(((struct s_140214c90_1 *)(((char *)(v215)) + 4)), ((struct s_14001b020_1 *)(v217)));
                        sub_14139b230(((struct s_14139b230_0 *)(v217)));
                        *(uint32_u *)v210 = 0;
                    continue_b134:
                        v210 = ((char *)(v210)) + 16;
                    } while ((uint64_t)v210 != v209);
                }
                v12 = local_11c;
                if (v170 != NULL) {
                    sub_144d9c130(((uint64_t)(v170)));
                }
            }
            *(uint64_u *)local_118 = *(uint64_u *)v182;
            sub_1416f5f00(((struct s_14005d3e0_1 *)(((char *)(v170)) + (v184 << 4) + 4)), local_118);
            sub_140465670(((struct s_14002cd70_36 *)(&g_147895a30))); return;
        }
        v218 = v1;
        v219 = atomic_cas32((uint64_t)&g_147895a30, v1, v1 + 0x10000);
        v220 = v1 == v219;
        if (v1 != v219) {
            v1 = v220 ? v218 : (uint64_t)v219;
            continue;
        }
        v221 = ((uint32_t)*(uint64_u *)&g_147895a40 >> 7) & 0xffffff;
        v222 = *(uint64_u *)&g_147895a40;
        v223 = v221;
        while (v223 != 0) {
            if (__builtin_expect(!!(v222 < 4294967296), 0)) {
                pause();
                v222 = *(uint64_u *)&g_147895a40;
            } else {
                v224 = atomic_cas64((uint64_t)&g_147895a40, (uint64_t)v222, (uint64_t)(v222 + -4294967296));
                v225 = v222 == v224;
                v226 = v225 ? v222 : v224;
                if (v222 == v226) goto L_b16;
                v222 = v226;
            }
            v223 = v223 - 1;
        }
        v227 = *(uint64_u *)&g_147895a40;
        do {
            *(uint64_u *)local_118 = v227;
            for (; v227 <= 4294967295; v227 = *(uint64_u *)local_118) {
                if ((uint8_t)sub_140006180(&g_147895a40, 1, local_118) != 0) goto L_b16;
            }
            v228 = atomic_cas64((uint64_t)&g_147895a40, (uint64_t)v227, (uint64_t)(v227 + -4294967296));
            v229 = v227 == v228;
            v227 = v229 ? v227 : v228;
        } while (*(uint64_u *)local_118 != (uint64_t)v227);
    L_b16:
        v1 = v218;
    }
}

void sub_14279a440(struct s_144ef3fe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v17, v18, v19, v21, v28, v29, v30, v32, v34, v36;
    bool v3, v33, v38, v42;
    uint64_t v6, v8, v20, v23, v31;
    void *v7, *v13, *v16, *v22, *v24, *v25, *v26;
    uint128_t v10, v14;
    struct s_141fa9780_0 *v27;
    int64_t v35, v37, v39, v40, v41;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint128_t local_108;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[104];
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_147895a30;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_147895a30, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147895a48;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                return;
            }
            v5 = v4 - 1;
            v6 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v7 = *(ptr_u *)&g_147895a50;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v7)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != (uint64_t)a1) goto continue_14279a5e2;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                            return;
                        }
                        v20 = (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                        v21 = *(uint32_u *)(v20 + 24);
                        v22 = *(ptr_u *)(v20 + 32);
                        if (__builtin_expect(!!(v21 == 0), 0)) {
                            v23 = 0;
                        } else {
                            v24 = v22;
                            v23 = 0;
                            while (*(uint32_u *)v24 == 0) {
                                v23 = v23 + 1;
                                if (v21 == v23) {
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                                    return;
                                }
                                v24 = ((char *)(v24)) + 16;
                            }
                        }
                        if ((uint32_t)v23 == v21) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                            return;
                        }
                        for (;;) {
                            v25 = ((char *)(v22)) + ((uint64_t)(uint32_t)v23 << 4);
                            v26 = ((char *)(v25)) + 4;
                            if (*(uint32_u *)v26 != 0) {
                                local_108 = 0;
                                sub_141fbbac0(a1, ((struct s_140007b80_0 *)(&local_108)), 0);
                                sub_140644b10(((struct s_140005030_32 *)(local_118)), 2);
                                sub_14512af20(((struct s_140007b80_0 *)(local_f0)), ((struct s_1404372d0_0 *)(&local_108)));
                                sub_140644b10(((struct s_140005030_32 *)(local_110)), *(uint32_u *)(((char *)(v25)) + 8));
                                v27 = (struct s_141fa9780_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v25)) + 12));
                                sub_14512af20(((struct s_140007b80_0 *)(local_68)), ((struct s_1404372d0_0 *)(local_f0)));
                                v28 = *(uint32_u *)v26;
                                sub_14512af20(((struct s_140007b80_0 *)(local_e0)), ((struct s_1404372d0_0 *)(local_68)));
                                *(uint128_u *)&local_d0[80] = 0;
                                *(uint64_u *)&local_d0[96] = 0;
                                sub_141fa9780(v27, v28, ((struct s_14006be10_32 *)(local_d0)), ((struct s_1404372d0_0 *)(local_e0)), (uint8_t)a2);
                                sub_140644920(((struct s_140005030_32 *)(local_110)));
                                sub_140644920(((struct s_140005030_32 *)(local_118)));
                            }
                            for (;;) {
                                v29 = (uint32_t)v23 + 1;
                                if (v29 >= v21) {
                                    if (v29 == v21) {
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                                        return;
                                    }
                                    v23 = v29;
                                } else {
                                    if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v29 << 4)) != 0) break;
                                    v23 = v29;
                                }
                            }
                            v23 = v29;
                        }
                    continue_14279a5e2:
                        v30 = (v17 - 1) & v17;
                        v17 = v30;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
            return;
        }
        v31 = v1;
        v32 = atomic_cas32((uint64_t)&g_147895a30, v1, v1 + 256);
        v33 = v1 == v32;
        if (v1 != v32) {
            v1 = v33 ? v31 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)*(uint64_u *)&g_147895a38 >> 7) & 0xffffff;
        if (v34 != 0) {
            v35 = *(uint64_u *)&g_147895a38;
            v36 = v34;
            for (;;) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = *(uint64_u *)&g_147895a38;
                } else {
                    v37 = atomic_cas64((uint64_t)&g_147895a38, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b17;
                    v35 = v39;
                }
                if (v36 == 1) break;
                v36 = v36 - 1;
            }
        }
        v40 = *(uint64_u *)&g_147895a38;
        do {
            *(uint64_u *)local_d0 = v40;
            for (; v40 <= 4294967295; v40 = *(uint64_u *)local_d0) {
                if ((uint8_t)sub_140006180(&g_147895a38, 1, local_d0) != 0) goto L_b17;
            }
            v41 = atomic_cas64((uint64_t)&g_147895a38, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
            v42 = v40 == v41;
            v40 = v42 ? v40 : v41;
        } while (*(uint64_u *)local_d0 != (uint64_t)v40);
    L_b17:
        v1 = v31;
    }
}

void sub_14279a770(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v14, v16, v17, v18, v23, v25, v26, v29, v31, v32, v33, v34, v35,
        v36, v42, v43, v44, v50, v56, v57, v61, v69, v71, v73, v75, v76, v77, v81, v85, v89, v91, v92,
        v95, v96, v97, v99;
    void *v2, *v12, *v15, *v24, *v27, *v30, *v40, *v45, *v54, *v59, *v60, *v64, *v65, *v66, *v67, *v68,
        *v72, *v74, *v80, *v84, *v86, *v88, *v98;
    uint64_t v4, v5, v19, v21, v22, v37, v38, v39, v46, v47, v48, v49, v51, v52, v53, v58, v62, v63, v78,
        v79, v87, v90, v93, v94;
    uint128_t v8, v9, v13, v28, v41, v55;
    bool v20;
    struct s_14139b230_0 *v70;
    uint8_t v82, v83;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = *(uint32_u *)&g_147895a48;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147895a50;
    v3 = v1 - 1;
    v4 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != a1) goto continue_14279a828;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)v2 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = v18 == -1;
                v21 = (v20 ? 0 : v19 + 16) + 8;
                v22 = v18 != -1 ? v21 : 0;
                if (v20) {
                    return;
                }
                sub_140644b10(((struct s_140005030_32 *)(local_60)), 2);
                if (__builtin_expect(!!(a2 == 0), 0)) {
                    v23 = *(uint32_u *)&g_147895a48;
                    if (__builtin_expect(!!(v23 == 0), 1)) {
                        sub_140644920(((struct s_140005030_32 *)(local_60)));
                        return;
                    }
                    v24 = *(ptr_u *)&g_147895a50;
                    v25 = v23 - 1;
                    for (;;) {
                        v26 = v7 & v25;
                        v27 = ((char *)(v24)) + (uint64_t)v26 * 400;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v9));
                        if (__builtin_expect(!!(v29 != 0), 0)) {
                            v30 = ((char *)(v27)) + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(((char *)(v30)) + (uint64_t)v32 * 24) != a1) goto continue_14279a973;
                                v33 = (v26 << 4) | v32;
                                if (v33 == -1) {
                                    sub_140644920(((struct s_140005030_32 *)(local_60)));
                                    return;
                                }
                                v34 = v33 >> 4;
                                v35 = v34;
                                v36 = v32 & 0xf;
                                v37 = v23;
                                for (;;) {
                                    v38 = v34;
                                    v39 = v38 * 400;
                                    v40 = ((char *)(v24)) + v39;
                                    v41 = *(uint128_t *)v40;
                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                    v43 = v42 == 0 ? 16 : ctz32(v42);
                                    if (__builtin_expect(!!(v34 != v35), 1)) {
                                        if (v43 == 0) break;
                                        v44 = v37 - 1;
                                        local_68 = (uint64_t)v24;
                                        v45 = ((char *)(v40)) + 16;
                                        v46 = 0;
                                        while ((v47 = *(uint64_u *)v45, v48 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd, v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53, v50 = (((uint32_t)(v49 >> 33) ^ (uint32_t)v49) >> 7) & v44, v35 - v50 + (v35 < v50 ? (uint32_t)v37 : 0) > v34 - v50 + (v34 < v50 ? (uint32_t)v37 : 0))) {
                                            v46 = v46 + 1;
                                            if (v43 == v46) {
                                                v51 = v43;
                                                v24 = (void *)local_68;
                                                goto L_b48;
                                            }
                                            v45 = ((char *)(v45)) + 24;
                                        }
                                        v52 = v36;
                                        v53 = local_68 + (uint64_t)v35 * 400;
                                        *(uint8_t *)(v52 + v53) = *(uint8_t *)(((char *)(v40)) + v46);
                                        v54 = (void *)(v53 + v52 * 24);
                                        *(uint64_u *)(((char *)(v54)) + 16) = *(uint64_u *)v45;
                                        sub_14279aca0(((struct s_140003fc0_0 *)(((char *)(v54)) + 24)), ((char *)(v45)) + 8);
                                        v24 = *(ptr_u *)&g_147895a50;
                                        v40 = ((char *)(v24)) + v39;
                                        v55 = *(uint128_t *)v40;
                                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                        v51 = v56 == 0 ? 16 : ctz32(v56);
                                    } else {
                                        v51 = v43;
                                        v46 = v36;
                                    }
                                    v57 = v51 - 1;
                                    if (v57 != (uint32_t)v46) {
                                        v58 = (uint32_t)v46;
                                        *(uint8_t *)(((char *)(v40)) + v58) = *(uint8_t *)(((char *)(v40)) + v57);
                                        v59 = ((char *)(v40)) + (uint64_t)v57 * 24;
                                        v60 = ((char *)(v40)) + v58 * 24;
                                        *(uint64_u *)(((char *)(v60)) + 16) = *(uint64_u *)(((char *)(v59)) + 16);
                                        sub_14279aca0(((struct s_140003fc0_0 *)(((char *)(v60)) + 24)), ((char *)(v59)) + 24);
                                        v24 = *(ptr_u *)&g_147895a50;
                                        v35 = v38;
                                        v36 = v57;
                                    } else {
                                        v35 = v38;
                                        v36 = v46;
                                    }
                                L_b48:
                                    if ((uint32_t)v51 != 16) break;
                                    v61 = *(uint32_u *)&g_147895a48;
                                    v34 = (v34 + 1) & (v61 - 1);
                                    v37 = v61;
                                }
                                v62 = v36;
                                v63 = (uint64_t)v35 * 400 + (uint64_t)v24;
                                *(uint8_t *)(v62 + v63) = 128;
                                v64 = (void *)(v63 + v62 * 24);
                                v65 = ((char *)(v64)) + 24;
                                v66 = ((char *)(v64)) + 32;
                                v67 = *(ptr_u *)v66;
                                v68 = ((char *)(v64)) + 28;
                                v69 = *(uint32_u *)v68;
                                if (v69 != 0) {
                                    v70 = ((struct s_14139b230_0 *)(((char *)(v67)) + 4));
                                    v71 = v69;
                                    do {
                                        v72 = ((char *)((void *)v70)) - 4;
                                        if (*(uint32_u *)v72 != 0) {
                                            *(uint32_u *)v72 = 0;
                                            sub_14139b230(v70);
                                            v73 = *(uint32_u *)v68 - 1;
                                            *(uint32_u *)v68 = v73;
                                            v71 = v73;
                                        }
                                        v70 = ((struct s_14139b230_0 *)(((char *)((void *)v70)) + 16));
                                    } while (v71 != 0);
                                    v67 = *(ptr_u *)v66;
                                }
                                if (v67 != NULL) {
                                    sub_144d9c130(((uint64_t)(v67)));
                                }
                                *(uint32_u *)v65 = 0;
                                *(uint64_u *)v66 = 0;
                                v74 = (void *)&g_147895a4c;
                                *(uint32_u *)v74 = *(uint32_u *)v74 - 1;
                                sub_140644920(((struct s_140005030_32 *)(local_60)));
                                return;
                            continue_14279a973:
                                v75 = (v31 - 1) & v31;
                                v31 = v75;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v7 = v26 + 1;
                    }
                } else {
                    v76 = *(uint32_u *)v21;
                    if (v76 == 0) {
                        sub_140644920(((struct s_140005030_32 *)(local_60)));
                        return;
                    }
                    v77 = v76 - 1;
                    v78 = *(uint64_u *)(v19 + 32);
                    v79 = v77 & a2;
                    v80 = (void *)(v78 + (v79 << 4));
                    v81 = *(uint32_u *)v80;
                    v82 = v81 != 0;
                    v83 = v82;
                    if (__builtin_expect(!!(((v81 != a2) & v82) == 1), 1)) {
                        v84 = (void *)(v78 + 16);
                        for (;;) {
                            v79 = (uint32_t)(((v79 << 4) + (uint64_t)v84 - v78) >> 4) & v77;
                            v80 = (void *)(v78 + (v79 << 4));
                            v85 = *(uint32_u *)v80;
                            v83 = v85 != 0;
                            if (v85 == 0) break;
                            if (v85 == a2) break;
                        }
                    }
                    if (v83 == 0) {
                        sub_140644920(((struct s_140005030_32 *)(local_60)));
                        return;
                    }
                    v86 = (void *)(v22 + 8);
                    v87 = *(uint64_u *)v86;
                    v88 = (void *)(v87 + ((uint64_t)((uint32_t)(((uint64_t)v80 - v87 + 16) >> 4) & v77) << 4));
                    v89 = *(uint32_u *)v88;
                    v90 = v76;
                    v91 = v89;
                    while (v91 != 0) {
                        v92 = v90 - 1;
                        v93 = (uint32_t)v90;
                        v94 = ((uint64_t)(v91 & v92) << 4) + v87;
                        if ((uint32_t)(((((uint64_t)v80 < v94 ? v93 : 0) << 4) + (uint64_t)v80 - v94) >> 4) >= (uint32_t)(((((uint64_t)v88 >= v94 ? 0 : v93) << 4) + (uint64_t)v88 - v94) >> 4)) {
                            v95 = v92;
                        } else {
                            *(uint32_u *)v80 = v91;
                            sub_141a0c9a0(((struct s_140214c90_1 *)(((char *)(v80)) + 4)), ((struct s_140214c90_1 *)(((char *)(v88)) + 4)));
                            v96 = *(uint32_u *)v22;
                            v87 = *(uint64_u *)v86;
                            v95 = v96 - 1;
                            v90 = v96;
                            v80 = v88;
                        }
                        v88 = (void *)(v87 + ((uint64_t)((uint32_t)(((uint64_t)v88 - v87 + 16) >> 4) & v95) << 4));
                        v97 = *(uint32_u *)v88;
                        v91 = v97;
                    }
                    *(uint32_u *)v80 = 0;
                    sub_14139b230(((struct s_14139b230_0 *)(((char *)(v80)) + 4)));
                    v98 = (void *)(v22 + 4);
                    *(uint32_u *)v98 = *(uint32_u *)v98 - 1;
                }
                sub_140644920(((struct s_140005030_32 *)(local_60)));
                return;
            continue_14279a828:
                v99 = (v16 - 1) & v16;
                v16 = v99;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

struct s_14279aca0_0 *sub_14279aca0(struct s_14279aca0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9, v18, v19, v40, v43, v45;
    struct s_14139b230_0 *v2;
    void *v4, *v7, *v11, *v28, *v41, *v47, *v48, *v49;
    uint64_t v6, v10, v12, v13, v14, v15, v16, v17, v20, v21, v23, v27, v31, v32, v34, v36, v37, v42,
        v44, v46;
    uint128_t v22, v25;
    v256_t v24, v26, v29, v30, v33, v35, v38, v39;

    if (a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    v2 = (struct s_14139b230_0 *)(a1->f0x8_64 + 4);
    v3 = v1;
    while (v3 != 0) {
        v4 = ((char *)((void *)v2)) - 4;
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            sub_14139b230(v2);
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = ((struct s_14139b230_0 *)(((char *)((void *)v2)) + 16));
    }
    if (a1->f0x0_32 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v7 = ((char *)(a2)) + 4;
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)a2;
    if (((v9 == 0) & (v8 != 0)) != 1) {
        a1->f0x0_32 = v9;
        *(uint32_u *)a2 = 0;
        a1->f0x4_32 = v8;
        *(uint32_u *)v7 = 0;
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = 0;
        v11 = ((char *)(a2)) + 8;
        a1->f0x8_64 = *(uint64_u *)v11;
        *(uint64_u *)v11 = 0;
        v7 = a2;
    } else {
        v12 = mulhi_u64((uint64_t)v8 * 100 + 74, 0x369d0369d0369d1) - 1;
        v13 = (v12 >> 1) | v12;
        v14 = (v13 >> 2) | v13;
        v15 = (v14 >> 4) | v14;
        v16 = (v15 >> 8) | v15;
        v17 = (v16 >> 16) | v16;
        v18 = (v17 >> 32) | v17;
        v19 = v18 + 1;
        if (v18 != -1) {
            v20 = a1->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v21 = sub_144d9c140(4, (uint64_t)v19 << 4);
            a1->f0x8_64 = v21;
            if (v21 == 0) {
                __trap("bp");
            }
            v22 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x0_32 = v19;
            v23 = v18 - (uint64_t)(v18 & 7) + 8;
            v24 = v_shuffle64x4(zext256_32(v18), zext256_32(v18), 0, 0, 0, 0);
            v25 = trunc128_256(v24) | u128(0x8000000000000000, 0x8000000000000000);
            v26 = or256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = 0;
            v28 = (void *)(v21 + 112);
            do {
                v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
                v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
                v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v22);
                if (((uint8_t)v32 & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 112) = 0;
                }
                if (((uint8_t)(v32 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 96) = 0;
                }
                v33 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v22);
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 80) = 0;
                }
                if (((uint8_t)(v34 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 64) = 0;
                }
                v35 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
                v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
                v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v22);
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 48) = 0;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 32) = 0;
                }
                v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
                v39 = concat256_128(v_truncsats32to16x8(v38), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v22) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v28)) - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v22) >> 48) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v27 = v27 + 8;
                v28 = ((char *)(v28)) + 128;
            } while (v23 != v27);
            v40 = *(uint32_u *)a2;
            if (v40 != 0) {
                v41 = *(ptr_u *)(((char *)(a2)) + 8);
                v42 = ((uint64_t)v40 << 4) + (uint64_t)v41;
                do {
                    v43 = *(uint32_u *)v41;
                    if (v43 == 0) goto continue_b42;
                    v44 = a1->f0x8_64;
                    v45 = a1->f0x0_32 - 1;
                    v46 = v45 & v43;
                    v47 = (void *)(v44 + (v46 << 4));
                    if (*(uint32_u *)v47 != 0) {
                        v48 = (void *)(v44 + 16);
                        do {
                            v46 = (uint32_t)(((v46 << 4) + (uint64_t)v48 - v44) >> 4) & v45;
                            v47 = (void *)(v44 + (v46 << 4));
                        } while (*(uint32_u *)v47 != 0);
                    }
                    v49 = ((char *)(v41)) + 4;
                    *(uint32_u *)v47 = v43;
                    sub_141a0c910(((struct s_140214c90_1 *)(((char *)(v47)) + 4)), ((struct s_14001b020_1 *)(v49)));
                    sub_14139b230(((struct s_14139b230_0 *)(v49)));
                    *(uint32_u *)v41 = 0;
                continue_b42:
                    v41 = ((char *)(v41)) + 16;
                } while ((uint64_t)v41 != v42);
            }
        }
        a1->f0x4_32 = *(uint32_u *)v7;
    }
    *(uint32_u *)v7 = 0;
    return a1;
}

void sub_14279b0d0(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_142789f90(((struct s_140c539c0_0 *)(((char *)(a1)) + 120)));
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_14279b100(struct s_14279b100_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint8_t local_20[8];

    sub_144daa2b0(local_20);
    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0x478_8;
    if ((v2 & 2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142789fc0(((struct s_140c539c0_0 *)(((char *)((void *)a1)) + 120)), 2) != 0), 1)) {
            a1->f0x39_8 = a1->f0x39_8 | 2;
        }
    }
    if ((v2 & 4) != 0) {
        if ((uint8_t)sub_142789fc0(((struct s_140c539c0_0 *)(((char *)((void *)a1)) + 120)), 1) != 0) {
            a1->f0x39_8 = a1->f0x39_8 | 4;
        }
    }
    if ((v2 & 8) != 0) {
        if ((uint8_t)sub_142789fc0(((struct s_140c539c0_0 *)(((char *)((void *)a1)) + 120)), 0) != 0) {
            a1->f0x39_8 = a1->f0x39_8 | 8;
        }
    }
    sub_14006fc20(a1, 1, 0);
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    return;
}

void sub_14279b1a0(struct s_14279b1a0_0 *a1)
{
    void *v1;
    uint8_t v2, v3, v4, v5;
    uint8_t local_28[8];

    sub_144daa2b0(local_28);
    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0x38_8;
    if ((v2 & 8) != 0) {
        v3 = 0;
    } else {
        v3 = 1;
        if (a1->f0x160_8 == 0 && a1->f0x163_8 == 0 && a1->f0x166_8 == 0 && a1->f0x169_8 == 0) {
            v3 = a1->f0x16c_8;
        }
    }
    if ((v2 & 4) != 0) {
        v4 = 0;
    } else {
        v4 = 1;
        if (a1->f0x161_8 == 0 && a1->f0x164_8 == 0 && a1->f0x167_8 == 0 && a1->f0x16a_8 == 0) {
            v4 = a1->f0x16d_8;
        }
    }
    if ((v2 & 2) != 0) {
        v5 = 0;
    } else {
        v5 = 1;
        if (a1->f0x162_8 == 0 && a1->f0x165_8 == 0 && a1->f0x168_8 == 0 && a1->f0x16b_8 == 0) {
            v5 = a1->f0x16e_8;
        }
    }
    if (v3 != 0) {
        a1->f0x39_8 = a1->f0x39_8 & 0xf7;
        sub_1410428d0(((struct s_140c539c0_0 *)(((char *)((void *)a1)) + 120)), 0);
        a1->f0x470_32 = 0;
    }
    if (v4 != 0) {
        a1->f0x39_8 = a1->f0x39_8 & 0xfb;
        sub_1410428d0(((struct s_140c539c0_0 *)(((char *)((void *)a1)) + 120)), 1);
        a1->f0x46c_32 = 0;
    }
    if (v5 != 0) {
        a1->f0x39_8 = a1->f0x39_8 & 0xfd;
        sub_1410428d0(((struct s_140c539c0_0 *)(((char *)((void *)a1)) + 120)), 2);
        a1->f0x468_32 = 0;
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    return;
}

void sub_14279b2e0(void *a1)
{
    uint8_t local_10[8];

    sub_144daa2b0(local_10);
    if (a1 != NULL) {
        VCALL(a1, 0)(a1, 1);
    }
    return;
}

int32_t sub_14279b310(struct s_14279b310_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v17, *v24, *v28, *v30, *v31, *v32;
    uint32_t v2, v21, v22, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v18, v19, v20, v23, v27, v29;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1808;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 1808;
    } while (v9 != v10);
    if (v2 == 0) {
        return v2;
    }
    v11 = (uint64_t)v2 * 1808 + (uint64_t)v1;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        v13 = ((char *)(v1)) + 16;
        v14 = 0;
        do {
            v15 = ((char *)(v1)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b22;
            v16 = (void *)a1->f0x8_64;
            v17 = ((char *)(v13)) + v14 * 112;
            v18 = *(uint64_u *)v17;
            v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            for (;;) {
                v24 = ((char *)(v16)) + v23 * 1808;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            v28 = ((char *)(v24)) + v27 * 112;
            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)v17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)v12;
            v30 = ((char *)(v28)) + 24;
            if (v29 == 0) {
                *(v256_u *)v30 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v30 = *(v256_u *)(((char *)(v17)) + 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v29 = *(uint64_u *)v12;
            }
            v31 = ((char *)(v28)) + 56;
            if (v29 == 0) {
                *(v256_u *)v31 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v31 = *(v256_u *)(((char *)(v17)) + 40);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v29 = *(uint64_u *)v12;
            }
            v32 = ((char *)(v28)) + 88;
            if (v29 == 0) {
                *(v256_u *)v32 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v32 = *(v256_u *)(((char *)(v17)) + 72);
            *(uint16_u *)(((char *)(v28)) + 124) = *(uint16_u *)(((char *)(v17)) + 108);
            *(uint32_u *)(((char *)(v28)) + 120) = *(uint32_u *)(((char *)(v17)) + 104);
            *(uint8_t *)v15 = 128;
        continue_b22:
            v14 = v14 + 1;
        } while (v14 != 16);
        v1 = ((char *)(v1)) + 1808;
    } while ((uint64_t)v1 != v11);
    return 0;
}

int32_t sub_14279b5a0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15;
    uint64_t v3, v4, v17;
    uint128_t v6, v10, v45, v46;
    void *v9, *v12;
    bool v16;
    v256_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = ((char *)(a2)) + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 112) == a3) {
                        v1 = v14 | (v8 << 4);
                        goto break_b6;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b6:
    v16 = v1 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v1 & 0xf) * 112 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1808) + 16) + 8;
    v18 = *(v256_u *)(v17 + 64);
    v19 = *(v256_u *)(v17 + 32);
    v20 = and256(v18, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v21 = and256(v_lshr16x16(v18, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v22 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v20, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v20))));
    v23 = v_shuffle32x8(v22, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v24 = v_shuffle32x8(v22, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v25 = or256(v_subsatu8x32(v23, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v23));
    v26 = v_add16x16(and256(v25, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v25, 8));
    v27 = v_add32x8(and256(v26, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v26, 16));
    v28 = or256(v_subsatu8x32(v24, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v24));
    v29 = v_add16x16(and256(v28, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v28, 8));
    v30 = v_add32x8(and256(v29, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v29, 16));
    v31 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v27, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v27, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v30, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v30, 32))));
    v32 = and256(v19, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v33 = and256(v_lshr16x16(v19, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v34 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v33, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v33))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v32, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v32))));
    v35 = v_shuffle32x8(v34, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v36 = v_shuffle32x8(v34, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v37 = or256(v_subsatu8x32(v35, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v35));
    v38 = v_add16x16(and256(v37, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v37, 8));
    v39 = v_add32x8(and256(v38, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v38, 16));
    v40 = or256(v_subsatu8x32(v36, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v36));
    v41 = v_add16x16(and256(v40, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v40, 8));
    v42 = v_add32x8(and256(v41, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v41, 16));
    v43 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v39, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v39, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v42, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v42, 32))));
    v44 = v_add32x8(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v_shuffle64x4(v31, v31, 0, 2, 1, 3));
    v45 = v_add32x4(trunc128_256(v44), extract128_256(v44, 128));
    v46 = v_add32x4(v45, v_shuffle32x4(v45, v45, 2, 3, 2, 3));
    return (uint32_t)v_add32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) >> 1;
}

void sub_14279b750(uint8_t a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v12, v17, v20, v21, v22, v25, v27, v29, v30, v34, v35, v37, v41,
        v45, v47, v50, v51, v52, v53, v56, v57, v58, v60, v67, v69, v72, v86, v88, v89, v92, v93, v94,
        v96, v122, v136, v138, v139, v142, v143, v144, v146, v171, v179, v180, v181, v183, v188, v191,
        v194, v195, v196, v197, v199, v203, v209, v211, v216, v217;
    uint32_t v4, v11, v15, v16, v18, v36, v46, v54, v68, v74, v75, v76, v78, v79, v80, v81, v82, v83,
        v84, v90, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v114, v115,
        v116, v117, v119, v120, v121, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v140,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v160, v164, v165, v166,
        v168, v169, v170, v173, v177, v190, v192, v201, v202, v213, v214;
    void *v5, *v19, *v55, *v61, *v62, *v85, *v87, *v91, *v95, *v109, *v111, *v135, *v137, *v141, *v145,
        *v159, *v161, *v174, *v178, *v184, *v186, *v193, *v215, *v218, *v219, *v220, *v221, *v222, *v223,
        *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233;
    struct s_14279b750_33 *v10;
    struct s_14279b750_34 *v13;
    struct s_14279b750_35 *v14;
    struct s_14279b750_36 *v23;
    uint8_t v24, v28, v40, v63, v205;
    uint16_t v26;
    v256_t v31, v42, v64, v200, v212;
    uint128_t v32, v33, v38, v43, v44, v48, v65, v66, v70;
    struct s_144d9dab0_0 *v39, *v49, *v71;
    struct s_14279b750_46 *v59;
    struct s_14279b750_51 *v73;
    struct s_14279b750_52 *v77;
    uint32_t v112, v162, v172, v175, v187;
    struct s_14279b750_53 *v113;
    struct s_14279b750_54 *v118;
    struct s_14279b750_55 *v123;
    struct s_14279b750_56 *v127;
    struct s_14279b750_57 *v163;
    struct s_14279b750_58 *v167;
    struct s_14279b750_59 *v176;
    struct s_14279b750_61 *v182;
    struct s_14279b750_62 *v185;
    struct s_14279b750_63 *v189;
    struct s_14279b750_69 *v198;
    struct s_14279b750_65 *v204;
    struct s_14279b750_68 *v206;
    struct s_14279b750_66 *v207;
    struct s_14279b750_67 *v208;
    struct s_14279b750_64 *v210;
    uint8_t local_e4f8[32];
    uint8_t local_e4d8[32];
    uint8_t local_e4b8[32];
    uint8_t local_e498[32];
    uint8_t local_e478[32];
    uint8_t local_e458[56064];
    uint8_t local_24c[27];
    uint8_t local_230[8];
    uint8_t local_228[72];
    uint8_t local_1d8[12];
    uint8_t local_1c8[48];
    uint8_t local_190[36];
    uint64_t local_168;
    uint8_t local_160[152];
    uint8_t local_c8[136];

    *(uint8_t *)&local_c8[135] = a1;
    *(uint32_u *)&g_14789bb3c = 0;
    if (*(uint32_u *)&g_147895adc == *(uint32_u *)&g_147895ae0) {
        if (*(uint32_u *)&g_1478996fc == *(uint32_u *)&g_147899700) {
            if (*(uint32_u *)&g_14789ab1c == *(uint32_u *)&g_14789ab20) {
                return;
            }
        }
    }
    *(uint32_u *)&g_1478a0b44 = 0;
    *(uint32_u *)&g_1478a2b4c = 0;
    __chkstk();
    *(ptr_u *)&local_c8[8] = local_e458;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)local_c8 = 32;
    *(uint64_u *)local_e458 = 0x8080808080808080;
    *(uint64_u *)&local_e458[8] = 0x8080808080808080;
    *(uint64_u *)&local_e458[1808] = 0x8080808080808080;
    *(uint64_u *)&local_e458[1816] = 0x8080808080808080;
    *(uint64_u *)&local_e458[3616] = 0x8080808080808080;
    *(uint64_u *)&local_e458[3624] = 0x8080808080808080;
    *(uint64_u *)&local_e458[5424] = 0x8080808080808080;
    *(uint64_u *)&local_e458[5432] = 0x8080808080808080;
    *(uint64_u *)&local_e458[7232] = 0x8080808080808080;
    *(uint64_u *)&local_e458[7240] = 0x8080808080808080;
    *(uint64_u *)&local_e458[9040] = 0x8080808080808080;
    *(uint64_u *)&local_e458[9048] = 0x8080808080808080;
    *(uint64_u *)&local_e458[10848] = 0x8080808080808080;
    *(uint64_u *)&local_e458[10856] = 0x8080808080808080;
    *(uint64_u *)&local_e458[12656] = 0x8080808080808080;
    *(uint64_u *)&local_e458[12664] = 0x8080808080808080;
    *(uint64_u *)&local_e458[14464] = 0x8080808080808080;
    *(uint64_u *)&local_e458[14472] = 0x8080808080808080;
    *(uint64_u *)&local_e458[16272] = 0x8080808080808080;
    *(uint64_u *)&local_e458[16280] = 0x8080808080808080;
    *(uint64_u *)&local_e458[18080] = 0x8080808080808080;
    *(uint64_u *)&local_e458[18088] = 0x8080808080808080;
    *(uint64_u *)&local_e458[19888] = 0x8080808080808080;
    *(uint64_u *)&local_e458[19896] = 0x8080808080808080;
    *(uint64_u *)&local_e458[21696] = 0x8080808080808080;
    *(uint64_u *)&local_e458[21704] = 0x8080808080808080;
    *(uint64_u *)&local_e458[23504] = 0x8080808080808080;
    *(uint64_u *)&local_e458[23512] = 0x8080808080808080;
    *(uint64_u *)&local_e458[25312] = 0x8080808080808080;
    *(uint64_u *)&local_e458[25320] = 0x8080808080808080;
    *(uint64_u *)&local_e458[27120] = 0x8080808080808080;
    *(uint64_u *)&local_e458[27128] = 0x8080808080808080;
    *(uint64_u *)&local_e458[28928] = 0x8080808080808080;
    *(uint64_u *)&local_e458[28936] = 0x8080808080808080;
    *(uint64_u *)&local_e458[30736] = 0x8080808080808080;
    *(uint64_u *)&local_e458[30744] = 0x8080808080808080;
    *(uint64_u *)&local_e458[32544] = 0x8080808080808080;
    *(uint64_u *)&local_e458[32552] = 0x8080808080808080;
    *(uint64_u *)&local_e458[34352] = 0x8080808080808080;
    *(uint64_u *)&local_e458[34360] = 0x8080808080808080;
    *(uint64_u *)&local_e458[36160] = 0x8080808080808080;
    *(uint64_u *)&local_e458[36168] = 0x8080808080808080;
    *(uint64_u *)&local_e458[37968] = 0x8080808080808080;
    *(uint64_u *)&local_e458[37976] = 0x8080808080808080;
    *(uint64_u *)&local_e458[39776] = 0x8080808080808080;
    *(uint64_u *)&local_e458[39784] = 0x8080808080808080;
    *(uint64_u *)&local_e458[41584] = 0x8080808080808080;
    *(uint64_u *)&local_e458[41592] = 0x8080808080808080;
    *(uint64_u *)&local_e458[43392] = 0x8080808080808080;
    *(uint64_u *)&local_e458[43400] = 0x8080808080808080;
    *(uint64_u *)&local_e458[45200] = 0x8080808080808080;
    *(uint64_u *)&local_e458[45208] = 0x8080808080808080;
    *(uint64_u *)&local_e458[47008] = 0x8080808080808080;
    *(uint64_u *)&local_e458[47016] = 0x8080808080808080;
    *(uint64_u *)&local_e458[48816] = 0x8080808080808080;
    *(uint64_u *)&local_e458[48824] = 0x8080808080808080;
    *(uint64_u *)&local_e458[50624] = 0x8080808080808080;
    *(uint64_u *)&local_e458[50632] = 0x8080808080808080;
    *(uint64_u *)&local_e458[52432] = 0x8080808080808080;
    *(uint64_u *)&local_e458[52440] = 0x8080808080808080;
    *(uint64_u *)&local_e458[54240] = 0x8080808080808080;
    *(uint64_u *)&local_e458[54248] = 0x8080808080808080;
    *(uint64_u *)&local_e458[56048] = 0x8080808080808080;
    *(uint64_u *)&local_e458[56056] = 0x8080808080808080;
    sub_144eccd60(((struct s_140003fc0_0 *)(local_c8)));
    sub_144ec77c0(((struct s_140003fc0_0 *)(local_c8)));
    sub_144dad330(((struct s_140003fc0_0 *)(local_c8)));
    __chkstk();
    *(ptr_u *)local_1d8 = local_e478;
    *(uint32_u *)&local_1d8[8] = 0x1000008;
    __chkstk();
    __chkstk();
    *(ptr_u *)local_1c8 = local_e4b8;
    *(uint32_u *)&local_1c8[8] = 0x1000008;
    __chkstk();
    __chkstk();
    *(ptr_u *)&local_160[136] = local_e478;
    *(ptr_u *)&local_c8[104] = local_e498;
    *(ptr_u *)&local_160[112] = local_e4b8;
    *(ptr_u *)&local_c8[24] = local_e4d8;
    *(v256_u *)local_e478 = v256(0, 0, 0, 0);
    *(v256_u *)local_e498 = v256(0, 0, 0, 0);
    *(v256_u *)local_e4b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_e4d8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_160[144] = local_e4f8;
    *(v256_u *)local_e4f8 = v256(0, 0, 0, 0);
    if (*(uint32_u *)&g_14789bb3c == 0) {
        v1 = (uint64_t)local_c8;
    } else {
        v1 = (uint64_t)&g_14789bb80;
        v2 = 0;
        do {
            v3 = *(uint64_u *)v1;
            *(uint64_u *)local_230 = v3;
            sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), local_230);
            v4 = *(uint32_u *)&local_160[12];
            v5 = *(ptr_u *)local_160;
            v6 = v4 & 0xf;
            v7 = v4 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_160[16] == 1), 0)) {
                v8 = v6 * 112 + (v7 * 1808 + (uint64_t)v5);
                *(uint64_u *)(v8 + 16) = v3;
                *(v256_u *)(v8 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v8 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v8 + 88) = v256(0, 0, 0, 0);
                *(uint32_u *)(v8 + 120) = 0xffffffff;
                *(uint16_u *)(v8 + 124) = 0;
            }
            v9 = v6 * 112 + ((uint64_t)v5 + v7 * 1808);
            if (__builtin_expect(!!(*(uint8_t *)(v9 + 125) == 1), 1)) {
                v10 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_160[136]));
                v10->f0x0_32 = v10->f0x0_32 | *(uint32_u *)(v9 + 24);
                v10->f0x4_32 = v10->f0x4_32 | *(uint32_u *)(v9 + 28);
                v10->f0x8_32 = v10->f0x8_32 | *(uint32_u *)(v9 + 32);
                v10->f0xc_32 = v10->f0xc_32 | *(uint32_u *)(v9 + 36);
                v10->f0x10_32 = v10->f0x10_32 | *(uint32_u *)(v9 + 40);
                v10->f0x14_32 = v10->f0x14_32 | *(uint32_u *)(v9 + 44);
                v10->f0x18_32 = v10->f0x18_32 | *(uint32_u *)(v9 + 48);
                v10->f0x1c_32 = v10->f0x1c_32 | *(uint32_u *)(v9 + 52);
            }
            v2 = v2 + 1;
            v1 = v1 + 80;
        } while (v2 < *(uint32_u *)&g_14789bb3c);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895930)));
    *(uint32_u *)&g_147895924 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895930)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895990)));
    *(uint32_u *)&g_147895984 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895990)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478959f0)));
    *(uint32_u *)&g_1478959e4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478959f0)));
    v11 = *(uint32_u *)&g_14789bb3c;
    v12 = *(uint64_u *)&local_c8[104];
    if (__builtin_expect(!!(v11 != 0), 1)) {
        v13 = (struct s_14279b750_34 *)g_14789bb40;
        v14 = (struct s_14279b750_35 *)__clobbered_r8;
        v15 = 0;
        v16 = v11;
        do {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v13->f0x0_32 == 0 && v13->f0x4_32 == 0 && v13->f0x8_32 == 0 && v13->f0xc_32 == 0 && v13->f0x10_32 == 0 && v13->f0x14_32 == 0 && v13->f0x18_32 == 0 && v13->f0x1c_32 == 0 && v13->f0x20_32 == 0 && v13->f0x24_32 == 0 && v13->f0x28_32 == 0 && v13->f0x2c_32 == 0 && v13->f0x30_32 == 0), 1)) {
                if (v13->f0x34_32 != 0) {
                    v12 = *(uint64_u *)&local_c8[104];
                } else if (v13->f0x38_32 == 0) {
                    if (v13->f0x3c_32 != 0) {
                        v12 = *(uint64_u *)&local_c8[104];
                    } else {
                        if (__builtin_expect(!!(v13->f0x48_8 != 1), 0)) {
                            v12 = *(uint64_u *)&local_c8[104];
                            goto continue_b67;
                        }
                        v1 = 0;
                        v12 = *(uint64_u *)&local_c8[104];
                    }
                } else {
                    v12 = *(uint64_u *)&local_c8[104];
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_14279d460(v13, v12, ((uint64_t)v14 & 0xffffffffffff0000) | 8) != 0), 1)) {
                v14 = (struct s_14279b750_35 *)__clobbered_r8;
                goto continue_b67;
            }
            if ((uint8_t)sub_14279d5a0(v13, *(uint64_u *)&local_c8[24], (__clobbered_r8 & 0xffffffffffff0000) | 8) != 0) {
                v14 = (struct s_14279b750_35 *)__clobbered_r8;
                goto continue_b67;
            }
            if ((*(uint32_u *)(*(uint64_u *)&local_160[144] + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) {
                v14 = (struct s_14279b750_35 *)__clobbered_r8;
                goto continue_b67;
            }
            v17 = v13->f0x40_64;
            local_168 = v17;
            sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), &local_168);
            v18 = *(uint32_u *)&local_160[12];
            v19 = *(ptr_u *)local_160;
            v20 = v18 & 0xf;
            v21 = v18 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_160[16] == 1), 1)) {
                v22 = v20 * 112 + (v21 * 1808 + (uint64_t)v19);
                *(uint64_u *)(v22 + 16) = v17;
                *(v256_u *)(v22 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v22 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v22 + 88) = v256(0, 0, 0, 0);
                *(uint32_u *)(v22 + 120) = 0xffffffff;
                *(uint16_u *)(v22 + 124) = 0;
            }
            *(uint32_u *)local_230 = v15;
            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_c8[72] = v17;
            if (__builtin_expect(!!(v23->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(v256_u *)local_228 = *(v256_u *)v13;
                if (v24 != 0) {
                    v25 = (uint64_t)local_228;
                } else {
                    sub_1455db994();
                    v25 = (uint64_t)local_228;
                }
            } else {
                *(v256_u *)local_228 = *(v256_u *)v13;
                v25 = (uint64_t)local_228;
            }
            v26 = v13->f0x48_16;
            v27 = v13->f0x40_64;
            *(v256_u *)(v25 + 32) = *(v256_u *)&v13->f0x20_32;
            *(uint16_u *)(v25 + 72) = v26;
            *(uint64_u *)(v25 + 64) = v27;
            if ((uint8_t)v1 == 0) {
                sub_140abf6f0(((struct s_140abf6f0_0 *)(local_160)), ((struct s_140abf6f0_1 *)(v25)), 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint64_u *)&local_c8[104];
                    v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(v256_u *)&local_190[4] = *(v256_u *)local_160;
                    if (__builtin_expect(!!(v28 != 0), 1)) {
                        v29 = (uint64_t)local_24c;
                        v30 = (uint64_t)&local_190[4];
                    } else {
                        sub_1455db994();
                        v29 = (uint64_t)local_24c;
                        v30 = (uint64_t)&local_190[4];
                    }
                } else {
                    v12 = *(uint64_u *)&local_c8[104];
                    *(v256_u *)&local_190[4] = *(v256_u *)local_160;
                    v29 = (uint64_t)local_24c;
                    v30 = (uint64_t)&local_190[4];
                }
                v31 = *(v256_u *)&local_160[32];
                v32 = *(uint128_u *)&local_160[91];
                v33 = *(uint128_u *)&local_160[80];
                *(uint16_u *)&local_c8[64] = *(uint16_u *)&local_160[72];
                v34 = *(uint64_u *)&local_160[64];
                v35 = v29 + 11;
                *(uint128_u *)v35 = v32;
                *(v256_u *)&local_1c8[16] = v31;
                *(uint64_u *)&local_c8[56] = v34;
                *(uint128_u *)v29 = v33;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147895990)));
                v36 = *(uint32_u *)&g_147895984;
                if (v36 == *(uint32_u *)&g_147895980) {
                    sub_141fa99a0(((struct s_140003fc0_0 *)(&g_147895980)), (v36 < 2 ? 1 : v36 >> 1) + v36);
                    v37 = *(uint32_u *)&g_147895984;
                } else {
                    v37 = v36;
                }
                v1 = *(uint64_u *)&g_147895988;
                *(uint32_u *)&g_147895984 = v37 + 1;
                if (v1 != 0) {
                    v1 = v1 + (uint64_t)(uint32_t)v37 * 120;
                    *(uint32_u *)v1 = v15;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    *(v256_u *)(v1 + 8) = *(v256_u *)v30;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    *(v256_u *)(v1 + 40) = *(v256_u *)&local_1c8[16];
                    *(uint16_u *)(v1 + 80) = *(uint16_u *)&local_c8[64];
                    *(uint64_u *)(v1 + 72) = *(uint64_u *)&local_c8[56];
                    v38 = *(uint128_u *)v35;
                    *(uint128_u *)(v1 + 88) = *(uint128_u *)v29;
                    *(uint128_u *)(v1 + 99) = v38;
                }
                v39 = (struct s_144d9dab0_0 *)&g_147895990;
                sub_144d9dab0(v39);
                v14 = (struct s_14279b750_35 *)__clobbered_r8;
            } else if (v13->f0x49_8 == 0) {
                sub_140abf6f0(((struct s_140abf6f0_0 *)(local_160)), ((struct s_140abf6f0_1 *)(local_228)), 0);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v12 = *(uint64_u *)&local_c8[104];
                    v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(v256_u *)&local_190[4] = *(v256_u *)local_160;
                    if (v40 != 0) {
                        v41 = (uint64_t)&local_190[4];
                    } else {
                        sub_1455db994();
                        v41 = (uint64_t)&local_190[4];
                    }
                } else {
                    v12 = *(uint64_u *)&local_c8[104];
                    *(v256_u *)&local_190[4] = *(v256_u *)local_160;
                    v41 = (uint64_t)&local_190[4];
                }
                v42 = *(v256_u *)&local_160[32];
                v43 = *(uint128_u *)&local_160[91];
                v44 = *(uint128_u *)&local_160[80];
                *(uint16_u *)&local_c8[64] = *(uint16_u *)&local_160[72];
                v45 = *(uint64_u *)&local_160[64];
                *(uint128_u *)&local_24c[11] = v43;
                *(v256_u *)&local_1c8[16] = v42;
                *(uint64_u *)&local_c8[56] = v45;
                *(uint128_u *)local_24c = v44;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147895930)));
                v46 = *(uint32_u *)&g_147895924;
                if (v46 == *(uint32_u *)&g_147895920) {
                    sub_141fa99a0(((struct s_140003fc0_0 *)(&g_147895920)), (v46 < 2 ? 1 : v46 >> 1) + v46);
                    v47 = *(uint32_u *)&g_147895924;
                } else {
                    v47 = v46;
                }
                v1 = *(uint64_u *)&g_147895928;
                *(uint32_u *)&g_147895924 = v47 + 1;
                if (__builtin_expect(!!(v1 != 0), 0)) {
                    v1 = v1 + (uint64_t)(uint32_t)v47 * 120;
                    *(uint32_u *)v1 = v15;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(v256_u *)(v1 + 8) = *(v256_u *)v41;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(v256_u *)(v1 + 40) = *(v256_u *)&local_1c8[16];
                    *(uint16_u *)(v1 + 80) = *(uint16_u *)&local_c8[64];
                    *(uint64_u *)(v1 + 72) = *(uint64_u *)&local_c8[56];
                    v48 = *(uint128_u *)&local_24c[11];
                    *(uint128_u *)(v1 + 88) = *(uint128_u *)local_24c;
                    *(uint128_u *)(v1 + 99) = v48;
                }
                v49 = (struct s_144d9dab0_0 *)&g_147895930;
                sub_144d9dab0(v49);
                v14 = (struct s_14279b750_35 *)__clobbered_r8;
            } else {
                v12 = *(uint64_u *)&local_c8[104];
                if (*(uint8_t *)(((char *)(v19)) + v21 * 1808 + v20 * 112 + 124) == 1) {
                    v50 = sub_14279b5a0(*(uint32_u *)local_c8, ((void *)(*(uint64_u *)&local_c8[8])), *(uint64_u *)&local_228[64]);
                    *(uint32_u *)&local_c8[128] = v50;
                    v51 = v13->f0x40_64;
                    v52 = ((uint64_t)(sub_1450a16e0(*(uint32_u *)(v51 + 156))));
                    if (v52 != 0) {
                        if ((uint8_t)sub_140abf950(((void *)(v52))) != 0) {
                            v53 = sub_14279d6e0(((struct s_140005d90_32 *)(*(uint64_u *)&g_14ab56d70)), *(uint64_u *)&local_c8[72]);
                            if (*(uint32_u *)&local_c8[128] != (uint32_t)v53) {
                                v1 = v13->f0x40_64;
                                *(uint64_u *)local_190 = v1;
                                sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), local_190);
                                v54 = *(uint32_u *)&local_160[12];
                                v55 = *(ptr_u *)local_160;
                                v56 = v54 & 0xf;
                                v57 = v54 >> 4;
                                if (__builtin_expect(!!(*(uint8_t *)&local_160[16] == 1), 0)) {
                                    v58 = v56 * 112 + (v57 * 1808 + (uint64_t)v55);
                                    *(uint64_u *)(v58 + 16) = v1;
                                    *(v256_u *)(v58 + 24) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v58 + 56) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v58 + 88) = v256(0, 0, 0, 0);
                                    *(uint32_u *)(v58 + 120) = 0xffffffff;
                                    *(uint16_u *)(v58 + 124) = 0;
                                }
                                v59 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_160[136]));
                                v12 = *(uint64_u *)&local_c8[104];
                                v60 = v56 * 112 + ((uint64_t)v55 + v57 * 1808);
                                v61 = (void *)(v60 + 56);
                                v59->f0x0_32 = v59->f0x0_32 | *(uint32_u *)v61;
                                v59->f0x4_32 = v59->f0x4_32 | *(uint32_u *)(v60 + 60);
                                v59->f0x8_32 = v59->f0x8_32 | *(uint32_u *)(v60 + 64);
                                v59->f0xc_32 = v59->f0xc_32 | *(uint32_u *)(v60 + 68);
                                v59->f0x10_32 = v59->f0x10_32 | *(uint32_u *)(v60 + 72);
                                v59->f0x14_32 = v59->f0x14_32 | *(uint32_u *)(v60 + 76);
                                v59->f0x18_32 = v59->f0x18_32 | *(uint32_u *)(v60 + 80);
                                v59->f0x1c_32 = v59->f0x1c_32 | *(uint32_u *)(v60 + 84);
                                v14 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_160[112]));
                                v62 = (void *)(v60 + 88);
                                v14->f0x0_32 = v14->f0x0_32 | *(uint32_u *)v62;
                                v14->f0x4_32 = v14->f0x4_32 | *(uint32_u *)(v60 + 92);
                                v14->f0x8_32 = v14->f0x8_32 | *(uint32_u *)(v60 + 96);
                                v14->f0xc_32 = v14->f0xc_32 | *(uint32_u *)(v60 + 100);
                                v14->f0x10_32 = v14->f0x10_32 | *(uint32_u *)(v60 + 104);
                                v14->f0x14_32 = v14->f0x14_32 | *(uint32_u *)(v60 + 108);
                                v14->f0x18_32 = v14->f0x18_32 | *(uint32_u *)(v60 + 112);
                                v14->f0x1c_32 = v14->f0x1c_32 | *(uint32_u *)(v60 + 116);
                                *(v256_u *)v62 = v256(0, 0, 0, 0);
                                *(v256_u *)v61 = v256(0, 0, 0, 0);
                                v16 = *(uint32_u *)&g_14789bb3c;
                                goto continue_b67;
                            }
                        }
                    }
                    sub_140abf6f0(((struct s_140abf6f0_0 *)(local_160)), ((struct s_140abf6f0_1 *)(local_228)), *(uint32_u *)&local_c8[128]);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v63 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(v256_u *)&local_190[4] = *(v256_u *)local_160;
                        if (v63 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(v256_u *)&local_190[4] = *(v256_u *)local_160;
                    }
                    v64 = *(v256_u *)&local_160[32];
                    v65 = *(uint128_u *)&local_160[91];
                    v66 = *(uint128_u *)&local_160[80];
                    *(uint16_u *)&local_c8[64] = *(uint16_u *)&local_160[72];
                    v67 = *(uint64_u *)&local_160[64];
                    *(uint128_u *)&local_24c[11] = v65;
                    *(v256_u *)&local_1c8[16] = v64;
                    *(uint64_u *)&local_c8[56] = v67;
                    *(uint128_u *)local_24c = v66;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1478959f0)));
                    v68 = *(uint32_u *)&g_1478959e4;
                    if (v68 == *(uint32_u *)&g_1478959e0) {
                        sub_141fa99a0(((struct s_140003fc0_0 *)(&g_1478959e0)), (v68 < 2 ? 1 : v68 >> 1) + v68);
                        v69 = *(uint32_u *)&g_1478959e4;
                    } else {
                        v69 = v68;
                    }
                    v1 = *(uint64_u *)&g_1478959e8;
                    *(uint32_u *)&g_1478959e4 = v69 + 1;
                    if (v1 != 0) {
                        v1 = v1 + (uint64_t)(uint32_t)v69 * 120;
                        *(uint32_u *)v1 = v15;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(v256_u *)(v1 + 8) = *(v256_u *)&local_190[4];
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        *(v256_u *)(v1 + 40) = *(v256_u *)&local_1c8[16];
                        *(uint16_u *)(v1 + 80) = *(uint16_u *)&local_c8[64];
                        *(uint64_u *)(v1 + 72) = *(uint64_u *)&local_c8[56];
                        v70 = *(uint128_u *)&local_24c[11];
                        *(uint128_u *)(v1 + 88) = *(uint128_u *)local_24c;
                        *(uint128_u *)(v1 + 99) = v70;
                    }
                    v71 = (struct s_144d9dab0_0 *)&g_1478959f0;
                    sub_144d9dab0(v71);
                    v14 = (struct s_14279b750_35 *)__clobbered_r8;
                    v16 = *(uint32_u *)&g_14789bb3c;
                    goto continue_b67;
                }
                v1 = (uint64_t)local_228;
                v14 = (struct s_14279b750_35 *)__clobbered_r8;
            }
            v16 = *(uint32_u *)&g_14789bb3c;
        continue_b67:
            v13 = ((struct s_141dce420_0 *)(((char *)((void *)v13)) + 80));
            v15 = v15 + 1;
        } while ((uint64_t)v13 != (uint64_t)v16 * 80 + (uint64_t)g_14789bb40);
    }
    sub_1453a8370(((struct s_140731740_0 *)(&g_1478958f0)), 0);
    sub_1453a8370(((struct s_140731740_0 *)(&g_147895950)), ((struct class_14669c1d0 *)(&g_1478958f0)));
    sub_1453a8370(((struct s_140731740_0 *)(&g_1478959b0)), ((struct class_14669c1d0 *)(&g_147895950)));
    v72 = sub_140731700(((struct class_14669c1d0 *)(&g_1478958f0)));
    if ((int32_t)v72 < *(int32_u *)&g_147895924) {
        v73 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[104]));
        v74 = v73->f0x14_32;
        v75 = v73->f0x18_32;
        *(uint32_u *)&local_c8[124] = v73->f0x0_32;
        *(uint32_u *)&local_c8[120] = v73->f0x4_32;
        *(uint32_u *)&local_c8[116] = v73->f0x8_32;
        *(uint32_u *)&local_c8[128] = v73->f0xc_32;
        v76 = v73->f0x10_32;
        *(uint32_u *)&local_c8[84] = v73->f0x1c_32;
        v77 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[24]));
        *(uint32_u *)&local_c8[72] = v76;
        v78 = v77->f0x14_32;
        v79 = v77->f0x8_32;
        v80 = v77->f0xc_32;
        *(uint32_u *)&local_c8[88] = v77->f0x0_32;
        v81 = v77->f0x4_32;
        *(uint32_u *)&local_c8[100] = v78;
        v82 = v77->f0x18_32;
        *(uint32_u *)&local_c8[80] = v81;
        v83 = v77->f0x10_32;
        v84 = v77->f0x1c_32;
        *(uint32_u *)&local_c8[96] = v82;
        *(uint32_u *)&local_c8[92] = v84;
        do {
            v85 = *(ptr_u *)&g_147895928;
            *(uint32_u *)&local_c8[52] = v72;
            *(uint32_u *)&local_c8[48] = v74;
            *(uint32_u *)&local_c8[44] = v75;
            *(uint32_u *)&local_c8[40] = v79;
            *(uint32_u *)&local_c8[36] = v80;
            *(uint32_u *)&local_c8[32] = v83;
            v86 = (uint64_t)(uint32_t)v72 * 120;
            v87 = ((char *)(v85)) + v86;
            v88 = *(uint32_u *)v87;
            v89 = *(uint64_u *)(((char *)(v87)) + 72);
            *(uint64_u *)&local_160[128] = v86;
            *(uint64_u *)&local_160[120] = v88;
            *(uint64_u *)local_230 = v89;
            sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), local_230);
            v90 = *(uint32_u *)&local_160[12];
            v91 = *(ptr_u *)local_160;
            v92 = v90 & 0xf;
            v93 = v90 >> 4;
            if (*(uint8_t *)&local_160[16] == 1) {
                v94 = v92 * 112 + (v93 * 1808 + (uint64_t)v91);
                *(uint64_u *)(v94 + 16) = v89;
                *(v256_u *)(v94 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v94 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v94 + 88) = v256(0, 0, 0, 0);
                *(uint32_u *)(v94 + 120) = 0xffffffff;
                *(uint16_u *)(v94 + 124) = 0;
            }
            v95 = ((char *)(v85)) + *(uint64_u *)&local_160[128];
            v96 = v92 * 112 + ((uint64_t)v91 + v93 * 1808);
            v97 = *(uint32_u *)&local_c8[92] | *(uint32_u *)(v96 + 116) | *(uint32_u *)(((char *)(v95)) + 68);
            v98 = *(uint32_u *)&local_c8[84] | *(uint32_u *)(v96 + 84) | *(uint32_u *)(((char *)(v95)) + 36);
            v99 = *(uint32_u *)&local_c8[88] | *(uint32_u *)(v96 + 88) | *(uint32_u *)(((char *)(v95)) + 40);
            v100 = *(uint32_u *)&local_c8[80] | *(uint32_u *)(v96 + 92) | *(uint32_u *)(((char *)(v95)) + 44);
            v101 = *(uint32_u *)&local_c8[100] | *(uint32_u *)(v96 + 108) | *(uint32_u *)(((char *)(v95)) + 60);
            v102 = *(uint32_u *)&local_c8[96] | *(uint32_u *)(v96 + 112) | *(uint32_u *)(((char *)(v95)) + 64);
            v103 = *(uint32_u *)&local_c8[48] | *(uint32_u *)(v96 + 76) | *(uint32_u *)(((char *)(v95)) + 28);
            v104 = *(uint32_u *)&local_c8[44] | *(uint32_u *)(v96 + 80) | *(uint32_u *)(((char *)(v95)) + 32);
            v105 = *(uint32_u *)&local_c8[40] | *(uint32_u *)(v96 + 96) | *(uint32_u *)(((char *)(v95)) + 48);
            v106 = *(uint32_u *)&local_c8[36] | *(uint32_u *)(v96 + 100) | *(uint32_u *)(((char *)(v95)) + 52);
            *(uint32_u *)&local_c8[124] = *(uint32_u *)&local_c8[124] | *(uint32_u *)(v96 + 56);
            v107 = *(uint32_u *)&local_c8[120] | *(uint32_u *)(v96 + 60);
            *(uint32_u *)&local_c8[92] = v97;
            v108 = *(uint64_u *)&local_160[120];
            *(uint32_u *)&local_c8[84] = v98;
            *(uint32_u *)&local_c8[88] = v99;
            *(uint32_u *)&local_c8[80] = v100;
            *(uint32_u *)&local_c8[100] = v101;
            *(uint32_u *)&local_c8[96] = v102;
            *(uint32_u *)&local_c8[120] = v107;
            *(uint32_u *)&local_c8[116] = *(uint32_u *)&local_c8[116] | *(uint32_u *)(v96 + 64);
            *(uint32_u *)&local_c8[128] = *(uint32_u *)&local_c8[128] | *(uint32_u *)(v96 + 68);
            *(uint32_u *)&local_c8[72] = *(uint32_u *)&local_c8[72] | *(uint32_u *)(v96 + 72);
            v109 = *(ptr_u *)&local_160[144];
            v110 = *(uint32_u *)&local_c8[32] | *(uint32_u *)(v96 + 104) | *(uint32_u *)(((char *)(v95)) + 56);
            *(uint32_u *)&local_c8[124] = *(uint32_u *)&local_c8[124] | *(uint32_u *)(((char *)(v95)) + 8);
            *(uint32_u *)&local_c8[120] = *(uint32_u *)&local_c8[120] | *(uint32_u *)(((char *)(v95)) + 12);
            *(uint32_u *)&local_c8[116] = *(uint32_u *)&local_c8[116] | *(uint32_u *)(((char *)(v95)) + 16);
            *(uint32_u *)&local_c8[128] = *(uint32_u *)&local_c8[128] | *(uint32_u *)(((char *)(v95)) + 20);
            *(uint32_u *)&local_c8[72] = *(uint32_u *)&local_c8[72] | *(uint32_u *)(((char *)(v95)) + 24);
            v111 = ((char *)(v109)) + ((uint64_t)(v108 >> 5) << 2);
            *(uint32_u *)v111 = *(uint32_u *)v111 | ((uint32_t)1 << ((uint8_t)v108 & 0x1f));
            v112 = *(uint32_u *)&local_c8[52] + 1;
            v72 = (uint32_t)v112;
            v74 = v103;
            v75 = v104;
            v79 = v105;
            v80 = v106;
            v83 = v110;
        } while (v112 < *(int32_u *)&g_147895924);
        v113 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[104]));
        v114 = *(uint32_u *)&local_c8[120];
        v115 = *(uint32_u *)&local_c8[116];
        v113->f0x0_32 = *(uint32_u *)&local_c8[124];
        v113->f0x4_32 = v114;
        v113->f0x8_32 = v115;
        v116 = *(uint32_u *)&local_c8[72];
        v113->f0xc_32 = *(uint32_u *)&local_c8[128];
        v113->f0x10_32 = v116;
        v113->f0x14_32 = v103;
        v113->f0x18_32 = v104;
        v117 = *(uint32_u *)&local_c8[88];
        v113->f0x1c_32 = *(uint32_u *)&local_c8[84];
        v118 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[24]));
        v119 = *(uint32_u *)&local_c8[80];
        v118->f0x0_32 = v117;
        v118->f0x4_32 = v119;
        v118->f0x8_32 = v105;
        v118->f0xc_32 = v106;
        v118->f0x10_32 = v110;
        v120 = *(uint32_u *)&local_c8[96];
        v118->f0x14_32 = *(uint32_u *)&local_c8[100];
        v121 = *(uint32_u *)&local_c8[92];
        v118->f0x18_32 = v120;
        v118->f0x1c_32 = v121;
    }
    v122 = sub_140731700(((struct class_14669c1d0 *)(&g_147895950)));
    if ((int32_t)v122 < *(int32_u *)&g_147895984) {
        v123 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[104]));
        v124 = v123->f0x14_32;
        v125 = v123->f0x18_32;
        *(uint32_u *)&local_c8[124] = v123->f0x0_32;
        *(uint32_u *)&local_c8[120] = v123->f0x4_32;
        *(uint32_u *)&local_c8[116] = v123->f0x8_32;
        *(uint32_u *)&local_c8[128] = v123->f0xc_32;
        v126 = v123->f0x10_32;
        *(uint32_u *)&local_c8[80] = v123->f0x1c_32;
        v127 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[24]));
        *(uint32_u *)&local_c8[72] = v126;
        v128 = v127->f0x14_32;
        v129 = v127->f0x0_32;
        v130 = v127->f0x4_32;
        *(uint32_u *)&local_c8[88] = v127->f0x8_32;
        v131 = v127->f0xc_32;
        *(uint32_u *)&local_c8[100] = v128;
        v132 = v127->f0x18_32;
        *(uint32_u *)&local_c8[84] = v131;
        v133 = v127->f0x10_32;
        v134 = v127->f0x1c_32;
        *(uint32_u *)&local_c8[96] = v132;
        *(uint32_u *)&local_c8[92] = v134;
        do {
            v135 = *(ptr_u *)&g_147895988;
            *(uint32_u *)&local_c8[52] = v122;
            *(uint32_u *)&local_c8[48] = v124;
            *(uint32_u *)&local_c8[44] = v125;
            *(uint32_u *)&local_c8[40] = v129;
            *(uint32_u *)&local_c8[36] = v130;
            *(uint32_u *)&local_c8[32] = v133;
            v136 = (uint64_t)(uint32_t)v122 * 120;
            v137 = ((char *)(v135)) + v136;
            v138 = *(uint32_u *)v137;
            v139 = *(uint64_u *)(((char *)(v137)) + 72);
            *(uint64_u *)&local_160[128] = v136;
            *(uint64_u *)&local_160[120] = v138;
            *(uint64_u *)local_230 = v139;
            sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), local_230);
            v140 = *(uint32_u *)&local_160[12];
            v141 = *(ptr_u *)local_160;
            v142 = v140 & 0xf;
            v143 = v140 >> 4;
            if (*(uint8_t *)&local_160[16] == 1) {
                v144 = v142 * 112 + (v143 * 1808 + (uint64_t)v141);
                *(uint64_u *)(v144 + 16) = v139;
                *(v256_u *)(v144 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v144 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v144 + 88) = v256(0, 0, 0, 0);
                *(uint32_u *)(v144 + 120) = 0xffffffff;
                *(uint16_u *)(v144 + 124) = 0;
            }
            v145 = ((char *)(v135)) + *(uint64_u *)&local_160[128];
            v146 = v142 * 112 + ((uint64_t)v141 + v143 * 1808);
            v147 = *(uint32_u *)&local_c8[92] | *(uint32_u *)(v146 + 116) | *(uint32_u *)(((char *)(v145)) + 68);
            v148 = *(uint32_u *)&local_c8[80] | *(uint32_u *)(v146 + 84) | *(uint32_u *)(((char *)(v145)) + 36);
            v149 = *(uint32_u *)&local_c8[88] | *(uint32_u *)(v146 + 96) | *(uint32_u *)(((char *)(v145)) + 48);
            v150 = *(uint32_u *)&local_c8[84] | *(uint32_u *)(v146 + 100) | *(uint32_u *)(((char *)(v145)) + 52);
            v151 = *(uint32_u *)&local_c8[100] | *(uint32_u *)(v146 + 108) | *(uint32_u *)(((char *)(v145)) + 60);
            v152 = *(uint32_u *)&local_c8[96] | *(uint32_u *)(v146 + 112) | *(uint32_u *)(((char *)(v145)) + 64);
            v153 = *(uint32_u *)&local_c8[48] | *(uint32_u *)(v146 + 76) | *(uint32_u *)(((char *)(v145)) + 28);
            v154 = *(uint32_u *)&local_c8[44] | *(uint32_u *)(v146 + 80) | *(uint32_u *)(((char *)(v145)) + 32);
            v155 = *(uint32_u *)&local_c8[40] | *(uint32_u *)(v146 + 88) | *(uint32_u *)(((char *)(v145)) + 40);
            v156 = *(uint32_u *)&local_c8[36] | *(uint32_u *)(v146 + 92) | *(uint32_u *)(((char *)(v145)) + 44);
            *(uint32_u *)&local_c8[124] = *(uint32_u *)&local_c8[124] | *(uint32_u *)(v146 + 56);
            v157 = *(uint32_u *)&local_c8[120] | *(uint32_u *)(v146 + 60);
            *(uint32_u *)&local_c8[92] = v147;
            v158 = *(uint64_u *)&local_160[120];
            *(uint32_u *)&local_c8[80] = v148;
            *(uint32_u *)&local_c8[88] = v149;
            *(uint32_u *)&local_c8[84] = v150;
            *(uint32_u *)&local_c8[100] = v151;
            *(uint32_u *)&local_c8[96] = v152;
            *(uint32_u *)&local_c8[120] = v157;
            *(uint32_u *)&local_c8[116] = *(uint32_u *)&local_c8[116] | *(uint32_u *)(v146 + 64);
            *(uint32_u *)&local_c8[128] = *(uint32_u *)&local_c8[128] | *(uint32_u *)(v146 + 68);
            *(uint32_u *)&local_c8[72] = *(uint32_u *)&local_c8[72] | *(uint32_u *)(v146 + 72);
            v159 = *(ptr_u *)&local_160[144];
            v160 = *(uint32_u *)&local_c8[32] | *(uint32_u *)(v146 + 104) | *(uint32_u *)(((char *)(v145)) + 56);
            *(uint32_u *)&local_c8[124] = *(uint32_u *)&local_c8[124] | *(uint32_u *)(((char *)(v145)) + 8);
            *(uint32_u *)&local_c8[120] = *(uint32_u *)&local_c8[120] | *(uint32_u *)(((char *)(v145)) + 12);
            *(uint32_u *)&local_c8[116] = *(uint32_u *)&local_c8[116] | *(uint32_u *)(((char *)(v145)) + 16);
            *(uint32_u *)&local_c8[128] = *(uint32_u *)&local_c8[128] | *(uint32_u *)(((char *)(v145)) + 20);
            *(uint32_u *)&local_c8[72] = *(uint32_u *)&local_c8[72] | *(uint32_u *)(((char *)(v145)) + 24);
            v161 = ((char *)(v159)) + ((uint64_t)(v158 >> 5) << 2);
            *(uint32_u *)v161 = *(uint32_u *)v161 | ((uint32_t)1 << ((uint8_t)v158 & 0x1f));
            v162 = *(uint32_u *)&local_c8[52] + 1;
            v122 = (uint32_t)v162;
            v124 = v153;
            v125 = v154;
            v129 = v155;
            v130 = v156;
            v133 = v160;
        } while (v162 < *(int32_u *)&g_147895984);
        v163 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[104]));
        v164 = *(uint32_u *)&local_c8[120];
        v165 = *(uint32_u *)&local_c8[116];
        v163->f0x0_32 = *(uint32_u *)&local_c8[124];
        v163->f0x4_32 = v164;
        v163->f0x8_32 = v165;
        v166 = *(uint32_u *)&local_c8[72];
        v163->f0xc_32 = *(uint32_u *)&local_c8[128];
        v163->f0x10_32 = v166;
        v163->f0x14_32 = v153;
        v163->f0x18_32 = v154;
        v163->f0x1c_32 = *(uint32_u *)&local_c8[80];
        v167 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_c8[24]));
        v167->f0x0_32 = v155;
        v167->f0x4_32 = v156;
        v168 = *(uint32_u *)&local_c8[84];
        v167->f0x8_32 = *(uint32_u *)&local_c8[88];
        v167->f0xc_32 = v168;
        v167->f0x10_32 = v160;
        v169 = *(uint32_u *)&local_c8[96];
        v167->f0x14_32 = *(uint32_u *)&local_c8[100];
        v170 = *(uint32_u *)&local_c8[92];
        v167->f0x18_32 = v169;
        v167->f0x1c_32 = v170;
    }
    v171 = sub_140731700(((struct class_14669c1d0 *)(&g_1478959b0)));
    v172 = *(uint32_u *)&g_1478959e4;
    v173 = v171;
    v174 = *(ptr_u *)&g_1478959e8;
    v175 = v172;
    while ((int32_t)v173 < v175) {
        v176 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v174)) + (uint64_t)v173 * 120 + 72)));
        if (*(uint8_t *)(sub_144e59150(v176->f0x9c_32) + 42) == 29) goto continue_b111;
        *(ptr_u *)local_230 = v176;
        sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), local_230);
        v177 = *(uint32_u *)&local_160[12];
        v178 = *(ptr_u *)local_160;
        v179 = v177 & 0xf;
        v180 = v177 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)&local_160[16] == 1), 0)) {
            v181 = v179 * 112 + (v180 * 1808 + (uint64_t)v178);
            *(ptr_u *)(v181 + 16) = v176;
            *(v256_u *)(v181 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v181 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v181 + 88) = v256(0, 0, 0, 0);
            *(uint32_u *)(v181 + 120) = 0xffffffff;
            *(uint16_u *)(v181 + 124) = 0;
        }
        v182 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_160[136]));
        v183 = v179 * 112 + ((uint64_t)v178 + v180 * 1808);
        v184 = (void *)(v183 + 56);
        v182->f0x0_32 = v182->f0x0_32 | *(uint32_u *)v184;
        v182->f0x4_32 = v182->f0x4_32 | *(uint32_u *)(v183 + 60);
        v182->f0x8_32 = v182->f0x8_32 | *(uint32_u *)(v183 + 64);
        v182->f0xc_32 = v182->f0xc_32 | *(uint32_u *)(v183 + 68);
        v182->f0x10_32 = v182->f0x10_32 | *(uint32_u *)(v183 + 72);
        v182->f0x14_32 = v182->f0x14_32 | *(uint32_u *)(v183 + 76);
        v182->f0x18_32 = v182->f0x18_32 | *(uint32_u *)(v183 + 80);
        v182->f0x1c_32 = v182->f0x1c_32 | *(uint32_u *)(v183 + 84);
        v185 = ((struct s_14012ea30_0 *)(*(ptr_u *)&local_160[112]));
        v186 = (void *)(v183 + 88);
        v185->f0x0_32 = v185->f0x0_32 | *(uint32_u *)v186;
        v185->f0x4_32 = v185->f0x4_32 | *(uint32_u *)(v183 + 92);
        v185->f0x8_32 = v185->f0x8_32 | *(uint32_u *)(v183 + 96);
        v185->f0xc_32 = v185->f0xc_32 | *(uint32_u *)(v183 + 100);
        v185->f0x10_32 = v185->f0x10_32 | *(uint32_u *)(v183 + 104);
        v185->f0x14_32 = v185->f0x14_32 | *(uint32_u *)(v183 + 108);
        v185->f0x18_32 = v185->f0x18_32 | *(uint32_u *)(v183 + 112);
        v185->f0x1c_32 = v185->f0x1c_32 | *(uint32_u *)(v183 + 116);
        *(v256_u *)v186 = v256(0, 0, 0, 0);
        *(v256_u *)v184 = v256(0, 0, 0, 0);
        v175 = *(uint32_u *)&g_1478959e4;
        v174 = *(ptr_u *)&g_1478959e8;
    continue_b111:
        v187 = v173 + 1;
        v173 = v187;
    }
    v188 = *(uint64_u *)&local_c8[104];
    if (*(uint32_u *)&g_14789bb3c != 0) {
        v189 = (struct s_14279b750_63 *)g_14789bb40;
        v190 = 0;
        do {
            v191 = v189->f0x40_64;
            *(uint64_u *)local_230 = v191;
            sub_14006e3d0(((struct s_140003fc0_0 *)(local_c8)), ((struct s_1400155c0_1 *)(local_160)), local_230);
            v192 = *(uint32_u *)&local_160[12];
            v193 = *(ptr_u *)local_160;
            v194 = v192 & 0xf;
            v195 = v192 >> 4;
            if (*(uint8_t *)&local_160[16] == 1) {
                v196 = v194 * 112 + (v195 * 1808 + (uint64_t)v193);
                *(uint64_u *)(v196 + 16) = v191;
                *(v256_u *)(v196 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v196 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v196 + 88) = v256(0, 0, 0, 0);
                *(uint32_u *)(v196 + 120) = 0xffffffff;
                *(uint16_u *)(v196 + 124) = 0;
            }
            sub_14279d7f0(v189, ((char *)(v193)) + v195 * 1808 + v194 * 112 + 24, ((struct s_140123730_33 *)(local_1d8)));
            sub_14279daf0(v189, ((struct s_140123730_33 *)(local_1c8)));
            if (v189->f0x0_32 == 0 && v189->f0x4_32 == 0 && v189->f0x8_32 == 0 && v189->f0xc_32 == 0 && v189->f0x10_32 == 0 && v189->f0x14_32 == 0 && v189->f0x18_32 == 0 && v189->f0x1c_32 == 0 && v189->f0x20_32 == 0 && v189->f0x24_32 == 0 && v189->f0x28_32 == 0 && v189->f0x2c_32 == 0 && v189->f0x30_32 == 0 && v189->f0x34_32 == 0 && v189->f0x38_32 == 0 && v189->f0x3c_32 == 0) {
                if (v189->f0x48_8 == 0) {
                    v197 = *(uint32_u *)&g_14789bb3c;
                    v198 = ((struct s_1401e5870_36 *)(((char *)((void *)v189)) + 80));
                    v199 = v197 * 80 + (uint64_t)g_14789bb40;
                    if ((uint64_t)v198 != v199) {
                        do {
                            v200 = *(v256_u *)(((char *)((void *)v198)) + 32);
                            *(v256_u *)(((char *)((void *)v198)) - 80) = *(v256_u *)v198;
                            *(v256_u *)(((char *)((void *)v198)) - 48) = v200;
                            *(uint64_u *)(((char *)((void *)v198)) - 16) = v198->f0x40_64;
                            *(uint16_u *)(((char *)((void *)v198)) - 8) = v198->f0x48_16;
                            v198 = ((struct s_1401e5870_36 *)(((char *)((void *)v198)) + 80));
                        } while ((uint64_t)v198 != v199);
                        v197 = *(uint32_u *)&g_14789bb3c;
                    }
                    v201 = (uint32_t)v197 - 1;
                    *(uint32_u *)&g_14789bb3c = v201;
                    v202 = v201;
                    v188 = *(uint64_u *)&local_c8[104];
                    goto continue_b141;
                }
            }
            v203 = (__clobbered_r8 & 0xffffffffffff0000) | 8;
            if ((uint8_t)sub_14279d460(v189, v188, v203) == 0) {
                if ((uint8_t)sub_14279d5a0(v189, *(uint64_u *)&local_c8[24], v203) == 0 && !((*(uint32_u *)(*(uint64_u *)&local_160[144] + ((uint64_t)(v190 >> 5) << 2)) >> (v190 & 0x1f)) & 1)) {
                    v204 = (struct s_14279b750_65 *)v189->f0x40_64;
                    v205 = v204->f0x30_8;
                    if (v205 != 3) {
                        if (((v205 != 4) | *(uint8_t *)&local_c8[135]) != 0) {
                            v202 = *(uint32_u *)&g_14789bb3c;
                            v189 = ((struct s_141dce420_0 *)(((char *)((void *)v189)) + 80));
                            v188 = *(uint64_u *)&local_c8[104];
                            goto continue_b141;
                        }
                        v206 = (struct s_14279b750_68 *)sub_142798b10(v204->f0x9c_32);
                        if (v206 == NULL) {
                            v202 = *(uint32_u *)&g_14789bb3c;
                            v189 = ((struct s_141dce420_0 *)(((char *)((void *)v189)) + 80));
                            v188 = *(uint64_u *)&local_c8[104];
                            goto continue_b141;
                        }
                        *(v256_u *)(((char *)((void *)v206)) + 720) = *(v256_u *)v189;
                        *(v256_u *)(((char *)((void *)v206)) + 752) = *(v256_u *)&v189->f0x20_32;
                        v206->f0x310_64 = v189->f0x40_64;
                        v206->f0x318_16 = v189->f0x48_16;
                        sub_141f65f00(v206);
                        v202 = *(uint32_u *)&g_14789bb3c;
                        v189 = ((struct s_141dce420_0 *)(((char *)((void *)v189)) + 80));
                    } else {
                        v207 = (struct s_14279b750_66 *)sub_14501d140(v204->f0x9c_32);
                        if (v207 != NULL) {
                            v207->f0x24_32 = *(uint32_u *)&g_14abbef44;
                        }
                        if (*(uint8_t *)&local_c8[135] == 0) {
                            v208 = (struct s_14279b750_67 *)sub_140fe83b0(v204->f0x9c_32);
                            if (v208 == NULL) {
                                v202 = *(uint32_u *)&g_14789bb3c;
                                v189 = ((struct s_141dce420_0 *)(((char *)((void *)v189)) + 80));
                                v188 = *(uint64_u *)&local_c8[104];
                                goto continue_b141;
                            }
                            *(v256_u *)(((char *)((void *)v208)) + 872) = *(v256_u *)v189;
                            *(v256_u *)(((char *)((void *)v208)) + 904) = *(v256_u *)&v189->f0x20_32;
                            v208->f0x3a8_64 = v189->f0x40_64;
                            v208->f0x3b0_16 = v189->f0x48_16;
                            sub_141f65fb0(((struct s_140007210_32 *)(v208)));
                            v202 = *(uint32_u *)&g_14789bb3c;
                            v189 = ((struct s_141dce420_0 *)(((char *)((void *)v189)) + 80));
                            v188 = *(uint64_u *)&local_c8[104];
                            goto continue_b141;
                        }
                        v202 = *(uint32_u *)&g_14789bb3c;
                        v189 = ((struct s_141dce420_0 *)(((char *)((void *)v189)) + 80));
                    }
                    v188 = *(uint64_u *)&local_c8[104];
                    goto continue_b141;
                }
            }
            sub_141dce420(v189, ((struct s_140003fc0_0 *)(local_c8)));
            v209 = *(uint32_u *)&g_14789bb3c;
            v210 = ((struct s_1401e5870_36 *)(((char *)((void *)v189)) + 80));
            v211 = v209 * 80 + (uint64_t)g_14789bb40;
            if ((uint64_t)v210 != v211) {
                do {
                    v212 = *(v256_u *)(((char *)((void *)v210)) + 32);
                    *(v256_u *)(((char *)((void *)v210)) - 80) = *(v256_u *)v210;
                    *(v256_u *)(((char *)((void *)v210)) - 48) = v212;
                    *(uint64_u *)(((char *)((void *)v210)) - 16) = v210->f0x40_64;
                    *(uint16_u *)(((char *)((void *)v210)) - 8) = v210->f0x48_16;
                    v210 = ((struct s_1401e5870_36 *)(((char *)((void *)v210)) + 80));
                } while ((uint64_t)v210 != v211);
                v209 = *(uint32_u *)&g_14789bb3c;
            }
            v213 = (uint32_t)v209 - 1;
            *(uint32_u *)&g_14789bb3c = v213;
            v202 = v213;
        continue_b141:
            v190 = v190 + 1;
        } while ((uint64_t)v189 != (uint64_t)v202 * 80 + (uint64_t)g_14789bb40);
    }
    if (*(uint8_t *)&local_c8[135] == 0) {
        *(uint32_u *)&g_14789bb3c = 0;
    }
    v214 = *(uint32_u *)local_c8;
    if (v214 == 0) {
        return;
    }
    v215 = *(ptr_u *)&local_c8[8];
    v216 = (uint64_t)v214 * 1808;
    v217 = 0;
    for (;;) {
        v218 = ((char *)(v215)) + v217;
        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
            *(uint8_t *)v218 = 128;
        }
        v219 = ((char *)(v218)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
            *(uint8_t *)v219 = 128;
        }
        v220 = ((char *)(v218)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
            *(uint8_t *)v220 = 128;
        }
        v221 = ((char *)(v218)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
            *(uint8_t *)v221 = 128;
        }
        v222 = ((char *)(v218)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
            *(uint8_t *)v222 = 128;
        }
        v223 = ((char *)(v218)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
            *(uint8_t *)v223 = 128;
        }
        v224 = ((char *)(v218)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
            *(uint8_t *)v224 = 128;
        }
        v225 = ((char *)(v218)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
            *(uint8_t *)v225 = 128;
        }
        v226 = ((char *)(v218)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
            *(uint8_t *)v226 = 128;
        }
        v227 = ((char *)(v218)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
            *(uint8_t *)v227 = 128;
        }
        v228 = ((char *)(v218)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
            *(uint8_t *)v228 = 128;
        }
        v229 = ((char *)(v218)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
            *(uint8_t *)v229 = 128;
        }
        v230 = ((char *)(v218)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
            *(uint8_t *)v230 = 128;
        }
        v231 = ((char *)(v218)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
            *(uint8_t *)v231 = 128;
        }
        v232 = ((char *)(v218)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
            *(uint8_t *)v232 = 128;
        }
        v233 = ((char *)(v218)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
            *(uint8_t *)v233 = 128;
        }
        v217 = v217 + 1808;
        if (v216 == v217) {
            return;
        }
    }
}

int8_t sub_14279d460(struct s_14279d460_0 *a1, uint64_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v9, v12;
    uint128_t v8, v10, v11;
    uint8_t v13;
    uint8_t local_48[64];

    *(uint32_u *)&local_48[32] = a1->f0x0_32;
    *(uint32_u *)&local_48[36] = a1->f0x4_32;
    *(uint32_u *)&local_48[40] = a1->f0x8_32;
    *(uint32_u *)&local_48[44] = a1->f0xc_32;
    *(uint32_u *)&local_48[48] = a1->f0x10_32;
    *(uint32_u *)&local_48[52] = a1->f0x14_32;
    *(uint32_u *)&local_48[56] = a1->f0x18_32;
    *(uint32_u *)&local_48[60] = a1->f0x1c_32;
    v1 = (uint16_t)a3 < 8;
    v2 = v1 ? a3 : 8;
    if ((uint16_t)a3 != 0) {
        v3 = zext256_64((uint64_t)(uint16_t)v2 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = v_sgt64x4(*(v256_t *)&g_146162040, v4);
        v6 = concat256_128(v_truncsats32to16x8(v5), v_truncsats32to16x8(v_sgt64x4(*(v256_t *)&g_146162060, v4)));
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v8 = ((uint128_t)v_truncsats32to16x4(extract128_256(v7, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v7));
        v9 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v8, v8, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   a2,   trunc128_256(v9),   extract128_256(v9, 128),   &v10,   &v11);
        v12 = and256(concat256_128(v10, v11), *(v256_u *)&local_48[32]);
        __unknown("unlifted vpmaskmovd mem=rw",   local_48,   trunc128_256(v9),   trunc128_256(v12),   extract128_256(v9, 128),   extract128_256(v12, 128));
        if (!v1) goto L_b2;
    }
    memset(local_48 + ((uint64_t)(a3 & 0x3fff) << 2) + 32, 0, (uint16_t)(32 - (v2 << 2)));
L_b2:
    v13 = 1;
    if (*(uint32_u *)&local_48[32] == 0 && *(uint32_u *)&local_48[36] == 0 && *(uint32_u *)&local_48[40] == 0 && *(uint32_u *)&local_48[44] == 0 && *(uint32_u *)&local_48[48] == 0 && *(uint32_u *)&local_48[52] == 0 && *(uint32_u *)&local_48[56] == 0) {
        v13 = *(uint32_u *)&local_48[60] != 0;
    }
    return v13;
}

int8_t sub_14279d5a0(struct s_14279d5a0_0 *a1, uint64_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v9, v12;
    uint128_t v8, v10, v11;
    uint8_t v13;
    uint8_t local_48[64];

    *(uint32_u *)&local_48[32] = a1->f0x20_32;
    *(uint32_u *)&local_48[36] = a1->f0x24_32;
    *(uint32_u *)&local_48[40] = a1->f0x28_32;
    *(uint32_u *)&local_48[44] = a1->f0x2c_32;
    *(uint32_u *)&local_48[48] = a1->f0x30_32;
    *(uint32_u *)&local_48[52] = a1->f0x34_32;
    *(uint32_u *)&local_48[56] = a1->f0x38_32;
    *(uint32_u *)&local_48[60] = a1->f0x3c_32;
    v1 = (uint16_t)a3 < 8;
    v2 = v1 ? a3 : 8;
    if ((uint16_t)a3 == 0) {
        memset(local_48 + ((uint64_t)(a3 & 0x3fff) << 2) + 32, 0, (uint16_t)(32 - (v2 << 2)));
    } else {
        v3 = zext256_64((uint64_t)(uint16_t)v2 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = v_sgt64x4(*(v256_t *)&g_146162040, v4);
        v6 = concat256_128(v_truncsats32to16x8(v5), v_truncsats32to16x8(v_sgt64x4(*(v256_t *)&g_146162060, v4)));
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v8 = ((uint128_t)v_truncsats32to16x4(extract128_256(v7, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v7));
        v9 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v8, v8, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   a2,   trunc128_256(v9),   extract128_256(v9, 128),   &v10,   &v11);
        v12 = and256(concat256_128(v10, v11), *(v256_u *)&local_48[32]);
        __unknown("unlifted vpmaskmovd mem=rw",   local_48,   trunc128_256(v9),   trunc128_256(v12),   extract128_256(v9, 128),   extract128_256(v12, 128));
        if (v1) {
            memset(local_48 + ((uint64_t)(a3 & 0x3fff) << 2) + 32, 0, (uint16_t)(32 - (v2 << 2)));
        }
    }
    v13 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&local_48[32] == 0 && *(uint32_u *)&local_48[36] == 0 && *(uint32_u *)&local_48[40] == 0 && *(uint32_u *)&local_48[44] == 0 && *(uint32_u *)&local_48[48] == 0 && *(uint32_u *)&local_48[52] == 0 && *(uint32_u *)&local_48[56] == 0), 0)) {
        v13 = *(uint32_u *)&local_48[60] != 0;
    }
    return v13;
}

int32_t sub_14279d6e0(struct s_14279d6e0_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v12, *v15;
    uint32_t v2, v3, v4, v8, v10, v11, v14, v16, v17, v18, v19;
    uint64_t v5, v7;
    uint128_t v9, v13;

    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = v2 - 1;
    v5 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v6 = (void *)a1->f0x10_64;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a2) goto continue_14279d796;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v3;
                }
                v3 = popcnt32(*(uint32_u *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24));
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            continue_14279d796:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_14279d7f0(struct s_14279d7f0_0 *a1, void *a2, struct s_14279d7f0_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v29, v30;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v48, v49, v50, v52;
    void *v10, *v47;
    v256_t v13, v16, v17, v19, v20, v21, v23, v28;
    uint64_t v15, v18, v31, v32, v46, v51;
    uint128_t v22, v24, v25, v26, v27;
    uint8_t v45;
    uint8_t local_a8[64];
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
    local_58 = xmm7;
    local_68 = xmm6;
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    v1 = a3->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (void *)a3->f0x0_64;
        v11 = v1 < 8 ? (uint32_t)v1 : 8;
        v12 = v11 - 1;
        if (v1 != 1) {
            v13 = concat256_128(ymm4h, xmm4);
            v14 = v12 + (v11 == 1);
            v15 = (v14 + 7) & 0xfffffff8;
            v16 = zext256_64((uint64_t)v14 - 1);
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            do {
                v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v13, v13));
                v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v18,   v10,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
                __unknown("unlifted vpmaskmovd mem=read",   local_a8,   v18,   trunc128_256(v23),   extract128_256(v23, 128),   &v26,   &v27);
                v28 = or256(concat256_128(v26, v27), concat256_128(v24, v25));
                __unknown("unlifted vpmaskmovd mem=rw",   local_a8,   v18,   trunc128_256(v23),   trunc128_256(v28),   extract128_256(v23, 128),   extract128_256(v28, 128));
                v18 = v18 + 8;
            } while (v15 != v18);
        }
        v29 = a3->f0xa_16;
        v30 = (v29 < 256 ? (uint32_t)v29 : 256) & 0x1f;
        v31 = (uint64_t)v12 << 2;
        v32 = (uint64_t)local_a8 + v31 + 32;
        *(uint32_u *)v32 = *(uint32_u *)v32 | ((-(int32_t)(v30 == 0) | ~shl32(0xffffffff, (uint8_t)v30)) & *(uint32_u *)(((char *)(v10)) + v31));
        v2 = *(uint32_u *)&local_a8[32];
        v3 = *(uint32_u *)&local_a8[36];
        v4 = *(uint32_u *)&local_a8[40];
        v5 = *(uint32_u *)&local_a8[44];
        v6 = *(uint32_u *)&local_a8[48];
        v7 = *(uint32_u *)&local_a8[52];
        v8 = *(uint32_u *)&local_a8[56];
        v9 = *(uint32_u *)&local_a8[60];
    }
    v33 = v2 & a1->f0x0_32;
    *(uint32_u *)&local_a8[32] = v33;
    v34 = v3 & a1->f0x4_32;
    *(uint32_u *)&local_a8[36] = v34;
    v35 = v4 & a1->f0x8_32;
    *(uint32_u *)&local_a8[40] = v35;
    v36 = v5 & a1->f0xc_32;
    *(uint32_u *)&local_a8[44] = v36;
    v37 = v6 & a1->f0x10_32;
    *(uint32_u *)&local_a8[48] = v37;
    v38 = v7 & a1->f0x14_32;
    *(uint32_u *)&local_a8[52] = v38;
    v39 = v8 & a1->f0x18_32;
    *(uint32_u *)&local_a8[56] = v39;
    v40 = v9 & a1->f0x1c_32;
    *(uint32_u *)&local_a8[60] = v40;
    if (v33 != 0) {
        v41 = v33;
        v42 = 0;
    } else if (v34 != 0) {
        v41 = v34;
        v42 = 32;
    } else if (v35 != 0) {
        v41 = v35;
        v42 = 64;
    } else if (v36 != 0) {
        v41 = v36;
        v42 = 96;
    } else if (v37 != 0) {
        v41 = v37;
        v42 = 128;
    } else if (v38 != 0) {
        v41 = v38;
        v42 = 160;
    } else if (v39 != 0) {
        v41 = v39;
        v42 = 192;
    } else {
        if (v40 == 0) {
            return;
        }
        v41 = v40;
        v42 = 224;
    }
    v43 = ctz32(v41) | v42;
    for (;;) {
        v44 = v43 >> 5;
        v45 = (uint8_t)v43 & 0x1f;
        v46 = v44 << 2;
        sub_141fa9b10(((struct s_141ba8230_39 *)(((uint64_t)v43 << 5) + 0x1478a0b48)), a1->f0x40_64, (*(uint32_u *)(((char *)(a2)) + v46) >> (v43 & 0x1f)) & 1);
        v47 = ((char *)((void *)a1)) + v46;
        *(uint32_u *)v47 = *(uint32_u *)v47 & rol32(0xfffffffe, v45);
        v48 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(v45 + 1)) & *(uint32_u *)(local_a8 + v46 + 32);
        if (__builtin_expect(!!(v48 != 0), 1)) {
            v49 = v48;
            v50 = v44;
            goto continue_b23;
        }
        v51 = v44;
        do {
            if (v51 == 7) {
                return;
            }
            v52 = *(uint32_u *)(local_a8 + (v51 << 2) + 36);
            v51 = v51 + 1;
        } while (v52 == 0);
        v49 = v52;
        v50 = v51;
    continue_b23:
        v43 = (v50 << 5) | ctz32(v49);
    }
}

void sub_14279daf0(void *a1, struct s_14279daf0_1 *a2)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v7, v9, v10;
    uint32_t v4, v6, v11, v12, v13;
    uint8_t v8;
    uint32_t v14;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
        if (v4 != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = a2->f0xa_16;
    v6 = (uint32_t)v1 - 1;
    v7 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
    for (;;) {
        v8 = (uint8_t)v7 & 0x1f;
        v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 32;
        *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v8);
        v10 = (uint32_t)((int32_t)((int32_t)v7 > -1 ? (uint32_t)v7 : (uint32_t)(v7 + 31)) >> 5);
        v11 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(v8 + 1)) & *(uint32_u *)(((char *)(v2)) + (v10 << 2));
        if (v11 == 0) {
            do {
                if (v6 == (uint32_t)v10) {
                    return;
                }
                v10 = (uint32_t)v10 + 1;
                v12 = *(uint32_u *)(((char *)(v2)) + (v10 << 2));
            } while (v12 == 0);
            v13 = v12;
        } else {
            v13 = v11;
        }
        v14 = ((uint32_t)v10 << 5) | ctz32(v13);
        if (((v14 == -1) | (v14 >= v5)) != 0) break;
        v7 = (uint32_t)v14;
    }
    return;
}

void sub_14279dbb0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v12;
    bool v5;
    uint64_t v6, v16, v17;
    void *v7, *v9, *v11, *v14;
    struct s_14279dbb0_34 *v8;
    uint8_t v10, v15;
    struct s_14279dbb0_32 *v13;

    v1 = *(uint32_u *)&g_14789bb3c;
    v2 = v1 >> 3;
    v3 = v1 & 7;
    v4 = (a1 < v3 ? a1 : v3) + v2 * a1;
    v5 = v3 > a1;
    v6 = v2 + (uint64_t)v5;
    if (v4 >= (uint32_t)(v4 + v6)) {
        return;
    }
    if (v1 < 9) {
        v7 = (void *)((uint64_t)v4 * 80 + 0x14789bb80);
        for (;;) {
            v8 = ((struct s_14003d350_38 *)(*(ptr_u *)v7));
            v9 = ((char *)(v7)) - 64;
            v10 = v8->f0x30_8;
            if (v10 == 4) {
                sub_141ba8230(((struct s_140001440_32 *)(v8)), ((struct s_141ba8230_1 *)(v9)));
            } else if (v10 == 3) {
                sub_140fe7c60(((struct s_140001440_32 *)(v8)), ((struct s_140fe7c60_1 *)(v9)));
            }
            if ((uint32_t)v6 == 1) {
                return;
            }
            v7 = ((char *)(v7)) + 80;
            v6 = (uint32_t)v6 - 1;
        }
    }
    v11 = (void *)((uint64_t)v4 * 80 + 0x14789bb80);
    v12 = v2 + v5;
    do {
        v13 = ((struct s_14279dbb0_32 *)(*(ptr_u *)v11));
        v14 = ((char *)(v11)) - 64;
        v15 = v13->f0x30_8;
        if (v15 == 3) {
            v16 = v13->f0x28_64 + 2760;
            *(uint16_u *)v16 = *(uint16_u *)v16 & 0xfdff;
            sub_140fe7c60(((struct s_140001440_32 *)(v13)), ((struct s_140fe7c60_1 *)(v14)));
            v17 = v13->f0x28_64 + 2760;
            *(uint16_u *)v17 = *(uint16_u *)v17 | 0x200;
        } else if (v15 == 4) {
            sub_141ba8230(((struct s_140001440_32 *)(v13)), ((struct s_141ba8230_1 *)(v14)));
        }
        v11 = ((char *)(v11)) + 80;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}

int8_t sub_14279dcb0(struct s_14279dcb0_0 *a1, uint64_t a2)
{
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a1->f0x8_32;
    *(uint64_u *)local_18 = a1->f0x0_64;
    return sub_14006fc20(((struct s_14006fc20_0 *)(sub_142778940(((struct s_1401807d0_0 *)(local_18))))), 0, ((void *)(a2)));
}

void sub_14279dcf0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9, v10, v12, v14;
    struct s_14279dda0_0 *v11;
    uint8_t v13;

    for (;;) {
        if (*(uint32_u *)&g_147895a5c == *(uint32_u *)&g_147895a60) break;
        v1 = *(uint32_u *)&g_147895a58;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_147895a5c;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_147895a68 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&g_147895a5c, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (!v7) continue;
            v9 = v8 & v2;
            v10 = *(uint64_u *)&g_147895a70 + v9 * 24;
            v11 = ((struct s_14279dda0_0 *)(*(ptr_u *)v10));
            v12 = *(uint64_u *)(v10 + 8);
            v13 = *(uint8_t *)(v10 + 16);
            v14 = *(uint64_u *)&g_147895a68 + (v9 << 2);
            (void)(atomic_xchg32(v14, v3 + v1));
            if (v11 == NULL) break;
            if (__builtin_expect(!!((v13 & 1) == 0), 0)) {
                sub_14279df60(v11, v12);
                break;
            }
            sub_14279dda0(v11, v12);
            break;
        } while (v4 <= v5);
    }
    return;
}

void sub_14279dda0(struct s_14279dda0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v16;
    int64_t v6;
    bool v13, v14, v15;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_271[265];
    uint8_t local_159[274];

    v1 = ((char *)((void *)a1)) + 80;
    local_290 = (uint64_t)v1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0x44_32 - 1;
    if (v2 < 0) {
        sub_140522430(((struct s_1400716e0_0 *)(local_290)));
        return;
    }
    v3 = (uint64_t)local_271 & 0xfffffffffffffff0;
    v4 = (uint64_t)local_159 & 0xfffffffffffffff0;
    local_288 = (uint64_t)a1 + 64;
    v5 = ((uint64_t)(uint32_t)v2 << 6) + ((uint64_t)(uint32_t)v2 << 9);
    v6 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v7 = a1->f0x48_64 + v5;
        v8 = *(uint64_u *)(v7 + 264);
        if (v8 != 0) {
            ((fn_t)v8)(v3, (v7 + 15) & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)(v7 + 256);
        *(uint64_u *)&local_271[241] = v9;
        *(uint64_u *)&local_271[249] = v8;
        *(uint64_u *)&local_271[257] = *(uint64_u *)(v7 + 272);
        v10 = *(uint64_u *)(v7 + 544);
        if (__builtin_expect(!!(v10 != 0), 1)) {
            ((fn_t)v10)(v4, (v7 + 295) & 0xfffffffffffffff0);
            v9 = *(uint64_u *)&local_271[241];
        }
        *(uint64_u *)&local_159[241] = *(uint64_u *)(v7 + 536);
        *(uint64_u *)&local_159[249] = v10;
        v11 = *(uint64_u *)(v7 + 552);
        *(uint64_u *)&local_159[257] = v11;
        *(uint8_t *)&local_159[273] = *(uint8_t *)(v7 + 568);
        *(uint64_u *)&local_159[265] = *(uint64_u *)(v7 + 560);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            sub_141fa9b50(((struct s_1400095e0_32 *)(local_288)), ((struct s_141fa9b50_1 *)(a1->f0x48_64 + v5)));
            v11 = *(uint64_u *)&local_159[257];
        } else {
            v12 = *(uint64_u *)&local_159[265];
            v13 = a2 != 0;
            v14 = v12 == 0;
            v15 = (*(uint8_t *)&local_159[273] & ~a1->f0x39_8) == 0;
            if ((v13 & (v12 == a2)) != 0 || (v14 & v15) != 0) {
                ((fn_t)v9)(v3, v11, v15, v13);
                sub_141fa9b50(((struct s_1400095e0_32 *)(local_288)), ((struct s_141fa9b50_1 *)(a1->f0x48_64 + v5)));
                v11 = *(uint64_u *)&local_159[257];
            }
        }
        if (v11 != 0) {
            ((fn_t)v11)(v4);
        }
        v16 = *(uint64_u *)&local_271[257];
        if (v16 != 0) {
            ((fn_t)v16)(v3);
        }
        if (v6 > 1) {
            v5 = v5 - 576;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(local_290)));
    return;
}

void sub_14279df60(struct s_14279df60_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12;
    int64_t v6;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_271[265];
    uint8_t local_159[274];

    v1 = ((char *)((void *)a1)) + 80;
    local_290 = (uint64_t)v1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0x44_32 - 1;
    if (v2 < 0) {
        sub_140522430(((struct s_1400716e0_0 *)(local_290)));
        return;
    }
    v3 = (uint64_t)local_271 & 0xfffffffffffffff0;
    v4 = (uint64_t)local_159 & 0xfffffffffffffff0;
    local_288 = (uint64_t)a1 + 64;
    v5 = ((uint64_t)(uint32_t)v2 << 6) + ((uint64_t)(uint32_t)v2 << 9);
    v6 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v7 = a1->f0x48_64 + v5;
        v8 = *(uint64_u *)(v7 + 264);
        if (v8 != 0) {
            ((fn_t)v8)(v3, (v7 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_271[241] = *(uint64_u *)(v7 + 256);
        *(uint64_u *)&local_271[249] = v8;
        *(uint64_u *)&local_271[257] = *(uint64_u *)(v7 + 272);
        v9 = *(uint64_u *)(v7 + 544);
        if (v9 != 0) {
            ((fn_t)v9)(v4, (v7 + 295) & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)(v7 + 536);
        *(uint64_u *)&local_159[241] = v10;
        *(uint64_u *)&local_159[249] = v9;
        v11 = *(uint64_u *)(v7 + 552);
        *(uint64_u *)&local_159[257] = v11;
        *(uint8_t *)&local_159[273] = *(uint8_t *)(v7 + 568);
        *(uint64_u *)&local_159[265] = *(uint64_u *)(v7 + 560);
        if (v10 == 0) {
            sub_141fa9b50(((struct s_1400095e0_32 *)(local_288)), ((struct s_141fa9b50_1 *)(a1->f0x48_64 + v5)));
            v11 = *(uint64_u *)&local_159[257];
        } else if (a2 == 0 || *(uint64_u *)&local_159[265] == a2) {
            ((fn_t)v10)(v4, v10, local_271);
            sub_141fa9b50(((struct s_1400095e0_32 *)(local_288)), ((struct s_141fa9b50_1 *)(a1->f0x48_64 + v5)));
            v11 = *(uint64_u *)&local_159[257];
        }
        if (v11 != 0) {
            ((fn_t)v11)(v4);
        }
        v12 = *(uint64_u *)&local_271[257];
        if (v12 != 0) {
            ((fn_t)v12)(v3);
        }
        if (v6 > 1) {
            v5 = v5 - 576;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(local_290)));
    return;
}

int32_t sub_14279e0f0(void)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v3, v4, v5;

    sub_1453a8370(((struct s_140731740_0 *)(&g_1478956b0)), 0);
    sub_1453a8370(((struct s_140731740_0 *)(&g_147895710)), 0);
    sub_1453a8370(((struct s_140731740_0 *)(&g_147895770)), 0);
    sub_1453a8370(((struct s_140731740_0 *)(&g_1478957d0)), 0);
    sub_1453a8370(((struct s_140731740_0 *)(&g_147895830)), 0);
    sub_1453a8370(((struct s_140731740_0 *)(&g_147895890)), 0);
    v1 = sub_140731700(((struct class_14669c1d0 *)(&g_147895770)));
    if ((uint32_t)v1 != 0) {
        v2 = (uint32_t)(uint8_t)v1 << 16;
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), v2 + 2, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), v2 + 3, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), v2 + 4, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), v2 + 5, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), v2 | 6, 7);
    }
    v3 = (uint32_t)sub_140731700(((struct class_14669c1d0 *)(&g_1478956b0)));
    v4 = 0;
    v5 = v3;
    while (v5 != 0) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), (v4 & 0xff00) | 0x10000, 7);
        v4 = v4 + 256;
        v5 = v5 - 1;
    }
    v6 = sub_140731700(((struct class_14669c1d0 *)(&g_1478957d0)));
    if ((uint32_t)v6 != 0) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), ((uint32_t)(uint8_t)v6 << 16) | 7, 7);
    }
    v7 = sub_140731700(((struct class_14669c1d0 *)(&g_147895830)));
    if ((uint32_t)v7 != 0) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), ((uint32_t)(uint8_t)v7 << 16) | 8, 7);
    }
    v8 = sub_140731700(((struct class_14669c1d0 *)(&g_147895890)));
    if ((uint32_t)v8 != 0) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(&g_1478a3350)), ((uint32_t)(uint8_t)v8 << 16) | 9, 7);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_1478a3350)), 0xffffffff);
}

void sub_14279e2a0(void *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v6, v7;
    uint8_t v5;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((char *)(a1)) + 2;
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    v2 = ((char *)(a1)) + 1;
    v3 = *(uint8_t *)v2;
    v4 = (v3 << 3) + (v3 << 4);
    do {
        v5 = *(uint8_t *)a1;
        if (v5 > 9) goto continue_b29;
        switch ((uint64_t)v5) {
        case 0:
            sub_1427948c0(((struct s_14006fc20_0 *)(*(uint64_u *)(*(uint64_u *)&g_1478956e8 + v4))), 1);
            goto continue_b29;
        case 1:
            sub_142795bd0(((struct s_14006fc20_0 *)(*(uint64_u *)(*(uint64_u *)&g_147895748 + v4))));
            goto continue_b29;
        case 2:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v6 = *(uint64_u *)&g_1478957a8;
            local_44 = 1;
            v7 = (uint64_t)&local_44;
            break;
        case 3:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v6 = *(uint64_u *)&g_1478957a8;
            local_48 = 2;
            v7 = (uint64_t)&local_48;
            break;
        case 4:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v6 = *(uint64_u *)&g_1478957a8;
            local_4c = 4;
            v7 = (uint64_t)&local_4c;
            break;
        case 5:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v6 = *(uint64_u *)&g_1478957a8;
            local_50 = 8;
            v7 = (uint64_t)&local_50;
            break;
        case 6:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v6 = *(uint64_u *)&g_1478957a8;
            local_54 = 16;
            v7 = (uint64_t)&local_54;
            break;
        case 7:
            sub_14279b100(((struct s_14006fc20_0 *)(*(uint64_u *)(*(uint64_u *)&g_147895808 + v4))));
            goto continue_b29;
        case 8:
            sub_14279b1a0(((struct s_14006fc20_0 *)(*(uint64_u *)(*(uint64_u *)&g_147895868 + v4))));
            goto continue_b29;
        case 9:
            sub_14279b2e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_1478958c8 + v4))));
            goto continue_b29;
        default:
            __unreachable();
        }
        sub_142795e40(((struct s_14006fc20_0 *)(*(uint64_u *)(v6 + v4))), ((void *)(v7)));
    continue_b29:
        v3 = v3 + 1;
        v4 = v4 + 24;
    } while (v3 < *(uint8_t *)v1 + (uint64_t)*(uint8_t *)v2);
    return;
}

void sub_14279e560(uint8_t a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v8, v14, v25, v26, v39, v40, v48, v49, v57, v58, v66, v67, v75, v76, v82, v83, v92,
        v95, v97, v100, v106, v114, v115, v131, v137, v139, v140, v141, v145, v150, v151, v152, v153;
    uint32_t v3, v5, v6, v7, v21, v22, v24, v28, v30, v35, v36, v38, v43, v44, v45, v47, v52, v53, v54,
        v56, v61, v62, v63, v65, v70, v71, v72, v74, v78, v79, v81, v86, v88, v90, v91, v94, v96, v99,
        v103, v104, v107, v109, v110, v111, v112, v116, v118, v119, v122, v124, v125, v127, v128, v129,
        v130, v134, v135, v138, v143, v144, v146, v147, v148, v149, v154, v155, v157, v158, v159, v160;
    void *v4, *v12, *v23, *v27, *v37, *v41, *v46, *v50, *v55, *v59, *v64, *v68, *v73, *v77, *v80, *v84,
        *v93, *v98, *v101, *v105, *v108, *v113, *v120, *v123, *v126, *v132, *v136;
    uint128_t v9, v15, v16, v17, v18, v117, v121, v133, v142;
    struct s_14279e560_32 *v10;
    struct s_14279e560_33 *v11;
    int8_t v13, v19, v20, v31, v32, v33, v34;
    bool v29, v42, v51, v60, v69, v85, v87, v89, v102, v156;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    *(uint8_t *)&local_a8[31] = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478956f0)));
    *(uint32_u *)&g_1478956e4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478956f0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895750)));
    *(uint32_u *)&g_147895744 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895750)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478957b0)));
    *(uint32_u *)&g_1478957a4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478957b0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895810)));
    *(uint32_u *)&g_147895804 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895810)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895870)));
    *(uint32_u *)&g_147895864 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895870)));
    sub_14279f910(((struct s_140731740_0 *)(&g_1478956b0)), a1);
    sub_14279f910(((struct s_140731740_0 *)(&g_147895710)), a1);
    sub_14279f910(((struct s_140731740_0 *)(&g_147895770)), a1);
    sub_14279f910(((struct s_140731740_0 *)(&g_1478957d0)), a1);
    sub_14279f910(((struct s_140731740_0 *)(&g_147895830)), a1);
    sub_14279f910(((struct s_140731740_0 *)(&g_147895890)), a1);
    if (*(uint32_u *)&g_14ab56f20 == 0) {
        if (((void * (*)(FD_ANYARGS))sub_144f8c620)(144)   == 0) {
            *(uint128_t *)local_d8 = 0;
            goto L_b6;
        }
    }
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(local_d8);
    } else {
        *(uint128_t *)local_d8 = *(uint128_t *)&g_14ab56f50;
    }
L_b6:
    v1 = (((uint64_t)*(uint32_u *)&g_147895a24 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_d8 - v1;
    v3 = *(uint32_u *)&g_147895a20;
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v8 != (uint64_t)(v3 & 0xfffffff) * 272) {
        v9 = *(uint128_t *)local_d8;
        *(uint64_u *)&local_d8[40] = v2;
        *(uint32_u *)&local_a8[24] = 0;
        v10 = ((struct s_14279e560_32 *)(((char *)(v4)) + (v8 + 16)));
        do {
            v11 = (struct s_14279e560_33 *)v10->f0x8_64;
            v12 = ((char *)((void *)v11)) + 80;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(v12)));
            v13 = v11->f0x38_8;
            v11->f0x478_8 = ~v11->f0x39_8 & v13;
            v14 = v11->f0x3f0_64;
            v15 = v11->f0x3ec_32;
            v16 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4), v9);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v11->f0x3fc_32 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v13 & 8) != 0) {
                v19 = 0;
            } else {
                v19 = 1;
                if (v11->f0x160_8 == 0 && v11->f0x163_8 == 0 && v11->f0x166_8 == 0 && v11->f0x169_8 == 0) {
                    v19 = v11->f0x16c_8;
                }
            }
            if ((v13 & 4) != 0) {
                v20 = 0;
            } else {
                v20 = 1;
                if (v11->f0x161_8 == 0 && v11->f0x164_8 == 0 && v11->f0x167_8 == 0 && v11->f0x16a_8 == 0) {
                    v20 = v11->f0x16d_8;
                }
            }
            if (__builtin_expect(!!((v13 & 2) != 0), 0)) {
                if ((v19 | v20) != 1) goto L_b39;
            } else if (v11->f0x162_8 == 0 && v11->f0x165_8 == 0 && v11->f0x168_8 == 0 && v11->f0x16b_8 == 0) {
                if ((v20 | v11->f0x16e_8 | v19) == 0) goto L_b39;
            }
            if (*(uint8_t *)&local_a8[31] == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147895870)));
                sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                v21 = *(uint32_u *)&g_147895864;
                if (v21 == *(uint32_u *)&g_147895860) {
                    v22 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    v23 = (void *)sub_144d9c140(8, ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4));
                    v24 = *(uint32_u *)&g_147895864;
                    if (v24 != 0) {
                        memcpy(v23, ((void *)(*(uint64_u *)&g_147895868)), ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
                    }
                    v25 = *(uint64_u *)&g_147895868;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(ptr_u *)&g_147895868 = v23;
                    *(uint32_u *)&g_147895860 = v22;
                    v26 = *(uint32_u *)&g_147895864;
                } else {
                    v26 = v21;
                    v23 = *(ptr_u *)&g_147895868;
                }
                *(uint32_u *)&g_147895864 = v26 + 1;
                v27 = ((char *)(v23)) + (uint64_t)(uint32_t)v26 * 24;
                *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)&local_a8[16];
                *(uint128_u *)v27 = *(uint128_u *)local_a8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895870)));
                if (v6 == v5) goto L_b62;
                for (;;) {
                    v28 = v6 + 1;
                    if (v28 >= v5) {
                        if (v28 == v5) goto L_b62;
                        v6 = v28;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                            v6 = v28;
                            goto continue_b63;
                        }
                        v6 = v28;
                    }
                }
            }
            sub_14279b1a0(v11);
        L_b39:
            if ((v_sext32to64x2((uint64_t)v_eq32x4(xmm9, xmm9) ^ (uint64_t)v_eq32x4((uint128_t)v11->f0x158_64 & u128(0xfffffff0fffffff, 0xfffffff0fffffff), u128(0xfffffff0fffffff, 0xfffffff0fffffff))) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || v11->f0x3b_8 == 7) {
                if ((uint8_t)sub_14006fc20(v11, 0, 0) != 0) {
                    v29 = v6 == v5;
                    for (;;) {
                        if (v29) goto L_b62;
                        for (;;) {
                            v30 = v6 + 1;
                            if (v30 >= v5) {
                                v29 = v30 == v5;
                                v6 = v30;
                                break;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                                v6 = v30;
                                goto continue_b63;
                            }
                            v6 = v30;
                        }
                    }
                }
            }
            v31 = v11->f0x38_8;
            v32 = v11->f0x39_8;
            if (((v32 < 2) & (v31 == 0)) != 1) {
                if (v31 != v32) {
                    v33 = v11->f0x478_8;
                    if ((v33 & 1) != 0) {
                        if (*(uint8_t *)&local_a8[31] == 0) {
                            v34 = v11->f0x3b_8;
                            if (v34 <= 4) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_1478956f0)));
                                sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                                v35 = *(uint32_u *)&g_1478956e4;
                                if (v35 == *(uint32_u *)&g_1478956e0) {
                                    v36 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                                    v37 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4));
                                    v38 = *(uint32_u *)&g_1478956e4;
                                    if (v38 != 0) {
                                        memcpy(v37, ((void *)(*(uint64_u *)&g_1478956e8)), ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4));
                                    }
                                    v39 = *(uint64_u *)&g_1478956e8;
                                    if (v39 != 0) {
                                        sub_144d9c130(v39);
                                    }
                                    *(ptr_u *)&g_1478956e8 = v37;
                                    *(uint32_u *)&g_1478956e0 = v36;
                                    v40 = *(uint32_u *)&g_1478956e4;
                                } else {
                                    v40 = v35;
                                    v37 = *(ptr_u *)&g_1478956e8;
                                }
                                *(uint32_u *)&g_1478956e4 = v40 + 1;
                                v41 = ((char *)(v37)) + (uint64_t)(uint32_t)v40 * 24;
                                *(uint64_u *)(((char *)(v41)) + 16) = *(uint64_u *)&local_a8[16];
                                *(uint128_u *)v41 = *(uint128_u *)local_a8;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478956f0)));
                                v42 = v6 == v5;
                                for (;;) {
                                    if (v42) goto L_b62;
                                    for (;;) {
                                        v43 = v6 + 1;
                                        if (v43 >= v5) {
                                            v42 = v43 == v5;
                                            v6 = v43;
                                            break;
                                        }
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) {
                                            v6 = v43;
                                            goto continue_b63;
                                        }
                                        v6 = v43;
                                    }
                                }
                            }
                            if (v34 == 5) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_147895750)));
                                sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                                v44 = *(uint32_u *)&g_147895744;
                                if (__builtin_expect(!!(v44 == *(uint32_u *)&g_147895740), 1)) {
                                    v45 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                                    v46 = (void *)sub_144d9c140(8, ((uint64_t)v45 << 3) + ((uint64_t)v45 << 4));
                                    v47 = *(uint32_u *)&g_147895744;
                                    if (v47 != 0) {
                                        memcpy(v46, ((void *)(*(uint64_u *)&g_147895748)), ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4));
                                    }
                                    v48 = *(uint64_u *)&g_147895748;
                                    if (v48 != 0) {
                                        sub_144d9c130(v48);
                                    }
                                    *(ptr_u *)&g_147895748 = v46;
                                    *(uint32_u *)&g_147895740 = v45;
                                    v49 = *(uint32_u *)&g_147895744;
                                } else {
                                    v49 = v44;
                                    v46 = *(ptr_u *)&g_147895748;
                                }
                                *(uint32_u *)&g_147895744 = v49 + 1;
                                v50 = ((char *)(v46)) + (uint64_t)(uint32_t)v49 * 24;
                                *(uint64_u *)(((char *)(v50)) + 16) = *(uint64_u *)&local_a8[16];
                                *(uint128_u *)v50 = *(uint128_u *)local_a8;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895750)));
                                v51 = v6 == v5;
                                for (;;) {
                                    if (v51) goto L_b62;
                                    for (;;) {
                                        v52 = v6 + 1;
                                        if (v52 >= v5) {
                                            v51 = v52 == v5;
                                            v6 = v52;
                                            break;
                                        }
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) {
                                            v6 = v52;
                                            goto continue_b63;
                                        }
                                        v6 = v52;
                                    }
                                }
                            }
                        } else {
                            sub_1427948c0(v11, 0);
                            sub_142795bd0(v11);
                        }
                    }
                    if ((v33 & 2) != 0 && v11->f0x3b_8 == 6 && v11->f0x162_8 == 0 && v11->f0x165_8 == 0 && v11->f0x168_8 == 0 && v11->f0x16b_8 == 0 && v11->f0x16e_8 == 0) {
                        if (*(uint8_t *)&local_a8[31] == 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_1478957b0)));
                            sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                            v53 = *(uint32_u *)&g_1478957a4;
                            if (v53 == *(uint32_u *)&g_1478957a0) {
                                v54 = (v53 < 2 ? 1 : v53 >> 1) + v53;
                                v55 = (void *)sub_144d9c140(8, ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4));
                                v56 = *(uint32_u *)&g_1478957a4;
                                if (v56 != 0) {
                                    memcpy(v55, ((void *)(*(uint64_u *)&g_1478957a8)), ((uint64_t)v56 << 3) + ((uint64_t)v56 << 4));
                                }
                                v57 = *(uint64_u *)&g_1478957a8;
                                if (v57 != 0) {
                                    sub_144d9c130(v57);
                                }
                                *(ptr_u *)&g_1478957a8 = v55;
                                *(uint32_u *)&g_1478957a0 = v54;
                                v58 = *(uint32_u *)&g_1478957a4;
                            } else {
                                v58 = v53;
                                v55 = *(ptr_u *)&g_1478957a8;
                            }
                            *(uint32_u *)&g_1478957a4 = v58 + 1;
                            v59 = ((char *)(v55)) + (uint64_t)(uint32_t)v58 * 24;
                            *(uint64_u *)(((char *)(v59)) + 16) = *(uint64_u *)&local_a8[16];
                            *(uint128_u *)v59 = *(uint128_u *)local_a8;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478957b0)));
                            v60 = v6 == v5;
                            for (;;) {
                                if (v60) goto L_b62;
                                for (;;) {
                                    v61 = v6 + 1;
                                    if (v61 >= v5) {
                                        v60 = v61 == v5;
                                        v6 = v61;
                                        break;
                                    }
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v61 >> 4) * 272 + (v61 & 0xf)))) {
                                        v6 = v61;
                                        goto continue_b63;
                                    }
                                    v6 = v61;
                                }
                            }
                        }
                        sub_142795dd0(v11);
                    }
                    if ((v33 & 4) != 0 && v11->f0x3b_8 == 6 && v11->f0x161_8 == 0 && v11->f0x164_8 == 0 && v11->f0x167_8 == 0 && v11->f0x16a_8 == 0 && v11->f0x16d_8 == 0) {
                        if (*(uint8_t *)&local_a8[31] == 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_1478957b0)));
                            sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                            v62 = *(uint32_u *)&g_1478957a4;
                            if (v62 == *(uint32_u *)&g_1478957a0) {
                                v63 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                                v64 = (void *)sub_144d9c140(8, ((uint64_t)v63 << 3) + ((uint64_t)v63 << 4));
                                v65 = *(uint32_u *)&g_1478957a4;
                                if (v65 != 0) {
                                    memcpy(v64, ((void *)(*(uint64_u *)&g_1478957a8)), ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4));
                                }
                                v66 = *(uint64_u *)&g_1478957a8;
                                if (v66 != 0) {
                                    sub_144d9c130(v66);
                                }
                                *(ptr_u *)&g_1478957a8 = v64;
                                *(uint32_u *)&g_1478957a0 = v63;
                                v67 = *(uint32_u *)&g_1478957a4;
                            } else {
                                v67 = v62;
                                v64 = *(ptr_u *)&g_1478957a8;
                            }
                            *(uint32_u *)&g_1478957a4 = v67 + 1;
                            v68 = ((char *)(v64)) + (uint64_t)(uint32_t)v67 * 24;
                            *(uint64_u *)(((char *)(v68)) + 16) = *(uint64_u *)&local_a8[16];
                            *(uint128_u *)v68 = *(uint128_u *)local_a8;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478957b0)));
                            v69 = v6 == v5;
                            for (;;) {
                                if (v69) goto L_b62;
                                for (;;) {
                                    v70 = v6 + 1;
                                    if (v70 >= v5) {
                                        v69 = v70 == v5;
                                        v6 = v70;
                                        break;
                                    }
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf)))) {
                                        v6 = v70;
                                        goto continue_b63;
                                    }
                                    v6 = v70;
                                }
                            }
                        }
                        sub_142795dd0(v11);
                    }
                    if ((v33 & 8) == 0 || v11->f0x3b_8 != 6 || v11->f0x160_8 != 0 || v11->f0x163_8 != 0 || v11->f0x166_8 != 0 || v11->f0x169_8 != 0 || v11->f0x16c_8 != 0) {
                        if (v33 != 0) {
                            if (*(uint8_t *)&local_a8[31] == 0) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_147895810)));
                                sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                                v71 = *(uint32_u *)&g_147895804;
                                if (v71 == *(uint32_u *)&g_147895800) {
                                    v72 = (v71 < 2 ? 1 : v71 >> 1) + v71;
                                    v73 = (void *)sub_144d9c140(8, ((uint64_t)v72 << 3) + ((uint64_t)v72 << 4));
                                    v74 = *(uint32_u *)&g_147895804;
                                    if (v74 != 0) {
                                        memcpy(v73, ((void *)(*(uint64_u *)&g_147895808)), ((uint64_t)v74 << 3) + ((uint64_t)v74 << 4));
                                    }
                                    v75 = *(uint64_u *)&g_147895808;
                                    if (v75 != 0) {
                                        sub_144d9c130(v75);
                                    }
                                    *(ptr_u *)&g_147895808 = v73;
                                    *(uint32_u *)&g_147895800 = v72;
                                    v76 = *(uint32_u *)&g_147895804;
                                } else {
                                    v76 = v71;
                                    v73 = *(ptr_u *)&g_147895808;
                                }
                                *(uint32_u *)&g_147895804 = v76 + 1;
                                v77 = ((char *)(v73)) + (uint64_t)(uint32_t)v76 * 24;
                                *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)&local_a8[16];
                                *(uint128_u *)v77 = *(uint128_u *)local_a8;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895810)));
                            } else {
                                sub_14279b100(v11);
                            }
                        }
                    } else {
                        if (*(uint8_t *)&local_a8[31] == 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_1478957b0)));
                            sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                            v78 = *(uint32_u *)&g_1478957a4;
                            if (v78 == *(uint32_u *)&g_1478957a0) {
                                v79 = (v78 < 2 ? 1 : v78 >> 1) + v78;
                                v80 = (void *)sub_144d9c140(8, ((uint64_t)v79 << 3) + ((uint64_t)v79 << 4));
                                v81 = *(uint32_u *)&g_1478957a4;
                                if (v81 != 0) {
                                    memcpy(v80, ((void *)(*(uint64_u *)&g_1478957a8)), ((uint64_t)v81 << 3) + ((uint64_t)v81 << 4));
                                }
                                v82 = *(uint64_u *)&g_1478957a8;
                                if (v82 != 0) {
                                    sub_144d9c130(v82);
                                }
                                *(ptr_u *)&g_1478957a8 = v80;
                                *(uint32_u *)&g_1478957a0 = v79;
                                v83 = *(uint32_u *)&g_1478957a4;
                            } else {
                                v83 = v78;
                                v80 = *(ptr_u *)&g_1478957a8;
                            }
                            *(uint32_u *)&g_1478957a4 = v83 + 1;
                            v84 = ((char *)(v80)) + (uint64_t)(uint32_t)v83 * 24;
                            *(uint64_u *)(((char *)(v84)) + 16) = *(uint64_u *)&local_a8[16];
                            *(uint128_u *)v84 = *(uint128_u *)local_a8;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478957b0)));
                            v85 = v6 == v5;
                            for (;;) {
                                if (v85) goto L_b62;
                                for (;;) {
                                    v86 = v6 + 1;
                                    if (v86 >= v5) {
                                        v85 = v86 == v5;
                                        v6 = v86;
                                        break;
                                    }
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) {
                                        v6 = v86;
                                        goto continue_b63;
                                    }
                                    v6 = v86;
                                }
                            }
                        }
                        sub_142795dd0(v11);
                        if (v33 != 0) {
                            sub_14279b100(v11);
                        }
                    }
                    v87 = v6 == v5;
                    while (!v87) {
                        for (;;) {
                            v88 = v6 + 1;
                            if (v88 >= v5) {
                                v87 = v88 == v5;
                                v6 = v88;
                                break;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v88 >> 4) * 272 + (v88 & 0xf)))) {
                                v6 = v88;
                                goto continue_b63;
                            }
                            v6 = v88;
                        }
                    }
                } else {
                    v89 = v6 == v5;
                    while (!v89) {
                        for (;;) {
                            v90 = v6 + 1;
                            if (v90 >= v5) {
                                v89 = v90 == v5;
                                v6 = v90;
                                break;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v90 >> 4) * 272 + (v90 & 0xf)))) {
                                v6 = v90;
                                goto continue_b63;
                            }
                            v6 = v90;
                        }
                    }
                }
            } else {
                sub_144fd7770(((struct s_144fd7770_0 *)(local_a8)), v11);
                sub_140004b40(((struct s_140004b40_0 *)(&g_1478958d0)));
                v91 = *(uint32_u *)&g_1478958c4;
                if (__builtin_expect(!!(v91 == *(uint32_u *)&g_1478958c0), 0)) {
                    v92 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                    *(uint64_u *)&local_d8[32] = v92;
                    v93 = (void *)sub_144d9c140(8, (v92 << 3) + (v92 << 4));
                    v94 = *(uint32_u *)&g_1478958c4;
                    if (v94 != 0) {
                        memcpy(v93, ((void *)(*(uint64_u *)&g_1478958c8)), ((uint64_t)v94 << 3) + ((uint64_t)v94 << 4));
                    }
                    v95 = *(uint64_u *)&g_1478958c8;
                    if (v95 != 0) {
                        sub_144d9c130(v95);
                    }
                    v96 = *(uint64_u *)&local_d8[32];
                    *(ptr_u *)&g_1478958c8 = v93;
                    *(uint32_u *)&g_1478958c0 = v96;
                    v97 = *(uint32_u *)&g_1478958c4;
                } else {
                    v97 = v91;
                    v93 = *(ptr_u *)&g_1478958c8;
                }
                *(uint32_u *)&g_1478958c4 = v97 + 1;
                v98 = ((char *)(v93)) + (uint64_t)(uint32_t)v97 * 24;
                *(uint64_u *)(((char *)(v98)) + 16) = *(uint64_u *)&local_a8[16];
                *(uint128_u *)v98 = *(uint128_u *)local_a8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478958d0)));
                v99 = *(uint32_u *)&local_a8[24];
                v100 = v10->f0x0_64;
                v101 = *(ptr_u *)&local_d8[40];
                *(uint32_u *)&local_a8[24] = v99 + 1;
                *(uint64_u *)(((char *)(v101)) + ((uint64_t)v99 << 3)) = v100;
                v102 = v6 == v5;
                while (!v102) {
                    for (;;) {
                        v103 = v6 + 1;
                        if (v103 >= v5) {
                            v102 = v103 == v5;
                            v6 = v103;
                            break;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v103 >> 4) * 272 + (v103 & 0xf)))) {
                            v6 = v103;
                            goto continue_b63;
                        }
                        v6 = v103;
                    }
                }
            }
        L_b62:
            v6 = v5;
        continue_b63:
            sub_140522430(((struct s_1400716e0_0 *)(v12)));
            v104 = *(uint32_u *)&g_147895a20;
            v105 = *(ptr_u *)&g_147895a28;
            v106 = ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + (uint64_t)v4);
            v10 = (struct s_14279e560_32 *)(v106 + 16);
        } while (v106 != (uint64_t)(v104 & 0xfffffff) * 272 + (uint64_t)v105);
        v107 = *(uint32_u *)&local_a8[24];
        v108 = *(ptr_u *)&local_d8[40];
        if (v107 == 0) {
            v109 = v104;
            v4 = v105;
        } else {
            if (v104 == 0) {
                v109 = 0;
                v110 = 0;
                v111 = 0;
                v4 = v105;
                goto L_b229;
            }
            v112 = *(uint32_u *)&g_147895a24;
            v113 = ((char *)(v108)) + ((uint64_t)v107 << 3);
            *(uint32_u *)&local_a8[24] = v104 + 0x1ffffff;
            *(uint32_u *)&local_d8[28] = v104 - 1;
            v114 = v104;
            do {
                if ((uint32_t)v114 == 0) {
                    v114 = 0;
                } else {
                    v115 = *(uint64_u *)v108;
                    v116 = v114 - 1;
                    v117 = (uint8_t)v115 & 0x7f;
                    v118 = (uint32_t)v115 >> 7;
                    for (;;) {
                        v119 = v118 & v116;
                        v120 = ((char *)(v105)) + (uint64_t)v119 * 272;
                        v121 = *(uint128_t *)v120;
                        v122 = movemask8x16(v_eq8x16(v121, v_shuffle8x16(v117, v117, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v122 != 0), 0)) {
                            v123 = ((char *)(v120)) + 16;
                            v124 = (uint16_t)v122;
                            do {
                                v125 = ctz32(v124);
                                v126 = ((char *)(v123)) + (v125 << 4);
                                if (*(uint32_u *)v126 != (uint32_t)v115 || *(uint32_u *)(((char *)(v126)) + 4) != (uint32_t)(v115 >> 32)) goto continue_14279f5fb;
                                v127 = (v119 << 4) | v125;
                                if (v127 == -1) goto break_b218;
                                v128 = v127 >> 4;
                                v129 = v128;
                                v130 = v125 & 0xf;
                                for (;;) {
                                    v131 = v128;
                                    v132 = ((char *)(v105)) + v131 * 272;
                                    v133 = *(uint128_t *)v132;
                                    v134 = movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0));
                                    v135 = v134 == 0 ? 16 : ctz32(v134);
                                    if (v128 != v129) {
                                        if (v135 == 0) break;
                                        *(ptr_u *)&local_d8[40] = v108;
                                        *(uint64_u *)&local_d8[32] = v135;
                                        v136 = ((char *)(v132)) + 16;
                                        v137 = 0;
                                        while ((v138 = (*(uint32_u *)v136 >> 7) & *(uint32_u *)&local_a8[24], v129 - v138 + (v129 < v138 ? v104 : 0) > (v128 < v138 ? v104 : 0) + (v128 - v138))) {
                                            v137 = v137 + 1;
                                            if (__builtin_expect(!!(*(uint64_u *)&local_d8[32] == v137), 0)) {
                                                v139 = v135;
                                                v108 = *(ptr_u *)&local_d8[40];
                                                goto L_b209;
                                            }
                                            v136 = ((char *)(v136)) + 16;
                                        }
                                        v140 = v130;
                                        v141 = (uint64_t)v129 * 272 + (uint64_t)v105;
                                        *(uint8_t *)(v140 + v141) = *(uint8_t *)(((char *)(v132)) + v137);
                                        *(uint128_u *)((v140 << 4) + v141 + 16) = *(uint128_u *)v136;
                                        v142 = *(uint128_t *)v132;
                                        v143 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                                        v139 = v143 == 0 ? 16 : ctz32(v143);
                                        v108 = *(ptr_u *)&local_d8[40];
                                    } else {
                                        v139 = v135;
                                        v137 = v130;
                                    }
                                    v144 = v139 - 1;
                                    if (v144 == (uint32_t)v137) {
                                        v129 = v131;
                                        v130 = v137;
                                    } else {
                                        v145 = (uint32_t)v137;
                                        *(uint8_t *)(((char *)(v132)) + v145) = *(uint8_t *)(((char *)(v132)) + v144);
                                        *(uint128_u *)(((char *)(v132)) + (v145 << 4) + 16) = *(uint128_u *)(((char *)(v132)) + ((uint64_t)v144 << 4) + 16);
                                        v129 = v131;
                                        v130 = v144;
                                    }
                                L_b209:
                                    if ((uint32_t)v139 != 16) break;
                                    v128 = (v128 + 1) & *(uint32_u *)&local_d8[28];
                                }
                                v146 = v112 - 1;
                                *(uint8_t *)(((char *)(v105)) + (uint64_t)v129 * 272 + v130) = 128;
                                *(uint32_u *)&g_147895a24 = v146;
                                v114 = v104;
                                v112 = v146;
                                goto break_b218;
                            continue_14279f5fb:
                                v147 = (v124 - 1) & v124;
                                v124 = v147;
                            } while (v124 != 0);
                        }
                        if (movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0)) != 0) break;
                        v118 = v119 + 1;
                    }
                }
            break_b218:
                v108 = ((char *)(v108)) + 8;
            } while (v108 != v113);
            v109 = v104;
            v4 = v105;
        }
    } else {
        v109 = v3;
    }
    v148 = v109 << 4;
    if (v148 == 0) {
        v110 = 0;
        v111 = 0;
    } else {
        v111 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v111 >> 4) * 272 + (v111 & 0xf)))) {
                v110 = v148;
                break;
            }
            v149 = v111 + 1;
            if (v148 == v149) {
                v111 = v148;
                v110 = v148;
                break;
            }
            v111 = v149;
        }
    }
L_b229:
    v150 = (uint64_t)(v109 & 0xfffffff) * 272;
    v151 = (uint64_t)(v111 >> 4) * 272 + (uint8_t)(v111 << 4);
    if (v151 != v150) {
        v152 = v150 + 16;
        v153 = v151 + 16;
        do {
            *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + v153 + 8) + 1124) = 0xffff;
            v154 = v110;
            if (v111 == v110) goto continue_b239;
            v155 = v111 + 1;
            for (;;) {
                v156 = v155 == v110;
                if (v155 >= v110) {
                    if (v156) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v155 >> 4) * 272 + (v155 & 0xf)))) {
                    v154 = v155;
                    goto continue_b239;
                }
                v155 = v155 + 1;
            }
        continue_b239:
            v153 = (uint64_t)(v154 >> 4) * 272 + (uint8_t)(v154 << 4) + 16;
            v111 = v154;
        } while (v153 != v152);
    }
    v157 = *(uint32_u *)&g_1478958c4;
    if ((*(uint8_t *)&local_a8[31] & (v157 != 0)) == 1) {
        v158 = v157;
        do {
            sub_14279b2e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_1478958c8 + (uint64_t)(v158 - 1) * 24))));
            v159 = *(uint32_u *)&g_1478958c4;
            v160 = v159 - 1;
            *(uint32_u *)&g_1478958c4 = v160;
            v158 = v160;
        } while (v159 != 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
    return;
}

void sub_14279f910(struct s_14279f910_0 *a1, uint8_t a2)
{
    a1->f0x2c_8 = a2;
    return;
}

void sub_14279f920(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    sub_141fa9cc0();
    sub_14279f960();
    sub_14553efd0();
    if (a1 != 0) {
        v1 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_1453a84e0();
    }
    sub_14279e560(v1, (uint8_t)a2); return;
}

void sub_14279f960(void)
{
    void *v1, *v3;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    if (*(uint32_u *)&g_1478a34d4 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v1 = (void *)&g_1478a3556;
    v2 = 0;
    do {
        if (*(uint8_t *)v1 != 1) goto continue_b5;
        v3 = ((char *)(v1)) - 126;
        if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(v3))) == 0) {
            sub_141a4e650(((struct s_1401807d0_0 *)(v3)));
        }
    continue_b5:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 128;
    } while (v2 < *(uint32_u *)&g_1478a34d4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
}

void sub_14279f9d0(uint64_t a1, struct s_14279f9d0_1 *a2)
{
    struct s_141c86590_16 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v5;
    struct s_141c86590_16 *v4;
    uint8_t local_a1[1];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_a1;
    *(ptr_u *)&local_40[8] = (void *)sub_14279fbd0;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x6d721177, 0);
    sub_141902fd0(((void *)(a1)), 1);
    sub_1412ec180(68, 0, 1);
    *(ptr_u *)local_60 = local_a1;
    *(ptr_u *)&local_60[8] = (void *)sub_14279fbf0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x7ce18062, 0);
    sub_141902fd0(v1, 1);
    *(ptr_u *)local_80 = local_a1;
    *(ptr_u *)&local_80[8] = (void *)sub_14279fc00;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x31b689f0, 0);
    v3 = *(uint64_u *)&g_1478a3390;
    if (v3 != 0) {
        ((fn_t)v3)(&g_1478a3350);
    }
    *(ptr_u *)&g_1478a3380 = (void *)sub_14279fc10;
    *(ptr_u *)&g_1478a3388 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1478a3390 = (void *)sub_140004380;
    *(uint64_u *)&g_1478a33f8 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_1478a3400 = v2;
    sub_141902fd0(v1, 1);
    *(ptr_u *)local_a0 = local_a1;
    *(ptr_u *)&local_a0[8] = (void *)sub_14279fc30;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v4 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xd8cd05b5, 0);
    v5 = *(uint64_u *)&g_1478a3450;
    if (v5 != 0) {
        ((fn_t)v5)(&g_1478a3410);
    }
    *(ptr_u *)&g_1478a3440 = (void *)sub_14279fc10;
    *(ptr_u *)&g_1478a3448 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1478a3450 = (void *)sub_140004380;
    *(uint64_u *)&g_1478a34b8 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_1478a34c0 = v4;
    sub_141902fd0(v2, 1);
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = ((uint64_t)(sub_1412ec1f0()));
    return;
}

int8_t sub_14279fbd0(void)
{
    sub_14279f920(0, 0);
    return 1;
}

int8_t sub_14279fbf0(void)
{
    sub_1410d51d0();
    return 1;
}

int32_t sub_14279fc00(void)
{
    return sub_14279e0f0();
}

void sub_14279fc10(uint64_t a1, struct s_14279fc10_1 *a2)
{
    uint32_t local_4;

    local_4 = a2->f0x20_32;
    sub_14279e2a0(&local_4);
    return;
}

int32_t sub_14279fc30(void)
{
    return sub_140731640();
}

uint64_t sub_14279fc40(uint32_t a1)
{
    return ((uint64_t)(sub_140eca500(a1)));
}

void sub_14279fc50(struct s_14279fc50_0 *a1, uint64_t a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v7, v9, v13, v16, v17, v18, v22, v23, v24, v27, v28, v29, v32, v33, v34, v35, v38,
        v39, v40, v41, v42, v44;
    struct s_14279fc50_33 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_14279fc50_35 *v8, *v10;
    struct s_14279fc50_36 *v11;
    struct s_1419ce2c0_0 *v12;
    struct s_14279fc50_39 *v14;
    void *v15, *v21, *v26, *v31, *v37, *v46;
    struct s_14279fc50_44 *v19;
    struct s_14279fc50_45 *v20;
    struct s_14279fc50_51 *v25;
    struct s_14279fc50_57 *v30;
    struct s_14279fc50_63 *v36;
    struct s_14279fc50_69 *v43, *v45;
    uint8_t local_c9[41];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_c9[33] = a2;
    *(ptr_u *)local_60 = local_c9;
    *(ptr_u *)&local_60[8] = (void *)sub_1427a0480;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xdfc1d5d6, 0);
    sub_141902fd0(((void *)(a1->f0x8_64)), 1);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_14279fc50_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_1427a0490;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_80 = local_c9;
    *(ptr_u *)v2 = v5;
    *(ptr_u *)&local_80[8] = (void *)sub_1427a04b0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x6cc36854, 0);
    sub_141902fd0(((void *)(a1->f0x10_64)), 1);
    sub_141902fd0(((void *)(a1->f0x18_64)), 1);
    sub_141902fd0(((void *)(a1->f0x20_64)), 1);
    sub_141902fd0(((void *)(a1->f0x28_64)), 1);
    sub_141902fd0(((void *)(a1->f0x30_64)), 1);
    sub_141902fd0(v1, 1);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v8 = ((struct s_1401457e0_40 *)(*(ptr_u *)v7));
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_14279fc50_35 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_1427a04d0;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    v11 = ((struct s_14279fc50_36 *)(*(ptr_u *)&g_1499aad40));
    v12 = ((struct s_14016e410_0 *)(*(ptr_u *)(v11->f0x450_64 + ((uint64_t)v11->f0x5e0_32 << 3))));
    sub_1427a0510(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    v13 = ((uint64_t)(sub_1412ec1f0()));
    *(uint64_u *)(v11->f0x440_64 + 168) = *(uint64_u *)(v11->f0x2b0_64 + ((uint64_t)(v11->f0x2ac_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(sub_1412ec440())));
    v14 = (struct s_14279fc50_39 *)sub_1412ec440();
    v15 = ((char *)((void *)v14)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v15)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v14->f0x160_64)), ((struct class_1461fd800 *)(v15)));
    v14->f0x197_8 = 1;
    v14->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_145ccbf40(v12, ((struct s_1419ce2c0_1 *)(sub_1412ec440())));
    sub_141902fd0(v6, 1);
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
    v17 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v17 = *(uint8_t *)v17 | 4;
    v18 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v18 + 116) = 6;
    *(uint8_t *)(v18 + 200) = 6;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    sub_1427a0520(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    *(uint64_u *)&local_c9[25] = ((uint64_u)(sub_1412ec1f0()));
    *(uint64_u *)(v11->f0x440_64 + 184) = *(uint64_u *)(v11->f0x2b0_64 + ((uint64_t)(v11->f0x2ac_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v19 = (struct s_14279fc50_44 *)sub_1412ec440();
    *(ptr_u *)&local_c9[9] = v6;
    v19->f0x110_32 = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(sub_1412ec440())));
    v20 = (struct s_14279fc50_45 *)sub_1412ec440();
    v21 = ((char *)((void *)v20)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v21)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v20->f0x160_64)), ((struct class_1461fd800 *)(v21)));
    v20->f0x197_8 = 1;
    v20->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_145ccbf40(v12, ((struct s_1419ce2c0_1 *)(sub_1412ec440())));
    sub_141902fd0(((void *)(v13)), 1);
    v22 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
    v23 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v23 = *(uint8_t *)v23 | 4;
    v24 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v24 + 116) = 6;
    *(uint8_t *)(v24 + 200) = 6;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    sub_1427a0530(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    *(uint64_u *)&local_c9[17] = ((uint64_u)(sub_1412ec1f0()));
    *(uint64_u *)(v11->f0x440_64 + 152) = *(uint64_u *)(v11->f0x2b0_64 + ((uint64_t)(v11->f0x2ac_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(sub_1412ec440())));
    v25 = (struct s_14279fc50_51 *)sub_1412ec440();
    v26 = ((char *)((void *)v25)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v26)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v25->f0x160_64)), ((struct class_1461fd800 *)(v26)));
    v25->f0x197_8 = 1;
    v25->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_145ccbf40(v12, ((struct s_1419ce2c0_1 *)(sub_1412ec440())));
    sub_141902fd0(((void *)(v13)), 1);
    v27 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v27 = *(uint8_t *)v27 | 2;
    v28 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v28 = *(uint8_t *)v28 | 4;
    v29 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v29 + 116) = 6;
    *(uint8_t *)(v29 + 200) = 6;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    sub_1427a0540(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    *(uint64_u *)&local_c9[1] = ((uint64_u)(sub_1412ec1f0()));
    *(uint64_u *)(v11->f0x440_64 + 192) = *(uint64_u *)(v11->f0x2b0_64 + ((uint64_t)(v11->f0x2ac_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(sub_1412ec440())));
    v30 = (struct s_14279fc50_57 *)sub_1412ec440();
    v31 = ((char *)((void *)v30)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v31)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v30->f0x160_64)), ((struct class_1461fd800 *)(v31)));
    v30->f0x197_8 = 1;
    v30->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_145ccbf40(v12, ((struct s_1419ce2c0_1 *)(sub_1412ec440())));
    sub_141902fd0(((void *)(v13)), 1);
    v32 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v32 = *(uint8_t *)v32 | 2;
    v33 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v33 = *(uint8_t *)v33 | 4;
    v34 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v34 + 116) = 6;
    *(uint8_t *)(v34 + 200) = 6;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    sub_1427a0550(((struct s_14179e3c0_0 *)(sub_145c8e5d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(198);
    sub_1412ec180(198, 0, 0);
    v35 = ((uint64_t)(sub_1412ec1f0()));
    *(uint64_u *)(v11->f0x440_64 + 80) = *(uint64_u *)(v11->f0x2b0_64 + ((uint64_t)(v11->f0x2ac_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    v36 = (struct s_14279fc50_63 *)sub_1412ec440();
    v37 = ((char *)((void *)v36)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v37)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v36->f0x160_64)), ((struct class_1461fd800 *)(v37)));
    v36->f0x197_8 = 1;
    v36->f0x195_8 = 0;
    v38 = *(uint64_u *)&local_c9[9];
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_145ccbf70(v12, ((struct s_1419ce2c0_1 *)(sub_1412ec440())));
    sub_141902fd0(((void *)(v38)), 1);
    v39 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
    v40 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
    v41 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v41 + 116) = 6;
    *(uint8_t *)(v41 + 200) = 6;
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    *(ptr_u *)local_a0 = local_c9;
    *(ptr_u *)&local_a0[8] = (void *)sub_1427a0480;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0x3cbb456, 0);
    sub_141902fd0(((void *)(*(uint64_u *)&local_c9[17])), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_c9[25])), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_c9[1])), 1);
    sub_141902fd0(((void *)(v35)), 1);
    v42 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v43 = ((struct s_1401457e0_40 *)(*(ptr_u *)v42));
    if (v43 != NULL) {
        v44 = v43->f0x60_64;
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v43 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 104);
    }
    v45 = (struct s_14279fc50_69 *)sub_144f97130(104);
    if (v45 != NULL) {
        v45->f0x50_64 = (uint64_t)sub_1427a0490;
        v45->f0x58_64 = (uint64_t)sub_145955790;
        v45->f0x60_64 = (uint64_t)sub_140004380;
    }
    v46 = *(ptr_u *)&local_c9[33];
    *(ptr_u *)v42 = v45;
    *(uint64_u *)v46 = v38;
    return;
}

int8_t sub_1427a0480(void)
{
    sub_14279dcf0();
    return 1;
}

int8_t sub_1427a0490(void)
{
    return *(uint32_u *)&g_147895a5c != *(uint32_u *)&g_147895a60;
}

int8_t sub_1427a04b0(void)
{
    sub_14279b750(0);
    return 1;
}

int8_t sub_1427a04d0(void)
{
    if (*(uint32_u *)&g_14789bb3c == 0 && *(uint32_u *)&g_147895adc == *(uint32_u *)&g_147895ae0 && *(uint32_u *)&g_1478996fc == *(uint32_u *)&g_147899700) {
        return *(uint32_u *)&g_14789ab1c != *(uint32_u *)&g_14789ab20;
    }
    return 1;
}

void sub_1427a0510(struct s_14179e3c0_0 *a1)
{
    sub_1427a2a90(a1); return;
}

void sub_1427a0520(struct s_14179e3c0_0 *a1)
{
    sub_1427a2140(a1); return;
}

void sub_1427a0530(struct s_14179e3c0_0 *a1)
{
    sub_1427a1850(a1); return;
}

void sub_1427a0540(struct s_14179e3c0_0 *a1)
{
    sub_1427a0f60(a1); return;
}

void sub_1427a0550(struct s_14179e3c0_0 *a1)
{
    sub_1427a0690(a1); return;
}

void sub_1427a0560(void *a1, void *a2, int32_t a3)
{
    struct s_1427a0560_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_1427a05c0(void *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    uint16_t local_34;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(((char *)(a2)) + (v1 << 2));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if ((~v2 & 0x1ffff) == 0) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_1427a0620(v2, &local_34) != 0), 0)) {
            rbp = local_34;
        }
    continue_b5:
        *(uint16_u *)(((char *)(a1)) + (v1 << 1)) = rbp;
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}

int8_t sub_1427a0620(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1427a0620_32 *v2;
    uint64_t v3;
    struct s_1427a0620_33 *v4;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 9) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140150db0_32 *)(*(ptr_u *)&g_14abbe040));
            v3 = v2->f0x90_64;
            if (v3 != 0) {
                v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf60));
                *(uint32_u *)a2 = (v3 + v1 * v2->f0x98_64 - v4->f0x0_64) / v4->f0x8_32;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1427a0690(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1427a0690_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf60));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421f4310;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427a0750;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5eb40c2c);
    return;
}

int32_t sub_1427a0750(void *a1)
{
    uint64_t rdi;
    struct s_1427a0750_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1427a0750_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1427a0750_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1427a0750_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1427a0750_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1427a0750_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427a09e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1427a0750_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1427a0ae0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1427a0ae0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1427a0750_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427a09e0(struct s_1427a09e0_0 *a1, struct s_1427a09e0_1 *a2)
{
    struct s_1427a09e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1427a09e0_32 *)a1->f0x8_64;
    sub_1427a0d20(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1427a0d20(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1427a0ae0(struct s_1427a0ae0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1427a0ae0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1427a0ae0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1427a0ae0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141ba8210(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_141ba8210(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_141ba8210(((struct s_140007210_32 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1427a0d20(struct s_1427a0d20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1427a0d20_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1427a0d20_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_141ba8210(((struct s_140007210_32 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141ba8210(((struct s_140007210_32 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_141ba8210(((struct s_140007210_32 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_141ba8210(((struct s_140007210_32 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf60));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1427a0f60(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1427a0f60_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab080));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455a9b70;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427a1020;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xbba440e9);
    return;
}

int32_t sub_1427a1020(void *a1)
{
    uint64_t rdi;
    struct s_1427a1020_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1427a1020_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1427a1020_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1427a1020_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1427a1020_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1427a1020_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427a12b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1427a1020_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1427a13b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1427a13b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1427a1020_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427a12b0(struct s_1427a12b0_0 *a1, struct s_1427a12b0_1 *a2)
{
    struct s_1427a12b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1427a12b0_32 *)a1->f0x8_64;
    sub_1427a1600(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1427a1600(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1427a13b0(struct s_1427a13b0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1427a13b0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1427a13b0_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1427a13b0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140787dc0(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_140787dc0(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 8));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140787dc0(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 8));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1427a1600(struct s_1427a1600_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1427a1600_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1427a1600_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140787dc0(*(uint64_u *)(((char *)(v15)) + v13 * v14->f0x8_32 + 8));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140787dc0(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 8));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140787dc0(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 8));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_140787dc0(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 8));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1427a1850(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1427a1850_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab080));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455a9b70;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427a1910;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7c0e29a7);
    return;
}

int32_t sub_1427a1910(void *a1)
{
    uint64_t rdi;
    struct s_1427a1910_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1427a1910_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1427a1910_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1427a1910_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1427a1910_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1427a1910_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427a1ba0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1427a1910_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1427a1ca0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1427a1ca0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1427a1910_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427a1ba0(struct s_1427a1ba0_0 *a1, struct s_1427a1ba0_1 *a2)
{
    struct s_1427a1ba0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1427a1ba0_32 *)a1->f0x8_64;
    sub_1427a1ef0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1427a1ef0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1427a1ca0(struct s_1427a1ca0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1427a1ca0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1427a1ca0_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1427a1ca0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140650b10(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_140650b10(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 8));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140650b10(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 8));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1427a1ef0(struct s_1427a1ef0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1427a1ef0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1427a1ef0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140650b10(*(uint64_u *)(((char *)(v15)) + v13 * v14->f0x8_32 + 8));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140650b10(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 8));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140650b10(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 8));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_140650b10(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 8));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1427a2140(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1427a2140_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab080));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455a9b70;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427a2200;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc4b07aef);
    return;
}

int32_t sub_1427a2200(void *a1)
{
    uint64_t rdi;
    struct s_1427a2200_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1427a2200_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1427a2200_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1427a2200_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1427a2200_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1427a2200_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427a2490;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1427a2200_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1427a2590(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1427a2590(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1427a2200_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427a2490(struct s_1427a2490_0 *a1, struct s_1427a2490_1 *a2)
{
    struct s_1427a2490_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1427a2490_32 *)a1->f0x8_64;
    sub_1427a27e0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1427a27e0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1427a2590(struct s_1427a2590_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1427a2590_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1427a2590_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1427a2590_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1407a4dd0(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_1407a4dd0(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 8));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1407a4dd0(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 8));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1427a27e0(struct s_1427a27e0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1427a27e0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1427a27e0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1407a4dd0(*(uint64_u *)(((char *)(v15)) + v13 * v14->f0x8_32 + 8));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1407a4dd0(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 8));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1407a4dd0(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 8));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_1407a4dd0(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 8));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1427a2a30(void *a1, void *a2, int32_t a3)
{
    struct s_1427a2a30_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_1427a2a90(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1427a2a90_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab080));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455a9b70;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427a2b50;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7311ae5f);
    return;
}

int32_t sub_1427a2b50(void *a1)
{
    uint64_t rdi;
    struct s_1427a2b50_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1427a2b50_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1427a2b50_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1427a2b50_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1427a2b50_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1427a2b50_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427a2de0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1427a2b50_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1427a2ee0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1427a2ee0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1427a2b50_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427a2de0(struct s_1427a2de0_0 *a1, struct s_1427a2de0_1 *a2)
{
    struct s_1427a2de0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1427a2de0_32 *)a1->f0x8_64;
    sub_1427a3120(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1427a3120(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1427a2ee0(struct s_1427a2ee0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1427a2ee0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1427a2ee0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1427a2ee0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1427a3120(struct s_1427a3120_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1427a3120_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1427a3120_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_140fe7c00(((struct s_140007210_32 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int8_t sub_1427a3360(void)
{
    sub_1427a33b0(0);
    return 1;
}

int8_t sub_1427a3380(void)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_147895674 != *(uint32_u *)&g_147895678), 1)) {
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&g_147895694;
        v1 = v2 != *(uint32_u *)&g_147895698;
    }
    return v1;
}

void sub_1427a33b0(uint8_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v15, v16, v17, v18, v19, v20, v22;
    bool v9, v21;
    uint64_t v11, v12, v23;
    void *v13, *v24;
    uint8_t local_68[12];
    uint8_t local_5c[21];

    if (*(uint32_u *)&g_147895674 != *(uint32_u *)&g_147895678) {
        v1 = -(uint32_t)a1 | 1;
        sub_1451e87f0(((struct s_1401807d0_0 *)(local_68)));
        *(uint64_u *)local_5c = 0xfffffff;
        *(uint64_u *)&local_5c[12] = 0;
        *(uint8_t *)&local_5c[20] = 0;
        for (;;) {
            v2 = v1 - 1;
            if (v1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) break;
            }
            for (;;) {
                if (*(uint32_u *)&g_147895674 == *(uint32_u *)&g_147895678) goto break_b10;
                v3 = *(uint32_u *)&g_147895670;
                v4 = v3 - 1;
                do {
                    v5 = *(uint32_u *)&g_147895674;
                    v6 = v5 + 1;
                    v7 = *(uint32_u *)(*(uint64_u *)&g_147895680 + ((uint64_t)(v5 & v4) << 2));
                    if (v7 != v6) continue;
                    v8 = atomic_cas32((uint64_t)&g_147895674, v5, v6);
                    v9 = v5 == v8;
                    v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                    if (v9) goto break_1427a3469;
                } while (v6 <= v7);
            }
        break_1427a3469:
            v11 = v10 & v4;
            v12 = *(uint64_u *)&g_147895688 + v11 * 40;
            *(uint64_u *)local_68 = *(uint64_u *)v12;
            *(uint32_u *)&local_68[8] = *(uint32_u *)(v12 + 8);
            sub_144fefc00(local_5c, ((void *)(v12 + 12)));
            v13 = *(ptr_u *)&g_147895680;
            *(uint128_u *)&local_5c[4] = *(uint128_u *)(v12 + 16);
            *(uint8_t *)&local_5c[20] = *(uint8_t *)(v12 + 32);
            *(uint32_u *)(((char *)(v13)) + (v11 << 2)) = v5 + v3;
            sub_1427a35b0(((struct s_14010e250_0 *)(local_68)));
            v1 = v2;
        }
    break_b10:
        sub_144fefc30(local_5c);
    }
    if (*(uint32_u *)&g_147895674 != *(uint32_u *)&g_147895678) {
        return;
    }
    if (*(uint32_u *)&g_147895694 == *(uint32_u *)&g_147895698) {
        return;
    }
    *(uint32_u *)local_68 = 0;
    *(uint8_t *)&local_68[4] = 0;
    v14 = -(uint32_t)a1 | 1;
    for (;;) {
        if (v14 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) break;
        }
        for (;;) {
            if (*(uint32_u *)&g_147895694 == *(uint32_u *)&g_147895698) {
                return;
            }
            v15 = *(uint32_u *)&g_147895690;
            v16 = v15 - 1;
            do {
                v17 = *(uint32_u *)&g_147895694;
                v18 = v17 + 1;
                v19 = *(uint32_u *)(*(uint64_u *)&g_1478956a0 + ((uint64_t)(v17 & v16) << 2));
                if (v19 != v18) continue;
                v20 = atomic_cas32((uint64_t)&g_147895694, v17, v18);
                v21 = v17 == v20;
                v22 = v21 ? (uint64_t)v17 : (uint64_t)v20;
                if (v21) goto break_1427a3577;
            } while (v18 <= v19);
        }
    break_1427a3577:
        v23 = v22 & v16;
        v24 = *(ptr_u *)&g_1478956a0;
        *(uint64_u *)local_68 = *(uint64_u *)(*(uint64_u *)&g_1478956a8 + (v23 << 3));
        *(uint32_u *)(((char *)(v24)) + (v23 << 2)) = v17 + v15;
        v14 = v14 - (uint8_t)sub_1427a38f0(local_68);
    }
    return;
}

uint64_t sub_1427a35b0(struct s_1427a35b0_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v8, *v10, *v15, *v22, *v27, *v28, *v29, *v32, *v34, *v40, *v46;
    uint64_t v2, v7, v13, v16, v17, v19, v21, v24, v26, v31, v37, v39, v41, v49, v50, v51;
    uint32_t v6, v9, v14, v18, v20, v23, v30, v33, v38, v42, v43, v44, v45, v47, v48;
    struct s_1427a35b0_32 *v11;
    struct s_14076ae80_1 *v12;
    struct s_1427a35b0_33 *v25;
    struct s_1427a35b0_34 *v35;
    struct s_143e4a090_1 *v36;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    v1 = ((char *)((void *)a1)) + 12;
    if ((uint8_t)sub_144e7ac10(v1) != 0) {
        v2 = a1->f0x20_8;
        v3 = (void *)a1->f0x18_64;
        *(ptr_u *)&local_68[16] = v1;
        local_80 = (uint64_t)a1;
        *(uint128_t *)local_78 = 0;
        v4 = ((char *)(v3)) + ((uint32_t)(v2 * 3) << 4);
        v5 = ((char *)(v4)) + 108;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            v7 = 0;
            v8 = NULL;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v2 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x20_8;
            v7 = *(uint32_u *)v5;
            *(ptr_u *)&local_78[8] = v8;
            *(uint32_u *)local_78 = v6;
        }
        sub_1419fe980(v2, v7);
        v9 = *(uint32_u *)v5;
        if (v9 != 0) {
            v10 = ((char *)(v4)) + 112;
            v11 = (struct s_1427a35b0_32 *)local_80;
            v12 = ((struct s_14076ae80_1 *)(*(ptr_u *)v10));
            v13 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
            do {
                sub_14076ae80(v11->f0x20_8, v12);
                v12 = ((struct s_14076ae80_1 *)(((char *)((void *)v12)) + 80));
                v13 = v13 - 80;
            } while (v13 != 0);
            v14 = *(uint32_u *)v5;
            if (v14 != 0) {
                v16 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
                v15 = *(ptr_u *)v10;
                *(uint64_u *)&local_68[24] = v16;
                *(ptr_u *)&local_68[32] = v15;
                v17 = 0;
                v18 = v6;
                v19 = 0;
                do {
                    v20 = *(uint32_u *)(((char *)(v15)) + v17);
                    v21 = v18;
                    if (__builtin_expect(!!(v19 != v21), 0)) {
                        v22 = v8;
                    } else {
                        v23 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                        if (v18 != 0) {
                            memcpy(v22, v8, v21 << 2);
                        }
                        if (v8 != NULL) {
                            sub_144d9c130(((uint64_t)(v8)));
                        }
                        v15 = *(ptr_u *)&local_68[32];
                        v16 = *(uint64_u *)&local_68[24];
                        *(ptr_u *)&local_78[8] = v22;
                        *(uint32_u *)local_78 = v23;
                        v21 = v23;
                        v8 = v22;
                    }
                    v24 = v19 + 1;
                    v17 = v17 + 80;
                    *(uint32_u *)&local_78[4] = v24;
                    *(uint32_u *)(((char *)(v22)) + (v19 << 2)) = v20;
                    v18 = v21;
                    v19 = v24;
                } while (v16 != v17);
            }
        }
        v25 = (struct s_1427a35b0_33 *)local_80;
        sub_143e4d350(v25->f0x10_32, ((struct s_1409cd730_32 *)(local_78)));
        v26 = v25->f0x20_8;
        v27 = (void *)v25->f0x18_64;
        *(uint128_t *)local_68 = 0;
        v28 = ((char *)(v27)) + ((uint32_t)(v26 * 3) << 4);
        v29 = ((char *)(v28)) + 12;
        v30 = *(uint32_u *)v29;
        if (v30 == 0) {
            v31 = 0;
            v32 = NULL;
        } else {
            v32 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
            v26 = (__clobbered_rcx & 0xffffffffffffff00) | v25->f0x20_8;
            v31 = *(uint32_u *)v29;
            *(ptr_u *)&local_68[8] = v32;
            *(uint32_u *)local_68 = v30;
        }
        sub_14026a9e0(v26, v31);
        v33 = *(uint32_u *)v29;
        if (v33 != 0) {
            v34 = ((char *)(v28)) + 16;
            v35 = (struct s_1427a35b0_34 *)local_80;
            v36 = ((struct s_1427cbda0_1 *)(*(ptr_u *)v34));
            v37 = (uint64_t)v33 * 88;
            do {
                sub_143e4a090(v35->f0x20_8, v36);
                v36 = ((struct s_1427cbda0_1 *)(((char *)((void *)v36)) + 88));
                v37 = v37 - 88;
            } while (v37 != 0);
            v38 = *(uint32_u *)v29;
            if (v38 != 0) {
                v39 = (uint64_t)v38 * 88;
                v40 = *(ptr_u *)v34;
                v41 = 0;
                v42 = 0;
                v43 = v30;
                do {
                    v44 = *(uint32_u *)(((char *)(v40)) + v41);
                    if (v42 != v43) {
                        v45 = v43;
                        v46 = v32;
                    } else {
                        v47 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                        v46 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                        if (v43 != 0) {
                            memcpy(v46, v32, (uint64_t)v43 << 2);
                        }
                        if (v32 != NULL) {
                            sub_144d9c130(((uint64_t)(v32)));
                        }
                        *(ptr_u *)&local_68[8] = v46;
                        *(uint32_u *)local_68 = v47;
                        v42 = *(uint32_u *)&local_68[4];
                        v45 = v47;
                        v32 = v46;
                    }
                    v48 = v42 + 1;
                    v41 = v41 + 88;
                    *(uint32_u *)&local_68[4] = v48;
                    *(uint32_u *)(((char *)(v46)) + ((uint64_t)v42 << 2)) = v44;
                    v42 = v48;
                    v43 = v45;
                } while (v39 != v41);
            }
        }
        v49 = local_80 + 16;
        sub_143e4d460(*(uint32_u *)v49, ((struct s_1409cd730_32 *)(local_68)));
        sub_143e4c6a0(*(uint32_u *)v49);
        *(uint32_u *)&local_68[4] = 0;
        v50 = *(uint64_u *)&local_68[8];
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        *(uint32_u *)&local_78[4] = 0;
        v1 = *(ptr_u *)&local_68[16];
        v51 = *(uint64_u *)&local_78[8];
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    sub_144fefc30(v1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)))));
}

int8_t sub_1427a38f0(void *a1)
{
    uint32_t v1, v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if ((uint8_t)sub_143e4c500(*(uint32_u *)a1) != 0) {
        if ((uint8_t)sub_143e4c420(*(uint32_u *)a1) == 0) {
            *(ptr_u *)local_50 = (void *)&g_14ab566b0;
            *(ptr_u *)&local_50[8] = a1;
            v1 = *(uint32_u *)a1;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_1427a39b0;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_143e4d680(v1, ((struct s_140007b80_0 *)(local_40)));
            *(ptr_u *)local_50 = (void *)&g_14ab566b0;
            *(ptr_u *)&local_50[8] = a1;
            v2 = *(uint32_u *)a1;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_1427a39d0;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_143e4d570(v2, ((struct s_140007b80_0 *)(local_40)));
            sub_143e4cdf0(*(uint32_u *)a1);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1427a39b0(struct s_1427a39b0_0 *a1, uint32_t a2)
{
    return sub_143e49a70(((struct s_14002eb40_45 *)(a1->f0x0_64)), *(uint8_t *)(a1->f0x8_64 + 4), a2);
}

uint64_t sub_1427a39d0(struct s_1427a39d0_0 *a1, uint32_t a2)
{
    return sub_143e4a410(((struct class_14655a238 *)(a1->f0x0_64)), *(uint8_t *)(a1->f0x8_64 + 4), a2);
}

int32_t sub_1427a39f0(struct s_1427a39f0_0 *a1, struct s_1427a39f0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v14, v15, v17, v20, v21, v26;
    void *v4, *v10, *v13, *v16, *v19, *v22;
    uint128_t v7, v11;
    struct s_1427a39f0_32 *v18;
    uint64_t v23, v24, v25;
    uint8_t local_38[8];

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    sub_140b47170(((struct s_140005030_32 *)(local_38)), a1);
    v1 = *(uint32_u *)local_38;
    if (v1 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    v2 = *(uint32_u *)&g_147895a20;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
        return v3;
    }
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v2 - 1;
    v6 = *(uint32_u *)&local_38[4];
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v5;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = ((char *)(v13)) + (v15 << 4);
                if (*(uint32_u *)v16 != v1) goto continue_1427a3aa0;
                if (*(uint32_u *)(((char *)(v16)) + 4) != v6) goto continue_1427a3aa0;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                    return v3;
                }
                v18 = ((struct s_140b5f600_33 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)));
                v19 = ((char *)((void *)v18)) + 80;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v19)));
                v20 = v18->f0x18c_32;
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                if ((((uint64_t)v18 + 392 == (uint64_t)a2) | (v20 == 0)) == 0) {
                    a2->f0x4_32 = 0;
                    v21 = v18->f0x18c_32;
                    if (v21 != 0) {
                        v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
                        v22 = (void *)v18->f0x190_64;
                        if (a2->f0x0_32 < v21) {
                            v24 = a2->f0x8_64;
                            if (__builtin_expect(!!(v24 != 0), 0)) {
                                sub_144d9c130(v24);
                            }
                            a2->f0x8_64 = 0;
                            a2->f0x0_32 = 0;
                            v25 = sub_144d9c140(4, v23);
                            a2->f0x8_64 = v25;
                            if (v25 == 0) {
                                __trap("bp");
                            }
                            a2->f0x0_32 = v21;
                        }
                        memcpy(((void *)(a2->f0x8_64)), v22, v23);
                        a2->f0x4_32 = v21;
                    }
                }
                sub_140522430(((struct s_1400716e0_0 *)(v19)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                return v3;
            continue_1427a3aa0:
                v26 = (v14 - 1) & v14;
                v14 = v26;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
    return v3;
}

int32_t sub_1427a3bc0(uint64_t a1, struct s_1427a3bc0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1;
    uint64_t v2, v5, v6, v9, v12, v16;
    struct s_1427a3bc0_33 *v3;
    uint32_t v4, v7, v8, v10, v14, v15, v17, v18;
    void *v11;
    struct s_1427a3bc0_1 *v13;
    int32_t v19, v21;
    bool v20;
    struct s_1427a3bc0_36 *v22;
    uint128_t v23;
    uint8_t local_88[16];
    uint8_t local_78[32];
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
    local_58 = xmm6;
    *(uint64_u *)&local_88[8] = a1;
    v1 = (a2 != NULL) & (a1 != 0);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    *(uint32_u *)a3 = 0;
    *(uint8_t *)&local_78[31] = v1;
    if (a2->f0x10_16 != 0) {
        v3 = (struct s_1427a3bc0_33 *)sub_1450a16e0(*(uint32_u *)(*(uint64_u *)&local_88[8] + 156));
        if (v3 != NULL) {
            v4 = v3->f0x160_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (uint64_t)local_88;
                v6 = 0;
                do {
                    v7 = (uint32_t)sub_144da2350(((void *)(v6)));
                    v8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(v7 / 3) << 3) + 360) + (uint64_t)(v7 % 3) * 40) + 80);
                    v9 = sub_140065fb0(0, v8);
                    if (v9 == 0) goto continue_b16;
                    __chkstk();
                    v5 = v5 - 512;
                    *(uint128_t *)local_78 = 0;
                    *(uint64_u *)&local_78[8] = v5;
                    *(uint32_u *)local_78 = 128;
                    if ((uint8_t)sub_143e46150(0, *(uint32_u *)v9, 0x2f77d9, ((struct s_140003fc0_0 *)(local_78))) == 0 || a2->f0x10_16 == 0) goto continue_b16;
                    v10 = *(uint32_u *)&local_78[4];
                    if (v10 == 0) goto continue_b16;
                    v11 = *(ptr_u *)&local_78[8];
                    v12 = (uint64_t)v10 << 2;
                    v13 = a2;
                    v14 = 0;
                    v15 = *(uint32_u *)a3;
                    do {
                        v16 = v13->f0x8_64 + ((uint64_t)v14 << 3);
                        v17 = *(uint32_u *)v16;
                        v2 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v11)) + v2) == v17) {
                                v18 = v15 + *(int8_t *)(v16 + 4);
                                *(uint32_u *)a3 = v18;
                                v15 = v18;
                                break;
                            }
                            v2 = v2 + 4;
                            if (v12 == v2) break;
                        }
                        v19 = v14 + 1;
                        v20 = v19 >= v13->f0x10_16;
                        v21 = v20 ? 0 : v19;
                        v13 = v20 ? NULL : v13;
                        v14 = v21;
                    } while (((v13 != NULL) | (v14 != 0)) != 0);
                continue_b16:
                    v6 = v6 + 1;
                } while (v6 != v4);
            }
        }
    }
    v22 = (struct s_1427a3bc0_36 *)sub_144e726b0(*(uint32_u *)(*(uint64_u *)&local_88[8] + 156));
    v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
    if (v22 != NULL) {
        v23 = sub_142969520(v22->f0x8_64, v22->f0x154_32);
        if (as_f32((uint32_t)v23) >= a2->f0x18_f32) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + (int8_t)a2->f0x1c_8;
        }
    }
    return v2;
}

int32_t sub_1427a3dc0(uint32_t a1, uint32_t a2)
{
    struct s_1427a3dc0_32 *v1;
    struct s_1427a3dc0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1427a3dc0_34 *v4;
    uint64_t v7, v9, v12, v15, v20, v23;
    uint16_t v8, v18;
    struct s_1427a3dc0_35 *v10;
    void *v11, *v13, *v16;
    int64_t v14, v22;
    int8_t v17;
    struct s_1427a3dc0_36 *v19, *v21;
    uint32_t local_1c;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1427a3dc0_32 *)sub_145168730(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1427a3dc0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1b0_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        return 0;
    }
    v9 = v7 + v5 * v4->f0x8_32;
    v8 = *(uint16_u *)&g_14ab569e8;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)&g_14ab569e0;
        v12 = v8;
        v13 = v11;
        v14 = v8;
        do {
            v15 = v12 >> 1;
            v16 = ((char *)(v13)) + ((v15 + (v12 & 0xfffffffffffffffe)) << 4);
            if (*(uint32_u *)v16 >= a2) {
                v12 = v15;
            } else {
                v12 = ~v15 + v14;
                v13 = ((char *)(v16)) + 48;
            }
            v14 = v12;
        } while (v14 > 0);
        if (__builtin_expect(!!((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)((uint64_t)v8 * 3) << 4)), 1)) {
            v10 = NULL;
        } else if (*(uint32_u *)v13 != a2) {
            v10 = NULL;
        } else {
            v10 = ((struct s_1427a3dc0_35 *)(((char *)(v13)) + 8));
        }
    }
    local_1c = 0;
    if ((uint8_t)sub_1427a3bc0(v9, ((struct s_1427a3bc0_1 *)(v10)), &local_1c) == 0) {
        return 0;
    }
    v17 = v10->f0x1d_8;
    if (v17 == 0) {
        return (uint32_t)((int32_t)local_1c >= v10->f0x1e_8);
    }
    v18 = *(uint16_u *)&g_1478aba18;
    if (v18 == 0) {
        return (uint32_t)((int32_t)local_1c >= v10->f0x1e_8);
    }
    v19 = ((struct s_140cf3050_35 *)(*(ptr_u *)&g_1478aba10));
    v20 = v18;
    v21 = v19;
    v22 = v18;
    do {
        v20 = v20 >> 1;
        v23 = v20 * 2376;
        if (*(uint32_u *)(((char *)((void *)v21)) + v23) < a1) {
            v20 = ~v20 + v22;
            v21 = ((struct s_140cf3050_35 *)(((char *)((void *)v21)) + 2376 + v23));
        }
        v22 = v20;
    } while (v22 > 0);
    if ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)v18 * 2376 && v21->f0x0_32 == a1 && v21->f0x30_32 != 0) {
        local_1c = local_1c + v17;
    }
    return (uint32_t)((int32_t)local_1c >= v10->f0x1e_8);
}

void sub_1427a3f40(struct s_1427a3f40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(4, (v2 << 2) + (v2 << 3));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_1427a3fa0(void)
{
    uint32_t v1, v2, v3, v8, v10, v11, v12, v18, v20, v22, v23, v24, v30;
    void *v4, *v9, *v21, *v29, *v34, *v35, *v37;
    uint64_t v5, v6, v13, v14, v15, v16, v25, v26, v27, v28, v33, v36, v38, v39, v40;
    struct s_1427a3fa0_32 *v7;
    struct s_1427a3fa0_33 *v17;
    bool v19, v31;
    struct s_1421b9400_0 *v32;
    uint8_t v41;

    sub_1427a43e0();
    sub_14279dcf0();
    sub_14279b750(1);
    if (*(uint32_u *)&g_14789bb3c != 0) {
        v1 = 0;
        do {
            sub_14279dbb0(v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < *(uint32_u *)&g_14789bb3c);
    }
    sub_14279dcf0();
    *(uint64_u *)&g_1478a2b48 = 256;
    *(uint64_u *)&g_1478a0b40 = 256;
    *(uint64_u *)&g_14789bb38 = 256;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478956f0)));
    *(uint32_u *)&g_1478956e4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478956f0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895750)));
    *(uint32_u *)&g_147895744 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895750)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478957b0)));
    *(uint32_u *)&g_1478957a4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478957b0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895810)));
    *(uint32_u *)&g_147895804 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895810)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895870)));
    *(uint32_u *)&g_147895864 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895870)));
    v3 = *(uint32_u *)&g_1478958c4;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1478958c8;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            sub_1427a4530(((struct s_1415c3230_33 *)(v7)));
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478958d0)));
    *(uint32_u *)&g_1478958c4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478958d0)));
    v8 = *(uint32_u *)&g_147895a20;
    v10 = v8 << 4;
    v9 = *(ptr_u *)&g_147895a28;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v8 & 0xfffffff) * 272;
    v14 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
    if (v14 != v13) {
        v15 = v13 + 16;
        v16 = v14 + 16;
        do {
            v17 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v16 + 8)));
            sub_1427a4530(((struct s_1415c3230_33 *)(v17)));
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
            if (v11 == v10) {
                v18 = v10;
                goto continue_b25;
            }
            v18 = v11 + 1;
            for (;;) {
                v19 = v18 == v10;
                if (v18 >= v10) {
                    if (v19) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b25;
                v18 = v18 + 1;
            }
            v18 = v10;
        continue_b25:
            v16 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4) + 16;
            v11 = v18;
        } while (v16 != v15);
    }
    sub_14277a1b0();
    v20 = *(uint32_u *)&g_147895a10;
    v22 = v20 << 4;
    v21 = *(ptr_u *)&g_147895a18;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v23 = v22;
                break;
            }
            v23 = v24;
        }
    }
    v25 = (uint64_t)(v20 & 0xfffffff) * 272;
    v26 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
    if (v26 != v25) {
        v27 = v25 + 16;
        v28 = v26 + 16;
        do {
            v29 = *(ptr_u *)(((char *)(v21)) + v28 + 8);
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
            if (v23 == v22) {
                v30 = v22;
                goto continue_b44;
            }
            v30 = v23 + 1;
            for (;;) {
                v31 = v30 == v22;
                if (v30 >= v22) {
                    if (v31) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b44;
                v30 = v30 + 1;
            }
            v30 = v22;
        continue_b44:
            v28 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
            v23 = v30;
        } while (v28 != v27);
    }
    sub_14277a2f0();
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a94e8));
    if (v32 != NULL) {
        sub_1421b9400(v32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
    }
    *(uint64_u *)&g_1478a94e8 = 0;
    sub_1427a33b0(1);
    v33 = *(uint64_u *)&g_147895680;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint64_u *)&g_147895680 = 0;
    v34 = *(ptr_u *)&g_147895688;
    if (v34 != NULL) {
        v35 = ((char *)(v34)) - 8;
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            v37 = ((char *)(v34)) - 28;
            v38 = (v36 << 3) + (v36 << 5);
            do {
                sub_144fefc30(((char *)(v37)) + v38);
                v38 = v38 - 40;
            } while (v38 != 0);
        }
        sub_140108890(v35);
    }
    *(uint64_u *)&g_147895688 = 0;
    *(uint32_u *)&g_147895670 = 0;
    *(uint32_u *)&g_147895674 = 0;
    *(uint32_u *)&g_147895678 = 0;
    v39 = *(uint64_u *)&g_1478956a0;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint64_u *)&g_1478956a0 = 0;
    v40 = *(uint64_u *)&g_1478956a8;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint64_u *)&g_1478956a8 = 0;
    *(uint32_u *)&g_147895690 = 0;
    v41 = atomic_xchg32((uint64_t)&g_147895694, 0);
    (void)(atomic_xchg32((uint64_t)&g_147895698, 0));
    ((void (*)(FD_ANYARGS))sub_1427a4570)(v41);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)))));
}

void sub_1427a43e0(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v8, v9, v12, v15, v16, v19;
    struct s_1427a43e0_32 *v3;
    uint16_t v6, v13;
    void *v7, *v10, *v11, *v14, *v17, *v18;

    v1 = *(uint32_u *)&g_1478a34d4;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 7) + (uint64_t)g_1478a34d8;
        v3 = (struct s_1427a43e0_32 *)g_1478a34d8;
        do {
            v3->f0x6c_32 = 0;
            v4 = v3->f0x70_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x68_32 = 0;
            v3->f0x70_64 = 0;
            v3->f0x4c_32 = 0;
            v5 = v3->f0x50_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v3->f0x48_32 = 0;
            v3->f0x50_64 = 0;
            v6 = v3->f0x42_16;
            if (v6 != 0) {
                v7 = (void *)v3->f0x38_64;
                v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
                v9 = 0;
                do {
                    v10 = ((char *)(v7)) + v9;
                    *(uint32_u *)(((char *)(v10)) + 12) = 0;
                    v11 = ((char *)(v10)) + 16;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)(((char *)(v10)) + 8) = 0;
                    *(uint64_u *)v11 = 0;
                    v9 = v9 + 24;
                } while (v8 != v9);
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            v13 = v3->f0x2a_16;
            if (v13 == 0) goto continue_b20;
            v14 = (void *)v3->f0x20_64;
            v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
            v16 = 0;
            do {
                v17 = ((char *)(v14)) + v16;
                *(uint32_u *)(((char *)(v17)) + 12) = 0;
                v18 = ((char *)(v17)) + 16;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v17)) + 8) = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 24;
            } while (v15 != v16);
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
        continue_b20:
            v3 = ((struct s_14276eb00_32 *)(((char *)((void *)v3)) + 128));
        } while ((uint64_t)v3 != v2);
    }
    *(uint32_u *)&g_1478a34d4 = 0;
    *(uint32_u *)&g_1478a94dc = 0;
    return;
}

void sub_1427a4530(struct s_1427a4530_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if (a1->f0x172_8 == 0) {
        sub_14279b0d0(a1);
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_1427a4570(void)
{
    struct s_1427a45d0_0 *v1;

    sub_144fefc30(((void *)(*(uint64_u *)&g_14ab56d70)));
    sub_144fefc30(((void *)(*(uint64_u *)&g_14ab56d70 + 4)));
    v1 = ((struct s_1427a45d0_0 *)(*(ptr_u *)&g_14ab56d70));
    if (v1 != NULL) {
        sub_1427a45d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    *(uint64_u *)&g_14ab56d70 = 0;
    return;
}

void sub_1427a45d0(struct s_1427a45d0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v7;
    uint32_t v6, v8, v9, v10, v15;
    uint64_t v11, v12, v13, v14, v17, v20, v21, v22;
    bool v16;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 8;
    sub_140cb9ac0(((struct s_140005570_0 *)(v2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v3 = ((char *)((void *)a1)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 56;
    sub_14087d240(((struct s_1400598b0_0 *)(v4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    v5 = ((char *)((void *)a1)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = a1->f0x68_32;
    v7 = (void *)a1->f0x70_64;
    local_48 = (uint64_t)v2;
    local_50 = (uint64_t)v4;
    v8 = v6 << 4;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1040 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 1040;
    v12 = (uint64_t)(v9 >> 4) * 1040 + ((v9 & 0xf) << 6);
    if (v12 != v11) {
        v13 = v11 + 16;
        v14 = v12 + 16;
        do {
            sub_1456d02e0(*(uint32_u *)(((char *)(v7)) + v14 + 56));
            if (v9 == v8) {
                v15 = v8;
                goto continue_b16;
            }
            v15 = v9 + 1;
            for (;;) {
                v16 = v15 == v8;
                if (v15 >= v8) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v15 >> 4) * 1040 + (v15 & 0xf)))) goto continue_b16;
                v15 = v15 + 1;
            }
            v15 = v8;
        continue_b16:
            v14 = (uint64_t)(v15 >> 4) * 1040 + ((v15 & 0xf) << 6) + 16;
            v9 = v15;
        } while (v14 != v13);
    }
    sub_1427a4820(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)));
    v17 = a1->f0x70_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x70_64 = 0;
    a1->f0x68_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9828));
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9830));
    *(uint64_u *)&g_1478a9828 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    *(uint64_u *)&g_1478a9830 = 0;
    sub_1427a4820(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)));
    v20 = a1->f0x70_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(v4)));
    v21 = a1->f0x40_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x40_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v2)));
    v22 = a1->f0x10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x10_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 4);
    sub_144fefc30(a1); return;
}

struct s_1427a4820_0 *sub_1427a4820(struct s_1427a4820_0 *a1)
{
    uint32_t v1, v9, v26, v27, v29, v30, v32;
    void *v2, *v4, *v6, *v12, *v15, *v16, *v19, *v22, *v23;
    uint64_t v3, v5, v10, v13, v14, v17, v20, v21, v24, v28, v31, v33;
    struct s_1427a4820_32 *v7;
    struct s_1427a4820_33 *v8;
    uint16_t v11, v18;
    struct s_1427a4820_34 *v25;
    bool v34;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1040 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b28;
            *(uint8_t *)v6 = 128;
            v7 = ((struct s_1427a4820_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 6) + 48)));
            if (v7 == NULL) goto continue_b28;
            v8 = (struct s_1427a4820_33 *)v7->f0x50_64;
            v9 = v7->f0x4c_32;
            if (v9 != 0) {
                v10 = (uint64_t)v9 * 88 + (uint64_t)v8;
                do {
                    v11 = v8->f0x52_16;
                    if (v11 != 0) {
                        v12 = (void *)v8->f0x48_64;
                        v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
                        v14 = 0;
                        do {
                            v15 = ((char *)(v12)) + v14;
                            *(uint32_u *)(((char *)(v15)) + 12) = 0;
                            v16 = ((char *)(v15)) + 16;
                            v17 = *(uint64_u *)v16;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            *(uint32_u *)(((char *)(v15)) + 8) = 0;
                            *(uint64_u *)v16 = 0;
                            v14 = v14 + 24;
                        } while (v13 != v14);
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                    }
                    v18 = v8->f0x3a_16;
                    if (v18 == 0) goto continue_b21;
                    v19 = (void *)v8->f0x30_64;
                    v20 = (uint64_t)((uint32_t)v18 << 3) * 3;
                    v21 = 0;
                    do {
                        v22 = ((char *)(v19)) + v21;
                        *(uint32_u *)(((char *)(v22)) + 12) = 0;
                        v23 = ((char *)(v22)) + 16;
                        v24 = *(uint64_u *)v23;
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        *(uint32_u *)(((char *)(v22)) + 8) = 0;
                        *(uint64_u *)v23 = 0;
                        v21 = v21 + 24;
                    } while (v20 != v21);
                    if (v19 != NULL) {
                        sub_144d9c130(((uint64_t)(v19)));
                    }
                continue_b21:
                    sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)v8)) + 8)));
                    v8 = ((struct s_140155cf0_32 *)(((char *)((void *)v8)) + 88));
                } while ((uint64_t)v8 != v10);
                v8 = (struct s_1427a4820_33 *)v7->f0x50_64;
            }
            v7->f0x4c_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            v7->f0x48_32 = 0;
            v7->f0x50_64 = 0;
            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a9828));
            v26 = ((uint64_t)v7 - v25->f0x0_64) / v25->f0x8_32;
            v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            v28 = v25->f0x20_64;
            v29 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
            v30 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
            v31 = v29 & 0x1ffff;
            v32 = v29 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v25->f0x28_64 + (v31 << 2)) = ((uint32_t)v28 & 0x1ffff) | v32;
                v33 = atomic_cas64((uint64_t)&v25->f0x20_64, v28, ((v28 & 0xffffffff00000000) | v31) + 0x100000000);
                v34 = v28 == v33;
                if (v28 != v33) {
                    v28 = v34 ? v28 : v33;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v25->f0x18_64 != 0), 0)) {
                sub_140189080(v25, v7);
            }
        continue_b28:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 1040;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
