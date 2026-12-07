#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002c7e0.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d470.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159250.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162850.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/script/script_140196cc0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402290d0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/task/ai_14026ca90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a64f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403143f0.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/system/system_14034c480.h"
#include "americas/src/sub_story/game/stats/stats_1403534c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403ad880.h"
#include "americas/src/sub_story/game/task/ai_1403ad8a0.h"
#include "americas/src/sub_story/game/task/ai_1403ad8c0.h"
#include "americas/src/sub_story/game/task/ai_1403ad8e0.h"
#include "americas/src/sub_story/game/task/ai_1403ad9a0.h"
#include "americas/src/sub_story/game/network/network_1403dd120.h"
#include "americas/src/sub_story/game/peds/peds_1403e2bd0.h"
#include "americas/src/sub_story/game/peds/peds_14044b6e0.h"
#include "americas/src/sub_story/game/camera/camera_1404d7e80.h"
#include "americas/src/sub_story/game/network/network_1404e0500.h"
#include "americas/src/sub_story/game/stats/stats_1404e57b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/task/ai_140547ab0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dca90.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/scene/scene_140638610.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ade0.h"
#include "americas/src/sub_story/game/audio/audio_140668730.h"
#include "americas/src/sub_story/game/audio/audio_140676790.h"
#include "americas/src/sub_story/game/audio/audio_14067a9d0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/peds/peds_1407baa90.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/script/script_14080ed90.h"
#include "americas/src/sub_story/game/physics/physics_140831990.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/audio/audio_140878870.h"
#include "americas/src/sub_story/game/audio/audio_14087ec40.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/scene/scene_14097bfe0.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/renderer/renderer_1409aef30.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7a0.h"
#include "americas/src/sub_story/game/control/control_140a10a40.h"
#include "americas/src/sub_story/game/control/control_140a16280.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/audio/audio_140a315b0.h"
#include "americas/src/sub_story/game/camera/camera_140a52d70.h"
#include "americas/src/sub_story/game/camera/camera_140a55770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/game/system/system_140ac0590.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0230.h"
#include "americas/src/sub_story/game/system/system_140b033a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"
#include "americas/src/sub_story/game/audio/audio_140be1af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140c8a340.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8ae80.h"
#include "americas/src/sub_story/game/script/script_140c993c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd700.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2beb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bfe0.h"
#include "americas/src/sub_story/game/audio/audio_140d344b0.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/control/control_140dcd840.h"
#include "americas/src/sub_story/game/peds/peds_140de2440.h"
#include "americas/src/sub_story/game/physics/physics_140de7350.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/peds/peds_140e441d0.h"
#include "americas/src/sub_story/game/animation/animation_140e760a0.h"
#include "americas/src/sub_story/game/scene/scene_140ecbab0.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/renderer/renderer_140f118e0.h"
#include "americas/src/sub_story/game/system/system_140f36b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140f431c0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_140fc54c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fed2d0.h"
#include "americas/src/sub_story/game/script/script_140fee030.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/renderer/renderer_1410107b0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/script/script_141071c30.h"
#include "americas/src/sub_story/game/scene/scene_141080ff0.h"
#include "americas/src/sub_story/game/stats/stats_14109f340.h"
#include "americas/src/sub_story/game/audio/audio_1410c6480.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14111aee0.h"
#include "americas/src/sub_story/game/network/network_141222cd0.h"
#include "americas/src/sub_story/game/physics/physics_141222cf0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9920.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/audio/audio_1412b68c0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/audio/audio_1412cdfe0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec630.h"
#include "americas/src/sub_story/game/task/ai_1412fce50.h"
#include "americas/src/sub_story/game/peds/peds_1413120c0.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/audio/audio_1413acb60.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/audio/audio_141472910.h"
#include "americas/src/sub_story/game/peds/peds_141474670.h"
#include "americas/src/sub_story/game/system/system_1414a7170.h"
#include "americas/src/sub_story/game/physics/physics_1414b6780.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/physics/physics_1416190b0.h"
#include "americas/src/sub_story/game/task/ai_1416a38a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141704bd0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b0be0.h"
#include "americas/src/sub_story/game/audio/audio_14180dee0.h"
#include "americas/src/sub_story/game/network/network_14184a2b0.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/audio/audio_1418b33c0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/peds/peds_14194e550.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/peds/peds_141bae8a0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfb10.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f45850.h"
#include "americas/src/sub_story/game/task/ai_141f658a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69400.h"
#include "americas/src/sub_story/game/task/ai_141f6c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c20.h"
#include "americas/src/sub_story/game/script/script_141fbbb20.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc6020.h"
#include "americas/src/sub_story/game/scene/scene_141feb470.h"
#include "americas/src/sub_story/game/task/ai_14201e6f0.h"
#include "americas/src/sub_story/game/audio/audio_14205c100.h"
#include "americas/src/sub_story/game/script/script_142086350.h"
#include "americas/src/sub_story/game/network/network_1420a8960.h"
#include "americas/src/sub_story/game/network/network_1420a8980.h"
#include "americas/src/sub_story/game/network/network_1420a89a0.h"
#include "americas/src/sub_story/game/network/network_1420a89c0.h"
#include "americas/src/sub_story/game/network/network_1420a8a10.h"
#include "americas/src/sub_story/game/network/network_1420a8a30.h"
#include "americas/src/sub_story/game/physics/physics_1420b1970.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/script/script_1421eb120.h"
#include "americas/src/sub_story/game/script/script_1421eb930.h"
#include "americas/src/sub_story/game/script/script_1421ec2c0.h"
#include "americas/src/sub_story/game/script/script_1421ecb90.h"
#include "americas/src/sub_story/game/script/script_1421ed4b0.h"
#include "americas/src/sub_story/game/script/script_1421ede00.h"
#include "americas/src/sub_story/game/script/script_1421ee7d0.h"
#include "americas/src/sub_story/game/script/script_1421ef0a0.h"
#include "americas/src/sub_story/game/script/script_1421ef940.h"
#include "americas/src/sub_story/game/stats/stats_1421f01c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f0a00.h"
#include "americas/src/sub_story/game/stats/stats_1421f1330.h"
#include "americas/src/sub_story/game/stats/stats_1421f1d80.h"
#include "americas/src/sub_story/game/stats/stats_1421f1da0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1dc0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1e80.h"
#include "americas/src/sub_story/game/stats/stats_1421f1e90.h"
#include "americas/src/sub_story/game/stats/stats_1421f1eb0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1ed0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1ef0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f00.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f10.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f30.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f50.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f70.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f90.h"
#include "americas/src/sub_story/game/stats/stats_1421f1fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1421f1fc0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1fd0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1fe0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1ff0.h"
#include "americas/src/sub_story/game/stats/stats_1421f2000.h"
#include "americas/src/sub_story/game/stats/stats_1421f2010.h"
#include "americas/src/sub_story/game/stats/stats_1421f2020.h"
#include "americas/src/sub_story/game/scene/scene_1421f21c0.h"
#include "americas/src/sub_story/game/scene/scene_1421f21e0.h"
#include "americas/src/sub_story/game/task/ai_1421f2200.h"
#include "americas/src/sub_story/game/stats/stats_1421f2220.h"
#include "americas/src/sub_story/game/stats/stats_1421f2230.h"
#include "americas/src/sub_story/game/stats/stats_1421f2260.h"
#include "americas/src/sub_story/game/stats/stats_1421f2290.h"
#include "americas/src/sub_story/game/stats/stats_1421f22c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f22e0.h"
#include "americas/src/sub_story/game/stats/stats_1421f22f0.h"
#include "americas/src/sub_story/game/stats/stats_1421f2300.h"
#include "americas/src/sub_story/game/stats/stats_1421f2320.h"
#include "americas/src/sub_story/game/stats/stats_1421f2330.h"
#include "americas/src/sub_story/game/stats/stats_1421f2350.h"
#include "americas/src/sub_story/game/stats/stats_1421f2460.h"
#include "americas/src/sub_story/game/stats/stats_1421f2480.h"
#include "americas/src/sub_story/game/stats/stats_1421f2590.h"
#include "americas/src/sub_story/game/stats/stats_1421f25a0.h"
#include "americas/src/sub_story/game/stats/stats_1421f26b0.h"
#include "americas/src/sub_story/game/stats/stats_1421f26c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f26d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f26e0.h"
#include "americas/src/sub_story/game/animation/animation_1421f26f0.h"
#include "americas/src/sub_story/game/stats/stats_1421f2700.h"
#include "americas/src/sub_story/game/stats/stats_1421f2740.h"
#include "americas/src/sub_story/game/stats/stats_1421f3020.h"
#include "americas/src/sub_story/game/stats/stats_1421f3930.h"
#include "americas/src/sub_story/game/stats/stats_1421f4250.h"
#include "americas/src/sub_story/game/stats/stats_1421f4ad0.h"
#include "americas/src/sub_story/game/stats/stats_1421f53a0.h"
#include "americas/src/sub_story/game/stats/stats_1421f5be0.h"
#include "americas/src/sub_story/game/stats/stats_1421f6420.h"
#include "americas/src/sub_story/game/stats/stats_1421f6e10.h"
#include "americas/src/sub_story/game/stats/stats_1421f7760.h"
#include "americas/src/sub_story/game/stats/stats_1421f8070.h"
#include "americas/src/sub_story/game/stats/stats_1421f8080.h"
#include "americas/src/sub_story/game/stats/stats_1421f8090.h"
#include "americas/src/sub_story/game/stats/stats_1421f80a0.h"
#include "americas/src/sub_story/game/stats/stats_1421f80b0.h"
#include "americas/src/sub_story/game/stats/stats_1421f80c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f80d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f80e0.h"
#include "americas/src/sub_story/game/stats/stats_1421f80f0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8100.h"
#include "americas/src/sub_story/game/stats/stats_1421f8110.h"
#include "americas/src/sub_story/game/stats/stats_1421f8120.h"
#include "americas/src/sub_story/game/stats/stats_1421f8130.h"
#include "americas/src/sub_story/game/stats/stats_1421f8140.h"
#include "americas/src/sub_story/game/stats/stats_1421f8150.h"
#include "americas/src/sub_story/game/stats/stats_1421f8160.h"
#include "americas/src/sub_story/game/stats/stats_1421f8170.h"
#include "americas/src/sub_story/game/stats/stats_1421f8180.h"
#include "americas/src/sub_story/game/stats/stats_1421f8190.h"
#include "americas/src/sub_story/game/stats/stats_1421f81a0.h"
#include "americas/src/sub_story/game/stats/stats_1421f81b0.h"
#include "americas/src/sub_story/game/stats/stats_1421f81c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f81f0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8210.h"
#include "americas/src/sub_story/game/stats/stats_1421f8230.h"
#include "americas/src/sub_story/game/stats/stats_1421f8250.h"
#include "americas/src/sub_story/game/stats/stats_1421f8260.h"
#include "americas/src/sub_story/game/stats/stats_1421f8280.h"
#include "americas/src/sub_story/game/stats/stats_1421f82a0.h"
#include "americas/src/sub_story/game/stats/stats_1421f82c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f82e0.h"
#include "americas/src/sub_story/game/stats/stats_1421f82f0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8300.h"
#include "americas/src/sub_story/game/stats/stats_1421f8310.h"
#include "americas/src/sub_story/game/stats/stats_1421f8370.h"
#include "americas/src/sub_story/game/stats/stats_1421f8380.h"
#include "americas/src/sub_story/game/stats/stats_1421f8390.h"
#include "americas/src/sub_story/game/stats/stats_1421f83a0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/task/ai_1423634c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425503b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/system/system_142671940.h"
#include "americas/src/sub_story/game/task/ai_142672350.h"
#include "americas/src/sub_story/game/renderer/renderer_142741fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/renderer/renderer_142b08290.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3b940.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d060.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_142f58550.h"
#include "americas/src/sub_story/game/network/network_142f58910.h"
#include "americas/src/sub_story/game/network/network_142f58920.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/script/script_142f70990.h"
#include "americas/src/sub_story/game/task/ai_1433e2b20.h"
#include "americas/src/sub_story/game/stats/stats_1433eb210.h"
#include "americas/src/sub_story/game/stats/stats_1433eb5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7610.h"
#include "americas/src/sub_story/game/peds/peds_14399da60.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143b65e80.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/camera/camera_143b696e0.h"
#include "americas/src/sub_story/game/audio/audio_143b6fc10.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/stats/stats_143b786d0.h"
#include "americas/src/sub_story/game/physics/physics_143d40ee0.h"
#include "americas/src/sub_story/game/physics/physics_143d410c0.h"
#include "americas/src/sub_story/game/physics/physics_143f58110.h"
#include "americas/src/sub_story/game/network/network_1441af5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_144f61780.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/stats/stats_144fc45b0.h"
#include "americas/src/sub_story/game/physics/physics_144fffce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/stats/stats_1450652c0.h"
#include "americas/src/sub_story/game/task/ai_14535b940.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/control/control_1454b78b0.h"
#include "americas/src/sub_story/game/camera/camera_145501b00.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_145543810.h"
#include "americas/src/sub_story/game/audio/audio_145571570.h"
#include "americas/src/sub_story/game/task/ai_1455885a0.h"
#include "americas/src/sub_story/game/peds/peds_1455b1ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d0fd0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/network/network_145866390.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/audio/audio_1458b98a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aca70.h"
#include "americas/src/sub_story/game/text/text_145a7dcb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ab0d10.h"
#include "americas/src/sub_story/game/scene/scene_145b4a360.h"
#include "americas/src/sub_story/game/peds/peds_145b60310.h"
#include "americas/src/sub_story/game/weapons/weapons_145b813c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4600.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc8540.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a790.h"
#include "americas/src/sub_story/game/physics/physics_145c214a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c415d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e560.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e640.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e780.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e850.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e940.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e970.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8ea50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8ead0.h"
#include "americas/src/sub_story/game/audio/audio_145cb1100.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbf270.h"
#include "americas/src/sub_story/game/peds/peds_145ccbfa0.h"
#include "americas/src/sub_story/game/system/system_145cd13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d262a0.h"
#include "americas/src/sub_story/game/network/network_145da08f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145dec0c0.h"
#include "americas/src/sub_story/game/task/ai_145eb5b20.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void class_1461867f0::sub_1421c7200()
{
    uint64_t v1, v4, v6, v8, v10, v12, v14, v16, v18, v20, v21, v23, v25, v31, v36, v41, v46, v49, v54,
        v61, v63, v66, v68, v70, v76, v82, v88, v90, v93, v98, v101, v106, v109, v114, v116, v117, v118,
        v123, v129, v138, v143, v148, v153, v158, v162, v167, v169, v171, v173, v176, v181, v188, v190,
        v191, v192, v194, v196, v199, v201, v202, v204, v208, v215, v219, v223, v230, v234, v238, v245,
        v249, v251, v253, v258, v260, v262, v269, v272, v277, v280, v285, v288, v294, v301, v305, v310,
        v313, v314, v316, v320, v325, v328, v329, v331, v333, v338, v343, v349, v351, v355, v360, v363,
        v365, v369, v374, v377, v379, v384, v389, v392, v393, v395, v397, v403, v406, v407, v408, v409,
        v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425,
        v427, v429, v430, v431, v435, v438, v443, v446, v451, v459, v461, v467, v470, v472, v474, v479,
        v482, v483, v485, v492, v494, v495, v497, v499, v505, v510, v513, v515, v520, v523, v524, v529,
        v532, v535, v541, v543, v544, v545, v546, v551, v554, v559, v562, v567, v575, v577, v582, v588,
        v590, v591, v596, v598, v599, v604, v609, v613, v616, v621, v624, v625, v627, v634, v636, v637,
        v642, v648, v650, v651, v656, v658, v659, v664, v666, v667, v672, v674, v675, v680, v682, v687,
        v689, v694, v696, v701, v703, v708, v711, v716, v718, v720, v725, v727, v729, v734, v736, v737,
        v740, v747, v749, v751, v753, v757, v762, v766, v769, v774, v776, v781, v783, v788, v797;
    uint32_t v2, v27, v34, v92, v132, v140, v141, v142, v151, v152, v161, v172, v175, v206, v207, v209,
        v210, v221, v222, v224, v225, v236, v237, v239, v240, v304, v354, v368, v383, v433, v437, v504,
        v514, v536, v629, v710, v719, v728, v741, v742, v791;
    struct s_1421c7200_32 *v3;
    struct s_1421c7200_34 *v5, *v7;
    struct s_1421c7200_36 *v9, *v11;
    struct s_1421c7200_38 *v13, *v15;
    struct s_1421c7200_40 *v17, *v19;
    struct s_1421c7200_43 *v22, *v24;
    struct s_1421c7200_44 *v26;
    struct s_141c86590_16 *v28;
    struct s_1421c7200_45 *v29;
    struct s_1421c7200_46 *v30, *v32;
    struct s_141c86590_16 *v33;
    void *v35, *v40, *v42, *v53, *v55, *v60, *v62, *v75, *v77, *v81, *v83, *v87, *v89, *v97, *v99, *v105,
        *v107, *v113, *v115, *v122, *v124, *v128, *v130, *v133, *v137, *v139, *v147, *v149, *v157, *v159,
        *v166, *v168, *v180, *v182, *v187, *v189, *v214, *v216, *v229, *v231, *v244, *v246, *v256, *v264,
        *v268, *v270, *v276, *v278, *v284, *v286, *v293, *v295, *v300, *v302, *v309, *v311, *v324, *v326,
        *v337, *v339, *v348, *v350, *v359, *v361, *v373, *v375, *v388, *v390, *v402, *v404, *v442, *v444,
        *v450, *v452, *v453, *v458, *v460, *v466, *v468, *v469, *v478, *v480, *v491, *v493, *v501, *v509,
        *v511, *v519, *v521, *v528, *v530, *v540, *v542, *v550, *v552, *v558, *v560, *v566, *v568, *v574,
        *v576, *v581, *v583, *v587, *v589, *v595, *v597, *v603, *v605, *v607, *v612, *v614, *v620, *v623,
        *v633, *v635, *v641, *v643, *v647, *v649, *v655, *v657, *v663, *v665, *v671, *v673, *v679, *v681,
        *v686, *v688, *v693, *v695, *v700, *v702, *v707, *v709, *v715, *v717, *v724, *v726, *v733, *v735,
        *v746, *v748, *v750, *v756, *v758, *v760, *v765, *v767, *v773, *v775, *v780, *v782, *v787, *v789,
        *v796, *v798, *v799, *v800, *v801;
    struct s_1421c7200_47 *v37;
    struct s_1421c7200_49 *v38;
    uint16_t v39, v52, v59, v74, v80, v86, v96, v104, v112, v121, v127, v136, v146, v156, v165, v179,
        v186, v213, v228, v243, v267, v275, v283, v292, v299, v308, v323, v336, v347, v358, v372, v387,
        v401, v441, v449, v457, v465, v477, v490, v508, v518, v527, v539, v549, v557, v565, v573, v580,
        v586, v594, v602, v611, v619, v632, v640, v646, v654, v662, v670, v678, v685, v692, v699, v706,
        v714, v723, v732, v745, v755, v764, v772, v779, v786, v795;
    struct class_1461867f0 *v43;
    struct s_1421c7200_50 *v44;
    struct s_1421c7200_51 *v45, *v47;
    struct class_1461867f0 *v48;
    struct s_1421c7200_52 *v50;
    struct s_1421c7200_54 *v51;
    struct class_1461867f0 *v56;
    struct s_1421c7200_55 *v57;
    struct s_1421c7200_57 *v58;
    struct s_1421c7200_58 *v64;
    struct s_1421c7200_59 *v65, *v67;
    struct s_141c86590_16 *v69;
    struct s_141c86590_16 *v71;
    struct s_1421c7200_62 *v72;
    struct s_1421c7200_64 *v73;
    struct s_1421c7200_65 *v78;
    struct s_1421c7200_67 *v79;
    struct s_1421c7200_68 *v84;
    struct s_1421c7200_70 *v85;
    struct s_141c86590_16 *v91;
    struct s_1421c7200_71 *v94;
    struct s_1421c7200_73 *v95;
    struct class_1461867f0 *v100;
    struct s_1421c7200_74 *v102;
    struct s_1421c7200_76 *v103;
    struct class_1461867f0 *v108;
    struct s_1421c7200_77 *v110;
    struct s_1421c7200_79 *v111;
    struct s_1421c7200_81 *v119;
    struct s_1421c7200_83 *v120;
    struct s_1421c7200_84 *v125;
    struct s_1421c7200_86 *v126;
    struct s_141c86590_16 *v131;
    struct s_1421c7200_87 *v134;
    struct s_1421c7200_89 *v135;
    struct s_1421c7200_90 *v144;
    struct s_1421c7200_92 *v145;
    struct class_1461867f0 *v150;
    struct s_1421c7200_93 *v154;
    struct s_1421c7200_95 *v155;
    struct class_1461867f0 *v160;
    struct s_1421c7200_96 *v163;
    struct s_1421c7200_98 *v164;
    struct s_141c86590_16 *v170;
    struct s_141c86590_16 *v174;
    struct s_1421c7200_103 *v177;
    struct s_1421c7200_105 *v178;
    struct class_1461867f0 *v183;
    struct s_1421c7200_106 *v184;
    struct s_1421c7200_108 *v185;
    struct s_1421c7200_111 *v193, *v195;
    struct s_1421c7200_113 *v197;
    struct s_1421c7200_114 *v198, *v200;
    struct s_1421c7200_117 *v203, *v205;
    struct s_1421c7200_118 *v211;
    struct s_1421c7200_120 *v212;
    struct s_1421c7200_121 *v217;
    struct s_1421c7200_122 *v218, *v220;
    struct s_1421c7200_123 *v226;
    struct s_1421c7200_125 *v227;
    struct s_1421c7200_126 *v232;
    struct s_1421c7200_127 *v233, *v235;
    struct s_1421c7200_128 *v241;
    struct s_1421c7200_130 *v242;
    struct s_1421c7200_131 *v247;
    struct s_1421c7200_132 *v248, *v250;
    struct s_1421c7200_134 *v252, *v254;
    struct s_1421c7200_135 *v255;
    struct class_1461867f0 *v257;
    struct class_1465a8b10 *v259;
    struct s_141c86590_16 *v261;
    struct s_1421c7200_139 *v263;
    struct s_1421c7200_141 *v265;
    struct s_1421c7200_143 *v266;
    struct s_141c86590_16 *v271;
    struct s_1421c7200_144 *v273;
    struct s_1421c7200_146 *v274;
    struct s_1421c7200_147 *v279;
    struct s_1421c7200_148 *v281;
    struct s_1421c7200_150 *v282;
    struct class_1461867f0 *v287;
    struct s_1421c7200_152 *v289;
    struct s_1421c7200_153 *v290;
    struct s_1421c7200_155 *v291;
    struct s_1421c7200_156 *v296;
    struct s_1421c7200_157 *v297;
    struct s_1421c7200_159 *v298;
    struct s_141c86590_16 *v303;
    struct s_1421c7200_160 *v306;
    struct s_1421c7200_162 *v307;
    struct class_1461867f0 *v312;
    struct s_1421c7200_164 *v315, *v317;
    struct s_141c86590_16 *v318;
    struct class_1461867f0 *v319;
    struct s_1421c7200_165 *v321;
    struct s_1421c7200_167 *v322;
    struct class_1461867f0 *v327;
    struct s_1421c7200_169 *v330, *v332;
    struct s_1421c7200_170 *v334;
    struct s_1421c7200_172 *v335;
    struct class_1461867f0 *v340;
    struct s_1421c7200_173 *v341;
    struct s_1421c7200_174 *v342, *v344;
    struct s_1421c7200_175 *v345;
    struct s_1421c7200_177 *v346;
    struct s_141c86590_16 *v352;
    struct s_141c86590_16 *v353;
    struct s_1421c7200_178 *v356;
    struct s_1421c7200_180 *v357;
    struct class_1461867f0 *v362;
    struct s_1421c7200_182 *v364, *v366;
    struct s_141c86590_16 *v367;
    struct s_1421c7200_183 *v370;
    struct s_1421c7200_185 *v371;
    struct class_1461867f0 *v376;
    struct s_1421c7200_187 *v378, *v380;
    struct s_141c86590_16 *v381;
    struct s_141c86590_16 *v382;
    struct s_1421c7200_188 *v385;
    struct s_1421c7200_190 *v386;
    struct class_1461867f0 *v391;
    struct s_1421c7200_192 *v394, *v396;
    struct class_1461867f0 *v398;
    struct s_1421c7200_193 *v399;
    struct s_1421c7200_195 *v400;
    struct s_1421c7200_196 *v405;
    v256_t v426, v428;
    struct s_1421c7200_197 *v432;
    struct class_1461867f0 *v434;
    struct s_141c86590_16 *v436;
    struct s_1421c7200_199 *v439;
    struct s_1421c7200_201 *v440;
    struct class_1461867f0 *v445;
    struct s_1421c7200_202 *v447;
    struct s_1421c7200_204 *v448;
    struct class_1461867f0 *v454;
    struct s_1421c7200_205 *v455;
    struct s_1421c7200_207 *v456;
    struct class_1461867f0 *v462;
    struct s_1421c7200_208 *v463;
    struct s_1421c7200_210 *v464;
    struct s_1421c7200_212 *v471, *v473;
    struct s_1421c7200_213 *v475;
    struct s_1421c7200_215 *v476;
    struct class_1461867f0 *v481;
    struct s_1421c7200_217 *v484, *v486;
    struct class_1461867f0 *v487;
    struct s_1421c7200_218 *v488;
    struct s_1421c7200_220 *v489;
    struct s_1421c7200_222 *v496, *v498;
    struct s_1421c7200_224 *v500;
    struct s_1421c7200_225 *v502;
    struct s_1421c7200_226 *v503;
    struct s_1421c7200_228 *v506;
    struct s_1421c7200_230 *v507;
    struct class_1461867f0 *v512;
    struct s_1421c7200_231 *v516;
    struct s_1421c7200_233 *v517;
    struct class_1461867f0 *v522;
    struct s_1421c7200_234 *v525;
    struct s_1421c7200_236 *v526;
    struct class_1461867f0 *v531;
    struct class_1461867f0 *v533;
    struct s_141c86590_16 *v534;
    struct s_1421c7200_237 *v537;
    struct s_1421c7200_239 *v538;
    struct s_1421c7200_240 *v547;
    struct s_1421c7200_242 *v548;
    struct class_1461867f0 *v553;
    struct s_1421c7200_243 *v555;
    struct s_1421c7200_245 *v556;
    struct class_1461867f0 *v561;
    struct s_1421c7200_246 *v563;
    struct s_1421c7200_248 *v564;
    struct class_1461867f0 *v569;
    struct class_1461867f0 *v570;
    struct s_1421c7200_249 *v571;
    struct s_1421c7200_251 *v572;
    struct s_1421c7200_252 *v578;
    struct s_1421c7200_254 *v579;
    struct s_1421c7200_255 *v584;
    struct s_1421c7200_257 *v585;
    struct s_1421c7200_258 *v592;
    struct s_1421c7200_260 *v593;
    struct s_1421c7200_261 *v600;
    struct s_1421c7200_263 *v601;
    struct class_1461867f0 *v606;
    struct s_1421c7200_264 *v608;
    struct s_1421c7200_266 *v610;
    struct s_141c86590_16 *v615;
    struct s_1421c7200_267 *v617;
    struct s_1421c7200_269 *v618;
    struct class_1461867f0 *v622;
    struct s_1421c7200_271 *v626, *v628;
    struct s_1421c7200_272 *v630;
    struct s_1421c7200_274 *v631;
    struct s_1421c7200_275 *v638;
    struct s_1421c7200_277 *v639;
    struct s_1421c7200_278 *v644;
    struct s_1421c7200_280 *v645;
    struct s_1421c7200_281 *v652;
    struct s_1421c7200_283 *v653;
    struct s_1421c7200_284 *v660;
    struct s_1421c7200_286 *v661;
    struct s_1421c7200_287 *v668;
    struct s_1421c7200_289 *v669;
    struct s_1421c7200_290 *v676;
    struct s_1421c7200_292 *v677;
    struct s_1421c7200_293 *v683;
    struct s_1421c7200_295 *v684;
    struct s_1421c7200_296 *v690;
    struct s_1421c7200_298 *v691;
    struct s_1421c7200_299 *v697;
    struct s_1421c7200_301 *v698;
    struct s_1421c7200_302 *v704;
    struct s_1421c7200_304 *v705;
    struct s_1421c7200_306 *v712;
    struct s_1421c7200_308 *v713;
    struct s_1421c7200_310 *v721;
    struct s_1421c7200_312 *v722;
    struct s_1421c7200_314 *v730;
    struct s_1421c7200_316 *v731;
    uint32_t v738, v790;
    struct s_141c86590_16 *v739;
    struct s_1421c7200_318 *v743;
    struct s_1421c7200_320 *v744;
    struct s_1421c7200_321 *v752;
    struct s_1421c7200_323 *v754;
    struct class_1461867f0 *v759;
    struct s_1421c7200_324 *v761;
    struct s_1421c7200_326 *v763;
    struct class_1461867f0 *v768;
    struct s_1421c7200_327 *v770;
    struct s_1421c7200_329 *v771;
    struct s_1421c7200_330 *v777;
    struct s_1421c7200_332 *v778;
    struct s_1421c7200_333 *v784;
    struct s_1421c7200_335 *v785;
    struct s_1421c7200_336 *v792;
    struct s_1421c7200_337 *v793;
    struct s_1421c7200_339 *v794;
    uint8_t local_d21[113];
    uint64_t local_cb0;
    uint64_t local_ca8;
    uint64_t local_ca0;
    uint64_t local_c98;
    uint64_t local_c90;
    uint64_t local_c88;
    uint64_t local_c80;
    uint8_t local_c78[168];
    uint8_t local_bc8[40];
    uint8_t local_ba0[168];
    uint8_t local_af8[92];
    uint8_t local_a98[16];
    uint64_t local_a88;
    uint64_t local_a80;
    uint8_t local_a78[48];
    uint64_t local_a48;
    uint8_t local_a28[40];
    uint8_t local_9f8[56];
    uint8_t local_9b8[32];
    uint8_t local_998[32];
    uint8_t local_978[32];
    uint8_t local_958[32];
    uint8_t local_938[32];
    uint8_t local_918[32];
    uint8_t local_8f8[32];
    uint8_t local_8d8[32];
    uint8_t local_8b8[32];
    uint8_t local_898[32];
    uint8_t local_878[32];
    uint8_t local_858[32];
    uint8_t local_838[32];
    uint8_t local_818[32];
    uint8_t local_7f8[32];
    uint8_t local_7d8[32];
    uint8_t local_7b8[32];
    uint8_t local_798[32];
    uint8_t local_778[32];
    uint8_t local_758[32];
    uint8_t local_738[32];
    uint8_t local_718[32];
    uint8_t local_6f8[32];
    uint8_t local_6d8[32];
    uint8_t local_6b8[32];
    uint8_t local_698[32];
    uint8_t local_678[32];
    uint8_t local_658[32];
    uint8_t local_638[32];
    uint8_t local_618[32];
    uint8_t local_5f8[32];
    uint8_t local_5d8[32];
    uint8_t local_5b8[32];
    uint8_t local_598[32];
    uint8_t local_578[32];
    uint8_t local_558[32];
    uint8_t local_538[32];
    uint8_t local_518[32];
    uint8_t local_4f8[32];
    uint8_t local_4d8[32];
    uint8_t local_4b8[32];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[32];
    uint8_t local_438[32];
    uint8_t local_418[32];
    uint8_t local_3f8[32];
    uint8_t local_3d8[16];
    uint8_t local_3b8[32];
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint8_t local_318[32];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[32];
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[296];
    uint8_t local_a8[96];

    sub_1401416f0(this);
    this->f0x6b4_32 = 0;
    this->f0x121_8 = this->f0x121_8 | 0xc0;
    this->f0x58_32 = 4;
    sub_140141730(((struct s_140141730_0 *)(this)));
    sub_1458b98a0(2);
    sub_145866390(254);
    this->f0x5e0_32 = this->f0x44c_32;
    sub_14588a7a0(((struct s_140141730_0 *)(this)));
    *(uint128_t *)local_a98 = 0;
    this->sub_1421cd240(((uint64_t)(local_a98)));
    v1 = *(uint64_u *)&local_a98[8];
    *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[56] = 2;
    *(uint64_u *)&local_1f8[80] = 17;
    *(uint64_u *)&local_1f8[224] = 7;
    *(uint64_u *)&local_1f8[288] = 4;
    sub_142e1c6f0(v1, ((struct s_142e1c6f0_1 *)(local_1f8)));
    this->f0x5bc_32 = this->f0x3c_32;
    *(ptr_u *)local_218 = local_c78;
    *(ptr_u *)&local_218[8] = (void *)sub_1421d0420;
    *(ptr_u *)&local_218[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_c78 = this;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    sub_141c86590(local_218, 0x30303d89, 0);
    v2 = this->f0x3c_32;
    v3 = ((struct s_1421c7200_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v2 - 1) << 3))));
    v3->f0xd8_32 = v3->f0xd8_32 | 0x2000000;
    v3->f0xe0_8 = 2;
    this->f0x5b0_32 = v2;
    sub_141d07dd0(((struct s_140141730_0 *)(this)), 0xe80a2a6c);
    *(ptr_u *)local_238 = local_c78;
    *(ptr_u *)&local_238[8] = (void *)sub_1421d0440;
    *(ptr_u *)&local_238[16] = (void *)sub_140004380;
    *(ptr_u *)&local_238[24] = (void *)sub_140004380;
    sub_141c86590(local_238, 0x974dfc02, 0);
    sub_145b813c0();
    *(ptr_u *)local_258 = local_c78;
    *(ptr_u *)&local_258[8] = (void *)sub_1421d0450;
    *(ptr_u *)&local_258[16] = (void *)sub_140004380;
    *(ptr_u *)&local_258[24] = (void *)sub_140004380;
    sub_141c86590(local_258, 0x45192525, 0);
    v4 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v5 = ((struct s_1401457e0_40 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        v6 = v5->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v7 = (struct s_1421c7200_34 *)sub_144f97130(104);
    if (v7 != NULL) {
        v7->f0x50_64 = (uint64_t)sub_1421d0460;
        v7->f0x58_64 = (uint64_t)sub_140004380;
        v7->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4 = v7;
    *(ptr_u *)local_278 = local_c78;
    *(ptr_u *)&local_278[8] = (void *)sub_1421d0490;
    *(ptr_u *)&local_278[16] = (void *)sub_140004380;
    *(ptr_u *)&local_278[24] = (void *)sub_140004380;
    sub_141c86590(local_278, 0xf8983495, 0);
    v8 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v9 = ((struct s_1401457e0_40 *)(*(ptr_u *)v8));
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_1421c7200_36 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_1421d04a0;
        v11->f0x58_64 = (uint64_t)sub_140004380;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    sub_1421d04c0(this);
    sub_142f70990();
    *(ptr_u *)local_298 = local_c78;
    *(ptr_u *)&local_298[8] = (void *)sub_1421d0aa0;
    *(ptr_u *)&local_298[16] = (void *)sub_140004380;
    *(ptr_u *)&local_298[24] = (void *)sub_140004380;
    sub_141c86590(local_298, 0x2a352f7c, 0);
    v12 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v13 = ((struct s_1401457e0_40 *)(*(ptr_u *)v12));
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_1421c7200_38 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_1421d0ab0;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    *(ptr_u *)local_2b8 = local_c78;
    *(ptr_u *)&local_2b8[8] = (void *)sub_140547ab0;
    *(ptr_u *)&local_2b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
    sub_141c86590(local_2b8, 0xbc593f09, 0);
    v16 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v17 = ((struct s_1401457e0_40 *)(*(ptr_u *)v16));
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_1421c7200_40 *)sub_144f97130(104);
    if (__builtin_expect(!!(v19 != NULL), 1)) {
        v19->f0x50_64 = (uint64_t)sub_1421d0ac0;
        v19->f0x58_64 = (uint64_t)sub_145955790;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    v20 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v20 = *(uint32_u *)v20 | 0x80000;
    *(ptr_u *)local_2d8 = local_c78;
    *(ptr_u *)&local_2d8[8] = (void *)sub_1421d0ad0;
    *(ptr_u *)&local_2d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
    sub_141c86590(local_2d8, 0xf0c7588d, 0);
    v21 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v22 = ((struct s_1401457e0_40 *)(*(ptr_u *)v21));
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_1421c7200_43 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_1421d0ae0;
        v24->f0x58_64 = (uint64_t)sub_145955790;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    v25 = sub_1423634c0();
    *(uint64_u *)local_1f8 = v25;
    sub_142e1d060(((struct s_142e1d060_0 *)(local_1f8)));
    *(v256_u *)&local_9f8[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_9f8 = v256(0, 0, 0, 0);
    sub_14279f9d0(v25, ((struct s_14279f9d0_1 *)(local_9f8)));
    v26 = ((struct s_140145360_1 *)(*(ptr_u *)local_9f8));
    if (v26->f0x80_64 != (uint64_t)this) {
        v27 = 0xffffffff;
    } else {
        v27 = v26->f0x88_32;
    }
    this->f0x69c_32 = v27;
    sub_142e03e50();
    *(ptr_u *)local_2f8 = local_c78;
    *(ptr_u *)&local_2f8[8] = (void *)sub_1421d0af0;
    *(ptr_u *)&local_2f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2f8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[105] = ((uint64_u)(sub_141c86590(local_2f8, 0xce63487, 0)));
    sub_141704df0(1);
    *(ptr_u *)local_318 = local_c78;
    *(ptr_u *)&local_318[8] = (void *)sub_1421d0b10;
    *(ptr_u *)&local_318[16] = (void *)sub_145955790;
    *(ptr_u *)&local_318[24] = (void *)sub_140004380;
    v28 = (struct s_141c86590_16 *)sub_141c86590(local_318, 0x47d691de, 0);
    v29 = ((struct s_1421c7200_45 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v29->f0xd8_32 = (v29->f0xd8_32 & 0xffffbbff) | 0x400;
    v30 = (struct s_1421c7200_46 *)v29->f0xe8_64;
    if (v30 != NULL) {
        v31 = v30->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 104);
    }
    v32 = (struct s_1421c7200_46 *)sub_144f97130(104);
    if (v32 != NULL) {
        v32->f0x50_64 = (uint64_t)sub_1421d0b20;
        v32->f0x58_64 = (uint64_t)sub_140004380;
        v32->f0x60_64 = (uint64_t)sub_140004380;
    }
    v29->f0xe8_64 = (uint64_t)v32;
    *(ptr_u *)local_338 = local_c78;
    *(ptr_u *)&local_338[8] = (void *)sub_141071c30;
    *(ptr_u *)&local_338[16] = (void *)sub_145955790;
    *(ptr_u *)&local_338[24] = (void *)sub_140004380;
    v33 = (struct s_141c86590_16 *)sub_141c86590(local_338, 0x9b48c35d, 0);
    v34 = this->f0x3c_32;
    *(ptr_u *)&local_d21[33] = v33;
    v35 = (void *)this->f0x40_64;
    *(ptr_u *)&local_d21[1] = this;
    v36 = v34 - 1;
    v37 = ((struct s_1421c7200_47 *)(*(ptr_u *)(((char *)(v35)) + (v36 << 3))));
    v38 = (struct s_1421c7200_49 *)sub_144f2e340(((void *)(*(uint64_u *)(v37->f0x80_64 + 32))), v37->f0x88_32);
    v39 = v38->f0xf08_16;
    v40 = (void *)v38->f0xf00_64;
    if (v39 != v38->f0xf0a_16) {
        v41 = v39;
        v42 = v40;
        v43 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v42 = (void *)sub_144d9c140(8, ((uint64_t)v39 << 3) + 32);
        if (v39 != 0) {
            memcpy(v42, v40, (uint32_t)v39 << 3);
        }
        v43 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        v38->f0xf0a_16 = v39 + 4;
        v38->f0xf00_64 = (uint64_t)v42;
        v41 = v38->f0xf08_16;
        v36 = v43->f0x3c_32 - 1;
    }
    v38->f0xf08_16 = v41 + 1;
    *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v41 << 3)) = v28;
    v37->f0xf6_8 = 1;
    v44 = ((struct s_1421c7200_50 *)(*(ptr_u *)(v43->f0x40_64 + (v36 << 3))));
    v44->f0xd8_32 = (v44->f0xd8_32 & 0xffffbbff) | 0x400;
    v45 = (struct s_1421c7200_51 *)v44->f0xe8_64;
    if (v45 != NULL) {
        v46 = v45->f0x60_64;
        if (v46 != 0) {
            ((fn_t)v46)(((uint64_t)v45 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 104);
    }
    v47 = (struct s_1421c7200_51 *)sub_144f97130(104);
    if (v47 != NULL) {
        v47->f0x50_64 = (uint64_t)sub_1421d0b40;
        v47->f0x58_64 = (uint64_t)sub_140004380;
        v47->f0x60_64 = (uint64_t)sub_140004380;
    }
    v44->f0xe8_64 = (uint64_t)v47;
    *(ptr_u *)local_358 = local_c78;
    *(ptr_u *)&local_358[8] = (void *)sub_1421d0b50;
    *(ptr_u *)&local_358[16] = (void *)sub_145955790;
    *(ptr_u *)&local_358[24] = (void *)sub_140004380;
    sub_141c86590(local_358, 0xbed23d4c, 0);
    v48 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    v49 = v48->f0x3c_32 - 1;
    v50 = ((struct s_1421c7200_52 *)(*(ptr_u *)(v48->f0x40_64 + (v49 << 3))));
    v51 = (struct s_1421c7200_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v50->f0x80_64 + 32))), v50->f0x88_32);
    v52 = v51->f0xf08_16;
    v53 = (void *)v51->f0xf00_64;
    if (v52 != v51->f0xf0a_16) {
        v54 = v52;
        v55 = v53;
        v56 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v55 = (void *)sub_144d9c140(8, ((uint64_t)v52 << 3) + 32);
        if (v52 != 0) {
            memcpy(v55, v53, (uint32_t)v52 << 3);
        }
        if (v53 != NULL) {
            sub_144d9c130(((uint64_t)(v53)));
        }
        v51->f0xf0a_16 = v52 + 4;
        v56 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v51->f0xf00_64 = (uint64_t)v55;
        v54 = v51->f0xf08_16;
        v49 = v56->f0x3c_32 - 1;
    }
    v51->f0xf08_16 = v54 + 1;
    *(ptr_u *)(((char *)(v55)) + ((uint64_t)(uint16_t)v54 << 3)) = v28;
    v50->f0xf6_8 = 1;
    v57 = ((struct s_1421c7200_55 *)(*(ptr_u *)(v56->f0x40_64 + (v49 << 3))));
    v58 = (struct s_1421c7200_57 *)sub_144f2e340(((void *)(*(uint64_u *)(v57->f0x80_64 + 32))), v57->f0x88_32);
    v59 = v58->f0xf08_16;
    v60 = (void *)v58->f0xf00_64;
    if (v59 != v58->f0xf0a_16) {
        v61 = v59;
        v62 = v60;
    } else {
        v62 = (void *)sub_144d9c140(8, ((uint64_t)v59 << 3) + 32);
        if (v59 != 0) {
            memcpy(v62, v60, (uint32_t)v59 << 3);
        }
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
        v58->f0xf0a_16 = v59 + 4;
        v58->f0xf00_64 = (uint64_t)v62;
        v61 = v58->f0xf08_16;
        v49 = v56->f0x3c_32 - 1;
    }
    v63 = *(uint64_u *)&local_d21[33];
    v58->f0xf08_16 = v61 + 1;
    *(uint64_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v61 << 3)) = v63;
    v57->f0xf6_8 = 1;
    v64 = ((struct s_1421c7200_58 *)(*(ptr_u *)(v56->f0x40_64 + (v49 << 3))));
    v64->f0xd8_32 = (v64->f0xd8_32 & 0xffffbbff) | 0x400;
    v65 = (struct s_1421c7200_59 *)v64->f0xe8_64;
    if (v65 != NULL) {
        v66 = v65->f0x60_64;
        if (v66 != 0) {
            ((fn_t)v66)(((uint64_t)v65 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 104);
    }
    v67 = (struct s_1421c7200_59 *)sub_144f97130(104);
    if (v67 != NULL) {
        v67->f0x50_64 = (uint64_t)sub_1421d0b60;
        v67->f0x58_64 = (uint64_t)sub_140004380;
        v67->f0x60_64 = (uint64_t)sub_140004380;
    }
    v64->f0xe8_64 = (uint64_t)v67;
    *(ptr_u *)local_378 = local_c78;
    *(ptr_u *)&local_378[8] = (void *)sub_1405dca90;
    *(ptr_u *)&local_378[16] = (void *)sub_145955790;
    *(ptr_u *)&local_378[24] = (void *)sub_140004380;
    sub_141c86590(local_378, 0x99d0e400, 0);
    sub_141704df0(1);
    *(ptr_u *)local_398 = local_c78;
    *(ptr_u *)&local_398[8] = (void *)sub_1421d0b70;
    *(ptr_u *)&local_398[16] = (void *)sub_140004380;
    *(ptr_u *)&local_398[24] = (void *)sub_140004380;
    sub_141c86590(local_398, 0x3d7bcff3, 0);
    v68 = *(uint64_u *)(v56->f0x40_64 + ((uint64_t)(v56->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v68 = (*(uint32_u *)v68 & 0xffffbbff) | 0x400;
    sub_141704df0(1);
    *(ptr_u *)local_3b8 = local_c78;
    *(ptr_u *)&local_3b8[8] = (void *)sub_1403ad880;
    *(ptr_u *)&local_3b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3b8[24] = (void *)sub_140004380;
    v69 = (struct s_141c86590_16 *)sub_141c86590(local_3b8, 0xb0c94956, 0);
    v70 = *(uint64_u *)(v56->f0x40_64 + ((uint64_t)(v56->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v70 = *(uint32_u *)v70 & 0xffffbfff;
    sub_141704df0(1);
    *(uint64_u *)local_3d8 = 0x100000003;
    *(ptr_u *)&local_3d8[8] = v69;
    local_a48 = 3;
    sub_142d72e30(((struct s_140001550_33 *)(local_3d8)), ((struct s_140001550_33 *)(&local_a48)));
    v56->f0x6a4_32 = v56->f0x3c_32;
    *(ptr_u *)local_3f8 = local_c78;
    *(ptr_u *)&local_3f8[8] = (void *)sub_1412b68c0;
    *(ptr_u *)&local_3f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3f8[24] = (void *)sub_140004380;
    v71 = (struct s_141c86590_16 *)sub_141c86590(local_3f8, 0xc4c76477, 0);
    sub_141704df0(1);
    *(ptr_u *)local_418 = local_c78;
    *(ptr_u *)&local_418[8] = (void *)sub_1421d0b80;
    *(ptr_u *)&local_418[16] = (void *)sub_140004380;
    *(ptr_u *)&local_418[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[33] = ((uint64_u)(sub_141c86590(local_418, 0x5291daf2, 0)));
    v72 = ((struct s_1421c7200_62 *)(*(ptr_u *)(v56->f0x40_64 + ((uint64_t)(v56->f0x3c_32 - 1) << 3))));
    v73 = (struct s_1421c7200_64 *)sub_144f2e340(((void *)(*(uint64_u *)(v72->f0x80_64 + 32))), v72->f0x88_32);
    v74 = v73->f0xf08_16;
    v75 = (void *)v73->f0xf00_64;
    if (v74 != v73->f0xf0a_16) {
        v76 = v74;
        v77 = v75;
    } else {
        v77 = (void *)sub_144d9c140(8, ((uint64_t)v74 << 3) + 32);
        if (v74 != 0) {
            memcpy(v77, v75, (uint32_t)v74 << 3);
        }
        if (v75 != NULL) {
            sub_144d9c130(((uint64_t)(v75)));
        }
        v73->f0xf0a_16 = v74 + 4;
        v73->f0xf00_64 = (uint64_t)v77;
        v76 = v73->f0xf08_16;
    }
    v73->f0xf08_16 = v76 + 1;
    *(ptr_u *)(((char *)(v77)) + ((uint64_t)(uint16_t)v76 << 3)) = v71;
    v72->f0xf6_8 = 1;
    sub_141704df0(1);
    *(ptr_u *)local_438 = local_c78;
    *(ptr_u *)&local_438[8] = (void *)sub_141222cd0;
    *(ptr_u *)&local_438[16] = (void *)sub_145955790;
    *(ptr_u *)&local_438[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[17] = ((uint64_u)(sub_141c86590(local_438, 0x73df0518, 0)));
    v78 = ((struct s_1421c7200_65 *)(*(ptr_u *)(v56->f0x40_64 + ((uint64_t)(v56->f0x3c_32 - 1) << 3))));
    v79 = (struct s_1421c7200_67 *)sub_144f2e340(((void *)(*(uint64_u *)(v78->f0x80_64 + 32))), v78->f0x88_32);
    v80 = v79->f0xf08_16;
    v81 = (void *)v79->f0xf00_64;
    if (v80 != v79->f0xf0a_16) {
        v82 = v80;
        v83 = v81;
    } else {
        v83 = (void *)sub_144d9c140(8, ((uint64_t)v80 << 3) + 32);
        if (v80 != 0) {
            memcpy(v83, v81, (uint32_t)v80 << 3);
        }
        if (v81 != NULL) {
            sub_144d9c130(((uint64_t)(v81)));
        }
        v79->f0xf0a_16 = v80 + 4;
        v79->f0xf00_64 = (uint64_t)v83;
        v82 = v79->f0xf08_16;
    }
    *(ptr_u *)&local_d21[25] = v71;
    v79->f0xf08_16 = v82 + 1;
    *(ptr_u *)(((char *)(v83)) + ((uint64_t)(uint16_t)v82 << 3)) = v71;
    v78->f0xf6_8 = 1;
    sub_141704df0(1);
    *(ptr_u *)local_458 = local_c78;
    *(ptr_u *)&local_458[8] = (void *)sub_1421d0ba0;
    *(ptr_u *)&local_458[16] = (void *)sub_140004380;
    *(ptr_u *)&local_458[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[49] = ((uint64_u)(sub_141c86590(local_458, 0xda64b1cb, 0)));
    v84 = ((struct s_1421c7200_68 *)(*(ptr_u *)(v56->f0x40_64 + ((uint64_t)(v56->f0x3c_32 - 1) << 3))));
    v85 = (struct s_1421c7200_70 *)sub_144f2e340(((void *)(*(uint64_u *)(v84->f0x80_64 + 32))), v84->f0x88_32);
    v86 = v85->f0xf08_16;
    v87 = (void *)v85->f0xf00_64;
    if (v86 != v85->f0xf0a_16) {
        v88 = v86;
        v89 = v87;
    } else {
        v89 = (void *)sub_144d9c140(8, ((uint64_t)v86 << 3) + 32);
        if (v86 != 0) {
            memcpy(v89, v87, (uint32_t)v86 << 3);
        }
        if (v87 != NULL) {
            sub_144d9c130(((uint64_t)(v87)));
        }
        v85->f0xf0a_16 = v86 + 4;
        v85->f0xf00_64 = (uint64_t)v89;
        v88 = v85->f0xf08_16;
    }
    v90 = *(uint64_u *)&local_d21[25];
    v85->f0xf08_16 = v88 + 1;
    *(uint64_u *)(((char *)(v89)) + ((uint64_t)(uint16_t)v88 << 3)) = v90;
    v84->f0xf6_8 = 1;
    sub_141704df0(1);
    *(ptr_u *)local_478 = local_c78;
    *(ptr_u *)&local_478[8] = (void *)sub_141472910;
    *(ptr_u *)&local_478[16] = (void *)sub_145955790;
    *(ptr_u *)&local_478[24] = (void *)sub_140004380;
    v91 = (struct s_141c86590_16 *)sub_141c86590(local_478, 0x770c36fd, 0);
    v92 = v56->f0x3c_32;
    *(ptr_u *)&local_d21[9] = v91;
    v93 = v92 - 1;
    v94 = ((struct s_1421c7200_71 *)(*(ptr_u *)(v56->f0x40_64 + (v93 << 3))));
    v95 = (struct s_1421c7200_73 *)sub_144f2e340(((void *)(*(uint64_u *)(v94->f0x80_64 + 32))), v94->f0x88_32);
    v96 = v95->f0xf08_16;
    v97 = (void *)v95->f0xf00_64;
    if (v96 != v95->f0xf0a_16) {
        v98 = v96;
        v99 = v97;
        v100 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v99 = (void *)sub_144d9c140(8, ((uint64_t)v96 << 3) + 32);
        if (v96 != 0) {
            memcpy(v99, v97, (uint32_t)v96 << 3);
        }
        if (v97 != NULL) {
            sub_144d9c130(((uint64_t)(v97)));
        }
        v100 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v95->f0xf0a_16 = v96 + 4;
        v95->f0xf00_64 = (uint64_t)v99;
        v98 = v95->f0xf08_16;
        v93 = v100->f0x3c_32 - 1;
    }
    v101 = *(uint64_u *)&local_d21[33];
    v95->f0xf08_16 = v98 + 1;
    *(uint64_u *)(((char *)(v99)) + ((uint64_t)(uint16_t)v98 << 3)) = v101;
    v94->f0xf6_8 = 1;
    v102 = ((struct s_1421c7200_74 *)(*(ptr_u *)(v100->f0x40_64 + (v93 << 3))));
    v103 = (struct s_1421c7200_76 *)sub_144f2e340(((void *)(*(uint64_u *)(v102->f0x80_64 + 32))), v102->f0x88_32);
    v104 = v103->f0xf08_16;
    v105 = (void *)v103->f0xf00_64;
    if (v104 != v103->f0xf0a_16) {
        v106 = v104;
        v107 = v105;
        v108 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v107 = (void *)sub_144d9c140(8, ((uint64_t)v104 << 3) + 32);
        if (v104 != 0) {
            memcpy(v107, v105, (uint32_t)v104 << 3);
        }
        if (v105 != NULL) {
            sub_144d9c130(((uint64_t)(v105)));
        }
        v108 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v103->f0xf0a_16 = v104 + 4;
        v103->f0xf00_64 = (uint64_t)v107;
        v106 = v103->f0xf08_16;
        v93 = v108->f0x3c_32 - 1;
    }
    v109 = *(uint64_u *)&local_d21[17];
    v103->f0xf08_16 = v106 + 1;
    *(uint64_u *)(((char *)(v107)) + ((uint64_t)(uint16_t)v106 << 3)) = v109;
    v102->f0xf6_8 = 1;
    v110 = ((struct s_1421c7200_77 *)(*(ptr_u *)(v108->f0x40_64 + (v93 << 3))));
    v111 = (struct s_1421c7200_79 *)sub_144f2e340(((void *)(*(uint64_u *)(v110->f0x80_64 + 32))), v110->f0x88_32);
    v112 = v111->f0xf08_16;
    v113 = (void *)v111->f0xf00_64;
    if (v112 != v111->f0xf0a_16) {
        v114 = v112;
        v115 = v113;
    } else {
        v115 = (void *)sub_144d9c140(8, ((uint64_t)v112 << 3) + 32);
        if (v112 != 0) {
            memcpy(v115, v113, (uint32_t)v112 << 3);
        }
        if (v113 != NULL) {
            sub_144d9c130(((uint64_t)(v113)));
        }
        v111->f0xf0a_16 = v112 + 4;
        v111->f0xf00_64 = (uint64_t)v115;
        v114 = v111->f0xf08_16;
    }
    v116 = *(uint64_u *)&local_d21[49];
    v117 = *(uint64_u *)&local_d21[9];
    v111->f0xf08_16 = v114 + 1;
    *(uint64_u *)(((char *)(v115)) + ((uint64_t)(uint16_t)v114 << 3)) = v116;
    v110->f0xf6_8 = 1;
    sub_141704df0(1);
    v108->f0x684_32 = v108->f0x3c_32;
    *(ptr_u *)local_498 = local_c78;
    *(ptr_u *)&local_498[8] = (void *)sub_1421d0bd0;
    *(ptr_u *)&local_498[16] = (void *)sub_140004380;
    *(ptr_u *)&local_498[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[97] = ((uint64_u)(sub_141c86590(local_498, 0x84b6a2e1, 0)));
    sub_141704df0(1);
    v118 = *(uint64_u *)(v108->f0x40_64 + ((uint64_t)(v108->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v118 = *(uint32_u *)v118 | 0x400000;
    *(ptr_u *)local_4b8 = local_c78;
    *(ptr_u *)&local_4b8[8] = (void *)sub_14002c7e0;
    *(ptr_u *)&local_4b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4b8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[89] = ((uint64_u)(sub_141c86590(local_4b8, 0xbdd3a1ec, 0)));
    sub_141704df0(1);
    *(ptr_u *)local_4d8 = local_c78;
    *(ptr_u *)&local_4d8[8] = (void *)sub_140a0e7a0;
    *(ptr_u *)&local_4d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4d8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[17] = ((uint64_u)(sub_141c86590(local_4d8, 0x4bfaf76, 0)));
    v119 = ((struct s_1421c7200_81 *)(*(ptr_u *)(v108->f0x40_64 + ((uint64_t)(v108->f0x3c_32 - 1) << 3))));
    v120 = (struct s_1421c7200_83 *)sub_144f2e340(((void *)(*(uint64_u *)(v119->f0x80_64 + 32))), v119->f0x88_32);
    v121 = v120->f0xf08_16;
    v122 = (void *)v120->f0xf00_64;
    if (v121 != v120->f0xf0a_16) {
        v123 = v121;
        v124 = v122;
    } else {
        v124 = (void *)sub_144d9c140(8, ((uint64_t)v121 << 3) + 32);
        if (v121 != 0) {
            memcpy(v124, v122, (uint32_t)v121 << 3);
        }
        if (v122 != NULL) {
            sub_144d9c130(((uint64_t)(v122)));
        }
        v120->f0xf0a_16 = v121 + 4;
        v120->f0xf00_64 = (uint64_t)v124;
        v123 = v120->f0xf08_16;
    }
    v120->f0xf08_16 = v123 + 1;
    *(uint64_u *)(((char *)(v124)) + ((uint64_t)(uint16_t)v123 << 3)) = v117;
    v119->f0xf6_8 = 1;
    *(ptr_u *)local_4f8 = local_c78;
    *(ptr_u *)&local_4f8[8] = (void *)sub_1403ad9a0;
    *(ptr_u *)&local_4f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4f8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[49] = ((uint64_u)(sub_141c86590(local_4f8, 0x8a82b5f1, 0)));
    v125 = ((struct s_1421c7200_84 *)(*(ptr_u *)(v108->f0x40_64 + ((uint64_t)(v108->f0x3c_32 - 1) << 3))));
    v126 = (struct s_1421c7200_86 *)sub_144f2e340(((void *)(*(uint64_u *)(v125->f0x80_64 + 32))), v125->f0x88_32);
    v127 = v126->f0xf08_16;
    v128 = (void *)v126->f0xf00_64;
    if (v127 != v126->f0xf0a_16) {
        v129 = v127;
        v130 = v128;
    } else {
        v130 = (void *)sub_144d9c140(8, ((uint64_t)v127 << 3) + 32);
        if (v127 != 0) {
            memcpy(v130, v128, (uint32_t)v127 << 3);
        }
        if (v128 != NULL) {
            sub_144d9c130(((uint64_t)(v128)));
        }
        v126->f0xf0a_16 = v127 + 4;
        v126->f0xf00_64 = (uint64_t)v130;
        v129 = v126->f0xf08_16;
    }
    v126->f0xf08_16 = v129 + 1;
    *(uint64_u *)(((char *)(v130)) + ((uint64_t)(uint16_t)v129 << 3)) = v117;
    v125->f0xf6_8 = 1;
    *(ptr_u *)local_518 = local_c78;
    *(ptr_u *)&local_518[8] = (void *)sub_1403ad8a0;
    *(ptr_u *)&local_518[16] = (void *)sub_145955790;
    *(ptr_u *)&local_518[24] = (void *)sub_140004380;
    v131 = (struct s_141c86590_16 *)sub_141c86590(local_518, 0x5bc65ef3, 0);
    v132 = v108->f0x3c_32;
    v133 = (void *)v108->f0x40_64;
    *(ptr_u *)&local_d21[57] = v131;
    v134 = ((struct s_1421c7200_87 *)(*(ptr_u *)(((char *)(v133)) + ((uint64_t)(v132 - 1) << 3))));
    v135 = (struct s_1421c7200_89 *)sub_144f2e340(((void *)(*(uint64_u *)(v134->f0x80_64 + 32))), v134->f0x88_32);
    v136 = v135->f0xf08_16;
    v137 = (void *)v135->f0xf00_64;
    if (v136 != v135->f0xf0a_16) {
        v138 = v136;
        v139 = v137;
        v140 = v132;
    } else {
        v139 = (void *)sub_144d9c140(8, ((uint64_t)v136 << 3) + 32);
        if (v136 != 0) {
            memcpy(v139, v137, (uint32_t)v136 << 3);
        }
        if (v137 != NULL) {
            sub_144d9c130(((uint64_t)(v137)));
        }
        v135->f0xf0a_16 = v136 + 4;
        v135->f0xf00_64 = (uint64_t)v139;
        v138 = v135->f0xf08_16;
        v140 = v108->f0x3c_32;
    }
    v135->f0xf08_16 = v138 + 1;
    *(uint64_u *)(((char *)(v139)) + ((uint64_t)(uint16_t)v138 << 3)) = v117;
    v134->f0xf6_8 = 1;
    v141 = v108->f0x650_32;
    v108->f0x650_32 = v141 + 1;
    *(uint32_u *)(((char *)((void *)v108)) + ((uint64_t)v141 << 2) + 1620) = v140;
    *(ptr_u *)local_538 = local_c78;
    *(ptr_u *)&local_538[8] = (void *)sub_140de2440;
    *(ptr_u *)&local_538[16] = (void *)sub_145955790;
    *(ptr_u *)&local_538[24] = (void *)sub_140004380;
    sub_141c86590(local_538, 0x589ec77, 0);
    v142 = v108->f0x3c_32;
    v143 = v142 - 1;
    v144 = ((struct s_1421c7200_90 *)(*(ptr_u *)(v108->f0x40_64 + (v143 << 3))));
    v145 = (struct s_1421c7200_92 *)sub_144f2e340(((void *)(*(uint64_u *)(v144->f0x80_64 + 32))), v144->f0x88_32);
    v146 = v145->f0xf08_16;
    v147 = (void *)v145->f0xf00_64;
    if (v146 != v145->f0xf0a_16) {
        v148 = v146;
        v149 = v147;
        v150 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v151 = v142;
    } else {
        v149 = (void *)sub_144d9c140(8, ((uint64_t)v146 << 3) + 32);
        if (v146 != 0) {
            memcpy(v149, v147, (uint32_t)v146 << 3);
        }
        if (v147 != NULL) {
            sub_144d9c130(((uint64_t)(v147)));
        }
        v150 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v145->f0xf0a_16 = v146 + 4;
        v145->f0xf00_64 = (uint64_t)v149;
        v152 = v150->f0x3c_32;
        v148 = v145->f0xf08_16;
        v143 = v152 - 1;
        v151 = v152;
    }
    v153 = *(uint64_u *)&local_d21[17];
    v145->f0xf08_16 = v148 + 1;
    *(uint64_u *)(((char *)(v149)) + ((uint64_t)(uint16_t)v148 << 3)) = v153;
    v144->f0xf6_8 = 1;
    v154 = ((struct s_1421c7200_93 *)(*(ptr_u *)(v150->f0x40_64 + (v143 << 3))));
    v155 = (struct s_1421c7200_95 *)sub_144f2e340(((void *)(*(uint64_u *)(v154->f0x80_64 + 32))), v154->f0x88_32);
    v156 = v155->f0xf08_16;
    v157 = (void *)v155->f0xf00_64;
    if (v156 != v155->f0xf0a_16) {
        v158 = v156;
        v159 = v157;
        v160 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v159 = (void *)sub_144d9c140(8, ((uint64_t)v156 << 3) + 32);
        if (v156 != 0) {
            memcpy(v159, v157, (uint32_t)v156 << 3);
        }
        if (v157 != NULL) {
            sub_144d9c130(((uint64_t)(v157)));
        }
        v160 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v155->f0xf0a_16 = v156 + 4;
        v155->f0xf00_64 = (uint64_t)v159;
        v161 = v160->f0x3c_32;
        v158 = v155->f0xf08_16;
        v143 = v161 - 1;
        v151 = v161;
    }
    v162 = *(uint64_u *)&local_d21[49];
    v155->f0xf08_16 = v158 + 1;
    *(uint64_u *)(((char *)(v159)) + ((uint64_t)(uint16_t)v158 << 3)) = v162;
    v154->f0xf6_8 = 1;
    v163 = ((struct s_1421c7200_96 *)(*(ptr_u *)(v160->f0x40_64 + (v143 << 3))));
    v164 = (struct s_1421c7200_98 *)sub_144f2e340(((void *)(*(uint64_u *)(v163->f0x80_64 + 32))), v163->f0x88_32);
    v165 = v164->f0xf08_16;
    v166 = (void *)v164->f0xf00_64;
    if (v165 != v164->f0xf0a_16) {
        v167 = v165;
        v168 = v166;
    } else {
        v168 = (void *)sub_144d9c140(8, ((uint64_t)v165 << 3) + 32);
        if (v165 != 0) {
            memcpy(v168, v166, (uint32_t)v165 << 3);
        }
        if (v166 != NULL) {
            sub_144d9c130(((uint64_t)(v166)));
        }
        v164->f0xf0a_16 = v165 + 4;
        v164->f0xf00_64 = (uint64_t)v168;
        v167 = v164->f0xf08_16;
        v151 = v160->f0x3c_32;
    }
    v169 = *(uint64_u *)&local_d21[57];
    v164->f0xf08_16 = v167 + 1;
    *(uint64_u *)(((char *)(v168)) + ((uint64_t)(uint16_t)v167 << 3)) = v169;
    v163->f0xf6_8 = 1;
    v160->f0x6a8_32 = v151;
    *(ptr_u *)local_558 = local_c78;
    *(ptr_u *)&local_558[8] = (void *)sub_140073ea0;
    *(ptr_u *)&local_558[16] = (void *)sub_145955790;
    *(ptr_u *)&local_558[24] = (void *)sub_140004380;
    v170 = (struct s_141c86590_16 *)sub_141c86590(local_558, 0x3103b2a8, 0);
    v171 = *(uint64_u *)(v160->f0x40_64 + ((uint64_t)(v160->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v171 = *(uint32_u *)v171 & 0xffffbfff;
    sub_141704df0(0);
    v172 = v160->f0x3c_32;
    *(uint8_t *)(*(uint64_u *)(v160->f0x40_64 + ((uint64_t)(v172 - 1) << 3)) + 244) = 4;
    v160->f0x6ac_32 = v172;
    *(ptr_u *)local_578 = local_c78;
    *(ptr_u *)&local_578[8] = (void *)sub_140096230;
    *(ptr_u *)&local_578[16] = (void *)sub_145955790;
    *(ptr_u *)&local_578[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[33] = ((uint64_u)(sub_141c86590(local_578, 0x88317bc3, 0)));
    v173 = *(uint64_u *)(v160->f0x40_64 + ((uint64_t)(v160->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v173 = *(uint32_u *)v173 & 0xffffbfff;
    sub_141704df0(0);
    *(uint8_t *)(*(uint64_u *)(v160->f0x40_64 + ((uint64_t)(v160->f0x3c_32 - 1) << 3)) + 244) = 4;
    *(ptr_u *)local_598 = local_c78;
    *(ptr_u *)&local_598[8] = (void *)sub_140196cc0;
    *(ptr_u *)&local_598[16] = (void *)sub_145955790;
    *(ptr_u *)&local_598[24] = (void *)sub_140004380;
    v174 = (struct s_141c86590_16 *)sub_141c86590(local_598, 0x3ecaf57a, 0);
    v175 = v160->f0x3c_32;
    *(ptr_u *)&local_d21[41] = v174;
    v176 = v175 - 1;
    v177 = ((struct s_1421c7200_103 *)(*(ptr_u *)(v160->f0x40_64 + (v176 << 3))));
    v178 = (struct s_1421c7200_105 *)sub_144f2e340(((void *)(*(uint64_u *)(v177->f0x80_64 + 32))), v177->f0x88_32);
    v179 = v178->f0xf08_16;
    v180 = (void *)v178->f0xf00_64;
    if (v179 != v178->f0xf0a_16) {
        v181 = v179;
        v182 = v180;
        v183 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v182 = (void *)sub_144d9c140(8, ((uint64_t)v179 << 3) + 32);
        if (v179 != 0) {
            memcpy(v182, v180, (uint32_t)v179 << 3);
        }
        if (v180 != NULL) {
            sub_144d9c130(((uint64_t)(v180)));
        }
        v178->f0xf0a_16 = v179 + 4;
        v183 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v178->f0xf00_64 = (uint64_t)v182;
        v181 = v178->f0xf08_16;
        v176 = v183->f0x3c_32 - 1;
    }
    v178->f0xf08_16 = v181 + 1;
    *(ptr_u *)(((char *)(v182)) + ((uint64_t)(uint16_t)v181 << 3)) = v170;
    v177->f0xf6_8 = 1;
    v184 = ((struct s_1421c7200_106 *)(*(ptr_u *)(v183->f0x40_64 + (v176 << 3))));
    v185 = (struct s_1421c7200_108 *)sub_144f2e340(((void *)(*(uint64_u *)(v184->f0x80_64 + 32))), v184->f0x88_32);
    v186 = v185->f0xf08_16;
    v187 = (void *)v185->f0xf00_64;
    if (v186 != v185->f0xf0a_16) {
        v188 = v186;
        v189 = v187;
    } else {
        v189 = (void *)sub_144d9c140(8, ((uint64_t)v186 << 3) + 32);
        if (v186 != 0) {
            memcpy(v189, v187, (uint32_t)v186 << 3);
        }
        if (v187 != NULL) {
            sub_144d9c130(((uint64_t)(v187)));
        }
        v185->f0xf0a_16 = v186 + 4;
        v185->f0xf00_64 = (uint64_t)v189;
        v188 = v185->f0xf08_16;
        v176 = v183->f0x3c_32 - 1;
    }
    v190 = *(uint64_u *)&local_d21[33];
    v185->f0xf08_16 = v188 + 1;
    *(uint64_u *)(((char *)(v189)) + ((uint64_t)(uint16_t)v188 << 3)) = v190;
    v184->f0xf6_8 = 1;
    v191 = *(uint64_u *)(v183->f0x40_64 + (v176 << 3)) + 216;
    *(uint32_u *)v191 = (*(uint32_u *)v191 & 0xffbfbfff) | 0x400000;
    sub_141704df0(1);
    v192 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 232;
    v193 = ((struct s_141ecb340_72 *)(*(ptr_u *)v192));
    if (v193 != NULL) {
        v194 = v193->f0x60_64;
        if (v194 != 0) {
            ((fn_t)v194)(((uint64_t)v193 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v193, 104);
    }
    v195 = (struct s_1421c7200_111 *)sub_144f97130(104);
    if (v195 != NULL) {
        v195->f0x50_64 = (uint64_t)sub_1421d0be0;
        v195->f0x58_64 = (uint64_t)sub_145955790;
        v195->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v192 = v195;
    *(ptr_u *)local_5b8 = local_c78;
    *(ptr_u *)&local_5b8[8] = (void *)sub_14111aee0;
    *(ptr_u *)&local_5b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5b8[24] = (void *)sub_140004380;
    sub_141c86590(local_5b8, 0xee41161e, 0);
    v196 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v196 = *(uint32_u *)v196 & 0xffff7fff;
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(116, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(303, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_141704df0(0);
    sub_141794930(3);
    v197 = ((struct s_1421c7200_113 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3))));
    v197->f0xf4_8 = 4;
    v198 = (struct s_1421c7200_114 *)v197->f0xe8_64;
    if (v198 != NULL) {
        v199 = v198->f0x60_64;
        if (v199 != 0) {
            ((fn_t)v199)(((uint64_t)v198 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v198, 104);
    }
    v200 = (struct s_1421c7200_114 *)sub_144f97130(104);
    if (v200 != NULL) {
        v200->f0x50_64 = (uint64_t)sub_1421d0bf0;
        v200->f0x58_64 = (uint64_t)sub_145955790;
        v200->f0x60_64 = (uint64_t)sub_140004380;
    }
    v197->f0xe8_64 = (uint64_t)v200;
    *(ptr_u *)local_5d8 = local_c78;
    *(ptr_u *)&local_5d8[8] = (void *)sub_1405ca2f0;
    *(ptr_u *)&local_5d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
    sub_141c86590(local_5d8, 0xfc832481, 0);
    v201 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v201 = *(uint32_u *)v201 & 0xffffbfff;
    *(ptr_u *)local_5f8 = local_c78;
    *(ptr_u *)&local_5f8[8] = (void *)sub_140f431c0;
    *(ptr_u *)&local_5f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5f8[24] = (void *)sub_140004380;
    sub_141c86590(local_5f8, 0x9eb3f344, 0);
    v202 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 232;
    v203 = ((struct s_141ecb340_63 *)(*(ptr_u *)v202));
    if (v203 != NULL) {
        v204 = v203->f0x60_64;
        if (v204 != 0) {
            ((fn_t)v204)(((uint64_t)v203 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v203, 104);
    }
    v205 = (struct s_1421c7200_117 *)sub_144f97130(104);
    if (v205 != NULL) {
        v205->f0x50_64 = (uint64_t)sub_1421d0c10;
        v205->f0x58_64 = (uint64_t)sub_145955790;
        v205->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v202 = v205;
    v206 = v183->f0x610_32;
    v207 = v183->f0x3c_32;
    v183->f0x610_32 = v206 + 1;
    *(uint32_u *)(((char *)((void *)v183)) + ((uint64_t)v206 << 2) + 1556) = v207;
    *(ptr_u *)local_618 = local_c78;
    *(ptr_u *)&local_618[8] = (void *)sub_1403534c0;
    *(ptr_u *)&local_618[16] = (void *)sub_145955790;
    *(ptr_u *)&local_618[24] = (void *)sub_140004380;
    sub_141c86590(local_618, 0x34316235, 0);
    sub_141c864b0();
    v208 = *(uint64_u *)&local_1f8[32];
    v209 = v183->f0x3c_32;
    if (v208 == 0) {
        v210 = v209;
    } else {
        v211 = ((struct s_1421c7200_118 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v209 - 1) << 3))));
        v212 = (struct s_1421c7200_120 *)sub_144f2e340(((void *)(*(uint64_u *)(v211->f0x80_64 + 32))), v211->f0x88_32);
        v213 = v212->f0xf08_16;
        v214 = (void *)v212->f0xf00_64;
        if (v213 != v212->f0xf0a_16) {
            v215 = v213;
            v216 = v214;
            v210 = v209;
        } else {
            v216 = (void *)sub_144d9c140(8, ((uint64_t)v213 << 3) + 32);
            if (v213 != 0) {
                memcpy(v216, v214, (uint32_t)v213 << 3);
            }
            if (v214 != NULL) {
                sub_144d9c130(((uint64_t)(v214)));
            }
            v212->f0xf0a_16 = v213 + 4;
            v212->f0xf00_64 = (uint64_t)v216;
            v215 = v212->f0xf08_16;
            v210 = v183->f0x3c_32;
        }
        v212->f0xf08_16 = v215 + 1;
        *(uint64_u *)(((char *)(v216)) + ((uint64_t)(uint16_t)v215 << 3)) = v208;
        v211->f0xf6_8 = 1;
    }
    v217 = ((struct s_1421c7200_121 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v210 - 1) << 3))));
    v217->f0xd8_32 = v217->f0xd8_32 | 0x400;
    v218 = (struct s_1421c7200_122 *)v217->f0xe8_64;
    if (v218 != NULL) {
        v219 = v218->f0x60_64;
        if (v219 != 0) {
            ((fn_t)v219)(((uint64_t)v218 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v218, 104);
    }
    v220 = (struct s_1421c7200_122 *)sub_144f97130(104);
    if (v220 != NULL) {
        v220->f0x50_64 = (uint64_t)sub_14044b6e0;
        v220->f0x58_64 = (uint64_t)sub_145955790;
        v220->f0x60_64 = (uint64_t)sub_140004380;
    }
    v217->f0xe8_64 = (uint64_t)v220;
    v221 = v183->f0x610_32;
    v222 = v183->f0x3c_32;
    v183->f0x610_32 = v221 + 1;
    *(uint32_u *)(((char *)((void *)v183)) + ((uint64_t)v221 << 2) + 1556) = v222;
    *(ptr_u *)local_638 = local_c78;
    *(ptr_u *)&local_638[8] = (void *)sub_140e760a0;
    *(ptr_u *)&local_638[16] = (void *)sub_145955790;
    *(ptr_u *)&local_638[24] = (void *)sub_140004380;
    sub_141c86590(local_638, 0x4d946684, 0);
    sub_141c864b0();
    v223 = *(uint64_u *)&local_1f8[32];
    v224 = v183->f0x3c_32;
    if (v223 == 0) {
        v225 = v224;
    } else {
        v226 = ((struct s_1421c7200_123 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v224 - 1) << 3))));
        v227 = (struct s_1421c7200_125 *)sub_144f2e340(((void *)(*(uint64_u *)(v226->f0x80_64 + 32))), v226->f0x88_32);
        v228 = v227->f0xf08_16;
        v229 = (void *)v227->f0xf00_64;
        if (v228 != v227->f0xf0a_16) {
            v230 = v228;
            v231 = v229;
            v225 = v224;
        } else {
            v231 = (void *)sub_144d9c140(8, ((uint64_t)v228 << 3) + 32);
            if (v228 != 0) {
                memcpy(v231, v229, (uint32_t)v228 << 3);
            }
            if (v229 != NULL) {
                sub_144d9c130(((uint64_t)(v229)));
            }
            v227->f0xf0a_16 = v228 + 4;
            v227->f0xf00_64 = (uint64_t)v231;
            v230 = v227->f0xf08_16;
            v225 = v183->f0x3c_32;
        }
        v227->f0xf08_16 = v230 + 1;
        *(uint64_u *)(((char *)(v231)) + ((uint64_t)(uint16_t)v230 << 3)) = v223;
        v226->f0xf6_8 = 1;
    }
    v232 = ((struct s_1421c7200_126 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v225 - 1) << 3))));
    v232->f0xd8_32 = v232->f0xd8_32 | 0x400;
    v233 = (struct s_1421c7200_127 *)v232->f0xe8_64;
    if (v233 != NULL) {
        v234 = v233->f0x60_64;
        if (v234 != 0) {
            ((fn_t)v234)(((uint64_t)v233 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v233, 104);
    }
    v235 = (struct s_1421c7200_127 *)sub_144f97130(104);
    if (v235 != NULL) {
        v235->f0x50_64 = (uint64_t)sub_14044b6e0;
        v235->f0x58_64 = (uint64_t)sub_140004380;
        v235->f0x60_64 = (uint64_t)sub_140004380;
    }
    v232->f0xe8_64 = (uint64_t)v235;
    v236 = v183->f0x610_32;
    v237 = v183->f0x3c_32;
    v183->f0x610_32 = v236 + 1;
    *(uint32_u *)(((char *)((void *)v183)) + ((uint64_t)v236 << 2) + 1556) = v237;
    *(ptr_u *)local_658 = local_c78;
    *(ptr_u *)&local_658[8] = (void *)sub_140d35750;
    *(ptr_u *)&local_658[16] = (void *)sub_145955790;
    *(ptr_u *)&local_658[24] = (void *)sub_140004380;
    sub_141c86590(local_658, 0xbc256624, 0);
    sub_141c864b0();
    v238 = *(uint64_u *)&local_1f8[32];
    v239 = v183->f0x3c_32;
    if (v238 == 0) {
        v240 = v239;
    } else {
        v241 = ((struct s_1421c7200_128 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v239 - 1) << 3))));
        v242 = (struct s_1421c7200_130 *)sub_144f2e340(((void *)(*(uint64_u *)(v241->f0x80_64 + 32))), v241->f0x88_32);
        v243 = v242->f0xf08_16;
        v244 = (void *)v242->f0xf00_64;
        if (v243 != v242->f0xf0a_16) {
            v245 = v243;
            v246 = v244;
            v240 = v239;
        } else {
            v246 = (void *)sub_144d9c140(8, ((uint64_t)v243 << 3) + 32);
            if (v243 != 0) {
                memcpy(v246, v244, (uint32_t)v243 << 3);
            }
            if (v244 != NULL) {
                sub_144d9c130(((uint64_t)(v244)));
            }
            v242->f0xf0a_16 = v243 + 4;
            v242->f0xf00_64 = (uint64_t)v246;
            v245 = v242->f0xf08_16;
            v240 = v183->f0x3c_32;
        }
        v242->f0xf08_16 = v245 + 1;
        *(uint64_u *)(((char *)(v246)) + ((uint64_t)(uint16_t)v245 << 3)) = v238;
        v241->f0xf6_8 = 1;
    }
    v247 = ((struct s_1421c7200_131 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v240 - 1) << 3))));
    v247->f0xd8_32 = v247->f0xd8_32 | 0x400;
    v248 = (struct s_1421c7200_132 *)v247->f0xe8_64;
    if (v248 != NULL) {
        v249 = v248->f0x60_64;
        if (v249 != 0) {
            ((fn_t)v249)(((uint64_t)v248 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v248, 104);
    }
    v250 = (struct s_1421c7200_132 *)sub_144f97130(104);
    if (v250 != NULL) {
        v250->f0x50_64 = (uint64_t)sub_14044b6e0;
        v250->f0x58_64 = (uint64_t)sub_140004380;
        v250->f0x60_64 = (uint64_t)sub_140004380;
    }
    v247->f0xe8_64 = (uint64_t)v250;
    sub_142edb210();
    *(ptr_u *)local_678 = local_c78;
    *(ptr_u *)&local_678[8] = (void *)sub_141012b10;
    *(ptr_u *)&local_678[16] = (void *)sub_145955790;
    *(ptr_u *)&local_678[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[33] = ((uint64_u)(sub_141c86590(local_678, 0xb0cc9e40, 0)));
    v251 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 232;
    v252 = ((struct s_1421c7200_134 *)(*(ptr_u *)v251));
    if (v252 != NULL) {
        v253 = v252->f0x60_64;
        if (v253 != 0) {
            ((fn_t)v253)(((uint64_t)v252 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v252, 104);
    }
    v254 = (struct s_1421c7200_134 *)sub_144f97130(104);
    if (v254 != NULL) {
        v254->f0x50_64 = (uint64_t)sub_140004870;
        v254->f0x58_64 = (uint64_t)sub_145955790;
        v254->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v251 = v254;
    sub_1421d0c20(((struct s_14179e3c0_0 *)(sub_145c8e4f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(310);
    sub_1412ec180(310, 0, 0);
    v255 = ((struct s_141f128f0_267 *)(*(ptr_u *)(v183->f0x2b0_64 + ((uint64_t)(v183->f0x2ac_32 - 1) << 3))));
    v256 = ((char *)((void *)v255)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v256)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v255->f0x160_64)), ((struct class_1461fd800 *)(v256)));
    v255->f0x197_8 = 1;
    v255->f0x195_8 = 0;
    v257 = ((struct class_1461867f0 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v257->f0x440_64 + 336) = *(uint64_u *)(v257->f0x2b0_64 + ((uint64_t)(v257->f0x2ac_32 - 1) << 3));
    v258 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v258 = *(uint32_u *)v258 & 0xfffffbff;
    local_c80 = 0;
    sub_14399da60(&local_c80, 0x6092e7a0, 0);
    v259 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    v260 = *(uint64_u *)&local_d21[41];
    local_c88 = 0;
    sub_141704bd0(v259, v260, &local_c88);
    *(ptr_u *)local_698 = local_c78;
    *(ptr_u *)&local_698[8] = (void *)sub_14012d470;
    *(ptr_u *)&local_698[16] = (void *)sub_145955790;
    *(ptr_u *)&local_698[24] = (void *)sub_140004380;
    v261 = (struct s_141c86590_16 *)sub_141c86590(local_698, 0x59889158, 0);
    sub_1412ec180(110, 0, 1);
    v262 = *(uint64_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v262 = *(uint32_u *)v262 | 0x400;
    sub_141704df0(1);
    sub_1421d0c30(((struct s_14179e3c0_0 *)(sub_145bc1b10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(268);
    sub_1412ec180(268, 1, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v183->f0x2b0_64 + ((uint64_t)(v183->f0x2ac_32 - 1) << 3)))), 1000);
    v263 = ((struct s_1421c7200_139 *)(*(ptr_u *)(v183->f0x2b0_64 + ((uint64_t)(v183->f0x2ac_32 - 1) << 3))));
    v264 = ((char *)((void *)v263)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v264, 232);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v263->f0x160_64)), ((struct class_1461fd800 *)(v264)));
    v263->f0x197_8 = 1;
    v263->f0x195_8 = 0;
    *(uint64_u *)(v183->f0x440_64 + 232) = *(uint64_u *)(v183->f0x2b0_64 + ((uint64_t)(v183->f0x2ac_32 - 1) << 3));
    v265 = ((struct s_1421c7200_141 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3))));
    v266 = (struct s_1421c7200_143 *)sub_144f2e340(((void *)(*(uint64_u *)(v265->f0x80_64 + 32))), v265->f0x88_32);
    v267 = v266->f0xf08_16;
    v268 = (void *)v266->f0xf00_64;
    if (v267 != v266->f0xf0a_16) {
        v269 = v267;
        v270 = v268;
    } else {
        v270 = (void *)sub_144d9c140(8, ((uint64_t)v267 << 3) + 32);
        if (v267 != 0) {
            memcpy(v270, v268, (uint32_t)v267 << 3);
        }
        if (v268 != NULL) {
            sub_144d9c130(((uint64_t)(v268)));
        }
        v266->f0xf0a_16 = v267 + 4;
        v266->f0xf00_64 = (uint64_t)v270;
        v269 = v266->f0xf08_16;
    }
    v266->f0xf08_16 = v269 + 1;
    *(ptr_u *)(((char *)(v270)) + ((uint64_t)(uint16_t)v269 << 3)) = v261;
    v265->f0xf6_8 = 1;
    local_c90 = 0;
    local_c98 = 0;
    local_ca0 = 0;
    sub_145c214a0(&local_c90, &local_c98, &local_ca0);
    local_a80 = 0;
    sub_145cd13d0(&local_a80);
    *(uint64_u *)&local_bc8[32] = 0;
    *(v256_u *)local_bc8 = v256(0, 0, 0, 0);
    sub_145cf3da0(((uint64_t)(local_bc8)));
    *(ptr_u *)local_6b8 = local_c78;
    *(ptr_u *)&local_6b8[8] = (void *)sub_1406291b0;
    *(ptr_u *)&local_6b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6b8[24] = (void *)sub_140004380;
    v271 = (struct s_141c86590_16 *)sub_141c86590(local_6b8, 0x384a1029, 0);
    v272 = *(uint64_u *)local_a98;
    *(ptr_u *)&local_d21[41] = v271;
    if (v272 != 0) {
        v273 = ((struct s_1421c7200_144 *)(*(ptr_u *)(v183->f0x40_64 + ((uint64_t)(v183->f0x3c_32 - 1) << 3))));
        v274 = (struct s_1421c7200_146 *)sub_144f2e340(((void *)(*(uint64_u *)(v273->f0x80_64 + 32))), v273->f0x88_32);
        v275 = v274->f0xf08_16;
        v276 = (void *)v274->f0xf00_64;
        if (v275 != v274->f0xf0a_16) {
            v277 = v275;
            v278 = v276;
        } else {
            v278 = (void *)sub_144d9c140(8, ((uint64_t)v275 << 3) + 32);
            if (v275 != 0) {
                memcpy(v278, v276, (uint32_t)v275 << 3);
            }
            if (v276 != NULL) {
                sub_144d9c130(((uint64_t)(v276)));
            }
            v274->f0xf0a_16 = v275 + 4;
            v274->f0xf00_64 = (uint64_t)v278;
            v277 = v274->f0xf08_16;
        }
        v274->f0xf08_16 = v277 + 1;
        *(uint64_u *)(((char *)(v278)) + ((uint64_t)(uint16_t)v277 << 3)) = v272;
        v273->f0xf6_8 = 1;
    }
    sub_141704df0(1);
    v183->f0x5b8_32 = v183->f0x3c_32;
    *(ptr_u *)local_6d8 = local_c78;
    *(ptr_u *)&local_6d8[8] = (void *)sub_1421d0c40;
    *(ptr_u *)&local_6d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6d8[24] = (void *)sub_140004380;
    v279 = (struct s_1421c7200_147 *)sub_141c86590(local_6d8, 0x49c8cf56, 0);
    v279->f0xd9_8 = v279->f0xd9_8 & 0x7f;
    v280 = v183->f0x3c_32 - 1;
    v281 = ((struct s_1421c7200_148 *)(*(ptr_u *)(v183->f0x40_64 + (v280 << 3))));
    v282 = (struct s_1421c7200_150 *)sub_144f2e340(((void *)(*(uint64_u *)(v281->f0x80_64 + 32))), v281->f0x88_32);
    v283 = v282->f0xf08_16;
    v284 = (void *)v282->f0xf00_64;
    if (v283 != v282->f0xf0a_16) {
        v285 = v283;
        v286 = v284;
        v287 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v286 = (void *)sub_144d9c140(8, ((uint64_t)v283 << 3) + 32);
        if (v283 != 0) {
            memcpy(v286, v284, (uint32_t)v283 << 3);
        }
        v287 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v284 != NULL) {
            sub_144d9c130(((uint64_t)(v284)));
        }
        v282->f0xf0a_16 = v283 + 4;
        v282->f0xf00_64 = (uint64_t)v286;
        v285 = v282->f0xf08_16;
        v280 = v287->f0x3c_32 - 1;
    }
    v288 = *(uint64_u *)&local_d21[41];
    v282->f0xf08_16 = v285 + 1;
    *(uint64_u *)(((char *)(v286)) + ((uint64_t)(uint16_t)v285 << 3)) = v288;
    v281->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(v287->f0x40_64 + (v280 << 3)) + 224) = 2;
    sub_141704df0(1);
    *(ptr_u *)local_6f8 = local_c78;
    *(ptr_u *)&local_6f8[8] = (void *)sub_1405389d0;
    *(ptr_u *)&local_6f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6f8[24] = (void *)sub_140004380;
    v289 = (struct s_1421c7200_152 *)sub_141c86590(local_6f8, 0xf7cbab5d, 0);
    v289->f0xd9_8 = v289->f0xd9_8 & 0x7f;
    sub_1412ec180(22, 1, 0);
    sub_1412ec180(87, 1, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(50, 1, 0);
    v290 = ((struct s_1421c7200_153 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(v287->f0x3c_32 - 1) << 3))));
    v291 = (struct s_1421c7200_155 *)sub_144f2e340(((void *)(*(uint64_u *)(v290->f0x80_64 + 32))), v290->f0x88_32);
    v292 = v291->f0xf08_16;
    v293 = (void *)v291->f0xf00_64;
    if (__builtin_expect(!!(v292 != v291->f0xf0a_16), 0)) {
        v294 = v292;
        v295 = v293;
    } else {
        v295 = (void *)sub_144d9c140(8, ((uint64_t)v292 << 3) + 32);
        if (v292 != 0) {
            memcpy(v295, v293, (uint32_t)v292 << 3);
        }
        if (v293 != NULL) {
            sub_144d9c130(((uint64_t)(v293)));
        }
        v291->f0xf0a_16 = v292 + 4;
        v291->f0xf00_64 = (uint64_t)v295;
        v294 = v291->f0xf08_16;
        v287 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    }
    v291->f0xf08_16 = v294 + 1;
    *(ptr_u *)(((char *)(v295)) + ((uint64_t)(uint16_t)v294 << 3)) = v279;
    v290->f0xf6_8 = 1;
    sub_141704df0(1);
    *(ptr_u *)local_718 = local_c78;
    *(ptr_u *)&local_718[8] = (void *)sub_1421d0c50;
    *(ptr_u *)&local_718[16] = (void *)sub_140004380;
    *(ptr_u *)&local_718[24] = (void *)sub_140004380;
    v296 = (struct s_1421c7200_156 *)sub_141c86590(local_718, 0xe1d5ff5e, 0);
    v296->f0xd9_8 = v296->f0xd9_8 & 0x7f;
    *(ptr_u *)&local_d21[41] = v296;
    sub_1412ec180(81, 0, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(154, 1, 0);
    v297 = ((struct s_1421c7200_157 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(v287->f0x3c_32 - 1) << 3))));
    v298 = (struct s_1421c7200_159 *)sub_144f2e340(((void *)(*(uint64_u *)(v297->f0x80_64 + 32))), v297->f0x88_32);
    v299 = v298->f0xf08_16;
    v300 = (void *)v298->f0xf00_64;
    if (v299 != v298->f0xf0a_16) {
        v301 = v299;
        v302 = v300;
    } else {
        v302 = (void *)sub_144d9c140(8, ((uint64_t)v299 << 3) + 32);
        if (v299 != 0) {
            memcpy(v302, v300, (uint32_t)v299 << 3);
        }
        if (v300 != NULL) {
            sub_144d9c130(((uint64_t)(v300)));
        }
        v298->f0xf0a_16 = v299 + 4;
        v298->f0xf00_64 = (uint64_t)v302;
        v301 = v298->f0xf08_16;
    }
    v298->f0xf08_16 = v301 + 1;
    *(ptr_u *)(((char *)(v302)) + ((uint64_t)(uint16_t)v301 << 3)) = v289;
    v297->f0xf6_8 = 1;
    *(ptr_u *)local_738 = local_c78;
    *(ptr_u *)&local_738[8] = (void *)sub_14097bfe0;
    *(ptr_u *)&local_738[16] = (void *)sub_145955790;
    *(ptr_u *)&local_738[24] = (void *)sub_140004380;
    v303 = (struct s_141c86590_16 *)sub_141c86590(local_738, 0x3404b5ba, 0);
    v304 = v287->f0x3c_32;
    *(ptr_u *)&local_d21[65] = v303;
    v305 = v304 - 1;
    v306 = ((struct s_1421c7200_160 *)(*(ptr_u *)(v287->f0x40_64 + (v305 << 3))));
    v307 = (struct s_1421c7200_162 *)sub_144f2e340(((void *)(*(uint64_u *)(v306->f0x80_64 + 32))), v306->f0x88_32);
    v308 = v307->f0xf08_16;
    v309 = (void *)v307->f0xf00_64;
    if (v308 != v307->f0xf0a_16) {
        v310 = v308;
        v311 = v309;
        v312 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v311 = (void *)sub_144d9c140(8, ((uint64_t)v308 << 3) + 32);
        if (v308 != 0) {
            memcpy(v311, v309, (uint32_t)v308 << 3);
        }
        v312 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v309 != NULL) {
            sub_144d9c130(((uint64_t)(v309)));
        }
        v307->f0xf0a_16 = v308 + 4;
        v307->f0xf00_64 = (uint64_t)v311;
        v310 = v307->f0xf08_16;
        v305 = v312->f0x3c_32 - 1;
    }
    v313 = *(uint64_u *)&local_d21[41];
    v307->f0xf08_16 = v310 + 1;
    *(uint64_u *)(((char *)(v311)) + ((uint64_t)(uint16_t)v310 << 3)) = v313;
    v306->f0xf6_8 = 1;
    v314 = *(uint64_u *)(v312->f0x40_64 + (v305 << 3)) + 232;
    v315 = ((struct s_141ecb340_72 *)(*(ptr_u *)v314));
    if (v315 != NULL) {
        v316 = v315->f0x60_64;
        if (v316 != 0) {
            ((fn_t)v316)(((uint64_t)v315 + 15) & 0xfffffffffffffff0, v313);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v315, 104);
    }
    v317 = (struct s_1421c7200_164 *)sub_144f97130(104);
    if (v317 != NULL) {
        v317->f0x50_64 = (uint64_t)sub_1421d0c60;
        v317->f0x58_64 = (uint64_t)sub_140004380;
        v317->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v314 = v317;
    *(ptr_u *)local_758 = local_c78;
    *(ptr_u *)&local_758[8] = (void *)sub_1421d0c70;
    *(ptr_u *)&local_758[16] = (void *)sub_140004380;
    *(ptr_u *)&local_758[24] = (void *)sub_140004380;
    v318 = (struct s_141c86590_16 *)sub_141c86590(local_758, 0xaf274a21, 0);
    v319 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    v320 = v319->f0x3c_32 - 1;
    v321 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(v319->f0x40_64 + (v320 << 3))));
    v322 = (struct s_1421c7200_167 *)sub_144f2e340(((void *)(*(uint64_u *)(v321->f0x80_64 + 32))), v321->f0x88_32);
    v323 = v322->f0xf08_16;
    v324 = (void *)v322->f0xf00_64;
    if (v323 != v322->f0xf0a_16) {
        v325 = v323;
        v326 = v324;
        v327 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v326 = (void *)sub_144d9c140(8, ((uint64_t)v323 << 3) + 32);
        if (v323 != 0) {
            memcpy(v326, v324, (uint32_t)v323 << 3);
        }
        if (v324 != NULL) {
            sub_144d9c130(((uint64_t)(v324)));
        }
        v322->f0xf0a_16 = v323 + 4;
        v327 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v322->f0xf00_64 = (uint64_t)v326;
        v325 = v322->f0xf08_16;
        v320 = v327->f0x3c_32 - 1;
    }
    v328 = *(uint64_u *)&local_d21[65];
    v322->f0xf08_16 = v325 + 1;
    *(uint64_u *)(((char *)(v326)) + ((uint64_t)(uint16_t)v325 << 3)) = v328;
    v321->f0xf6_8 = 1;
    v329 = *(uint64_u *)(v327->f0x40_64 + (v320 << 3)) + 232;
    v330 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v329));
    if (v330 != NULL) {
        v331 = v330->f0x60_64;
        if (v331 != 0) {
            ((fn_t)v331)(((uint64_t)v330 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v330, 104);
    }
    v332 = (struct s_1421c7200_169 *)sub_144f97130(104);
    if (v332 != NULL) {
        v332->f0x50_64 = (uint64_t)sub_1421d0c60;
        v332->f0x58_64 = (uint64_t)sub_145955790;
        v332->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v329 = v332;
    *(ptr_u *)local_778 = local_c78;
    *(ptr_u *)&local_778[8] = (void *)sub_1421d0c90;
    *(ptr_u *)&local_778[16] = (void *)sub_140004380;
    *(ptr_u *)&local_778[24] = (void *)sub_140004380;
    sub_141c86590(local_778, 0x8813a4e, 0);
    v333 = v327->f0x3c_32 - 1;
    v334 = ((struct s_1421c7200_170 *)(*(ptr_u *)(v327->f0x40_64 + (v333 << 3))));
    v335 = (struct s_1421c7200_172 *)sub_144f2e340(((void *)(*(uint64_u *)(v334->f0x80_64 + 32))), v334->f0x88_32);
    v336 = v335->f0xf08_16;
    v337 = (void *)v335->f0xf00_64;
    if (v336 != v335->f0xf0a_16) {
        v338 = v336;
        v339 = v337;
        v340 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v339 = (void *)sub_144d9c140(8, ((uint64_t)v336 << 3) + 32);
        if (v336 != 0) {
            memcpy(v339, v337, (uint32_t)v336 << 3);
        }
        if (v337 != NULL) {
            sub_144d9c130(((uint64_t)(v337)));
        }
        v340 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v335->f0xf0a_16 = v336 + 4;
        v335->f0xf00_64 = (uint64_t)v339;
        v338 = v335->f0xf08_16;
        v333 = v340->f0x3c_32 - 1;
    }
    v335->f0xf08_16 = v338 + 1;
    *(ptr_u *)(((char *)(v339)) + ((uint64_t)(uint16_t)v338 << 3)) = v318;
    v334->f0xf6_8 = 1;
    v341 = ((struct s_1421c7200_173 *)(*(ptr_u *)(v340->f0x40_64 + (v333 << 3))));
    v341->f0xd8_32 = v341->f0xd8_32 | 0x400;
    v342 = (struct s_1421c7200_174 *)v341->f0xe8_64;
    if (v342 != NULL) {
        v343 = v342->f0x60_64;
        if (v343 != 0) {
            ((fn_t)v343)(((uint64_t)v342 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v342, 104);
    }
    v344 = (struct s_1421c7200_174 *)sub_144f97130(104);
    if (v344 != NULL) {
        v344->f0x50_64 = (uint64_t)sub_1421d0c60;
        v344->f0x58_64 = (uint64_t)sub_145955790;
        v344->f0x60_64 = (uint64_t)sub_140004380;
    }
    v341->f0xe8_64 = (uint64_t)v344;
    *(ptr_u *)local_798 = local_c78;
    *(ptr_u *)&local_798[8] = (void *)sub_140878870;
    *(ptr_u *)&local_798[16] = (void *)sub_145955790;
    *(ptr_u *)&local_798[24] = (void *)sub_140004380;
    *(uint64_u *)&local_d21[65] = ((uint64_u)(sub_141c86590(local_798, 0x1208890a, 0)));
    v345 = ((struct s_1421c7200_175 *)(*(ptr_u *)(v340->f0x40_64 + ((uint64_t)(v340->f0x3c_32 - 1) << 3))));
    v346 = (struct s_1421c7200_177 *)sub_144f2e340(((void *)(*(uint64_u *)(v345->f0x80_64 + 32))), v345->f0x88_32);
    v347 = v346->f0xf08_16;
    v348 = (void *)v346->f0xf00_64;
    if (v347 != v346->f0xf0a_16) {
        v349 = v347;
        v350 = v348;
    } else {
        v350 = (void *)sub_144d9c140(8, ((uint64_t)v347 << 3) + 32);
        if (v347 != 0) {
            memcpy(v350, v348, (uint32_t)v347 << 3);
        }
        if (v348 != NULL) {
            sub_144d9c130(((uint64_t)(v348)));
        }
        v346->f0xf0a_16 = v347 + 4;
        v346->f0xf00_64 = (uint64_t)v350;
        v349 = v346->f0xf08_16;
    }
    v351 = *(uint64_u *)&local_d21[41];
    v346->f0xf08_16 = v349 + 1;
    *(uint64_u *)(((char *)(v350)) + ((uint64_t)(uint16_t)v349 << 3)) = v351;
    v345->f0xf6_8 = 1;
    *(uint64_u *)&local_a28[32] = 0;
    *(v256_u *)local_a28 = v256(0, 0, 0, 0);
    sub_142b0bd90(((struct s_142b0bd90_0 *)(local_a28)));
    *(uint64_u *)&local_c78[160] = 0;
    *(v256_u *)&local_c78[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c78[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c78 = v256(0, 0, 0, 0);
    sub_142b08290(((struct s_142b08290_0 *)(local_c78)));
    *(ptr_u *)local_7b8 = local_ba0;
    *(ptr_u *)&local_7b8[8] = (void *)sub_1412946e0;
    *(ptr_u *)&local_7b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7b8[24] = (void *)sub_140004380;
    v352 = (struct s_141c86590_16 *)sub_141c86590(local_7b8, 0x173f812d, 0);
    sub_141704df0(1);
    *(ptr_u *)local_7d8 = local_ba0;
    *(ptr_u *)&local_7d8[8] = (void *)sub_140be1af0;
    *(ptr_u *)&local_7d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7d8[24] = (void *)sub_140004380;
    v353 = (struct s_141c86590_16 *)sub_141c86590(local_7d8, 0x5edb12c6, 0);
    v354 = v340->f0x3c_32;
    *(ptr_u *)&local_d21[41] = v353;
    v355 = v354 - 1;
    v356 = ((struct s_1421c7200_178 *)(*(ptr_u *)(v340->f0x40_64 + (v355 << 3))));
    v357 = (struct s_1421c7200_180 *)sub_144f2e340(((void *)(*(uint64_u *)(v356->f0x80_64 + 32))), v356->f0x88_32);
    v358 = v357->f0xf08_16;
    v359 = (void *)v357->f0xf00_64;
    if (v358 != v357->f0xf0a_16) {
        v360 = v358;
        v361 = v359;
        v362 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v361 = (void *)sub_144d9c140(8, ((uint64_t)v358 << 3) + 32);
        if (v358 != 0) {
            memcpy(v361, v359, (uint32_t)v358 << 3);
        }
        if (v359 != NULL) {
            sub_144d9c130(((uint64_t)(v359)));
        }
        v357->f0xf0a_16 = v358 + 4;
        v362 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v357->f0xf00_64 = (uint64_t)v361;
        v360 = v357->f0xf08_16;
        v355 = v362->f0x3c_32 - 1;
    }
    v357->f0xf08_16 = v360 + 1;
    *(ptr_u *)(((char *)(v361)) + ((uint64_t)(uint16_t)v360 << 3)) = v352;
    v356->f0xf6_8 = 1;
    v363 = *(uint64_u *)(v362->f0x40_64 + (v355 << 3)) + 232;
    v364 = ((struct s_1401457e0_40 *)(*(ptr_u *)v363));
    if (v364 != NULL) {
        v365 = v364->f0x60_64;
        if (v365 != 0) {
            ((fn_t)v365)(((uint64_t)v364 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v364, 104);
    }
    v366 = (struct s_1421c7200_182 *)sub_144f97130(104);
    if (v366 != NULL) {
        v366->f0x50_64 = (uint64_t)sub_1421d0cb0;
        v366->f0x58_64 = (uint64_t)sub_145955790;
        v366->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v363 = v366;
    sub_141704df0(1);
    *(ptr_u *)local_7f8 = local_ba0;
    *(ptr_u *)&local_7f8[8] = (void *)sub_1421d0cc0;
    *(ptr_u *)&local_7f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7f8[24] = (void *)sub_140004380;
    v367 = (struct s_141c86590_16 *)sub_141c86590(local_7f8, 0x7dad48b6, 0);
    v368 = v362->f0x3c_32;
    *(ptr_u *)&local_d21[81] = v367;
    v369 = v368 - 1;
    v370 = ((struct s_1421c7200_183 *)(*(ptr_u *)(v362->f0x40_64 + (v369 << 3))));
    v371 = (struct s_1421c7200_185 *)sub_144f2e340(((void *)(*(uint64_u *)(v370->f0x80_64 + 32))), v370->f0x88_32);
    v372 = v371->f0xf08_16;
    v373 = (void *)v371->f0xf00_64;
    if (v372 != v371->f0xf0a_16) {
        v374 = v372;
        v375 = v373;
        v376 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v375 = (void *)sub_144d9c140(8, ((uint64_t)v372 << 3) + 32);
        if (v372 != 0) {
            memcpy(v375, v373, (uint32_t)v372 << 3);
        }
        if (v373 != NULL) {
            sub_144d9c130(((uint64_t)(v373)));
        }
        v371->f0xf0a_16 = v372 + 4;
        v376 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v371->f0xf00_64 = (uint64_t)v375;
        v374 = v371->f0xf08_16;
        v369 = v376->f0x3c_32 - 1;
    }
    v371->f0xf08_16 = v374 + 1;
    *(ptr_u *)(((char *)(v375)) + ((uint64_t)(uint16_t)v374 << 3)) = v352;
    v370->f0xf6_8 = 1;
    v377 = *(uint64_u *)(v376->f0x40_64 + (v369 << 3)) + 232;
    v378 = ((struct s_1421c7200_187 *)(*(ptr_u *)v377));
    if (v378 != NULL) {
        v379 = v378->f0x60_64;
        if (v379 != 0) {
            ((fn_t)v379)(((uint64_t)v378 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v378, 104);
    }
    v380 = (struct s_1421c7200_187 *)sub_144f97130(104);
    if (v380 != NULL) {
        v380->f0x50_64 = (uint64_t)sub_1421d0cd0;
        v380->f0x58_64 = (uint64_t)sub_145955790;
        v380->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v377 = v380;
    sub_141704df0(1);
    *(ptr_u *)local_818 = local_ba0;
    *(ptr_u *)&local_818[8] = (void *)sub_1421d0ce0;
    *(ptr_u *)&local_818[16] = (void *)sub_140004380;
    *(ptr_u *)&local_818[24] = (void *)sub_140004380;
    v381 = (struct s_141c86590_16 *)sub_141c86590(local_818, 0x8b89661a, 0);
    sub_1412ec180(30, 1, 0);
    *(ptr_u *)local_838 = local_ba0;
    *(ptr_u *)&local_838[8] = (void *)sub_140f6a5b0;
    *(ptr_u *)&local_838[16] = (void *)sub_145955790;
    *(ptr_u *)&local_838[24] = (void *)sub_140004380;
    v382 = (struct s_141c86590_16 *)sub_141c86590(local_838, 0x6ce8c416, 0);
    v383 = v376->f0x3c_32;
    *(ptr_u *)&local_d21[73] = v382;
    v384 = v383 - 1;
    v385 = ((struct s_1421c7200_188 *)(*(ptr_u *)(v376->f0x40_64 + (v384 << 3))));
    v386 = (struct s_1421c7200_190 *)sub_144f2e340(((void *)(*(uint64_u *)(v385->f0x80_64 + 32))), v385->f0x88_32);
    v387 = v386->f0xf08_16;
    v388 = (void *)v386->f0xf00_64;
    if (v387 != v386->f0xf0a_16) {
        v389 = v387;
        v390 = v388;
        v391 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v390 = (void *)sub_144d9c140(8, ((uint64_t)v387 << 3) + 32);
        if (v387 != 0) {
            memcpy(v390, v388, (uint32_t)v387 << 3);
        }
        v391 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v388 != NULL) {
            sub_144d9c130(((uint64_t)(v388)));
        }
        v386->f0xf0a_16 = v387 + 4;
        v386->f0xf00_64 = (uint64_t)v390;
        v389 = v386->f0xf08_16;
        v384 = v391->f0x3c_32 - 1;
    }
    v392 = *(uint64_u *)&local_d21[25];
    v386->f0xf08_16 = v389 + 1;
    *(ptr_u *)(((char *)(v390)) + ((uint64_t)(uint16_t)v389 << 3)) = v381;
    v385->f0xf6_8 = 1;
    v393 = *(uint64_u *)(v391->f0x40_64 + (v384 << 3)) + 232;
    v394 = ((struct s_1421c7200_192 *)(*(ptr_u *)v393));
    if (v394 != NULL) {
        v395 = v394->f0x60_64;
        if (v395 != 0) {
            ((fn_t)v395)(((uint64_t)v394 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v394, 104);
    }
    v396 = (struct s_1421c7200_192 *)sub_144f97130(104);
    if (v396 != NULL) {
        v396->f0x50_64 = (uint64_t)sub_1402a64f0;
        v396->f0x58_64 = (uint64_t)sub_140004380;
        v396->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v393 = v396;
    local_a88 = 0;
    local_ca8 = 0;
    sub_143b674d0(v392, &local_a88, &local_ca8);
    v397 = local_a88;
    v398 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    if (v397 != 0) {
        v399 = ((struct s_1421c7200_193 *)(*(ptr_u *)&local_d21[9]));
        v400 = (struct s_1421c7200_195 *)sub_144f2e340(((void *)(*(uint64_u *)(v399->f0x80_64 + 32))), v399->f0x88_32);
        v401 = v400->f0xf08_16;
        v402 = (void *)v400->f0xf00_64;
        if (v401 != v400->f0xf0a_16) {
            v403 = v401;
            v404 = v402;
        } else {
            v404 = (void *)sub_144d9c140(8, ((uint64_t)v401 << 3) + 32);
            if (v401 != 0) {
                memcpy(v404, v402, (uint32_t)v401 << 3);
            }
            if (v402 != NULL) {
                sub_144d9c130(((uint64_t)(v402)));
            }
            v400->f0xf0a_16 = v401 + 4;
            v400->f0xf00_64 = (uint64_t)v404;
            v403 = v400->f0xf08_16;
        }
        v405 = ((struct s_1421c7200_196 *)(*(ptr_u *)&local_d21[9]));
        v400->f0xf08_16 = v403 + 1;
        *(uint64_u *)(((char *)(v404)) + ((uint64_t)(uint16_t)v403 << 3)) = v397;
        v405->f0xf6_8 = 1;
    }
    v406 = *(uint64_u *)&local_d21[17];
    v407 = *(uint64_u *)&local_d21[49];
    v408 = *(uint64_u *)&local_d21[57];
    v409 = *(uint64_u *)local_bc8;
    *(v256_u *)&local_a78[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a78 = v256(0, 0, 0, 0);
    *(uint64_u *)local_ba0 = v406;
    *(uint64_u *)&local_ba0[8] = v407;
    *(uint64_u *)&local_ba0[16] = v408;
    v410 = local_c88;
    *(uint64_u *)&local_ba0[24] = *(uint64_u *)&local_d21[65];
    *(uint64_u *)&local_ba0[32] = v410;
    v411 = *(uint64_u *)&local_bc8[32];
    *(uint64_u *)&local_ba0[40] = v409;
    v412 = *(uint64_u *)&local_bc8[16];
    *(uint64_u *)&local_ba0[56] = v411;
    v413 = *(uint64_u *)&local_a28[32];
    *(uint64_u *)&local_ba0[48] = v412;
    v414 = *(uint64_u *)&local_d21[105];
    *(uint64_u *)&local_ba0[64] = v413;
    v415 = local_ca8;
    *(uint64_u *)&local_ba0[72] = v414;
    v416 = *(uint64_u *)&local_d21[89];
    *(uint64_u *)&local_ba0[80] = v415;
    v417 = *(uint64_u *)&local_d21[97];
    *(uint64_u *)&local_ba0[88] = v416;
    v418 = local_c80;
    *(uint64_u *)&local_ba0[96] = v417;
    v419 = *(uint64_u *)&local_d21[41];
    *(uint64_u *)&local_ba0[104] = v418;
    v420 = *(uint64_u *)&local_d21[73];
    *(uint64_u *)&local_ba0[112] = v419;
    v421 = local_c90;
    *(uint64_u *)&local_ba0[120] = v420;
    v422 = local_c98;
    *(uint64_u *)&local_ba0[128] = v421;
    v423 = local_ca0;
    *(uint64_u *)&local_ba0[136] = v422;
    v424 = *(uint64_u *)&local_bc8[8];
    *(uint64_u *)&local_ba0[144] = v423;
    v425 = *(uint64_u *)&local_bc8[24];
    *(uint64_u *)&local_ba0[152] = v424;
    *(v256_u *)&local_af8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_af8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_af8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_af8[88] = 0xffffffff;
    *(uint64_u *)&local_ba0[160] = v425;
    sub_1421d0cf0(v398, ((uint64_t)(local_1f8)), ((uint64_t)(&local_a48)), ((uint64_t)(local_a8)), ((uint64_t)(local_a78)), ((uint64_t)(local_ba0)), ((uint64_t)(local_af8)));
    v426 = *(v256_u *)&local_a8[24];
    v427 = *(uint64_u *)&local_a8[8];
    v428 = zext256_64(*(uint64_u *)&local_a8[40]);
    v429 = *(uint64_u *)&local_a8[24];
    v430 = *(uint64_u *)&local_a8[32];
    local_cb0 = 0;
    *(uint64_u *)&local_d21[17] = v429;
    v431 = *(uint64_u *)&local_a8[48];
    *(uint64_u *)&local_d21[57] = v430;
    *(v256_u *)&local_9f8[16] = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v426, v426, 0, 0, 1, 3), zext256_64(v427), 8, 9, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v428, v428, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint64_u *)&local_9f8[48] = v431;
    sub_14279fc50(((struct s_14279fc50_0 *)(local_9f8)), ((uint64_t)(&local_cb0)));
    v432 = (struct s_1421c7200_197 *)local_cb0;
    if (v432->f0x80_64 != (uint64_t)v398) {
        v433 = 0xffffffff;
    } else {
        v433 = v432->f0x88_32;
    }
    v434 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    v434->f0x6a0_32 = v433;
    sub_1421c25a0(((struct s_140141730_0 *)(v434)), 1, 0x8d302fd7);
    *(ptr_u *)local_858 = local_d21;
    *(ptr_u *)&local_858[8] = (void *)sub_1403ad8c0;
    *(ptr_u *)&local_858[16] = (void *)sub_145955790;
    *(ptr_u *)&local_858[24] = (void *)sub_140004380;
    sub_141c86590(local_858, 0x1259e6e3, 0);
    v435 = *(uint64_u *)(v434->f0x40_64 + ((uint64_t)(v434->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v435 = *(uint32_u *)v435 & 0xffffbfff;
    *(ptr_u *)local_878 = local_d21;
    *(ptr_u *)&local_878[8] = (void *)sub_140ba28a0;
    *(ptr_u *)&local_878[16] = (void *)sub_145955790;
    *(ptr_u *)&local_878[24] = (void *)sub_140004380;
    v436 = (struct s_141c86590_16 *)sub_141c86590(local_878, 0xe3b033c3, 0);
    v437 = v434->f0x3c_32;
    *(ptr_u *)&local_d21[25] = v436;
    v438 = v437 - 1;
    v439 = ((struct s_1421c7200_199 *)(*(ptr_u *)(v434->f0x40_64 + (v438 << 3))));
    v440 = (struct s_1421c7200_201 *)sub_144f2e340(((void *)(*(uint64_u *)(v439->f0x80_64 + 32))), v439->f0x88_32);
    v441 = v440->f0xf08_16;
    v442 = (void *)v440->f0xf00_64;
    if (v441 != v440->f0xf0a_16) {
        v443 = v441;
        v444 = v442;
        v445 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v444 = (void *)sub_144d9c140(8, ((uint64_t)v441 << 3) + 32);
        if (v441 != 0) {
            memcpy(v444, v442, (uint32_t)v441 << 3);
        }
        if (v442 != NULL) {
            sub_144d9c130(((uint64_t)(v442)));
        }
        v445 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v440->f0xf0a_16 = v441 + 4;
        v440->f0xf00_64 = (uint64_t)v444;
        v443 = v440->f0xf08_16;
        v438 = v445->f0x3c_32 - 1;
    }
    v446 = *(uint64_u *)&local_d21[41];
    v440->f0xf08_16 = v443 + 1;
    *(uint64_u *)(((char *)(v444)) + ((uint64_t)(uint16_t)v443 << 3)) = v446;
    v439->f0xf6_8 = 1;
    v447 = ((struct s_1421c7200_202 *)(*(ptr_u *)(v445->f0x40_64 + (v438 << 3))));
    v448 = (struct s_1421c7200_204 *)sub_144f2e340(((void *)(*(uint64_u *)(v447->f0x80_64 + 32))), v447->f0x88_32);
    v449 = v448->f0xf08_16;
    v450 = (void *)v448->f0xf00_64;
    if (v449 != v448->f0xf0a_16) {
        v451 = v449;
        v452 = v450;
    } else {
        v452 = (void *)sub_144d9c140(8, ((uint64_t)v449 << 3) + 32);
        if (v449 != 0) {
            memcpy(v452, v450, (uint32_t)v449 << 3);
        }
        if (v450 != NULL) {
            sub_144d9c130(((uint64_t)(v450)));
        }
        v448->f0xf0a_16 = v449 + 4;
        v448->f0xf00_64 = (uint64_t)v452;
        v451 = v448->f0xf08_16;
    }
    v453 = *(ptr_u *)&local_d21[81];
    v448->f0xf08_16 = v451 + 1;
    *(ptr_u *)(((char *)(v452)) + ((uint64_t)(uint16_t)v451 << 3)) = v453;
    v447->f0xf6_8 = 1;
    if (v427 != 0) {
        v454 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v455 = ((struct s_1421c7200_205 *)(*(ptr_u *)(v454->f0x40_64 + ((uint64_t)(v454->f0x3c_32 - 1) << 3))));
        v456 = (struct s_1421c7200_207 *)sub_144f2e340(((void *)(*(uint64_u *)(v455->f0x80_64 + 32))), v455->f0x88_32);
        v457 = v456->f0xf08_16;
        v458 = (void *)v456->f0xf00_64;
        if (v457 != v456->f0xf0a_16) {
            v459 = v457;
            v460 = v458;
        } else {
            v460 = (void *)sub_144d9c140(8, ((uint64_t)v457 << 3) + 32);
            if (v457 != 0) {
                memcpy(v460, v458, (uint32_t)v457 << 3);
            }
            if (v458 != NULL) {
                sub_144d9c130(((uint64_t)(v458)));
            }
            v456->f0xf0a_16 = v457 + 4;
            v456->f0xf00_64 = (uint64_t)v460;
            v459 = v456->f0xf08_16;
        }
        v456->f0xf08_16 = v459 + 1;
        *(uint64_u *)(((char *)(v460)) + ((uint64_t)(uint16_t)v459 << 3)) = v427;
        v455->f0xf6_8 = 1;
    }
    v461 = *(uint64_u *)&local_af8[24];
    v462 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    *(uint64_u *)&local_d21[9] = v461;
    if (v461 != 0) {
        v463 = ((struct s_1421c7200_208 *)(*(ptr_u *)(v462->f0x40_64 + ((uint64_t)(v462->f0x3c_32 - 1) << 3))));
        v464 = (struct s_1421c7200_210 *)sub_144f2e340(((void *)(*(uint64_u *)(v463->f0x80_64 + 32))), v463->f0x88_32);
        v465 = v464->f0xf08_16;
        v466 = (void *)v464->f0xf00_64;
        if (v465 != v464->f0xf0a_16) {
            v467 = v465;
            v468 = v466;
        } else {
            v468 = (void *)sub_144d9c140(8, ((uint64_t)v465 << 3) + 32);
            if (v465 != 0) {
                memcpy(v468, v466, (uint32_t)v465 << 3);
            }
            if (v466 != NULL) {
                sub_144d9c130(((uint64_t)(v466)));
            }
            v464->f0xf0a_16 = v465 + 4;
            v464->f0xf00_64 = (uint64_t)v468;
            v467 = v464->f0xf08_16;
        }
        v469 = *(ptr_u *)&local_d21[9];
        v464->f0xf08_16 = v467 + 1;
        *(ptr_u *)(((char *)(v468)) + ((uint64_t)(uint16_t)v467 << 3)) = v469;
        v463->f0xf6_8 = 1;
    }
    sub_1412ec180(45, 0, 1);
    v470 = *(uint64_u *)(v462->f0x40_64 + ((uint64_t)(v462->f0x3c_32 - 1) << 3)) + 232;
    v471 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v470));
    if (v471 != NULL) {
        v472 = v471->f0x60_64;
        if (v472 != 0) {
            ((fn_t)v472)(((uint64_t)v471 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v471, 104);
    }
    v473 = (struct s_1421c7200_212 *)sub_144f97130(104);
    if (v473 != NULL) {
        v473->f0x50_64 = (uint64_t)sub_1421de5f0;
        v473->f0x58_64 = (uint64_t)sub_145955790;
        v473->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v470 = v473;
    *(ptr_u *)local_898 = local_d21;
    *(ptr_u *)&local_898[8] = (void *)sub_1421de600;
    *(ptr_u *)&local_898[16] = (void *)sub_140004380;
    *(ptr_u *)&local_898[24] = (void *)sub_140004380;
    sub_141c86590(local_898, 0x38d44b4d, 0);
    v474 = v462->f0x3c_32 - 1;
    v475 = ((struct s_1421c7200_213 *)(*(ptr_u *)(v462->f0x40_64 + (v474 << 3))));
    v476 = (struct s_1421c7200_215 *)sub_144f2e340(((void *)(*(uint64_u *)(v475->f0x80_64 + 32))), v475->f0x88_32);
    v477 = v476->f0xf08_16;
    v478 = (void *)v476->f0xf00_64;
    if (v477 != v476->f0xf0a_16) {
        v479 = v477;
        v480 = v478;
        v481 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v480 = (void *)sub_144d9c140(8, ((uint64_t)v477 << 3) + 32);
        if (v477 != 0) {
            memcpy(v480, v478, (uint32_t)v477 << 3);
        }
        v481 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v478 != NULL) {
            sub_144d9c130(((uint64_t)(v478)));
        }
        v476->f0xf0a_16 = v477 + 4;
        v476->f0xf00_64 = (uint64_t)v480;
        v479 = v476->f0xf08_16;
        v474 = v481->f0x3c_32 - 1;
    }
    v482 = *(uint64_u *)&local_d21[33];
    v476->f0xf08_16 = v479 + 1;
    *(uint64_u *)(((char *)(v480)) + ((uint64_t)(uint16_t)v479 << 3)) = v482;
    v475->f0xf6_8 = 1;
    v483 = *(uint64_u *)(v481->f0x40_64 + (v474 << 3)) + 232;
    v484 = ((struct s_1421c7200_217 *)(*(ptr_u *)v483));
    if (v484 != NULL) {
        v485 = v484->f0x60_64;
        if (v485 != 0) {
            ((fn_t)v485)(((uint64_t)v484 + 15) & 0xfffffffffffffff0, v482);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v484, 104);
    }
    v486 = (struct s_1421c7200_217 *)sub_144f97130(104);
    if (v486 != NULL) {
        v486->f0x50_64 = (uint64_t)sub_140004870;
        v486->f0x58_64 = (uint64_t)sub_145955790;
        v486->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v483 = v486;
    *(ptr_u *)local_8b8 = local_d21;
    *(ptr_u *)&local_8b8[8] = (void *)sub_1421de610;
    *(ptr_u *)&local_8b8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8b8[24] = (void *)sub_140004380;
    sub_141c86590(local_8b8, 0x9efec52e, 0);
    v487 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    v488 = ((struct s_1421c7200_218 *)(*(ptr_u *)(v487->f0x40_64 + ((uint64_t)(v487->f0x3c_32 - 1) << 3))));
    v489 = (struct s_1421c7200_220 *)sub_144f2e340(((void *)(*(uint64_u *)(v488->f0x80_64 + 32))), v488->f0x88_32);
    v490 = v489->f0xf08_16;
    v491 = (void *)v489->f0xf00_64;
    if (v490 != v489->f0xf0a_16) {
        v492 = v490;
        v493 = v491;
    } else {
        v493 = (void *)sub_144d9c140(8, ((uint64_t)v490 << 3) + 32);
        if (v490 != 0) {
            memcpy(v493, v491, (uint32_t)v490 << 3);
        }
        if (v491 != NULL) {
            sub_144d9c130(((uint64_t)(v491)));
        }
        v489->f0xf0a_16 = v490 + 4;
        v489->f0xf00_64 = (uint64_t)v493;
        v492 = v489->f0xf08_16;
    }
    v494 = *(uint64_u *)&local_d21[33];
    v489->f0xf08_16 = v492 + 1;
    *(uint64_u *)(((char *)(v493)) + ((uint64_t)(uint16_t)v492 << 3)) = v494;
    v488->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v495 = *(uint64_u *)(v487->f0x40_64 + ((uint64_t)(v487->f0x3c_32 - 1) << 3)) + 232;
    v496 = ((struct s_141ecb340_72 *)(*(ptr_u *)v495));
    if (v496 != NULL) {
        v497 = v496->f0x60_64;
        if (v497 != 0) {
            ((fn_t)v497)(((uint64_t)v496 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v496, 104);
    }
    v498 = (struct s_1421c7200_222 *)sub_144f97130(104);
    if (v498 != NULL) {
        v498->f0x50_64 = (uint64_t)sub_1421de620;
        v498->f0x58_64 = (uint64_t)sub_145955790;
        v498->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v495 = v498;
    sub_1421de630(((struct s_14179e3c0_0 *)(sub_145c8e560(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(182);
    sub_1412ec180(182, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v487->f0x2b0_64 + ((uint64_t)(v487->f0x2ac_32 - 1) << 3)))), 100);
    v499 = v487->f0x2b0_64 + ((uint64_t)(v487->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v499 + 344) = (void *)&g_14a943788;
    v500 = ((struct s_1421c7200_224 *)(*(ptr_u *)v499));
    v501 = ((char *)((void *)v500)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v501)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v500->f0x160_64)), ((struct class_1461fd800 *)(v501)));
    v500->f0x197_8 = 1;
    v500->f0x195_8 = 1;
    v502 = ((struct s_1421c7200_225 *)(*(ptr_u *)(v487->f0x2b0_64 + ((uint64_t)(v487->f0x2ac_32 - 1) << 3))));
    v502->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v502)), 1);
    v503 = ((struct s_141f128f0_868 *)(*(ptr_u *)(v487->f0x2b0_64 + ((uint64_t)(v487->f0x2ac_32 - 1) << 3))));
    v503->f0x110_32 = 1;
    *(ptr_u *)(v487->f0x440_64 + 296) = v503;
    v504 = v487->f0x3c_32;
    v505 = v504 - 1;
    v506 = ((struct s_1421c7200_228 *)(*(ptr_u *)(v487->f0x40_64 + (v505 << 3))));
    v507 = (struct s_1421c7200_230 *)sub_144f2e340(((void *)(*(uint64_u *)(v506->f0x80_64 + 32))), v506->f0x88_32);
    v508 = v507->f0xf08_16;
    v509 = (void *)v507->f0xf00_64;
    if (v508 != v507->f0xf0a_16) {
        v510 = v508;
        v511 = v509;
        v512 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v513 = v504;
    } else {
        v511 = (void *)sub_144d9c140(8, ((uint64_t)v508 << 3) + 32);
        if (v508 != 0) {
            memcpy(v511, v509, (uint32_t)v508 << 3);
        }
        v512 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v509 != NULL) {
            sub_144d9c130(((uint64_t)(v509)));
        }
        v507->f0xf0a_16 = v508 + 4;
        v507->f0xf00_64 = (uint64_t)v511;
        v514 = v512->f0x3c_32;
        v510 = v507->f0xf08_16;
        v505 = v514 - 1;
        v513 = v514;
    }
    v515 = *(uint64_u *)&local_d21[25];
    v507->f0xf08_16 = v510 + 1;
    *(uint64_u *)(((char *)(v511)) + ((uint64_t)(uint16_t)v510 << 3)) = v515;
    v506->f0xf6_8 = 1;
    v516 = ((struct s_1421c7200_231 *)(*(ptr_u *)(v512->f0x40_64 + (v505 << 3))));
    v517 = (struct s_1421c7200_233 *)sub_144f2e340(((void *)(*(uint64_u *)(v516->f0x80_64 + 32))), v516->f0x88_32);
    v518 = v517->f0xf08_16;
    v519 = (void *)v517->f0xf00_64;
    if (v518 != v517->f0xf0a_16) {
        v520 = v518;
        v521 = v519;
    } else {
        v521 = (void *)sub_144d9c140(8, ((uint64_t)v518 << 3) + 32);
        if (v518 != 0) {
            memcpy(v521, v519, (uint32_t)v518 << 3);
        }
        v522 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        if (v519 != NULL) {
            sub_144d9c130(((uint64_t)(v519)));
        }
        v517->f0xf0a_16 = v518 + 4;
        v517->f0xf00_64 = (uint64_t)v521;
        v520 = v517->f0xf08_16;
        v513 = v522->f0x3c_32;
    }
    v523 = *(uint64_u *)&local_d21[9];
    v524 = *(uint64_u *)&local_d21[33];
    v517->f0xf08_16 = v520 + 1;
    *(uint64_u *)(((char *)(v521)) + ((uint64_t)(uint16_t)v520 << 3)) = v524;
    v516->f0xf6_8 = 1;
    if (v523 != 0) {
        v525 = ((struct s_1421c7200_234 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d21[1] + 64) + ((uint64_t)(uint32_t)(v513 - 1) << 3))));
        v526 = (struct s_1421c7200_236 *)sub_144f2e340(((void *)(*(uint64_u *)(v525->f0x80_64 + 32))), v525->f0x88_32);
        v527 = v526->f0xf08_16;
        v528 = (void *)v526->f0xf00_64;
        if (v527 != v526->f0xf0a_16) {
            v529 = v527;
            v530 = v528;
        } else {
            v530 = (void *)sub_144d9c140(8, ((uint64_t)v527 << 3) + 32);
            if (v527 != 0) {
                memcpy(v530, v528, (uint32_t)v527 << 3);
            }
            v531 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
            if (v528 != NULL) {
                sub_144d9c130(((uint64_t)(v528)));
            }
            v526->f0xf0a_16 = v527 + 4;
            v526->f0xf00_64 = (uint64_t)v530;
            v529 = v526->f0xf08_16;
            v513 = v531->f0x3c_32;
        }
        v532 = *(uint64_u *)&local_d21[9];
        v526->f0xf08_16 = v529 + 1;
        *(uint64_u *)(((char *)(v530)) + ((uint64_t)(uint16_t)v529 << 3)) = v532;
        v525->f0xf6_8 = 1;
    }
    v533 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    v533->f0x6c8_32 = v513;
    *(ptr_u *)local_8d8 = local_d21;
    *(ptr_u *)&local_8d8[8] = (void *)sub_1421de640;
    *(ptr_u *)&local_8d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8d8[24] = (void *)sub_140004380;
    v534 = (struct s_141c86590_16 *)sub_141c86590(local_8d8, 0x4d476a12, 0);
    v535 = *(uint64_u *)&local_af8[64];
    v536 = v533->f0x3c_32;
    *(ptr_u *)&local_d21[9] = v534;
    *(uint64_u *)&local_d21[49] = v535;
    if (v535 != 0) {
        v537 = ((struct s_1421c7200_237 *)(*(ptr_u *)(v533->f0x40_64 + ((uint64_t)(v536 - 1) << 3))));
        v538 = (struct s_1421c7200_239 *)sub_144f2e340(((void *)(*(uint64_u *)(v537->f0x80_64 + 32))), v537->f0x88_32);
        v539 = v538->f0xf08_16;
        v540 = (void *)v538->f0xf00_64;
        if (v539 != v538->f0xf0a_16) {
            v541 = v539;
            v542 = v540;
            v543 = v536;
        } else {
            v542 = (void *)sub_144d9c140(8, ((uint64_t)v539 << 3) + 32);
            if (v539 != 0) {
                memcpy(v542, v540, (uint32_t)v539 << 3);
            }
            if (v540 != NULL) {
                sub_144d9c130(((uint64_t)(v540)));
            }
            v538->f0xf0a_16 = v539 + 4;
            v538->f0xf00_64 = (uint64_t)v542;
            v541 = v538->f0xf08_16;
            v543 = v533->f0x3c_32;
        }
        v544 = *(uint64_u *)&local_d21[57];
        v545 = *(uint64_u *)&local_d21[49];
        v538->f0xf08_16 = v541 + 1;
        *(uint64_u *)(((char *)(v542)) + ((uint64_t)(uint16_t)v541 << 3)) = v545;
        v537->f0xf6_8 = 1;
    } else {
        v543 = v536;
        v544 = *(uint64_u *)&local_d21[57];
    }
    v546 = *(uint64_u *)&local_af8[32];
    if (v546 != 0) {
        v547 = ((struct s_1421c7200_240 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d21[1] + 64) + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
        v548 = (struct s_1421c7200_242 *)sub_144f2e340(((void *)(*(uint64_u *)(v547->f0x80_64 + 32))), v547->f0x88_32);
        v549 = v548->f0xf08_16;
        v550 = (void *)v548->f0xf00_64;
        if (v549 != v548->f0xf0a_16) {
            v551 = v549;
            v552 = v550;
        } else {
            v552 = (void *)sub_144d9c140(8, ((uint64_t)v549 << 3) + 32);
            if (v549 != 0) {
                memcpy(v552, v550, (uint32_t)v549 << 3);
            }
            if (v550 != NULL) {
                sub_144d9c130(((uint64_t)(v550)));
            }
            v553 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
            v548->f0xf0a_16 = v549 + 4;
            v548->f0xf00_64 = (uint64_t)v552;
            v551 = v548->f0xf08_16;
            v543 = v553->f0x3c_32;
        }
        v548->f0xf08_16 = v551 + 1;
        *(uint64_u *)(((char *)(v552)) + ((uint64_t)(uint16_t)v551 << 3)) = v546;
        v547->f0xf6_8 = 1;
    }
    v554 = *(uint64_u *)&local_af8[16];
    if (v554 != 0) {
        v555 = ((struct s_1421c7200_243 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d21[1] + 64) + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
        v556 = (struct s_1421c7200_245 *)sub_144f2e340(((void *)(*(uint64_u *)(v555->f0x80_64 + 32))), v555->f0x88_32);
        v557 = v556->f0xf08_16;
        v558 = (void *)v556->f0xf00_64;
        if (v557 != v556->f0xf0a_16) {
            v559 = v557;
            v560 = v558;
        } else {
            v560 = (void *)sub_144d9c140(8, ((uint64_t)v557 << 3) + 32);
            if (v557 != 0) {
                memcpy(v560, v558, (uint32_t)v557 << 3);
            }
            if (v558 != NULL) {
                sub_144d9c130(((uint64_t)(v558)));
            }
            v561 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
            v556->f0xf0a_16 = v557 + 4;
            v556->f0xf00_64 = (uint64_t)v560;
            v559 = v556->f0xf08_16;
            v543 = v561->f0x3c_32;
        }
        v556->f0xf08_16 = v559 + 1;
        *(uint64_u *)(((char *)(v560)) + ((uint64_t)(uint16_t)v559 << 3)) = v554;
        v555->f0xf6_8 = 1;
    }
    v562 = *(uint64_u *)local_bc8;
    if (v562 != 0) {
        v563 = ((struct s_1421c7200_246 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d21[1] + 64) + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
        v564 = (struct s_1421c7200_248 *)sub_144f2e340(((void *)(*(uint64_u *)(v563->f0x80_64 + 32))), v563->f0x88_32);
        v565 = v564->f0xf08_16;
        v566 = (void *)v564->f0xf00_64;
        if (v565 != v564->f0xf0a_16) {
            v567 = v565;
            v568 = v566;
        } else {
            v568 = (void *)sub_144d9c140(8, ((uint64_t)v565 << 3) + 32);
            if (v565 != 0) {
                memcpy(v568, v566, (uint32_t)v565 << 3);
            }
            if (v566 != NULL) {
                sub_144d9c130(((uint64_t)(v566)));
            }
            v569 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
            v564->f0xf0a_16 = v565 + 4;
            v564->f0xf00_64 = (uint64_t)v568;
            v567 = v564->f0xf08_16;
            v543 = v569->f0x3c_32;
        }
        v564->f0xf08_16 = v567 + 1;
        *(uint64_u *)(((char *)(v568)) + ((uint64_t)(uint16_t)v567 << 3)) = v562;
        v563->f0xf6_8 = 1;
    }
    v570 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    if (*(uint64_u *)&local_d21[17] != 0) {
        v571 = ((struct s_1421c7200_249 *)(*(ptr_u *)(v570->f0x40_64 + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
        v572 = (struct s_1421c7200_251 *)sub_144f2e340(((void *)(*(uint64_u *)(v571->f0x80_64 + 32))), v571->f0x88_32);
        v573 = v572->f0xf08_16;
        v574 = (void *)v572->f0xf00_64;
        if (v573 != v572->f0xf0a_16) {
            v575 = v573;
            v576 = v574;
        } else {
            v576 = (void *)sub_144d9c140(8, ((uint64_t)v573 << 3) + 32);
            if (v573 != 0) {
                memcpy(v576, v574, (uint32_t)v573 << 3);
            }
            if (v574 != NULL) {
                sub_144d9c130(((uint64_t)(v574)));
            }
            v572->f0xf0a_16 = v573 + 4;
            v572->f0xf00_64 = (uint64_t)v576;
            v575 = v572->f0xf08_16;
            v543 = v570->f0x3c_32;
        }
        v577 = *(uint64_u *)&local_d21[17];
        v572->f0xf08_16 = v575 + 1;
        *(uint64_u *)(((char *)(v576)) + ((uint64_t)(uint16_t)v575 << 3)) = v577;
        v571->f0xf6_8 = 1;
    }
    if (v544 != 0) {
        v578 = ((struct s_1421c7200_252 *)(*(ptr_u *)(v570->f0x40_64 + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
        v579 = (struct s_1421c7200_254 *)sub_144f2e340(((void *)(*(uint64_u *)(v578->f0x80_64 + 32))), v578->f0x88_32);
        v580 = v579->f0xf08_16;
        v581 = (void *)v579->f0xf00_64;
        if (v580 != v579->f0xf0a_16) {
            v582 = v580;
            v583 = v581;
        } else {
            v583 = (void *)sub_144d9c140(8, ((uint64_t)v580 << 3) + 32);
            if (v580 != 0) {
                memcpy(v583, v581, (uint32_t)v580 << 3);
            }
            if (v581 != NULL) {
                sub_144d9c130(((uint64_t)(v581)));
            }
            v579->f0xf0a_16 = v580 + 4;
            v579->f0xf00_64 = (uint64_t)v583;
            v582 = v579->f0xf08_16;
            v543 = v570->f0x3c_32;
        }
        v579->f0xf08_16 = v582 + 1;
        *(uint64_u *)(((char *)(v583)) + ((uint64_t)(uint16_t)v582 << 3)) = v544;
        v578->f0xf6_8 = 1;
    }
    v584 = ((struct s_1421c7200_255 *)(*(ptr_u *)(v570->f0x40_64 + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
    v585 = (struct s_1421c7200_257 *)sub_144f2e340(((void *)(*(uint64_u *)(v584->f0x80_64 + 32))), v584->f0x88_32);
    v586 = v585->f0xf08_16;
    v587 = (void *)v585->f0xf00_64;
    if (v586 != v585->f0xf0a_16) {
        v588 = v586;
        v589 = v587;
    } else {
        v589 = (void *)sub_144d9c140(8, ((uint64_t)v586 << 3) + 32);
        if (v586 != 0) {
            memcpy(v589, v587, (uint32_t)v586 << 3);
        }
        if (v587 != NULL) {
            sub_144d9c130(((uint64_t)(v587)));
        }
        v585->f0xf0a_16 = v586 + 4;
        v585->f0xf00_64 = (uint64_t)v589;
        v588 = v585->f0xf08_16;
        v543 = v570->f0x3c_32;
    }
    v590 = *(uint64_u *)&local_d21[25];
    v585->f0xf08_16 = v588 + 1;
    *(uint64_u *)(((char *)(v589)) + ((uint64_t)(uint16_t)v588 << 3)) = v590;
    v584->f0xf6_8 = 1;
    v591 = *(uint64_u *)local_a78;
    if (v591 != 0) {
        v592 = ((struct s_1421c7200_258 *)(*(ptr_u *)(v570->f0x40_64 + ((uint64_t)(uint32_t)(v543 - 1) << 3))));
        v593 = (struct s_1421c7200_260 *)sub_144f2e340(((void *)(*(uint64_u *)(v592->f0x80_64 + 32))), v592->f0x88_32);
        v594 = v593->f0xf08_16;
        v595 = (void *)v593->f0xf00_64;
        if (v594 != v593->f0xf0a_16) {
            v596 = v594;
            v597 = v595;
        } else {
            v597 = (void *)sub_144d9c140(8, ((uint64_t)v594 << 3) + 32);
            if (v594 != 0) {
                memcpy(v597, v595, (uint32_t)v594 << 3);
            }
            if (v595 != NULL) {
                sub_144d9c130(((uint64_t)(v595)));
            }
            v593->f0xf0a_16 = v594 + 4;
            v593->f0xf00_64 = (uint64_t)v597;
            v596 = v593->f0xf08_16;
            v543 = v570->f0x3c_32;
        }
        v593->f0xf08_16 = v596 + 1;
        *(uint64_u *)(((char *)(v597)) + ((uint64_t)(uint16_t)v596 << 3)) = v591;
        v592->f0xf6_8 = 1;
    }
    v598 = sub_142c05d90();
    v599 = (uint32_t)v543 - 1;
    v600 = ((struct s_1421c7200_261 *)(*(ptr_u *)(v570->f0x40_64 + (v599 << 3))));
    v601 = (struct s_1421c7200_263 *)sub_144f2e340(((void *)(*(uint64_u *)(v600->f0x80_64 + 32))), v600->f0x88_32);
    v602 = v601->f0xf08_16;
    v603 = (void *)v601->f0xf00_64;
    if (v602 != v601->f0xf0a_16) {
        v604 = v602;
        v605 = v603;
        v606 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v605 = (void *)sub_144d9c140(8, ((uint64_t)v602 << 3) + 32);
        if (v602 != 0) {
            memcpy(v605, v603, (uint32_t)v602 << 3);
        }
        if (v603 != NULL) {
            sub_144d9c130(((uint64_t)(v603)));
        }
        v606 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v601->f0xf0a_16 = v602 + 4;
        v601->f0xf00_64 = (uint64_t)v605;
        v604 = v601->f0xf08_16;
        v599 = v606->f0x3c_32 - 1;
    }
    v601->f0xf08_16 = v604 + 1;
    *(uint64_u *)(((char *)(v605)) + ((uint64_t)(uint16_t)v604 << 3)) = v598;
    v600->f0xf6_8 = 1;
    v607 = (void *)v606->f0x40_64;
    v608 = ((struct s_1421c7200_264 *)(*(ptr_u *)(((char *)(v607)) + (v599 << 3))));
    v609 = *(uint64_u *)(((char *)(v607)) + ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_14ab56e30 + 3884) << 3));
    v610 = (struct s_1421c7200_266 *)sub_144f2e340(((void *)(*(uint64_u *)(v608->f0x80_64 + 32))), v608->f0x88_32);
    v611 = v610->f0xf08_16;
    v612 = (void *)v610->f0xf00_64;
    if (v611 != v610->f0xf0a_16) {
        v613 = v611;
        v614 = v612;
    } else {
        v614 = (void *)sub_144d9c140(8, ((uint64_t)v611 << 3) + 32);
        if (v611 != 0) {
            memcpy(v614, v612, (uint32_t)v611 << 3);
        }
        if (v612 != NULL) {
            sub_144d9c130(((uint64_t)(v612)));
        }
        v610->f0xf0a_16 = v611 + 4;
        v610->f0xf00_64 = (uint64_t)v614;
        v613 = v610->f0xf08_16;
    }
    v610->f0xf08_16 = v613 + 1;
    *(uint64_u *)(((char *)(v614)) + ((uint64_t)(uint16_t)v613 << 3)) = v609;
    v608->f0xf6_8 = 1;
    *(ptr_u *)local_8f8 = local_d21;
    *(ptr_u *)&local_8f8[8] = (void *)sub_140e1eee0;
    *(ptr_u *)&local_8f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8f8[24] = (void *)sub_140004380;
    v615 = (struct s_141c86590_16 *)sub_141c86590(local_8f8, 0x1c1d8759, 0);
    v616 = v606->f0x3c_32 - 1;
    v617 = ((struct s_1421c7200_267 *)(*(ptr_u *)(v606->f0x40_64 + (v616 << 3))));
    v618 = (struct s_1421c7200_269 *)sub_144f2e340(((void *)(*(uint64_u *)(v617->f0x80_64 + 32))), v617->f0x88_32);
    v619 = v618->f0xf08_16;
    v620 = (void *)v618->f0xf00_64;
    if (v619 != v618->f0xf0a_16) {
        v621 = v619;
        v622 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v623 = v620;
    } else {
        v623 = (void *)sub_144d9c140(8, ((uint64_t)v619 << 3) + 32);
        if (v619 != 0) {
            memcpy(v623, v620, (uint32_t)v619 << 3);
        }
        if (v620 != NULL) {
            sub_144d9c130(((uint64_t)(v620)));
        }
        v622 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v618->f0xf0a_16 = v619 + 4;
        v618->f0xf00_64 = (uint64_t)v623;
        v621 = v618->f0xf08_16;
        v616 = v622->f0x3c_32 - 1;
    }
    v624 = *(uint64_u *)&local_d21[9];
    v618->f0xf08_16 = v621 + 1;
    *(uint64_u *)(((char *)(v623)) + ((uint64_t)(uint16_t)v621 << 3)) = v624;
    v617->f0xf6_8 = 1;
    v625 = *(uint64_u *)(v622->f0x40_64 + (v616 << 3)) + 232;
    v626 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v625));
    if (v626 != NULL) {
        v627 = v626->f0x60_64;
        if (v627 != 0) {
            ((fn_t)v627)(((uint64_t)v626 + 15) & 0xfffffffffffffff0, v624);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v626, 104);
    }
    v628 = (struct s_1421c7200_271 *)sub_144f97130(104);
    if (v628 != NULL) {
        v628->f0x50_64 = (uint64_t)sub_1421de650;
        v628->f0x58_64 = (uint64_t)sub_145955790;
        v628->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v625 = v628;
    *(ptr_u *)local_918 = local_d21;
    *(ptr_u *)&local_918[8] = (void *)sub_1421de660;
    *(ptr_u *)&local_918[16] = (void *)sub_140004380;
    *(ptr_u *)&local_918[24] = (void *)sub_140004380;
    sub_141c86590(local_918, 0xcb439dca, 0);
    v629 = v622->f0x3c_32;
    v630 = ((struct s_1421c7200_272 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v629 - 1) << 3))));
    v631 = (struct s_1421c7200_274 *)sub_144f2e340(((void *)(*(uint64_u *)(v630->f0x80_64 + 32))), v630->f0x88_32);
    v632 = v631->f0xf08_16;
    v633 = (void *)v631->f0xf00_64;
    if (v632 != v631->f0xf0a_16) {
        v634 = v632;
        v635 = v633;
        v636 = v629;
    } else {
        v635 = (void *)sub_144d9c140(8, ((uint64_t)v632 << 3) + 32);
        if (v632 != 0) {
            memcpy(v635, v633, (uint32_t)v632 << 3);
        }
        if (v633 != NULL) {
            sub_144d9c130(((uint64_t)(v633)));
        }
        v631->f0xf0a_16 = v632 + 4;
        v631->f0xf00_64 = (uint64_t)v635;
        v634 = v631->f0xf08_16;
        v636 = v622->f0x3c_32;
    }
    v631->f0xf08_16 = v634 + 1;
    *(ptr_u *)(((char *)(v635)) + ((uint64_t)(uint16_t)v634 << 3)) = v615;
    v630->f0xf6_8 = 1;
    v637 = *(uint64_u *)&local_af8[8];
    if (v637 != 0) {
        v638 = ((struct s_1421c7200_275 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(uint32_t)(v636 - 1) << 3))));
        v639 = (struct s_1421c7200_277 *)sub_144f2e340(((void *)(*(uint64_u *)(v638->f0x80_64 + 32))), v638->f0x88_32);
        v640 = v639->f0xf08_16;
        v641 = (void *)v639->f0xf00_64;
        if (v640 != v639->f0xf0a_16) {
            v642 = v640;
            v643 = v641;
        } else {
            v643 = (void *)sub_144d9c140(8, ((uint64_t)v640 << 3) + 32);
            if (v640 != 0) {
                memcpy(v643, v641, (uint32_t)v640 << 3);
            }
            if (v641 != NULL) {
                sub_144d9c130(((uint64_t)(v641)));
            }
            v639->f0xf0a_16 = v640 + 4;
            v639->f0xf00_64 = (uint64_t)v643;
            v642 = v639->f0xf08_16;
            v636 = v622->f0x3c_32;
        }
        v639->f0xf08_16 = v642 + 1;
        *(uint64_u *)(((char *)(v643)) + ((uint64_t)(uint16_t)v642 << 3)) = v637;
        v638->f0xf6_8 = 1;
    }
    v644 = ((struct s_1421c7200_278 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)((uint32_t)v636 - 1) << 3))));
    v645 = (struct s_1421c7200_280 *)sub_144f2e340(((void *)(*(uint64_u *)(v644->f0x80_64 + 32))), v644->f0x88_32);
    v646 = v645->f0xf08_16;
    v647 = (void *)v645->f0xf00_64;
    if (v646 != v645->f0xf0a_16) {
        v648 = v646;
        v649 = v647;
    } else {
        v649 = (void *)sub_144d9c140(8, ((uint64_t)v646 << 3) + 32);
        if (v646 != 0) {
            memcpy(v649, v647, (uint32_t)v646 << 3);
        }
        if (v647 != NULL) {
            sub_144d9c130(((uint64_t)(v647)));
        }
        v645->f0xf0a_16 = v646 + 4;
        v645->f0xf00_64 = (uint64_t)v649;
        v648 = v645->f0xf08_16;
    }
    v650 = *(uint64_u *)&local_d21[9];
    v645->f0xf08_16 = v648 + 1;
    *(uint64_u *)(((char *)(v649)) + ((uint64_t)(uint16_t)v648 << 3)) = v650;
    v644->f0xf6_8 = 1;
    v651 = *(uint64_u *)&local_af8[48];
    *(uint64_u *)&local_d21[25] = v651;
    if (v651 != 0) {
        v652 = ((struct s_1421c7200_281 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v653 = (struct s_1421c7200_283 *)sub_144f2e340(((void *)(*(uint64_u *)(v652->f0x80_64 + 32))), v652->f0x88_32);
        v654 = v653->f0xf08_16;
        v655 = (void *)v653->f0xf00_64;
        if (v654 != v653->f0xf0a_16) {
            v656 = v654;
            v657 = v655;
        } else {
            v657 = (void *)sub_144d9c140(8, ((uint64_t)v654 << 3) + 32);
            if (v654 != 0) {
                memcpy(v657, v655, (uint32_t)v654 << 3);
            }
            if (v655 != NULL) {
                sub_144d9c130(((uint64_t)(v655)));
            }
            v653->f0xf0a_16 = v654 + 4;
            v653->f0xf00_64 = (uint64_t)v657;
            v656 = v653->f0xf08_16;
        }
        v658 = *(uint64_u *)&local_d21[25];
        v653->f0xf08_16 = v656 + 1;
        *(uint64_u *)(((char *)(v657)) + ((uint64_t)(uint16_t)v656 << 3)) = v658;
        v652->f0xf6_8 = 1;
    }
    v659 = *(uint64_u *)&local_af8[72];
    *(uint64_u *)&local_d21[17] = v659;
    if (v659 != 0) {
        v660 = ((struct s_1421c7200_284 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v661 = (struct s_1421c7200_286 *)sub_144f2e340(((void *)(*(uint64_u *)(v660->f0x80_64 + 32))), v660->f0x88_32);
        v662 = v661->f0xf08_16;
        v663 = (void *)v661->f0xf00_64;
        if (v662 != v661->f0xf0a_16) {
            v664 = v662;
            v665 = v663;
        } else {
            v665 = (void *)sub_144d9c140(8, ((uint64_t)v662 << 3) + 32);
            if (v662 != 0) {
                memcpy(v665, v663, (uint32_t)v662 << 3);
            }
            if (v663 != NULL) {
                sub_144d9c130(((uint64_t)(v663)));
            }
            v661->f0xf0a_16 = v662 + 4;
            v661->f0xf00_64 = (uint64_t)v665;
            v664 = v661->f0xf08_16;
        }
        v666 = *(uint64_u *)&local_d21[17];
        v661->f0xf08_16 = v664 + 1;
        *(uint64_u *)(((char *)(v665)) + ((uint64_t)(uint16_t)v664 << 3)) = v666;
        v660->f0xf6_8 = 1;
    }
    v667 = *(uint64_u *)&local_d21[25];
    sub_145ccbfa0(v667);
    sub_145cb1100(((struct s_140147100_32 *)(v622)));
    v622->f0x5c0_32 = v622->f0x3c_32;
    *(ptr_u *)local_938 = local_d21;
    *(ptr_u *)&local_938[8] = (void *)sub_1405cb340;
    *(ptr_u *)&local_938[16] = (void *)sub_145955790;
    *(ptr_u *)&local_938[24] = (void *)sub_140004380;
    sub_141c86590(local_938, 0xc2b52aca, 0);
    if (v667 != 0) {
        v668 = ((struct s_1421c7200_287 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v669 = (struct s_1421c7200_289 *)sub_144f2e340(((void *)(*(uint64_u *)(v668->f0x80_64 + 32))), v668->f0x88_32);
        v670 = v669->f0xf08_16;
        v671 = (void *)v669->f0xf00_64;
        if (v670 != v669->f0xf0a_16) {
            v672 = v670;
            v673 = v671;
        } else {
            v673 = (void *)sub_144d9c140(8, ((uint64_t)v670 << 3) + 32);
            if (v670 != 0) {
                memcpy(v673, v671, (uint32_t)v670 << 3);
            }
            if (v671 != NULL) {
                sub_144d9c130(((uint64_t)(v671)));
            }
            v669->f0xf0a_16 = v670 + 4;
            v669->f0xf00_64 = (uint64_t)v673;
            v672 = v669->f0xf08_16;
        }
        v674 = *(uint64_u *)&local_d21[25];
        v669->f0xf08_16 = v672 + 1;
        *(uint64_u *)(((char *)(v673)) + ((uint64_t)(uint16_t)v672 << 3)) = v674;
        v668->f0xf6_8 = 1;
    }
    v675 = *(uint64_u *)&local_af8[80];
    if (v675 != 0) {
        v676 = ((struct s_1421c7200_290 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v677 = (struct s_1421c7200_292 *)sub_144f2e340(((void *)(*(uint64_u *)(v676->f0x80_64 + 32))), v676->f0x88_32);
        v678 = v677->f0xf08_16;
        v679 = (void *)v677->f0xf00_64;
        if (v678 != v677->f0xf0a_16) {
            v680 = v678;
            v681 = v679;
        } else {
            v681 = (void *)sub_144d9c140(8, ((uint64_t)v678 << 3) + 32);
            if (v678 != 0) {
                memcpy(v681, v679, (uint32_t)v678 << 3);
            }
            if (v679 != NULL) {
                sub_144d9c130(((uint64_t)(v679)));
            }
            v677->f0xf0a_16 = v678 + 4;
            v677->f0xf00_64 = (uint64_t)v681;
            v680 = v677->f0xf08_16;
        }
        v677->f0xf08_16 = v680 + 1;
        *(uint64_u *)(((char *)(v681)) + ((uint64_t)(uint16_t)v680 << 3)) = v675;
        v676->f0xf6_8 = 1;
    }
    v682 = *(uint64_u *)&local_af8[40];
    if (v682 != 0) {
        v683 = ((struct s_1421c7200_293 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v684 = (struct s_1421c7200_295 *)sub_144f2e340(((void *)(*(uint64_u *)(v683->f0x80_64 + 32))), v683->f0x88_32);
        v685 = v684->f0xf08_16;
        v686 = (void *)v684->f0xf00_64;
        if (v685 != v684->f0xf0a_16) {
            v687 = v685;
            v688 = v686;
        } else {
            v688 = (void *)sub_144d9c140(8, ((uint64_t)v685 << 3) + 32);
            if (v685 != 0) {
                memcpy(v688, v686, (uint32_t)v685 << 3);
            }
            if (v686 != NULL) {
                sub_144d9c130(((uint64_t)(v686)));
            }
            v684->f0xf0a_16 = v685 + 4;
            v684->f0xf00_64 = (uint64_t)v688;
            v687 = v684->f0xf08_16;
        }
        v684->f0xf08_16 = v687 + 1;
        *(uint64_u *)(((char *)(v688)) + ((uint64_t)(uint16_t)v687 << 3)) = v682;
        v683->f0xf6_8 = 1;
    }
    v689 = *(uint64_u *)&local_af8[56];
    if (v689 != 0) {
        v690 = ((struct s_1421c7200_296 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v691 = (struct s_1421c7200_298 *)sub_144f2e340(((void *)(*(uint64_u *)(v690->f0x80_64 + 32))), v690->f0x88_32);
        v692 = v691->f0xf08_16;
        v693 = (void *)v691->f0xf00_64;
        if (v692 != v691->f0xf0a_16) {
            v694 = v692;
            v695 = v693;
        } else {
            v695 = (void *)sub_144d9c140(8, ((uint64_t)v692 << 3) + 32);
            if (v692 != 0) {
                memcpy(v695, v693, (uint32_t)v692 << 3);
            }
            if (v693 != NULL) {
                sub_144d9c130(((uint64_t)(v693)));
            }
            v691->f0xf0a_16 = v692 + 4;
            v691->f0xf00_64 = (uint64_t)v695;
            v694 = v691->f0xf08_16;
        }
        v691->f0xf08_16 = v694 + 1;
        *(uint64_u *)(((char *)(v695)) + ((uint64_t)(uint16_t)v694 << 3)) = v689;
        v690->f0xf6_8 = 1;
    }
    v696 = *(uint64_u *)local_af8;
    if (v696 != 0) {
        v697 = ((struct s_1421c7200_299 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v698 = (struct s_1421c7200_301 *)sub_144f2e340(((void *)(*(uint64_u *)(v697->f0x80_64 + 32))), v697->f0x88_32);
        v699 = v698->f0xf08_16;
        v700 = (void *)v698->f0xf00_64;
        if (v699 != v698->f0xf0a_16) {
            v701 = v699;
            v702 = v700;
        } else {
            v702 = (void *)sub_144d9c140(8, ((uint64_t)v699 << 3) + 32);
            if (v699 != 0) {
                memcpy(v702, v700, (uint32_t)v699 << 3);
            }
            if (v700 != NULL) {
                sub_144d9c130(((uint64_t)(v700)));
            }
            v698->f0xf0a_16 = v699 + 4;
            v698->f0xf00_64 = (uint64_t)v702;
            v701 = v698->f0xf08_16;
        }
        v698->f0xf08_16 = v701 + 1;
        *(uint64_u *)(((char *)(v702)) + ((uint64_t)(uint16_t)v701 << 3)) = v696;
        v697->f0xf6_8 = 1;
    }
    v703 = local_cb0;
    if (v703 != 0) {
        v704 = ((struct s_1421c7200_302 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v705 = (struct s_1421c7200_304 *)sub_144f2e340(((void *)(*(uint64_u *)(v704->f0x80_64 + 32))), v704->f0x88_32);
        v706 = v705->f0xf08_16;
        v707 = (void *)v705->f0xf00_64;
        if (v706 != v705->f0xf0a_16) {
            v708 = v706;
            v709 = v707;
        } else {
            v709 = (void *)sub_144d9c140(8, ((uint64_t)v706 << 3) + 32);
            if (v706 != 0) {
                memcpy(v709, v707, (uint32_t)v706 << 3);
            }
            if (v707 != NULL) {
                sub_144d9c130(((uint64_t)(v707)));
            }
            v705->f0xf0a_16 = v706 + 4;
            v705->f0xf00_64 = (uint64_t)v709;
            v708 = v705->f0xf08_16;
        }
        v705->f0xf08_16 = v708 + 1;
        *(uint64_u *)(((char *)(v709)) + ((uint64_t)(uint16_t)v708 << 3)) = v703;
        v704->f0xf6_8 = 1;
    }
    sub_141c864b0();
    sub_1412ec180(0, 0, 0);
    sub_1416a38a0(2);
    v710 = v622->f0x3c_32;
    v711 = *(uint64_u *)(v622->f0x40_64 + ((uint64_t)(v710 - 1) << 3)) + 216;
    *(uint32_u *)v711 = (*(uint32_u *)v711 & 0xffbf7fff) | 0x400000;
    v622->f0x5c4_32 = v710;
    *(ptr_u *)local_958 = local_d21;
    *(ptr_u *)&local_958[8] = (void *)sub_1421de670;
    *(ptr_u *)&local_958[16] = (void *)sub_140004380;
    *(ptr_u *)&local_958[24] = (void *)sub_140004380;
    sub_141c86590(local_958, 0x35d6bf73, 0);
    if (*(uint64_u *)&local_d21[25] != 0) {
        v712 = ((struct s_141ef2910_91 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v713 = (struct s_1421c7200_308 *)sub_144f2e340(((void *)(*(uint64_u *)(v712->f0x80_64 + 32))), v712->f0x88_32);
        v714 = v713->f0xf08_16;
        v715 = (void *)v713->f0xf00_64;
        if (v714 != v713->f0xf0a_16) {
            v716 = v714;
            v717 = v715;
        } else {
            v717 = (void *)sub_144d9c140(8, ((uint64_t)v714 << 3) + 32);
            if (v714 != 0) {
                memcpy(v717, v715, (uint32_t)v714 << 3);
            }
            if (v715 != NULL) {
                sub_144d9c130(((uint64_t)(v715)));
            }
            v713->f0xf0a_16 = v714 + 4;
            v713->f0xf00_64 = (uint64_t)v717;
            v716 = v713->f0xf08_16;
        }
        v718 = *(uint64_u *)&local_d21[25];
        v713->f0xf08_16 = v716 + 1;
        *(uint64_u *)(((char *)(v717)) + ((uint64_t)(uint16_t)v716 << 3)) = v718;
        v712->f0xf6_8 = 1;
    }
    sub_141c864b0();
    sub_1412ec180(0, 0, 0);
    sub_1416a38a0(4);
    v719 = v622->f0x3c_32;
    v720 = *(uint64_u *)(v622->f0x40_64 + ((uint64_t)(v719 - 1) << 3)) + 216;
    *(uint32_u *)v720 = *(uint32_u *)v720 & 0xffff7fff;
    v622->f0x5c8_32 = v719;
    *(ptr_u *)local_978 = local_d21;
    *(ptr_u *)&local_978[8] = (void *)sub_140a315b0;
    *(ptr_u *)&local_978[16] = (void *)sub_145955790;
    *(ptr_u *)&local_978[24] = (void *)sub_140004380;
    sub_141c86590(local_978, 0xe3b62430, 0);
    if (*(uint64_u *)&local_d21[17] != 0) {
        v721 = ((struct s_1421c7200_310 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
        v722 = (struct s_1421c7200_312 *)sub_144f2e340(((void *)(*(uint64_u *)(v721->f0x80_64 + 32))), v721->f0x88_32);
        v723 = v722->f0xf08_16;
        v724 = (void *)v722->f0xf00_64;
        if (v723 != v722->f0xf0a_16) {
            v725 = v723;
            v726 = v724;
        } else {
            v726 = (void *)sub_144d9c140(8, ((uint64_t)v723 << 3) + 32);
            if (v723 != 0) {
                memcpy(v726, v724, (uint32_t)v723 << 3);
            }
            if (v724 != NULL) {
                sub_144d9c130(((uint64_t)(v724)));
            }
            v722->f0xf0a_16 = v723 + 4;
            v722->f0xf00_64 = (uint64_t)v726;
            v725 = v722->f0xf08_16;
        }
        v727 = *(uint64_u *)&local_d21[17];
        v722->f0xf08_16 = v725 + 1;
        *(uint64_u *)(((char *)(v726)) + ((uint64_t)(uint16_t)v725 << 3)) = v727;
        v721->f0xf6_8 = 1;
    }
    sub_141c864b0();
    sub_1412ec180(0, 0, 0);
    sub_1416a38a0(8);
    v728 = v622->f0x3c_32;
    v729 = *(uint64_u *)(v622->f0x40_64 + ((uint64_t)(v728 - 1) << 3)) + 216;
    *(uint32_u *)v729 = *(uint32_u *)v729 & 0xffff7fff;
    v622->f0x5cc_32 = v728;
    *(ptr_u *)local_998 = local_d21;
    *(ptr_u *)&local_998[8] = (void *)sub_1421de680;
    *(ptr_u *)&local_998[16] = (void *)sub_140004380;
    *(ptr_u *)&local_998[24] = (void *)sub_140004380;
    sub_141c86590(local_998, 0x46616501, 0);
    v730 = ((struct s_1421c7200_314 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3))));
    v731 = (struct s_1421c7200_316 *)sub_144f2e340(((void *)(*(uint64_u *)(v730->f0x80_64 + 32))), v730->f0x88_32);
    v732 = v731->f0xf08_16;
    v733 = (void *)v731->f0xf00_64;
    if (v732 != v731->f0xf0a_16) {
        v734 = v732;
        v735 = v733;
    } else {
        v735 = (void *)sub_144d9c140(8, ((uint64_t)v732 << 3) + 32);
        if (v732 != 0) {
            memcpy(v735, v733, (uint32_t)v732 << 3);
        }
        if (v733 != NULL) {
            sub_144d9c130(((uint64_t)(v733)));
        }
        v731->f0xf0a_16 = v732 + 4;
        v731->f0xf00_64 = (uint64_t)v735;
        v734 = v731->f0xf08_16;
    }
    v736 = *(uint64_u *)&local_d21[9];
    v731->f0xf08_16 = v734 + 1;
    *(uint64_u *)(((char *)(v735)) + ((uint64_t)(uint16_t)v734 << 3)) = v736;
    v730->f0xf6_8 = 1;
    sub_141c864b0();
    sub_1412ec180(0, 0, 0);
    sub_1416a38a0(1);
    v737 = *(uint64_u *)(v622->f0x40_64 + ((uint64_t)(v622->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v737 = *(uint32_u *)v737 & 0xffff7fff;
    sub_1421c2730(((struct s_140141730_0 *)(v622)), ((struct class_146186550 *)(v622)), 0x4a428708);
    v738 = v622->f0x3c_32;
    *(ptr_u *)local_9b8 = local_d21;
    *(ptr_u *)&local_9b8[8] = (void *)sub_1421de690;
    *(ptr_u *)&local_9b8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9b8[24] = (void *)sub_140004380;
    v739 = (struct s_141c86590_16 *)sub_141c86590(local_9b8, 0x9fa03688, 0);
    v740 = *(uint64_u *)&local_d21[49];
    v741 = v622->f0x3c_32;
    *(ptr_u *)&local_d21[33] = v739;
    if (v740 == 0) {
        v742 = v741;
    } else {
        v743 = ((struct s_1421c7200_318 *)(*(ptr_u *)(v622->f0x40_64 + ((uint64_t)(v741 - 1) << 3))));
        v744 = (struct s_1421c7200_320 *)sub_144f2e340(((void *)(*(uint64_u *)(v743->f0x80_64 + 32))), v743->f0x88_32);
        v745 = v744->f0xf08_16;
        v746 = (void *)v744->f0xf00_64;
        if (v745 != v744->f0xf0a_16) {
            v747 = v745;
            v748 = v746;
            v622 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
            v742 = v741;
        } else {
            v748 = (void *)sub_144d9c140(8, ((uint64_t)v745 << 3) + 32);
            if (v745 != 0) {
                memcpy(v748, v746, (uint32_t)v745 << 3);
            }
            if (v746 != NULL) {
                sub_144d9c130(((uint64_t)(v746)));
            }
            v622 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
            v744->f0xf0a_16 = v745 + 4;
            v744->f0xf00_64 = (uint64_t)v748;
            v747 = v744->f0xf08_16;
            v742 = v622->f0x3c_32;
        }
        v749 = *(uint64_u *)&local_d21[49];
        v744->f0xf08_16 = v747 + 1;
        *(uint64_u *)(((char *)(v748)) + ((uint64_t)(uint16_t)v747 << 3)) = v749;
        v743->f0xf6_8 = 1;
    }
    v750 = (void *)v622->f0x40_64;
    v751 = v742 - 1;
    v752 = ((struct s_1421c7200_321 *)(*(ptr_u *)(((char *)(v750)) + (v751 << 3))));
    v753 = *(uint64_u *)(((char *)(v750)) + ((uint64_t)v622->f0x5b0_32 << 3));
    v754 = (struct s_1421c7200_323 *)sub_144f2e340(((void *)(*(uint64_u *)(v752->f0x80_64 + 32))), v752->f0x88_32);
    v755 = v754->f0xf08_16;
    v756 = (void *)v754->f0xf00_64;
    if (v755 != v754->f0xf0a_16) {
        v757 = v755;
        v758 = v756;
        v759 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    } else {
        v758 = (void *)sub_144d9c140(8, ((uint64_t)v755 << 3) + 32);
        if (v755 != 0) {
            memcpy(v758, v756, (uint32_t)v755 << 3);
        }
        if (v756 != NULL) {
            sub_144d9c130(((uint64_t)(v756)));
        }
        v759 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v754->f0xf0a_16 = v755 + 4;
        v754->f0xf00_64 = (uint64_t)v758;
        v757 = v754->f0xf08_16;
        v751 = v759->f0x3c_32 - 1;
    }
    v754->f0xf08_16 = v757 + 1;
    *(uint64_u *)(((char *)(v758)) + ((uint64_t)(uint16_t)v757 << 3)) = v753;
    v752->f0xf6_8 = 1;
    v760 = (void *)v759->f0x40_64;
    v761 = ((struct s_1421c7200_324 *)(*(ptr_u *)(((char *)(v760)) + (v751 << 3))));
    v762 = *(uint64_u *)(((char *)(v760)) + ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_14ab56e30 + 3884) << 3));
    v763 = (struct s_1421c7200_326 *)sub_144f2e340(((void *)(*(uint64_u *)(v761->f0x80_64 + 32))), v761->f0x88_32);
    v764 = v763->f0xf08_16;
    v765 = (void *)v763->f0xf00_64;
    if (v764 != v763->f0xf0a_16) {
        v766 = v764;
        v767 = v765;
    } else {
        v767 = (void *)sub_144d9c140(8, ((uint64_t)v764 << 3) + 32);
        if (v764 != 0) {
            memcpy(v767, v765, (uint32_t)v764 << 3);
        }
        if (v765 != NULL) {
            sub_144d9c130(((uint64_t)(v765)));
        }
        v763->f0xf0a_16 = v764 + 4;
        v763->f0xf00_64 = (uint64_t)v767;
        v766 = v763->f0xf08_16;
    }
    v763->f0xf08_16 = v766 + 1;
    v768 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
    *(uint64_u *)(((char *)(v767)) + ((uint64_t)(uint16_t)v766 << 3)) = v762;
    v761->f0xf6_8 = 1;
    v769 = *(uint64_u *)&local_a78[24];
    if (v769 != 0) {
        v770 = ((struct s_1421c7200_327 *)(*(ptr_u *)(v768->f0x40_64 + ((uint64_t)(v768->f0x3c_32 - 1) << 3))));
        v771 = (struct s_1421c7200_329 *)sub_144f2e340(((void *)(*(uint64_u *)(v770->f0x80_64 + 32))), v770->f0x88_32);
        v772 = v771->f0xf08_16;
        v773 = (void *)v771->f0xf00_64;
        if (v772 != v771->f0xf0a_16) {
            v774 = v772;
            v775 = v773;
        } else {
            v775 = (void *)sub_144d9c140(8, ((uint64_t)v772 << 3) + 32);
            if (v772 != 0) {
                memcpy(v775, v773, (uint32_t)v772 << 3);
            }
            if (v773 != NULL) {
                sub_144d9c130(((uint64_t)(v773)));
            }
            v771->f0xf0a_16 = v772 + 4;
            v771->f0xf00_64 = (uint64_t)v775;
            v774 = v771->f0xf08_16;
        }
        v771->f0xf08_16 = v774 + 1;
        v768 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        *(uint64_u *)(((char *)(v775)) + ((uint64_t)(uint16_t)v774 << 3)) = v769;
        v770->f0xf6_8 = 1;
    }
    v776 = *(uint64_u *)&local_a78[32];
    if (v776 != 0) {
        v777 = ((struct s_1421c7200_330 *)(*(ptr_u *)(v768->f0x40_64 + ((uint64_t)(v768->f0x3c_32 - 1) << 3))));
        v778 = (struct s_1421c7200_332 *)sub_144f2e340(((void *)(*(uint64_u *)(v777->f0x80_64 + 32))), v777->f0x88_32);
        v779 = v778->f0xf08_16;
        v780 = (void *)v778->f0xf00_64;
        if (v779 != v778->f0xf0a_16) {
            v781 = v779;
            v782 = v780;
        } else {
            v782 = (void *)sub_144d9c140(8, ((uint64_t)v779 << 3) + 32);
            if (v779 != 0) {
                memcpy(v782, v780, (uint32_t)v779 << 3);
            }
            if (v780 != NULL) {
                sub_144d9c130(((uint64_t)(v780)));
            }
            v778->f0xf0a_16 = v779 + 4;
            v778->f0xf00_64 = (uint64_t)v782;
            v781 = v778->f0xf08_16;
        }
        v778->f0xf08_16 = v781 + 1;
        v768 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        *(uint64_u *)(((char *)(v782)) + ((uint64_t)(uint16_t)v781 << 3)) = v776;
        v777->f0xf6_8 = 1;
    }
    v783 = *(uint64_u *)&local_a78[40];
    if (v783 != 0) {
        v784 = ((struct s_1421c7200_333 *)(*(ptr_u *)(v768->f0x40_64 + ((uint64_t)(v768->f0x3c_32 - 1) << 3))));
        v785 = (struct s_1421c7200_335 *)sub_144f2e340(((void *)(*(uint64_u *)(v784->f0x80_64 + 32))), v784->f0x88_32);
        v786 = v785->f0xf08_16;
        v787 = (void *)v785->f0xf00_64;
        if (v786 != v785->f0xf0a_16) {
            v788 = v786;
            v789 = v787;
        } else {
            v789 = (void *)sub_144d9c140(8, ((uint64_t)v786 << 3) + 32);
            if (v786 != 0) {
                memcpy(v789, v787, (uint32_t)v786 << 3);
            }
            if (v787 != NULL) {
                sub_144d9c130(((uint64_t)(v787)));
            }
            v785->f0xf0a_16 = v786 + 4;
            v785->f0xf00_64 = (uint64_t)v789;
            v788 = v785->f0xf08_16;
        }
        v785->f0xf08_16 = v788 + 1;
        v768 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        *(uint64_u *)(((char *)(v789)) + ((uint64_t)(uint16_t)v788 << 3)) = v783;
        v784->f0xf6_8 = 1;
    }
    sub_1412ec180(17, 0, 0);
    v790 = *(uint32_u *)&local_af8[88];
    v791 = v738;
    v792 = ((struct s_1421c7200_336 *)(*(ptr_u *)&local_d21[33]));
    for (; v738 > v790; v791 = v738) {
        v738 = v791 - 1;
        v793 = ((struct s_1421c7200_337 *)(*(ptr_u *)(v768->f0x40_64 + ((uint64_t)(uint32_t)v738 << 3))));
        if (v793->f0xe0_8 == 3) continue;
        if ((uint8_t)sub_140145400(v792, v793) != 0) continue;
        v794 = (struct s_1421c7200_339 *)sub_144f2e340(((void *)(*(uint64_u *)(v792->f0x80_64 + 32))), v792->f0x88_32);
        v795 = v794->f0xf08_16;
        v796 = (void *)v794->f0xf00_64;
        if (v795 != v794->f0xf0a_16) {
            v797 = v795;
            v798 = v796;
        } else {
            v798 = (void *)sub_144d9c140(8, ((uint64_t)v795 << 3) + 32);
            if (v795 != 0) {
                memcpy(v798, v796, (uint32_t)v795 << 3);
            }
            if (v796 != NULL) {
                sub_144d9c130(((uint64_t)(v796)));
            }
            v794->f0xf0a_16 = v795 + 4;
            v794->f0xf00_64 = (uint64_t)v798;
            v797 = v794->f0xf08_16;
        }
        v792 = ((struct s_1421c7200_336 *)(*(ptr_u *)&local_d21[33]));
        v768 = ((struct class_1461867f0 *)(*(ptr_u *)&local_d21[1]));
        v794->f0xf08_16 = v797 + 1;
        *(ptr_u *)(((char *)(v798)) + ((uint64_t)(uint16_t)v797 << 3)) = v793;
        v792->f0xf6_8 = 1;
    }
    v799 = (void *)sub_1406767e0(((void *)(*(uint64_u *)&g_14a9b3db0)));
    sub_1421de6a0(v768, v799, ((struct s_1421de6a0_2 *)(*(uint64_u *)&local_d21[9])));
    v800 = (void *)sub_144f988b0(((void *)(*(uint64_u *)&g_14a9b3db0)));
    sub_1421de6a0(v768, v800, ((struct s_1421de6a0_2 *)(*(uint64_u *)&local_d21[25])));
    v801 = (void *)sub_1406767f0(((void *)(*(uint64_u *)&g_14a9b3db0)));
    sub_1421de6a0(v768, v801, ((struct s_1421de6a0_2 *)(*(uint64_u *)&local_d21[17])));
    sub_1421de870(v768->f0x3c_32, ((void *)(v768->f0x40_64)));
    sub_140141810(((struct s_140141730_0 *)(v768)));
    sub_140141710();
    return;
}

void class_1461867f0::sub_1421cd240(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v11, v17, v19, v21, v23, v25, v26, v28, v34, v36, v37, v42, v44, v49, v51,
        v52, v53, v55, v61, v63, v66, v73, v75, v76, v81, v85, v92, v94, v97, v103, v107, v109, v114,
        v116, v121, v123, v124, v129, v131, v136, v138, v143, v145, v146, v147, v149, v152, v154, v156,
        v161, v163, v164, v169, v171, v176, v178, v183, v185, v190, v192, v193, v194, v197, v199, v201,
        v203, v205, v206, v208, v210, v211, v213, v215, v216, v221, v223, v224, v225, v227, v231, v236,
        v242, v244, v245, v246, v248, v250, v252, v257, v259, v260, v261, v263, v266, v271, v273, v274,
        v276, v279, v284, v286, v291, v293, v294, v299, v301, v306, v308, v310, v312, v314, v319, v321,
        v326, v328, v330, v332, v334, v339, v341, v342, v343, v345, v351, v353, v355, v357, v362, v365,
        v366;
    struct s_141c86590_16 *v5;
    struct s_1421cd240_36 *v6;
    struct s_1421cd240_37 *v7;
    struct s_1421cd240_39 *v8;
    uint16_t v9, v15, v32, v40, v47, v59, v71, v79, v90, v101, v112, v119, v127, v134, v141, v159, v167,
        v174, v181, v188, v219, v234, v240, v255, v269, v282, v289, v297, v304, v317, v324, v337, v349,
        v360;
    void *v10, *v12, *v16, *v18, *v33, *v35, *v41, *v43, *v48, *v50, *v60, *v62, *v72, *v74, *v80, *v82,
        *v91, *v93, *v102, *v104, *v113, *v115, *v120, *v122, *v128, *v130, *v135, *v137, *v142, *v144,
        *v160, *v162, *v168, *v170, *v175, *v177, *v182, *v184, *v189, *v191, *v220, *v222, *v235, *v237,
        *v241, *v243, *v256, *v258, *v270, *v272, *v283, *v285, *v290, *v292, *v298, *v300, *v305, *v307,
        *v309, *v318, *v320, *v325, *v327, *v338, *v340, *v350, *v352, *v361, *v363, *v364;
    struct s_1421cd240_40 *v13;
    struct s_1421cd240_42 *v14;
    struct s_141c86590_16 *v20;
    struct s_1421cd240_45 *v22, *v24;
    struct s_1421cd240_48 *v27, *v29;
    struct s_1421cd240_49 *v30;
    struct s_1421cd240_51 *v31;
    struct s_1421cd240_53 *v38;
    struct s_1421cd240_55 *v39;
    struct s_1421cd240_56 *v45;
    struct s_1421cd240_58 *v46;
    struct s_1421cd240_61 *v54, *v56;
    struct s_1421cd240_62 *v57;
    struct s_1421cd240_64 *v58;
    struct s_1421cd240_65 *v64;
    struct s_1421cd240_66 *v65, *v67;
    struct s_141c86590_16 *v68;
    struct s_1421cd240_67 *v69;
    struct s_1421cd240_69 *v70;
    struct s_1421cd240_71 *v77;
    struct s_1421cd240_73 *v78;
    struct s_1421cd240_74 *v83;
    struct s_1421cd240_75 *v84, *v86;
    struct s_141c86590_16 *v87;
    struct s_1421cd240_76 *v88;
    struct s_1421cd240_78 *v89;
    struct s_1421cd240_79 *v95;
    struct s_1421cd240_80 *v96, *v98;
    struct s_1421cd240_81 *v99;
    struct s_1421cd240_83 *v100;
    struct s_1421cd240_84 *v105;
    struct s_1421cd240_85 *v106, *v108;
    struct s_1421cd240_86 *v110;
    struct s_1421cd240_88 *v111;
    struct s_1421cd240_89 *v117;
    struct s_1421cd240_91 *v118;
    struct s_1421cd240_92 *v125;
    struct s_1421cd240_94 *v126;
    struct s_1421cd240_95 *v132;
    struct s_1421cd240_97 *v133;
    struct s_1421cd240_98 *v139;
    struct s_1421cd240_100 *v140;
    struct s_1421cd240_103 *v148, *v150;
    struct s_141c86590_16 *v151;
    struct s_1421cd240_105 *v153, *v155;
    struct s_1421cd240_107 *v157;
    struct s_1421cd240_109 *v158;
    struct s_1421cd240_111 *v165;
    struct s_1421cd240_113 *v166;
    struct s_1421cd240_114 *v172;
    struct s_1421cd240_116 *v173;
    struct s_1421cd240_117 *v179;
    struct s_1421cd240_119 *v180;
    struct s_1421cd240_120 *v186;
    struct s_1421cd240_122 *v187;
    struct s_1421cd240_126 *v195;
    struct s_1421cd240_127 *v196;
    struct s_141c86590_16 *v198;
    struct s_1421cd240_130 *v200, *v202;
    struct s_141c86590_16 *v204;
    struct s_1421cd240_134 *v207, *v209;
    struct s_1421cd240_137 *v212, *v214;
    struct s_1421cd240_139 *v217;
    struct s_1421cd240_141 *v218;
    struct s_1421cd240_144 *v226, *v228;
    struct s_141c86590_16 *v229;
    uint32_t v230, v247, v275, v278;
    struct s_1421cd240_145 *v232;
    struct s_1421cd240_147 *v233;
    struct s_1421cd240_148 *v238;
    struct s_1421cd240_150 *v239;
    struct s_1421cd240_154 *v249, *v251;
    struct s_1421cd240_155 *v253;
    struct s_1421cd240_157 *v254;
    struct s_1421cd240_160 *v262, *v264;
    struct s_141c86590_16 *v265;
    struct s_1421cd240_161 *v267;
    struct s_1421cd240_163 *v268;
    struct s_141c86590_16 *v277;
    struct s_1421cd240_166 *v280;
    struct s_1421cd240_168 *v281;
    struct s_1421cd240_169 *v287;
    struct s_1421cd240_171 *v288;
    struct s_1421cd240_173 *v295;
    struct s_1421cd240_175 *v296;
    struct s_1421cd240_176 *v302;
    struct s_1421cd240_178 *v303;
    struct s_1421cd240_180 *v311, *v313;
    struct s_1421cd240_181 *v315;
    struct s_1421cd240_183 *v316;
    struct s_1421cd240_184 *v322;
    struct s_1421cd240_186 *v323;
    struct s_141c86590_16 *v329;
    struct s_1421cd240_189 *v331, *v333;
    struct s_1421cd240_190 *v335;
    struct s_1421cd240_192 *v336;
    struct s_1421cd240_195 *v344, *v346;
    struct s_1421cd240_196 *v347;
    struct s_1421cd240_198 *v348;
    struct s_1421cd240_200 *v354, *v356;
    struct s_1421cd240_201 *v358;
    struct s_1421cd240_203 *v359;
    uint8_t local_588[80];
    uint8_t local_538[32];
    uint8_t local_518[32];
    uint8_t local_4f8[32];
    uint8_t local_4d8[32];
    uint8_t local_4b8[32];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[32];
    uint8_t local_438[32];
    uint8_t local_418[32];
    uint8_t local_3f8[32];
    uint8_t local_3d8[32];
    uint8_t local_3b8[32];
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint8_t local_318[32];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[32];
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    *(uint64_u *)&local_588[64] = a2;
    *(ptr_u *)local_78 = local_588;
    *(ptr_u *)&local_78[8] = (void *)sub_1421f80b0;
    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_141c86590(local_78, 0x70b8dbf3, 0);
    v1 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    *(ptr_u *)local_98 = local_588;
    *(ptr_u *)&local_98[8] = (void *)sub_1421f80c0;
    *(ptr_u *)&local_98[16] = (void *)sub_140004380;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[32] = ((uint64_u)(sub_141c86590(local_98, 0x43bdd19, 0)));
    v2 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    *(ptr_u *)local_b8 = local_588;
    *(ptr_u *)&local_b8[8] = (void *)sub_1421f80d0;
    *(ptr_u *)&local_b8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    sub_141c86590(local_b8, 0xafab2268, 0);
    v3 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v3 = *(uint32_u *)v3 | 0x2000000;
    sub_141704df0(253);
    *(ptr_u *)local_d8 = local_588;
    *(ptr_u *)&local_d8[8] = (void *)sub_1421f80e0;
    *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    sub_141c86590(local_d8, 0x7c4ceee9, 0);
    v4 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    *(ptr_u *)local_f8 = local_588;
    *(ptr_u *)&local_f8[8] = (void *)sub_1421f80f0;
    *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    v5 = (struct s_141c86590_16 *)sub_141c86590(local_f8, 0x575c7003, 0);
    v6 = ((struct s_1421cd240_36 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v6->f0xd8_32 = v6->f0xd8_32 | 0x2000000;
    v6->f0x74_16 = 4100;
    v6->f0xc8_8 = 4;
    sub_141704df0(253);
    sub_141794930(254);
    *(ptr_u *)local_118 = local_588;
    *(ptr_u *)&local_118[8] = (void *)sub_1421f8100;
    *(ptr_u *)&local_118[16] = (void *)sub_140004380;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    sub_141c86590(local_118, 0xa6328d40, 0);
    v7 = ((struct s_1421cd240_37 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v7->f0xd8_32 = v7->f0xd8_32 | 0x2000000;
    v7->f0x74_16 = 4100;
    v7->f0xc8_8 = 4;
    v8 = (struct s_1421cd240_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v7->f0x80_64 + 32))), v7->f0x88_32);
    v9 = v8->f0xf08_16;
    v10 = (void *)v8->f0xf00_64;
    if (__builtin_expect(!!(v9 != v8->f0xf0a_16), 0)) {
        v11 = v9;
        v12 = v10;
    } else {
        v12 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + 32);
        if (v9 != 0) {
            memcpy(v12, v10, (uint32_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v8->f0xf0a_16 = v9 + 4;
        v8->f0xf00_64 = (uint64_t)v12;
        v11 = v8->f0xf08_16;
    }
    v8->f0xf08_16 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v5;
    v7->f0xf6_8 = 1;
    sub_141704df0(253);
    sub_141794930(254);
    *(ptr_u *)local_138 = local_588;
    *(ptr_u *)&local_138[8] = (void *)sub_1421f8110;
    *(ptr_u *)&local_138[16] = (void *)sub_140004380;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    sub_141c86590(local_138, 0x290d7513, 0);
    v13 = ((struct s_1421cd240_40 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v13->f0xd8_32 = v13->f0xd8_32 | 0x2000000;
    v13->f0x74_16 = 4100;
    v13->f0xc8_8 = 4;
    v14 = (struct s_1421cd240_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v13->f0x80_64 + 32))), v13->f0x88_32);
    v15 = v14->f0xf08_16;
    v16 = (void *)v14->f0xf00_64;
    if (__builtin_expect(!!(v15 != v14->f0xf0a_16), 0)) {
        v17 = v15;
        v18 = v16;
    } else {
        v18 = (void *)sub_144d9c140(8, ((uint64_t)v15 << 3) + 32);
        if (v15 != 0) {
            memcpy(v18, v16, (uint32_t)v15 << 3);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v14->f0xf0a_16 = v15 + 4;
        v14->f0xf00_64 = (uint64_t)v18;
        v17 = v14->f0xf08_16;
    }
    v14->f0xf08_16 = v17 + 1;
    *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 3)) = v5;
    v13->f0xf6_8 = 1;
    sub_141704df0(253);
    sub_141794930(254);
    *(ptr_u *)local_158 = local_588;
    *(ptr_u *)&local_158[8] = (void *)sub_1421f8120;
    *(ptr_u *)&local_158[16] = (void *)sub_140004380;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[40] = ((uint64_u)(sub_141c86590(local_158, 0xa8442af3, 0)));
    v19 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v19 = *(uint32_u *)v19 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_178 = local_588;
    *(ptr_u *)&local_178[8] = (void *)sub_1421f8130;
    *(ptr_u *)&local_178[16] = (void *)sub_140004380;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    v20 = (struct s_141c86590_16 *)sub_141c86590(local_178, 0x518b96e, 0);
    v21 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v22 = ((struct s_1401457e0_40 *)(*(ptr_u *)v21));
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_1421cd240_45 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_1421f8140;
        v24->f0x58_64 = (uint64_t)sub_145955790;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    sub_1412ec180(17, 0, 0);
    v25 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v25 = *(uint32_u *)v25 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    *(ptr_u *)local_198 = local_588;
    *(ptr_u *)&local_198[8] = (void *)sub_140fee030;
    *(ptr_u *)&local_198[16] = (void *)sub_145955790;
    *(ptr_u *)&local_198[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[16] = ((uint64_u)(sub_141c86590(local_198, 0x2a4aeeee, 0)));
    v26 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v27 = ((struct s_1401457e0_40 *)(*(ptr_u *)v26));
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_1421cd240_48 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_1421f8150;
        v29->f0x58_64 = (uint64_t)sub_145955790;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v26 = v29;
    v30 = ((struct s_1421cd240_49 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v31 = (struct s_1421cd240_51 *)sub_144f2e340(((void *)(*(uint64_u *)(v30->f0x80_64 + 32))), v30->f0x88_32);
    v32 = v31->f0xf08_16;
    v33 = (void *)v31->f0xf00_64;
    if (__builtin_expect(!!(v32 != v31->f0xf0a_16), 0)) {
        v34 = v32;
        v35 = v33;
    } else {
        v35 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + 32);
        if (v32 != 0) {
            memcpy(v35, v33, (uint32_t)v32 << 3);
        }
        if (v33 != NULL) {
            sub_144d9c130(((uint64_t)(v33)));
        }
        v31->f0xf0a_16 = v32 + 4;
        v31->f0xf00_64 = (uint64_t)v35;
        v34 = v31->f0xf08_16;
    }
    v31->f0xf08_16 = v34 + 1;
    *(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v34 << 3)) = v20;
    v30->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v36 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v36 = *(uint32_u *)v36 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    *(ptr_u *)local_1b8 = local_588;
    *(ptr_u *)&local_1b8[8] = (void *)sub_1421f8160;
    *(ptr_u *)&local_1b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
    sub_141c86590(local_1b8, 0x414ceb0e, 0);
    v37 = this->f0x3c_32 - 1;
    v38 = ((struct s_1421cd240_53 *)(*(ptr_u *)(this->f0x40_64 + (v37 << 3))));
    v39 = (struct s_1421cd240_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v38->f0x80_64 + 32))), v38->f0x88_32);
    v40 = v39->f0xf08_16;
    v41 = (void *)v39->f0xf00_64;
    if (v40 != v39->f0xf0a_16) {
        v42 = v40;
        v43 = v41;
    } else {
        v43 = (void *)sub_144d9c140(8, ((uint64_t)v40 << 3) + 32);
        if (v40 != 0) {
            memcpy(v43, v41, (uint32_t)v40 << 3);
        }
        if (v41 != NULL) {
            sub_144d9c130(((uint64_t)(v41)));
        }
        v39->f0xf0a_16 = v40 + 4;
        v39->f0xf00_64 = (uint64_t)v43;
        v42 = v39->f0xf08_16;
        v37 = this->f0x3c_32 - 1;
    }
    v44 = *(uint64_u *)&local_588[16];
    v39->f0xf08_16 = v42 + 1;
    *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint16_t)v42 << 3)) = v44;
    v38->f0xf6_8 = 1;
    v45 = ((struct s_1421cd240_56 *)(*(ptr_u *)(this->f0x40_64 + (v37 << 3))));
    v46 = (struct s_1421cd240_58 *)sub_144f2e340(((void *)(*(uint64_u *)(v45->f0x80_64 + 32))), v45->f0x88_32);
    v47 = v46->f0xf08_16;
    v48 = (void *)v46->f0xf00_64;
    if (__builtin_expect(!!(v47 != v46->f0xf0a_16), 0)) {
        v49 = v47;
        v50 = v48;
    } else {
        v50 = (void *)sub_144d9c140(8, ((uint64_t)v47 << 3) + 32);
        if (v47 != 0) {
            memcpy(v50, v48, (uint32_t)v47 << 3);
        }
        if (v48 != NULL) {
            sub_144d9c130(((uint64_t)(v48)));
        }
        v46->f0xf0a_16 = v47 + 4;
        v46->f0xf00_64 = (uint64_t)v50;
        v49 = v46->f0xf08_16;
        v37 = this->f0x3c_32 - 1;
    }
    v51 = *(uint64_u *)&local_588[32];
    v46->f0xf08_16 = v49 + 1;
    *(uint64_u *)(((char *)(v50)) + ((uint64_t)(uint16_t)v49 << 3)) = v51;
    v45->f0xf6_8 = 1;
    v52 = *(uint64_u *)(this->f0x40_64 + (v37 << 3)) + 216;
    *(uint32_u *)v52 = *(uint32_u *)v52 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    v53 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v54 = ((struct s_1401457e0_40 *)(*(ptr_u *)v53));
    if (v54 != NULL) {
        v55 = v54->f0x60_64;
        if (v55 != 0) {
            ((fn_t)v55)(((uint64_t)v54 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 104);
    }
    v56 = (struct s_1421cd240_61 *)sub_144f97130(104);
    if (v56 != NULL) {
        v56->f0x50_64 = (uint64_t)sub_1421f8170;
        v56->f0x58_64 = (uint64_t)sub_140004380;
        v56->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v53 = v56;
    *(ptr_u *)local_1d8 = local_588;
    *(ptr_u *)&local_1d8[8] = (void *)sub_140ad0230;
    *(ptr_u *)&local_1d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[56] = ((uint64_u)(sub_141c86590(local_1d8, 0x8c3b78b, 0)));
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))));
    v57 = ((struct s_1421cd240_62 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v58 = (struct s_1421cd240_64 *)sub_144f2e340(((void *)(*(uint64_u *)(v57->f0x80_64 + 32))), v57->f0x88_32);
    v59 = v58->f0xf08_16;
    v60 = (void *)v58->f0xf00_64;
    if (__builtin_expect(!!(v59 != v58->f0xf0a_16), 0)) {
        v61 = v59;
        v62 = v60;
    } else {
        v62 = (void *)sub_144d9c140(8, ((uint64_t)v59 << 3) + 32);
        if (v59 != 0) {
            memcpy(v62, v60, (uint32_t)v59 << 3);
        }
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
        v58->f0xf0a_16 = v59 + 4;
        v58->f0xf00_64 = (uint64_t)v62;
        v61 = v58->f0xf08_16;
    }
    v63 = *(uint64_u *)&local_588[16];
    v58->f0xf08_16 = v61 + 1;
    *(uint64_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v61 << 3)) = v63;
    v57->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_141704df0(253);
    sub_141794930(0);
    v64 = ((struct s_1421cd240_65 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v64->f0xd8_32 = v64->f0xd8_32 | 0x2000000;
    v65 = (struct s_1421cd240_66 *)v64->f0xe8_64;
    if (v65 != NULL) {
        v66 = v65->f0x60_64;
        if (v66 != 0) {
            ((fn_t)v66)(((uint64_t)v65 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 104);
    }
    v67 = (struct s_1421cd240_66 *)sub_144f97130(104);
    if (v67 != NULL) {
        v67->f0x50_64 = (uint64_t)sub_1421f8180;
        v67->f0x58_64 = (uint64_t)sub_145955790;
        v67->f0x60_64 = (uint64_t)sub_140004380;
    }
    v64->f0xe8_64 = (uint64_t)v67;
    *(ptr_u *)local_1f8 = local_588;
    *(ptr_u *)&local_1f8[8] = (void *)sub_1421f8190;
    *(ptr_u *)&local_1f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    sub_141c86590(local_1f8, 0xe562d58c, 0);
    *(ptr_u *)local_218 = local_588;
    *(ptr_u *)&local_218[8] = (void *)sub_140a1fec0;
    *(ptr_u *)&local_218[16] = (void *)sub_145955790;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    v68 = (struct s_141c86590_16 *)sub_141c86590(local_218, 0x5ee406f3, 0);
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))));
    v69 = ((struct s_1421cd240_67 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v70 = (struct s_1421cd240_69 *)sub_144f2e340(((void *)(*(uint64_u *)(v69->f0x80_64 + 32))), v69->f0x88_32);
    v71 = v70->f0xf08_16;
    v72 = (void *)v70->f0xf00_64;
    if (__builtin_expect(!!(v71 != v70->f0xf0a_16), 0)) {
        v73 = v71;
        v74 = v72;
    } else {
        v74 = (void *)sub_144d9c140(8, ((uint64_t)v71 << 3) + 32);
        if (v71 != 0) {
            memcpy(v74, v72, (uint32_t)v71 << 3);
        }
        if (v72 != NULL) {
            sub_144d9c130(((uint64_t)(v72)));
        }
        v70->f0xf0a_16 = v71 + 4;
        v70->f0xf00_64 = (uint64_t)v74;
        v73 = v70->f0xf08_16;
    }
    v75 = *(uint64_u *)&local_588[56];
    v70->f0xf08_16 = v73 + 1;
    *(uint64_u *)(((char *)(v74)) + ((uint64_t)(uint16_t)v73 << 3)) = v75;
    v69->f0xf6_8 = 1;
    sub_141704df0(253);
    v76 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v76 = *(uint32_u *)v76 | 0x400;
    *(ptr_u *)local_238 = local_588;
    *(ptr_u *)&local_238[8] = (void *)sub_140004870;
    *(ptr_u *)&local_238[16] = (void *)sub_145955790;
    *(ptr_u *)&local_238[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[48] = ((uint64_u)(sub_141c86590(local_238, 0x74fc5e4f, 0)));
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))));
    v77 = ((struct s_1421cd240_71 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v78 = (struct s_1421cd240_73 *)sub_144f2e340(((void *)(*(uint64_u *)(v77->f0x80_64 + 32))), v77->f0x88_32);
    v79 = v78->f0xf08_16;
    v80 = (void *)v78->f0xf00_64;
    if (__builtin_expect(!!(v79 != v78->f0xf0a_16), 0)) {
        v81 = v79;
        v82 = v80;
    } else {
        v82 = (void *)sub_144d9c140(8, ((uint64_t)v79 << 3) + 32);
        if (v79 != 0) {
            memcpy(v82, v80, (uint32_t)v79 << 3);
        }
        if (v80 != NULL) {
            sub_144d9c130(((uint64_t)(v80)));
        }
        v78->f0xf0a_16 = v79 + 4;
        v78->f0xf00_64 = (uint64_t)v82;
        v81 = v78->f0xf08_16;
    }
    v78->f0xf08_16 = v81 + 1;
    *(ptr_u *)(((char *)(v82)) + ((uint64_t)(uint16_t)v81 << 3)) = v68;
    v77->f0xf6_8 = 1;
    sub_141704df0(253);
    v83 = ((struct s_1421cd240_74 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v83->f0xd8_32 = v83->f0xd8_32 | 0x400;
    v84 = (struct s_1421cd240_75 *)v83->f0xe8_64;
    if (v84 != NULL) {
        v85 = v84->f0x60_64;
        if (v85 != 0) {
            ((fn_t)v85)(((uint64_t)v84 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 104);
    }
    v86 = (struct s_1421cd240_75 *)sub_144f97130(104);
    if (v86 != NULL) {
        v86->f0x50_64 = (uint64_t)sub_140004810;
        v86->f0x58_64 = (uint64_t)sub_145955790;
        v86->f0x60_64 = (uint64_t)sub_140004380;
    }
    v83->f0xe8_64 = (uint64_t)v86;
    *(ptr_u *)local_258 = local_588;
    *(ptr_u *)&local_258[8] = (void *)sub_140004870;
    *(ptr_u *)&local_258[16] = (void *)sub_145955790;
    *(ptr_u *)&local_258[24] = (void *)sub_140004380;
    v87 = (struct s_141c86590_16 *)sub_141c86590(local_258, 0xeabe2e6f, 0);
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))));
    v88 = ((struct s_1421cd240_76 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v89 = (struct s_1421cd240_78 *)sub_144f2e340(((void *)(*(uint64_u *)(v88->f0x80_64 + 32))), v88->f0x88_32);
    v90 = v89->f0xf08_16;
    v91 = (void *)v89->f0xf00_64;
    if (v90 != v89->f0xf0a_16) {
        v92 = v90;
        v93 = v91;
    } else {
        v93 = (void *)sub_144d9c140(8, ((uint64_t)v90 << 3) + 32);
        if (v90 != 0) {
            memcpy(v93, v91, (uint32_t)v90 << 3);
        }
        if (v91 != NULL) {
            sub_144d9c130(((uint64_t)(v91)));
        }
        v89->f0xf0a_16 = v90 + 4;
        v89->f0xf00_64 = (uint64_t)v93;
        v92 = v89->f0xf08_16;
    }
    v94 = *(uint64_u *)&local_588[48];
    v89->f0xf08_16 = v92 + 1;
    *(uint64_u *)(((char *)(v93)) + ((uint64_t)(uint16_t)v92 << 3)) = v94;
    v88->f0xf6_8 = 1;
    sub_141704df0(253);
    v95 = ((struct s_1421cd240_79 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v95->f0xd8_32 = v95->f0xd8_32 | 0x400;
    v96 = (struct s_1421cd240_80 *)v95->f0xe8_64;
    if (v96 != NULL) {
        v97 = v96->f0x60_64;
        if (v97 != 0) {
            ((fn_t)v97)(((uint64_t)v96 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 104);
    }
    v98 = (struct s_1421cd240_80 *)sub_144f97130(104);
    if (v98 != NULL) {
        v98->f0x50_64 = (uint64_t)sub_140004810;
        v98->f0x58_64 = (uint64_t)sub_145955790;
        v98->f0x60_64 = (uint64_t)sub_140004380;
    }
    v95->f0xe8_64 = (uint64_t)v98;
    *(ptr_u *)local_278 = local_588;
    *(ptr_u *)&local_278[8] = (void *)sub_1456e7ce0;
    *(ptr_u *)&local_278[16] = (void *)sub_145955790;
    *(ptr_u *)&local_278[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[72] = ((uint64_u)(sub_141c86590(local_278, 0x614f465a, 0)));
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))));
    v99 = ((struct s_1421cd240_81 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v100 = (struct s_1421cd240_83 *)sub_144f2e340(((void *)(*(uint64_u *)(v99->f0x80_64 + 32))), v99->f0x88_32);
    v101 = v100->f0xf08_16;
    v102 = (void *)v100->f0xf00_64;
    if (__builtin_expect(!!(v101 != v100->f0xf0a_16), 0)) {
        v103 = v101;
        v104 = v102;
    } else {
        v104 = (void *)sub_144d9c140(8, ((uint64_t)v101 << 3) + 32);
        if (v101 != 0) {
            memcpy(v104, v102, (uint32_t)v101 << 3);
        }
        if (v102 != NULL) {
            sub_144d9c130(((uint64_t)(v102)));
        }
        v100->f0xf0a_16 = v101 + 4;
        v100->f0xf00_64 = (uint64_t)v104;
        v103 = v100->f0xf08_16;
    }
    v100->f0xf08_16 = v103 + 1;
    *(ptr_u *)(((char *)(v104)) + ((uint64_t)(uint16_t)v103 << 3)) = v87;
    v99->f0xf6_8 = 1;
    sub_141704df0(253);
    v105 = ((struct s_1421cd240_84 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v105->f0xd8_32 = v105->f0xd8_32 | 0x400;
    v106 = (struct s_1421cd240_85 *)v105->f0xe8_64;
    if (v106 != NULL) {
        v107 = v106->f0x60_64;
        if (v107 != 0) {
            ((fn_t)v107)(((uint64_t)v106 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v106, 104);
    }
    v108 = (struct s_1421cd240_85 *)sub_144f97130(104);
    if (v108 != NULL) {
        v108->f0x50_64 = (uint64_t)sub_140004810;
        v108->f0x58_64 = (uint64_t)sub_140004380;
        v108->f0x60_64 = (uint64_t)sub_140004380;
    }
    v105->f0xe8_64 = (uint64_t)v108;
    *(uint64_u *)local_298 = 0;
    *(ptr_u *)&local_298[8] = (void *)sub_14220e0a0;
    *(uint128_u *)&local_298[16] = 0;
    *(uint64_u *)&local_588[24] = ((uint64_u)(sub_141c86590(local_298, 0x92fe6222, 0)));
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((uint64_t)(sub_14220e050)));
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))));
    sub_141704df0(253);
    sub_141794930(0);
    v109 = this->f0x3c_32 - 1;
    v110 = ((struct s_1421cd240_86 *)(*(ptr_u *)(this->f0x40_64 + (v109 << 3))));
    v111 = (struct s_1421cd240_88 *)sub_144f2e340(((void *)(*(uint64_u *)(v110->f0x80_64 + 32))), v110->f0x88_32);
    v112 = v111->f0xf08_16;
    v113 = (void *)v111->f0xf00_64;
    if (v112 != v111->f0xf0a_16) {
        v114 = v112;
        v115 = v113;
    } else {
        v115 = (void *)sub_144d9c140(8, ((uint64_t)v112 << 3) + 32);
        if (v112 != 0) {
            memcpy(v115, v113, (uint32_t)v112 << 3);
        }
        if (v113 != NULL) {
            sub_144d9c130(((uint64_t)(v113)));
        }
        v111->f0xf0a_16 = v112 + 4;
        v111->f0xf00_64 = (uint64_t)v115;
        v114 = v111->f0xf08_16;
        v109 = this->f0x3c_32 - 1;
    }
    v116 = *(uint64_u *)&local_588[48];
    v111->f0xf08_16 = v114 + 1;
    *(uint64_u *)(((char *)(v115)) + ((uint64_t)(uint16_t)v114 << 3)) = v116;
    v110->f0xf6_8 = 1;
    v117 = ((struct s_1421cd240_89 *)(*(ptr_u *)(this->f0x40_64 + (v109 << 3))));
    v118 = (struct s_1421cd240_91 *)sub_144f2e340(((void *)(*(uint64_u *)(v117->f0x80_64 + 32))), v117->f0x88_32);
    v119 = v118->f0xf08_16;
    v120 = (void *)v118->f0xf00_64;
    if (v119 != v118->f0xf0a_16) {
        v121 = v119;
        v122 = v120;
    } else {
        v122 = (void *)sub_144d9c140(8, ((uint64_t)v119 << 3) + 32);
        if (v119 != 0) {
            memcpy(v122, v120, (uint32_t)v119 << 3);
        }
        if (v120 != NULL) {
            sub_144d9c130(((uint64_t)(v120)));
        }
        v118->f0xf0a_16 = v119 + 4;
        v118->f0xf00_64 = (uint64_t)v122;
        v121 = v118->f0xf08_16;
    }
    v123 = *(uint64_u *)&local_588[72];
    v118->f0xf08_16 = v121 + 1;
    *(uint64_u *)(((char *)(v122)) + ((uint64_t)(uint16_t)v121 << 3)) = v123;
    v117->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_141f658a0();
    *(ptr_u *)local_2b8 = local_588;
    *(ptr_u *)&local_2b8[8] = (void *)sub_1421f81a0;
    *(ptr_u *)&local_2b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
    sub_141c86590(local_2b8, 0xab592957, 0);
    v124 = this->f0x3c_32 - 1;
    v125 = ((struct s_1421cd240_92 *)(*(ptr_u *)(this->f0x40_64 + (v124 << 3))));
    v126 = (struct s_1421cd240_94 *)sub_144f2e340(((void *)(*(uint64_u *)(v125->f0x80_64 + 32))), v125->f0x88_32);
    v127 = v126->f0xf08_16;
    v128 = (void *)v126->f0xf00_64;
    if (v127 != v126->f0xf0a_16) {
        v129 = v127;
        v130 = v128;
    } else {
        v130 = (void *)sub_144d9c140(8, ((uint64_t)v127 << 3) + 32);
        if (v127 != 0) {
            memcpy(v130, v128, (uint32_t)v127 << 3);
        }
        if (v128 != NULL) {
            sub_144d9c130(((uint64_t)(v128)));
        }
        v126->f0xf0a_16 = v127 + 4;
        v126->f0xf00_64 = (uint64_t)v130;
        v129 = v126->f0xf08_16;
        v124 = this->f0x3c_32 - 1;
    }
    v131 = *(uint64_u *)&local_588[16];
    v126->f0xf08_16 = v129 + 1;
    *(uint64_u *)(((char *)(v130)) + ((uint64_t)(uint16_t)v129 << 3)) = v131;
    v125->f0xf6_8 = 1;
    v132 = ((struct s_1421cd240_95 *)(*(ptr_u *)(this->f0x40_64 + (v124 << 3))));
    v133 = (struct s_1421cd240_97 *)sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32);
    v134 = v133->f0xf08_16;
    v135 = (void *)v133->f0xf00_64;
    if (__builtin_expect(!!(v134 != v133->f0xf0a_16), 0)) {
        v136 = v134;
        v137 = v135;
    } else {
        v137 = (void *)sub_144d9c140(8, ((uint64_t)v134 << 3) + 32);
        if (v134 != 0) {
            memcpy(v137, v135, (uint32_t)v134 << 3);
        }
        if (v135 != NULL) {
            sub_144d9c130(((uint64_t)(v135)));
        }
        v133->f0xf0a_16 = v134 + 4;
        v133->f0xf00_64 = (uint64_t)v137;
        v136 = v133->f0xf08_16;
        v124 = this->f0x3c_32 - 1;
    }
    v138 = *(uint64_u *)&local_588[32];
    v133->f0xf08_16 = v136 + 1;
    *(uint64_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v136 << 3)) = v138;
    v132->f0xf6_8 = 1;
    v139 = ((struct s_1421cd240_98 *)(*(ptr_u *)(this->f0x40_64 + (v124 << 3))));
    v140 = (struct s_1421cd240_100 *)sub_144f2e340(((void *)(*(uint64_u *)(v139->f0x80_64 + 32))), v139->f0x88_32);
    v141 = v140->f0xf08_16;
    v142 = (void *)v140->f0xf00_64;
    if (__builtin_expect(!!(v141 != v140->f0xf0a_16), 0)) {
        v143 = v141;
        v144 = v142;
    } else {
        v144 = (void *)sub_144d9c140(8, ((uint64_t)v141 << 3) + 32);
        if (v141 != 0) {
            memcpy(v144, v142, (uint32_t)v141 << 3);
        }
        if (v142 != NULL) {
            sub_144d9c130(((uint64_t)(v142)));
        }
        v140->f0xf0a_16 = v141 + 4;
        v140->f0xf00_64 = (uint64_t)v144;
        v143 = v140->f0xf08_16;
    }
    v145 = *(uint64_u *)&local_588[24];
    v140->f0xf08_16 = v143 + 1;
    *(uint64_u *)(((char *)(v144)) + ((uint64_t)(uint16_t)v143 << 3)) = v145;
    v139->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v146 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v146 = *(uint32_u *)v146 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    v147 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v148 = ((struct s_1401457e0_40 *)(*(ptr_u *)v147));
    if (v148 != NULL) {
        v149 = v148->f0x60_64;
        if (v149 != 0) {
            ((fn_t)v149)(((uint64_t)v148 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v148, 104);
    }
    v150 = (struct s_1421cd240_103 *)sub_144f97130(104);
    if (v150 != NULL) {
        v150->f0x50_64 = (uint64_t)sub_1421f81b0;
        v150->f0x58_64 = (uint64_t)sub_140004380;
        v150->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v147 = v150;
    *(ptr_u *)local_2d8 = local_588;
    *(ptr_u *)&local_2d8[8] = (void *)sub_145ab0d10;
    *(ptr_u *)&local_2d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
    v151 = (struct s_141c86590_16 *)sub_141c86590(local_2d8, 0xe6deb219, 0);
    v152 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v153 = ((struct s_1401457e0_40 *)(*(ptr_u *)v152));
    if (v153 != NULL) {
        v154 = v153->f0x60_64;
        if (v154 != 0) {
            ((fn_t)v154)(((uint64_t)v153 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v153, 104);
    }
    v155 = (struct s_1421cd240_105 *)sub_144f97130(104);
    if (v155 != NULL) {
        v155->f0x50_64 = (uint64_t)sub_1421f81c0;
        v155->f0x58_64 = (uint64_t)sub_140004380;
        v155->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v152 = v155;
    v156 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v156 = *(uint32_u *)v156 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    v157 = ((struct s_1421cd240_107 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v158 = (struct s_1421cd240_109 *)sub_144f2e340(((void *)(*(uint64_u *)(v157->f0x80_64 + 32))), v157->f0x88_32);
    v159 = v158->f0xf08_16;
    v160 = (void *)v158->f0xf00_64;
    if (__builtin_expect(!!(v159 != v158->f0xf0a_16), 0)) {
        v161 = v159;
        v162 = v160;
    } else {
        v162 = (void *)sub_144d9c140(8, ((uint64_t)v159 << 3) + 32);
        if (v159 != 0) {
            memcpy(v162, v160, (uint32_t)v159 << 3);
        }
        if (v160 != NULL) {
            sub_144d9c130(((uint64_t)(v160)));
        }
        v158->f0xf0a_16 = v159 + 4;
        v158->f0xf00_64 = (uint64_t)v162;
        v161 = v158->f0xf08_16;
    }
    v163 = *(uint64_u *)&local_588[24];
    v158->f0xf08_16 = v161 + 1;
    *(uint64_u *)(((char *)(v162)) + ((uint64_t)(uint16_t)v161 << 3)) = v163;
    v157->f0xf6_8 = 1;
    *(ptr_u *)local_2f8 = local_588;
    *(ptr_u *)&local_2f8[8] = (void *)sub_1456d0fd0;
    *(ptr_u *)&local_2f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2f8[24] = (void *)sub_140004380;
    sub_141c86590(local_2f8, 0xf4e27af9, 0);
    v164 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v164 = *(uint32_u *)v164 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    v165 = ((struct s_1421cd240_111 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v166 = (struct s_1421cd240_113 *)sub_144f2e340(((void *)(*(uint64_u *)(v165->f0x80_64 + 32))), v165->f0x88_32);
    v167 = v166->f0xf08_16;
    v168 = (void *)v166->f0xf00_64;
    if (__builtin_expect(!!(v167 != v166->f0xf0a_16), 0)) {
        v169 = v167;
        v170 = v168;
    } else {
        v170 = (void *)sub_144d9c140(8, ((uint64_t)v167 << 3) + 32);
        if (v167 != 0) {
            memcpy(v170, v168, (uint32_t)v167 << 3);
        }
        if (v168 != NULL) {
            sub_144d9c130(((uint64_t)(v168)));
        }
        v166->f0xf0a_16 = v167 + 4;
        v166->f0xf00_64 = (uint64_t)v170;
        v169 = v166->f0xf08_16;
    }
    v166->f0xf08_16 = v169 + 1;
    *(ptr_u *)(((char *)(v170)) + ((uint64_t)(uint16_t)v169 << 3)) = v151;
    v165->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_318 = local_588;
    *(ptr_u *)&local_318[8] = (void *)sub_1421f81f0;
    *(ptr_u *)&local_318[16] = (void *)sub_140004380;
    *(ptr_u *)&local_318[24] = (void *)sub_140004380;
    sub_141c86590(local_318, 0xa5f8679c, 0);
    v171 = this->f0x3c_32 - 1;
    v172 = ((struct s_1421cd240_114 *)(*(ptr_u *)(this->f0x40_64 + (v171 << 3))));
    v173 = (struct s_1421cd240_116 *)sub_144f2e340(((void *)(*(uint64_u *)(v172->f0x80_64 + 32))), v172->f0x88_32);
    v174 = v173->f0xf08_16;
    v175 = (void *)v173->f0xf00_64;
    if (v174 != v173->f0xf0a_16) {
        v176 = v174;
        v177 = v175;
    } else {
        v177 = (void *)sub_144d9c140(8, ((uint64_t)v174 << 3) + 32);
        if (v174 != 0) {
            memcpy(v177, v175, (uint32_t)v174 << 3);
        }
        if (v175 != NULL) {
            sub_144d9c130(((uint64_t)(v175)));
        }
        v173->f0xf0a_16 = v174 + 4;
        v173->f0xf00_64 = (uint64_t)v177;
        v176 = v173->f0xf08_16;
        v171 = this->f0x3c_32 - 1;
    }
    v178 = *(uint64_u *)&local_588[56];
    v173->f0xf08_16 = v176 + 1;
    *(uint64_u *)(((char *)(v177)) + ((uint64_t)(uint16_t)v176 << 3)) = v178;
    v172->f0xf6_8 = 1;
    v179 = ((struct s_1421cd240_117 *)(*(ptr_u *)(this->f0x40_64 + (v171 << 3))));
    v180 = (struct s_1421cd240_119 *)sub_144f2e340(((void *)(*(uint64_u *)(v179->f0x80_64 + 32))), v179->f0x88_32);
    v181 = v180->f0xf08_16;
    v182 = (void *)v180->f0xf00_64;
    if (__builtin_expect(!!(v181 != v180->f0xf0a_16), 0)) {
        v183 = v181;
        v184 = v182;
    } else {
        v184 = (void *)sub_144d9c140(8, ((uint64_t)v181 << 3) + 32);
        if (v181 != 0) {
            memcpy(v184, v182, (uint32_t)v181 << 3);
        }
        if (v182 != NULL) {
            sub_144d9c130(((uint64_t)(v182)));
        }
        v180->f0xf0a_16 = v181 + 4;
        v180->f0xf00_64 = (uint64_t)v184;
        v183 = v180->f0xf08_16;
        v171 = this->f0x3c_32 - 1;
    }
    v185 = *(uint64_u *)&local_588[24];
    v180->f0xf08_16 = v183 + 1;
    *(uint64_u *)(((char *)(v184)) + ((uint64_t)(uint16_t)v183 << 3)) = v185;
    v179->f0xf6_8 = 1;
    v186 = ((struct s_1421cd240_120 *)(*(ptr_u *)(this->f0x40_64 + (v171 << 3))));
    v187 = (struct s_1421cd240_122 *)sub_144f2e340(((void *)(*(uint64_u *)(v186->f0x80_64 + 32))), v186->f0x88_32);
    v188 = v187->f0xf08_16;
    v189 = (void *)v187->f0xf00_64;
    if (__builtin_expect(!!(v188 != v187->f0xf0a_16), 0)) {
        v190 = v188;
        v191 = v189;
    } else {
        v191 = (void *)sub_144d9c140(8, ((uint64_t)v188 << 3) + 32);
        if (v188 != 0) {
            memcpy(v191, v189, (uint32_t)v188 << 3);
        }
        if (v189 != NULL) {
            sub_144d9c130(((uint64_t)(v189)));
        }
        v187->f0xf0a_16 = v188 + 4;
        v187->f0xf00_64 = (uint64_t)v191;
        v190 = v187->f0xf08_16;
        v171 = this->f0x3c_32 - 1;
    }
    v187->f0xf08_16 = v190 + 1;
    *(ptr_u *)(((char *)(v191)) + ((uint64_t)(uint16_t)v190 << 3)) = v151;
    v186->f0xf6_8 = 1;
    v192 = *(uint64_u *)(this->f0x40_64 + (v171 << 3)) + 216;
    *(uint32_u *)v192 = *(uint32_u *)v192 | 0x2000000;
    sub_141704df0(253);
    sub_141794930(0);
    *(uint128_t *)local_588 = 0;
    sub_143f58110(4, 3, 0, 0xa04f241d, ((uint64_t)(local_588)));
    sub_141704df0(0);
    sub_141794930(2);
    v193 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v193 = *(uint32_u *)v193 | 0x2000000;
    *(uint128_t *)local_588 = 0;
    sub_143f58110(3, 2, 0, 0x6db57bd6, ((uint64_t)(local_588)));
    sub_141704df0(0);
    sub_141794930(2);
    v194 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v194 = *(uint32_u *)v194 | 0x2000000;
    *(uint128_t *)local_588 = 0;
    sub_143f58110(2, 2, 0, 0xf1ea7e2, ((uint64_t)(local_588)));
    sub_141704df0(0);
    sub_141794930(2);
    v195 = ((struct s_140141810_42 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v196 = ((struct s_1421cd240_127 *)(*(ptr_u *)&local_588[64]));
    v195->f0xd8_32 = v195->f0xd8_32 | 0x2000000;
    v196->f0x8_64 = (uint64_t)v195;
    *(ptr_u *)local_338 = local_588;
    *(ptr_u *)&local_338[8] = (void *)sub_1409aef30;
    *(ptr_u *)&local_338[16] = (void *)sub_145955790;
    *(ptr_u *)&local_338[24] = (void *)sub_140004380;
    sub_141c86590(local_338, 0x86f8e121, 0);
    sub_141704df0(1);
    sub_141794930(2);
    v197 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v197 = *(uint32_u *)v197 | 0x2000000;
    *(ptr_u *)local_358 = local_588;
    *(ptr_u *)&local_358[8] = (void *)sub_1421f8210;
    *(ptr_u *)&local_358[16] = (void *)sub_145955790;
    *(ptr_u *)&local_358[24] = (void *)sub_140004380;
    v198 = (struct s_141c86590_16 *)sub_141c86590(local_358, 0x2478cdf4, 0);
    v199 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v200 = ((struct s_1401457e0_40 *)(*(ptr_u *)v199));
    if (v200 != NULL) {
        v201 = v200->f0x60_64;
        if (v201 != 0) {
            ((fn_t)v201)(((uint64_t)v200 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v200, 104);
    }
    v202 = (struct s_1421cd240_130 *)sub_144f97130(104);
    if (v202 != NULL) {
        v202->f0x50_64 = (uint64_t)sub_1421f8230;
        v202->f0x58_64 = (uint64_t)sub_145955790;
        v202->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v199 = v202;
    v203 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v203 = *(uint32_u *)v203 | 0x2000000;
    sub_141704df0(1);
    sub_141794930(2);
    *(ptr_u *)local_378 = local_588;
    *(ptr_u *)&local_378[8] = (void *)sub_1421f8250;
    *(ptr_u *)&local_378[16] = (void *)sub_140004380;
    *(ptr_u *)&local_378[24] = (void *)sub_140004380;
    v204 = (struct s_141c86590_16 *)sub_141c86590(local_378, 0x1ec9f6fc, 0);
    v205 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v205 = *(uint32_u *)v205 | 0x2c00000;
    sub_141704df0(253);
    sub_141794930(0);
    v206 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v207 = ((struct s_1401457e0_40 *)(*(ptr_u *)v206));
    if (v207 != NULL) {
        v208 = v207->f0x60_64;
        if (v208 != 0) {
            ((fn_t)v208)(((uint64_t)v207 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v207, 104);
    }
    v209 = (struct s_1421cd240_134 *)sub_144f97130(104);
    if (v209 != NULL) {
        v209->f0x50_64 = (uint64_t)sub_1421f8260;
        v209->f0x58_64 = (uint64_t)sub_145955790;
        v209->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v206 = v209;
    sub_142a12710(v204);
    *(ptr_u *)local_398 = local_588;
    *(ptr_u *)&local_398[8] = (void *)sub_1421f8280;
    *(ptr_u *)&local_398[16] = (void *)sub_140004380;
    *(ptr_u *)&local_398[24] = (void *)sub_140004380;
    sub_141c86590(local_398, 0x33107a23, 0);
    v210 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v210 = *(uint32_u *)v210 | 0x2c00000;
    sub_141704df0(1);
    sub_141794930(2);
    *(ptr_u *)local_3b8 = local_588;
    *(ptr_u *)&local_3b8[8] = (void *)sub_1421f82a0;
    *(ptr_u *)&local_3b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3b8[24] = (void *)sub_140004380;
    sub_141c86590(local_3b8, 0x8b3ccb3e, 0);
    v211 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v212 = ((struct s_1401457e0_40 *)(*(ptr_u *)v211));
    if (v212 != NULL) {
        v213 = v212->f0x60_64;
        if (v213 != 0) {
            ((fn_t)v213)(((uint64_t)v212 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v212, 104);
    }
    v214 = (struct s_1421cd240_137 *)sub_144f97130(104);
    if (v214 != NULL) {
        v214->f0x50_64 = (uint64_t)sub_14067a9d0;
        v214->f0x58_64 = (uint64_t)sub_140004380;
        v214->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v211 = v214;
    v215 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v215 = *(uint32_u *)v215 | 0x2c00000;
    sub_141704df0(1);
    sub_141794930(2);
    *(ptr_u *)local_3d8 = local_588;
    *(ptr_u *)&local_3d8[8] = (void *)sub_145b60310;
    *(ptr_u *)&local_3d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3d8[24] = (void *)sub_140004380;
    sub_141c86590(local_3d8, 0xa8c5d2f8, 0);
    sub_1412ec180(17, 0, 0);
    v216 = this->f0x3c_32 - 1;
    v217 = ((struct s_1421cd240_139 *)(*(ptr_u *)(this->f0x40_64 + (v216 << 3))));
    v218 = (struct s_1421cd240_141 *)sub_144f2e340(((void *)(*(uint64_u *)(v217->f0x80_64 + 32))), v217->f0x88_32);
    v219 = v218->f0xf08_16;
    v220 = (void *)v218->f0xf00_64;
    if (v219 != v218->f0xf0a_16) {
        v221 = v219;
        v222 = v220;
    } else {
        v222 = (void *)sub_144d9c140(8, ((uint64_t)v219 << 3) + 32);
        if (v219 != 0) {
            memcpy(v222, v220, (uint32_t)v219 << 3);
        }
        if (v220 != NULL) {
            sub_144d9c130(((uint64_t)(v220)));
        }
        v218->f0xf0a_16 = v219 + 4;
        v218->f0xf00_64 = (uint64_t)v222;
        v221 = v218->f0xf08_16;
        v216 = this->f0x3c_32 - 1;
    }
    v223 = *(uint64_u *)&local_588[40];
    v218->f0xf08_16 = v221 + 1;
    *(uint64_u *)(((char *)(v222)) + ((uint64_t)(uint16_t)v221 << 3)) = v223;
    v217->f0xf6_8 = 1;
    v224 = *(uint64_u *)(this->f0x40_64 + (v216 << 3)) + 216;
    *(uint32_u *)v224 = *(uint32_u *)v224 | 0x2400000;
    sub_141704df0(1);
    sub_141794930(2);
    v225 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v226 = ((struct s_1401457e0_40 *)(*(ptr_u *)v225));
    if (v226 != NULL) {
        v227 = v226->f0x60_64;
        if (v227 != 0) {
            ((fn_t)v227)(((uint64_t)v226 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v226, 104);
    }
    v228 = (struct s_1421cd240_144 *)sub_144f97130(104);
    if (v228 != NULL) {
        v228->f0x50_64 = (uint64_t)sub_140341550;
        v228->f0x58_64 = (uint64_t)sub_140004380;
        v228->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v225 = v228;
    *(ptr_u *)local_3f8 = local_588;
    *(ptr_u *)&local_3f8[8] = (void *)sub_1421f82c0;
    *(ptr_u *)&local_3f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3f8[24] = (void *)sub_140004380;
    v229 = (struct s_141c86590_16 *)sub_141c86590(local_3f8, 0x6ec1024b, 0);
    v230 = this->f0x3c_32;
    *(ptr_u *)&local_588[16] = v229;
    v231 = v230 - 1;
    v232 = ((struct s_1421cd240_145 *)(*(ptr_u *)(this->f0x40_64 + (v231 << 3))));
    v233 = (struct s_1421cd240_147 *)sub_144f2e340(((void *)(*(uint64_u *)(v232->f0x80_64 + 32))), v232->f0x88_32);
    v234 = v233->f0xf08_16;
    v235 = (void *)v233->f0xf00_64;
    if (v234 != v233->f0xf0a_16) {
        v236 = v234;
        v237 = v235;
    } else {
        v237 = (void *)sub_144d9c140(8, ((uint64_t)v234 << 3) + 32);
        if (v234 != 0) {
            memcpy(v237, v235, (uint32_t)v234 << 3);
        }
        if (v235 != NULL) {
            sub_144d9c130(((uint64_t)(v235)));
        }
        v233->f0xf0a_16 = v234 + 4;
        v233->f0xf00_64 = (uint64_t)v237;
        v236 = v233->f0xf08_16;
        v231 = this->f0x3c_32 - 1;
    }
    v233->f0xf08_16 = v236 + 1;
    *(ptr_u *)(((char *)(v237)) + ((uint64_t)(uint16_t)v236 << 3)) = v198;
    v232->f0xf6_8 = 1;
    v238 = ((struct s_1421cd240_148 *)(*(ptr_u *)(this->f0x40_64 + (v231 << 3))));
    v239 = (struct s_1421cd240_150 *)sub_144f2e340(((void *)(*(uint64_u *)(v238->f0x80_64 + 32))), v238->f0x88_32);
    v240 = v239->f0xf08_16;
    v241 = (void *)v239->f0xf00_64;
    if (__builtin_expect(!!(v240 != v239->f0xf0a_16), 0)) {
        v242 = v240;
        v243 = v241;
    } else {
        v243 = (void *)sub_144d9c140(8, ((uint64_t)v240 << 3) + 32);
        if (v240 != 0) {
            memcpy(v243, v241, (uint32_t)v240 << 3);
        }
        if (v241 != NULL) {
            sub_144d9c130(((uint64_t)(v241)));
        }
        v239->f0xf0a_16 = v240 + 4;
        v239->f0xf00_64 = (uint64_t)v243;
        v242 = v239->f0xf08_16;
        v231 = this->f0x3c_32 - 1;
    }
    v244 = *(uint64_u *)&local_588[40];
    v239->f0xf08_16 = v242 + 1;
    *(uint64_u *)(((char *)(v243)) + ((uint64_t)(uint16_t)v242 << 3)) = v244;
    v238->f0xf6_8 = 1;
    v245 = *(uint64_u *)(this->f0x40_64 + (v231 << 3)) + 216;
    *(uint32_u *)v245 = *(uint32_u *)v245 | 0x2400000;
    sub_141704df0(1);
    sub_141794930(2);
    *(ptr_u *)local_418 = local_588;
    *(ptr_u *)&local_418[8] = (void *)sub_1421f82e0;
    *(ptr_u *)&local_418[16] = (void *)sub_145955790;
    *(ptr_u *)&local_418[24] = (void *)sub_140004380;
    sub_141c86590(local_418, 0xb665f87a, 0);
    v246 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    v247 = *(uint32_u *)v246;
    *(uint32_u *)v246 = (v247 & 0xffbf7fff) | 0x400000;
    ((void (*)(FD_ANYARGS))sub_141f658a0)((uint8_t)v247);
    sub_141704df0(1);
    v248 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v249 = ((struct s_1401457e0_40 *)(*(ptr_u *)v248));
    if (v249 != NULL) {
        v250 = v249->f0x60_64;
        if (v250 != 0) {
            ((fn_t)v250)(((uint64_t)v249 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v249, 104);
    }
    v251 = (struct s_1421cd240_154 *)sub_144f97130(104);
    if (v251 != NULL) {
        v251->f0x50_64 = (uint64_t)sub_1421f82f0;
        v251->f0x58_64 = (uint64_t)sub_140004380;
        v251->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v248 = v251;
    *(ptr_u *)local_438 = local_588;
    *(ptr_u *)&local_438[8] = (void *)sub_140aaba00;
    *(ptr_u *)&local_438[16] = (void *)sub_145955790;
    *(ptr_u *)&local_438[24] = (void *)sub_140004380;
    sub_141c86590(local_438, 0x91919d85, 0);
    v252 = this->f0x3c_32 - 1;
    v253 = ((struct s_1421cd240_155 *)(*(ptr_u *)(this->f0x40_64 + (v252 << 3))));
    v254 = (struct s_1421cd240_157 *)sub_144f2e340(((void *)(*(uint64_u *)(v253->f0x80_64 + 32))), v253->f0x88_32);
    v255 = v254->f0xf08_16;
    v256 = (void *)v254->f0xf00_64;
    if (v255 != v254->f0xf0a_16) {
        v257 = v255;
        v258 = v256;
    } else {
        v258 = (void *)sub_144d9c140(8, ((uint64_t)v255 << 3) + 32);
        if (v255 != 0) {
            memcpy(v258, v256, (uint32_t)v255 << 3);
        }
        if (v256 != NULL) {
            sub_144d9c130(((uint64_t)(v256)));
        }
        v254->f0xf0a_16 = v255 + 4;
        v254->f0xf00_64 = (uint64_t)v258;
        v257 = v254->f0xf08_16;
        v252 = this->f0x3c_32 - 1;
    }
    v259 = *(uint64_u *)&local_588[16];
    v254->f0xf08_16 = v257 + 1;
    *(uint64_u *)(((char *)(v258)) + ((uint64_t)(uint16_t)v257 << 3)) = v259;
    v253->f0xf6_8 = 1;
    v260 = *(uint64_u *)(this->f0x40_64 + (v252 << 3)) + 216;
    *(uint32_u *)v260 = *(uint32_u *)v260 | 0x2000000;
    sub_141704df0(1);
    v261 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v262 = ((struct s_1401457e0_40 *)(*(ptr_u *)v261));
    if (v262 != NULL) {
        v263 = v262->f0x60_64;
        if (v263 != 0) {
            ((fn_t)v263)(((uint64_t)v262 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v262, 104);
    }
    v264 = (struct s_1421cd240_160 *)sub_144f97130(104);
    if (v264 != NULL) {
        v264->f0x50_64 = (uint64_t)sub_1421f8300;
        v264->f0x58_64 = (uint64_t)sub_145955790;
        v264->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v261 = v264;
    *(ptr_u *)local_458 = local_588;
    *(ptr_u *)&local_458[8] = (void *)sub_140a16280;
    *(ptr_u *)&local_458[16] = (void *)sub_145955790;
    *(ptr_u *)&local_458[24] = (void *)sub_140004380;
    v265 = (struct s_141c86590_16 *)sub_141c86590(local_458, 0x47fbd48f, 0);
    v266 = this->f0x3c_32 - 1;
    v267 = ((struct s_1421cd240_161 *)(*(ptr_u *)(this->f0x40_64 + (v266 << 3))));
    v268 = (struct s_1421cd240_163 *)sub_144f2e340(((void *)(*(uint64_u *)(v267->f0x80_64 + 32))), v267->f0x88_32);
    v269 = v268->f0xf08_16;
    v270 = (void *)v268->f0xf00_64;
    if (v269 != v268->f0xf0a_16) {
        v271 = v269;
        v272 = v270;
    } else {
        v272 = (void *)sub_144d9c140(8, ((uint64_t)v269 << 3) + 32);
        if (v269 != 0) {
            memcpy(v272, v270, (uint32_t)v269 << 3);
        }
        if (v270 != NULL) {
            sub_144d9c130(((uint64_t)(v270)));
        }
        v268->f0xf0a_16 = v269 + 4;
        v268->f0xf00_64 = (uint64_t)v272;
        v271 = v268->f0xf08_16;
        v266 = this->f0x3c_32 - 1;
    }
    v273 = *(uint64_u *)&local_588[16];
    v268->f0xf08_16 = v271 + 1;
    *(uint64_u *)(((char *)(v272)) + ((uint64_t)(uint16_t)v271 << 3)) = v273;
    v267->f0xf6_8 = 1;
    v274 = *(uint64_u *)(this->f0x40_64 + (v266 << 3)) + 216;
    *(uint32_u *)v274 = *(uint32_u *)v274 | 0x2400000;
    sub_141704df0(1);
    sub_141794930(2);
    *(ptr_u *)local_478 = local_588;
    *(ptr_u *)&local_478[8] = (void *)sub_141bae8a0;
    *(ptr_u *)&local_478[16] = (void *)sub_145955790;
    *(ptr_u *)&local_478[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[24] = ((uint64_u)(sub_141c86590(local_478, 0x6359b29e, 0)));
    sub_141704df0(1);
    v275 = this->f0x3c_32;
    v276 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v275 - 1) << 3)) + 216;
    *(uint32_u *)v276 = *(uint32_u *)v276 | 0x400400;
    this->f0x698_32 = v275;
    *(ptr_u *)local_498 = local_588;
    *(ptr_u *)&local_498[8] = (void *)sub_1421f8310;
    *(ptr_u *)&local_498[16] = (void *)sub_140004380;
    *(ptr_u *)&local_498[24] = (void *)sub_140004380;
    v277 = (struct s_141c86590_16 *)sub_141c86590(local_498, 0xd4199bba, 0);
    v278 = this->f0x3c_32;
    *(ptr_u *)&local_588[40] = v277;
    v279 = v278 - 1;
    v280 = ((struct s_1421cd240_166 *)(*(ptr_u *)(this->f0x40_64 + (v279 << 3))));
    v281 = (struct s_1421cd240_168 *)sub_144f2e340(((void *)(*(uint64_u *)(v280->f0x80_64 + 32))), v280->f0x88_32);
    v282 = v281->f0xf08_16;
    v283 = (void *)v281->f0xf00_64;
    if (v282 != v281->f0xf0a_16) {
        v284 = v282;
        v285 = v283;
    } else {
        v285 = (void *)sub_144d9c140(8, ((uint64_t)v282 << 3) + 32);
        if (v282 != 0) {
            memcpy(v285, v283, (uint32_t)v282 << 3);
        }
        if (v283 != NULL) {
            sub_144d9c130(((uint64_t)(v283)));
        }
        v281->f0xf0a_16 = v282 + 4;
        v281->f0xf00_64 = (uint64_t)v285;
        v284 = v281->f0xf08_16;
        v279 = this->f0x3c_32 - 1;
    }
    v286 = *(uint64_u *)&local_588[16];
    v281->f0xf08_16 = v284 + 1;
    *(uint64_u *)(((char *)(v285)) + ((uint64_t)(uint16_t)v284 << 3)) = v286;
    v280->f0xf6_8 = 1;
    v287 = ((struct s_1421cd240_169 *)(*(ptr_u *)(this->f0x40_64 + (v279 << 3))));
    v288 = (struct s_1421cd240_171 *)sub_144f2e340(((void *)(*(uint64_u *)(v287->f0x80_64 + 32))), v287->f0x88_32);
    v289 = v288->f0xf08_16;
    v290 = (void *)v288->f0xf00_64;
    if (v289 != v288->f0xf0a_16) {
        v291 = v289;
        v292 = v290;
    } else {
        v292 = (void *)sub_144d9c140(8, ((uint64_t)v289 << 3) + 32);
        if (v289 != 0) {
            memcpy(v292, v290, (uint32_t)v289 << 3);
        }
        if (v290 != NULL) {
            sub_144d9c130(((uint64_t)(v290)));
        }
        v288->f0xf0a_16 = v289 + 4;
        v288->f0xf00_64 = (uint64_t)v292;
        v291 = v288->f0xf08_16;
    }
    v288->f0xf08_16 = v291 + 1;
    *(ptr_u *)(((char *)(v292)) + ((uint64_t)(uint16_t)v291 << 3)) = v265;
    v287->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v293 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v293 = *(uint32_u *)v293 | 0x400000;
    sub_141704df0(1);
    sub_141794930(2);
    this->f0x5b4_32 = this->f0x3c_32;
    *(ptr_u *)local_4b8 = local_588;
    *(ptr_u *)&local_4b8[8] = (void *)sub_141511fe0;
    *(ptr_u *)&local_4b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4b8[24] = (void *)sub_140004380;
    sub_141c86590(local_4b8, 0xab14a6bd, 0);
    v294 = this->f0x3c_32 - 1;
    v295 = ((struct s_1421cd240_173 *)(*(ptr_u *)(this->f0x40_64 + (v294 << 3))));
    v296 = (struct s_1421cd240_175 *)sub_144f2e340(((void *)(*(uint64_u *)(v295->f0x80_64 + 32))), v295->f0x88_32);
    v297 = v296->f0xf08_16;
    v298 = (void *)v296->f0xf00_64;
    if (v297 != v296->f0xf0a_16) {
        v299 = v297;
        v300 = v298;
    } else {
        v300 = (void *)sub_144d9c140(8, ((uint64_t)v297 << 3) + 32);
        if (v297 != 0) {
            memcpy(v300, v298, (uint32_t)v297 << 3);
        }
        if (v298 != NULL) {
            sub_144d9c130(((uint64_t)(v298)));
        }
        v296->f0xf0a_16 = v297 + 4;
        v296->f0xf00_64 = (uint64_t)v300;
        v299 = v296->f0xf08_16;
        v294 = this->f0x3c_32 - 1;
    }
    v301 = *(uint64_u *)&local_588[16];
    v296->f0xf08_16 = v299 + 1;
    *(uint64_u *)(((char *)(v300)) + ((uint64_t)(uint16_t)v299 << 3)) = v301;
    v295->f0xf6_8 = 1;
    v302 = ((struct s_1421cd240_176 *)(*(ptr_u *)(this->f0x40_64 + (v294 << 3))));
    v303 = (struct s_1421cd240_178 *)sub_144f2e340(((void *)(*(uint64_u *)(v302->f0x80_64 + 32))), v302->f0x88_32);
    v304 = v303->f0xf08_16;
    v305 = (void *)v303->f0xf00_64;
    if (v304 != v303->f0xf0a_16) {
        v306 = v304;
        v307 = v305;
    } else {
        v307 = (void *)sub_144d9c140(8, ((uint64_t)v304 << 3) + 32);
        if (v304 != 0) {
            memcpy(v307, v305, (uint32_t)v304 << 3);
        }
        if (v305 != NULL) {
            sub_144d9c130(((uint64_t)(v305)));
        }
        v303->f0xf0a_16 = v304 + 4;
        v303->f0xf00_64 = (uint64_t)v307;
        v306 = v303->f0xf08_16;
        v294 = this->f0x3c_32 - 1;
    }
    v308 = *(uint64_u *)&local_588[40];
    v303->f0xf08_16 = v306 + 1;
    *(uint64_u *)(((char *)(v307)) + ((uint64_t)(uint16_t)v306 << 3)) = v308;
    v302->f0xf6_8 = 1;
    v309 = *(ptr_u *)(this->f0x40_64 + (v294 << 3));
    *(uint8_t *)(((char *)(v309)) + 224) = 2;
    *(uint8_t *)(((char *)(v309)) + 244) = 1;
    ((void (*)(FD_ANYARGS))sub_141704df0)(1, __noarg);
    sub_141794930(2);
    *(ptr_u *)local_4d8 = local_588;
    *(ptr_u *)&local_4d8[8] = (void *)sub_1421f8370;
    *(ptr_u *)&local_4d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4d8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_588[32] = ((uint64_u)(sub_141c86590(local_4d8, 0x6119e030, 0)));
    v310 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v311 = ((struct s_1401457e0_40 *)(*(ptr_u *)v310));
    if (v311 != NULL) {
        v312 = v311->f0x60_64;
        if (v312 != 0) {
            ((fn_t)v312)(((uint64_t)v311 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v311, 104);
    }
    v313 = (struct s_1421cd240_180 *)sub_144f97130(104);
    if (v313 != NULL) {
        v313->f0x50_64 = (uint64_t)sub_1421f8380;
        v313->f0x58_64 = (uint64_t)sub_145955790;
        v313->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v310 = v313;
    v314 = this->f0x3c_32 - 1;
    v315 = ((struct s_1421cd240_181 *)(*(ptr_u *)(this->f0x40_64 + (v314 << 3))));
    v316 = (struct s_1421cd240_183 *)sub_144f2e340(((void *)(*(uint64_u *)(v315->f0x80_64 + 32))), v315->f0x88_32);
    v317 = v316->f0xf08_16;
    v318 = (void *)v316->f0xf00_64;
    if (v317 != v316->f0xf0a_16) {
        v319 = v317;
        v320 = v318;
    } else {
        v320 = (void *)sub_144d9c140(8, ((uint64_t)v317 << 3) + 32);
        if (v317 != 0) {
            memcpy(v320, v318, (uint32_t)v317 << 3);
        }
        if (v318 != NULL) {
            sub_144d9c130(((uint64_t)(v318)));
        }
        v316->f0xf0a_16 = v317 + 4;
        v316->f0xf00_64 = (uint64_t)v320;
        v319 = v316->f0xf08_16;
        v314 = this->f0x3c_32 - 1;
    }
    v321 = *(uint64_u *)&local_588[16];
    v316->f0xf08_16 = v319 + 1;
    *(uint64_u *)(((char *)(v320)) + ((uint64_t)(uint16_t)v319 << 3)) = v321;
    v315->f0xf6_8 = 1;
    v322 = ((struct s_1421cd240_184 *)(*(ptr_u *)(this->f0x40_64 + (v314 << 3))));
    v323 = (struct s_1421cd240_186 *)sub_144f2e340(((void *)(*(uint64_u *)(v322->f0x80_64 + 32))), v322->f0x88_32);
    v324 = v323->f0xf08_16;
    v325 = (void *)v323->f0xf00_64;
    if (v324 != v323->f0xf0a_16) {
        v326 = v324;
        v327 = v325;
    } else {
        v327 = (void *)sub_144d9c140(8, ((uint64_t)v324 << 3) + 32);
        if (v324 != 0) {
            memcpy(v327, v325, (uint32_t)v324 << 3);
        }
        if (v325 != NULL) {
            sub_144d9c130(((uint64_t)(v325)));
        }
        v323->f0xf0a_16 = v324 + 4;
        v323->f0xf00_64 = (uint64_t)v327;
        v326 = v323->f0xf08_16;
        v314 = this->f0x3c_32 - 1;
    }
    v323->f0xf08_16 = v326 + 1;
    *(uint64_u *)(((char *)(v327)) + ((uint64_t)(uint16_t)v326 << 3)) = v308;
    v322->f0xf6_8 = 1;
    v328 = *(uint64_u *)(this->f0x40_64 + (v314 << 3)) + 216;
    *(uint32_u *)v328 = *(uint32_u *)v328 | 0x400000;
    sub_141704df0(1);
    sub_141794930(2);
    *(ptr_u *)local_4f8 = local_588;
    *(ptr_u *)&local_4f8[8] = (void *)sub_1416190b0;
    *(ptr_u *)&local_4f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4f8[24] = (void *)sub_140004380;
    v329 = (struct s_141c86590_16 *)sub_141c86590(local_4f8, 0xdc221be2, 0);
    v330 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v331 = ((struct s_1401457e0_40 *)(*(ptr_u *)v330));
    if (v331 != NULL) {
        v332 = v331->f0x60_64;
        if (v332 != 0) {
            ((fn_t)v332)(((uint64_t)v331 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v331, 104);
    }
    v333 = (struct s_1421cd240_189 *)sub_144f97130(104);
    if (v333 != NULL) {
        v333->f0x50_64 = (uint64_t)sub_1403242e0;
        v333->f0x58_64 = (uint64_t)sub_140004380;
        v333->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v330 = v333;
    v334 = this->f0x3c_32 - 1;
    v335 = ((struct s_1421cd240_190 *)(*(ptr_u *)(this->f0x40_64 + (v334 << 3))));
    v336 = (struct s_1421cd240_192 *)sub_144f2e340(((void *)(*(uint64_u *)(v335->f0x80_64 + 32))), v335->f0x88_32);
    v337 = v336->f0xf08_16;
    v338 = (void *)v336->f0xf00_64;
    if (v337 != v336->f0xf0a_16) {
        v339 = v337;
        v340 = v338;
    } else {
        v340 = (void *)sub_144d9c140(8, ((uint64_t)v337 << 3) + 32);
        if (v337 != 0) {
            memcpy(v340, v338, (uint32_t)v337 << 3);
        }
        if (v338 != NULL) {
            sub_144d9c130(((uint64_t)(v338)));
        }
        v336->f0xf0a_16 = v337 + 4;
        v336->f0xf00_64 = (uint64_t)v340;
        v339 = v336->f0xf08_16;
        v334 = this->f0x3c_32 - 1;
    }
    v341 = *(uint64_u *)&local_588[32];
    v336->f0xf08_16 = v339 + 1;
    *(uint64_u *)(((char *)(v340)) + ((uint64_t)(uint16_t)v339 << 3)) = v341;
    v335->f0xf6_8 = 1;
    v342 = *(uint64_u *)(this->f0x40_64 + (v334 << 3)) + 216;
    *(uint32_u *)v342 = *(uint32_u *)v342 | 0x400;
    *(ptr_u *)local_518 = local_588;
    *(ptr_u *)&local_518[8] = (void *)sub_1421f8390;
    *(ptr_u *)&local_518[16] = (void *)sub_145955790;
    *(ptr_u *)&local_518[24] = (void *)sub_140004380;
    sub_141c86590(local_518, 0x430955b0, 0);
    v343 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v344 = ((struct s_1401457e0_40 *)(*(ptr_u *)v343));
    if (v344 != NULL) {
        v345 = v344->f0x60_64;
        if (v345 != 0) {
            ((fn_t)v345)(((uint64_t)v344 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v344, 104);
    }
    v346 = (struct s_1421cd240_195 *)sub_144f97130(104);
    if (v346 != NULL) {
        v346->f0x50_64 = (uint64_t)sub_14034c480;
        v346->f0x58_64 = (uint64_t)sub_140004380;
        v346->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v343 = v346;
    v347 = ((struct s_1421cd240_196 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v347->f0xd8_32 = v347->f0xd8_32 | 0x800000;
    v348 = (struct s_1421cd240_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v347->f0x80_64 + 32))), v347->f0x88_32);
    v349 = v348->f0xf08_16;
    v350 = (void *)v348->f0xf00_64;
    if (v349 != v348->f0xf0a_16) {
        v351 = v349;
        v352 = v350;
    } else {
        v352 = (void *)sub_144d9c140(8, ((uint64_t)v349 << 3) + 32);
        if (v349 != 0) {
            memcpy(v352, v350, (uint32_t)v349 << 3);
        }
        if (v350 != NULL) {
            sub_144d9c130(((uint64_t)(v350)));
        }
        v348->f0xf0a_16 = v349 + 4;
        v348->f0xf00_64 = (uint64_t)v352;
        v351 = v348->f0xf08_16;
    }
    v348->f0xf08_16 = v351 + 1;
    *(ptr_u *)(((char *)(v352)) + ((uint64_t)(uint16_t)v351 << 3)) = v329;
    v347->f0xf6_8 = 1;
    *(ptr_u *)local_538 = local_588;
    *(ptr_u *)&local_538[8] = (void *)sub_1421f83a0;
    *(ptr_u *)&local_538[16] = (void *)sub_145955790;
    *(ptr_u *)&local_538[24] = (void *)sub_140004380;
    sub_141c86590(local_538, 0xbcf5c2da, 0);
    v353 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v354 = ((struct s_1401457e0_40 *)(*(ptr_u *)v353));
    if (v354 != NULL) {
        v355 = v354->f0x60_64;
        if (v355 != 0) {
            ((fn_t)v355)(((uint64_t)v354 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v354, 104);
    }
    v356 = (struct s_1421cd240_200 *)sub_144f97130(104);
    if (v356 != NULL) {
        v356->f0x50_64 = (uint64_t)sub_1403242e0;
        v356->f0x58_64 = (uint64_t)sub_145955790;
        v356->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v353 = v356;
    v357 = this->f0x3c_32 - 1;
    v358 = ((struct s_1421cd240_201 *)(*(ptr_u *)(this->f0x40_64 + (v357 << 3))));
    v359 = (struct s_1421cd240_203 *)sub_144f2e340(((void *)(*(uint64_u *)(v358->f0x80_64 + 32))), v358->f0x88_32);
    v360 = v359->f0xf08_16;
    v361 = (void *)v359->f0xf00_64;
    if (v360 != v359->f0xf0a_16) {
        v362 = v360;
        v363 = v361;
    } else {
        v363 = (void *)sub_144d9c140(8, ((uint64_t)v360 << 3) + 32);
        if (v360 != 0) {
            memcpy(v363, v361, (uint32_t)v360 << 3);
        }
        if (v361 != NULL) {
            sub_144d9c130(((uint64_t)(v361)));
        }
        v359->f0xf0a_16 = v360 + 4;
        v359->f0xf00_64 = (uint64_t)v363;
        v362 = v359->f0xf08_16;
        v357 = this->f0x3c_32 - 1;
    }
    v364 = *(ptr_u *)&local_588[64];
    v365 = *(uint64_u *)&local_588[24];
    v359->f0xf08_16 = v362 + 1;
    *(ptr_u *)(((char *)(v363)) + ((uint64_t)(uint16_t)v362 << 3)) = v329;
    v358->f0xf6_8 = 1;
    v366 = *(uint64_u *)(this->f0x40_64 + (v357 << 3)) + 216;
    *(uint32_u *)v366 = *(uint32_u *)v366 | 0x800000;
    *(uint64_u *)v364 = v365;
    return;
}

int8_t sub_1421d0420(void *a1)
{
    if ((*(uint8_t *)(*(uint64_u *)a1 + 112) & 2) != 0) {
        sub_1404e0510();
    } else {
        sub_1422d37f0();
    }
    return 1;
}

int8_t sub_1421d0440(void)
{
    sub_142741fe0();
    return 1;
}

int8_t sub_1421d0450(void)
{
    sub_1459aca70();
    return 1;
}

int8_t sub_1421d0460(void)
{
    uint8_t v1;
    struct s_1421d0460_32 *v2;

    if (*(uint64_u *)&g_14a94b7a8 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1421d0460_32 *)sub_145506990();
        v1 = v2->f0x10_32 != 0;
    }
    return v1;
}

int8_t sub_1421d0490(void)
{
    sub_1428537c0();
    return 1;
}

int8_t sub_1421d04a0(void)
{
    struct s_1421d04a0_32 *v1;

    v1 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_1478b0b50));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x40_32 != 0;
}

void sub_1421d04c0(struct class_1461867f0 *a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v11, v15, v20, v22, v24, v26, v28, v33, v35, v36, v41;
    struct s_1421d04c0_33 *v3, *v5;
    struct s_1421d04c0_34 *v7;
    struct s_1421d04c0_36 *v8;
    int16_t v9, v18, v31, v39;
    void *v10, *v12, *v19, *v21, *v32, *v34, *v40, *v42;
    struct s_141c86590_16 *v13;
    uint32_t v14;
    struct s_1421d04c0_37 *v16;
    struct s_1421d04c0_39 *v17;
    struct s_141c86590_16 *v23;
    struct s_1421d04c0_41 *v25, *v27;
    struct s_1421d04c0_42 *v29;
    struct s_1421d04c0_44 *v30;
    struct s_1421d04c0_45 *v37;
    struct s_1421d04c0_47 *v38;
    uint8_t local_111[17];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_60[8] = (void *)sub_1421f8070;
    *(ptr_u *)local_60 = local_111;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xb18b46c8, 0);
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))));
    *(ptr_u *)local_80 = local_111;
    *(ptr_u *)&local_80[8] = (void *)sub_140004870;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_111[9] = ((uint64_u)(sub_141c86590(local_80, 0x37623870, 0)));
    v2 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_1421d04c0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_140004810;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v6 = a1->f0x3c_32 - 1;
    v7 = ((struct s_1421d04c0_34 *)(*(ptr_u *)(a1->f0x40_64 + (v6 << 3))));
    v8 = (struct s_1421d04c0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v7->f0x80_64 + 32))), v7->f0x88_32);
    v9 = v8->f0xf08_16;
    v10 = (void *)v8->f0xf00_64;
    if (v9 != v8->f0xf0a_16) {
        v11 = v9;
        v12 = v10;
    } else {
        v12 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + 32);
        if (v9 != 0) {
            memcpy(v12, v10, (uint32_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v8->f0xf0a_16 = v9 + 4;
        v8->f0xf00_64 = (uint64_t)v12;
        v11 = v8->f0xf08_16;
        v6 = a1->f0x3c_32 - 1;
    }
    v8->f0xf08_16 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v1;
    v7->f0xf6_8 = 1;
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(a1->f0x40_64 + (v6 << 3)))));
    *(ptr_u *)local_a0 = local_111;
    *(ptr_u *)&local_a0[8] = (void *)sub_1421f8080;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v13 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xb33d7ea5, 0);
    v14 = a1->f0x3c_32;
    *(ptr_u *)&local_111[1] = v13;
    v15 = v14 - 1;
    v16 = ((struct s_1421d04c0_37 *)(*(ptr_u *)(a1->f0x40_64 + (v15 << 3))));
    v17 = (struct s_1421d04c0_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v16->f0x80_64 + 32))), v16->f0x88_32);
    v18 = v17->f0xf08_16;
    v19 = (void *)v17->f0xf00_64;
    if (v18 != v17->f0xf0a_16) {
        v20 = v18;
        v21 = v19;
    } else {
        v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
        if (v18 != 0) {
            memcpy(v21, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v17->f0xf0a_16 = v18 + 4;
        v17->f0xf00_64 = (uint64_t)v21;
        v20 = v17->f0xf08_16;
        v15 = a1->f0x3c_32 - 1;
    }
    v22 = *(uint64_u *)&local_111[9];
    v17->f0xf08_16 = v20 + 1;
    *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = v22;
    v16->f0xf6_8 = 1;
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(a1->f0x40_64 + (v15 << 3)))));
    *(ptr_u *)local_c0 = local_111;
    *(ptr_u *)&local_c0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v23 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x240cd13b, 0);
    v24 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v25 = ((struct s_1401457e0_40 *)(*(ptr_u *)v24));
    if (v25 != NULL) {
        v26 = v25->f0x60_64;
        if (v26 != 0) {
            ((fn_t)v26)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 104);
    }
    v27 = (struct s_1421d04c0_41 *)sub_144f97130(104);
    if (v27 != NULL) {
        v27->f0x50_64 = (uint64_t)sub_140004810;
        v27->f0x58_64 = (uint64_t)sub_140004380;
        v27->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v24 = v27;
    v28 = a1->f0x3c_32 - 1;
    v29 = ((struct s_1421d04c0_42 *)(*(ptr_u *)(a1->f0x40_64 + (v28 << 3))));
    v30 = (struct s_1421d04c0_44 *)sub_144f2e340(((void *)(*(uint64_u *)(v29->f0x80_64 + 32))), v29->f0x88_32);
    v31 = v30->f0xf08_16;
    v32 = (void *)v30->f0xf00_64;
    if (v31 != v30->f0xf0a_16) {
        v33 = v31;
        v34 = v32;
    } else {
        v34 = (void *)sub_144d9c140(8, ((uint64_t)v31 << 3) + 32);
        if (v31 != 0) {
            memcpy(v34, v32, (uint32_t)v31 << 3);
        }
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        v30->f0xf0a_16 = v31 + 4;
        v30->f0xf00_64 = (uint64_t)v34;
        v33 = v30->f0xf08_16;
        v28 = a1->f0x3c_32 - 1;
    }
    v35 = *(uint64_u *)&local_111[1];
    v30->f0xf08_16 = v33 + 1;
    *(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v33 << 3)) = v35;
    v29->f0xf6_8 = 1;
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(a1->f0x40_64 + (v28 << 3)))));
    *(ptr_u *)local_e0 = local_111;
    *(ptr_u *)&local_e0[8] = (void *)sub_1421f8090;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x2e244456, 0);
    v36 = a1->f0x3c_32 - 1;
    v37 = ((struct s_1421d04c0_45 *)(*(ptr_u *)(a1->f0x40_64 + (v36 << 3))));
    v38 = (struct s_1421d04c0_47 *)sub_144f2e340(((void *)(*(uint64_u *)(v37->f0x80_64 + 32))), v37->f0x88_32);
    v39 = v38->f0xf08_16;
    v40 = (void *)v38->f0xf00_64;
    if (v39 != v38->f0xf0a_16) {
        v41 = v39;
        v42 = v40;
    } else {
        v42 = (void *)sub_144d9c140(8, ((uint64_t)v39 << 3) + 32);
        if (v39 != 0) {
            memcpy(v42, v40, (uint32_t)v39 << 3);
        }
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        v38->f0xf0a_16 = v39 + 4;
        v38->f0xf00_64 = (uint64_t)v42;
        v41 = v38->f0xf08_16;
        v36 = a1->f0x3c_32 - 1;
    }
    v38->f0xf08_16 = v41 + 1;
    *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v41 << 3)) = v23;
    v37->f0xf6_8 = 1;
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(a1->f0x40_64 + (v36 << 3)))));
    *(ptr_u *)local_100 = local_111;
    *(ptr_u *)&local_100[8] = (void *)sub_1421f80a0;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0xec85e096, 0);
    sub_14220e090(((struct s_1401457e0_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))));
    return;
}

int8_t sub_1421d0aa0(void)
{
    sub_1409a3510();
    return 1;
}

int32_t sub_1421d0ab0(void)
{
    return sub_141fc6020();
}

int8_t sub_1421d0ac0(void)
{
    return sub_142b3b940();
}

int8_t sub_1421d0ad0(void)
{
    sub_145543810();
    return 1;
}

int8_t sub_1421d0ae0(void)
{
    return sub_1404d7e80();
}

int8_t sub_1421d0af0(void)
{
    sub_143539500(((struct s_1413f38f0_0 *)(*(uint64_u *)&g_14ab7f678)));
    return 1;
}

int8_t sub_1421d0b10(void)
{
    sub_140f36b20();
    return 1;
}

int8_t sub_1421d0b20(void)
{
    sub_140668730();
    return *(uint8_t *)&g_14a9515b0;
}

int8_t sub_1421d0b40(void)
{
    return *(uint8_t *)&g_14a9515b1;
}

int8_t sub_1421d0b50(void)
{
    sub_1406cd090();
    return 1;
}

int8_t sub_1421d0b60(void)
{
    return *(uint8_t *)&g_14a9515b2;
}

int8_t sub_1421d0b70(void)
{
    sub_1450652c0();
    return 1;
}

int8_t sub_1421d0b80(void)
{
    sub_141222cf0(1, 90);
    return 1;
}

int8_t sub_1421d0ba0(void)
{
    sub_141222cf0(0, 150);
    sub_141222cf0(3, 150);
    return 1;
}

int8_t sub_1421d0bd0(void)
{
    sub_143b69120();
    return 1;
}

int8_t sub_1421d0be0(void)
{
    return sub_1420b1970(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), 0);
}

int8_t sub_1421d0bf0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14ab56e30 + 4388) != 0;
}

int8_t sub_1421d0c10(void)
{
    return sub_141f6c4d0();
}

void sub_1421d0c20(struct s_14179e3c0_0 *a1)
{
    sub_1421f7760(a1); return;
}

void sub_1421d0c30(struct s_14179e3c0_0 *a1)
{
    sub_1421f6e10(a1); return;
}

int8_t sub_1421d0c40(void)
{
    sub_140a1c210();
    return 1;
}

int8_t sub_1421d0c50(void)
{
    sub_14085e800();
    return 1;
}

int8_t sub_1421d0c60(void)
{
    return *(uint64_u *)&g_149e25800 != 0;
}

int8_t sub_1421d0c70(void)
{
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406f9820();
    return 1;
}

int8_t sub_1421d0c90(void)
{
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406fab50(*(uint32_u *)&g_14abbef4c);
    return 1;
}

int8_t sub_1421d0cb0(void)
{
    return sub_142c05d80();
}

int8_t sub_1421d0cc0(void)
{
    sub_1427532f0();
    return 1;
}

int8_t sub_1421d0cd0(void)
{
    return sub_142753070();
}

int8_t sub_1421d0ce0(void)
{
    sub_145501b00();
    return 1;
}

void sub_1421d0cf0(struct s_1421d0cf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5, v7, v9, v11, v13, v14, v22, v31, v36, v37, v38, v39, v41, v46, v52, v58, v61,
        v63, v68, v70, v75, v79, v81, v84, v89, v92, v94, v99, v103, v105, v107, v109, v111, v118, v122,
        v124, v130, v137, v144, v152, v159, v161, v163, v168, v171, v176, v179, v180, v182, v189, v193,
        v197, v199, v202, v207, v212, v217, v221, v226, v230, v235, v237, v241, v243, v250, v254, v258,
        v260, v266, v268, v270, v273, v278, v283, v288, v291, v294, v300, v304, v307, v315, v318, v319,
        v321, v325, v330, v332, v335, v340, v344, v349, v352, v357, v360, v363, v366, v371, v374, v379,
        v382, v385, v389, v394, v397, v402, v408, v412, v417, v420, v425, v428, v433, v436, v441, v448,
        v449, v454, v460, v462, v464, v466, v472, v476, v478, v480, v487, v492, v500, v505, v507, v511,
        v513, v519, v528, v530, v535, v538, v543, v546, v551, v554, v559, v565, v568, v569, v574, v576,
        v581, v584, v588, v589, v594, v598, v603, v608, v610, v615, v621, v628, v630, v631, v636, v639,
        v641, v646, v648, v653, v655, v660, v662, v667, v669, v674, v679, v684, v688, v693, v695, v697,
        v702, v704, v709, v711, v716, v718, v723, v725, v730, v732, v737, v739, v744, v746, v751, v754,
        v759, v761, v766, v768, v773, v777, v783, v787, v792, v794, v799, v801, v806, v810, v814, v815,
        v824, v829, v831, v836, v838, v843, v845, v850, v856, v862, v864, v872, v874, v879, v882, v887,
        v894, v896, v901, v902, v908, v910, v923, v927, v936, v938, v939, v940, v945, v947, v952, v958,
        v960, v962, v967, v971, v975, v977, v987, v989, v990, v992, v997, v999, v1004, v1006, v1011, v1013,
        v1018, v1022, v1026, v1032, v1037, v1042, v1048, v1051, v1053, v1059, v1060, v1065, v1075, v1079,
        v1086, v1088, v1090, v1094, v1099, v1101, v1105, v1110, v1115, v1123, v1125, v1127, v1134, v1136,
        v1139, v1145, v1148, v1154, v1156, v1159, v1164, v1166, v1170, v1174, v1179, v1183, v1188, v1191,
        v1197, v1199, v1202, v1206, v1213, v1217, v1221, v1227, v1231, v1235, v1241, v1244, v1248, v1251,
        v1256, v1263, v1271, v1273, v1275, v1280, v1283, v1284, v1289, v1297, v1299, v1304, v1306, v1311,
        v1313, v1318, v1320, v1325, v1327, v1332, v1334, v1339, v1342, v1346, v1350, v1354, v1360, v1362,
        v1367, v1369, v1374, v1376, v1381, v1383, v1388, v1390, v1395, v1397, v1402, v1404, v1409, v1415,
        v1417, v1418, v1423, v1427, v1434, v1436, v1442, v1451, v1453, v1460, v1463, v1470, v1475, v1480,
        v1483, v1486, v1489, v1494, v1501, v1504, v1511, v1516, v1522, v1524, v1525, v1528, v1529, v1534,
        v1537, v1542, v1545, v1550, v1555, v1563, v1567, v1572, v1574, v1579, v1581, v1586, v1588, v1590,
        v1598, v1600, v1601, v1604, v1609, v1612, v1617, v1620, v1625, v1628, v1633, v1636, v1641, v1644,
        v1649, v1652, v1654, v1660, v1663, v1665, v1672, v1674, v1676, v1680, v1685, v1690, v1692, v1696,
        v1701, v1709, v1712, v1714, v1716, v1721, v1723, v1728, v1731, v1736, v1740, v1742, v1746, v1747,
        v1752, v1755, v1760, v1767, v1770, v1772, v1777, v1780, v1782, v1784, v1789, v1792, v1794, v1796,
        v1797, v1798, v1803, v1806, v1808, v1810, v1815, v1818, v1820, v1826, v1827, v1831, v1835, v1840,
        v1847, v1849, v1854, v1857, v1862, v1865, v1866, v1867, v1868, v1869, v1871;
    void *v2, *v16, *v21, *v23, *v25, *v26, *v30, *v32, *v35, *v40, *v45, *v47, *v51, *v57, *v59, *v60,
        *v74, *v76, *v77, *v78, *v88, *v90, *v91, *v98, *v100, *v101, *v102, *v117, *v119, *v121, *v129,
        *v131, *v136, *v138, *v143, *v145, *v146, *v151, *v153, *v155, *v158, *v167, *v169, *v170, *v175,
        *v177, *v178, *v188, *v190, *v192, *v196, *v206, *v208, *v210, *v216, *v218, *v219, *v225, *v227,
        *v228, *v234, *v236, *v249, *v251, *v253, *v257, *v265, *v267, *v277, *v279, *v281, *v287, *v289,
        *v290, *v299, *v301, *v309, *v314, *v316, *v329, *v331, *v348, *v350, *v351, *v356, *v358, *v359,
        *v370, *v372, *v373, *v378, *v380, *v381, *v393, *v395, *v396, *v401, *v403, *v404, *v405, *v416,
        *v418, *v419, *v424, *v426, *v427, *v432, *v434, *v435, *v440, *v442, *v443, *v447, *v450, *v451,
        *v459, *v461, *v471, *v473, *v482, *v486, *v488, *v501, *v504, *v516, *v534, *v536, *v537, *v542,
        *v544, *v545, *v550, *v552, *v553, *v558, *v560, *v561, *v562, *v573, *v575, *v580, *v582, *v593,
        *v595, *v596, *v599, *v601, *v607, *v609, *v614, *v616, *v619, *v627, *v629, *v635, *v637, *v645,
        *v647, *v652, *v654, *v659, *v661, *v666, *v668, *v673, *v675, *v683, *v685, *v692, *v694, *v701,
        *v703, *v708, *v710, *v715, *v717, *v722, *v724, *v729, *v731, *v736, *v738, *v743, *v745, *v750,
        *v752, *v758, *v760, *v765, *v767, *v772, *v774, *v782, *v784, *v786, *v791, *v793, *v798, *v800,
        *v805, *v807, *v819, *v821, *v828, *v830, *v835, *v837, *v842, *v844, *v849, *v851, *v854, *v861,
        *v863, *v866, *v867, *v869, *v878, *v880, *v881, *v886, *v888, *v889, *v893, *v895, *v899, *v907,
        *v909, *v912, *v913, *v914, *v916, *v922, *v924, *v926, *v931, *v935, *v937, *v944, *v946, *v951,
        *v953, *v957, *v959, *v966, *v968, *v969, *v974, *v976, *v982, *v986, *v988, *v996, *v998, *v1003,
        *v1005, *v1010, *v1012, *v1017, *v1019, *v1020, *v1025, *v1027, *v1030, *v1036, *v1038, *v1047,
        *v1049, *v1055, *v1064, *v1066, *v1068, *v1071, *v1074, *v1076, *v1077, *v1078, *v1085, *v1087,
        *v1093, *v1098, *v1104, *v1106, *v1107, *v1109, *v1114, *v1116, *v1117, *v1118, *v1122, *v1124,
        *v1132, *v1143, *v1152, *v1158, *v1163, *v1169, *v1171, *v1172, *v1173, *v1178, *v1180, *v1181,
        *v1182, *v1187, *v1189, *v1190, *v1192, *v1196, *v1198, *v1200, *v1204, *v1212, *v1214, *v1219,
        *v1226, *v1228, *v1233, *v1240, *v1242, *v1246, *v1250, *v1255, *v1257, *v1258, *v1262, *v1264,
        *v1265, *v1270, *v1272, *v1279, *v1281, *v1282, *v1288, *v1290, *v1291, *v1292, *v1296, *v1298,
        *v1303, *v1305, *v1310, *v1312, *v1317, *v1319, *v1324, *v1326, *v1331, *v1333, *v1338, *v1340,
        *v1344, *v1353, *v1355, *v1359, *v1361, *v1366, *v1368, *v1373, *v1375, *v1380, *v1382, *v1387,
        *v1389, *v1394, *v1396, *v1401, *v1403, *v1408, *v1410, *v1414, *v1416, *v1422, *v1424, *v1425,
        *v1429, *v1431, *v1435, *v1441, *v1443, *v1444, *v1445, *v1448, *v1459, *v1461, *v1462, *v1465,
        *v1469, *v1474, *v1476, *v1478, *v1482, *v1488, *v1491, *v1500, *v1502, *v1503, *v1506, *v1507,
        *v1515, *v1517, *v1521, *v1523, *v1533, *v1535, *v1536, *v1541, *v1543, *v1544, *v1549, *v1551,
        *v1552, *v1558, *v1562, *v1564, *v1566, *v1571, *v1573, *v1578, *v1580, *v1585, *v1587, *v1597,
        *v1599, *v1602, *v1608, *v1610, *v1611, *v1616, *v1618, *v1619, *v1624, *v1626, *v1627, *v1632,
        *v1634, *v1635, *v1640, *v1642, *v1643, *v1648, *v1650, *v1651, *v1659, *v1661, *v1671, *v1673,
        *v1684, *v1686, *v1687, *v1688, *v1689, *v1700, *v1702, *v1703, *v1704, *v1708, *v1710, *v1711,
        *v1713, *v1720, *v1727, *v1729, *v1730, *v1735, *v1737, *v1738, *v1739, *v1751, *v1753, *v1754,
        *v1759, *v1761, *v1762, *v1766, *v1768, *v1769, *v1771, *v1776, *v1778, *v1779, *v1788, *v1790,
        *v1791, *v1802, *v1804, *v1805, *v1814, *v1816, *v1817, *v1824, *v1830, *v1832, *v1833, *v1834,
        *v1839, *v1841, *v1842, *v1843, *v1845, *v1853, *v1855, *v1856, *v1861, *v1863;
    struct s_145eb5b20_0 *v3;
    struct s_1421d0cf0_35 *v6, *v8;
    struct s_1421d0cf0_37 *v10, *v12;
    uint32_t v15, v24, v50, v53, v147, v154, v157, v184, v191, v195, v201, v209, v211, v220, v229, v239,
        v245, v252, v256, v272, v280, v282, v324, v343, v388, v411, v490, v491, v497, v498, v499, v515,
        v529, v567, v587, v622, v623, v687, v817, v873, v918, v925, v930, v981, v1041, v1043, v1058, v1067,
        v1069, v1080, v1081, v1097, v1128, v1129, v1130, v1138, v1140, v1141, v1147, v1149, v1150, v1162,
        v1274, v1454, v1455, v1479, v1481, v1485, v1487, v1495, v1496, v1510, v1527, v1593, v1695, v1722,
        v1745, v1823, v1870;
    struct s_1421d0cf0_40 *v17;
    struct s_1421d0cf0_0 *v18;
    struct s_1421d0cf0_42 *v19;
    uint16_t v20, v29, v44, v56, v73, v87, v97, v116, v128, v135, v142, v150, v166, v174, v187, v205,
        v215, v224, v233, v248, v264, v276, v286, v298, v313, v328, v347, v355, v369, v377, v392, v400,
        v415, v423, v431, v439, v446, v458, v470, v485, v533, v541, v549, v557, v572, v579, v592, v606,
        v613, v626, v634, v644, v651, v658, v665, v672, v682, v691, v700, v707, v714, v721, v728, v735,
        v742, v749, v757, v764, v771, v781, v790, v797, v804, v827, v834, v841, v848, v860, v877, v885,
        v892, v906, v921, v934, v943, v950, v956, v965, v973, v985, v995, v1002, v1009, v1016, v1024,
        v1035, v1046, v1063, v1073, v1084, v1103, v1113, v1121, v1168, v1177, v1186, v1195, v1211, v1225,
        v1239, v1254, v1261, v1269, v1278, v1287, v1295, v1302, v1309, v1316, v1323, v1330, v1337, v1352,
        v1358, v1365, v1372, v1379, v1386, v1393, v1400, v1407, v1413, v1421, v1440, v1458, v1473, v1499,
        v1514, v1520, v1532, v1540, v1548, v1561, v1570, v1577, v1584, v1596, v1607, v1615, v1623, v1631,
        v1639, v1647, v1658, v1670, v1683, v1699, v1707, v1726, v1734, v1750, v1758, v1765, v1775, v1787,
        v1801, v1813, v1829, v1838, v1852, v1860;
    struct s_1421d0cf0_44 *v27;
    struct s_1421d0cf0_46 *v28;
    struct s_1421d0cf0_47 *v33;
    struct s_1421d0cf0_48 *v34;
    struct s_1421d0cf0_54 *v42;
    struct s_1421d0cf0_56 *v43;
    struct s_141c86590_16 *v48;
    struct s_1421d0cf0_57 *v49;
    struct s_1421d0cf0_58 *v54;
    struct s_1421d0cf0_60 *v55;
    struct s_1421d0cf0_62 *v62, *v64;
    struct s_141c86590_16 *v65;
    struct s_1421d0cf0_63 *v66;
    struct s_1421d0cf0_64 *v67, *v69;
    struct s_1421d0cf0_65 *v71;
    struct s_1421d0cf0_67 *v72;
    struct s_1421d0cf0_69 *v80, *v82;
    struct s_141c86590_16 *v83;
    struct s_1421d0cf0_70 *v85;
    struct s_1421d0cf0_72 *v86;
    struct s_141c86590_16 *v93;
    struct s_1421d0cf0_74 *v95;
    struct s_1421d0cf0_76 *v96;
    struct s_1421d0cf0_78 *v104, *v106;
    struct s_141c86590_16 *v108;
    struct s_1421d0cf0_81 *v110, *v112;
    struct s_141c86590_16 *v113;
    struct s_1421d0cf0_82 *v114;
    struct s_1421d0cf0_84 *v115;
    struct s_141c86590_16 *v120;
    struct s_1421d0cf0_86 *v123, *v125;
    struct s_1421d0cf0_87 *v126;
    struct s_1421d0cf0_89 *v127;
    struct s_141c86590_16 *v132;
    struct s_1421d0cf0_90 *v133;
    struct s_1421d0cf0_92 *v134;
    struct s_141c86590_16 *v139;
    struct s_1421d0cf0_93 *v140;
    struct s_1421d0cf0_95 *v141;
    struct s_1421d0cf0_96 *v148;
    struct s_1421d0cf0_98 *v149;
    struct s_1421d0cf0_99 *v156;
    struct s_1421d0cf0_101 *v160, *v162;
    struct s_1421d0cf0_102 *v164;
    struct s_1421d0cf0_104 *v165;
    struct s_1421d0cf0_105 *v172;
    struct s_1421d0cf0_107 *v173;
    struct s_1421d0cf0_109 *v181, *v183;
    struct s_1421d0cf0_110 *v185;
    struct s_1421d0cf0_112 *v186;
    struct s_1421d0cf0_113 *v194;
    struct s_1421d0cf0_115 *v198, *v200;
    struct s_1421d0cf0_116 *v203;
    struct s_1421d0cf0_118 *v204;
    struct s_1421d0cf0_119 *v213;
    struct s_1421d0cf0_121 *v214;
    struct s_1421d0cf0_122 *v222;
    struct s_1421d0cf0_124 *v223;
    struct s_1421d0cf0_125 *v231;
    struct s_1421d0cf0_127 *v232;
    struct s_1421d0cf0_128 *v238;
    struct s_141c86590_16 *v240;
    struct s_1421d0cf0_130 *v242, *v244;
    struct s_1421d0cf0_131 *v246;
    struct s_1421d0cf0_133 *v247;
    struct s_1421d0cf0_134 *v255;
    struct s_1421d0cf0_136 *v259, *v261;
    struct s_1421d0cf0_137 *v262;
    struct s_1421d0cf0_139 *v263;
    struct s_1421d0cf0_141 *v269, *v271;
    struct s_1421d0cf0_142 *v274;
    struct s_1421d0cf0_144 *v275;
    struct s_1421d0cf0_145 *v284;
    struct s_1421d0cf0_147 *v285;
    struct s_1421d0cf0_148 *v292;
    struct s_1421d0cf0_149 *v293;
    bool v295, v467, v1137, v1208, v1266;
    struct s_1421d0cf0_150 *v296;
    struct s_1421d0cf0_152 *v297;
    struct s_1421d0cf0_153 *v302;
    struct s_1421d0cf0_154 *v303, *v305;
    struct s_1421d0cf0_155 *v306;
    struct s_1421d0cf0_157 *v308;
    struct s_1421d0cf0_158 *v310;
    struct s_1421d0cf0_159 *v311;
    struct s_1421d0cf0_161 *v312;
    struct s_1421d0cf0_162 *v317;
    struct s_1421d0cf0_165 *v320, *v322;
    struct s_141c86590_16 *v323;
    struct s_1421d0cf0_166 *v326;
    struct s_1421d0cf0_168 *v327;
    struct s_1421d0cf0_169 *v333;
    struct s_1421d0cf0_170 *v334, *v336;
    struct s_1421d0cf0_171 *v337;
    struct s_1421d0cf0_172 *v338;
    struct s_1421d0cf0_173 *v339, *v341;
    struct s_141c86590_16 *v342;
    struct s_1421d0cf0_174 *v345;
    struct s_1421d0cf0_176 *v346;
    struct s_1421d0cf0_177 *v353;
    struct s_1421d0cf0_179 *v354;
    struct s_1421d0cf0_180 *v361;
    struct s_1421d0cf0_181 *v362, *v364;
    struct s_141c86590_16 *v365;
    struct s_1421d0cf0_182 *v367;
    struct s_1421d0cf0_184 *v368;
    struct s_1421d0cf0_185 *v375;
    struct s_1421d0cf0_187 *v376;
    struct s_1421d0cf0_188 *v383;
    struct s_1421d0cf0_189 *v384, *v386;
    struct s_141c86590_16 *v387;
    struct s_1421d0cf0_190 *v390;
    struct s_1421d0cf0_192 *v391;
    struct s_1421d0cf0_193 *v398;
    struct s_1421d0cf0_195 *v399;
    struct s_1421d0cf0_196 *v406;
    struct s_1421d0cf0_197 *v407, *v409;
    struct s_141c86590_16 *v410;
    struct s_1421d0cf0_198 *v413;
    struct s_1421d0cf0_200 *v414;
    struct s_1421d0cf0_201 *v421;
    struct s_1421d0cf0_203 *v422;
    struct s_1421d0cf0_204 *v429;
    struct s_1421d0cf0_206 *v430;
    struct s_1421d0cf0_207 *v437;
    struct s_1421d0cf0_209 *v438;
    struct s_1421d0cf0_210 *v444;
    struct s_1421d0cf0_212 *v445;
    struct s_1421d0cf0_213 *v452;
    struct s_1421d0cf0_214 *v453, *v455;
    struct s_1421d0cf0_215 *v456;
    struct s_1421d0cf0_217 *v457;
    struct s_1421d0cf0_218 *v463;
    struct s_1421d0cf0_220 *v465;
    struct s_1421d0cf0_221 *v468;
    struct s_1421d0cf0_223 *v469;
    struct s_1421d0cf0_224 *v474;
    struct s_1421d0cf0_225 *v475, *v477;
    struct s_1421d0cf0_226 *v479;
    struct s_1421d0cf0_228 *v481;
    struct s_1421d0cf0_230 *v483;
    struct s_1421d0cf0_232 *v484;
    struct s_1421d0cf0_233 *v489;
    struct s_1421d0cf0_235 *v493, *v494;
    struct s_1421d0cf0_236 *v495;
    struct s_1421d0cf0_915 *v496;
    struct s_1421d0cf0_237 *v502;
    struct s_1421d0cf0_238 *v503;
    struct s_1421d0cf0_239 *v506;
    struct s_145c8e6b0_0 *v508;
    struct s_145c8e780_0 *v509;
    struct s_1421d0cf0_243 *v510;
    uint128_t v512;
    struct s_1421d0cf0_244 *v514;
    struct s_1421d0cf0_245 *v517;
    v256_t v518, v521, v524, v525, v526;
    struct s_1421d0cf0_246 *v520;
    struct s_1421d0cf0_247 *v522;
    struct s_145a7dcb0_2 *v523;
    struct s_141c86590_16 *v527;
    struct s_1421d0cf0_248 *v531;
    struct s_1421d0cf0_250 *v532;
    struct s_1421d0cf0_252 *v539;
    struct s_1421d0cf0_254 *v540;
    struct s_1421d0cf0_256 *v547;
    struct s_1421d0cf0_258 *v548;
    struct s_1421d0cf0_260 *v555;
    struct s_1421d0cf0_262 *v556;
    struct s_1421d0cf0_263 *v563;
    struct s_1421d0cf0_264 *v564, *v566;
    struct s_1421d0cf0_266 *v570;
    struct s_1421d0cf0_268 *v571;
    struct s_1421d0cf0_270 *v577;
    struct s_1421d0cf0_272 *v578;
    struct s_1421d0cf0_273 *v583;
    struct s_141c86590_16 *v585;
    struct s_1421d0cf0_275 *v586;
    struct s_1421d0cf0_276 *v590;
    struct s_1421d0cf0_278 *v591;
    struct s_1421d0cf0_279 *v597;
    struct s_1421d0cf0_281 *v600;
    struct s_1421d0cf0_283 *v602;
    struct s_1421d0cf0_286 *v604;
    struct s_1421d0cf0_288 *v605;
    struct s_1421d0cf0_290 *v611;
    struct s_1421d0cf0_292 *v612;
    struct s_1421d0cf0_293 *v617;
    struct s_1421d0cf0_294 *v618;
    struct s_1421d0cf0_296 *v620;
    struct s_1421d0cf0_298 *v624;
    struct s_1421d0cf0_300 *v625;
    struct s_1421d0cf0_302 *v632;
    struct s_1421d0cf0_304 *v633;
    struct s_1421d0cf0_305 *v638;
    struct s_1421d0cf0_306 *v640;
    struct s_1421d0cf0_307 *v642;
    struct s_1421d0cf0_309 *v643;
    struct s_1421d0cf0_311 *v649;
    struct s_1421d0cf0_313 *v650;
    struct s_1421d0cf0_315 *v656;
    struct s_1421d0cf0_317 *v657;
    struct s_1421d0cf0_319 *v663;
    struct s_1421d0cf0_321 *v664;
    struct s_1421d0cf0_323 *v670;
    struct s_1421d0cf0_325 *v671;
    int32_t v676, v678;
    int64_t v677;
    struct s_1421d0cf0_326 *v680;
    struct s_1421d0cf0_328 *v681;
    struct s_1421d0cf0_329 *v686;
    struct s_1421d0cf0_331 *v689;
    struct s_1421d0cf0_333 *v690;
    struct s_1421d0cf0_334 *v696;
    struct s_1421d0cf0_335 *v698;
    struct s_1421d0cf0_337 *v699;
    struct s_1421d0cf0_339 *v705;
    struct s_1421d0cf0_341 *v706;
    struct s_1421d0cf0_343 *v712;
    struct s_1421d0cf0_345 *v713;
    struct s_1421d0cf0_347 *v719;
    struct s_1421d0cf0_349 *v720;
    struct s_1421d0cf0_351 *v726;
    struct s_1421d0cf0_353 *v727;
    struct s_1421d0cf0_354 *v733;
    struct s_1421d0cf0_356 *v734;
    struct s_1421d0cf0_358 *v740;
    struct s_1421d0cf0_360 *v741;
    struct s_1421d0cf0_362 *v747;
    struct s_1421d0cf0_364 *v748;
    struct s_141c86590_16 *v753;
    struct s_1421d0cf0_366 *v755;
    struct s_1421d0cf0_368 *v756;
    struct s_1421d0cf0_370 *v762;
    struct s_1421d0cf0_372 *v763;
    struct s_1421d0cf0_374 *v769;
    struct s_1421d0cf0_376 *v770;
    struct s_1421d0cf0_377 *v775;
    struct s_1421d0cf0_378 *v776, *v778;
    struct s_1421d0cf0_379 *v779;
    struct s_1421d0cf0_381 *v780;
    struct s_1421d0cf0_382 *v785;
    struct s_1421d0cf0_383 *v788;
    struct s_1421d0cf0_385 *v789;
    struct s_1421d0cf0_387 *v795;
    struct s_1421d0cf0_389 *v796;
    struct s_1421d0cf0_391 *v802;
    struct s_1421d0cf0_393 *v803;
    struct s_1421d0cf0_394 *v808;
    struct s_1421d0cf0_395 *v809, *v811;
    struct s_1421d0cf0_396 *v812;
    struct s_1421d0cf0_397 *v813;
    struct s_1421d0cf0_398 *v816;
    struct s_1421d0cf0_399 *v818;
    struct s_1421d0cf0_400 *v820;
    struct s_1421d0cf0_401 *v822;
    struct s_1421d0cf0_404 *v823;
    struct s_1421d0cf0_405 *v825;
    struct s_1421d0cf0_407 *v826;
    struct s_1421d0cf0_409 *v832;
    struct s_1421d0cf0_411 *v833;
    struct s_1421d0cf0_413 *v839;
    struct s_1421d0cf0_415 *v840;
    struct s_1421d0cf0_417 *v846;
    struct s_1421d0cf0_419 *v847;
    struct s_1421d0cf0_420 *v852;
    struct s_1421d0cf0_421 *v853;
    struct s_1421d0cf0_422 *v855;
    struct s_1421d0cf0_424 *v857;
    struct s_1421d0cf0_425 *v858;
    struct s_1421d0cf0_427 *v859;
    struct s_1421d0cf0_428 *v865;
    struct s_1421d0cf0_429 *v868;
    struct s_1421d0cf0_430 *v870;
    struct s_1421d0cf0_433 *v871;
    struct s_1421d0cf0_434 *v875;
    struct s_1421d0cf0_436 *v876;
    struct s_1421d0cf0_437 *v883;
    struct s_1421d0cf0_439 *v884;
    struct s_1421d0cf0_440 *v890;
    struct s_1421d0cf0_442 *v891;
    struct s_1421d0cf0_443 *v897;
    struct s_1421d0cf0_444 *v898;
    struct s_1421d0cf0_445 *v900;
    struct s_1421d0cf0_447 *v903;
    struct s_1421d0cf0_448 *v904;
    struct s_1421d0cf0_450 *v905;
    struct s_1421d0cf0_451 *v911;
    struct s_1421d0cf0_452 *v915;
    struct s_1421d0cf0_453 *v917;
    struct s_1421d0cf0_455 *v919;
    struct s_1421d0cf0_457 *v920;
    struct s_1421d0cf0_458 *v928;
    struct s_141c86590_16 *v929;
    struct s_1421d0cf0_459 *v932;
    struct s_1421d0cf0_461 *v933;
    struct s_1421d0cf0_462 *v941;
    struct s_1421d0cf0_464 *v942;
    struct s_1421d0cf0_466 *v948;
    struct s_1421d0cf0_468 *v949;
    struct s_1421d0cf0_469 *v954;
    struct s_1421d0cf0_471 *v955;
    struct s_1421d0cf0_472 *v961;
    struct s_1421d0cf0_473 *v963;
    struct s_1421d0cf0_475 *v964;
    struct s_1421d0cf0_477 *v970;
    struct s_1421d0cf0_479 *v972;
    struct s_142e259d0_1 *v978;
    struct s_1421d0cf0_480 *v979;
    struct s_141c86590_16 *v980;
    struct s_1421d0cf0_481 *v983;
    struct s_1421d0cf0_483 *v984;
    struct s_1421d0cf0_484 *v991;
    struct s_1421d0cf0_485 *v993;
    struct s_1421d0cf0_487 *v994;
    struct s_1421d0cf0_489 *v1000;
    struct s_1421d0cf0_491 *v1001;
    struct s_1421d0cf0_493 *v1007;
    struct s_1421d0cf0_495 *v1008;
    struct s_1421d0cf0_497 *v1014;
    struct s_1421d0cf0_499 *v1015;
    struct s_1421d0cf0_501 *v1021;
    struct s_1421d0cf0_503 *v1023;
    struct s_1421d0cf0_504 *v1028;
    struct s_1421d0cf0_505 *v1029;
    struct s_1421d0cf0_506 *v1031;
    struct s_1421d0cf0_508 *v1033;
    struct s_1421d0cf0_510 *v1034;
    struct s_141c86590_16 *v1039;
    struct s_1421d0cf0_511 *v1040;
    struct s_1421d0cf0_512 *v1044;
    struct s_1421d0cf0_514 *v1045;
    struct s_1421d0cf0_515 *v1050;
    struct s_141c86590_16 *v1052;
    struct s_1421d0cf0_518 *v1054;
    struct s_1421d0cf0_520 *v1056;
    struct s_1421d0cf0_522 *v1057;
    struct s_1421d0cf0_523 *v1061;
    struct s_1421d0cf0_525 *v1062;
    struct s_1421d0cf0_526 *v1070;
    struct s_1421d0cf0_527 *v1072;
    struct s_1421d0cf0_529 *v1082;
    struct s_1421d0cf0_531 *v1083;
    struct s_1421d0cf0_532 *v1089;
    struct s_1419ce2c0_0 *v1091;
    struct s_1421d0cf0_535 *v1092;
    struct s_1421d0cf0_537 *v1095;
    struct s_1421d0cf0_539 *v1096;
    struct s_1421d0cf0_541 *v1100;
    struct s_1421d0cf0_543 *v1102;
    struct s_1421d0cf0_544 *v1108;
    struct s_1421d0cf0_546 *v1111;
    struct s_1421d0cf0_548 *v1112;
    struct s_1421d0cf0_549 *v1119;
    struct s_1421d0cf0_551 *v1120;
    struct s_1421d0cf0_552 *v1126;
    struct s_1421d0cf0_555 *v1131;
    struct s_1421d0cf0_556 *v1133;
    struct s_1421d0cf0_558 *v1135;
    struct s_1421d0cf0_562 *v1142;
    struct s_1421d0cf0_563 *v1144;
    struct s_1421d0cf0_565 *v1146;
    struct s_1421d0cf0_569 *v1151;
    struct s_1421d0cf0_570 *v1153;
    struct s_1421d0cf0_572 *v1155;
    struct s_1421d0cf0_576 *v1157;
    struct s_1421d0cf0_578 *v1160;
    struct s_1421d0cf0_580 *v1161;
    struct s_1421d0cf0_581 *v1165;
    struct s_1421d0cf0_583 *v1167;
    struct s_1421d0cf0_585 *v1175;
    struct s_1421d0cf0_587 *v1176;
    struct s_1421d0cf0_588 *v1184;
    struct s_1421d0cf0_590 *v1185;
    struct s_1421d0cf0_591 *v1193;
    struct s_1421d0cf0_593 *v1194;
    struct s_1421d0cf0_594 *v1201;
    struct s_1421d0cf0_598 *v1203;
    struct s_1421d0cf0_599 *v1205;
    struct s_1421d0cf0_601 *v1207;
    struct s_1421d0cf0_603 *v1209;
    struct s_1421d0cf0_605 *v1210;
    struct s_1421d0cf0_595 *v1215;
    struct s_1421d0cf0_606 *v1216;
    struct s_1421d0cf0_610 *v1218;
    struct s_1421d0cf0_611 *v1220;
    struct s_1421d0cf0_613 *v1222;
    struct s_1421d0cf0_615 *v1223;
    struct s_1421d0cf0_617 *v1224;
    struct s_1421d0cf0_607 *v1229;
    struct s_1421d0cf0_618 *v1230;
    struct s_1421d0cf0_621 *v1232;
    struct s_1421d0cf0_622 *v1234;
    struct s_1421d0cf0_624 *v1236;
    struct s_1421d0cf0_626 *v1237;
    struct s_1421d0cf0_628 *v1238;
    struct s_1421d0cf0_629 *v1243;
    struct s_1421d0cf0_632 *v1245;
    struct s_1421d0cf0_633 *v1247;
    struct s_1421d0cf0_635 *v1249;
    struct s_1421d0cf0_637 *v1252;
    struct s_1421d0cf0_639 *v1253;
    struct s_1421d0cf0_640 *v1259;
    struct s_1421d0cf0_642 *v1260;
    struct s_1421d0cf0_643 *v1267;
    struct s_1421d0cf0_645 *v1268;
    struct s_1421d0cf0_647 *v1276;
    struct s_1421d0cf0_649 *v1277;
    struct s_1421d0cf0_651 *v1285;
    struct s_1421d0cf0_653 *v1286;
    struct s_1421d0cf0_654 *v1293;
    struct s_1421d0cf0_656 *v1294;
    struct s_1421d0cf0_657 *v1300;
    struct s_1421d0cf0_659 *v1301;
    struct s_1421d0cf0_660 *v1307;
    struct s_1421d0cf0_662 *v1308;
    struct s_1421d0cf0_663 *v1314;
    struct s_1421d0cf0_665 *v1315;
    struct s_1421d0cf0_666 *v1321;
    struct s_1421d0cf0_668 *v1322;
    struct s_1421d0cf0_669 *v1328;
    struct s_1421d0cf0_671 *v1329;
    struct s_1421d0cf0_672 *v1335;
    struct s_1421d0cf0_674 *v1336;
    struct s_1421d0cf0_675 *v1341;
    struct s_1421d0cf0_677 *v1343;
    struct s_1421d0cf0_678 *v1345;
    struct s_1421d0cf0_680 *v1347;
    struct s_1421d0cf0_683 *v1348;
    struct s_1421d0cf0_684 *v1349;
    struct s_1421d0cf0_686 *v1351;
    struct s_1421d0cf0_687 *v1356;
    struct s_1421d0cf0_689 *v1357;
    struct s_1421d0cf0_690 *v1363;
    struct s_1421d0cf0_692 *v1364;
    struct s_1421d0cf0_693 *v1370;
    struct s_1421d0cf0_695 *v1371;
    struct s_1421d0cf0_696 *v1377;
    struct s_1421d0cf0_698 *v1378;
    struct s_1421d0cf0_699 *v1384;
    struct s_1421d0cf0_701 *v1385;
    struct s_1421d0cf0_702 *v1391;
    struct s_1421d0cf0_704 *v1392;
    struct s_1421d0cf0_705 *v1398;
    struct s_1421d0cf0_707 *v1399;
    struct s_1421d0cf0_708 *v1405;
    struct s_1421d0cf0_710 *v1406;
    struct s_1421d0cf0_711 *v1411;
    struct s_1421d0cf0_713 *v1412;
    struct s_1421d0cf0_714 *v1419;
    struct s_1421d0cf0_716 *v1420;
    struct s_1421d0cf0_717 *v1426;
    struct s_1421d0cf0_718 *v1428;
    struct s_1421d0cf0_720 *v1430;
    struct s_1419ce2c0_0 *v1432;
    struct s_1421d0cf0_721 *v1433;
    struct s_1421d0cf0_723 *v1437, *v1438;
    struct s_1421d0cf0_725 *v1439;
    struct s_1421d0cf0_726 *v1446;
    struct s_1421d0cf0_727 *v1447;
    struct s_1421d0cf0_728 *v1449;
    struct s_1421d0cf0_730 *v1450;
    struct s_1419ce2c0_1 *v1452;
    struct s_1421d0cf0_733 *v1456;
    struct s_1421d0cf0_735 *v1457;
    struct s_1421d0cf0_737 *v1464;
    struct s_1421d0cf0_739 *v1466;
    struct s_1419ce2c0_0 *v1467;
    struct s_1421d0cf0_741 *v1468;
    struct s_1421d0cf0_744 *v1471;
    struct s_1421d0cf0_746 *v1472;
    struct s_1421d0cf0_747 *v1477;
    struct s_1421d0cf0_748 *v1484;
    struct s_1421d0cf0_750 *v1490;
    struct s_1421d0cf0_751 *v1492;
    struct s_1421d0cf0_753 *v1493;
    struct s_1421d0cf0_756 *v1497;
    struct s_1421d0cf0_758 *v1498;
    struct s_1421d0cf0_760 *v1505;
    struct s_1421d0cf0_762 *v1508;
    struct s_1421d0cf0_763 *v1509;
    struct s_1421d0cf0_765 *v1512;
    struct s_1421d0cf0_767 *v1513;
    struct s_1421d0cf0_768 *v1518;
    struct s_1421d0cf0_770 *v1519;
    struct s_141c86590_16 *v1526;
    struct s_1421d0cf0_773 *v1530;
    struct s_1421d0cf0_775 *v1531;
    struct s_1421d0cf0_777 *v1538;
    struct s_1421d0cf0_779 *v1539;
    struct s_1421d0cf0_780 *v1546;
    struct s_1421d0cf0_782 *v1547;
    struct s_1421d0cf0_783 *v1553;
    struct s_1421d0cf0_784 *v1554, *v1556;
    struct s_141c86590_16 *v1557;
    struct s_1421d0cf0_785 *v1559;
    struct s_1421d0cf0_787 *v1560;
    struct s_1421d0cf0_788 *v1565;
    struct s_1421d0cf0_789 *v1568;
    struct s_1421d0cf0_791 *v1569;
    struct s_1421d0cf0_792 *v1575;
    struct s_1421d0cf0_794 *v1576;
    struct s_1421d0cf0_795 *v1582;
    struct s_1421d0cf0_797 *v1583;
    struct s_1421d0cf0_799 *v1589, *v1591;
    struct s_141c86590_16 *v1592;
    struct s_1421d0cf0_800 *v1594;
    struct s_1421d0cf0_802 *v1595;
    struct s_1421d0cf0_803 *v1603;
    struct s_1421d0cf0_804 *v1605;
    struct s_1421d0cf0_806 *v1606;
    struct s_1421d0cf0_808 *v1613;
    struct s_1421d0cf0_810 *v1614;
    struct s_1421d0cf0_812 *v1621;
    struct s_1421d0cf0_814 *v1622;
    struct s_1421d0cf0_816 *v1629;
    struct s_1421d0cf0_818 *v1630;
    struct s_1421d0cf0_819 *v1637;
    struct s_1421d0cf0_821 *v1638;
    struct s_1421d0cf0_822 *v1645;
    struct s_1421d0cf0_824 *v1646;
    struct s_1421d0cf0_826 *v1653, *v1655;
    struct s_1421d0cf0_827 *v1656;
    struct s_1421d0cf0_829 *v1657;
    struct s_1421d0cf0_830 *v1662;
    struct s_1421d0cf0_832 *v1664, *v1666;
    struct s_141c86590_16 *v1667;
    struct s_1421d0cf0_833 *v1668;
    struct s_1421d0cf0_835 *v1669;
    struct s_1421d0cf0_837 *v1675, *v1677;
    struct s_1421d0cf0_838 *v1678;
    struct s_141c86590_16 *v1679;
    struct s_1421d0cf0_839 *v1681;
    struct s_1421d0cf0_841 *v1682;
    struct s_1421d0cf0_843 *v1691, *v1693;
    struct s_141c86590_16 *v1694;
    struct s_1421d0cf0_844 *v1697;
    struct s_1421d0cf0_846 *v1698;
    struct s_1421d0cf0_847 *v1705;
    struct s_1421d0cf0_849 *v1706;
    struct s_1421d0cf0_851 *v1715, *v1717;
    struct s_141c86590_16 *v1718;
    struct s_1421d0cf0_852 *v1719;
    struct s_1421d0cf0_853 *v1724;
    struct s_1421d0cf0_855 *v1725;
    struct s_1421d0cf0_857 *v1732;
    struct s_1421d0cf0_859 *v1733;
    struct s_1421d0cf0_861 *v1741, *v1743;
    struct s_141c86590_16 *v1744;
    struct s_1421d0cf0_863 *v1748;
    struct s_1421d0cf0_865 *v1749;
    struct s_1421d0cf0_867 *v1756;
    struct s_1421d0cf0_869 *v1757;
    struct s_1421d0cf0_870 *v1763;
    struct s_1421d0cf0_872 *v1764;
    struct s_1421d0cf0_874 *v1773;
    struct s_1421d0cf0_876 *v1774;
    struct s_1421d0cf0_878 *v1781, *v1783;
    struct s_1421d0cf0_879 *v1785;
    struct s_1421d0cf0_881 *v1786;
    struct s_1421d0cf0_883 *v1793, *v1795;
    struct s_1421d0cf0_886 *v1799;
    struct s_1421d0cf0_888 *v1800;
    struct s_1421d0cf0_890 *v1807, *v1809;
    struct s_1421d0cf0_891 *v1811;
    struct s_1421d0cf0_893 *v1812;
    struct s_1421d0cf0_895 *v1819, *v1821;
    struct s_1421d0cf0_896 *v1822;
    struct s_1421d0cf0_897 *v1825;
    struct s_1421d0cf0_899 *v1828;
    struct s_1421d0cf0_901 *v1836;
    struct s_1421d0cf0_903 *v1837;
    struct s_1421d0cf0_904 *v1844;
    struct s_1421d0cf0_905 *v1846, *v1848;
    struct s_1421d0cf0_907 *v1850;
    struct s_1421d0cf0_909 *v1851;
    struct s_1421d0cf0_911 *v1858;
    struct s_1421d0cf0_913 *v1859;
    struct s_1421d0cf0_914 *v1864;
    uint64_t local_c60;
    uint64_t local_c58;
    uint64_t local_c50;
    uint64_t local_c48;
    uint64_t local_c40;
    uint64_t local_c38;
    uint64_t local_c30;
    uint64_t local_c28;
    uint64_t local_c20;
    uint64_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint64_t local_c00;
    uint64_t local_bf8;
    uint8_t local_be9[1];
    uint8_t local_be8[104];
    uint8_t local_b80[88];
    uint8_t local_b28[96];
    uint8_t local_ac8[40];
    uint8_t local_a98[72];
    uint8_t local_a50[32];
    uint64_t local_a30;
    uint8_t local_a28[32];
    uint8_t local_a08[32];
    uint8_t local_9e8[32];
    uint8_t local_9c8[32];
    uint8_t local_9a8[32];
    uint8_t local_988[32];
    uint8_t local_968[32];
    uint8_t local_948[32];
    uint8_t local_928[32];
    uint8_t local_908[32];
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint8_t local_8a8[32];
    uint8_t local_888[32];
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint8_t local_828[32];
    uint8_t local_808[32];
    uint8_t local_7e8[32];
    uint8_t local_7c8[32];
    uint8_t local_7a8[32];
    uint8_t local_788[32];
    uint8_t local_768[32];
    uint8_t local_748[32];
    uint8_t local_728[32];
    uint8_t local_708[32];
    uint8_t local_6e8[32];
    uint8_t local_6c8[32];
    uint8_t local_6a8[32];
    uint8_t local_688[32];
    uint8_t local_668[32];
    uint8_t local_648[32];
    uint8_t local_628[32];
    uint8_t local_608[32];
    uint8_t local_5e8[32];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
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
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = a1->f0x5e0_32;
    v2 = (void *)a1->f0x450_64;
    local_c50 = a4;
    local_c40 = a3;
    local_c00 = a2;
    v3 = ((struct s_14588a820_0 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3))));
    local_c20 = (uint64_t)v3;
    sub_145eb5b20(v3);
    sub_1421df240(((struct s_141f128f0_407 *)(sub_145bc04d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(223);
    sub_1412ec180(223, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 250);
    *(uint32_u *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v4 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xffffbfff;
    *(ptr_u *)local_a8 = local_b80;
    *(ptr_u *)&local_a8[8] = (void *)sub_1421df250;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_141c86590(local_a8, 0xba644d12, 0);
    v5 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v6 = ((struct s_1401457e0_40 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = (struct s_1421d0cf0_35 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_1421df260;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v5 = v8;
    *(ptr_u *)local_c8 = local_b80;
    *(ptr_u *)&local_c8[8] = (void *)sub_1421df270;
    *(ptr_u *)&local_c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_141c86590(local_c8, 0xe223dc69, 0);
    v9 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v10 = ((struct s_1401457e0_40 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_1421d0cf0_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_1421df280;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v9 = v12;
    *(ptr_u *)local_e8 = local_b80;
    *(ptr_u *)&local_e8[8] = (void *)sub_1421df290;
    *(ptr_u *)&local_e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_141c86590(local_e8, 0x32cc6bb, 0);
    sub_1412ec180(17, 0, 0);
    sub_1421df2a0(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    v13 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v14 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v14 = *(uint32_u *)v14 | 0x400;
    sub_1421df2b0(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    v15 = a1->f0x3c_32;
    v16 = (void *)a1->f0x40_64;
    local_c58 = (uint64_t)&a1->f0x40_64;
    local_c48 = (uint64_t)a1;
    v17 = ((struct s_1421d0cf0_40 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)(v15 - 1) << 3))));
    if (__builtin_expect(!!(v13 == 0), 1)) {
        v18 = a1;
    } else {
        v19 = (struct s_1421d0cf0_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v17->f0x80_64 + 32))), v17->f0x88_32);
        v20 = v19->f0xf08_16;
        v21 = (void *)v19->f0xf00_64;
        if (v20 != v19->f0xf0a_16) {
            v22 = v20;
            v23 = v21;
            v18 = a1;
        } else {
            v23 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + 32);
            if (v20 != 0) {
                memcpy(v23, v21, (uint32_t)v20 << 3);
            }
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v19->f0xf0a_16 = v20 + 4;
            v19->f0xf00_64 = (uint64_t)v23;
            v22 = v19->f0xf08_16;
            v18 = (struct s_1421d0cf0_0 *)local_c48;
        }
        v19->f0xf08_16 = v22 + 1;
        *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 3)) = v13;
        v17->f0xf6_8 = 1;
    }
    v24 = v18->f0x2ac_32;
    v25 = (void *)v18->f0x2b0_64;
    local_c60 = (uint64_t)&a1->f0x3c_32;
    v26 = ((char *)(v25)) + ((uint64_t)(v24 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v26 + 344) = (void *)&g_14ab5d010;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)v26)), 100);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v18->f0x2b0_64 + ((uint64_t)(v18->f0x2ac_32 - 1) << 3)))), 1);
    v17->f0xd9_8 = v17->f0xd9_8 | 4;
    sub_1421df2c0(((struct s_14179e3c0_0 *)(sub_145bc4b70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 0, 0);
    v27 = ((struct s_1421d0cf0_44 *)(*(ptr_u *)(v18->f0x40_64 + ((uint64_t)(v18->f0x3c_32 - 1) << 3))));
    v28 = (struct s_1421d0cf0_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v27->f0x80_64 + 32))), v27->f0x88_32);
    v29 = v28->f0xf08_16;
    v30 = (void *)v28->f0xf00_64;
    if (v29 != v28->f0xf0a_16) {
        v31 = v29;
        v32 = v30;
    } else {
        v32 = (void *)sub_144d9c140(8, ((uint64_t)v29 << 3) + 32);
        if (v29 != 0) {
            memcpy(v32, v30, (uint32_t)v29 << 3);
        }
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        v28->f0xf0a_16 = v29 + 4;
        v28->f0xf00_64 = (uint64_t)v32;
        v31 = v28->f0xf08_16;
    }
    v28->f0xf08_16 = v31 + 1;
    *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint16_t)v31 << 3)) = v17;
    v27->f0xf6_8 = 1;
    v33 = (struct s_1421d0cf0_47 *)local_c48;
    v34 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v33->f0x2b0_64 + ((uint64_t)(v33->f0x2ac_32 - 1) << 3))));
    v35 = ((char *)((void *)v34)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v35)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v34->f0x160_64)), ((struct class_1461fd800 *)(v35)));
    v34->f0x197_8 = 1;
    v34->f0x195_8 = 0;
    v36 = (uint64_t)(v33->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(v33->f0x440_64 + 176) = *(uint64_u *)(v33->f0x2b0_64 + v36);
    v37 = v33->f0x2b0_64 + v36;
    *(ptr_u *)(*(uint64_u *)v37 + 344) = (void *)&g_14ab5d010;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)v37)), 500);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v33->f0x2b0_64 + ((uint64_t)(v33->f0x2ac_32 - 1) << 3)))), 1);
    v38 = *(uint64_u *)(v33->f0x40_64 + ((uint64_t)(v33->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v38 = *(uint32_u *)v38 | 0x400;
    sub_1421df2d0(((struct s_14179e3c0_0 *)(sub_145c8e5d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(198);
    sub_1412ec180(198, 0, 0);
    v39 = v33->f0x2b0_64 + ((uint64_t)(v33->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v39 + 344) = (void *)&g_14ab5d010;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)v39)), 100);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v33->f0x2b0_64 + ((uint64_t)(v33->f0x2ac_32 - 1) << 3)))), 1);
    *(ptr_u *)local_108 = local_b80;
    *(ptr_u *)&local_108[8] = (void *)sub_1421df2e0;
    *(ptr_u *)&local_108[16] = (void *)sub_140004380;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    sub_141c86590(local_108, 0x5a33f47e, 0);
    *(ptr_u *)local_128 = local_b80;
    *(ptr_u *)&local_128[8] = (void *)sub_1421df2f0;
    *(ptr_u *)&local_128[16] = (void *)sub_140004380;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_141c86590(local_128, 0x43ef19af, 0);
    v40 = (void *)local_c60;
    v41 = *(uint64_u *)(a6 + 96);
    if (v41 != 0) {
        v42 = ((struct s_1421d0cf0_54 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)v40 - 1) << 3))));
        v43 = (struct s_1421d0cf0_56 *)sub_144f2e340(((void *)(*(uint64_u *)(v42->f0x80_64 + 32))), v42->f0x88_32);
        v44 = v43->f0xf08_16;
        v45 = (void *)v43->f0xf00_64;
        if (v44 != v43->f0xf0a_16) {
            v46 = v44;
            v47 = v45;
        } else {
            v47 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 3) + 32);
            if (v44 != 0) {
                memcpy(v47, v45, (uint32_t)v44 << 3);
            }
            if (v45 != NULL) {
                sub_144d9c130(((uint64_t)(v45)));
            }
            v43->f0xf0a_16 = v44 + 4;
            v43->f0xf00_64 = (uint64_t)v47;
            v46 = v43->f0xf08_16;
            v40 = (void *)local_c60;
        }
        v43->f0xf08_16 = v46 + 1;
        *(uint64_u *)(((char *)(v47)) + ((uint64_t)(uint16_t)v46 << 3)) = v41;
        v42->f0xf6_8 = 1;
    }
    *(ptr_u *)local_148 = local_b80;
    *(ptr_u *)&local_148[8] = (void *)sub_1421df300;
    *(ptr_u *)&local_148[16] = (void *)sub_140004380;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    sub_141c86590(local_148, 0xe3787311, 0);
    *(ptr_u *)local_168 = local_b80;
    *(ptr_u *)&local_168[8] = (void *)sub_1421df310;
    *(ptr_u *)&local_168[16] = (void *)sub_140004380;
    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
    sub_141c86590(local_168, 0xb4562dad, 0);
    *(ptr_u *)local_188 = local_b80;
    *(ptr_u *)&local_188[8] = (void *)sub_1421df320;
    *(ptr_u *)&local_188[16] = (void *)sub_140004380;
    *(ptr_u *)&local_188[24] = (void *)sub_140004380;
    v48 = (struct s_141c86590_16 *)sub_141c86590(local_188, 0xb04e131e, 0);
    v49 = (struct s_1421d0cf0_57 *)a6;
    v50 = *(uint32_u *)v40;
    v51 = (void *)local_c58;
    local_bf8 = (uint64_t)v48;
    v52 = v49->f0x50_64;
    if (v52 == 0) {
        v53 = v50;
    } else {
        v54 = ((struct s_1421d0cf0_58 *)(*(ptr_u *)(*(uint64_u *)v51 + ((uint64_t)(v50 - 1) << 3))));
        v55 = (struct s_1421d0cf0_60 *)sub_144f2e340(((void *)(*(uint64_u *)(v54->f0x80_64 + 32))), v54->f0x88_32);
        v56 = v55->f0xf08_16;
        v57 = (void *)v55->f0xf00_64;
        if (__builtin_expect(!!(v56 != v55->f0xf0a_16), 0)) {
            v58 = v56;
            v59 = v57;
            v53 = v50;
        } else {
            v59 = (void *)sub_144d9c140(8, ((uint64_t)v56 << 3) + 32);
            if (v56 != 0) {
                memcpy(v59, v57, (uint32_t)v56 << 3);
            }
            if (v57 != NULL) {
                sub_144d9c130(((uint64_t)(v57)));
            }
            v60 = (void *)local_c60;
            v55->f0xf0a_16 = v56 + 4;
            v55->f0xf00_64 = (uint64_t)v59;
            v58 = v55->f0xf08_16;
            v53 = *(uint32_u *)v60;
        }
        v55->f0xf08_16 = v58 + 1;
        *(uint64_u *)(((char *)(v59)) + ((uint64_t)(uint16_t)v58 << 3)) = v52;
        v54->f0xf6_8 = 1;
        v40 = (void *)local_c60;
    }
    v61 = *(uint64_u *)(*(uint64_u *)v51 + ((uint64_t)(v53 - 1) << 3)) + 232;
    v62 = ((struct s_1401457e0_40 *)(*(ptr_u *)v61));
    if (v62 != NULL) {
        v63 = v62->f0x60_64;
        if (v63 != 0) {
            ((fn_t)v63)(((uint64_t)v62 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 104);
    }
    v64 = (struct s_1421d0cf0_62 *)sub_144f97130(104);
    if (v64 != NULL) {
        v64->f0x50_64 = (uint64_t)sub_1421df330;
        v64->f0x58_64 = (uint64_t)sub_140004380;
        v64->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v61 = v64;
    *(ptr_u *)local_1a8 = local_b80;
    *(ptr_u *)&local_1a8[8] = (void *)sub_1421df350;
    *(ptr_u *)&local_1a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
    sub_141c86590(local_1a8, 0xca740fba, 0);
    *(ptr_u *)local_1c8 = local_b80;
    *(ptr_u *)&local_1c8[8] = (void *)sub_1421df360;
    *(ptr_u *)&local_1c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
    v65 = (struct s_141c86590_16 *)sub_141c86590(local_1c8, 0x217b2d36, 0);
    v66 = ((struct s_1421d0cf0_63 *)(*(ptr_u *)(*(uint64_u *)v51 + ((uint64_t)(*(uint32_u *)v40 - 1) << 3))));
    v66->f0xd8_32 = v66->f0xd8_32 | 0x400;
    v67 = (struct s_1421d0cf0_64 *)v66->f0xe8_64;
    if (v67 != NULL) {
        v68 = v67->f0x60_64;
        if (v68 != 0) {
            ((fn_t)v68)(((uint64_t)v67 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 104);
    }
    v69 = (struct s_1421d0cf0_64 *)sub_144f97130(104);
    if (v69 != NULL) {
        v69->f0x50_64 = (uint64_t)sub_1421df370;
        v69->f0x58_64 = (uint64_t)sub_140004380;
        v69->f0x60_64 = (uint64_t)sub_140004380;
    }
    v66->f0xe8_64 = (uint64_t)v69;
    *(ptr_u *)local_1e8 = local_b80;
    *(ptr_u *)&local_1e8[8] = (void *)sub_1421df380;
    *(ptr_u *)&local_1e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
    sub_141c86590(local_1e8, 0x6ffc4bd8, 0);
    v70 = *(uint32_u *)v40 - 1;
    v71 = ((struct s_1421d0cf0_65 *)(*(ptr_u *)(*(uint64_u *)v51 + (v70 << 3))));
    v72 = (struct s_1421d0cf0_67 *)sub_144f2e340(((void *)(*(uint64_u *)(v71->f0x80_64 + 32))), v71->f0x88_32);
    v73 = v72->f0xf08_16;
    v74 = (void *)v72->f0xf00_64;
    if (v73 != v72->f0xf0a_16) {
        v75 = v73;
        v76 = v74;
    } else {
        v76 = (void *)sub_144d9c140(8, ((uint64_t)v73 << 3) + 32);
        if (v73 != 0) {
            memcpy(v76, v74, (uint32_t)v73 << 3);
        }
        if (v74 != NULL) {
            sub_144d9c130(((uint64_t)(v74)));
        }
        v77 = (void *)local_c60;
        v72->f0xf0a_16 = v73 + 4;
        v72->f0xf00_64 = (uint64_t)v76;
        v75 = v72->f0xf08_16;
        v70 = *(uint32_u *)v77 - 1;
    }
    v72->f0xf08_16 = v75 + 1;
    *(ptr_u *)(((char *)(v76)) + ((uint64_t)(uint16_t)v75 << 3)) = v65;
    v71->f0xf6_8 = 1;
    v78 = (void *)local_c60;
    v79 = *(uint64_u *)(*(uint64_u *)v51 + (v70 << 3)) + 232;
    v80 = ((struct s_1401457e0_40 *)(*(ptr_u *)v79));
    if (v80 != NULL) {
        v81 = v80->f0x60_64;
        if (v81 != 0) {
            ((fn_t)v81)(((uint64_t)v80 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 104);
    }
    v82 = (struct s_1421d0cf0_69 *)sub_144f97130(104);
    if (v82 != NULL) {
        v82->f0x50_64 = (uint64_t)sub_1421df390;
        v82->f0x58_64 = (uint64_t)sub_145955790;
        v82->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v79 = v82;
    *(ptr_u *)local_208 = local_b80;
    *(ptr_u *)&local_208[8] = (void *)sub_1421df3b0;
    *(ptr_u *)&local_208[16] = (void *)sub_140004380;
    *(ptr_u *)&local_208[24] = (void *)sub_140004380;
    v83 = (struct s_141c86590_16 *)sub_141c86590(local_208, 0xf72409bb, 0);
    *(ptr_u *)local_228 = local_b80;
    *(ptr_u *)&local_228[8] = (void *)sub_1421df3c0;
    *(ptr_u *)&local_228[16] = (void *)sub_145955790;
    *(ptr_u *)&local_228[24] = (void *)sub_140004380;
    sub_141c86590(local_228, 0x90805787, 0);
    v84 = *(uint32_u *)v78 - 1;
    v85 = ((struct s_1421d0cf0_70 *)(*(ptr_u *)(*(uint64_u *)v51 + (v84 << 3))));
    v86 = (struct s_1421d0cf0_72 *)sub_144f2e340(((void *)(*(uint64_u *)(v85->f0x80_64 + 32))), v85->f0x88_32);
    v87 = v86->f0xf08_16;
    v88 = (void *)v86->f0xf00_64;
    if (v87 != v86->f0xf0a_16) {
        v89 = v87;
        v90 = v88;
        v91 = (void *)local_c60;
    } else {
        v90 = (void *)sub_144d9c140(8, ((uint64_t)v87 << 3) + 32);
        if (v87 != 0) {
            memcpy(v90, v88, (uint32_t)v87 << 3);
        }
        if (v88 != NULL) {
            sub_144d9c130(((uint64_t)(v88)));
        }
        v91 = (void *)local_c60;
        v86->f0xf0a_16 = v87 + 4;
        v86->f0xf00_64 = (uint64_t)v90;
        v89 = v86->f0xf08_16;
        v84 = *(uint32_u *)v91 - 1;
    }
    v86->f0xf08_16 = v89 + 1;
    *(ptr_u *)(((char *)(v90)) + ((uint64_t)(uint16_t)v89 << 3)) = v83;
    v85->f0xf6_8 = 1;
    v92 = *(uint64_u *)(*(uint64_u *)v51 + (v84 << 3)) + 216;
    *(uint32_u *)v92 = *(uint32_u *)v92 & 0xffffbfff;
    *(ptr_u *)local_248 = local_b80;
    *(ptr_u *)&local_248[8] = (void *)sub_1421df3d0;
    *(ptr_u *)&local_248[16] = (void *)sub_140004380;
    *(ptr_u *)&local_248[24] = (void *)sub_140004380;
    sub_141c86590(local_248, 0x4c57b003, 0);
    *(ptr_u *)local_268 = local_b80;
    *(ptr_u *)&local_268[8] = (void *)sub_140a8e210;
    *(ptr_u *)&local_268[16] = (void *)sub_145955790;
    *(ptr_u *)&local_268[24] = (void *)sub_140004380;
    v93 = (struct s_141c86590_16 *)sub_141c86590(local_268, 0x105639fe, 0);
    *(ptr_u *)local_288 = local_b80;
    *(ptr_u *)&local_288[8] = (void *)sub_1421df3e0;
    *(ptr_u *)&local_288[16] = (void *)sub_140004380;
    *(ptr_u *)&local_288[24] = (void *)sub_140004380;
    sub_141c86590(local_288, 0x17b16836, 0);
    v94 = *(uint32_u *)v91 - 1;
    v95 = ((struct s_1421d0cf0_74 *)(*(ptr_u *)(*(uint64_u *)v51 + (v94 << 3))));
    v96 = (struct s_1421d0cf0_76 *)sub_144f2e340(((void *)(*(uint64_u *)(v95->f0x80_64 + 32))), v95->f0x88_32);
    v97 = v96->f0xf08_16;
    v98 = (void *)v96->f0xf00_64;
    if (v97 != v96->f0xf0a_16) {
        v99 = v97;
        v100 = v98;
    } else {
        v100 = (void *)sub_144d9c140(8, ((uint64_t)v97 << 3) + 32);
        if (v97 != 0) {
            memcpy(v100, v98, (uint32_t)v97 << 3);
        }
        if (v98 != NULL) {
            sub_144d9c130(((uint64_t)(v98)));
        }
        v101 = (void *)local_c60;
        v96->f0xf0a_16 = v97 + 4;
        v96->f0xf00_64 = (uint64_t)v100;
        v99 = v96->f0xf08_16;
        v94 = *(uint32_u *)v101 - 1;
    }
    v96->f0xf08_16 = v99 + 1;
    v102 = (void *)local_c60;
    *(ptr_u *)(((char *)(v100)) + ((uint64_t)(uint16_t)v99 << 3)) = v93;
    v95->f0xf6_8 = 1;
    v103 = *(uint64_u *)(*(uint64_u *)v51 + (v94 << 3)) + 232;
    v104 = ((struct s_1401457e0_40 *)(*(ptr_u *)v103));
    if (v104 != NULL) {
        v105 = v104->f0x60_64;
        if (v105 != 0) {
            ((fn_t)v105)(((uint64_t)v104 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 104);
    }
    v106 = (struct s_1421d0cf0_78 *)sub_144f97130(104);
    if (v106 != NULL) {
        v106->f0x50_64 = (uint64_t)sub_1421df3f0;
        v106->f0x58_64 = (uint64_t)sub_140004380;
        v106->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v103 = v106;
    *(ptr_u *)local_2a8 = local_b80;
    *(ptr_u *)&local_2a8[8] = (void *)sub_1421df400;
    *(ptr_u *)&local_2a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
    sub_141c86590(local_2a8, 0xc49724c3, 0);
    *(ptr_u *)local_2c8 = local_b80;
    *(ptr_u *)&local_2c8[8] = (void *)sub_1421df410;
    *(ptr_u *)&local_2c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c8[24] = (void *)sub_140004380;
    sub_141c86590(local_2c8, 0xa7a90068, 0);
    *(ptr_u *)local_2e8 = local_b80;
    *(ptr_u *)&local_2e8[8] = (void *)sub_140c8a340;
    *(ptr_u *)&local_2e8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e8[24] = (void *)sub_140004380;
    sub_141c86590(local_2e8, 0x1e264823, 0);
    *(ptr_u *)local_308 = local_b80;
    *(ptr_u *)&local_308[8] = (void *)sub_140f88a60;
    *(ptr_u *)&local_308[16] = (void *)sub_145955790;
    *(ptr_u *)&local_308[24] = (void *)sub_140004380;
    sub_141c86590(local_308, 0xe97eced7, 0);
    v107 = *(uint64_u *)(*(uint64_u *)v51 + ((uint64_t)(*(uint32_u *)v102 - 1) << 3)) + 216;
    *(uint32_u *)v107 = *(uint32_u *)v107 | 0x400;
    *(ptr_u *)local_328 = local_b80;
    *(ptr_u *)&local_328[8] = (void *)sub_140ecbab0;
    *(ptr_u *)&local_328[16] = (void *)sub_145955790;
    *(ptr_u *)&local_328[24] = (void *)sub_140004380;
    v108 = (struct s_141c86590_16 *)sub_141c86590(local_328, 0xc70a974d, 0);
    sub_141c864b0();
    v109 = *(uint64_u *)(*(uint64_u *)v51 + ((uint64_t)(*(uint32_u *)v102 - 1) << 3)) + 232;
    v110 = ((struct s_1401457e0_40 *)(*(ptr_u *)v109));
    if (v110 != NULL) {
        v111 = v110->f0x60_64;
        if (v111 != 0) {
            ((fn_t)v111)(((uint64_t)v110 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v110, 104);
    }
    v112 = (struct s_1421d0cf0_81 *)sub_144f97130(104);
    if (v112 != NULL) {
        v112->f0x50_64 = (uint64_t)sub_1421df420;
        v112->f0x58_64 = (uint64_t)sub_145955790;
        v112->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v109 = v112;
    *(ptr_u *)local_348 = local_b80;
    *(ptr_u *)&local_348[8] = (void *)sub_1417b0be0;
    *(ptr_u *)&local_348[16] = (void *)sub_145955790;
    *(ptr_u *)&local_348[24] = (void *)sub_140004380;
    v113 = (struct s_141c86590_16 *)sub_141c86590(local_348, 0xee2a6ffd, 0);
    sub_141c864b0();
    v114 = ((struct s_1421d0cf0_82 *)(*(ptr_u *)(*(uint64_u *)v51 + ((uint64_t)(*(uint32_u *)v102 - 1) << 3))));
    v115 = (struct s_1421d0cf0_84 *)sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
    v116 = v115->f0xf08_16;
    v117 = (void *)v115->f0xf00_64;
    if (v116 != v115->f0xf0a_16) {
        v118 = v116;
        v119 = v117;
    } else {
        v119 = (void *)sub_144d9c140(8, ((uint64_t)v116 << 3) + 32);
        if (v116 != 0) {
            memcpy(v119, v117, (uint32_t)v116 << 3);
        }
        if (v117 != NULL) {
            sub_144d9c130(((uint64_t)(v117)));
        }
        v115->f0xf0a_16 = v116 + 4;
        v115->f0xf00_64 = (uint64_t)v119;
        v118 = v115->f0xf08_16;
        v102 = (void *)local_c60;
    }
    v115->f0xf08_16 = v118 + 1;
    *(ptr_u *)(((char *)(v119)) + ((uint64_t)(uint16_t)v118 << 3)) = v108;
    v114->f0xf6_8 = 1;
    *(ptr_u *)local_368 = local_b80;
    *(ptr_u *)&local_368[8] = (void *)sub_1421df460;
    *(ptr_u *)&local_368[16] = (void *)sub_140004380;
    *(ptr_u *)&local_368[24] = (void *)sub_140004380;
    v120 = (struct s_141c86590_16 *)sub_141c86590(local_368, 0x8d2cfee4, 0);
    v121 = (void *)local_c58;
    local_c08 = (uint64_t)v120;
    v122 = *(uint64_u *)(*(uint64_u *)v121 + ((uint64_t)(*(uint32_u *)v102 - 1) << 3)) + 232;
    v123 = ((struct s_1401457e0_40 *)(*(ptr_u *)v122));
    if (v123 != NULL) {
        v124 = v123->f0x60_64;
        if (v124 != 0) {
            ((fn_t)v124)(((uint64_t)v123 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v123, 104);
    }
    v125 = (struct s_1421d0cf0_86 *)sub_144f97130(104);
    if (v125 != NULL) {
        v125->f0x50_64 = (uint64_t)sub_1421df470;
        v125->f0x58_64 = (uint64_t)sub_145955790;
        v125->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v122 = v125;
    sub_141c864b0();
    v126 = ((struct s_1421d0cf0_87 *)(*(ptr_u *)(*(uint64_u *)v121 + ((uint64_t)(*(uint32_u *)v102 - 1) << 3))));
    v127 = (struct s_1421d0cf0_89 *)sub_144f2e340(((void *)(*(uint64_u *)(v126->f0x80_64 + 32))), v126->f0x88_32);
    v128 = v127->f0xf08_16;
    v129 = (void *)v127->f0xf00_64;
    if (__builtin_expect(!!(v128 != v127->f0xf0a_16), 0)) {
        v130 = v128;
        v131 = v129;
    } else {
        v131 = (void *)sub_144d9c140(8, ((uint64_t)v128 << 3) + 32);
        if (v128 != 0) {
            memcpy(v131, v129, (uint32_t)v128 << 3);
        }
        if (v129 != NULL) {
            sub_144d9c130(((uint64_t)(v129)));
        }
        v127->f0xf0a_16 = v128 + 4;
        v127->f0xf00_64 = (uint64_t)v131;
        v130 = v127->f0xf08_16;
        v102 = (void *)local_c60;
    }
    v127->f0xf08_16 = v130 + 1;
    *(ptr_u *)(((char *)(v131)) + ((uint64_t)(uint16_t)v130 << 3)) = v113;
    v126->f0xf6_8 = 1;
    *(ptr_u *)local_388 = local_b80;
    *(ptr_u *)&local_388[8] = (void *)sub_140d344b0;
    *(ptr_u *)&local_388[16] = (void *)sub_145955790;
    *(ptr_u *)&local_388[24] = (void *)sub_140004380;
    v132 = (struct s_141c86590_16 *)sub_141c86590(local_388, 0xdd687cb1, 0);
    sub_141c864b0();
    *(ptr_u *)local_3a8 = local_b80;
    *(ptr_u *)&local_3a8[8] = (void *)sub_1421df490;
    *(ptr_u *)&local_3a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3a8[24] = (void *)sub_140004380;
    local_c38 = ((uint64_t)(sub_141c86590(local_3a8, 0x57b2229a, 0)));
    sub_141c864b0();
    v133 = ((struct s_1421d0cf0_90 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)v102 - 1) << 3))));
    v134 = (struct s_1421d0cf0_92 *)sub_144f2e340(((void *)(*(uint64_u *)(v133->f0x80_64 + 32))), v133->f0x88_32);
    v135 = v134->f0xf08_16;
    v136 = (void *)v134->f0xf00_64;
    if (v135 != v134->f0xf0a_16) {
        v137 = v135;
        v138 = v136;
    } else {
        v138 = (void *)sub_144d9c140(8, ((uint64_t)v135 << 3) + 32);
        if (v135 != 0) {
            memcpy(v138, v136, (uint32_t)v135 << 3);
        }
        if (v136 != NULL) {
            sub_144d9c130(((uint64_t)(v136)));
        }
        v134->f0xf0a_16 = v135 + 4;
        v134->f0xf00_64 = (uint64_t)v138;
        v137 = v134->f0xf08_16;
    }
    v134->f0xf08_16 = v137 + 1;
    *(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v137 << 3)) = v132;
    v133->f0xf6_8 = 1;
    *(ptr_u *)local_3c8 = local_b80;
    *(ptr_u *)&local_3c8[8] = (void *)sub_1421df4a0;
    *(ptr_u *)&local_3c8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c8[24] = (void *)sub_140004380;
    v139 = (struct s_141c86590_16 *)sub_141c86590(local_3c8, 0xa9bce40b, 0);
    sub_141c864b0();
    v140 = ((struct s_1421d0cf0_93 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
    v141 = (struct s_1421d0cf0_95 *)sub_144f2e340(((void *)(*(uint64_u *)(v140->f0x80_64 + 32))), v140->f0x88_32);
    v142 = v141->f0xf08_16;
    v143 = (void *)v141->f0xf00_64;
    local_c18 = (uint64_t)v139;
    if (v142 != v141->f0xf0a_16) {
        v144 = v142;
        v145 = v143;
    } else {
        v145 = (void *)sub_144d9c140(8, ((uint64_t)v142 << 3) + 32);
        if (v142 != 0) {
            memcpy(v145, v143, (uint32_t)v142 << 3);
        }
        if (v143 != NULL) {
            sub_144d9c130(((uint64_t)(v143)));
        }
        v141->f0xf0a_16 = v142 + 4;
        v141->f0xf00_64 = (uint64_t)v145;
        v144 = v141->f0xf08_16;
    }
    v141->f0xf08_16 = v144 + 1;
    *(ptr_u *)(((char *)(v145)) + ((uint64_t)(uint16_t)v144 << 3)) = v113;
    v140->f0xf6_8 = 1;
    *(ptr_u *)local_3e8 = local_b80;
    *(ptr_u *)&local_3e8[8] = (void *)sub_1421df4b0;
    *(ptr_u *)&local_3e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3e8[24] = (void *)sub_140004380;
    local_c30 = ((uint64_t)(sub_141c86590(local_3e8, 0xf2ccf6ee, 0)));
    sub_141c864b0();
    v146 = (void *)local_c58;
    v147 = *(uint32_u *)local_c60;
    v148 = ((struct s_1421d0cf0_96 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v147 - 1) << 3))));
    v149 = (struct s_1421d0cf0_98 *)sub_144f2e340(((void *)(*(uint64_u *)(v148->f0x80_64 + 32))), v148->f0x88_32);
    v150 = v149->f0xf08_16;
    v151 = (void *)v149->f0xf00_64;
    if (v150 != v149->f0xf0a_16) {
        v152 = v150;
        v153 = v151;
        v154 = v147;
    } else {
        v153 = (void *)sub_144d9c140(8, ((uint64_t)v150 << 3) + 32);
        if (v150 != 0) {
            memcpy(v153, v151, (uint32_t)v150 << 3);
        }
        if (v151 != NULL) {
            sub_144d9c130(((uint64_t)(v151)));
        }
        v155 = (void *)local_c60;
        v149->f0xf0a_16 = v150 + 4;
        v149->f0xf00_64 = (uint64_t)v153;
        v152 = v149->f0xf08_16;
        v154 = *(uint32_u *)v155;
    }
    v149->f0xf08_16 = v152 + 1;
    v156 = (struct s_1421d0cf0_99 *)local_c48;
    *(ptr_u *)(((char *)(v153)) + ((uint64_t)(uint16_t)v152 << 3)) = v132;
    v148->f0xf6_8 = 1;
    v157 = v156->f0x6b4_32;
    v156->f0x6b4_32 = v157 + 1;
    *(uint32_u *)(((char *)((void *)v156)) + ((uint64_t)v157 << 2) + 1720) = v154;
    *(ptr_u *)local_408 = local_b80;
    *(ptr_u *)&local_408[8] = (void *)sub_140b033a0;
    *(ptr_u *)&local_408[16] = (void *)sub_145955790;
    *(ptr_u *)&local_408[24] = (void *)sub_140004380;
    local_c28 = ((uint64_t)(sub_141c86590(local_408, 0x74cb3f52, 0)));
    v158 = (void *)local_c60;
    v159 = *(uint64_u *)(v156->f0x40_64 + ((uint64_t)(v156->f0x3c_32 - 1) << 3)) + 232;
    v160 = ((struct s_1401457e0_40 *)(*(ptr_u *)v159));
    if (v160 != NULL) {
        v161 = v160->f0x60_64;
        if (v161 != 0) {
            ((fn_t)v161)(((uint64_t)v160 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v160, 104);
    }
    v162 = (struct s_1421d0cf0_101 *)sub_144f97130(104);
    if (v162 != NULL) {
        v162->f0x50_64 = (uint64_t)sub_1421df4c0;
        v162->f0x58_64 = (uint64_t)sub_145955790;
        v162->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v159 = v162;
    sub_141c864b0();
    v163 = *(uint32_u *)v158 - 1;
    v164 = ((struct s_1421d0cf0_102 *)(*(ptr_u *)(*(uint64_u *)v146 + (v163 << 3))));
    v165 = (struct s_1421d0cf0_104 *)sub_144f2e340(((void *)(*(uint64_u *)(v164->f0x80_64 + 32))), v164->f0x88_32);
    v166 = v165->f0xf08_16;
    v167 = (void *)v165->f0xf00_64;
    if (v166 != v165->f0xf0a_16) {
        v168 = v166;
        v169 = v167;
    } else {
        v169 = (void *)sub_144d9c140(8, ((uint64_t)v166 << 3) + 32);
        if (v166 != 0) {
            memcpy(v169, v167, (uint32_t)v166 << 3);
        }
        if (v167 != NULL) {
            sub_144d9c130(((uint64_t)(v167)));
        }
        v170 = (void *)local_c60;
        v165->f0xf0a_16 = v166 + 4;
        v165->f0xf00_64 = (uint64_t)v169;
        v168 = v165->f0xf08_16;
        v163 = *(uint32_u *)v170 - 1;
    }
    v171 = local_c30;
    v165->f0xf08_16 = v168 + 1;
    *(uint64_u *)(((char *)(v169)) + ((uint64_t)(uint16_t)v168 << 3)) = v171;
    v164->f0xf6_8 = 1;
    v172 = ((struct s_1421d0cf0_105 *)(*(ptr_u *)(*(uint64_u *)v146 + (v163 << 3))));
    v173 = (struct s_1421d0cf0_107 *)sub_144f2e340(((void *)(*(uint64_u *)(v172->f0x80_64 + 32))), v172->f0x88_32);
    v174 = v173->f0xf08_16;
    v175 = (void *)v173->f0xf00_64;
    if (v174 != v173->f0xf0a_16) {
        v176 = v174;
        v177 = v175;
        v178 = (void *)local_c60;
    } else {
        v177 = (void *)sub_144d9c140(8, ((uint64_t)v174 << 3) + 32);
        v178 = (void *)local_c60;
        if (v174 != 0) {
            memcpy(v177, v175, (uint32_t)v174 << 3);
        }
        if (v175 != NULL) {
            sub_144d9c130(((uint64_t)(v175)));
        }
        v173->f0xf0a_16 = v174 + 4;
        v173->f0xf00_64 = (uint64_t)v177;
        v176 = v173->f0xf08_16;
        v146 = (void *)local_c58;
    }
    v179 = local_c38;
    v173->f0xf08_16 = v176 + 1;
    *(uint64_u *)(((char *)(v177)) + ((uint64_t)(uint16_t)v176 << 3)) = v179;
    v172->f0xf6_8 = 1;
    *(ptr_u *)local_428 = local_b80;
    *(ptr_u *)&local_428[8] = (void *)sub_1403143f0;
    *(ptr_u *)&local_428[16] = (void *)sub_145955790;
    *(ptr_u *)&local_428[24] = (void *)sub_140004380;
    local_c10 = ((uint64_t)(sub_141c86590(local_428, 0x4aa2d5d9, 0)));
    v180 = *(uint64_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v178 - 1) << 3)) + 232;
    v181 = ((struct s_1401457e0_40 *)(*(ptr_u *)v180));
    if (v181 != NULL) {
        v182 = v181->f0x60_64;
        if (v182 != 0) {
            ((fn_t)v182)(((uint64_t)v181 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v181, 104);
    }
    v183 = (struct s_1421d0cf0_109 *)sub_144f97130(104);
    if (v183 != NULL) {
        v183->f0x50_64 = (uint64_t)sub_1403dd120;
        v183->f0x58_64 = (uint64_t)sub_145955790;
        v183->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v180 = v183;
    sub_141c864b0();
    v184 = *(uint32_u *)v178;
    v185 = ((struct s_1421d0cf0_110 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v184 - 1) << 3))));
    v186 = (struct s_1421d0cf0_112 *)sub_144f2e340(((void *)(*(uint64_u *)(v185->f0x80_64 + 32))), v185->f0x88_32);
    v187 = v186->f0xf08_16;
    v188 = (void *)v186->f0xf00_64;
    if (v187 != v186->f0xf0a_16) {
        v189 = v187;
        v190 = v188;
        v191 = v184;
    } else {
        v190 = (void *)sub_144d9c140(8, ((uint64_t)v187 << 3) + 32);
        if (v187 != 0) {
            memcpy(v190, v188, (uint32_t)v187 << 3);
        }
        if (v188 != NULL) {
            sub_144d9c130(((uint64_t)(v188)));
        }
        v192 = (void *)local_c60;
        v186->f0xf0a_16 = v187 + 4;
        v186->f0xf00_64 = (uint64_t)v190;
        v189 = v186->f0xf08_16;
        v191 = *(uint32_u *)v192;
    }
    v193 = local_c30;
    v186->f0xf08_16 = v189 + 1;
    v194 = (struct s_1421d0cf0_113 *)local_c48;
    *(uint64_u *)(((char *)(v190)) + ((uint64_t)(uint16_t)v189 << 3)) = v193;
    v185->f0xf6_8 = 1;
    v195 = v194->f0x6b4_32;
    v194->f0x6b4_32 = v195 + 1;
    *(uint32_u *)(((char *)((void *)v194)) + ((uint64_t)v195 << 2) + 1720) = v191;
    *(ptr_u *)local_448 = local_b80;
    *(ptr_u *)&local_448[8] = (void *)sub_14080ed90;
    *(ptr_u *)&local_448[16] = (void *)sub_145955790;
    *(ptr_u *)&local_448[24] = (void *)sub_140004380;
    local_c30 = ((uint64_t)(sub_141c86590(local_448, 0x7a03a89b, 0)));
    v196 = (void *)local_c60;
    v197 = *(uint64_u *)(v194->f0x40_64 + ((uint64_t)(v194->f0x3c_32 - 1) << 3)) + 232;
    v198 = ((struct s_1401457e0_40 *)(*(ptr_u *)v197));
    if (v198 != NULL) {
        v199 = v198->f0x60_64;
        if (v199 != 0) {
            ((fn_t)v199)(((uint64_t)v198 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v198, 104);
    }
    v200 = (struct s_1421d0cf0_115 *)sub_144f97130(104);
    if (v200 != NULL) {
        v200->f0x50_64 = (uint64_t)sub_1403dd120;
        v200->f0x58_64 = (uint64_t)sub_140004380;
        v200->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v197 = v200;
    sub_141c864b0();
    v201 = *(uint32_u *)v196;
    v202 = v201 - 1;
    v203 = ((struct s_1421d0cf0_116 *)(*(ptr_u *)(*(uint64_u *)v146 + (v202 << 3))));
    v204 = (struct s_1421d0cf0_118 *)sub_144f2e340(((void *)(*(uint64_u *)(v203->f0x80_64 + 32))), v203->f0x88_32);
    v205 = v204->f0xf08_16;
    v206 = (void *)v204->f0xf00_64;
    if (__builtin_expect(!!(v205 != v204->f0xf0a_16), 0)) {
        v207 = v205;
        v208 = v206;
        v209 = v201;
    } else {
        v208 = (void *)sub_144d9c140(8, ((uint64_t)v205 << 3) + 32);
        if (v205 != 0) {
            memcpy(v208, v206, (uint32_t)v205 << 3);
        }
        if (__builtin_expect(!!(v206 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v206)));
        }
        v210 = (void *)local_c60;
        v204->f0xf0a_16 = v205 + 4;
        v204->f0xf00_64 = (uint64_t)v208;
        v211 = *(uint32_u *)v210;
        v207 = v204->f0xf08_16;
        v202 = v211 - 1;
        v209 = v211;
    }
    v212 = local_c08;
    v204->f0xf08_16 = v207 + 1;
    *(uint64_u *)(((char *)(v208)) + ((uint64_t)(uint16_t)v207 << 3)) = v212;
    v203->f0xf6_8 = 1;
    v213 = ((struct s_1421d0cf0_119 *)(*(ptr_u *)(*(uint64_u *)v146 + (v202 << 3))));
    v214 = (struct s_1421d0cf0_121 *)sub_144f2e340(((void *)(*(uint64_u *)(v213->f0x80_64 + 32))), v213->f0x88_32);
    v215 = v214->f0xf08_16;
    v216 = (void *)v214->f0xf00_64;
    if (__builtin_expect(!!(v215 != v214->f0xf0a_16), 0)) {
        v217 = v215;
        v218 = v216;
    } else {
        v218 = (void *)sub_144d9c140(8, ((uint64_t)v215 << 3) + 32);
        if (v215 != 0) {
            memcpy(v218, v216, (uint32_t)v215 << 3);
        }
        if (v216 != NULL) {
            sub_144d9c130(((uint64_t)(v216)));
        }
        v219 = (void *)local_c60;
        v214->f0xf0a_16 = v215 + 4;
        v214->f0xf00_64 = (uint64_t)v218;
        v220 = *(uint32_u *)v219;
        v217 = v214->f0xf08_16;
        v202 = v220 - 1;
        v209 = v220;
    }
    v221 = local_c18;
    v214->f0xf08_16 = v217 + 1;
    *(uint64_u *)(((char *)(v218)) + ((uint64_t)(uint16_t)v217 << 3)) = v221;
    v213->f0xf6_8 = 1;
    v222 = ((struct s_1421d0cf0_122 *)(*(ptr_u *)(*(uint64_u *)v146 + (v202 << 3))));
    v223 = (struct s_1421d0cf0_124 *)sub_144f2e340(((void *)(*(uint64_u *)(v222->f0x80_64 + 32))), v222->f0x88_32);
    v224 = v223->f0xf08_16;
    v225 = (void *)v223->f0xf00_64;
    if (__builtin_expect(!!(v224 != v223->f0xf0a_16), 0)) {
        v226 = v224;
        v227 = v225;
        v228 = (void *)local_c60;
    } else {
        v227 = (void *)sub_144d9c140(8, ((uint64_t)v224 << 3) + 32);
        if (v224 != 0) {
            memcpy(v227, v225, (uint32_t)v224 << 3);
        }
        if (v225 != NULL) {
            sub_144d9c130(((uint64_t)(v225)));
        }
        v228 = (void *)local_c60;
        v223->f0xf0a_16 = v224 + 4;
        v223->f0xf00_64 = (uint64_t)v227;
        v229 = *(uint32_u *)v228;
        v226 = v223->f0xf08_16;
        v202 = v229 - 1;
        v209 = v229;
    }
    v230 = local_c10;
    v223->f0xf08_16 = v226 + 1;
    *(uint64_u *)(((char *)(v227)) + ((uint64_t)(uint16_t)v226 << 3)) = v230;
    v222->f0xf6_8 = 1;
    v231 = ((struct s_1421d0cf0_125 *)(*(ptr_u *)(*(uint64_u *)v146 + (v202 << 3))));
    v232 = (struct s_1421d0cf0_127 *)sub_144f2e340(((void *)(*(uint64_u *)(v231->f0x80_64 + 32))), v231->f0x88_32);
    v233 = v232->f0xf08_16;
    v234 = (void *)v232->f0xf00_64;
    if (v233 != v232->f0xf0a_16) {
        v235 = v233;
        v236 = v234;
    } else {
        v236 = (void *)sub_144d9c140(8, ((uint64_t)v233 << 3) + 32);
        if (v233 != 0) {
            memcpy(v236, v234, (uint32_t)v233 << 3);
        }
        if (v234 != NULL) {
            sub_144d9c130(((uint64_t)(v234)));
        }
        v232->f0xf0a_16 = v233 + 4;
        v232->f0xf00_64 = (uint64_t)v236;
        v235 = v232->f0xf08_16;
        v209 = *(uint32_u *)v228;
        v146 = (void *)local_c58;
    }
    v237 = local_c38;
    v232->f0xf08_16 = v235 + 1;
    v238 = (struct s_1421d0cf0_128 *)local_c48;
    *(uint64_u *)(((char *)(v236)) + ((uint64_t)(uint16_t)v235 << 3)) = v237;
    v231->f0xf6_8 = 1;
    v239 = v238->f0x6b4_32;
    v238->f0x6b4_32 = v239 + 1;
    *(uint32_u *)(((char *)((void *)v238)) + ((uint64_t)v239 << 2) + 1720) = v209;
    *(ptr_u *)local_468 = local_b80;
    *(ptr_u *)&local_468[8] = (void *)sub_14080ed90;
    *(ptr_u *)&local_468[16] = (void *)sub_145955790;
    *(ptr_u *)&local_468[24] = (void *)sub_140004380;
    v240 = (struct s_141c86590_16 *)sub_141c86590(local_468, 0x4327bae0, 0);
    v241 = *(uint64_u *)(v238->f0x40_64 + ((uint64_t)(v238->f0x3c_32 - 1) << 3)) + 232;
    v242 = ((struct s_1401457e0_40 *)(*(ptr_u *)v241));
    if (v242 != NULL) {
        v243 = v242->f0x60_64;
        if (v243 != 0) {
            ((fn_t)v243)(((uint64_t)v242 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v242, 104);
    }
    v244 = (struct s_1421d0cf0_130 *)sub_144f97130(104);
    if (v244 != NULL) {
        v244->f0x50_64 = (uint64_t)sub_1403dd120;
        v244->f0x58_64 = (uint64_t)sub_145955790;
        v244->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v241 = v244;
    sub_141c864b0();
    v245 = *(uint32_u *)v228;
    v246 = ((struct s_1421d0cf0_131 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v245 - 1) << 3))));
    v247 = (struct s_1421d0cf0_133 *)sub_144f2e340(((void *)(*(uint64_u *)(v246->f0x80_64 + 32))), v246->f0x88_32);
    v248 = v247->f0xf08_16;
    v249 = (void *)v247->f0xf00_64;
    if (v248 != v247->f0xf0a_16) {
        v250 = v248;
        v251 = v249;
        v252 = v245;
    } else {
        v251 = (void *)sub_144d9c140(8, ((uint64_t)v248 << 3) + 32);
        if (v248 != 0) {
            memcpy(v251, v249, (uint32_t)v248 << 3);
        }
        if (v249 != NULL) {
            sub_144d9c130(((uint64_t)(v249)));
        }
        v253 = (void *)local_c60;
        v247->f0xf0a_16 = v248 + 4;
        v247->f0xf00_64 = (uint64_t)v251;
        v250 = v247->f0xf08_16;
        v252 = *(uint32_u *)v253;
    }
    v254 = local_c30;
    v247->f0xf08_16 = v250 + 1;
    v255 = (struct s_1421d0cf0_134 *)local_c48;
    *(uint64_u *)(((char *)(v251)) + ((uint64_t)(uint16_t)v250 << 3)) = v254;
    v246->f0xf6_8 = 1;
    v256 = v255->f0x6b4_32;
    v255->f0x6b4_32 = v256 + 1;
    *(uint32_u *)(((char *)((void *)v255)) + ((uint64_t)v256 << 2) + 1720) = v252;
    *(ptr_u *)local_488 = local_b80;
    *(ptr_u *)&local_488[8] = (void *)sub_14080ed90;
    *(ptr_u *)&local_488[16] = (void *)sub_145955790;
    *(ptr_u *)&local_488[24] = (void *)sub_140004380;
    local_c38 = ((uint64_t)(sub_141c86590(local_488, 0x9589dfa7, 0)));
    v257 = (void *)local_c60;
    v258 = *(uint64_u *)(v255->f0x40_64 + ((uint64_t)(v255->f0x3c_32 - 1) << 3)) + 232;
    v259 = ((struct s_1401457e0_40 *)(*(ptr_u *)v258));
    if (v259 != NULL) {
        v260 = v259->f0x60_64;
        if (v260 != 0) {
            ((fn_t)v260)(((uint64_t)v259 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v259, 104);
    }
    v261 = (struct s_1421d0cf0_136 *)sub_144f97130(104);
    if (v261 != NULL) {
        v261->f0x50_64 = (uint64_t)sub_1403dd120;
        v261->f0x58_64 = (uint64_t)sub_145955790;
        v261->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v258 = v261;
    sub_141c864b0();
    v262 = ((struct s_1421d0cf0_137 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v257 - 1) << 3))));
    v263 = (struct s_1421d0cf0_139 *)sub_144f2e340(((void *)(*(uint64_u *)(v262->f0x80_64 + 32))), v262->f0x88_32);
    v264 = v263->f0xf08_16;
    v265 = (void *)v263->f0xf00_64;
    if (__builtin_expect(!!(v264 != v263->f0xf0a_16), 0)) {
        v266 = v264;
        v267 = v265;
    } else {
        v267 = (void *)sub_144d9c140(8, ((uint64_t)v264 << 3) + 32);
        if (v264 != 0) {
            memcpy(v267, v265, (uint32_t)v264 << 3);
        }
        if (v265 != NULL) {
            sub_144d9c130(((uint64_t)(v265)));
        }
        v263->f0xf0a_16 = v264 + 4;
        v263->f0xf00_64 = (uint64_t)v267;
        v266 = v263->f0xf08_16;
        v146 = (void *)local_c58;
    }
    v263->f0xf08_16 = v266 + 1;
    *(ptr_u *)(((char *)(v267)) + ((uint64_t)(uint16_t)v266 << 3)) = v240;
    v262->f0xf6_8 = 1;
    *(ptr_u *)local_4a8 = local_b80;
    *(ptr_u *)&local_4a8[8] = (void *)sub_140fed2d0;
    *(ptr_u *)&local_4a8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4a8[24] = (void *)sub_140004380;
    sub_141c86590(local_4a8, 0x4899c0d0, 0);
    v268 = *(uint64_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v257 - 1) << 3)) + 232;
    v269 = ((struct s_1401457e0_40 *)(*(ptr_u *)v268));
    if (v269 != NULL) {
        v270 = v269->f0x60_64;
        if (v270 != 0) {
            ((fn_t)v270)(((uint64_t)v269 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v269, 104);
    }
    v271 = (struct s_1421d0cf0_141 *)sub_144f97130(104);
    if (v271 != NULL) {
        v271->f0x50_64 = (uint64_t)sub_1421df4d0;
        v271->f0x58_64 = (uint64_t)sub_140004380;
        v271->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v268 = v271;
    sub_141c864b0();
    v272 = *(uint32_u *)v257;
    v273 = v272 - 1;
    v274 = ((struct s_1421d0cf0_142 *)(*(ptr_u *)(*(uint64_u *)v146 + (v273 << 3))));
    v275 = (struct s_1421d0cf0_144 *)sub_144f2e340(((void *)(*(uint64_u *)(v274->f0x80_64 + 32))), v274->f0x88_32);
    v276 = v275->f0xf08_16;
    v277 = (void *)v275->f0xf00_64;
    if (v276 != v275->f0xf0a_16) {
        v278 = v276;
        v279 = v277;
        v280 = v272;
    } else {
        v279 = (void *)sub_144d9c140(8, ((uint64_t)v276 << 3) + 32);
        if (v276 != 0) {
            memcpy(v279, v277, (uint32_t)v276 << 3);
        }
        if (v277 != NULL) {
            sub_144d9c130(((uint64_t)(v277)));
        }
        v281 = (void *)local_c60;
        v275->f0xf0a_16 = v276 + 4;
        v275->f0xf00_64 = (uint64_t)v279;
        v282 = *(uint32_u *)v281;
        v278 = v275->f0xf08_16;
        v273 = v282 - 1;
        v280 = v282;
    }
    v283 = local_c38;
    v275->f0xf08_16 = v278 + 1;
    *(uint64_u *)(((char *)(v279)) + ((uint64_t)(uint16_t)v278 << 3)) = v283;
    v274->f0xf6_8 = 1;
    v284 = ((struct s_1421d0cf0_145 *)(*(ptr_u *)(*(uint64_u *)v146 + (v273 << 3))));
    v285 = (struct s_1421d0cf0_147 *)sub_144f2e340(((void *)(*(uint64_u *)(v284->f0x80_64 + 32))), v284->f0x88_32);
    v286 = v285->f0xf08_16;
    v287 = (void *)v285->f0xf00_64;
    if (__builtin_expect(!!(v286 != v285->f0xf0a_16), 0)) {
        v288 = v286;
        v289 = v287;
        v290 = (void *)local_c60;
    } else {
        v289 = (void *)sub_144d9c140(8, ((uint64_t)v286 << 3) + 32);
        v290 = (void *)local_c60;
        if (v286 != 0) {
            memcpy(v289, v287, (uint32_t)v286 << 3);
        }
        if (v287 != NULL) {
            sub_144d9c130(((uint64_t)(v287)));
        }
        v285->f0xf0a_16 = v286 + 4;
        v285->f0xf00_64 = (uint64_t)v289;
        v288 = v285->f0xf08_16;
        v280 = *(uint32_u *)v290;
        v146 = (void *)local_c58;
    }
    v291 = local_c28;
    v292 = (struct s_1421d0cf0_148 *)a6;
    v285->f0xf08_16 = v288 + 1;
    *(uint64_u *)(((char *)(v289)) + ((uint64_t)(uint16_t)v288 << 3)) = v291;
    v293 = (struct s_1421d0cf0_149 *)local_c48;
    v284->f0xf6_8 = 1;
    v294 = v292->f0x60_64;
    v293->f0x688_32 = v280;
    *(ptr_u *)local_4c8 = local_b80;
    *(ptr_u *)&local_4c8[8] = (void *)sub_14100e770;
    *(ptr_u *)&local_4c8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4c8[24] = (void *)sub_140004380;
    local_c38 = ((uint64_t)(sub_141c86590(local_4c8, 0xdb01d6a, 0)));
    v295 = v294 == 0;
    if (!v295) {
        v296 = ((struct s_1421d0cf0_150 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v290 - 1) << 3))));
        v297 = (struct s_1421d0cf0_152 *)sub_144f2e340(((void *)(*(uint64_u *)(v296->f0x80_64 + 32))), v296->f0x88_32);
        v298 = v297->f0xf08_16;
        v299 = (void *)v297->f0xf00_64;
        if (__builtin_expect(!!(v298 != v297->f0xf0a_16), 0)) {
            v300 = v298;
            v301 = v299;
        } else {
            v301 = (void *)sub_144d9c140(8, ((uint64_t)v298 << 3) + 32);
            if (v298 != 0) {
                memcpy(v301, v299, (uint32_t)v298 << 3);
            }
            if (v299 != NULL) {
                sub_144d9c130(((uint64_t)(v299)));
            }
            v297->f0xf0a_16 = v298 + 4;
            v297->f0xf00_64 = (uint64_t)v301;
            v300 = v297->f0xf08_16;
            v290 = (void *)local_c60;
        }
        v297->f0xf08_16 = v300 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v301)) + ((uint64_t)(uint16_t)v300 << 3)) = v294;
        v296->f0xf6_8 = 1;
    }
    sub_1412ec180(88, 0, 1);
    v302 = ((struct s_1421d0cf0_153 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v290 - 1) << 3))));
    v302->f0xd8_32 = (v302->f0xd8_32 & 0xffffbbff) | 0x400;
    v303 = (struct s_1421d0cf0_154 *)v302->f0xe8_64;
    if (v303 != NULL) {
        v304 = v303->f0x60_64;
        if (v304 != 0) {
            ((fn_t)v304)(((uint64_t)v303 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v303, 104);
    }
    v305 = (struct s_1421d0cf0_154 *)sub_144f97130(104);
    if (v305 != NULL) {
        v305->f0x50_64 = (uint64_t)sub_1421df4e0;
        v305->f0x58_64 = (uint64_t)sub_145955790;
        v305->f0x60_64 = (uint64_t)sub_140004380;
    }
    v302->f0xe8_64 = (uint64_t)v305;
    sub_1421df500(((struct s_14179e3c0_0 *)(sub_145bc4a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(272);
    sub_1412ec180(272, 0, 0);
    v306 = (struct s_1421d0cf0_155 *)local_c48;
    v307 = (uint64_t)(v306->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(v306->f0x440_64 + 240) = *(uint64_u *)(v306->f0x2b0_64 + v307);
    v308 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v306->f0x2b0_64 + v307)));
    v309 = ((char *)((void *)v308)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v309)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v308->f0x160_64)), ((struct class_1461fd800 *)(v309)));
    v308->f0x197_8 = 1;
    v308->f0x195_8 = 0;
    v310 = ((struct s_140c99400_33 *)(*(ptr_u *)(v306->f0x2b0_64 + ((uint64_t)(v306->f0x2ac_32 - 1) << 3))));
    v310->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v310)), 1000);
    if (!v295) {
        v311 = ((struct s_1421d0cf0_159 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v290 - 1) << 3))));
        v312 = (struct s_1421d0cf0_161 *)sub_144f2e340(((void *)(*(uint64_u *)(v311->f0x80_64 + 32))), v311->f0x88_32);
        v313 = v312->f0xf08_16;
        v314 = (void *)v312->f0xf00_64;
        if (v313 != v312->f0xf0a_16) {
            v315 = v313;
            v316 = v314;
        } else {
            v316 = (void *)sub_144d9c140(8, ((uint64_t)v313 << 3) + 32);
            if (v313 != 0) {
                memcpy(v316, v314, (uint32_t)v313 << 3);
            }
            if (v314 != NULL) {
                sub_144d9c130(((uint64_t)(v314)));
            }
            v312->f0xf0a_16 = v313 + 4;
            v312->f0xf00_64 = (uint64_t)v316;
            v315 = v312->f0xf08_16;
            v290 = (void *)local_c60;
        }
        v312->f0xf08_16 = v315 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v316)) + ((uint64_t)(uint16_t)v315 << 3)) = v294;
        v311->f0xf6_8 = 1;
    }
    sub_1412ec180(88, 0, 1);
    v317 = (struct s_1421d0cf0_162 *)local_c48;
    v318 = *(uint64_u *)(v317->f0x40_64 + ((uint64_t)(v317->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v318 = (*(uint32_u *)v318 & 0xffffbbff) | 0x400;
    v319 = *(uint64_u *)(v317->f0x2b0_64 + ((uint64_t)(v317->f0x2ac_32 - 1) << 3)) + 328;
    v320 = ((struct s_1401457e0_40 *)(*(ptr_u *)v319));
    if (v320 != NULL) {
        v321 = v320->f0x60_64;
        if (v321 != 0) {
            ((fn_t)v321)(((uint64_t)v320 + 15) & 0xfffffffffffffff0, v317);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v320, 104);
    }
    v322 = (struct s_1421d0cf0_165 *)sub_144f97130(104);
    if (v322 != NULL) {
        v322->f0x50_64 = (uint64_t)sub_1421df510;
        v322->f0x58_64 = (uint64_t)sub_145955790;
        v322->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v319 = v322;
    *(ptr_u *)local_4e8 = local_b80;
    *(ptr_u *)&local_4e8[8] = (void *)sub_14087ec40;
    *(ptr_u *)&local_4e8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4e8[24] = (void *)sub_140004380;
    v323 = (struct s_141c86590_16 *)sub_141c86590(local_4e8, 0x8c2dc8e9, 0);
    v324 = *(uint32_u *)v290;
    local_c08 = (uint64_t)v323;
    v325 = v324 - 1;
    v326 = ((struct s_1421d0cf0_166 *)(*(ptr_u *)(*(uint64_u *)v146 + (v325 << 3))));
    v327 = (struct s_1421d0cf0_168 *)sub_144f2e340(((void *)(*(uint64_u *)(v326->f0x80_64 + 32))), v326->f0x88_32);
    v328 = v327->f0xf08_16;
    v329 = (void *)v327->f0xf00_64;
    if (v328 != v327->f0xf0a_16) {
        v330 = v328;
        v331 = v329;
    } else {
        v331 = (void *)sub_144d9c140(8, ((uint64_t)v328 << 3) + 32);
        if (v328 != 0) {
            memcpy(v331, v329, (uint32_t)v328 << 3);
        }
        if (v329 != NULL) {
            sub_144d9c130(((uint64_t)(v329)));
        }
        v327->f0xf0a_16 = v328 + 4;
        v327->f0xf00_64 = (uint64_t)v331;
        v330 = v327->f0xf08_16;
        v325 = *(uint32_u *)v290 - 1;
    }
    v332 = local_c38;
    v327->f0xf08_16 = v330 + 1;
    *(uint64_u *)(((char *)(v331)) + ((uint64_t)(uint16_t)v330 << 3)) = v332;
    v326->f0xf6_8 = 1;
    v333 = ((struct s_1421d0cf0_169 *)(*(ptr_u *)(*(uint64_u *)v146 + (v325 << 3))));
    v333->f0xd8_32 = (v333->f0xd8_32 & 0xffffbbff) | 0x400;
    v334 = (struct s_1421d0cf0_170 *)v333->f0xe8_64;
    if (v334 != NULL) {
        v335 = v334->f0x60_64;
        if (v335 != 0) {
            ((fn_t)v335)(((uint64_t)v334 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v334, 104);
    }
    v336 = (struct s_1421d0cf0_170 *)sub_144f97130(104);
    if (v336 != NULL) {
        v336->f0x50_64 = (uint64_t)sub_1421df520;
        v336->f0x58_64 = (uint64_t)sub_145955790;
        v336->f0x60_64 = (uint64_t)sub_140004380;
    }
    v337 = (struct s_1421d0cf0_171 *)local_c48;
    v333->f0xe8_64 = (uint64_t)v336;
    v337->f0x68c_32 = v337->f0x3c_32;
    *(ptr_u *)local_508 = local_b80;
    *(ptr_u *)&local_508[8] = (void *)sub_140831990;
    *(ptr_u *)&local_508[16] = (void *)sub_145955790;
    *(ptr_u *)&local_508[24] = (void *)sub_140004380;
    local_c28 = ((uint64_t)(sub_141c86590(local_508, 0x6aeddd72, 0)));
    v338 = ((struct s_1421d0cf0_172 *)(*(ptr_u *)(v337->f0x40_64 + ((uint64_t)(v337->f0x3c_32 - 1) << 3))));
    v338->f0xd8_32 = (v338->f0xd8_32 & 0xffffbbff) | 0x400;
    v339 = (struct s_1421d0cf0_173 *)v338->f0xe8_64;
    if (v339 != NULL) {
        v340 = v339->f0x60_64;
        if (v340 != 0) {
            ((fn_t)v340)(((uint64_t)v339 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v339, 104);
    }
    v341 = (struct s_1421d0cf0_173 *)sub_144f97130(104);
    if (v341 != NULL) {
        v341->f0x50_64 = (uint64_t)sub_1421df540;
        v341->f0x58_64 = (uint64_t)sub_145955790;
        v341->f0x60_64 = (uint64_t)sub_140004380;
    }
    v338->f0xe8_64 = (uint64_t)v341;
    *(ptr_u *)local_528 = local_b80;
    *(ptr_u *)&local_528[8] = (void *)sub_1421df560;
    *(ptr_u *)&local_528[16] = (void *)sub_140004380;
    *(ptr_u *)&local_528[24] = (void *)sub_140004380;
    v342 = (struct s_141c86590_16 *)sub_141c86590(local_528, 0x449e88c1, 0);
    v343 = *(uint32_u *)v290;
    local_c30 = (uint64_t)v342;
    v344 = v343 - 1;
    v345 = ((struct s_1421d0cf0_174 *)(*(ptr_u *)(*(uint64_u *)v146 + (v344 << 3))));
    v346 = (struct s_1421d0cf0_176 *)sub_144f2e340(((void *)(*(uint64_u *)(v345->f0x80_64 + 32))), v345->f0x88_32);
    v347 = v346->f0xf08_16;
    v348 = (void *)v346->f0xf00_64;
    if (v347 != v346->f0xf0a_16) {
        v349 = v347;
        v350 = v348;
    } else {
        v350 = (void *)sub_144d9c140(8, ((uint64_t)v347 << 3) + 32);
        if (v347 != 0) {
            memcpy(v350, v348, (uint32_t)v347 << 3);
        }
        if (v348 != NULL) {
            sub_144d9c130(((uint64_t)(v348)));
        }
        v351 = (void *)local_c60;
        v346->f0xf0a_16 = v347 + 4;
        v346->f0xf00_64 = (uint64_t)v350;
        v349 = v346->f0xf08_16;
        v344 = *(uint32_u *)v351 - 1;
    }
    v352 = local_c38;
    v346->f0xf08_16 = v349 + 1;
    *(uint64_u *)(((char *)(v350)) + ((uint64_t)(uint16_t)v349 << 3)) = v352;
    v345->f0xf6_8 = 1;
    v353 = ((struct s_1421d0cf0_177 *)(*(ptr_u *)(*(uint64_u *)v146 + (v344 << 3))));
    v354 = (struct s_1421d0cf0_179 *)sub_144f2e340(((void *)(*(uint64_u *)(v353->f0x80_64 + 32))), v353->f0x88_32);
    v355 = v354->f0xf08_16;
    v356 = (void *)v354->f0xf00_64;
    if (__builtin_expect(!!(v355 != v354->f0xf0a_16), 0)) {
        v357 = v355;
        v358 = v356;
        v359 = (void *)local_c60;
    } else {
        v358 = (void *)sub_144d9c140(8, ((uint64_t)v355 << 3) + 32);
        v359 = (void *)local_c60;
        if (v355 != 0) {
            memcpy(v358, v356, (uint32_t)v355 << 3);
        }
        if (v356 != NULL) {
            sub_144d9c130(((uint64_t)(v356)));
        }
        v354->f0xf0a_16 = v355 + 4;
        v354->f0xf00_64 = (uint64_t)v358;
        v357 = v354->f0xf08_16;
        v146 = (void *)local_c58;
        v344 = *(uint32_u *)v359 - 1;
    }
    v360 = local_c28;
    v354->f0xf08_16 = v357 + 1;
    *(uint64_u *)(((char *)(v358)) + ((uint64_t)(uint16_t)v357 << 3)) = v360;
    v353->f0xf6_8 = 1;
    v361 = ((struct s_1421d0cf0_180 *)(*(ptr_u *)(*(uint64_u *)v146 + (v344 << 3))));
    v361->f0xd8_32 = (v361->f0xd8_32 & 0xffffbbff) | 0x400;
    v362 = (struct s_1421d0cf0_181 *)v361->f0xe8_64;
    if (v362 != NULL) {
        v363 = v362->f0x60_64;
        if (v363 != 0) {
            ((fn_t)v363)(((uint64_t)v362 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v362, 104);
    }
    v364 = (struct s_1421d0cf0_181 *)sub_144f97130(104);
    if (v364 != NULL) {
        v364->f0x50_64 = (uint64_t)sub_1421df570;
        v364->f0x58_64 = (uint64_t)sub_145955790;
        v364->f0x60_64 = (uint64_t)sub_140004380;
    }
    v361->f0xe8_64 = (uint64_t)v364;
    *(ptr_u *)local_548 = local_b80;
    *(ptr_u *)&local_548[8] = (void *)sub_1421df5b0;
    *(ptr_u *)&local_548[16] = (void *)sub_140004380;
    *(ptr_u *)&local_548[24] = (void *)sub_140004380;
    v365 = (struct s_141c86590_16 *)sub_141c86590(local_548, 0x99f1a6c9, 0);
    v366 = *(uint32_u *)v359 - 1;
    v367 = ((struct s_1421d0cf0_182 *)(*(ptr_u *)(*(uint64_u *)v146 + (v366 << 3))));
    v368 = (struct s_1421d0cf0_184 *)sub_144f2e340(((void *)(*(uint64_u *)(v367->f0x80_64 + 32))), v367->f0x88_32);
    v369 = v368->f0xf08_16;
    v370 = (void *)v368->f0xf00_64;
    if (v369 != v368->f0xf0a_16) {
        v371 = v369;
        v372 = v370;
    } else {
        v372 = (void *)sub_144d9c140(8, ((uint64_t)v369 << 3) + 32);
        if (v369 != 0) {
            memcpy(v372, v370, (uint32_t)v369 << 3);
        }
        if (v370 != NULL) {
            sub_144d9c130(((uint64_t)(v370)));
        }
        v373 = (void *)local_c60;
        v368->f0xf0a_16 = v369 + 4;
        v368->f0xf00_64 = (uint64_t)v372;
        v371 = v368->f0xf08_16;
        v146 = (void *)local_c58;
        v366 = *(uint32_u *)v373 - 1;
    }
    v374 = local_c38;
    v368->f0xf08_16 = v371 + 1;
    *(uint64_u *)(((char *)(v372)) + ((uint64_t)(uint16_t)v371 << 3)) = v374;
    v367->f0xf6_8 = 1;
    v375 = ((struct s_1421d0cf0_185 *)(*(ptr_u *)(*(uint64_u *)v146 + (v366 << 3))));
    v376 = (struct s_1421d0cf0_187 *)sub_144f2e340(((void *)(*(uint64_u *)(v375->f0x80_64 + 32))), v375->f0x88_32);
    v377 = v376->f0xf08_16;
    v378 = (void *)v376->f0xf00_64;
    if (v377 != v376->f0xf0a_16) {
        v379 = v377;
        v380 = v378;
        v381 = (void *)local_c60;
    } else {
        v380 = (void *)sub_144d9c140(8, ((uint64_t)v377 << 3) + 32);
        if (v377 != 0) {
            memcpy(v380, v378, (uint32_t)v377 << 3);
        }
        if (v378 != NULL) {
            sub_144d9c130(((uint64_t)(v378)));
        }
        v381 = (void *)local_c60;
        v376->f0xf0a_16 = v377 + 4;
        v376->f0xf00_64 = (uint64_t)v380;
        v379 = v376->f0xf08_16;
        v146 = (void *)local_c58;
        v366 = *(uint32_u *)v381 - 1;
    }
    v382 = local_c30;
    v376->f0xf08_16 = v379 + 1;
    *(uint64_u *)(((char *)(v380)) + ((uint64_t)(uint16_t)v379 << 3)) = v382;
    v375->f0xf6_8 = 1;
    v383 = ((struct s_1421d0cf0_188 *)(*(ptr_u *)(*(uint64_u *)v146 + (v366 << 3))));
    v383->f0xd8_32 = (v383->f0xd8_32 & 0xffffbbef) | 0x410;
    v384 = (struct s_1421d0cf0_189 *)v383->f0xe8_64;
    if (v384 != NULL) {
        v385 = v384->f0x60_64;
        if (v385 != 0) {
            ((fn_t)v385)(((uint64_t)v384 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v384, 104);
    }
    v386 = (struct s_1421d0cf0_189 *)sub_144f97130(104);
    if (v386 != NULL) {
        v386->f0x50_64 = (uint64_t)sub_1421df5c0;
        v386->f0x58_64 = (uint64_t)sub_145955790;
        v386->f0x60_64 = (uint64_t)sub_140004380;
    }
    v383->f0xe8_64 = (uint64_t)v386;
    *(ptr_u *)local_568 = local_b80;
    *(ptr_u *)&local_568[8] = (void *)sub_1421df600;
    *(ptr_u *)&local_568[16] = (void *)sub_140004380;
    *(ptr_u *)&local_568[24] = (void *)sub_140004380;
    v387 = (struct s_141c86590_16 *)sub_141c86590(local_568, 0x1b22e7e0, 0);
    v388 = *(uint32_u *)v381;
    local_c18 = (uint64_t)v387;
    v389 = v388 - 1;
    v390 = ((struct s_1421d0cf0_190 *)(*(ptr_u *)(*(uint64_u *)v146 + (v389 << 3))));
    v391 = (struct s_1421d0cf0_192 *)sub_144f2e340(((void *)(*(uint64_u *)(v390->f0x80_64 + 32))), v390->f0x88_32);
    v392 = v391->f0xf08_16;
    v393 = (void *)v391->f0xf00_64;
    if (v392 != v391->f0xf0a_16) {
        v394 = v392;
        v395 = v393;
    } else {
        v395 = (void *)sub_144d9c140(8, ((uint64_t)v392 << 3) + 32);
        if (v392 != 0) {
            memcpy(v395, v393, (uint32_t)v392 << 3);
        }
        if (v393 != NULL) {
            sub_144d9c130(((uint64_t)(v393)));
        }
        v396 = (void *)local_c60;
        v391->f0xf0a_16 = v392 + 4;
        v391->f0xf00_64 = (uint64_t)v395;
        v394 = v391->f0xf08_16;
        v146 = (void *)local_c58;
        v389 = *(uint32_u *)v396 - 1;
    }
    v397 = local_c38;
    v391->f0xf08_16 = v394 + 1;
    *(uint64_u *)(((char *)(v395)) + ((uint64_t)(uint16_t)v394 << 3)) = v397;
    v390->f0xf6_8 = 1;
    v398 = ((struct s_1421d0cf0_193 *)(*(ptr_u *)(*(uint64_u *)v146 + (v389 << 3))));
    v399 = (struct s_1421d0cf0_195 *)sub_144f2e340(((void *)(*(uint64_u *)(v398->f0x80_64 + 32))), v398->f0x88_32);
    v400 = v399->f0xf08_16;
    v401 = (void *)v399->f0xf00_64;
    if (v400 != v399->f0xf0a_16) {
        v402 = v400;
        v403 = v401;
    } else {
        v403 = (void *)sub_144d9c140(8, ((uint64_t)v400 << 3) + 32);
        if (v400 != 0) {
            memcpy(v403, v401, (uint32_t)v400 << 3);
        }
        if (v401 != NULL) {
            sub_144d9c130(((uint64_t)(v401)));
        }
        v404 = (void *)local_c60;
        v399->f0xf0a_16 = v400 + 4;
        v399->f0xf00_64 = (uint64_t)v403;
        v402 = v399->f0xf08_16;
        v146 = (void *)local_c58;
        v389 = *(uint32_u *)v404 - 1;
    }
    v405 = (void *)local_c60;
    v399->f0xf08_16 = v402 + 1;
    *(ptr_u *)(((char *)(v403)) + ((uint64_t)(uint16_t)v402 << 3)) = v365;
    v398->f0xf6_8 = 1;
    v406 = ((struct s_1421d0cf0_196 *)(*(ptr_u *)(*(uint64_u *)v146 + (v389 << 3))));
    v406->f0xd8_32 = (v406->f0xd8_32 & 0xffffbbff) | 0x400;
    v407 = (struct s_1421d0cf0_197 *)v406->f0xe8_64;
    if (v407 != NULL) {
        v408 = v407->f0x60_64;
        if (v408 != 0) {
            ((fn_t)v408)(((uint64_t)v407 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v407, 104);
    }
    v409 = (struct s_1421d0cf0_197 *)sub_144f97130(104);
    if (v409 != NULL) {
        v409->f0x50_64 = (uint64_t)sub_1421df610;
        v409->f0x58_64 = (uint64_t)sub_145955790;
        v409->f0x60_64 = (uint64_t)sub_140004380;
    }
    v406->f0xe8_64 = (uint64_t)v409;
    *(ptr_u *)local_588 = local_b80;
    *(ptr_u *)&local_588[8] = (void *)sub_1421df650;
    *(ptr_u *)&local_588[16] = (void *)sub_140004380;
    *(ptr_u *)&local_588[24] = (void *)sub_140004380;
    v410 = (struct s_141c86590_16 *)sub_141c86590(local_588, 0x1fabeafc, 0);
    v411 = *(uint32_u *)v405;
    local_c10 = (uint64_t)v410;
    v412 = v411 - 1;
    v413 = ((struct s_1421d0cf0_198 *)(*(ptr_u *)(*(uint64_u *)v146 + (v412 << 3))));
    v414 = (struct s_1421d0cf0_200 *)sub_144f2e340(((void *)(*(uint64_u *)(v413->f0x80_64 + 32))), v413->f0x88_32);
    v415 = v414->f0xf08_16;
    v416 = (void *)v414->f0xf00_64;
    if (v415 != v414->f0xf0a_16) {
        v417 = v415;
        v418 = v416;
    } else {
        v418 = (void *)sub_144d9c140(8, ((uint64_t)v415 << 3) + 32);
        if (v415 != 0) {
            memcpy(v418, v416, (uint32_t)v415 << 3);
        }
        v419 = (void *)local_c60;
        if (v416 != NULL) {
            sub_144d9c130(((uint64_t)(v416)));
        }
        v414->f0xf0a_16 = v415 + 4;
        v414->f0xf00_64 = (uint64_t)v418;
        v417 = v414->f0xf08_16;
        v146 = (void *)local_c58;
        v412 = *(uint32_u *)v419 - 1;
    }
    v420 = local_c08;
    v414->f0xf08_16 = v417 + 1;
    *(uint64_u *)(((char *)(v418)) + ((uint64_t)(uint16_t)v417 << 3)) = v420;
    v413->f0xf6_8 = 1;
    v421 = ((struct s_1421d0cf0_201 *)(*(ptr_u *)(*(uint64_u *)v146 + (v412 << 3))));
    v422 = (struct s_1421d0cf0_203 *)sub_144f2e340(((void *)(*(uint64_u *)(v421->f0x80_64 + 32))), v421->f0x88_32);
    v423 = v422->f0xf08_16;
    v424 = (void *)v422->f0xf00_64;
    if (v423 != v422->f0xf0a_16) {
        v425 = v423;
        v426 = v424;
    } else {
        v426 = (void *)sub_144d9c140(8, ((uint64_t)v423 << 3) + 32);
        if (v423 != 0) {
            memcpy(v426, v424, (uint32_t)v423 << 3);
        }
        v427 = (void *)local_c60;
        if (v424 != NULL) {
            sub_144d9c130(((uint64_t)(v424)));
        }
        v422->f0xf0a_16 = v423 + 4;
        v422->f0xf00_64 = (uint64_t)v426;
        v425 = v422->f0xf08_16;
        v146 = (void *)local_c58;
        v412 = *(uint32_u *)v427 - 1;
    }
    v428 = local_c28;
    v422->f0xf08_16 = v425 + 1;
    *(uint64_u *)(((char *)(v426)) + ((uint64_t)(uint16_t)v425 << 3)) = v428;
    v421->f0xf6_8 = 1;
    v429 = ((struct s_1421d0cf0_204 *)(*(ptr_u *)(*(uint64_u *)v146 + (v412 << 3))));
    v430 = (struct s_1421d0cf0_206 *)sub_144f2e340(((void *)(*(uint64_u *)(v429->f0x80_64 + 32))), v429->f0x88_32);
    v431 = v430->f0xf08_16;
    v432 = (void *)v430->f0xf00_64;
    if (v431 != v430->f0xf0a_16) {
        v433 = v431;
        v434 = v432;
    } else {
        v434 = (void *)sub_144d9c140(8, ((uint64_t)v431 << 3) + 32);
        if (v431 != 0) {
            memcpy(v434, v432, (uint32_t)v431 << 3);
        }
        v435 = (void *)local_c60;
        if (v432 != NULL) {
            sub_144d9c130(((uint64_t)(v432)));
        }
        v430->f0xf0a_16 = v431 + 4;
        v430->f0xf00_64 = (uint64_t)v434;
        v433 = v430->f0xf08_16;
        v146 = (void *)local_c58;
        v412 = *(uint32_u *)v435 - 1;
    }
    v436 = local_c30;
    v430->f0xf08_16 = v433 + 1;
    *(uint64_u *)(((char *)(v434)) + ((uint64_t)(uint16_t)v433 << 3)) = v436;
    v429->f0xf6_8 = 1;
    v437 = ((struct s_1421d0cf0_207 *)(*(ptr_u *)(*(uint64_u *)v146 + (v412 << 3))));
    v438 = (struct s_1421d0cf0_209 *)sub_144f2e340(((void *)(*(uint64_u *)(v437->f0x80_64 + 32))), v437->f0x88_32);
    v439 = v438->f0xf08_16;
    v440 = (void *)v438->f0xf00_64;
    if (v439 != v438->f0xf0a_16) {
        v441 = v439;
        v442 = v440;
    } else {
        v442 = (void *)sub_144d9c140(8, ((uint64_t)v439 << 3) + 32);
        if (v439 != 0) {
            memcpy(v442, v440, (uint32_t)v439 << 3);
        }
        v443 = (void *)local_c60;
        if (v440 != NULL) {
            sub_144d9c130(((uint64_t)(v440)));
        }
        v438->f0xf0a_16 = v439 + 4;
        v438->f0xf00_64 = (uint64_t)v442;
        v441 = v438->f0xf08_16;
        v146 = (void *)local_c58;
        v412 = *(uint32_u *)v443 - 1;
    }
    v438->f0xf08_16 = v441 + 1;
    *(ptr_u *)(((char *)(v442)) + ((uint64_t)(uint16_t)v441 << 3)) = v365;
    v437->f0xf6_8 = 1;
    v444 = ((struct s_1421d0cf0_210 *)(*(ptr_u *)(*(uint64_u *)v146 + (v412 << 3))));
    v445 = (struct s_1421d0cf0_212 *)sub_144f2e340(((void *)(*(uint64_u *)(v444->f0x80_64 + 32))), v444->f0x88_32);
    v446 = v445->f0xf08_16;
    v447 = (void *)v445->f0xf00_64;
    if (v446 != v445->f0xf0a_16) {
        v448 = v446;
        v449 = local_c18;
        v450 = v447;
        v451 = (void *)local_c60;
    } else {
        v450 = (void *)sub_144d9c140(8, ((uint64_t)v446 << 3) + 32);
        v449 = local_c18;
        if (v446 != 0) {
            memcpy(v450, v447, (uint32_t)v446 << 3);
        }
        if (v447 != NULL) {
            sub_144d9c130(((uint64_t)(v447)));
        }
        v445->f0xf0a_16 = v446 + 4;
        v445->f0xf00_64 = (uint64_t)v450;
        v448 = v445->f0xf08_16;
        v451 = (void *)local_c60;
        v146 = (void *)local_c58;
    }
    v445->f0xf08_16 = v448 + 1;
    *(uint64_u *)(((char *)(v450)) + ((uint64_t)(uint16_t)v448 << 3)) = v449;
    v444->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    v452 = ((struct s_1421d0cf0_213 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v451 - 1) << 3))));
    v452->f0xd8_32 = (v452->f0xd8_32 & 0xffffbbff) | 0x400;
    v453 = (struct s_1421d0cf0_214 *)v452->f0xe8_64;
    if (v453 != NULL) {
        v454 = v453->f0x60_64;
        if (v454 != 0) {
            ((fn_t)v454)(((uint64_t)v453 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v453, 104);
    }
    v455 = (struct s_1421d0cf0_214 *)sub_144f97130(104);
    if (v455 != NULL) {
        v455->f0x50_64 = (uint64_t)sub_1421df510;
        v455->f0x58_64 = (uint64_t)sub_145955790;
        v455->f0x60_64 = (uint64_t)sub_140004380;
    }
    v452->f0xe8_64 = (uint64_t)v455;
    *(ptr_u *)local_5a8 = local_b80;
    *(ptr_u *)&local_5a8[8] = (void *)sub_1421df660;
    *(ptr_u *)&local_5a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5a8[24] = (void *)sub_140004380;
    local_c30 = ((uint64_t)(sub_141c86590(local_5a8, 0x3f1f8af5, 0)));
    v456 = ((struct s_1421d0cf0_215 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v451 - 1) << 3))));
    v457 = (struct s_1421d0cf0_217 *)sub_144f2e340(((void *)(*(uint64_u *)(v456->f0x80_64 + 32))), v456->f0x88_32);
    v458 = v457->f0xf08_16;
    v459 = (void *)v457->f0xf00_64;
    if (v458 != v457->f0xf0a_16) {
        v460 = v458;
        v461 = v459;
    } else {
        v461 = (void *)sub_144d9c140(8, ((uint64_t)v458 << 3) + 32);
        if (v458 != 0) {
            memcpy(v461, v459, (uint32_t)v458 << 3);
        }
        if (v459 != NULL) {
            sub_144d9c130(((uint64_t)(v459)));
        }
        v457->f0xf0a_16 = v458 + 4;
        v457->f0xf00_64 = (uint64_t)v461;
        v460 = v457->f0xf08_16;
        v451 = (void *)local_c60;
        v146 = (void *)local_c58;
    }
    v462 = local_c10;
    v457->f0xf08_16 = v460 + 1;
    *(uint64_u *)(((char *)(v461)) + ((uint64_t)(uint16_t)v460 << 3)) = v462;
    v456->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    v463 = (struct s_1421d0cf0_218 *)local_c48;
    v464 = *(uint64_u *)(v463->f0x40_64 + ((uint64_t)(v463->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v464 = *(uint32_u *)v464 | 0x400;
    sub_145d262a0();
    local_a30 = 0;
    sub_143b75520(((uint64_t)(&local_a30)));
    v465 = (struct s_1421d0cf0_220 *)sub_1421c25a0(v463, 0, 0x4ab27008);
    v465->f0xd8_8 = v465->f0xd8_8 | 0x10;
    v466 = local_a30;
    v467 = v466 == 0;
    if (!v467) {
        v468 = ((struct s_1421d0cf0_221 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v451 - 1) << 3))));
        v469 = (struct s_1421d0cf0_223 *)sub_144f2e340(((void *)(*(uint64_u *)(v468->f0x80_64 + 32))), v468->f0x88_32);
        v470 = v469->f0xf08_16;
        v471 = (void *)v469->f0xf00_64;
        if (v470 != v469->f0xf0a_16) {
            v472 = v470;
            v473 = v471;
        } else {
            v473 = (void *)sub_144d9c140(8, ((uint64_t)v470 << 3) + 32);
            if (v470 != 0) {
                memcpy(v473, v471, (uint32_t)v470 << 3);
            }
            if (v471 != NULL) {
                sub_144d9c130(((uint64_t)(v471)));
            }
            v469->f0xf0a_16 = v470 + 4;
            v469->f0xf00_64 = (uint64_t)v473;
            v472 = v469->f0xf08_16;
            v451 = (void *)local_c60;
        }
        v469->f0xf08_16 = v472 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v473)) + ((uint64_t)(uint16_t)v472 << 3)) = v466;
        v468->f0xf6_8 = 1;
    }
    *(ptr_u *)local_5c8 = local_b80;
    *(ptr_u *)&local_5c8[8] = (void *)sub_1421df6d0;
    *(ptr_u *)&local_5c8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5c8[24] = (void *)sub_140004380;
    sub_141c86590(local_5c8, 0xa2d5ef6, 0);
    v474 = ((struct s_1421d0cf0_224 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v451 - 1) << 3))));
    v474->f0xd8_32 = v474->f0xd8_32 | 0x400;
    v475 = (struct s_1421d0cf0_225 *)v474->f0xe8_64;
    if (v475 != NULL) {
        v476 = v475->f0x60_64;
        if (v476 != 0) {
            ((fn_t)v476)(((uint64_t)v475 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v475, 104);
    }
    v477 = (struct s_1421d0cf0_225 *)sub_144f97130(104);
    if (v477 != NULL) {
        v477->f0x50_64 = (uint64_t)sub_1421df6e0;
        v477->f0x58_64 = (uint64_t)sub_140004380;
        v477->f0x60_64 = (uint64_t)sub_140004380;
    }
    v478 = local_c38;
    v474->f0xe8_64 = (uint64_t)v477;
    *(uint128_u *)&local_a50[8] = 0;
    *(uint64_u *)&local_a50[24] = 0;
    *(uint64_u *)local_a50 = v478;
    sub_145da08f0(((struct s_145da08f0_0 *)(local_a50)));
    sub_1421df700(((struct s_14179e3c0_0 *)(sub_145c8e640(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(176);
    sub_1412ec180(176, 1, 0);
    v479 = (struct s_1421d0cf0_226 *)local_c48;
    v480 = (uint64_t)(v479->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(v479->f0x440_64 + 64) = *(uint64_u *)(v479->f0x2b0_64 + v480);
    v481 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v479->f0x2b0_64 + v480)));
    v482 = ((char *)((void *)v481)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v482)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v481->f0x160_64)), ((struct class_1461fd800 *)(v482)));
    v481->f0x197_8 = 1;
    v481->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v479->f0x2b0_64 + ((uint64_t)(v479->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v483 = ((struct s_1421d0cf0_230 *)(*(ptr_u *)(v479->f0x40_64 + ((uint64_t)(v479->f0x3c_32 - 1) << 3))));
    v483->f0xd8_32 = v483->f0xd8_32 | 0x400;
    if (!v467) {
        v484 = (struct s_1421d0cf0_232 *)sub_144f2e340(((void *)(*(uint64_u *)(v483->f0x80_64 + 32))), v483->f0x88_32);
        v485 = v484->f0xf08_16;
        v486 = (void *)v484->f0xf00_64;
        if (v485 != v484->f0xf0a_16) {
            v487 = v485;
            v488 = v486;
        } else {
            v488 = (void *)sub_144d9c140(8, ((uint64_t)v485 << 3) + 32);
            if (v485 != 0) {
                memcpy(v488, v486, (uint32_t)v485 << 3);
            }
            if (v486 != NULL) {
                sub_144d9c130(((uint64_t)(v486)));
            }
            v484->f0xf0a_16 = v485 + 4;
            v484->f0xf00_64 = (uint64_t)v488;
            v487 = v484->f0xf08_16;
            v146 = (void *)local_c58;
        }
        v484->f0xf08_16 = v487 + 1;
        *(uint64_u *)(((char *)(v488)) + ((uint64_t)(uint16_t)v487 << 3)) = v466;
        v483->f0xf6_8 = 1;
    }
    v489 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v490 = v489->f0x4_32;
    if ((int32_t)v490 < 22) {
        if (v490 <= 29 && v489->f0x0_32 <= 29) {
            sub_145761eb0(v489, 30);
        }
        v489->f0x4_32 = 30;
        v491 = v490;
        do {
            *(uint64_u *)(v489->f0x8_64 + ((uint64_t)v491 << 3)) = 0;
            v491 = v491 + 1;
        } while (v491 != 30);
    }
    v492 = v489->f0x8_64 + 168;
    v493 = ((struct s_141dbfb10_33 *)(*(ptr_u *)v492));
    if (v493 == NULL) {
        v494 = (struct s_1421d0cf0_235 *)sub_144f97130(48);
        if (v494 != NULL) {
            v494->f0x0_64 = 0;
            v494->f0x8_32 = 0;
            *(v256_u *)&v494->f0x10_64 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v492 = v494;
        v493 = ((struct s_141dbfb10_33 *)(*(ptr_u *)(v489->f0x8_64 + 168)));
    }
    v495 = (struct s_1421d0cf0_236 *)v493->f0x10_64;
    if (v495 == NULL) {
        v495 = (struct s_1421d0cf0_236 *)sub_144f97130(32);
        if (v495 != NULL) {
            v496 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
            v495->f0x0_64 = 0;
            v495->f0x8_32 = 0;
            *(uint128_u *)&v495->f0x10_64 = 0;
            if (v496 != NULL) {
                v497 = v496->f0xc_32;
                v495->f0x1c_32 = v497;
                v498 = v497 + 31;
                v499 = (int32_t)v498 >> 5;
                v495->f0x18_32 = v499;
                if (v498 >= 32) {
                    v500 = (uint64_t)v499 << 2;
                    v501 = (void *)sub_144f97130(v500);
                    v495->f0x10_64 = (uint64_t)v501;
                    if (v499 != 1) {
                        memset(v501, 0, v500);
                    } else {
                        *(uint32_u *)v501 = 0;
                    }
                }
            }
        }
        v493->f0x10_64 = (uint64_t)v495;
    }
    sub_1421df710(v495);
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v502 = (struct s_1421d0cf0_237 *)local_c48;
    v503 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v502->f0x2b0_64 + ((uint64_t)(v502->f0x2ac_32 - 1) << 3))));
    v504 = ((char *)((void *)v503)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v504)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v503->f0x160_64)), ((struct class_1461fd800 *)(v504)));
    v503->f0x197_8 = 1;
    v503->f0x195_8 = 0;
    v505 = (uint64_t)(v502->f0x2ac_32 - 1) << 3;
    v506 = ((struct s_140c99400_33 *)(*(ptr_u *)(v502->f0x2b0_64 + v505)));
    v506->f0x196_8 = 1;
    *(ptr_u *)(v502->f0x440_64 + 216) = v506;
    v507 = *(uint64_u *)(v502->f0x40_64 + ((uint64_t)(v502->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v507 = *(uint32_u *)v507 | 0x400;
    v508 = ((struct s_145c8e6b0_0 *)(*(ptr_u *)(v502->f0x2b0_64 + v505)));
    *(ptr_u *)local_5e8 = local_b80;
    *(ptr_u *)&local_5e8[8] = (void *)sub_1421df720;
    *(ptr_u *)&local_5e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5e8[24] = (void *)sub_140004380;
    sub_145c8e6b0(v508, ((struct s_1400548c0_2 *)(local_5e8)));
    v509 = ((struct s_145c8e780_0 *)(*(ptr_u *)(v502->f0x2b0_64 + ((uint64_t)(v502->f0x2ac_32 - 1) << 3))));
    *(ptr_u *)local_608 = local_b80;
    *(ptr_u *)&local_608[8] = (void *)sub_1421df730;
    *(ptr_u *)&local_608[16] = (void *)sub_140004380;
    *(ptr_u *)&local_608[24] = (void *)sub_140004380;
    sub_145c8e780(v509, ((struct s_1400548c0_2 *)(local_608)));
    *(uint8_t *)(*(uint64_u *)(v502->f0x40_64 + ((uint64_t)(v502->f0x3c_32 - 1) << 3)) + 244) = 0;
    sub_141794930(3);
    v510 = (struct s_1421d0cf0_243 *)a6;
    *(uint32_u *)&local_b80[80] = 3;
    v511 = local_bf8;
    v512 = *(uint128_u *)&local_a50[8];
    *(uint64_u *)local_b80 = v510->f0x20_64;
    *(uint64_u *)&local_b80[8] = v511;
    v513 = local_c30;
    *(v256_u *)&local_b80[16] = *(v256_u *)(((char *)((void *)v510)) + 40);
    *(uint128_u *)&local_b80[48] = v512;
    *(uint64_u *)&local_b80[64] = v513;
    v514 = (struct s_1421d0cf0_244 *)local_c40;
    *(uint64_u *)&local_b80[72] = v510->f0x48_64;
    *(uint32_u *)&local_b80[84] = 0;
    v515 = v514->f0x4_32;
    if (v515 != 0) {
        v516 = (void *)local_c40;
        *(uint32_u *)&local_b80[80] = v515 > 3 ? v515 : 3;
        memcpy(local_b28, ((char *)(v516)) + 8, (uint64_t)v515 << 3);
        *(uint32_u *)&local_b80[84] = v515;
    }
    v517 = (struct s_1421d0cf0_245 *)a6;
    v518 = *(v256_u *)(((char *)((void *)v517)) + 128);
    v519 = local_c00;
    v520 = (struct s_1421d0cf0_246 *)local_c50;
    v521 = zext256_64(v517->f0x90_64);
    *(v256_u *)&local_b28[24] = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v518, v518, 0, 0, 1, 3), zext256_64(v517->f0x58_64), 8, 9, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v521, v521, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(ptr_u *)&local_b28[56] = v465;
    v522 = (struct s_1421d0cf0_247 *)local_c48;
    *(uint64_u *)&local_b28[64] = v517->f0x68_64;
    *(uint64_u *)&local_b28[72] = v519;
    *(uint128_u *)&local_b28[80] = *(uint128_u *)(((char *)((void *)v517)) + 152);
    sub_1421df740(v522, ((uint64_t)(local_b80)), v520);
    v523 = (struct s_145a7dcb0_2 *)a5;
    *(uint32_u *)local_88 = 8;
    v524 = zext256_64(v520->f0x28_64);
    v525 = v_shuffle32x8(v_shuffle64x4(v524, v524, 0, 0, 0, 0), *(v256_u *)&v520->f0x10_64, 8, 9, 10, 11, 4, 5, 14, 15);
    *(uint32_u *)&local_88[4] = 4;
    v526 = zext256_64(v520->f0x38_64);
    *(v256_u *)&local_88[8] = v_shuffle32x8(v525, v_shuffle64x4(v526, v526, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    sub_145a7dcb0(v522, ((struct s_140001550_33 *)(local_88)), v523);
    *(ptr_u *)local_628 = local_a98;
    *(ptr_u *)&local_628[8] = (void *)sub_140e441d0;
    *(ptr_u *)&local_628[16] = (void *)sub_145955790;
    *(ptr_u *)&local_628[24] = (void *)sub_140004380;
    v527 = (struct s_141c86590_16 *)sub_141c86590(local_628, 0xf814fe76, 0);
    v528 = v520->f0x10_64;
    v529 = v522->f0x3c_32;
    local_c28 = (uint64_t)v527;
    if (v528 == 0) {
        v530 = v529;
    } else {
        v531 = ((struct s_1421d0cf0_248 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v529 - 1) << 3))));
        v532 = (struct s_1421d0cf0_250 *)sub_144f2e340(((void *)(*(uint64_u *)(v531->f0x80_64 + 32))), v531->f0x88_32);
        v533 = v532->f0xf08_16;
        v534 = (void *)v532->f0xf00_64;
        if (v533 != v532->f0xf0a_16) {
            v535 = v533;
            v536 = v534;
            v530 = v529;
        } else {
            v536 = (void *)sub_144d9c140(8, ((uint64_t)v533 << 3) + 32);
            if (v533 != 0) {
                memcpy(v536, v534, (uint32_t)v533 << 3);
            }
            if (v534 != NULL) {
                sub_144d9c130(((uint64_t)(v534)));
            }
            v537 = (void *)local_c60;
            v532->f0xf0a_16 = v533 + 4;
            v532->f0xf00_64 = (uint64_t)v536;
            v535 = v532->f0xf08_16;
            v530 = *(uint32_u *)v537;
        }
        v532->f0xf08_16 = v535 + 1;
        *(uint64_u *)(((char *)(v536)) + ((uint64_t)(uint16_t)v535 << 3)) = v528;
        v531->f0xf6_8 = 1;
    }
    v538 = *(uint64_u *)(local_c50 + 24);
    if (v538 != 0) {
        v539 = ((struct s_1421d0cf0_252 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(uint32_t)(v530 - 1) << 3))));
        v540 = (struct s_1421d0cf0_254 *)sub_144f2e340(((void *)(*(uint64_u *)(v539->f0x80_64 + 32))), v539->f0x88_32);
        v541 = v540->f0xf08_16;
        v542 = (void *)v540->f0xf00_64;
        if (v541 != v540->f0xf0a_16) {
            v543 = v541;
            v544 = v542;
        } else {
            v544 = (void *)sub_144d9c140(8, ((uint64_t)v541 << 3) + 32);
            if (v541 != 0) {
                memcpy(v544, v542, (uint32_t)v541 << 3);
            }
            if (v542 != NULL) {
                sub_144d9c130(((uint64_t)(v542)));
            }
            v545 = (void *)local_c60;
            v540->f0xf0a_16 = v541 + 4;
            v540->f0xf00_64 = (uint64_t)v544;
            v543 = v540->f0xf08_16;
            v530 = *(uint32_u *)v545;
        }
        v540->f0xf08_16 = v543 + 1;
        *(uint64_u *)(((char *)(v544)) + ((uint64_t)(uint16_t)v543 << 3)) = v538;
        v539->f0xf6_8 = 1;
    }
    v546 = *(uint64_u *)(local_c50 + 40);
    if (v546 != 0) {
        v547 = ((struct s_1421d0cf0_256 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(uint32_t)(v530 - 1) << 3))));
        v548 = (struct s_1421d0cf0_258 *)sub_144f2e340(((void *)(*(uint64_u *)(v547->f0x80_64 + 32))), v547->f0x88_32);
        v549 = v548->f0xf08_16;
        v550 = (void *)v548->f0xf00_64;
        if (v549 != v548->f0xf0a_16) {
            v551 = v549;
            v552 = v550;
        } else {
            v552 = (void *)sub_144d9c140(8, ((uint64_t)v549 << 3) + 32);
            if (v549 != 0) {
                memcpy(v552, v550, (uint32_t)v549 << 3);
            }
            if (v550 != NULL) {
                sub_144d9c130(((uint64_t)(v550)));
            }
            v553 = (void *)local_c60;
            v548->f0xf0a_16 = v549 + 4;
            v548->f0xf00_64 = (uint64_t)v552;
            v551 = v548->f0xf08_16;
            v530 = *(uint32_u *)v553;
        }
        v548->f0xf08_16 = v551 + 1;
        *(uint64_u *)(((char *)(v552)) + ((uint64_t)(uint16_t)v551 << 3)) = v546;
        v547->f0xf6_8 = 1;
    }
    v554 = *(uint64_u *)(local_c50 + 56);
    if (v554 != 0) {
        v555 = ((struct s_1421d0cf0_260 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(uint32_t)(v530 - 1) << 3))));
        v556 = (struct s_1421d0cf0_262 *)sub_144f2e340(((void *)(*(uint64_u *)(v555->f0x80_64 + 32))), v555->f0x88_32);
        v557 = v556->f0xf08_16;
        v558 = (void *)v556->f0xf00_64;
        if (v557 != v556->f0xf0a_16) {
            v559 = v557;
            v560 = v558;
        } else {
            v560 = (void *)sub_144d9c140(8, ((uint64_t)v557 << 3) + 32);
            if (v557 != 0) {
                memcpy(v560, v558, (uint32_t)v557 << 3);
            }
            if (v558 != NULL) {
                sub_144d9c130(((uint64_t)(v558)));
            }
            v561 = (void *)local_c60;
            v556->f0xf0a_16 = v557 + 4;
            v556->f0xf00_64 = (uint64_t)v560;
            v559 = v556->f0xf08_16;
            v530 = *(uint32_u *)v561;
        }
        v556->f0xf08_16 = v559 + 1;
        *(uint64_u *)(((char *)(v560)) + ((uint64_t)(uint16_t)v559 << 3)) = v554;
        v555->f0xf6_8 = 1;
    }
    v562 = (void *)local_c60;
    v563 = ((struct s_1421d0cf0_263 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)((uint32_t)v530 - 1) << 3))));
    v563->f0xd8_32 = v563->f0xd8_32 | 0x400;
    v564 = (struct s_1421d0cf0_264 *)v563->f0xe8_64;
    if (v564 != NULL) {
        v565 = v564->f0x60_64;
        if (v565 != 0) {
            ((fn_t)v565)(((uint64_t)v564 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v564, 104);
    }
    v566 = (struct s_1421d0cf0_264 *)sub_144f97130(104);
    if (v566 != NULL) {
        v566->f0x50_64 = (uint64_t)sub_1421e5150;
        v566->f0x58_64 = (uint64_t)sub_140004380;
        v566->f0x60_64 = (uint64_t)sub_140004380;
    }
    v563->f0xe8_64 = (uint64_t)v566;
    *(ptr_u *)local_648 = local_a98;
    *(ptr_u *)&local_648[8] = (void *)sub_1400b0580;
    *(ptr_u *)&local_648[16] = (void *)sub_145955790;
    *(ptr_u *)&local_648[24] = (void *)sub_140004380;
    sub_141c86590(local_648, 0x2f1d78bb, 0);
    v567 = *(uint32_u *)v562;
    v568 = *(uint64_u *)(local_c50 + 8);
    if (v568 == 0) {
        v569 = v567;
    } else {
        v570 = ((struct s_1421d0cf0_266 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v567 - 1) << 3))));
        v571 = (struct s_1421d0cf0_268 *)sub_144f2e340(((void *)(*(uint64_u *)(v570->f0x80_64 + 32))), v570->f0x88_32);
        v572 = v571->f0xf08_16;
        v573 = (void *)v571->f0xf00_64;
        if (v572 != v571->f0xf0a_16) {
            v574 = v572;
            v575 = v573;
            v569 = v567;
        } else {
            v575 = (void *)sub_144d9c140(8, ((uint64_t)v572 << 3) + 32);
            if (v572 != 0) {
                memcpy(v575, v573, (uint32_t)v572 << 3);
            }
            if (v573 != NULL) {
                sub_144d9c130(((uint64_t)(v573)));
            }
            v571->f0xf0a_16 = v572 + 4;
            v571->f0xf00_64 = (uint64_t)v575;
            v574 = v571->f0xf08_16;
            v146 = (void *)local_c58;
            v569 = *(uint32_u *)v562;
        }
        v571->f0xf08_16 = v574 + 1;
        *(uint64_u *)(((char *)(v575)) + ((uint64_t)(uint16_t)v574 << 3)) = v568;
        v570->f0xf6_8 = 1;
    }
    v576 = *(uint64_u *)(local_c50 + 88);
    if (v576 != 0) {
        v577 = ((struct s_1421d0cf0_270 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(uint32_t)(v569 - 1) << 3))));
        v578 = (struct s_1421d0cf0_272 *)sub_144f2e340(((void *)(*(uint64_u *)(v577->f0x80_64 + 32))), v577->f0x88_32);
        v579 = v578->f0xf08_16;
        v580 = (void *)v578->f0xf00_64;
        if (v579 != v578->f0xf0a_16) {
            v581 = v579;
            v582 = v580;
        } else {
            v582 = (void *)sub_144d9c140(8, ((uint64_t)v579 << 3) + 32);
            if (v579 != 0) {
                memcpy(v582, v580, (uint32_t)v579 << 3);
            }
            if (v580 != NULL) {
                sub_144d9c130(((uint64_t)(v580)));
            }
            v578->f0xf0a_16 = v579 + 4;
            v578->f0xf00_64 = (uint64_t)v582;
            v581 = v578->f0xf08_16;
            v569 = *(uint32_u *)v562;
            v146 = (void *)local_c58;
        }
        v578->f0xf08_16 = v581 + 1;
        *(uint64_u *)(((char *)(v582)) + ((uint64_t)(uint16_t)v581 << 3)) = v576;
        v577->f0xf6_8 = 1;
    }
    v583 = (struct s_1421d0cf0_273 *)local_c48;
    *(uint64_u *)&local_be8[96] = v569;
    v584 = *(uint64_u *)(v583->f0x40_64 + ((uint64_t)(uint32_t)(v569 - 1) << 3)) + 216;
    *(uint32_u *)v584 = *(uint32_u *)v584 | 0x4000;
    *(ptr_u *)local_a98 = v583;
    *(ptr_u *)local_668 = local_a98;
    *(ptr_u *)&local_668[8] = (void *)sub_1421e5160;
    *(ptr_u *)&local_668[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_668[24] = (void *)sub_140004380;
    v585 = (struct s_141c86590_16 *)sub_141c86590(local_668, 0x9a7ef091, 0);
    v586 = (struct s_1421d0cf0_275 *)a6;
    v587 = v583->f0x3c_32;
    *(ptr_u *)&local_be8[64] = v585;
    v588 = v586->f0x18_64;
    if (v588 == 0) {
        v589 = v587;
    } else {
        v590 = ((struct s_1421d0cf0_276 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v587 - 1) << 3))));
        v591 = (struct s_1421d0cf0_278 *)sub_144f2e340(((void *)(*(uint64_u *)(v590->f0x80_64 + 32))), v590->f0x88_32);
        v592 = v591->f0xf08_16;
        v593 = (void *)v591->f0xf00_64;
        if (v592 != v591->f0xf0a_16) {
            v594 = v592;
            v595 = v593;
            v589 = v587;
        } else {
            v595 = (void *)sub_144d9c140(8, ((uint64_t)v592 << 3) + 32);
            if (v592 != 0) {
                memcpy(v595, v593, (uint32_t)v592 << 3);
            }
            if (v593 != NULL) {
                sub_144d9c130(((uint64_t)(v593)));
            }
            v596 = (void *)local_c60;
            v591->f0xf0a_16 = v592 + 4;
            v591->f0xf00_64 = (uint64_t)v595;
            v594 = v591->f0xf08_16;
            v589 = *(uint32_u *)v596;
        }
        v591->f0xf08_16 = v594 + 1;
        v562 = (void *)local_c60;
        *(uint64_u *)(((char *)(v595)) + ((uint64_t)(uint16_t)v594 << 3)) = v588;
        v590->f0xf6_8 = 1;
    }
    v597 = (struct s_1421d0cf0_279 *)local_c48;
    v598 = *(uint64_u *)(v597->f0x40_64 + ((uint64_t)(uint32_t)(v589 - 1) << 3)) + 216;
    *(uint32_u *)v598 = *(uint32_u *)v598 | 0x2000000;
    v597->f0x5d0_32 = v589;
    sub_1421e5180(((struct s_14179e3c0_0 *)(sub_145c8e850(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(238);
    sub_1412ec180(238, 1, 0);
    v599 = (void *)v597->f0x2b0_64;
    *(uint64_u *)&local_be8[56] = *(uint64_u *)(v597->f0x40_64 + ((uint64_t)(v597->f0x3c_32 - 1) << 3));
    v600 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v599)) + ((uint64_t)(v597->f0x2ac_32 - 1) << 3))));
    v601 = ((char *)((void *)v600)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v601)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v600->f0x160_64)), ((struct class_1461fd800 *)(v601)));
    v600->f0x197_8 = 1;
    v600->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v597->f0x2b0_64 + ((uint64_t)(v597->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v602 = ((struct s_1421d0cf0_283 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v602->f0x440_64 + 248) = *(uint64_u *)(v602->f0x2b0_64 + ((uint64_t)(v602->f0x2ac_32 - 1) << 3));
    v603 = *(uint64_u *)(local_c50 + 16);
    if (v603 != 0) {
        v604 = ((struct s_1421d0cf0_286 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v605 = (struct s_1421d0cf0_288 *)sub_144f2e340(((void *)(*(uint64_u *)(v604->f0x80_64 + 32))), v604->f0x88_32);
        v606 = v605->f0xf08_16;
        v607 = (void *)v605->f0xf00_64;
        if (v606 != v605->f0xf0a_16) {
            v608 = v606;
            v609 = v607;
        } else {
            v609 = (void *)sub_144d9c140(8, ((uint64_t)v606 << 3) + 32);
            if (v606 != 0) {
                memcpy(v609, v607, (uint32_t)v606 << 3);
            }
            if (v607 != NULL) {
                sub_144d9c130(((uint64_t)(v607)));
            }
            v605->f0xf0a_16 = v606 + 4;
            v605->f0xf00_64 = (uint64_t)v609;
            v608 = v605->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v605->f0xf08_16 = v608 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v609)) + ((uint64_t)(uint16_t)v608 << 3)) = v603;
        v604->f0xf6_8 = 1;
    }
    v610 = *(uint64_u *)(local_c50 + 72);
    if (v610 != 0) {
        v611 = ((struct s_1421d0cf0_290 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v612 = (struct s_1421d0cf0_292 *)sub_144f2e340(((void *)(*(uint64_u *)(v611->f0x80_64 + 32))), v611->f0x88_32);
        v613 = v612->f0xf08_16;
        v614 = (void *)v612->f0xf00_64;
        if (v613 != v612->f0xf0a_16) {
            v615 = v613;
            v616 = v614;
        } else {
            v616 = (void *)sub_144d9c140(8, ((uint64_t)v613 << 3) + 32);
            if (v613 != 0) {
                memcpy(v616, v614, (uint32_t)v613 << 3);
            }
            if (v614 != NULL) {
                sub_144d9c130(((uint64_t)(v614)));
            }
            v612->f0xf0a_16 = v613 + 4;
            v612->f0xf00_64 = (uint64_t)v616;
            v615 = v612->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v612->f0xf08_16 = v615 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v616)) + ((uint64_t)(uint16_t)v615 << 3)) = v610;
        v611->f0xf6_8 = 1;
    }
    sub_1421e5190(((struct s_14179e3c0_0 *)(sub_145c8e850(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(238);
    sub_1412ec180(238, 1, 0);
    v617 = (struct s_1421d0cf0_293 *)local_c48;
    v618 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v617->f0x2b0_64 + ((uint64_t)(v617->f0x2ac_32 - 1) << 3))));
    v619 = ((char *)((void *)v618)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v619)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v618->f0x160_64)), ((struct class_1461fd800 *)(v619)));
    v618->f0x197_8 = 1;
    v618->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v617->f0x2b0_64 + ((uint64_t)(v617->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v620 = ((struct s_1421d0cf0_296 *)(*(ptr_u *)&g_1499aad40));
    v621 = *(uint64_u *)&local_be8[56];
    *(uint64_u *)(v620->f0x440_64 + 224) = *(uint64_u *)(v620->f0x2b0_64 + ((uint64_t)(v620->f0x2ac_32 - 1) << 3));
    v622 = v617->f0x3c_32;
    if (v621 == 0) {
        v623 = v622;
    } else {
        v624 = ((struct s_1421d0cf0_298 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v622 - 1) << 3))));
        v625 = (struct s_1421d0cf0_300 *)sub_144f2e340(((void *)(*(uint64_u *)(v624->f0x80_64 + 32))), v624->f0x88_32);
        v626 = v625->f0xf08_16;
        v627 = (void *)v625->f0xf00_64;
        if (v626 != v625->f0xf0a_16) {
            v628 = v626;
            v629 = v627;
            v623 = v622;
        } else {
            v629 = (void *)sub_144d9c140(8, ((uint64_t)v626 << 3) + 32);
            if (v626 != 0) {
                memcpy(v629, v627, (uint32_t)v626 << 3);
            }
            if (v627 != NULL) {
                sub_144d9c130(((uint64_t)(v627)));
            }
            v625->f0xf0a_16 = v626 + 4;
            v625->f0xf00_64 = (uint64_t)v629;
            v628 = v625->f0xf08_16;
            v623 = *(uint32_u *)v562;
        }
        v630 = *(uint64_u *)&local_be8[56];
        v625->f0xf08_16 = v628 + 1;
        *(uint64_u *)(((char *)(v629)) + ((uint64_t)(uint16_t)v628 << 3)) = v630;
        v624->f0xf6_8 = 1;
    }
    v631 = *(uint64_u *)(*(uint64_u *)v146 + ((uint64_t)(v623 - 1) << 3)) + 216;
    *(uint32_u *)v631 = *(uint32_u *)v631 | 0x200;
    *(ptr_u *)local_688 = local_a98;
    *(ptr_u *)&local_688[8] = (void *)sub_140c8ae80;
    *(ptr_u *)&local_688[16] = (void *)sub_145955790;
    *(ptr_u *)&local_688[24] = (void *)sub_140004380;
    local_c38 = ((uint64_t)(sub_141c86590(local_688, 0x43bd8684, 0)));
    v632 = ((struct s_1421d0cf0_302 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
    v633 = (struct s_1421d0cf0_304 *)sub_144f2e340(((void *)(*(uint64_u *)(v632->f0x80_64 + 32))), v632->f0x88_32);
    v634 = v633->f0xf08_16;
    v635 = (void *)v633->f0xf00_64;
    if (v634 != v633->f0xf0a_16) {
        v636 = v634;
        v637 = v635;
        v638 = (struct s_1421d0cf0_305 *)local_c40;
    } else {
        v637 = (void *)sub_144d9c140(8, ((uint64_t)v634 << 3) + 32);
        if (v634 != 0) {
            memcpy(v637, v635, (uint32_t)v634 << 3);
        }
        if (v635 == NULL) {
            v638 = (struct s_1421d0cf0_305 *)local_c40;
        } else {
            sub_144d9c130(((uint64_t)(v635)));
            v638 = (struct s_1421d0cf0_305 *)local_c40;
        }
        v633->f0xf0a_16 = v634 + 4;
        v633->f0xf00_64 = (uint64_t)v637;
        v636 = v633->f0xf08_16;
        v562 = (void *)local_c60;
        v146 = (void *)local_c58;
    }
    v639 = local_c28;
    v633->f0xf08_16 = v636 + 1;
    *(uint64_u *)(((char *)(v637)) + ((uint64_t)(uint16_t)v636 << 3)) = v639;
    v640 = (struct s_1421d0cf0_306 *)local_c50;
    v632->f0xf6_8 = 1;
    v641 = v640->f0x20_64;
    if (v641 != 0) {
        v642 = ((struct s_1421d0cf0_307 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v643 = (struct s_1421d0cf0_309 *)sub_144f2e340(((void *)(*(uint64_u *)(v642->f0x80_64 + 32))), v642->f0x88_32);
        v644 = v643->f0xf08_16;
        v645 = (void *)v643->f0xf00_64;
        if (v644 != v643->f0xf0a_16) {
            v646 = v644;
            v647 = v645;
        } else {
            v647 = (void *)sub_144d9c140(8, ((uint64_t)v644 << 3) + 32);
            if (v644 != 0) {
                memcpy(v647, v645, (uint32_t)v644 << 3);
            }
            if (v645 != NULL) {
                sub_144d9c130(((uint64_t)(v645)));
            }
            v643->f0xf0a_16 = v644 + 4;
            v643->f0xf00_64 = (uint64_t)v647;
            v646 = v643->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v638 = (struct s_1421d0cf0_305 *)local_c40;
        v643->f0xf08_16 = v646 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v647)) + ((uint64_t)(uint16_t)v646 << 3)) = v641;
        v642->f0xf6_8 = 1;
    }
    v648 = *(uint64_u *)(local_c50 + 40);
    if (v648 != 0) {
        v649 = ((struct s_1421d0cf0_311 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v650 = (struct s_1421d0cf0_313 *)sub_144f2e340(((void *)(*(uint64_u *)(v649->f0x80_64 + 32))), v649->f0x88_32);
        v651 = v650->f0xf08_16;
        v652 = (void *)v650->f0xf00_64;
        if (v651 != v650->f0xf0a_16) {
            v653 = v651;
            v654 = v652;
        } else {
            v654 = (void *)sub_144d9c140(8, ((uint64_t)v651 << 3) + 32);
            if (v651 != 0) {
                memcpy(v654, v652, (uint32_t)v651 << 3);
            }
            if (v652 != NULL) {
                sub_144d9c130(((uint64_t)(v652)));
            }
            v650->f0xf0a_16 = v651 + 4;
            v650->f0xf00_64 = (uint64_t)v654;
            v653 = v650->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v638 = (struct s_1421d0cf0_305 *)local_c40;
        v650->f0xf08_16 = v653 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v654)) + ((uint64_t)(uint16_t)v653 << 3)) = v648;
        v649->f0xf6_8 = 1;
    }
    v655 = *(uint64_u *)(local_c50 + 48);
    if (v655 != 0) {
        v656 = ((struct s_1421d0cf0_315 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v657 = (struct s_1421d0cf0_317 *)sub_144f2e340(((void *)(*(uint64_u *)(v656->f0x80_64 + 32))), v656->f0x88_32);
        v658 = v657->f0xf08_16;
        v659 = (void *)v657->f0xf00_64;
        if (v658 != v657->f0xf0a_16) {
            v660 = v658;
            v661 = v659;
        } else {
            v661 = (void *)sub_144d9c140(8, ((uint64_t)v658 << 3) + 32);
            if (v658 != 0) {
                memcpy(v661, v659, (uint32_t)v658 << 3);
            }
            if (v659 != NULL) {
                sub_144d9c130(((uint64_t)(v659)));
            }
            v657->f0xf0a_16 = v658 + 4;
            v657->f0xf00_64 = (uint64_t)v661;
            v660 = v657->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v638 = (struct s_1421d0cf0_305 *)local_c40;
        v657->f0xf08_16 = v660 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v661)) + ((uint64_t)(uint16_t)v660 << 3)) = v655;
        v656->f0xf6_8 = 1;
    }
    v662 = *(uint64_u *)(local_c50 + 64);
    if (v662 != 0) {
        v663 = ((struct s_1421d0cf0_319 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v664 = (struct s_1421d0cf0_321 *)sub_144f2e340(((void *)(*(uint64_u *)(v663->f0x80_64 + 32))), v663->f0x88_32);
        v665 = v664->f0xf08_16;
        v666 = (void *)v664->f0xf00_64;
        if (v665 != v664->f0xf0a_16) {
            v667 = v665;
            v668 = v666;
        } else {
            v668 = (void *)sub_144d9c140(8, ((uint64_t)v665 << 3) + 32);
            if (v665 != 0) {
                memcpy(v668, v666, (uint32_t)v665 << 3);
            }
            if (v666 != NULL) {
                sub_144d9c130(((uint64_t)(v666)));
            }
            v664->f0xf0a_16 = v665 + 4;
            v664->f0xf00_64 = (uint64_t)v668;
            v667 = v664->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v638 = (struct s_1421d0cf0_305 *)local_c40;
        v664->f0xf08_16 = v667 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v668)) + ((uint64_t)(uint16_t)v667 << 3)) = v662;
        v663->f0xf6_8 = 1;
    }
    v669 = *(uint64_u *)(local_c50 + 16);
    if (v669 != 0) {
        v670 = ((struct s_1421d0cf0_323 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v671 = (struct s_1421d0cf0_325 *)sub_144f2e340(((void *)(*(uint64_u *)(v670->f0x80_64 + 32))), v670->f0x88_32);
        v672 = v671->f0xf08_16;
        v673 = (void *)v671->f0xf00_64;
        if (v672 != v671->f0xf0a_16) {
            v674 = v672;
            v675 = v673;
        } else {
            v675 = (void *)sub_144d9c140(8, ((uint64_t)v672 << 3) + 32);
            if (v672 != 0) {
                memcpy(v675, v673, (uint32_t)v672 << 3);
            }
            if (v673 != NULL) {
                sub_144d9c130(((uint64_t)(v673)));
            }
            v671->f0xf0a_16 = v672 + 4;
            v671->f0xf00_64 = (uint64_t)v675;
            v674 = v671->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v638 = (struct s_1421d0cf0_305 *)local_c40;
        v671->f0xf08_16 = v674 + 1;
        v146 = (void *)local_c58;
        *(uint64_u *)(((char *)(v675)) + ((uint64_t)(uint16_t)v674 << 3)) = v669;
        v670->f0xf6_8 = 1;
    }
    v676 = v638->f0x4_32;
    if (v676 >= 1) {
        v677 = 0;
        v678 = v676;
        do {
            v679 = *(uint64_u *)(((char *)((void *)v638)) + (v677 << 3) + 8);
            if (v679 == 0) goto continue_b596;
            v680 = ((struct s_1421d0cf0_326 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
            v681 = (struct s_1421d0cf0_328 *)sub_144f2e340(((void *)(*(uint64_u *)(v680->f0x80_64 + 32))), v680->f0x88_32);
            v682 = v681->f0xf08_16;
            v683 = (void *)v681->f0xf00_64;
            if (v682 != v681->f0xf0a_16) {
                v684 = v682;
                v685 = v683;
                v638 = (struct s_1421d0cf0_305 *)local_c40;
            } else {
                v685 = (void *)sub_144d9c140(8, ((uint64_t)v682 << 3) + 32);
                if (v682 != 0) {
                    memcpy(v685, v683, (uint32_t)v682 << 3);
                }
                if (v683 != NULL) {
                    sub_144d9c130(((uint64_t)(v683)));
                }
                v638 = (struct s_1421d0cf0_305 *)local_c40;
                v681->f0xf0a_16 = v682 + 4;
                v681->f0xf00_64 = (uint64_t)v685;
                v684 = v681->f0xf08_16;
                v678 = v638->f0x4_32;
            }
            v681->f0xf08_16 = v684 + 1;
            v146 = (void *)local_c58;
            *(uint64_u *)(((char *)(v685)) + ((uint64_t)(uint16_t)v684 << 3)) = v679;
            v680->f0xf6_8 = 1;
            v562 = (void *)local_c60;
        continue_b596:
            v677 = v677 + 1;
        } while (v677 < v678);
    }
    v686 = (struct s_1421d0cf0_329 *)local_c48;
    v687 = v686->f0x3c_32;
    v688 = *(uint64_u *)(v686->f0x40_64 + ((uint64_t)(v687 - 1) << 3)) + 216;
    *(uint32_u *)v688 = *(uint32_u *)v688 & 0xffffbfff;
    v686->f0x5e4_32 = v687;
    *(ptr_u *)local_6a8 = local_a98;
    *(ptr_u *)&local_6a8[8] = (void *)sub_1421e51a0;
    *(ptr_u *)&local_6a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6a8[24] = (void *)sub_140004380;
    local_c40 = ((uint64_t)(sub_141c86590(local_6a8, 0xa1d09581, 0)));
    v689 = ((struct s_1421d0cf0_331 *)(*(ptr_u *)(v686->f0x40_64 + ((uint64_t)(v686->f0x3c_32 - 1) << 3))));
    v690 = (struct s_1421d0cf0_333 *)sub_144f2e340(((void *)(*(uint64_u *)(v689->f0x80_64 + 32))), v689->f0x88_32);
    v691 = v690->f0xf08_16;
    v692 = (void *)v690->f0xf00_64;
    if (v691 != v690->f0xf0a_16) {
        v693 = v691;
        v694 = v692;
    } else {
        v694 = (void *)sub_144d9c140(8, ((uint64_t)v691 << 3) + 32);
        if (v691 != 0) {
            memcpy(v694, v692, (uint32_t)v691 << 3);
        }
        if (v692 != NULL) {
            sub_144d9c130(((uint64_t)(v692)));
        }
        v690->f0xf0a_16 = v691 + 4;
        v690->f0xf00_64 = (uint64_t)v694;
        v693 = v690->f0xf08_16;
        v562 = (void *)local_c60;
    }
    v695 = local_c28;
    v690->f0xf08_16 = v693 + 1;
    *(uint64_u *)(((char *)(v694)) + ((uint64_t)(uint16_t)v693 << 3)) = v695;
    v696 = (struct s_1421d0cf0_334 *)local_c50;
    v689->f0xf6_8 = 1;
    v697 = v696->f0x20_64;
    if (v697 != 0) {
        v698 = ((struct s_1421d0cf0_335 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v699 = (struct s_1421d0cf0_337 *)sub_144f2e340(((void *)(*(uint64_u *)(v698->f0x80_64 + 32))), v698->f0x88_32);
        v700 = v699->f0xf08_16;
        v701 = (void *)v699->f0xf00_64;
        if (v700 != v699->f0xf0a_16) {
            v702 = v700;
            v703 = v701;
        } else {
            v703 = (void *)sub_144d9c140(8, ((uint64_t)v700 << 3) + 32);
            if (v700 != 0) {
                memcpy(v703, v701, (uint32_t)v700 << 3);
            }
            if (v701 != NULL) {
                sub_144d9c130(((uint64_t)(v701)));
            }
            v699->f0xf0a_16 = v700 + 4;
            v699->f0xf00_64 = (uint64_t)v703;
            v702 = v699->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v699->f0xf08_16 = v702 + 1;
        *(uint64_u *)(((char *)(v703)) + ((uint64_t)(uint16_t)v702 << 3)) = v697;
        v698->f0xf6_8 = 1;
    }
    v704 = *(uint64_u *)(local_c50 + 40);
    if (v704 != 0) {
        v705 = ((struct s_1421d0cf0_339 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v706 = (struct s_1421d0cf0_341 *)sub_144f2e340(((void *)(*(uint64_u *)(v705->f0x80_64 + 32))), v705->f0x88_32);
        v707 = v706->f0xf08_16;
        v708 = (void *)v706->f0xf00_64;
        if (v707 != v706->f0xf0a_16) {
            v709 = v707;
            v710 = v708;
        } else {
            v710 = (void *)sub_144d9c140(8, ((uint64_t)v707 << 3) + 32);
            if (v707 != 0) {
                memcpy(v710, v708, (uint32_t)v707 << 3);
            }
            if (v708 != NULL) {
                sub_144d9c130(((uint64_t)(v708)));
            }
            v706->f0xf0a_16 = v707 + 4;
            v706->f0xf00_64 = (uint64_t)v710;
            v709 = v706->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v706->f0xf08_16 = v709 + 1;
        *(uint64_u *)(((char *)(v710)) + ((uint64_t)(uint16_t)v709 << 3)) = v704;
        v705->f0xf6_8 = 1;
    }
    v711 = *(uint64_u *)(local_c50 + 48);
    if (v711 != 0) {
        v712 = ((struct s_1421d0cf0_343 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v713 = (struct s_1421d0cf0_345 *)sub_144f2e340(((void *)(*(uint64_u *)(v712->f0x80_64 + 32))), v712->f0x88_32);
        v714 = v713->f0xf08_16;
        v715 = (void *)v713->f0xf00_64;
        if (v714 != v713->f0xf0a_16) {
            v716 = v714;
            v717 = v715;
        } else {
            v717 = (void *)sub_144d9c140(8, ((uint64_t)v714 << 3) + 32);
            if (v714 != 0) {
                memcpy(v717, v715, (uint32_t)v714 << 3);
            }
            if (v715 != NULL) {
                sub_144d9c130(((uint64_t)(v715)));
            }
            v713->f0xf0a_16 = v714 + 4;
            v713->f0xf00_64 = (uint64_t)v717;
            v716 = v713->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v713->f0xf08_16 = v716 + 1;
        *(uint64_u *)(((char *)(v717)) + ((uint64_t)(uint16_t)v716 << 3)) = v711;
        v712->f0xf6_8 = 1;
    }
    v718 = *(uint64_u *)(local_c50 + 64);
    if (v718 != 0) {
        v719 = ((struct s_1421d0cf0_347 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v720 = (struct s_1421d0cf0_349 *)sub_144f2e340(((void *)(*(uint64_u *)(v719->f0x80_64 + 32))), v719->f0x88_32);
        v721 = v720->f0xf08_16;
        v722 = (void *)v720->f0xf00_64;
        if (v721 != v720->f0xf0a_16) {
            v723 = v721;
            v724 = v722;
        } else {
            v724 = (void *)sub_144d9c140(8, ((uint64_t)v721 << 3) + 32);
            if (v721 != 0) {
                memcpy(v724, v722, (uint32_t)v721 << 3);
            }
            if (v722 != NULL) {
                sub_144d9c130(((uint64_t)(v722)));
            }
            v720->f0xf0a_16 = v721 + 4;
            v720->f0xf00_64 = (uint64_t)v724;
            v723 = v720->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v720->f0xf08_16 = v723 + 1;
        *(uint64_u *)(((char *)(v724)) + ((uint64_t)(uint16_t)v723 << 3)) = v718;
        v719->f0xf6_8 = 1;
    }
    v725 = *(uint64_u *)(local_c50 + 16);
    if (v725 != 0) {
        v726 = ((struct s_1421d0cf0_351 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v727 = (struct s_1421d0cf0_353 *)sub_144f2e340(((void *)(*(uint64_u *)(v726->f0x80_64 + 32))), v726->f0x88_32);
        v728 = v727->f0xf08_16;
        v729 = (void *)v727->f0xf00_64;
        if (v728 != v727->f0xf0a_16) {
            v730 = v728;
            v731 = v729;
        } else {
            v731 = (void *)sub_144d9c140(8, ((uint64_t)v728 << 3) + 32);
            if (v728 != 0) {
                memcpy(v731, v729, (uint32_t)v728 << 3);
            }
            if (v729 != NULL) {
                sub_144d9c130(((uint64_t)(v729)));
            }
            v727->f0xf0a_16 = v728 + 4;
            v727->f0xf00_64 = (uint64_t)v731;
            v730 = v727->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v727->f0xf08_16 = v730 + 1;
        *(uint64_u *)(((char *)(v731)) + ((uint64_t)(uint16_t)v730 << 3)) = v725;
        v726->f0xf6_8 = 1;
    }
    v732 = *(uint64_u *)a6;
    if (v732 != 0) {
        v733 = ((struct s_1421d0cf0_354 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v734 = (struct s_1421d0cf0_356 *)sub_144f2e340(((void *)(*(uint64_u *)(v733->f0x80_64 + 32))), v733->f0x88_32);
        v735 = v734->f0xf08_16;
        v736 = (void *)v734->f0xf00_64;
        if (v735 != v734->f0xf0a_16) {
            v737 = v735;
            v738 = v736;
        } else {
            v738 = (void *)sub_144d9c140(8, ((uint64_t)v735 << 3) + 32);
            if (v735 != 0) {
                memcpy(v738, v736, (uint32_t)v735 << 3);
            }
            if (v736 != NULL) {
                sub_144d9c130(((uint64_t)(v736)));
            }
            v734->f0xf0a_16 = v735 + 4;
            v734->f0xf00_64 = (uint64_t)v738;
            v737 = v734->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v734->f0xf08_16 = v737 + 1;
        *(uint64_u *)(((char *)(v738)) + ((uint64_t)(uint16_t)v737 << 3)) = v732;
        v733->f0xf6_8 = 1;
    }
    v739 = *(uint64_u *)(a6 + 8);
    if (v739 != 0) {
        v740 = ((struct s_1421d0cf0_358 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v741 = (struct s_1421d0cf0_360 *)sub_144f2e340(((void *)(*(uint64_u *)(v740->f0x80_64 + 32))), v740->f0x88_32);
        v742 = v741->f0xf08_16;
        v743 = (void *)v741->f0xf00_64;
        if (v742 != v741->f0xf0a_16) {
            v744 = v742;
            v745 = v743;
        } else {
            v745 = (void *)sub_144d9c140(8, ((uint64_t)v742 << 3) + 32);
            if (v742 != 0) {
                memcpy(v745, v743, (uint32_t)v742 << 3);
            }
            if (v743 != NULL) {
                sub_144d9c130(((uint64_t)(v743)));
            }
            v741->f0xf0a_16 = v742 + 4;
            v741->f0xf00_64 = (uint64_t)v745;
            v744 = v741->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v741->f0xf08_16 = v744 + 1;
        *(uint64_u *)(((char *)(v745)) + ((uint64_t)(uint16_t)v744 << 3)) = v739;
        v740->f0xf6_8 = 1;
    }
    v746 = *(uint64_u *)(a6 + 16);
    if (v746 != 0) {
        v747 = ((struct s_1421d0cf0_362 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v748 = (struct s_1421d0cf0_364 *)sub_144f2e340(((void *)(*(uint64_u *)(v747->f0x80_64 + 32))), v747->f0x88_32);
        v749 = v748->f0xf08_16;
        v750 = (void *)v748->f0xf00_64;
        if (v749 != v748->f0xf0a_16) {
            v751 = v749;
            v752 = v750;
        } else {
            v752 = (void *)sub_144d9c140(8, ((uint64_t)v749 << 3) + 32);
            if (v749 != 0) {
                memcpy(v752, v750, (uint32_t)v749 << 3);
            }
            if (v750 != NULL) {
                sub_144d9c130(((uint64_t)(v750)));
            }
            v748->f0xf0a_16 = v749 + 4;
            v748->f0xf00_64 = (uint64_t)v752;
            v751 = v748->f0xf08_16;
            v562 = (void *)local_c60;
        }
        v748->f0xf08_16 = v751 + 1;
        *(uint64_u *)(((char *)(v752)) + ((uint64_t)(uint16_t)v751 << 3)) = v746;
        v747->f0xf6_8 = 1;
    }
    *(ptr_u *)local_6c8 = local_a98;
    *(ptr_u *)&local_6c8[8] = (void *)sub_1421e51b0;
    *(ptr_u *)&local_6c8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6c8[24] = (void *)sub_140004380;
    v753 = (struct s_141c86590_16 *)sub_141c86590(local_6c8, 0x49ee7992, 0);
    v754 = *(uint64_u *)(local_c50 + 32);
    if (v754 != 0) {
        v755 = ((struct s_1421d0cf0_366 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v756 = (struct s_1421d0cf0_368 *)sub_144f2e340(((void *)(*(uint64_u *)(v755->f0x80_64 + 32))), v755->f0x88_32);
        v757 = v756->f0xf08_16;
        v758 = (void *)v756->f0xf00_64;
        if (v757 != v756->f0xf0a_16) {
            v759 = v757;
            v760 = v758;
        } else {
            v760 = (void *)sub_144d9c140(8, ((uint64_t)v757 << 3) + 32);
            if (v757 != 0) {
                memcpy(v760, v758, (uint32_t)v757 << 3);
            }
            if (v758 != NULL) {
                sub_144d9c130(((uint64_t)(v758)));
            }
            v756->f0xf0a_16 = v757 + 4;
            v756->f0xf00_64 = (uint64_t)v760;
            v759 = v756->f0xf08_16;
            v146 = (void *)local_c58;
        }
        v562 = (void *)local_c60;
        v756->f0xf08_16 = v759 + 1;
        *(uint64_u *)(((char *)(v760)) + ((uint64_t)(uint16_t)v759 << 3)) = v754;
        v755->f0xf6_8 = 1;
    }
    v761 = *(uint64_u *)(local_c50 + 48);
    if (v761 != 0) {
        v762 = ((struct s_1421d0cf0_370 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v763 = (struct s_1421d0cf0_372 *)sub_144f2e340(((void *)(*(uint64_u *)(v762->f0x80_64 + 32))), v762->f0x88_32);
        v764 = v763->f0xf08_16;
        v765 = (void *)v763->f0xf00_64;
        if (v764 != v763->f0xf0a_16) {
            v766 = v764;
            v767 = v765;
        } else {
            v767 = (void *)sub_144d9c140(8, ((uint64_t)v764 << 3) + 32);
            if (v764 != 0) {
                memcpy(v767, v765, (uint32_t)v764 << 3);
            }
            if (v765 != NULL) {
                sub_144d9c130(((uint64_t)(v765)));
            }
            v763->f0xf0a_16 = v764 + 4;
            v763->f0xf00_64 = (uint64_t)v767;
            v766 = v763->f0xf08_16;
            v146 = (void *)local_c58;
        }
        v562 = (void *)local_c60;
        v763->f0xf08_16 = v766 + 1;
        *(uint64_u *)(((char *)(v767)) + ((uint64_t)(uint16_t)v766 << 3)) = v761;
        v762->f0xf6_8 = 1;
    }
    v768 = *(uint64_u *)(local_c50 + 64);
    if (v768 != 0) {
        v769 = ((struct s_1421d0cf0_374 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
        v770 = (struct s_1421d0cf0_376 *)sub_144f2e340(((void *)(*(uint64_u *)(v769->f0x80_64 + 32))), v769->f0x88_32);
        v771 = v770->f0xf08_16;
        v772 = (void *)v770->f0xf00_64;
        if (v771 != v770->f0xf0a_16) {
            v773 = v771;
            v774 = v772;
        } else {
            v774 = (void *)sub_144d9c140(8, ((uint64_t)v771 << 3) + 32);
            if (v771 != 0) {
                memcpy(v774, v772, (uint32_t)v771 << 3);
            }
            if (v772 != NULL) {
                sub_144d9c130(((uint64_t)(v772)));
            }
            v770->f0xf0a_16 = v771 + 4;
            v770->f0xf00_64 = (uint64_t)v774;
            v773 = v770->f0xf08_16;
            v146 = (void *)local_c58;
        }
        v562 = (void *)local_c60;
        v770->f0xf08_16 = v773 + 1;
        *(uint64_u *)(((char *)(v774)) + ((uint64_t)(uint16_t)v773 << 3)) = v768;
        v769->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v775 = ((struct s_1421d0cf0_377 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
    v775->f0xd8_32 = v775->f0xd8_32 & 0xffffbfff;
    v776 = (struct s_1421d0cf0_378 *)v775->f0xe8_64;
    if (v776 != NULL) {
        v777 = v776->f0x60_64;
        if (v777 != 0) {
            ((fn_t)v777)(((uint64_t)v776 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v776, 104);
    }
    v778 = (struct s_1421d0cf0_378 *)sub_144f97130(104);
    if (v778 != NULL) {
        v778->f0x50_64 = (uint64_t)sub_1421e51c0;
        v778->f0x58_64 = (uint64_t)sub_140004380;
        v778->f0x60_64 = (uint64_t)sub_140004380;
    }
    v775->f0xe8_64 = (uint64_t)v778;
    *(ptr_u *)local_6e8 = local_a98;
    *(ptr_u *)&local_6e8[8] = (void *)sub_1421e51d0;
    *(ptr_u *)&local_6e8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6e8[24] = (void *)sub_140004380;
    sub_141c86590(local_6e8, 0x99cd252, 0);
    v779 = ((struct s_1421d0cf0_379 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v562 - 1) << 3))));
    v780 = (struct s_1421d0cf0_381 *)sub_144f2e340(((void *)(*(uint64_u *)(v779->f0x80_64 + 32))), v779->f0x88_32);
    v781 = v780->f0xf08_16;
    v782 = (void *)v780->f0xf00_64;
    if (v781 != v780->f0xf0a_16) {
        v783 = v781;
        v784 = v782;
    } else {
        v784 = (void *)sub_144d9c140(8, ((uint64_t)v781 << 3) + 32);
        if (v781 != 0) {
            memcpy(v784, v782, (uint32_t)v781 << 3);
        }
        if (v782 != NULL) {
            sub_144d9c130(((uint64_t)(v782)));
        }
        v780->f0xf0a_16 = v781 + 4;
        v780->f0xf00_64 = (uint64_t)v784;
        v783 = v780->f0xf08_16;
        v146 = (void *)local_c58;
    }
    v785 = (struct s_1421d0cf0_382 *)local_c50;
    v786 = (void *)local_c60;
    v780->f0xf08_16 = v783 + 1;
    *(ptr_u *)(((char *)(v784)) + ((uint64_t)(uint16_t)v783 << 3)) = v753;
    v779->f0xf6_8 = 1;
    v787 = v785->f0x20_64;
    if (v787 != 0) {
        v788 = ((struct s_1421d0cf0_383 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v789 = (struct s_1421d0cf0_385 *)sub_144f2e340(((void *)(*(uint64_u *)(v788->f0x80_64 + 32))), v788->f0x88_32);
        v790 = v789->f0xf08_16;
        v791 = (void *)v789->f0xf00_64;
        if (v790 != v789->f0xf0a_16) {
            v792 = v790;
            v793 = v791;
        } else {
            v793 = (void *)sub_144d9c140(8, ((uint64_t)v790 << 3) + 32);
            if (v790 != 0) {
                memcpy(v793, v791, (uint32_t)v790 << 3);
            }
            if (v791 != NULL) {
                sub_144d9c130(((uint64_t)(v791)));
            }
            v789->f0xf0a_16 = v790 + 4;
            v789->f0xf00_64 = (uint64_t)v793;
            v792 = v789->f0xf08_16;
            v786 = (void *)local_c60;
            v146 = (void *)local_c58;
        }
        v789->f0xf08_16 = v792 + 1;
        *(uint64_u *)(((char *)(v793)) + ((uint64_t)(uint16_t)v792 << 3)) = v787;
        v788->f0xf6_8 = 1;
    }
    v794 = *(uint64_u *)(local_c50 + 48);
    if (v794 != 0) {
        v795 = ((struct s_1421d0cf0_387 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v796 = (struct s_1421d0cf0_389 *)sub_144f2e340(((void *)(*(uint64_u *)(v795->f0x80_64 + 32))), v795->f0x88_32);
        v797 = v796->f0xf08_16;
        v798 = (void *)v796->f0xf00_64;
        if (v797 != v796->f0xf0a_16) {
            v799 = v797;
            v800 = v798;
        } else {
            v800 = (void *)sub_144d9c140(8, ((uint64_t)v797 << 3) + 32);
            if (v797 != 0) {
                memcpy(v800, v798, (uint32_t)v797 << 3);
            }
            if (v798 != NULL) {
                sub_144d9c130(((uint64_t)(v798)));
            }
            v796->f0xf0a_16 = v797 + 4;
            v796->f0xf00_64 = (uint64_t)v800;
            v799 = v796->f0xf08_16;
            v786 = (void *)local_c60;
            v146 = (void *)local_c58;
        }
        v796->f0xf08_16 = v799 + 1;
        *(uint64_u *)(((char *)(v800)) + ((uint64_t)(uint16_t)v799 << 3)) = v794;
        v795->f0xf6_8 = 1;
    }
    v801 = *(uint64_u *)(local_c50 + 64);
    if (v801 != 0) {
        v802 = ((struct s_1421d0cf0_391 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v803 = (struct s_1421d0cf0_393 *)sub_144f2e340(((void *)(*(uint64_u *)(v802->f0x80_64 + 32))), v802->f0x88_32);
        v804 = v803->f0xf08_16;
        v805 = (void *)v803->f0xf00_64;
        if (v804 != v803->f0xf0a_16) {
            v806 = v804;
            v807 = v805;
        } else {
            v807 = (void *)sub_144d9c140(8, ((uint64_t)v804 << 3) + 32);
            if (v804 != 0) {
                memcpy(v807, v805, (uint32_t)v804 << 3);
            }
            if (v805 != NULL) {
                sub_144d9c130(((uint64_t)(v805)));
            }
            v803->f0xf0a_16 = v804 + 4;
            v803->f0xf00_64 = (uint64_t)v807;
            v806 = v803->f0xf08_16;
            v786 = (void *)local_c60;
            v146 = (void *)local_c58;
        }
        v803->f0xf08_16 = v806 + 1;
        *(uint64_u *)(((char *)(v807)) + ((uint64_t)(uint16_t)v806 << 3)) = v801;
        v802->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v808 = ((struct s_1421d0cf0_394 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
    v808->f0xd8_32 = v808->f0xd8_32 & 0xffffbfff;
    v809 = (struct s_1421d0cf0_395 *)v808->f0xe8_64;
    if (v809 != NULL) {
        v810 = v809->f0x60_64;
        if (v810 != 0) {
            ((fn_t)v810)(((uint64_t)v809 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v809, 104);
    }
    v811 = (struct s_1421d0cf0_395 *)sub_144f97130(104);
    if (v811 != NULL) {
        v811->f0x50_64 = (uint64_t)sub_140341650;
        v811->f0x58_64 = (uint64_t)sub_140004380;
        v811->f0x60_64 = (uint64_t)sub_140004380;
    }
    v812 = (struct s_1421d0cf0_396 *)a6;
    v808->f0xe8_64 = (uint64_t)v811;
    v813 = (struct s_1421d0cf0_397 *)local_c50;
    v814 = local_c30;
    *(uint128_t *)&local_a98[16] = 0;
    *(uint128_t *)local_a98 = *(uint128_u *)(((char *)((void *)v812)) + 48);
    *(uint64_u *)&local_a98[40] = v813->f0x8_64;
    *(uint64_u *)&local_a98[48] = v813->f0x20_64;
    *(uint64_u *)&local_a98[56] = v814;
    *(uint64_u *)&local_a98[64] = v813->f0x30_64;
    v815 = v812->f0x70_64;
    *(v256_u *)local_ac8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ac8[32] = 0;
    *(uint64_u *)&local_a98[32] = v815;
    sub_142c004f0(((struct s_142c004f0_0 *)(local_a98)), ((uint64_t)(local_ac8)));
    v816 = ((struct s_1421d0cf0_398 *)(*(ptr_u *)&local_ac8[16]));
    if (v816->f0x80_64 != local_c48) {
        v817 = 0xffffffff;
    } else {
        v817 = v816->f0x88_32;
    }
    v818 = (struct s_1421d0cf0_399 *)local_c48;
    v818->f0x5ec_32 = v817;
    sub_1421e51e0(((struct s_14179e3c0_0 *)(sub_145c8e8c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(134);
    sub_1412ec180(134, 1, 0);
    v819 = (void *)v818->f0x2b0_64;
    *(uint64_u *)&local_be8[48] = *(uint64_u *)(v818->f0x40_64 + ((uint64_t)(v818->f0x3c_32 - 1) << 3));
    v820 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v819)) + ((uint64_t)(v818->f0x2ac_32 - 1) << 3))));
    v821 = ((char *)((void *)v820)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v821)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v820->f0x160_64)), ((struct class_1461fd800 *)(v821)));
    v820->f0x197_8 = 1;
    v820->f0x195_8 = 0;
    v822 = ((struct s_1421d0cf0_401 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v822->f0x440_64 + 48) = *(uint64_u *)(v822->f0x2b0_64 + ((uint64_t)(v822->f0x2ac_32 - 1) << 3));
    v823 = (struct s_1421d0cf0_404 *)local_c50;
    *(uint8_t *)(*(uint64_u *)(v818->f0x2b0_64 + ((uint64_t)(v818->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v824 = v823->f0x18_64;
    if (v824 != 0) {
        v825 = ((struct s_1421d0cf0_405 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v826 = (struct s_1421d0cf0_407 *)sub_144f2e340(((void *)(*(uint64_u *)(v825->f0x80_64 + 32))), v825->f0x88_32);
        v827 = v826->f0xf08_16;
        v828 = (void *)v826->f0xf00_64;
        if (v827 != v826->f0xf0a_16) {
            v829 = v827;
            v830 = v828;
        } else {
            v830 = (void *)sub_144d9c140(8, ((uint64_t)v827 << 3) + 32);
            if (v827 != 0) {
                memcpy(v830, v828, (uint32_t)v827 << 3);
            }
            if (v828 != NULL) {
                sub_144d9c130(((uint64_t)(v828)));
            }
            v826->f0xf0a_16 = v827 + 4;
            v826->f0xf00_64 = (uint64_t)v830;
            v829 = v826->f0xf08_16;
            v786 = (void *)local_c60;
            v146 = (void *)local_c58;
        }
        v826->f0xf08_16 = v829 + 1;
        *(uint64_u *)(((char *)(v830)) + ((uint64_t)(uint16_t)v829 << 3)) = v824;
        v825->f0xf6_8 = 1;
    }
    v831 = *(uint64_u *)(local_c50 + 40);
    if (v831 != 0) {
        v832 = ((struct s_1421d0cf0_409 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v833 = (struct s_1421d0cf0_411 *)sub_144f2e340(((void *)(*(uint64_u *)(v832->f0x80_64 + 32))), v832->f0x88_32);
        v834 = v833->f0xf08_16;
        v835 = (void *)v833->f0xf00_64;
        if (v834 != v833->f0xf0a_16) {
            v836 = v834;
            v837 = v835;
        } else {
            v837 = (void *)sub_144d9c140(8, ((uint64_t)v834 << 3) + 32);
            if (v834 != 0) {
                memcpy(v837, v835, (uint32_t)v834 << 3);
            }
            if (v835 != NULL) {
                sub_144d9c130(((uint64_t)(v835)));
            }
            v833->f0xf0a_16 = v834 + 4;
            v833->f0xf00_64 = (uint64_t)v837;
            v836 = v833->f0xf08_16;
            v786 = (void *)local_c60;
            v146 = (void *)local_c58;
        }
        v833->f0xf08_16 = v836 + 1;
        *(uint64_u *)(((char *)(v837)) + ((uint64_t)(uint16_t)v836 << 3)) = v831;
        v832->f0xf6_8 = 1;
    }
    v838 = *(uint64_u *)(local_c50 + 56);
    if (v838 != 0) {
        v839 = ((struct s_1421d0cf0_413 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v840 = (struct s_1421d0cf0_415 *)sub_144f2e340(((void *)(*(uint64_u *)(v839->f0x80_64 + 32))), v839->f0x88_32);
        v841 = v840->f0xf08_16;
        v842 = (void *)v840->f0xf00_64;
        if (v841 != v840->f0xf0a_16) {
            v843 = v841;
            v844 = v842;
        } else {
            v844 = (void *)sub_144d9c140(8, ((uint64_t)v841 << 3) + 32);
            if (v841 != 0) {
                memcpy(v844, v842, (uint32_t)v841 << 3);
            }
            if (v842 != NULL) {
                sub_144d9c130(((uint64_t)(v842)));
            }
            v840->f0xf0a_16 = v841 + 4;
            v840->f0xf00_64 = (uint64_t)v844;
            v843 = v840->f0xf08_16;
            v786 = (void *)local_c60;
            v146 = (void *)local_c58;
        }
        v840->f0xf08_16 = v843 + 1;
        *(uint64_u *)(((char *)(v844)) + ((uint64_t)(uint16_t)v843 << 3)) = v838;
        v839->f0xf6_8 = 1;
    }
    v845 = *(uint64_u *)(local_c50 + 16);
    if (v845 != 0) {
        v846 = ((struct s_1421d0cf0_417 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(*(uint32_u *)v786 - 1) << 3))));
        v847 = (struct s_1421d0cf0_419 *)sub_144f2e340(((void *)(*(uint64_u *)(v846->f0x80_64 + 32))), v846->f0x88_32);
        v848 = v847->f0xf08_16;
        v849 = (void *)v847->f0xf00_64;
        if (v848 != v847->f0xf0a_16) {
            v850 = v848;
            v851 = v849;
        } else {
            v851 = (void *)sub_144d9c140(8, ((uint64_t)v848 << 3) + 32);
            if (v848 != 0) {
                memcpy(v851, v849, (uint32_t)v848 << 3);
            }
            if (v849 != NULL) {
                sub_144d9c130(((uint64_t)(v849)));
            }
            v847->f0xf0a_16 = v848 + 4;
            v847->f0xf00_64 = (uint64_t)v851;
            v850 = v847->f0xf08_16;
            v146 = (void *)local_c58;
        }
        v847->f0xf08_16 = v850 + 1;
        *(uint64_u *)(((char *)(v851)) + ((uint64_t)(uint16_t)v850 << 3)) = v845;
        v846->f0xf6_8 = 1;
    }
    sub_1421e51f0(((struct s_14179e3c0_0 *)(sub_145c8e8c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(134);
    sub_1412ec180(134, 0, 0);
    v852 = (struct s_1421d0cf0_420 *)local_c48;
    v853 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v852->f0x2b0_64 + ((uint64_t)(v852->f0x2ac_32 - 1) << 3))));
    v854 = ((char *)((void *)v853)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v854)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v853->f0x160_64)), ((struct class_1461fd800 *)(v854)));
    v853->f0x197_8 = 1;
    v853->f0x195_8 = 0;
    v855 = ((struct s_1421d0cf0_422 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v855->f0x440_64 + 56) = *(uint64_u *)(v855->f0x2b0_64 + ((uint64_t)(v855->f0x2ac_32 - 1) << 3));
    v856 = v852->f0x2ac_32 - 1;
    v857 = ((struct s_140c99400_33 *)(*(ptr_u *)(v852->f0x2b0_64 + (v856 << 3))));
    v857->f0x196_8 = 1;
    v858 = ((struct s_1421d0cf0_425 *)(*(ptr_u *)(v852->f0x40_64 + ((uint64_t)(v852->f0x3c_32 - 1) << 3))));
    v858->f0xd8_32 = v858->f0xd8_32 | 0x200;
    if (*(uint64_u *)&local_be8[48] != 0) {
        v859 = (struct s_1421d0cf0_427 *)sub_144f2e340(((void *)(*(uint64_u *)(v858->f0x80_64 + 32))), v858->f0x88_32);
        v860 = v859->f0xf08_16;
        v861 = (void *)v859->f0xf00_64;
        if (v860 != v859->f0xf0a_16) {
            v862 = v860;
            v863 = v861;
            v852 = (struct s_1421d0cf0_420 *)local_c48;
        } else {
            v863 = (void *)sub_144d9c140(8, ((uint64_t)v860 << 3) + 32);
            if (v860 != 0) {
                memcpy(v863, v861, (uint32_t)v860 << 3);
            }
            if (v861 != NULL) {
                sub_144d9c130(((uint64_t)(v861)));
            }
            v852 = (struct s_1421d0cf0_420 *)local_c48;
            v859->f0xf0a_16 = v860 + 4;
            v859->f0xf00_64 = (uint64_t)v863;
            v862 = v859->f0xf08_16;
            v856 = v852->f0x2ac_32 - 1;
        }
        v864 = *(uint64_u *)&local_be8[48];
        v859->f0xf08_16 = v862 + 1;
        *(uint64_u *)(((char *)(v863)) + ((uint64_t)(uint16_t)v862 << 3)) = v864;
        v858->f0xf6_8 = 1;
        v857 = ((struct s_140c99400_33 *)(*(ptr_u *)(v852->f0x2b0_64 + (v856 << 3))));
    }
    sub_1412ec4f0(((struct s_140141810_41 *)(v857)), 1);
    v865 = ((struct s_14003d350_40 *)(*(ptr_u *)(v852->f0x2b0_64 + ((uint64_t)(v852->f0x2ac_32 - 1) << 3))));
    v865->f0x110_32 = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(v865)));
    v866 = *(ptr_u *)(v852->f0x40_64 + ((uint64_t)(v852->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v866)) + 116) = 6;
    *(uint8_t *)(((char *)(v866)) + 200) = 6;
    *(uint8_t *)(((char *)(v866)) + 244) = 1;
    sub_145c8e940(((struct s_14016e410_0 *)(local_c20)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v852->f0x2b0_64 + ((uint64_t)(v852->f0x2ac_32 - 1) << 3)))));
    sub_1412ec180(14, 0, 1);
    sub_1421e5200(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 1, 0);
    v867 = (void *)v852->f0x2b0_64;
    *(uint64_u *)&local_be8[40] = *(uint64_u *)(v852->f0x40_64 + ((uint64_t)(v852->f0x3c_32 - 1) << 3));
    v868 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v867)) + ((uint64_t)(v852->f0x2ac_32 - 1) << 3))));
    v869 = ((char *)((void *)v868)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v869)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v868->f0x160_64)), ((struct class_1461fd800 *)(v869)));
    v868->f0x197_8 = 1;
    v868->f0x195_8 = 0;
    v870 = ((struct s_1421d0cf0_430 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v870->f0x440_64 + 136) = *(uint64_u *)(v870->f0x2b0_64 + ((uint64_t)(v870->f0x2ac_32 - 1) << 3));
    v871 = (struct s_1421d0cf0_433 *)local_c50;
    *(uint8_t *)(*(uint64_u *)(v852->f0x2b0_64 + ((uint64_t)(v852->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v872 = v871->f0x8_64;
    v873 = v852->f0x3c_32;
    if (v872 == 0) {
        v874 = v873;
    } else {
        v875 = ((struct s_1421d0cf0_434 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(v873 - 1) << 3))));
        v876 = (struct s_1421d0cf0_436 *)sub_144f2e340(((void *)(*(uint64_u *)(v875->f0x80_64 + 32))), v875->f0x88_32);
        v877 = v876->f0xf08_16;
        v878 = (void *)v876->f0xf00_64;
        if (v877 != v876->f0xf0a_16) {
            v879 = v877;
            v880 = v878;
            v874 = v873;
        } else {
            v880 = (void *)sub_144d9c140(8, ((uint64_t)v877 << 3) + 32);
            if (v877 != 0) {
                memcpy(v880, v878, (uint32_t)v877 << 3);
            }
            if (v878 != NULL) {
                sub_144d9c130(((uint64_t)(v878)));
            }
            v881 = (void *)local_c60;
            v876->f0xf0a_16 = v877 + 4;
            v876->f0xf00_64 = (uint64_t)v880;
            v879 = v876->f0xf08_16;
            v874 = *(uint32_u *)v881;
        }
        v876->f0xf08_16 = v879 + 1;
        *(uint64_u *)(((char *)(v880)) + ((uint64_t)(uint16_t)v879 << 3)) = v872;
        v875->f0xf6_8 = 1;
    }
    v882 = *(uint64_u *)local_c50;
    if (v882 != 0) {
        v883 = ((struct s_1421d0cf0_437 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)(uint32_t)(v874 - 1) << 3))));
        v884 = (struct s_1421d0cf0_439 *)sub_144f2e340(((void *)(*(uint64_u *)(v883->f0x80_64 + 32))), v883->f0x88_32);
        v885 = v884->f0xf08_16;
        v886 = (void *)v884->f0xf00_64;
        if (v885 != v884->f0xf0a_16) {
            v887 = v885;
            v888 = v886;
        } else {
            v888 = (void *)sub_144d9c140(8, ((uint64_t)v885 << 3) + 32);
            if (v885 != 0) {
                memcpy(v888, v886, (uint32_t)v885 << 3);
            }
            if (v886 != NULL) {
                sub_144d9c130(((uint64_t)(v886)));
            }
            v889 = (void *)local_c60;
            v884->f0xf0a_16 = v885 + 4;
            v884->f0xf00_64 = (uint64_t)v888;
            v887 = v884->f0xf08_16;
            v874 = *(uint32_u *)v889;
        }
        v884->f0xf08_16 = v887 + 1;
        *(uint64_u *)(((char *)(v888)) + ((uint64_t)(uint16_t)v887 << 3)) = v882;
        v883->f0xf6_8 = 1;
    }
    v890 = ((struct s_1421d0cf0_440 *)(*(ptr_u *)(*(uint64_u *)v146 + ((uint64_t)((uint32_t)v874 - 1) << 3))));
    v891 = (struct s_1421d0cf0_442 *)sub_144f2e340(((void *)(*(uint64_u *)(v890->f0x80_64 + 32))), v890->f0x88_32);
    v892 = v891->f0xf08_16;
    v893 = (void *)v891->f0xf00_64;
    if (v892 != v891->f0xf0a_16) {
        v894 = v892;
        v895 = v893;
    } else {
        v895 = (void *)sub_144d9c140(8, ((uint64_t)v892 << 3) + 32);
        if (v892 != 0) {
            memcpy(v895, v893, (uint32_t)v892 << 3);
        }
        if (v893 != NULL) {
            sub_144d9c130(((uint64_t)(v893)));
        }
        v891->f0xf0a_16 = v892 + 4;
        v891->f0xf00_64 = (uint64_t)v895;
        v894 = v891->f0xf08_16;
    }
    v896 = local_c40;
    v897 = (struct s_1421d0cf0_443 *)local_c48;
    v891->f0xf08_16 = v894 + 1;
    *(uint64_u *)(((char *)(v895)) + ((uint64_t)(uint16_t)v894 << 3)) = v896;
    v890->f0xf6_8 = 1;
    sub_1421e5210(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 1, 0);
    v898 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v897->f0x2b0_64 + ((uint64_t)(v897->f0x2ac_32 - 1) << 3))));
    v899 = ((char *)((void *)v898)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v899)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v898->f0x160_64)), ((struct class_1461fd800 *)(v899)));
    v898->f0x197_8 = 1;
    v898->f0x195_8 = 0;
    v900 = ((struct s_1421d0cf0_445 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v900->f0x440_64 + 144) = *(uint64_u *)(v900->f0x2b0_64 + ((uint64_t)(v900->f0x2ac_32 - 1) << 3));
    v901 = v897->f0x2ac_32 - 1;
    v902 = *(uint64_u *)&local_be8[40];
    v903 = ((struct s_140c99400_33 *)(*(ptr_u *)(v897->f0x2b0_64 + (v901 << 3))));
    v903->f0x196_8 = 1;
    if (v902 != 0) {
        v904 = ((struct s_1421d0cf0_448 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v905 = (struct s_1421d0cf0_450 *)sub_144f2e340(((void *)(*(uint64_u *)(v904->f0x80_64 + 32))), v904->f0x88_32);
        v906 = v905->f0xf08_16;
        v907 = (void *)v905->f0xf00_64;
        if (v906 != v905->f0xf0a_16) {
            v908 = v906;
            v909 = v907;
            v897 = (struct s_1421d0cf0_443 *)local_c48;
        } else {
            v909 = (void *)sub_144d9c140(8, ((uint64_t)v906 << 3) + 32);
            if (v906 != 0) {
                memcpy(v909, v907, (uint32_t)v906 << 3);
            }
            if (v907 != NULL) {
                sub_144d9c130(((uint64_t)(v907)));
            }
            v897 = (struct s_1421d0cf0_443 *)local_c48;
            v905->f0xf0a_16 = v906 + 4;
            v905->f0xf00_64 = (uint64_t)v909;
            v908 = v905->f0xf08_16;
            v901 = v897->f0x2ac_32 - 1;
        }
        v910 = *(uint64_u *)&local_be8[40];
        v905->f0xf08_16 = v908 + 1;
        *(uint64_u *)(((char *)(v909)) + ((uint64_t)(uint16_t)v908 << 3)) = v910;
        v904->f0xf6_8 = 1;
        v903 = ((struct s_140c99400_33 *)(*(ptr_u *)(v897->f0x2b0_64 + (v901 << 3))));
    }
    sub_1412ec4f0(((struct s_140141810_41 *)(v903)), 1);
    v911 = ((struct s_14003d350_40 *)(*(ptr_u *)(v897->f0x2b0_64 + ((uint64_t)(v897->f0x2ac_32 - 1) << 3))));
    v911->f0x110_32 = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(v911)));
    v912 = *(ptr_u *)(v897->f0x40_64 + ((uint64_t)(v897->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v912)) + 116) = 6;
    *(uint8_t *)(((char *)(v912)) + 200) = 6;
    *(uint8_t *)(((char *)(v912)) + 244) = 1;
    v913 = ((char *)(v912)) + 217;
    *(uint8_t *)v913 = *(uint8_t *)v913 | 6;
    sub_145c8e970(((struct s_14016e410_0 *)(local_c20)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v897->f0x2b0_64 + ((uint64_t)(v897->f0x2ac_32 - 1) << 3)))), 0);
    sub_1421e5220(((struct s_14179e3c0_0 *)(sub_145b4a360(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(291);
    sub_1412ec180(291, 0, 0);
    v914 = (void *)v897->f0x2b0_64;
    *(uint64_u *)&local_be8[88] = *(uint64_u *)(v897->f0x40_64 + ((uint64_t)(v897->f0x3c_32 - 1) << 3));
    v915 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v914)) + ((uint64_t)(v897->f0x2ac_32 - 1) << 3))));
    v916 = ((char *)((void *)v915)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v916)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v915->f0x160_64)), ((struct class_1461fd800 *)(v916)));
    v915->f0x197_8 = 1;
    v915->f0x195_8 = 0;
    v917 = ((struct s_1421d0cf0_453 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v917->f0x440_64 + 264) = *(uint64_u *)(v917->f0x2b0_64 + ((uint64_t)(v917->f0x2ac_32 - 1) << 3));
    v918 = v897->f0x3c_32;
    v919 = ((struct s_1421d0cf0_455 *)(*(ptr_u *)(v897->f0x40_64 + ((uint64_t)(v918 - 1) << 3))));
    v920 = (struct s_1421d0cf0_457 *)sub_144f2e340(((void *)(*(uint64_u *)(v919->f0x80_64 + 32))), v919->f0x88_32);
    v921 = v920->f0xf08_16;
    v922 = (void *)v920->f0xf00_64;
    if (v921 != v920->f0xf0a_16) {
        v923 = v921;
        v924 = v922;
        v925 = v918;
        v926 = (void *)local_c60;
    } else {
        v924 = (void *)sub_144d9c140(8, ((uint64_t)v921 << 3) + 32);
        v926 = (void *)local_c60;
        if (v921 != 0) {
            memcpy(v924, v922, (uint32_t)v921 << 3);
        }
        if (v922 != NULL) {
            sub_144d9c130(((uint64_t)(v922)));
        }
        v920->f0xf0a_16 = v921 + 4;
        v920->f0xf00_64 = (uint64_t)v924;
        v923 = v920->f0xf08_16;
        v925 = *(uint32_u *)v926;
    }
    v927 = local_c38;
    v920->f0xf08_16 = v923 + 1;
    v928 = (struct s_1421d0cf0_458 *)local_c48;
    *(uint64_u *)(((char *)(v924)) + ((uint64_t)(uint16_t)v923 << 3)) = v927;
    v919->f0xf6_8 = 1;
    v928->f0x6cc_32 = v925;
    *(ptr_u *)local_708 = local_be8;
    *(ptr_u *)&local_708[8] = (void *)sub_1421e5230;
    *(ptr_u *)&local_708[16] = (void *)sub_140004380;
    *(ptr_u *)&local_708[24] = (void *)sub_140004380;
    v929 = (struct s_141c86590_16 *)sub_141c86590(local_708, 0x47e13e55, 0);
    v930 = v928->f0x3c_32;
    v931 = (void *)v928->f0x40_64;
    *(ptr_u *)&local_be8[80] = v929;
    v932 = ((struct s_1421d0cf0_459 *)(*(ptr_u *)(((char *)(v931)) + ((uint64_t)(v930 - 1) << 3))));
    v933 = (struct s_1421d0cf0_461 *)sub_144f2e340(((void *)(*(uint64_u *)(v932->f0x80_64 + 32))), v932->f0x88_32);
    v934 = v933->f0xf08_16;
    v935 = (void *)v933->f0xf00_64;
    if (v934 != v933->f0xf0a_16) {
        v936 = v934;
        v937 = v935;
        v938 = v930;
    } else {
        v937 = (void *)sub_144d9c140(8, ((uint64_t)v934 << 3) + 32);
        if (v934 != 0) {
            memcpy(v937, v935, (uint32_t)v934 << 3);
        }
        if (v935 != NULL) {
            sub_144d9c130(((uint64_t)(v935)));
        }
        v933->f0xf0a_16 = v934 + 4;
        v933->f0xf00_64 = (uint64_t)v937;
        v936 = v933->f0xf08_16;
        v938 = *(uint32_u *)v926;
    }
    v939 = *(uint64_u *)&local_be8[64];
    v933->f0xf08_16 = v936 + 1;
    *(uint64_u *)(((char *)(v937)) + ((uint64_t)(uint16_t)v936 << 3)) = v939;
    v932->f0xf6_8 = 1;
    v940 = *(uint64_u *)&local_a50[24];
    if (v940 != 0) {
        v941 = ((struct s_1421d0cf0_462 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v938 - 1) << 3))));
        v942 = (struct s_1421d0cf0_464 *)sub_144f2e340(((void *)(*(uint64_u *)(v941->f0x80_64 + 32))), v941->f0x88_32);
        v943 = v942->f0xf08_16;
        v944 = (void *)v942->f0xf00_64;
        if (v943 != v942->f0xf0a_16) {
            v945 = v943;
            v946 = v944;
        } else {
            v946 = (void *)sub_144d9c140(8, ((uint64_t)v943 << 3) + 32);
            if (v943 != 0) {
                memcpy(v946, v944, (uint32_t)v943 << 3);
            }
            if (v944 != NULL) {
                sub_144d9c130(((uint64_t)(v944)));
            }
            v942->f0xf0a_16 = v943 + 4;
            v942->f0xf00_64 = (uint64_t)v946;
            v945 = v942->f0xf08_16;
            v938 = *(uint32_u *)v926;
        }
        v942->f0xf08_16 = v945 + 1;
        *(uint64_u *)(((char *)(v946)) + ((uint64_t)(uint16_t)v945 << 3)) = v940;
        v941->f0xf6_8 = 1;
    }
    v947 = *(uint64_u *)(local_c50 + 48);
    if (v947 != 0) {
        v948 = ((struct s_1421d0cf0_466 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v938 - 1) << 3))));
        v949 = (struct s_1421d0cf0_468 *)sub_144f2e340(((void *)(*(uint64_u *)(v948->f0x80_64 + 32))), v948->f0x88_32);
        v950 = v949->f0xf08_16;
        v951 = (void *)v949->f0xf00_64;
        if (v950 != v949->f0xf0a_16) {
            v952 = v950;
            v953 = v951;
        } else {
            v953 = (void *)sub_144d9c140(8, ((uint64_t)v950 << 3) + 32);
            if (v950 != 0) {
                memcpy(v953, v951, (uint32_t)v950 << 3);
            }
            if (v951 != NULL) {
                sub_144d9c130(((uint64_t)(v951)));
            }
            v949->f0xf0a_16 = v950 + 4;
            v949->f0xf00_64 = (uint64_t)v953;
            v952 = v949->f0xf08_16;
            v938 = *(uint32_u *)v926;
        }
        v949->f0xf08_16 = v952 + 1;
        *(uint64_u *)(((char *)(v953)) + ((uint64_t)(uint16_t)v952 << 3)) = v947;
        v948->f0xf6_8 = 1;
    }
    v954 = ((struct s_1421d0cf0_469 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v938 - 1) << 3))));
    v955 = (struct s_1421d0cf0_471 *)sub_144f2e340(((void *)(*(uint64_u *)(v954->f0x80_64 + 32))), v954->f0x88_32);
    v956 = v955->f0xf08_16;
    v957 = (void *)v955->f0xf00_64;
    if (v956 != v955->f0xf0a_16) {
        v958 = v956;
        v959 = v957;
    } else {
        v959 = (void *)sub_144d9c140(8, ((uint64_t)v956 << 3) + 32);
        if (v956 != 0) {
            memcpy(v959, v957, (uint32_t)v956 << 3);
        }
        if (v957 != NULL) {
            sub_144d9c130(((uint64_t)(v957)));
        }
        v955->f0xf0a_16 = v956 + 4;
        v955->f0xf00_64 = (uint64_t)v959;
        v958 = v955->f0xf08_16;
        v938 = *(uint32_u *)v926;
    }
    v960 = local_c38;
    v955->f0xf08_16 = v958 + 1;
    *(uint64_u *)(((char *)(v959)) + ((uint64_t)(uint16_t)v958 << 3)) = v960;
    v961 = (struct s_1421d0cf0_472 *)a5;
    v954->f0xf6_8 = 1;
    v962 = v961->f0x8_64;
    if (v962 != 0) {
        v963 = ((struct s_1421d0cf0_473 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v938 - 1) << 3))));
        v964 = (struct s_1421d0cf0_475 *)sub_144f2e340(((void *)(*(uint64_u *)(v963->f0x80_64 + 32))), v963->f0x88_32);
        v965 = v964->f0xf08_16;
        v966 = (void *)v964->f0xf00_64;
        if (v965 != v964->f0xf0a_16) {
            v967 = v965;
            v968 = v966;
        } else {
            v968 = (void *)sub_144d9c140(8, ((uint64_t)v965 << 3) + 32);
            if (v965 != 0) {
                memcpy(v968, v966, (uint32_t)v965 << 3);
            }
            if (v966 != NULL) {
                sub_144d9c130(((uint64_t)(v966)));
            }
            v964->f0xf0a_16 = v965 + 4;
            v964->f0xf00_64 = (uint64_t)v968;
            v967 = v964->f0xf08_16;
            v938 = *(uint32_u *)v926;
        }
        v964->f0xf08_16 = v967 + 1;
        *(uint64_u *)(((char *)(v968)) + ((uint64_t)(uint16_t)v967 << 3)) = v962;
        v963->f0xf6_8 = 1;
    }
    v969 = *(ptr_u *)local_c58;
    v970 = ((struct s_1421d0cf0_477 *)(*(ptr_u *)(((char *)(v969)) + ((uint64_t)((uint32_t)v938 - 1) << 3))));
    v971 = *(uint64_u *)(((char *)(v969)) + ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_14ab56e30 + 3884) << 3));
    v972 = (struct s_1421d0cf0_479 *)sub_144f2e340(((void *)(*(uint64_u *)(v970->f0x80_64 + 32))), v970->f0x88_32);
    v973 = v972->f0xf08_16;
    v974 = (void *)v972->f0xf00_64;
    if (v973 != v972->f0xf0a_16) {
        v975 = v973;
        v976 = v974;
    } else {
        v976 = (void *)sub_144d9c140(8, ((uint64_t)v973 << 3) + 32);
        if (v973 != 0) {
            memcpy(v976, v974, (uint32_t)v973 << 3);
        }
        if (v974 != NULL) {
            sub_144d9c130(((uint64_t)(v974)));
        }
        v972->f0xf0a_16 = v973 + 4;
        v972->f0xf00_64 = (uint64_t)v976;
        v975 = v972->f0xf08_16;
        v926 = (void *)local_c60;
    }
    v977 = local_c00;
    v978 = (struct s_142e259d0_1 *)local_c50;
    v972->f0xf08_16 = v975 + 1;
    *(uint64_u *)(((char *)(v976)) + ((uint64_t)(uint16_t)v975 << 3)) = v971;
    v970->f0xf6_8 = 1;
    sub_142e259d0(v977, v978);
    v979 = (struct s_1421d0cf0_480 *)local_c48;
    v979->f0x6d0_32 = v979->f0x3c_32;
    *(ptr_u *)local_728 = local_be8;
    *(ptr_u *)&local_728[8] = (void *)sub_1421e5240;
    *(ptr_u *)&local_728[16] = (void *)sub_140004380;
    *(ptr_u *)&local_728[24] = (void *)sub_140004380;
    v980 = (struct s_141c86590_16 *)sub_141c86590(local_728, 0x3f0405c2, 0);
    v981 = v979->f0x3c_32;
    v982 = (void *)v979->f0x40_64;
    *(ptr_u *)&local_be8[72] = v980;
    v983 = ((struct s_1421d0cf0_481 *)(*(ptr_u *)(((char *)(v982)) + ((uint64_t)(v981 - 1) << 3))));
    v984 = (struct s_1421d0cf0_483 *)sub_144f2e340(((void *)(*(uint64_u *)(v983->f0x80_64 + 32))), v983->f0x88_32);
    v985 = v984->f0xf08_16;
    v986 = (void *)v984->f0xf00_64;
    if (v985 != v984->f0xf0a_16) {
        v987 = v985;
        v988 = v986;
        v989 = v981;
    } else {
        v988 = (void *)sub_144d9c140(8, ((uint64_t)v985 << 3) + 32);
        if (v985 != 0) {
            memcpy(v988, v986, (uint32_t)v985 << 3);
        }
        if (v986 != NULL) {
            sub_144d9c130(((uint64_t)(v986)));
        }
        v984->f0xf0a_16 = v985 + 4;
        v984->f0xf00_64 = (uint64_t)v988;
        v987 = v984->f0xf08_16;
        v989 = *(uint32_u *)v926;
    }
    v990 = *(uint64_u *)&local_be8[64];
    v984->f0xf08_16 = v987 + 1;
    *(uint64_u *)(((char *)(v988)) + ((uint64_t)(uint16_t)v987 << 3)) = v990;
    v991 = (struct s_1421d0cf0_484 *)a7;
    v983->f0xf6_8 = 1;
    v992 = v991->f0x20_64;
    if (v992 != 0) {
        v993 = ((struct s_1421d0cf0_485 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v989 - 1) << 3))));
        v994 = (struct s_1421d0cf0_487 *)sub_144f2e340(((void *)(*(uint64_u *)(v993->f0x80_64 + 32))), v993->f0x88_32);
        v995 = v994->f0xf08_16;
        v996 = (void *)v994->f0xf00_64;
        if (v995 != v994->f0xf0a_16) {
            v997 = v995;
            v998 = v996;
        } else {
            v998 = (void *)sub_144d9c140(8, ((uint64_t)v995 << 3) + 32);
            if (v995 != 0) {
                memcpy(v998, v996, (uint32_t)v995 << 3);
            }
            if (v996 != NULL) {
                sub_144d9c130(((uint64_t)(v996)));
            }
            v994->f0xf0a_16 = v995 + 4;
            v994->f0xf00_64 = (uint64_t)v998;
            v997 = v994->f0xf08_16;
            v989 = *(uint32_u *)v926;
        }
        v994->f0xf08_16 = v997 + 1;
        *(uint64_u *)(((char *)(v998)) + ((uint64_t)(uint16_t)v997 << 3)) = v992;
        v993->f0xf6_8 = 1;
    }
    v999 = *(uint64_u *)(local_c50 + 64);
    if (v999 != 0) {
        v1000 = ((struct s_1421d0cf0_489 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v989 - 1) << 3))));
        v1001 = (struct s_1421d0cf0_491 *)sub_144f2e340(((void *)(*(uint64_u *)(v1000->f0x80_64 + 32))), v1000->f0x88_32);
        v1002 = v1001->f0xf08_16;
        v1003 = (void *)v1001->f0xf00_64;
        if (v1002 != v1001->f0xf0a_16) {
            v1004 = v1002;
            v1005 = v1003;
        } else {
            v1005 = (void *)sub_144d9c140(8, ((uint64_t)v1002 << 3) + 32);
            if (v1002 != 0) {
                memcpy(v1005, v1003, (uint32_t)v1002 << 3);
            }
            if (v1003 != NULL) {
                sub_144d9c130(((uint64_t)(v1003)));
            }
            v1001->f0xf0a_16 = v1002 + 4;
            v1001->f0xf00_64 = (uint64_t)v1005;
            v1004 = v1001->f0xf08_16;
            v989 = *(uint32_u *)v926;
        }
        v1001->f0xf08_16 = v1004 + 1;
        *(uint64_u *)(((char *)(v1005)) + ((uint64_t)(uint16_t)v1004 << 3)) = v999;
        v1000->f0xf6_8 = 1;
    }
    v1006 = *(uint64_u *)(local_c00 + 40);
    if (v1006 != 0) {
        v1007 = ((struct s_1421d0cf0_493 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v989 - 1) << 3))));
        v1008 = (struct s_1421d0cf0_495 *)sub_144f2e340(((void *)(*(uint64_u *)(v1007->f0x80_64 + 32))), v1007->f0x88_32);
        v1009 = v1008->f0xf08_16;
        v1010 = (void *)v1008->f0xf00_64;
        if (v1009 != v1008->f0xf0a_16) {
            v1011 = v1009;
            v1012 = v1010;
        } else {
            v1012 = (void *)sub_144d9c140(8, ((uint64_t)v1009 << 3) + 32);
            if (v1009 != 0) {
                memcpy(v1012, v1010, (uint32_t)v1009 << 3);
            }
            if (v1010 != NULL) {
                sub_144d9c130(((uint64_t)(v1010)));
            }
            v1008->f0xf0a_16 = v1009 + 4;
            v1008->f0xf00_64 = (uint64_t)v1012;
            v1011 = v1008->f0xf08_16;
            v989 = *(uint32_u *)v926;
        }
        v1008->f0xf08_16 = v1011 + 1;
        *(uint64_u *)(((char *)(v1012)) + ((uint64_t)(uint16_t)v1011 << 3)) = v1006;
        v1007->f0xf6_8 = 1;
    }
    v1013 = *(uint64_u *)(a5 + 16);
    if (v1013 != 0) {
        v1014 = ((struct s_1421d0cf0_497 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v989 - 1) << 3))));
        v1015 = (struct s_1421d0cf0_499 *)sub_144f2e340(((void *)(*(uint64_u *)(v1014->f0x80_64 + 32))), v1014->f0x88_32);
        v1016 = v1015->f0xf08_16;
        v1017 = (void *)v1015->f0xf00_64;
        if (v1016 != v1015->f0xf0a_16) {
            v1018 = v1016;
            v1019 = v1017;
        } else {
            v1019 = (void *)sub_144d9c140(8, ((uint64_t)v1016 << 3) + 32);
            if (v1016 != 0) {
                memcpy(v1019, v1017, (uint32_t)v1016 << 3);
            }
            if (v1017 != NULL) {
                sub_144d9c130(((uint64_t)(v1017)));
            }
            v1015->f0xf0a_16 = v1016 + 4;
            v1015->f0xf00_64 = (uint64_t)v1019;
            v1018 = v1015->f0xf08_16;
            v989 = *(uint32_u *)v926;
        }
        v1015->f0xf08_16 = v1018 + 1;
        *(uint64_u *)(((char *)(v1019)) + ((uint64_t)(uint16_t)v1018 << 3)) = v1013;
        v1014->f0xf6_8 = 1;
    }
    v1020 = *(ptr_u *)local_c58;
    v1021 = ((struct s_1421d0cf0_501 *)(*(ptr_u *)(((char *)(v1020)) + ((uint64_t)((uint32_t)v989 - 1) << 3))));
    v1022 = *(uint64_u *)(((char *)(v1020)) + ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_14ab56e30 + 3884) << 3));
    v1023 = (struct s_1421d0cf0_503 *)sub_144f2e340(((void *)(*(uint64_u *)(v1021->f0x80_64 + 32))), v1021->f0x88_32);
    v1024 = v1023->f0xf08_16;
    v1025 = (void *)v1023->f0xf00_64;
    if (v1024 != v1023->f0xf0a_16) {
        v1026 = v1024;
        v1027 = v1025;
    } else {
        v1027 = (void *)sub_144d9c140(8, ((uint64_t)v1024 << 3) + 32);
        if (v1024 != 0) {
            memcpy(v1027, v1025, (uint32_t)v1024 << 3);
        }
        if (v1025 != NULL) {
            sub_144d9c130(((uint64_t)(v1025)));
        }
        v1023->f0xf0a_16 = v1024 + 4;
        v1023->f0xf00_64 = (uint64_t)v1027;
        v1026 = v1023->f0xf08_16;
        v926 = (void *)local_c60;
    }
    v1023->f0xf08_16 = v1026 + 1;
    *(uint64_u *)(((char *)(v1027)) + ((uint64_t)(uint16_t)v1026 << 3)) = v1022;
    v1021->f0xf6_8 = 1;
    sub_1421e5250(((struct s_14179e3c0_0 *)(sub_145c8e640(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(176);
    sub_1412ec180(176, 1, 0);
    v1028 = (struct s_1421d0cf0_504 *)local_c48;
    v1029 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1028->f0x2b0_64 + ((uint64_t)(v1028->f0x2ac_32 - 1) << 3))));
    v1030 = ((char *)((void *)v1029)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1030)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1029->f0x160_64)), ((struct class_1461fd800 *)(v1030)));
    v1029->f0x197_8 = 1;
    v1029->f0x195_8 = 0;
    v1031 = ((struct s_1421d0cf0_506 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1031->f0x440_64 + 72) = *(uint64_u *)(v1031->f0x2b0_64 + ((uint64_t)(v1031->f0x2ac_32 - 1) << 3));
    v1032 = *(uint64_u *)local_ac8;
    if (v1032 != 0) {
        v1033 = ((struct s_1421d0cf0_508 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)v926 - 1) << 3))));
        v1034 = (struct s_1421d0cf0_510 *)sub_144f2e340(((void *)(*(uint64_u *)(v1033->f0x80_64 + 32))), v1033->f0x88_32);
        v1035 = v1034->f0xf08_16;
        v1036 = (void *)v1034->f0xf00_64;
        if (v1035 != v1034->f0xf0a_16) {
            v1037 = v1035;
            v1038 = v1036;
        } else {
            v1038 = (void *)sub_144d9c140(8, ((uint64_t)v1035 << 3) + 32);
            if (v1035 != 0) {
                memcpy(v1038, v1036, (uint32_t)v1035 << 3);
            }
            if (v1036 != NULL) {
                sub_144d9c130(((uint64_t)(v1036)));
            }
            v1034->f0xf0a_16 = v1035 + 4;
            v1034->f0xf00_64 = (uint64_t)v1038;
            v1037 = v1034->f0xf08_16;
            v926 = (void *)local_c60;
        }
        v1034->f0xf08_16 = v1037 + 1;
        *(uint64_u *)(((char *)(v1038)) + ((uint64_t)(uint16_t)v1037 << 3)) = v1032;
        v1033->f0xf6_8 = 1;
    }
    *(ptr_u *)local_748 = local_be8;
    *(ptr_u *)&local_748[8] = (void *)sub_140004870;
    *(ptr_u *)&local_748[16] = (void *)sub_145955790;
    *(ptr_u *)&local_748[24] = (void *)sub_140004380;
    v1039 = (struct s_141c86590_16 *)sub_141c86590(local_748, 0x87b1a2c, 0);
    v1040 = (struct s_1421d0cf0_511 *)local_c50;
    v1041 = *(uint32_u *)v926;
    local_c40 = (uint64_t)v1039;
    v1042 = v1040->f0x8_64;
    if (v1042 == 0) {
        v1043 = v1041;
    } else {
        v1044 = ((struct s_1421d0cf0_512 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(v1041 - 1) << 3))));
        v1045 = (struct s_1421d0cf0_514 *)sub_144f2e340(((void *)(*(uint64_u *)(v1044->f0x80_64 + 32))), v1044->f0x88_32);
        v1046 = v1045->f0xf08_16;
        v1047 = (void *)v1045->f0xf00_64;
        if (v1046 != v1045->f0xf0a_16) {
            v1048 = v1046;
            v1049 = v1047;
            v1043 = v1041;
        } else {
            v1049 = (void *)sub_144d9c140(8, ((uint64_t)v1046 << 3) + 32);
            if (v1046 != 0) {
                memcpy(v1049, v1047, (uint32_t)v1046 << 3);
            }
            if (v1047 != NULL) {
                sub_144d9c130(((uint64_t)(v1047)));
            }
            v1045->f0xf0a_16 = v1046 + 4;
            v1045->f0xf00_64 = (uint64_t)v1049;
            v1048 = v1045->f0xf08_16;
            v1043 = *(uint32_u *)v926;
        }
        v1045->f0xf08_16 = v1048 + 1;
        *(uint64_u *)(((char *)(v1049)) + ((uint64_t)(uint16_t)v1048 << 3)) = v1042;
        v1044->f0xf6_8 = 1;
    }
    v1050 = (struct s_1421d0cf0_515 *)local_c48;
    v1051 = *(uint64_u *)(v1050->f0x40_64 + ((uint64_t)(v1043 - 1) << 3)) + 216;
    *(uint32_u *)v1051 = *(uint32_u *)v1051 | 0x4000;
    *(ptr_u *)local_768 = local_be8;
    *(ptr_u *)&local_768[8] = (void *)sub_140885a80;
    *(ptr_u *)&local_768[16] = (void *)sub_145955790;
    *(ptr_u *)&local_768[24] = (void *)sub_140004380;
    v1052 = (struct s_141c86590_16 *)sub_141c86590(local_768, 0xbaad82a6, 0);
    v1053 = *(uint64_u *)(v1050->f0x40_64 + ((uint64_t)(v1050->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1053 = *(uint32_u *)v1053 | 0x4000;
    sub_1421e5260(((struct s_14179e3c0_0 *)(sub_145bc8540(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v1054 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1050->f0x2b0_64 + ((uint64_t)(v1050->f0x2ac_32 - 1) << 3))));
    v1055 = ((char *)((void *)v1054)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1055)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1054->f0x160_64)), ((struct class_1461fd800 *)(v1055)));
    v1054->f0x197_8 = 1;
    v1054->f0x195_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1050->f0x2b0_64 + ((uint64_t)(v1050->f0x2ac_32 - 1) << 3)))), 1);
    *(ptr_u *)(*(uint64_u *)(v1050->f0x2b0_64 + ((uint64_t)(v1050->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14a943788;
    v1056 = ((struct s_1421d0cf0_520 *)(*(ptr_u *)&g_1499aad40));
    v1057 = (struct s_1421d0cf0_522 *)local_c50;
    *(uint64_u *)(v1056->f0x440_64 + 344) = *(uint64_u *)(v1056->f0x2b0_64 + ((uint64_t)(v1056->f0x2ac_32 - 1) << 3));
    v1058 = v1050->f0x3c_32;
    v1059 = v1057->f0x8_64;
    v1060 = v1058 - 1;
    v1061 = ((struct s_1421d0cf0_523 *)(*(ptr_u *)(v1050->f0x40_64 + (v1060 << 3))));
    local_c28 = (uint64_t)v1061;
    if (v1059 != 0) {
        v1062 = (struct s_1421d0cf0_525 *)sub_144f2e340(((void *)(*(uint64_u *)(v1061->f0x80_64 + 32))), v1061->f0x88_32);
        v1063 = v1062->f0xf08_16;
        v1064 = (void *)v1062->f0xf00_64;
        if (v1063 != v1062->f0xf0a_16) {
            v1065 = v1063;
            v1066 = v1064;
            v1067 = v1058;
        } else {
            v1066 = (void *)sub_144d9c140(8, ((uint64_t)v1063 << 3) + 32);
            if (v1063 != 0) {
                memcpy(v1066, v1064, (uint32_t)v1063 << 3);
            }
            if (v1064 != NULL) {
                sub_144d9c130(((uint64_t)(v1064)));
            }
            v1068 = (void *)local_c60;
            v1062->f0xf0a_16 = v1063 + 4;
            v1062->f0xf00_64 = (uint64_t)v1066;
            v1069 = *(uint32_u *)v1068;
            v1065 = v1062->f0xf08_16;
            v1060 = v1069 - 1;
            v1067 = v1069;
        }
        v1070 = (struct s_1421d0cf0_526 *)local_c28;
        v1071 = (void *)local_c58;
        v1062->f0xf08_16 = v1065 + 1;
        *(uint64_u *)(((char *)(v1066)) + ((uint64_t)(uint16_t)v1065 << 3)) = v1059;
        v1070->f0xf6_8 = 1;
        v1061 = ((struct s_1421d0cf0_523 *)(*(ptr_u *)(*(uint64_u *)v1071 + (v1060 << 3))));
    } else {
        v1067 = v1058;
    }
    v1072 = (struct s_1421d0cf0_527 *)sub_144f2e340(((void *)(*(uint64_u *)(v1061->f0x80_64 + 32))), v1061->f0x88_32);
    v1073 = v1072->f0xf08_16;
    v1074 = (void *)v1072->f0xf00_64;
    if (v1073 != v1072->f0xf0a_16) {
        v1075 = v1073;
        v1076 = v1074;
        v1077 = (void *)local_c60;
    } else {
        v1076 = (void *)sub_144d9c140(8, ((uint64_t)v1073 << 3) + 32);
        if (v1073 != 0) {
            memcpy(v1076, v1074, (uint32_t)v1073 << 3);
        }
        if (v1074 != NULL) {
            sub_144d9c130(((uint64_t)(v1074)));
        }
        v1077 = (void *)local_c60;
        v1072->f0xf0a_16 = v1073 + 4;
        v1072->f0xf00_64 = (uint64_t)v1076;
        v1075 = v1072->f0xf08_16;
        v1067 = *(uint32_u *)v1077;
    }
    v1072->f0xf08_16 = v1075 + 1;
    v1078 = (void *)local_c58;
    *(ptr_u *)(((char *)(v1076)) + ((uint64_t)(uint16_t)v1075 << 3)) = v1052;
    v1061->f0xf6_8 = 1;
    v1079 = *(uint64_u *)(*(uint64_u *)v1078 + ((uint64_t)(v1067 - 1) << 3)) + 216;
    *(uint32_u *)v1079 = *(uint32_u *)v1079 | 0x4000;
    *(ptr_u *)local_788 = local_be8;
    *(ptr_u *)&local_788[8] = (void *)sub_140638610;
    *(ptr_u *)&local_788[16] = (void *)sub_145955790;
    *(ptr_u *)&local_788[24] = (void *)sub_140004380;
    sub_141c86590(local_788, 0x38bbc6cd, 0);
    v1080 = *(uint32_u *)v1077;
    if (local_c28 == 0) {
        v1081 = v1080;
    } else {
        v1082 = ((struct s_1421d0cf0_529 *)(*(ptr_u *)(*(uint64_u *)v1078 + ((uint64_t)(v1080 - 1) << 3))));
        v1083 = (struct s_1421d0cf0_531 *)sub_144f2e340(((void *)(*(uint64_u *)(v1082->f0x80_64 + 32))), v1082->f0x88_32);
        v1084 = v1083->f0xf08_16;
        v1085 = (void *)v1083->f0xf00_64;
        if (v1084 != v1083->f0xf0a_16) {
            v1086 = v1084;
            v1087 = v1085;
            v1081 = v1080;
        } else {
            v1087 = (void *)sub_144d9c140(8, ((uint64_t)v1084 << 3) + 32);
            if (v1084 != 0) {
                memcpy(v1087, v1085, (uint32_t)v1084 << 3);
            }
            if (v1085 != NULL) {
                sub_144d9c130(((uint64_t)(v1085)));
            }
            v1083->f0xf0a_16 = v1084 + 4;
            v1083->f0xf00_64 = (uint64_t)v1087;
            v1086 = v1083->f0xf08_16;
            v1081 = *(uint32_u *)v1077;
        }
        v1088 = local_c28;
        v1083->f0xf08_16 = v1086 + 1;
        *(uint64_u *)(((char *)(v1087)) + ((uint64_t)(uint16_t)v1086 << 3)) = v1088;
        v1082->f0xf6_8 = 1;
    }
    v1089 = (struct s_1421d0cf0_532 *)local_c48;
    v1090 = *(uint64_u *)(v1089->f0x40_64 + ((uint64_t)(v1081 - 1) << 3)) + 216;
    *(uint32_u *)v1090 = *(uint32_u *)v1090 | 0x4000;
    v1091 = (struct s_1419ce2c0_0 *)sub_14588a7a0(v1089);
    sub_1421e5270(((struct s_14179e3c0_0 *)(sub_145bc4600(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(327);
    sub_1412ec180(327, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1089->f0x40_64 + ((uint64_t)(v1089->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1092 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1089->f0x2b0_64 + ((uint64_t)(v1089->f0x2ac_32 - 1) << 3))));
    v1093 = ((char *)((void *)v1092)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1093)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1092->f0x160_64)), ((struct class_1461fd800 *)(v1093)));
    v1092->f0x197_8 = 1;
    v1092->f0x195_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1089->f0x2b0_64 + ((uint64_t)(v1089->f0x2ac_32 - 1) << 3)))), 1);
    v1094 = v1089->f0x2b0_64 + ((uint64_t)(v1089->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1094 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1094)), 6);
    v1095 = (struct s_1421d0cf0_537 *)local_c00;
    *(uint32_u *)(*(uint64_u *)(v1089->f0x2b0_64 + ((uint64_t)(v1089->f0x2ac_32 - 1) << 3)) + 272) = 16;
    v1096 = ((struct s_1421d0cf0_539 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1096->f0x440_64 + 304) = *(uint64_u *)(v1096->f0x2b0_64 + ((uint64_t)(v1096->f0x2ac_32 - 1) << 3));
    v1097 = v1089->f0x3c_32;
    v1098 = (void *)v1089->f0x40_64;
    v1099 = v1095->f0x28_64;
    v1100 = ((struct s_1421d0cf0_541 *)(*(ptr_u *)(((char *)(v1098)) + ((uint64_t)(v1097 - 1) << 3))));
    local_c30 = (uint64_t)v1100;
    if (v1099 == 0) {
        v1101 = v1097;
    } else {
        v1102 = (struct s_1421d0cf0_543 *)sub_144f2e340(((void *)(*(uint64_u *)(v1100->f0x80_64 + 32))), v1100->f0x88_32);
        v1103 = v1102->f0xf08_16;
        v1104 = (void *)v1102->f0xf00_64;
        if (v1103 != v1102->f0xf0a_16) {
            v1105 = v1103;
            v1106 = v1104;
            v1101 = v1097;
        } else {
            v1106 = (void *)sub_144d9c140(8, ((uint64_t)v1103 << 3) + 32);
            if (v1103 != 0) {
                memcpy(v1106, v1104, (uint32_t)v1103 << 3);
            }
            if (v1104 != NULL) {
                sub_144d9c130(((uint64_t)(v1104)));
            }
            v1107 = (void *)local_c60;
            v1102->f0xf0a_16 = v1103 + 4;
            v1102->f0xf00_64 = (uint64_t)v1106;
            v1105 = v1102->f0xf08_16;
            v1101 = *(uint32_u *)v1107;
        }
        v1108 = (struct s_1421d0cf0_544 *)local_c30;
        v1109 = (void *)local_c58;
        v1102->f0xf08_16 = v1105 + 1;
        *(uint64_u *)(((char *)(v1106)) + ((uint64_t)(uint16_t)v1105 << 3)) = v1099;
        v1108->f0xf6_8 = 1;
        v1098 = *(ptr_u *)v1109;
    }
    v1110 = *(uint64_u *)(local_c50 + 8);
    if (v1110 != 0) {
        v1111 = ((struct s_1421d0cf0_546 *)(*(ptr_u *)(((char *)(v1098)) + ((uint64_t)(uint32_t)(v1101 - 1) << 3))));
        v1112 = (struct s_1421d0cf0_548 *)sub_144f2e340(((void *)(*(uint64_u *)(v1111->f0x80_64 + 32))), v1111->f0x88_32);
        v1113 = v1112->f0xf08_16;
        v1114 = (void *)v1112->f0xf00_64;
        if (v1113 != v1112->f0xf0a_16) {
            v1115 = v1113;
            v1116 = v1114;
        } else {
            v1116 = (void *)sub_144d9c140(8, ((uint64_t)v1113 << 3) + 32);
            if (v1113 != 0) {
                memcpy(v1116, v1114, (uint32_t)v1113 << 3);
            }
            if (v1114 != NULL) {
                sub_144d9c130(((uint64_t)(v1114)));
            }
            v1117 = (void *)local_c60;
            v1112->f0xf0a_16 = v1113 + 4;
            v1112->f0xf00_64 = (uint64_t)v1116;
            v1115 = v1112->f0xf08_16;
            v1101 = *(uint32_u *)v1117;
        }
        v1118 = (void *)local_c58;
        v1112->f0xf08_16 = v1115 + 1;
        *(uint64_u *)(((char *)(v1116)) + ((uint64_t)(uint16_t)v1115 << 3)) = v1110;
        v1111->f0xf6_8 = 1;
        v1098 = *(ptr_u *)v1118;
    }
    v1119 = ((struct s_1421d0cf0_549 *)(*(ptr_u *)(((char *)(v1098)) + ((uint64_t)((uint32_t)v1101 - 1) << 3))));
    v1120 = (struct s_1421d0cf0_551 *)sub_144f2e340(((void *)(*(uint64_u *)(v1119->f0x80_64 + 32))), v1119->f0x88_32);
    v1121 = v1120->f0xf08_16;
    v1122 = (void *)v1120->f0xf00_64;
    if (v1121 != v1120->f0xf0a_16) {
        v1123 = v1121;
        v1124 = v1122;
    } else {
        v1124 = (void *)sub_144d9c140(8, ((uint64_t)v1121 << 3) + 32);
        if (v1121 != 0) {
            memcpy(v1124, v1122, (uint32_t)v1121 << 3);
        }
        if (v1122 != NULL) {
            sub_144d9c130(((uint64_t)(v1122)));
        }
        v1120->f0xf0a_16 = v1121 + 4;
        v1120->f0xf00_64 = (uint64_t)v1124;
        v1123 = v1120->f0xf08_16;
    }
    v1125 = local_c40;
    v1120->f0xf08_16 = v1123 + 1;
    *(uint64_u *)(((char *)(v1124)) + ((uint64_t)(uint16_t)v1123 << 3)) = v1125;
    v1119->f0xf6_8 = 1;
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(114, 0, 1);
    v1126 = (struct s_1421d0cf0_552 *)local_c48;
    v1127 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1127 = *(uint32_u *)v1127 | 0x4400;
    sub_145c8e9a0(v1091, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3)))));
    v1128 = v1126->f0x624_32;
    v1129 = v1126->f0x3c_32;
    v1130 = v1128 + 1;
    v1126->f0x624_32 = v1130;
    *(uint32_u *)(((char *)((void *)v1126)) + ((uint64_t)v1128 << 2) + 1576) = v1129;
    sub_1421e5280(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145bc4600)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v1130))));
    sub_141c864b0();
    sub_1412ec470(327);
    sub_1412ec180(327, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1131 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1132 = ((char *)((void *)v1131)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1132)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1131->f0x160_64)), ((struct class_1461fd800 *)(v1132)));
    v1131->f0x197_8 = 1;
    v1131->f0x195_8 = 0;
    v1133 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1133->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1133)), 1);
    v1134 = v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1134 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1134)), 6);
    v1135 = ((struct s_1421d0cf0_558 *)(*(ptr_u *)&g_1499aad40));
    v1136 = local_c30;
    *(uint64_u *)(v1135->f0x440_64 + 328) = *(uint64_u *)(v1135->f0x2b0_64 + ((uint64_t)(v1135->f0x2ac_32 - 1) << 3));
    local_bf8 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3));
    v1137 = v1136 == 0;
    if (!v1137) {
        sub_141903010(((struct s_140147100_32 *)(local_bf8)), ((void *)(v1136)), 2);
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(327, 0, 1);
    sub_1412ec180(185, 0, 1);
    sub_1412ec180(216, 0, 1);
    sub_1412ec180(133, 0, 1);
    sub_1412ec180(329, 0, 1);
    v1138 = v1126->f0x3c_32;
    v1139 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1138 - 1) << 3)) + 216;
    *(uint32_u *)v1139 = *(uint32_u *)v1139 | 0x4400;
    v1140 = v1126->f0x624_32;
    v1141 = v1140 + 1;
    v1126->f0x624_32 = v1141;
    *(uint32_u *)(((char *)((void *)v1126)) + ((uint64_t)v1140 << 2) + 1576) = v1138;
    sub_1421e5290(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145bc4600)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v1141))));
    sub_141c864b0();
    sub_1412ec470(327);
    sub_1412ec180(327, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1142 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1143 = ((char *)((void *)v1142)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1143)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1142->f0x160_64)), ((struct class_1461fd800 *)(v1143)));
    v1142->f0x197_8 = 1;
    v1142->f0x195_8 = 0;
    v1144 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1144->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1144)), 1);
    v1145 = v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1145 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1145)), 6);
    v1146 = ((struct s_1421d0cf0_565 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1146->f0x440_64 + 320) = *(uint64_u *)(v1146->f0x2b0_64 + ((uint64_t)(v1146->f0x2ac_32 - 1) << 3));
    local_c08 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3));
    if (!v1137) {
        sub_141903010(((struct s_140147100_32 *)(local_c08)), ((void *)(v1136)), 2);
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(327, 0, 1);
    sub_1412ec180(185, 0, 1);
    sub_1412ec180(216, 0, 1);
    sub_1412ec180(133, 0, 1);
    sub_1412ec180(329, 0, 1);
    v1147 = v1126->f0x3c_32;
    v1148 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1147 - 1) << 3)) + 216;
    *(uint32_u *)v1148 = *(uint32_u *)v1148 | 0x4400;
    v1149 = v1126->f0x624_32;
    v1150 = v1149 + 1;
    v1126->f0x624_32 = v1150;
    *(uint32_u *)(((char *)((void *)v1126)) + ((uint64_t)v1149 << 2) + 1576) = v1147;
    sub_1421e52a0(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145bc4600)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v1150))));
    sub_141c864b0();
    sub_1412ec470(327);
    sub_1412ec180(327, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1151 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1152 = ((char *)((void *)v1151)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1152)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1151->f0x160_64)), ((struct class_1461fd800 *)(v1152)));
    v1151->f0x197_8 = 1;
    v1151->f0x195_8 = 0;
    v1153 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1153->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1153)), 1);
    v1154 = v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1154 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1154)), 6);
    v1155 = ((struct s_1421d0cf0_572 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1155->f0x440_64 + 312) = *(uint64_u *)(v1155->f0x2b0_64 + ((uint64_t)(v1155->f0x2ac_32 - 1) << 3));
    local_c18 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3));
    if (!v1137) {
        sub_141903010(((struct s_140147100_32 *)(local_c18)), ((void *)(v1136)), 2);
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(327, 0, 1);
    sub_1412ec180(185, 0, 1);
    sub_1412ec180(216, 0, 1);
    sub_1412ec180(133, 0, 1);
    sub_1412ec180(329, 0, 1);
    v1156 = *(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1156 = *(uint32_u *)v1156 | 0x4400;
    sub_1421e52b0(((struct s_14179e3c0_0 *)(sub_145c8e9d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(216);
    sub_1412ec180(216, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1126->f0x40_64 + ((uint64_t)(v1126->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1157 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3))));
    v1158 = ((char *)((void *)v1157)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1158)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1157->f0x160_64)), ((struct class_1461fd800 *)(v1158)));
    v1157->f0x197_8 = 1;
    v1157->f0x195_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3)))), 1);
    v1159 = v1126->f0x2b0_64 + ((uint64_t)(v1126->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1159 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1159)), 6);
    v1160 = ((struct s_1421d0cf0_578 *)(*(ptr_u *)&g_1499aad40));
    v1161 = (struct s_1421d0cf0_580 *)local_c00;
    *(uint64_u *)(v1160->f0x440_64 + 88) = *(uint64_u *)(v1160->f0x2b0_64 + ((uint64_t)(v1160->f0x2ac_32 - 1) << 3));
    v1162 = v1126->f0x3c_32;
    v1163 = (void *)v1126->f0x40_64;
    v1164 = v1161->f0x28_64;
    v1165 = ((struct s_1421d0cf0_581 *)(*(ptr_u *)(((char *)(v1163)) + ((uint64_t)(v1162 - 1) << 3))));
    if (v1164 == 0) {
        v1166 = v1162;
    } else {
        v1167 = (struct s_1421d0cf0_583 *)((uint64_t (*)(FD_ANYARGS))sub_144f2e340)(*(uint64_u *)(v1165->f0x80_64 + 32), v1165->f0x88_32, 136);
        v1168 = v1167->f0xf08_16;
        v1169 = (void *)v1167->f0xf00_64;
        if (v1168 != v1167->f0xf0a_16) {
            v1170 = v1168;
            v1171 = v1169;
            v1166 = v1162;
        } else {
            v1171 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1168 << 3) + 32, 136);
            if (v1168 != 0) {
                memcpy(v1171, v1169, (uint32_t)v1168 << 3);
            }
            if (v1169 != NULL) {
                sub_144d9c130(((uint64_t)(v1169)));
            }
            v1172 = (void *)local_c60;
            v1167->f0xf0a_16 = v1168 + 4;
            v1167->f0xf00_64 = (uint64_t)v1171;
            v1170 = v1167->f0xf08_16;
            v1166 = *(uint32_u *)v1172;
        }
        v1173 = (void *)local_c58;
        v1167->f0xf08_16 = v1170 + 1;
        *(uint64_u *)(((char *)(v1171)) + ((uint64_t)(uint16_t)v1170 << 3)) = v1164;
        v1165->f0xf6_8 = 1;
        v1163 = *(ptr_u *)v1173;
    }
    v1174 = *(uint64_u *)(local_c50 + 8);
    if (v1174 != 0) {
        v1175 = ((struct s_1421d0cf0_585 *)(*(ptr_u *)(((char *)(v1163)) + ((uint64_t)(uint32_t)(v1166 - 1) << 3))));
        v1176 = (struct s_1421d0cf0_587 *)sub_144f2e340(((void *)(*(uint64_u *)(v1175->f0x80_64 + 32))), v1175->f0x88_32);
        v1177 = v1176->f0xf08_16;
        v1178 = (void *)v1176->f0xf00_64;
        if (v1177 != v1176->f0xf0a_16) {
            v1179 = v1177;
            v1180 = v1178;
        } else {
            v1180 = (void *)sub_144d9c140(8, ((uint64_t)v1177 << 3) + 32);
            if (v1177 != 0) {
                memcpy(v1180, v1178, (uint32_t)v1177 << 3);
            }
            if (v1178 != NULL) {
                sub_144d9c130(((uint64_t)(v1178)));
            }
            v1181 = (void *)local_c60;
            v1176->f0xf0a_16 = v1177 + 4;
            v1176->f0xf00_64 = (uint64_t)v1180;
            v1179 = v1176->f0xf08_16;
            v1166 = *(uint32_u *)v1181;
        }
        v1182 = (void *)local_c58;
        v1176->f0xf08_16 = v1179 + 1;
        *(uint64_u *)(((char *)(v1180)) + ((uint64_t)(uint16_t)v1179 << 3)) = v1174;
        v1175->f0xf6_8 = 1;
        v1163 = *(ptr_u *)v1182;
    }
    v1183 = *(uint64_u *)&local_ac8[8];
    local_c10 = v1183;
    if (v1183 != 0) {
        v1184 = ((struct s_1421d0cf0_588 *)(*(ptr_u *)(((char *)(v1163)) + ((uint64_t)(uint32_t)(v1166 - 1) << 3))));
        v1185 = (struct s_1421d0cf0_590 *)sub_144f2e340(((void *)(*(uint64_u *)(v1184->f0x80_64 + 32))), v1184->f0x88_32);
        v1186 = v1185->f0xf08_16;
        v1187 = (void *)v1185->f0xf00_64;
        if (v1186 != v1185->f0xf0a_16) {
            v1188 = v1186;
            v1189 = v1187;
        } else {
            v1189 = (void *)sub_144d9c140(8, ((uint64_t)v1186 << 3) + 32);
            if (v1186 != 0) {
                memcpy(v1189, v1187, (uint32_t)v1186 << 3);
            }
            if (v1187 != NULL) {
                sub_144d9c130(((uint64_t)(v1187)));
            }
            v1190 = (void *)local_c60;
            v1185->f0xf0a_16 = v1186 + 4;
            v1185->f0xf00_64 = (uint64_t)v1189;
            v1188 = v1185->f0xf08_16;
            v1166 = *(uint32_u *)v1190;
        }
        v1191 = local_c10;
        v1185->f0xf08_16 = v1188 + 1;
        *(uint64_u *)(((char *)(v1189)) + ((uint64_t)(uint16_t)v1188 << 3)) = v1191;
        v1192 = (void *)local_c58;
        v1184->f0xf6_8 = 1;
        v1163 = *(ptr_u *)v1192;
    }
    v1193 = ((struct s_1421d0cf0_591 *)(*(ptr_u *)(((char *)(v1163)) + ((uint64_t)((uint32_t)v1166 - 1) << 3))));
    v1194 = (struct s_1421d0cf0_593 *)sub_144f2e340(((void *)(*(uint64_u *)(v1193->f0x80_64 + 32))), v1193->f0x88_32);
    v1195 = v1194->f0xf08_16;
    v1196 = (void *)v1194->f0xf00_64;
    if (v1195 != v1194->f0xf0a_16) {
        v1197 = v1195;
        v1198 = v1196;
    } else {
        v1198 = (void *)sub_144d9c140(8, ((uint64_t)v1195 << 3) + 32);
        if (v1195 != 0) {
            memcpy(v1198, v1196, (uint32_t)v1195 << 3);
        }
        if (v1196 != NULL) {
            sub_144d9c130(((uint64_t)(v1196)));
        }
        v1194->f0xf0a_16 = v1195 + 4;
        v1194->f0xf00_64 = (uint64_t)v1198;
        v1197 = v1194->f0xf08_16;
    }
    v1199 = local_c40;
    v1200 = (void *)local_c58;
    v1194->f0xf08_16 = v1197 + 1;
    *(uint64_u *)(((char *)(v1198)) + ((uint64_t)(uint16_t)v1197 << 3)) = v1199;
    v1193->f0xf6_8 = 1;
    sub_1412ec180(68, 0, 1);
    v1201 = (struct s_1421d0cf0_594 *)local_c48;
    v1202 = *(uint64_u *)(v1201->f0x40_64 + ((uint64_t)(v1201->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1202 = *(uint32_u *)v1202 | 0x4400;
    sub_1421e52c0(((struct s_14179e3c0_0 *)(sub_145c8e9d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(216);
    sub_1412ec180(216, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1201->f0x40_64 + ((uint64_t)(v1201->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1203 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1201->f0x2b0_64 + ((uint64_t)(v1201->f0x2ac_32 - 1) << 3))));
    v1204 = ((char *)((void *)v1203)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1204)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1203->f0x160_64)), ((struct class_1461fd800 *)(v1204)));
    v1203->f0x197_8 = 1;
    v1203->f0x195_8 = 0;
    v1205 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1201->f0x2b0_64 + ((uint64_t)(v1201->f0x2ac_32 - 1) << 3))));
    v1205->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1205)), 1);
    v1206 = v1201->f0x2b0_64 + ((uint64_t)(v1201->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1206 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1206)), 6);
    v1207 = ((struct s_1421d0cf0_601 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1207->f0x440_64 + 112) = *(uint64_u *)(v1207->f0x2b0_64 + ((uint64_t)(v1207->f0x2ac_32 - 1) << 3));
    local_c40 = *(uint64_u *)(v1201->f0x40_64 + ((uint64_t)(v1201->f0x3c_32 - 1) << 3));
    v1208 = v1165 == NULL;
    if (!v1208) {
        v1209 = (struct s_1421d0cf0_603 *)local_c40;
        v1210 = (struct s_1421d0cf0_605 *)((uint64_t (*)(FD_ANYARGS))sub_144f2e340)(*(uint64_u *)(v1209->f0x80_64 + 32), v1209->f0x88_32, 136);
        v1211 = v1210->f0xf08_16;
        v1212 = (void *)v1210->f0xf00_64;
        if (v1211 != v1210->f0xf0a_16) {
            v1213 = v1211;
            v1214 = v1212;
        } else {
            v1214 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1211 << 3) + 32, 136);
            if (v1211 != 0) {
                memcpy(v1214, v1212, (uint32_t)v1211 << 3);
            }
            if (v1212 != NULL) {
                sub_144d9c130(((uint64_t)(v1212)));
            }
            v1210->f0xf0a_16 = v1211 + 4;
            v1210->f0xf00_64 = (uint64_t)v1214;
            v1213 = v1210->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1215 = (struct s_1421d0cf0_595 *)local_c40;
        v1210->f0xf08_16 = v1213 + 1;
        *(ptr_u *)(((char *)(v1214)) + ((uint64_t)(uint16_t)v1213 << 3)) = v1165;
        v1215->f0xf6_8 = 1;
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(216, 0, 1);
    v1216 = (struct s_1421d0cf0_606 *)local_c48;
    v1217 = *(uint64_u *)(v1216->f0x40_64 + ((uint64_t)(v1216->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1217 = *(uint32_u *)v1217 | 0x4400;
    sub_1421e52d0(((struct s_14179e3c0_0 *)(sub_145c8e9d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(216);
    sub_1412ec180(216, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1216->f0x40_64 + ((uint64_t)(v1216->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1218 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1216->f0x2b0_64 + ((uint64_t)(v1216->f0x2ac_32 - 1) << 3))));
    v1219 = ((char *)((void *)v1218)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1219)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1218->f0x160_64)), ((struct class_1461fd800 *)(v1219)));
    v1218->f0x197_8 = 1;
    v1218->f0x195_8 = 0;
    v1220 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1216->f0x2b0_64 + ((uint64_t)(v1216->f0x2ac_32 - 1) << 3))));
    v1220->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1220)), 1);
    v1221 = v1216->f0x2b0_64 + ((uint64_t)(v1216->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1221 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1221)), 6);
    v1222 = ((struct s_1421d0cf0_613 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1222->f0x440_64 + 104) = *(uint64_u *)(v1222->f0x2b0_64 + ((uint64_t)(v1222->f0x2ac_32 - 1) << 3));
    local_c38 = *(uint64_u *)(v1216->f0x40_64 + ((uint64_t)(v1216->f0x3c_32 - 1) << 3));
    if (!v1208) {
        v1223 = (struct s_1421d0cf0_615 *)local_c38;
        v1224 = (struct s_1421d0cf0_617 *)((uint64_t (*)(FD_ANYARGS))sub_144f2e340)(*(uint64_u *)(v1223->f0x80_64 + 32), v1223->f0x88_32, 136);
        v1225 = v1224->f0xf08_16;
        v1226 = (void *)v1224->f0xf00_64;
        if (v1225 != v1224->f0xf0a_16) {
            v1227 = v1225;
            v1228 = v1226;
        } else {
            v1228 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1225 << 3) + 32, 136);
            if (v1225 != 0) {
                memcpy(v1228, v1226, (uint32_t)v1225 << 3);
            }
            if (v1226 != NULL) {
                sub_144d9c130(((uint64_t)(v1226)));
            }
            v1224->f0xf0a_16 = v1225 + 4;
            v1224->f0xf00_64 = (uint64_t)v1228;
            v1227 = v1224->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1229 = (struct s_1421d0cf0_607 *)local_c38;
        v1224->f0xf08_16 = v1227 + 1;
        *(ptr_u *)(((char *)(v1228)) + ((uint64_t)(uint16_t)v1227 << 3)) = v1165;
        v1229->f0xf6_8 = 1;
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(216, 0, 1);
    v1230 = (struct s_1421d0cf0_618 *)local_c48;
    v1231 = *(uint64_u *)(v1230->f0x40_64 + ((uint64_t)(v1230->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1231 = *(uint32_u *)v1231 | 0x4400;
    sub_1421e52e0(((struct s_14179e3c0_0 *)(sub_145c8e9d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(216);
    sub_1412ec180(216, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1230->f0x40_64 + ((uint64_t)(v1230->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1232 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1230->f0x2b0_64 + ((uint64_t)(v1230->f0x2ac_32 - 1) << 3))));
    v1233 = ((char *)((void *)v1232)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1233)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1232->f0x160_64)), ((struct class_1461fd800 *)(v1233)));
    v1232->f0x197_8 = 1;
    v1232->f0x195_8 = 0;
    v1234 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1230->f0x2b0_64 + ((uint64_t)(v1230->f0x2ac_32 - 1) << 3))));
    v1234->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1234)), 1);
    v1235 = v1230->f0x2b0_64 + ((uint64_t)(v1230->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1235 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1235)), 6);
    v1236 = ((struct s_1421d0cf0_624 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1236->f0x440_64 + 96) = *(uint64_u *)(v1236->f0x2b0_64 + ((uint64_t)(v1236->f0x2ac_32 - 1) << 3));
    v1237 = ((struct s_1421d0cf0_626 *)(*(ptr_u *)(v1230->f0x40_64 + ((uint64_t)(v1230->f0x3c_32 - 1) << 3))));
    if (!v1208) {
        v1238 = (struct s_1421d0cf0_628 *)((uint64_t (*)(FD_ANYARGS))sub_144f2e340)(*(uint64_u *)(v1237->f0x80_64 + 32), v1237->f0x88_32, 136);
        v1239 = v1238->f0xf08_16;
        v1240 = (void *)v1238->f0xf00_64;
        if (v1239 != v1238->f0xf0a_16) {
            v1241 = v1239;
            v1242 = v1240;
        } else {
            v1242 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1239 << 3) + 32, 136);
            if (v1239 != 0) {
                memcpy(v1242, v1240, (uint32_t)v1239 << 3);
            }
            if (v1240 != NULL) {
                sub_144d9c130(((uint64_t)(v1240)));
            }
            v1238->f0xf0a_16 = v1239 + 4;
            v1238->f0xf00_64 = (uint64_t)v1242;
            v1241 = v1238->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1238->f0xf08_16 = v1241 + 1;
        *(ptr_u *)(((char *)(v1242)) + ((uint64_t)(uint16_t)v1241 << 3)) = v1165;
        v1237->f0xf6_8 = 1;
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(216, 0, 1);
    v1243 = (struct s_1421d0cf0_629 *)local_c48;
    v1244 = *(uint64_u *)(v1243->f0x40_64 + ((uint64_t)(v1243->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1244 = *(uint32_u *)v1244 | 0x4400;
    sub_1421e52f0(((struct s_14179e3c0_0 *)(sub_145c8e9d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(216);
    sub_1412ec180(216, 0, 0);
    *(uint8_t *)(*(uint64_u *)(v1243->f0x40_64 + ((uint64_t)(v1243->f0x3c_32 - 1) << 3)) + 244) = 2;
    v1245 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1243->f0x2b0_64 + ((uint64_t)(v1243->f0x2ac_32 - 1) << 3))));
    v1246 = ((char *)((void *)v1245)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1246)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1245->f0x160_64)), ((struct class_1461fd800 *)(v1246)));
    v1245->f0x197_8 = 1;
    v1245->f0x195_8 = 0;
    v1247 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1243->f0x2b0_64 + ((uint64_t)(v1243->f0x2ac_32 - 1) << 3))));
    v1247->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1247)), 1);
    v1248 = v1243->f0x2b0_64 + ((uint64_t)(v1243->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1248 + 344) = (void *)&g_14a943788;
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)v1248)), 6);
    v1249 = ((struct s_1421d0cf0_635 *)(*(ptr_u *)&g_1499aad40));
    v1250 = (void *)local_c60;
    v1251 = local_c40;
    *(uint64_u *)(v1249->f0x440_64 + 120) = *(uint64_u *)(v1249->f0x2b0_64 + ((uint64_t)(v1249->f0x2ac_32 - 1) << 3));
    if (v1251 != 0) {
        v1252 = ((struct s_1421d0cf0_637 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)v1250 - 1) << 3))));
        v1253 = (struct s_1421d0cf0_639 *)((uint64_t (*)(FD_ANYARGS))sub_144f2e340)(*(uint64_u *)(v1252->f0x80_64 + 32), v1252->f0x88_32, 136);
        v1254 = v1253->f0xf08_16;
        v1255 = (void *)v1253->f0xf00_64;
        if (v1254 != v1253->f0xf0a_16) {
            v1256 = v1254;
            v1257 = v1255;
        } else {
            v1257 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1254 << 3) + 32, 136);
            if (v1254 != 0) {
                memcpy(v1257, v1255, (uint32_t)v1254 << 3);
            }
            if (v1255 != NULL) {
                sub_144d9c130(((uint64_t)(v1255)));
            }
            v1253->f0xf0a_16 = v1254 + 4;
            v1253->f0xf00_64 = (uint64_t)v1257;
            v1256 = v1253->f0xf08_16;
            v1250 = (void *)local_c60;
            v1200 = (void *)local_c58;
        }
        v1258 = (void *)local_c40;
        v1253->f0xf08_16 = v1256 + 1;
        *(ptr_u *)(((char *)(v1257)) + ((uint64_t)(uint16_t)v1256 << 3)) = v1258;
        v1252->f0xf6_8 = 1;
    }
    if (local_c38 != 0) {
        v1259 = ((struct s_1421d0cf0_640 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)v1250 - 1) << 3))));
        v1260 = (struct s_1421d0cf0_642 *)sub_144f2e340(((void *)(*(uint64_u *)(v1259->f0x80_64 + 32))), v1259->f0x88_32);
        v1261 = v1260->f0xf08_16;
        v1262 = (void *)v1260->f0xf00_64;
        if (v1261 != v1260->f0xf0a_16) {
            v1263 = v1261;
            v1264 = v1262;
        } else {
            v1264 = (void *)sub_144d9c140(8, ((uint64_t)v1261 << 3) + 32);
            if (v1261 != 0) {
                memcpy(v1264, v1262, (uint32_t)v1261 << 3);
            }
            if (v1262 != NULL) {
                sub_144d9c130(((uint64_t)(v1262)));
            }
            v1260->f0xf0a_16 = v1261 + 4;
            v1260->f0xf00_64 = (uint64_t)v1264;
            v1263 = v1260->f0xf08_16;
            v1250 = (void *)local_c60;
            v1200 = (void *)local_c58;
        }
        v1265 = (void *)local_c38;
        v1260->f0xf08_16 = v1263 + 1;
        *(ptr_u *)(((char *)(v1264)) + ((uint64_t)(uint16_t)v1263 << 3)) = v1265;
        v1259->f0xf6_8 = 1;
    }
    v1266 = v1237 == NULL;
    if (!v1266) {
        v1267 = ((struct s_1421d0cf0_643 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)v1250 - 1) << 3))));
        v1268 = (struct s_1421d0cf0_645 *)sub_144f2e340(((void *)(*(uint64_u *)(v1267->f0x80_64 + 32))), v1267->f0x88_32);
        v1269 = v1268->f0xf08_16;
        v1270 = (void *)v1268->f0xf00_64;
        if (v1269 != v1268->f0xf0a_16) {
            v1271 = v1269;
            v1272 = v1270;
        } else {
            v1272 = (void *)sub_144d9c140(8, ((uint64_t)v1269 << 3) + 32);
            if (v1269 != 0) {
                memcpy(v1272, v1270, (uint32_t)v1269 << 3);
            }
            if (v1270 != NULL) {
                sub_144d9c130(((uint64_t)(v1270)));
            }
            v1268->f0xf0a_16 = v1269 + 4;
            v1268->f0xf00_64 = (uint64_t)v1272;
            v1271 = v1268->f0xf08_16;
            v1250 = (void *)local_c60;
            v1200 = (void *)local_c58;
        }
        v1268->f0xf08_16 = v1271 + 1;
        *(ptr_u *)(((char *)(v1272)) + ((uint64_t)(uint16_t)v1271 << 3)) = v1237;
        v1267->f0xf6_8 = 1;
    }
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(216, 0, 1);
    v1273 = *(uint64_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)v1250 - 1) << 3)) + 216;
    *(uint32_u *)v1273 = *(uint32_u *)v1273 | 0x4400;
    *(ptr_u *)local_7a8 = local_be8;
    *(ptr_u *)&local_7a8[8] = (void *)sub_1421e5300;
    *(ptr_u *)&local_7a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7a8[24] = (void *)sub_140004380;
    sub_141c86590(local_7a8, 0x93748f0d, 0);
    v1274 = *(uint32_u *)v1250;
    if (local_c30 == 0) {
        v1275 = v1274;
    } else {
        v1276 = ((struct s_1421d0cf0_647 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(v1274 - 1) << 3))));
        v1277 = (struct s_1421d0cf0_649 *)sub_144f2e340(((void *)(*(uint64_u *)(v1276->f0x80_64 + 32))), v1276->f0x88_32);
        v1278 = v1277->f0xf08_16;
        v1279 = (void *)v1277->f0xf00_64;
        if (v1278 != v1277->f0xf0a_16) {
            v1280 = v1278;
            v1281 = v1279;
            v1275 = v1274;
        } else {
            v1281 = (void *)sub_144d9c140(8, ((uint64_t)v1278 << 3) + 32);
            if (v1278 != 0) {
                memcpy(v1281, v1279, (uint32_t)v1278 << 3);
            }
            if (v1279 != NULL) {
                sub_144d9c130(((uint64_t)(v1279)));
            }
            v1282 = (void *)local_c60;
            v1277->f0xf0a_16 = v1278 + 4;
            v1277->f0xf00_64 = (uint64_t)v1281;
            v1280 = v1277->f0xf08_16;
            v1275 = *(uint32_u *)v1282;
        }
        v1283 = local_c30;
        v1277->f0xf08_16 = v1280 + 1;
        *(uint64_u *)(((char *)(v1281)) + ((uint64_t)(uint16_t)v1280 << 3)) = v1283;
        v1276->f0xf6_8 = 1;
    }
    v1284 = *(uint64_u *)(local_c50 + 8);
    if (v1284 != 0) {
        v1285 = ((struct s_1421d0cf0_651 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1286 = (struct s_1421d0cf0_653 *)sub_144f2e340(((void *)(*(uint64_u *)(v1285->f0x80_64 + 32))), v1285->f0x88_32);
        v1287 = v1286->f0xf08_16;
        v1288 = (void *)v1286->f0xf00_64;
        if (v1287 != v1286->f0xf0a_16) {
            v1289 = v1287;
            v1290 = v1288;
        } else {
            v1290 = (void *)sub_144d9c140(8, ((uint64_t)v1287 << 3) + 32);
            if (v1287 != 0) {
                memcpy(v1290, v1288, (uint32_t)v1287 << 3);
            }
            if (v1288 != NULL) {
                sub_144d9c130(((uint64_t)(v1288)));
            }
            v1291 = (void *)local_c60;
            v1286->f0xf0a_16 = v1287 + 4;
            v1286->f0xf00_64 = (uint64_t)v1290;
            v1289 = v1286->f0xf08_16;
            v1275 = *(uint32_u *)v1291;
        }
        v1286->f0xf08_16 = v1289 + 1;
        *(uint64_u *)(((char *)(v1290)) + ((uint64_t)(uint16_t)v1289 << 3)) = v1284;
        v1285->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    v1292 = (void *)local_c60;
    if (local_c10 != 0) {
        v1293 = ((struct s_1421d0cf0_654 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1294 = (struct s_1421d0cf0_656 *)sub_144f2e340(((void *)(*(uint64_u *)(v1293->f0x80_64 + 32))), v1293->f0x88_32);
        v1295 = v1294->f0xf08_16;
        v1296 = (void *)v1294->f0xf00_64;
        if (v1295 != v1294->f0xf0a_16) {
            v1297 = v1295;
            v1298 = v1296;
        } else {
            v1298 = (void *)sub_144d9c140(8, ((uint64_t)v1295 << 3) + 32);
            if (v1295 != 0) {
                memcpy(v1298, v1296, (uint32_t)v1295 << 3);
            }
            if (v1296 != NULL) {
                sub_144d9c130(((uint64_t)(v1296)));
            }
            v1294->f0xf0a_16 = v1295 + 4;
            v1294->f0xf00_64 = (uint64_t)v1298;
            v1297 = v1294->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1299 = local_c10;
        v1294->f0xf08_16 = v1297 + 1;
        *(uint64_u *)(((char *)(v1298)) + ((uint64_t)(uint16_t)v1297 << 3)) = v1299;
        v1293->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    if (local_bf8 != 0) {
        v1300 = ((struct s_1421d0cf0_657 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1301 = (struct s_1421d0cf0_659 *)sub_144f2e340(((void *)(*(uint64_u *)(v1300->f0x80_64 + 32))), v1300->f0x88_32);
        v1302 = v1301->f0xf08_16;
        v1303 = (void *)v1301->f0xf00_64;
        if (v1302 != v1301->f0xf0a_16) {
            v1304 = v1302;
            v1305 = v1303;
        } else {
            v1305 = (void *)sub_144d9c140(8, ((uint64_t)v1302 << 3) + 32);
            if (v1302 != 0) {
                memcpy(v1305, v1303, (uint32_t)v1302 << 3);
            }
            if (v1303 != NULL) {
                sub_144d9c130(((uint64_t)(v1303)));
            }
            v1301->f0xf0a_16 = v1302 + 4;
            v1301->f0xf00_64 = (uint64_t)v1305;
            v1304 = v1301->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1306 = local_bf8;
        v1301->f0xf08_16 = v1304 + 1;
        *(uint64_u *)(((char *)(v1305)) + ((uint64_t)(uint16_t)v1304 << 3)) = v1306;
        v1300->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    if (local_c08 != 0) {
        v1307 = ((struct s_1421d0cf0_660 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1308 = (struct s_1421d0cf0_662 *)sub_144f2e340(((void *)(*(uint64_u *)(v1307->f0x80_64 + 32))), v1307->f0x88_32);
        v1309 = v1308->f0xf08_16;
        v1310 = (void *)v1308->f0xf00_64;
        if (v1309 != v1308->f0xf0a_16) {
            v1311 = v1309;
            v1312 = v1310;
        } else {
            v1312 = (void *)sub_144d9c140(8, ((uint64_t)v1309 << 3) + 32);
            if (v1309 != 0) {
                memcpy(v1312, v1310, (uint32_t)v1309 << 3);
            }
            if (v1310 != NULL) {
                sub_144d9c130(((uint64_t)(v1310)));
            }
            v1308->f0xf0a_16 = v1309 + 4;
            v1308->f0xf00_64 = (uint64_t)v1312;
            v1311 = v1308->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1313 = local_c08;
        v1308->f0xf08_16 = v1311 + 1;
        *(uint64_u *)(((char *)(v1312)) + ((uint64_t)(uint16_t)v1311 << 3)) = v1313;
        v1307->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    if (local_c18 != 0) {
        v1314 = ((struct s_1421d0cf0_663 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1315 = (struct s_1421d0cf0_665 *)sub_144f2e340(((void *)(*(uint64_u *)(v1314->f0x80_64 + 32))), v1314->f0x88_32);
        v1316 = v1315->f0xf08_16;
        v1317 = (void *)v1315->f0xf00_64;
        if (v1316 != v1315->f0xf0a_16) {
            v1318 = v1316;
            v1319 = v1317;
        } else {
            v1319 = (void *)sub_144d9c140(8, ((uint64_t)v1316 << 3) + 32);
            if (v1316 != 0) {
                memcpy(v1319, v1317, (uint32_t)v1316 << 3);
            }
            if (v1317 != NULL) {
                sub_144d9c130(((uint64_t)(v1317)));
            }
            v1315->f0xf0a_16 = v1316 + 4;
            v1315->f0xf00_64 = (uint64_t)v1319;
            v1318 = v1315->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1320 = local_c18;
        v1315->f0xf08_16 = v1318 + 1;
        *(uint64_u *)(((char *)(v1319)) + ((uint64_t)(uint16_t)v1318 << 3)) = v1320;
        v1314->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    if (local_c40 != 0) {
        v1321 = ((struct s_1421d0cf0_666 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1322 = (struct s_1421d0cf0_668 *)sub_144f2e340(((void *)(*(uint64_u *)(v1321->f0x80_64 + 32))), v1321->f0x88_32);
        v1323 = v1322->f0xf08_16;
        v1324 = (void *)v1322->f0xf00_64;
        if (v1323 != v1322->f0xf0a_16) {
            v1325 = v1323;
            v1326 = v1324;
        } else {
            v1326 = (void *)sub_144d9c140(8, ((uint64_t)v1323 << 3) + 32);
            if (v1323 != 0) {
                memcpy(v1326, v1324, (uint32_t)v1323 << 3);
            }
            if (v1324 != NULL) {
                sub_144d9c130(((uint64_t)(v1324)));
            }
            v1322->f0xf0a_16 = v1323 + 4;
            v1322->f0xf00_64 = (uint64_t)v1326;
            v1325 = v1322->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1327 = local_c40;
        v1322->f0xf08_16 = v1325 + 1;
        *(uint64_u *)(((char *)(v1326)) + ((uint64_t)(uint16_t)v1325 << 3)) = v1327;
        v1321->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    if (local_c38 != 0) {
        v1328 = ((struct s_1421d0cf0_669 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1329 = (struct s_1421d0cf0_671 *)sub_144f2e340(((void *)(*(uint64_u *)(v1328->f0x80_64 + 32))), v1328->f0x88_32);
        v1330 = v1329->f0xf08_16;
        v1331 = (void *)v1329->f0xf00_64;
        if (v1330 != v1329->f0xf0a_16) {
            v1332 = v1330;
            v1333 = v1331;
        } else {
            v1333 = (void *)sub_144d9c140(8, ((uint64_t)v1330 << 3) + 32);
            if (v1330 != 0) {
                memcpy(v1333, v1331, (uint32_t)v1330 << 3);
            }
            if (v1331 != NULL) {
                sub_144d9c130(((uint64_t)(v1331)));
            }
            v1329->f0xf0a_16 = v1330 + 4;
            v1329->f0xf00_64 = (uint64_t)v1333;
            v1332 = v1329->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1334 = local_c38;
        v1329->f0xf08_16 = v1332 + 1;
        *(uint64_u *)(((char *)(v1333)) + ((uint64_t)(uint16_t)v1332 << 3)) = v1334;
        v1328->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    if (!v1266) {
        v1335 = ((struct s_1421d0cf0_672 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(uint32_t)(v1275 - 1) << 3))));
        v1336 = (struct s_1421d0cf0_674 *)sub_144f2e340(((void *)(*(uint64_u *)(v1335->f0x80_64 + 32))), v1335->f0x88_32);
        v1337 = v1336->f0xf08_16;
        v1338 = (void *)v1336->f0xf00_64;
        if (v1337 != v1336->f0xf0a_16) {
            v1339 = v1337;
            v1340 = v1338;
        } else {
            v1340 = (void *)sub_144d9c140(8, ((uint64_t)v1337 << 3) + 32);
            if (v1337 != 0) {
                memcpy(v1340, v1338, (uint32_t)v1337 << 3);
            }
            if (v1338 != NULL) {
                sub_144d9c130(((uint64_t)(v1338)));
            }
            v1336->f0xf0a_16 = v1337 + 4;
            v1336->f0xf00_64 = (uint64_t)v1340;
            v1339 = v1336->f0xf08_16;
            v1275 = *(uint32_u *)v1292;
        }
        v1336->f0xf08_16 = v1339 + 1;
        *(ptr_u *)(((char *)(v1340)) + ((uint64_t)(uint16_t)v1339 << 3)) = v1237;
        v1335->f0xf6_8 = 1;
        v1200 = (void *)local_c58;
    }
    v1341 = (struct s_1421d0cf0_675 *)local_c48;
    v1342 = *(uint64_u *)(v1341->f0x40_64 + ((uint64_t)((uint32_t)v1275 - 1) << 3)) + 216;
    *(uint32_u *)v1342 = *(uint32_u *)v1342 | 0x4000;
    sub_1421e5310(((struct s_14179e3c0_0 *)(sub_145c8ea50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(133);
    sub_1412ec180(133, 1, 0);
    v1343 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1341->f0x2b0_64 + ((uint64_t)(v1341->f0x2ac_32 - 1) << 3))));
    v1344 = ((char *)((void *)v1343)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1344)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1343->f0x160_64)), ((struct class_1461fd800 *)(v1344)));
    v1343->f0x197_8 = 1;
    v1343->f0x195_8 = 0;
    v1345 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1341->f0x2b0_64 + ((uint64_t)(v1341->f0x2ac_32 - 1) << 3))));
    v1345->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1345)), 1);
    v1346 = (uint64_t)(v1341->f0x3c_32 - 1) << 3;
    *(uint8_t *)(*(uint64_u *)(v1341->f0x40_64 + v1346) + 244) = 1;
    v1347 = ((struct s_1421d0cf0_680 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1347->f0x440_64 + 16) = *(uint64_u *)(v1347->f0x2b0_64 + ((uint64_t)(v1347->f0x2ac_32 - 1) << 3));
    *(ptr_u *)(*(uint64_u *)(v1341->f0x2b0_64 + ((uint64_t)(v1341->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14a943788;
    v1348 = ((struct s_1421d0cf0_683 *)(*(ptr_u *)(v1341->f0x40_64 + v1346)));
    v1349 = (struct s_1421d0cf0_684 *)local_c50;
    v1348->f0xd8_32 = v1348->f0xd8_32 | 0x4000;
    v1350 = v1349->f0x8_64;
    if (v1350 != 0) {
        v1351 = (struct s_1421d0cf0_686 *)sub_144f2e340(((void *)(*(uint64_u *)(v1348->f0x80_64 + 32))), v1348->f0x88_32);
        v1352 = v1351->f0xf08_16;
        v1353 = (void *)v1351->f0xf00_64;
        if (v1352 != v1351->f0xf0a_16) {
            v1354 = v1352;
            v1355 = v1353;
        } else {
            v1355 = (void *)sub_144d9c140(8, ((uint64_t)v1352 << 3) + 32);
            if (v1352 != 0) {
                memcpy(v1355, v1353, (uint32_t)v1352 << 3);
            }
            if (v1353 != NULL) {
                sub_144d9c130(((uint64_t)(v1353)));
            }
            v1351->f0xf0a_16 = v1352 + 4;
            v1351->f0xf00_64 = (uint64_t)v1355;
            v1354 = v1351->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1351->f0xf08_16 = v1354 + 1;
        *(uint64_u *)(((char *)(v1355)) + ((uint64_t)(uint16_t)v1354 << 3)) = v1350;
        v1348->f0xf6_8 = 1;
    }
    if (local_c10 != 0) {
        v1356 = ((struct s_1421d0cf0_687 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1357 = (struct s_1421d0cf0_689 *)sub_144f2e340(((void *)(*(uint64_u *)(v1356->f0x80_64 + 32))), v1356->f0x88_32);
        v1358 = v1357->f0xf08_16;
        v1359 = (void *)v1357->f0xf00_64;
        if (v1358 != v1357->f0xf0a_16) {
            v1360 = v1358;
            v1361 = v1359;
        } else {
            v1361 = (void *)sub_144d9c140(8, ((uint64_t)v1358 << 3) + 32);
            if (v1358 != 0) {
                memcpy(v1361, v1359, (uint32_t)v1358 << 3);
            }
            if (v1359 != NULL) {
                sub_144d9c130(((uint64_t)(v1359)));
            }
            v1357->f0xf0a_16 = v1358 + 4;
            v1357->f0xf00_64 = (uint64_t)v1361;
            v1360 = v1357->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1362 = local_c10;
        v1357->f0xf08_16 = v1360 + 1;
        *(uint64_u *)(((char *)(v1361)) + ((uint64_t)(uint16_t)v1360 << 3)) = v1362;
        v1356->f0xf6_8 = 1;
    }
    if (local_c30 != 0) {
        v1363 = ((struct s_1421d0cf0_690 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1364 = (struct s_1421d0cf0_692 *)sub_144f2e340(((void *)(*(uint64_u *)(v1363->f0x80_64 + 32))), v1363->f0x88_32);
        v1365 = v1364->f0xf08_16;
        v1366 = (void *)v1364->f0xf00_64;
        if (v1365 != v1364->f0xf0a_16) {
            v1367 = v1365;
            v1368 = v1366;
        } else {
            v1368 = (void *)sub_144d9c140(8, ((uint64_t)v1365 << 3) + 32);
            if (v1365 != 0) {
                memcpy(v1368, v1366, (uint32_t)v1365 << 3);
            }
            if (v1366 != NULL) {
                sub_144d9c130(((uint64_t)(v1366)));
            }
            v1364->f0xf0a_16 = v1365 + 4;
            v1364->f0xf00_64 = (uint64_t)v1368;
            v1367 = v1364->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1369 = local_c30;
        v1364->f0xf08_16 = v1367 + 1;
        *(uint64_u *)(((char *)(v1368)) + ((uint64_t)(uint16_t)v1367 << 3)) = v1369;
        v1363->f0xf6_8 = 1;
    }
    if (local_bf8 != 0) {
        v1370 = ((struct s_1421d0cf0_693 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1371 = (struct s_1421d0cf0_695 *)sub_144f2e340(((void *)(*(uint64_u *)(v1370->f0x80_64 + 32))), v1370->f0x88_32);
        v1372 = v1371->f0xf08_16;
        v1373 = (void *)v1371->f0xf00_64;
        if (v1372 != v1371->f0xf0a_16) {
            v1374 = v1372;
            v1375 = v1373;
        } else {
            v1375 = (void *)sub_144d9c140(8, ((uint64_t)v1372 << 3) + 32);
            if (v1372 != 0) {
                memcpy(v1375, v1373, (uint32_t)v1372 << 3);
            }
            if (v1373 != NULL) {
                sub_144d9c130(((uint64_t)(v1373)));
            }
            v1371->f0xf0a_16 = v1372 + 4;
            v1371->f0xf00_64 = (uint64_t)v1375;
            v1374 = v1371->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1376 = local_bf8;
        v1371->f0xf08_16 = v1374 + 1;
        *(uint64_u *)(((char *)(v1375)) + ((uint64_t)(uint16_t)v1374 << 3)) = v1376;
        v1370->f0xf6_8 = 1;
    }
    if (local_c08 != 0) {
        v1377 = ((struct s_1421d0cf0_696 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1378 = (struct s_1421d0cf0_698 *)sub_144f2e340(((void *)(*(uint64_u *)(v1377->f0x80_64 + 32))), v1377->f0x88_32);
        v1379 = v1378->f0xf08_16;
        v1380 = (void *)v1378->f0xf00_64;
        if (v1379 != v1378->f0xf0a_16) {
            v1381 = v1379;
            v1382 = v1380;
        } else {
            v1382 = (void *)sub_144d9c140(8, ((uint64_t)v1379 << 3) + 32);
            if (v1379 != 0) {
                memcpy(v1382, v1380, (uint32_t)v1379 << 3);
            }
            if (v1380 != NULL) {
                sub_144d9c130(((uint64_t)(v1380)));
            }
            v1378->f0xf0a_16 = v1379 + 4;
            v1378->f0xf00_64 = (uint64_t)v1382;
            v1381 = v1378->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1383 = local_c08;
        v1378->f0xf08_16 = v1381 + 1;
        *(uint64_u *)(((char *)(v1382)) + ((uint64_t)(uint16_t)v1381 << 3)) = v1383;
        v1377->f0xf6_8 = 1;
    }
    if (local_c18 != 0) {
        v1384 = ((struct s_1421d0cf0_699 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1385 = (struct s_1421d0cf0_701 *)sub_144f2e340(((void *)(*(uint64_u *)(v1384->f0x80_64 + 32))), v1384->f0x88_32);
        v1386 = v1385->f0xf08_16;
        v1387 = (void *)v1385->f0xf00_64;
        if (v1386 != v1385->f0xf0a_16) {
            v1388 = v1386;
            v1389 = v1387;
        } else {
            v1389 = (void *)sub_144d9c140(8, ((uint64_t)v1386 << 3) + 32);
            if (v1386 != 0) {
                memcpy(v1389, v1387, (uint32_t)v1386 << 3);
            }
            if (v1387 != NULL) {
                sub_144d9c130(((uint64_t)(v1387)));
            }
            v1385->f0xf0a_16 = v1386 + 4;
            v1385->f0xf00_64 = (uint64_t)v1389;
            v1388 = v1385->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1390 = local_c18;
        v1385->f0xf08_16 = v1388 + 1;
        *(uint64_u *)(((char *)(v1389)) + ((uint64_t)(uint16_t)v1388 << 3)) = v1390;
        v1384->f0xf6_8 = 1;
    }
    if (local_c40 != 0) {
        v1391 = ((struct s_1421d0cf0_702 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1392 = (struct s_1421d0cf0_704 *)sub_144f2e340(((void *)(*(uint64_u *)(v1391->f0x80_64 + 32))), v1391->f0x88_32);
        v1393 = v1392->f0xf08_16;
        v1394 = (void *)v1392->f0xf00_64;
        if (v1393 != v1392->f0xf0a_16) {
            v1395 = v1393;
            v1396 = v1394;
        } else {
            v1396 = (void *)sub_144d9c140(8, ((uint64_t)v1393 << 3) + 32);
            if (v1393 != 0) {
                memcpy(v1396, v1394, (uint32_t)v1393 << 3);
            }
            if (v1394 != NULL) {
                sub_144d9c130(((uint64_t)(v1394)));
            }
            v1392->f0xf0a_16 = v1393 + 4;
            v1392->f0xf00_64 = (uint64_t)v1396;
            v1395 = v1392->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1397 = local_c40;
        v1392->f0xf08_16 = v1395 + 1;
        *(uint64_u *)(((char *)(v1396)) + ((uint64_t)(uint16_t)v1395 << 3)) = v1397;
        v1391->f0xf6_8 = 1;
    }
    if (local_c38 != 0) {
        v1398 = ((struct s_1421d0cf0_705 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1399 = (struct s_1421d0cf0_707 *)sub_144f2e340(((void *)(*(uint64_u *)(v1398->f0x80_64 + 32))), v1398->f0x88_32);
        v1400 = v1399->f0xf08_16;
        v1401 = (void *)v1399->f0xf00_64;
        if (v1400 != v1399->f0xf0a_16) {
            v1402 = v1400;
            v1403 = v1401;
        } else {
            v1403 = (void *)sub_144d9c140(8, ((uint64_t)v1400 << 3) + 32);
            if (v1400 != 0) {
                memcpy(v1403, v1401, (uint32_t)v1400 << 3);
            }
            if (v1401 != NULL) {
                sub_144d9c130(((uint64_t)(v1401)));
            }
            v1399->f0xf0a_16 = v1400 + 4;
            v1399->f0xf00_64 = (uint64_t)v1403;
            v1402 = v1399->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1404 = local_c38;
        v1399->f0xf08_16 = v1402 + 1;
        *(uint64_u *)(((char *)(v1403)) + ((uint64_t)(uint16_t)v1402 << 3)) = v1404;
        v1398->f0xf6_8 = 1;
    }
    if (!v1266) {
        v1405 = ((struct s_1421d0cf0_708 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1406 = (struct s_1421d0cf0_710 *)sub_144f2e340(((void *)(*(uint64_u *)(v1405->f0x80_64 + 32))), v1405->f0x88_32);
        v1407 = v1406->f0xf08_16;
        v1408 = (void *)v1406->f0xf00_64;
        if (v1407 != v1406->f0xf0a_16) {
            v1409 = v1407;
            v1410 = v1408;
        } else {
            v1410 = (void *)sub_144d9c140(8, ((uint64_t)v1407 << 3) + 32);
            if (v1407 != 0) {
                memcpy(v1410, v1408, (uint32_t)v1407 << 3);
            }
            if (v1408 != NULL) {
                sub_144d9c130(((uint64_t)(v1408)));
            }
            v1406->f0xf0a_16 = v1407 + 4;
            v1406->f0xf00_64 = (uint64_t)v1410;
            v1409 = v1406->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1406->f0xf08_16 = v1409 + 1;
        *(ptr_u *)(((char *)(v1410)) + ((uint64_t)(uint16_t)v1409 << 3)) = v1237;
        v1405->f0xf6_8 = 1;
    }
    if (local_c28 != 0) {
        v1411 = ((struct s_1421d0cf0_711 *)(*(ptr_u *)(*(uint64_u *)v1200 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3))));
        v1412 = (struct s_1421d0cf0_713 *)sub_144f2e340(((void *)(*(uint64_u *)(v1411->f0x80_64 + 32))), v1411->f0x88_32);
        v1413 = v1412->f0xf08_16;
        v1414 = (void *)v1412->f0xf00_64;
        if (v1413 != v1412->f0xf0a_16) {
            v1415 = v1413;
            v1416 = v1414;
        } else {
            v1416 = (void *)sub_144d9c140(8, ((uint64_t)v1413 << 3) + 32);
            if (v1413 != 0) {
                memcpy(v1416, v1414, (uint32_t)v1413 << 3);
            }
            if (v1414 != NULL) {
                sub_144d9c130(((uint64_t)(v1414)));
            }
            v1412->f0xf0a_16 = v1413 + 4;
            v1412->f0xf00_64 = (uint64_t)v1416;
            v1415 = v1412->f0xf08_16;
            v1200 = (void *)local_c58;
        }
        v1417 = local_c28;
        v1412->f0xf08_16 = v1415 + 1;
        *(uint64_u *)(((char *)(v1416)) + ((uint64_t)(uint16_t)v1415 << 3)) = v1417;
        v1411->f0xf6_8 = 1;
    }
    *(ptr_u *)local_7c8 = local_be8;
    *(ptr_u *)&local_7c8[8] = (void *)sub_1421e5320;
    *(ptr_u *)&local_7c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7c8[24] = (void *)sub_140004380;
    sub_141c86590(local_7c8, 0x8743331e, 0);
    v1418 = *(uint32_u *)local_c60 - 1;
    v1419 = ((struct s_1421d0cf0_714 *)(*(ptr_u *)(*(uint64_u *)v1200 + (v1418 << 3))));
    v1419->f0xd8_32 = v1419->f0xd8_32 | 0x4000;
    v1419->f0xf4_8 = 1;
    v1420 = (struct s_1421d0cf0_716 *)sub_144f2e340(((void *)(*(uint64_u *)(v1419->f0x80_64 + 32))), v1419->f0x88_32);
    v1421 = v1420->f0xf08_16;
    v1422 = (void *)v1420->f0xf00_64;
    if (v1421 != v1420->f0xf0a_16) {
        v1423 = v1421;
        v1424 = v1422;
    } else {
        v1424 = (void *)sub_144d9c140(8, ((uint64_t)v1421 << 3) + 32);
        if (v1421 != 0) {
            memcpy(v1424, v1422, (uint32_t)v1421 << 3);
        }
        if (v1422 != NULL) {
            sub_144d9c130(((uint64_t)(v1422)));
        }
        v1425 = (void *)local_c60;
        v1420->f0xf0a_16 = v1421 + 4;
        v1420->f0xf00_64 = (uint64_t)v1424;
        v1423 = v1420->f0xf08_16;
        v1418 = *(uint32_u *)v1425 - 1;
    }
    v1426 = (struct s_1421d0cf0_717 *)local_c48;
    v1420->f0xf08_16 = v1423 + 1;
    *(ptr_u *)(((char *)(v1424)) + ((uint64_t)(uint16_t)v1423 << 3)) = v1348;
    v1419->f0xf6_8 = 1;
    v1427 = *(uint64_u *)(v1426->f0x40_64 + (v1418 << 3));
    sub_1421e5330(((struct s_14179e3c0_0 *)(sub_145c8ea50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(133);
    sub_1412ec180(133, 0, 0);
    v1428 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1426->f0x2b0_64 + ((uint64_t)(v1426->f0x2ac_32 - 1) << 3))));
    v1429 = ((char *)((void *)v1428)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1429)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1428->f0x160_64)), ((struct class_1461fd800 *)(v1429)));
    v1428->f0x197_8 = 1;
    v1428->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v1426->f0x2b0_64 + ((uint64_t)(v1426->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_1412ec180(9, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1426->f0x2b0_64 + ((uint64_t)(v1426->f0x2ac_32 - 1) << 3)))), 1);
    v1430 = ((struct s_1421d0cf0_720 *)(*(ptr_u *)(v1426->f0x2b0_64 + ((uint64_t)(v1426->f0x2ac_32 - 1) << 3))));
    v1430->f0x110_32 = 16;
    v1431 = *(ptr_u *)(v1426->f0x40_64 + ((uint64_t)(v1426->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v1431)) + 116) = 6;
    *(uint8_t *)(((char *)(v1431)) + 200) = 6;
    v1432 = (struct s_1419ce2c0_0 *)local_c20;
    *(uint8_t *)(((char *)(v1431)) + 244) = 0;
    v1430->f0x198_8 = 1;
    sub_145c8ead0(v1432, ((struct s_1419ce2c0_1 *)(v1430)), 2);
    v1433 = ((struct s_1421d0cf0_721 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)v1433->f0x440_64 = *(uint64_u *)(v1433->f0x2b0_64 + ((uint64_t)(v1433->f0x2ac_32 - 1) << 3));
    v1434 = v1426->f0x2b0_64 + ((uint64_t)(v1426->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1434 + 344) = (void *)&g_14a943788;
    v1435 = (void *)v1426->f0x40_64;
    v1436 = v1426->f0x3c_32 - 1;
    local_c38 = *(uint64_u *)v1434;
    v1437 = ((struct s_1421d0cf0_723 *)(*(ptr_u *)(((char *)(v1435)) + (v1436 << 3))));
    if (v1427 == 0) {
        v1438 = v1437;
    } else {
        v1439 = (struct s_1421d0cf0_725 *)((uint64_t (*)(FD_ANYARGS))sub_144f2e340)(*(uint64_u *)(v1437->f0x80_64 + 32), v1437->f0x88_32, 136);
        v1440 = v1439->f0xf08_16;
        v1441 = (void *)v1439->f0xf00_64;
        if (v1440 != v1439->f0xf0a_16) {
            v1442 = v1440;
            v1443 = v1441;
        } else {
            v1443 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1440 << 3) + 32, 136);
            if (v1440 != 0) {
                memcpy(v1443, v1441, (uint32_t)v1440 << 3);
            }
            if (v1441 != NULL) {
                sub_144d9c130(((uint64_t)(v1441)));
            }
            v1444 = (void *)local_c60;
            v1439->f0xf0a_16 = v1440 + 4;
            v1439->f0xf00_64 = (uint64_t)v1443;
            v1442 = v1439->f0xf08_16;
            v1436 = *(uint32_u *)v1444 - 1;
        }
        v1445 = (void *)local_c58;
        v1439->f0xf08_16 = v1442 + 1;
        *(uint64_u *)(((char *)(v1443)) + ((uint64_t)(uint16_t)v1442 << 3)) = v1427;
        v1437->f0xf6_8 = 1;
        v1438 = ((struct s_1421d0cf0_723 *)(*(ptr_u *)(*(uint64_u *)v1445 + (v1436 << 3))));
    }
    v1438->f0xd9_8 = v1438->f0xd9_8 | 0x42;
    sub_1421e53f0(((struct s_14179e3c0_0 *)(sub_145c8ea50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(133);
    sub_1412ec180(133, 0, 0);
    v1446 = (struct s_1421d0cf0_726 *)local_c48;
    v1447 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1448 = ((char *)((void *)v1447)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1448)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1447->f0x160_64)), ((struct class_1461fd800 *)(v1448)));
    v1447->f0x197_8 = 1;
    v1447->f0x195_8 = 0;
    v1449 = ((struct s_1421d0cf0_728 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1449->f0x196_8 = 1;
    v1449->f0x110_32 = 16;
    *(uint8_t *)(*(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3)) + 244) = 1;
    sub_1412ec180(9, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)))), 1);
    v1450 = ((struct s_1421d0cf0_730 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1450->f0x440_64 + 24) = *(uint64_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3));
    v1451 = v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1451 + 344) = (void *)&g_14a943788;
    v1452 = ((struct s_1419ce2c0_1 *)(*(ptr_u *)v1451));
    v1453 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3));
    sub_145c8ead0(((struct s_14016e410_0 *)(local_c20)), v1452, 0);
    v1454 = v1446->f0x3c_32;
    local_c40 = v1453;
    if (v1437 == NULL) {
        v1455 = v1454;
    } else {
        v1456 = ((struct s_1421d0cf0_733 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(v1454 - 1) << 3))));
        v1457 = (struct s_1421d0cf0_735 *)sub_144f2e340(((void *)(*(uint64_u *)(v1456->f0x80_64 + 32))), v1456->f0x88_32);
        v1458 = v1457->f0xf08_16;
        v1459 = (void *)v1457->f0xf00_64;
        if (v1458 != v1457->f0xf0a_16) {
            v1460 = v1458;
            v1461 = v1459;
            v1455 = v1454;
        } else {
            v1461 = (void *)sub_144d9c140(8, ((uint64_t)v1458 << 3) + 32);
            if (v1458 != 0) {
                memcpy(v1461, v1459, (uint32_t)v1458 << 3);
            }
            if (v1459 != NULL) {
                sub_144d9c130(((uint64_t)(v1459)));
            }
            v1462 = (void *)local_c60;
            v1457->f0xf0a_16 = v1458 + 4;
            v1457->f0xf00_64 = (uint64_t)v1461;
            v1460 = v1457->f0xf08_16;
            v1455 = *(uint32_u *)v1462;
        }
        v1453 = local_c40;
        v1457->f0xf08_16 = v1460 + 1;
        v1446 = (struct s_1421d0cf0_726 *)local_c48;
        *(ptr_u *)(((char *)(v1461)) + ((uint64_t)(uint16_t)v1460 << 3)) = v1437;
        v1456->f0xf6_8 = 1;
    }
    v1463 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1455 - 1) << 3)) + 216;
    *(uint32_u *)v1463 = *(uint32_u *)v1463 | 0x4200;
    sub_1421e5400(((struct s_14179e3c0_0 *)(sub_145c8ea50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(133);
    sub_1412ec180(133, 0, 0);
    v1464 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1465 = ((char *)((void *)v1464)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1465)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1464->f0x160_64)), ((struct class_1461fd800 *)(v1465)));
    v1464->f0x197_8 = 1;
    v1464->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_1412ec180(9, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)))), 1);
    v1466 = ((struct s_1421d0cf0_720 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1466->f0x110_32 = 16;
    v1467 = (struct s_1419ce2c0_0 *)local_c20;
    *(uint8_t *)(*(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3)) + 244) = 1;
    v1466->f0x198_8 = 1;
    sub_145c8ead0(v1467, ((struct s_1419ce2c0_1 *)(v1466)), 2);
    v1468 = ((struct s_1421d0cf0_741 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1468->f0x440_64 + 8) = *(uint64_u *)(v1468->f0x2b0_64 + ((uint64_t)(v1468->f0x2ac_32 - 1) << 3));
    v1469 = (void *)v1446->f0x2b0_64;
    v1470 = v1446->f0x2ac_32 - 1;
    *(ptr_u *)(*(uint64_u *)(((char *)(v1469)) + (v1470 << 3)) + 344) = (void *)&g_14a943788;
    v1471 = ((struct s_1421d0cf0_744 *)(*(ptr_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3))));
    if (v1453 != 0) {
        v1472 = (struct s_1421d0cf0_746 *)sub_144f2e340(((void *)(*(uint64_u *)(v1471->f0x80_64 + 32))), v1471->f0x88_32);
        v1473 = v1472->f0xf08_16;
        v1474 = (void *)v1472->f0xf00_64;
        if (v1473 != v1472->f0xf0a_16) {
            v1475 = v1473;
            v1446 = (struct s_1421d0cf0_726 *)local_c48;
            v1476 = v1474;
        } else {
            v1476 = (void *)sub_144d9c140(8, ((uint64_t)v1473 << 3) + 32);
            if (v1473 != 0) {
                memcpy(v1476, v1474, (uint32_t)v1473 << 3);
            }
            if (v1474 != NULL) {
                sub_144d9c130(((uint64_t)(v1474)));
            }
            v1446 = (struct s_1421d0cf0_726 *)local_c48;
            v1472->f0xf0a_16 = v1473 + 4;
            v1472->f0xf00_64 = (uint64_t)v1476;
            v1475 = v1472->f0xf08_16;
            v1470 = v1446->f0x2ac_32 - 1;
        }
        v1453 = local_c40;
        v1472->f0xf08_16 = v1475 + 1;
        *(uint64_u *)(((char *)(v1476)) + ((uint64_t)(uint16_t)v1475 << 3)) = v1453;
        v1471->f0xf6_8 = 1;
        v1469 = (void *)v1446->f0x2b0_64;
    }
    v1477 = ((struct s_1421d0cf0_747 *)(*(ptr_u *)(((char *)(v1469)) + (v1470 << 3))));
    v1478 = (void *)local_c58;
    v1479 = v1477->f0x12c_32;
    if (v1479 != v1477->f0x128_32) {
        v1480 = v1479;
    } else {
        v1481 = v1479 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)v1477)) + 296, (v1479 > 1 ? v1481 : 1) + v1479, (uint8_t)v1481);
        v1480 = v1477->f0x12c_32;
    }
    v1482 = (void *)v1477->f0x130_64;
    v1483 = local_c38;
    v1477->f0x12c_32 = v1480 + 1;
    *(uint64_u *)(((char *)(v1482)) + ((uint64_t)(uint32_t)v1480 << 3)) = v1483;
    v1484 = ((struct s_1421d0cf0_747 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1485 = v1484->f0x12c_32;
    if (v1485 != v1484->f0x128_32) {
        v1486 = v1485;
    } else {
        v1487 = v1485 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)v1484)) + 296, (v1485 > 1 ? v1487 : 1) + v1485, (uint8_t)v1487);
        v1486 = v1484->f0x12c_32;
    }
    v1488 = (void *)v1484->f0x130_64;
    v1484->f0x12c_32 = v1486 + 1;
    *(ptr_u *)(((char *)(v1488)) + ((uint64_t)(uint32_t)v1486 << 3)) = v1452;
    v1489 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1489 = *(uint32_u *)v1489 | 0x4200;
    sub_1421e54c0(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145c8ea50)(*(uint64_u *)&g_14a9b3db0, __noarg))));
    sub_141c864b0();
    sub_1412ec470(133);
    sub_1412ec180(133, 0, 0);
    v1490 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1491 = ((char *)((void *)v1490)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1491)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1490->f0x160_64)), ((struct class_1461fd800 *)(v1491)));
    v1490->f0x197_8 = 1;
    v1490->f0x195_8 = 0;
    v1492 = ((struct s_1421d0cf0_728 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1492->f0x196_8 = 1;
    v1492->f0x110_32 = 16;
    *(uint8_t *)(*(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3)) + 244) = 1;
    sub_1412ec180(9, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)))), 1);
    v1493 = ((struct s_1421d0cf0_753 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1493->f0x440_64 + 32) = *(uint64_u *)(v1493->f0x2b0_64 + ((uint64_t)(v1493->f0x2ac_32 - 1) << 3));
    v1494 = v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3);
    *(ptr_u *)(*(uint64_u *)v1494 + 344) = (void *)&g_14a943788;
    local_c38 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3));
    sub_145c8ead0(((struct s_14016e410_0 *)(local_c20)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)v1494)), 0);
    v1495 = v1446->f0x3c_32;
    if (v1471 == NULL) {
        v1496 = v1495;
    } else {
        v1497 = ((struct s_1421d0cf0_756 *)(*(ptr_u *)(*(uint64_u *)v1478 + ((uint64_t)(v1495 - 1) << 3))));
        v1498 = (struct s_1421d0cf0_758 *)sub_144f2e340(((void *)(*(uint64_u *)(v1497->f0x80_64 + 32))), v1497->f0x88_32);
        v1499 = v1498->f0xf08_16;
        v1500 = (void *)v1498->f0xf00_64;
        if (v1499 != v1498->f0xf0a_16) {
            v1501 = v1499;
            v1502 = v1500;
            v1496 = v1495;
        } else {
            v1502 = (void *)sub_144d9c140(8, ((uint64_t)v1499 << 3) + 32);
            if (v1499 != 0) {
                memcpy(v1502, v1500, (uint32_t)v1499 << 3);
            }
            if (v1500 != NULL) {
                sub_144d9c130(((uint64_t)(v1500)));
            }
            v1503 = (void *)local_c60;
            v1498->f0xf0a_16 = v1499 + 4;
            v1498->f0xf00_64 = (uint64_t)v1502;
            v1501 = v1498->f0xf08_16;
            v1496 = *(uint32_u *)v1503;
        }
        v1478 = (void *)local_c58;
        v1498->f0xf08_16 = v1501 + 1;
        v1453 = local_c40;
        *(ptr_u *)(((char *)(v1502)) + ((uint64_t)(uint16_t)v1501 << 3)) = v1471;
        v1497->f0xf6_8 = 1;
        v1446 = (struct s_1421d0cf0_726 *)local_c48;
    }
    v1504 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1496 - 1) << 3)) + 216;
    *(uint32_u *)v1504 = *(uint32_u *)v1504 | 0x4200;
    sub_1421e54d0(((struct s_14179e3c0_0 *)(sub_145c8ea50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(133);
    sub_1412ec180(133, 0, 0);
    v1505 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1506 = ((char *)((void *)v1505)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1506)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1505->f0x160_64)), ((struct class_1461fd800 *)(v1506)));
    v1505->f0x197_8 = 1;
    v1505->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_1412ec180(9, 0, 1);
    sub_1412ec180(14, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(114, 0, 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)))), 1);
    v1507 = (void *)local_c60;
    v1508 = ((struct s_1421d0cf0_762 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1508->f0x110_32 = 16;
    v1508->f0x158_64 = (uint64_t)&g_14a943788;
    v1509 = ((struct s_1421d0cf0_763 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v1509->f0x440_64 + 40) = *(uint64_u *)(v1509->f0x2b0_64 + ((uint64_t)(v1509->f0x2ac_32 - 1) << 3));
    v1510 = v1446->f0x3c_32;
    if (v1453 == 0) {
        v1511 = v1510;
    } else {
        v1512 = ((struct s_1421d0cf0_765 *)(*(ptr_u *)(*(uint64_u *)v1478 + ((uint64_t)(v1510 - 1) << 3))));
        v1513 = (struct s_1421d0cf0_767 *)sub_144f2e340(((void *)(*(uint64_u *)(v1512->f0x80_64 + 32))), v1512->f0x88_32);
        v1514 = v1513->f0xf08_16;
        v1515 = (void *)v1513->f0xf00_64;
        if (v1514 != v1513->f0xf0a_16) {
            v1516 = v1514;
            v1517 = v1515;
            v1511 = v1510;
        } else {
            v1517 = (void *)sub_144d9c140(8, ((uint64_t)v1514 << 3) + 32);
            if (v1514 != 0) {
                memcpy(v1517, v1515, (uint32_t)v1514 << 3);
            }
            if (v1515 != NULL) {
                sub_144d9c130(((uint64_t)(v1515)));
            }
            v1513->f0xf0a_16 = v1514 + 4;
            v1513->f0xf00_64 = (uint64_t)v1517;
            v1516 = v1513->f0xf08_16;
            v1453 = local_c40;
            v1511 = *(uint32_u *)v1507;
        }
        v1478 = (void *)local_c58;
        v1513->f0xf08_16 = v1516 + 1;
        *(uint64_u *)(((char *)(v1517)) + ((uint64_t)(uint16_t)v1516 << 3)) = v1453;
        v1512->f0xf6_8 = 1;
    }
    if (local_c38 != 0) {
        v1518 = ((struct s_1421d0cf0_768 *)(*(ptr_u *)(*(uint64_u *)v1478 + ((uint64_t)(uint32_t)(v1511 - 1) << 3))));
        v1519 = (struct s_1421d0cf0_770 *)sub_144f2e340(((void *)(*(uint64_u *)(v1518->f0x80_64 + 32))), v1518->f0x88_32);
        v1520 = v1519->f0xf08_16;
        v1521 = (void *)v1519->f0xf00_64;
        if (v1520 != v1519->f0xf0a_16) {
            v1522 = v1520;
            v1523 = v1521;
        } else {
            v1523 = (void *)sub_144d9c140(8, ((uint64_t)v1520 << 3) + 32);
            if (v1520 != 0) {
                memcpy(v1523, v1521, (uint32_t)v1520 << 3);
            }
            if (v1521 != NULL) {
                sub_144d9c130(((uint64_t)(v1521)));
            }
            v1519->f0xf0a_16 = v1520 + 4;
            v1519->f0xf00_64 = (uint64_t)v1523;
            v1522 = v1519->f0xf08_16;
            v1511 = *(uint32_u *)v1507;
        }
        v1478 = (void *)local_c58;
        v1524 = local_c38;
        v1519->f0xf08_16 = v1522 + 1;
        *(uint64_u *)(((char *)(v1523)) + ((uint64_t)(uint16_t)v1522 << 3)) = v1524;
        v1518->f0xf6_8 = 1;
    }
    v1525 = *(uint64_u *)(*(uint64_u *)v1478 + ((uint64_t)((uint32_t)v1511 - 1) << 3)) + 216;
    *(uint32_u *)v1525 = *(uint32_u *)v1525 | 0x4400;
    *(ptr_u *)local_7e8 = local_be8;
    *(ptr_u *)&local_7e8[8] = (void *)sub_1421e54e0;
    *(ptr_u *)&local_7e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7e8[24] = (void *)sub_140004380;
    v1526 = (struct s_141c86590_16 *)sub_141c86590(local_7e8, 0x7e1c8fd5, 0);
    v1527 = *(uint32_u *)v1507;
    v1528 = *(uint64_u *)(local_c50 + 8);
    if (v1528 == 0) {
        v1529 = v1527;
    } else {
        v1530 = ((struct s_1421d0cf0_773 *)(*(ptr_u *)(*(uint64_u *)v1478 + ((uint64_t)(v1527 - 1) << 3))));
        v1531 = (struct s_1421d0cf0_775 *)sub_144f2e340(((void *)(*(uint64_u *)(v1530->f0x80_64 + 32))), v1530->f0x88_32);
        v1532 = v1531->f0xf08_16;
        v1533 = (void *)v1531->f0xf00_64;
        if (v1532 != v1531->f0xf0a_16) {
            v1534 = v1532;
            v1535 = v1533;
            v1529 = v1527;
        } else {
            v1535 = (void *)sub_144d9c140(8, ((uint64_t)v1532 << 3) + 32);
            if (v1532 != 0) {
                memcpy(v1535, v1533, (uint32_t)v1532 << 3);
            }
            if (v1533 != NULL) {
                sub_144d9c130(((uint64_t)(v1533)));
            }
            v1536 = (void *)local_c60;
            v1531->f0xf0a_16 = v1532 + 4;
            v1531->f0xf00_64 = (uint64_t)v1535;
            v1534 = v1531->f0xf08_16;
            v1529 = *(uint32_u *)v1536;
        }
        v1531->f0xf08_16 = v1534 + 1;
        *(uint64_u *)(((char *)(v1535)) + ((uint64_t)(uint16_t)v1534 << 3)) = v1528;
        v1530->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1537 = *(uint64_u *)(local_c50 + 64);
    if (v1537 != 0) {
        v1538 = ((struct s_1421d0cf0_777 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v1529 - 1) << 3))));
        v1539 = (struct s_1421d0cf0_779 *)sub_144f2e340(((void *)(*(uint64_u *)(v1538->f0x80_64 + 32))), v1538->f0x88_32);
        v1540 = v1539->f0xf08_16;
        v1541 = (void *)v1539->f0xf00_64;
        if (v1540 != v1539->f0xf0a_16) {
            v1542 = v1540;
            v1543 = v1541;
        } else {
            v1543 = (void *)sub_144d9c140(8, ((uint64_t)v1540 << 3) + 32);
            if (v1540 != 0) {
                memcpy(v1543, v1541, (uint32_t)v1540 << 3);
            }
            if (v1541 != NULL) {
                sub_144d9c130(((uint64_t)(v1541)));
            }
            v1544 = (void *)local_c60;
            v1539->f0xf0a_16 = v1540 + 4;
            v1539->f0xf00_64 = (uint64_t)v1543;
            v1542 = v1539->f0xf08_16;
            v1529 = *(uint32_u *)v1544;
        }
        v1539->f0xf08_16 = v1542 + 1;
        *(uint64_u *)(((char *)(v1543)) + ((uint64_t)(uint16_t)v1542 << 3)) = v1537;
        v1538->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1545 = *(uint64_u *)&g_147c36620;
    if (v1545 != 0) {
        v1546 = ((struct s_1421d0cf0_780 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(uint32_t)(v1529 - 1) << 3))));
        v1547 = (struct s_1421d0cf0_782 *)sub_144f2e340(((void *)(*(uint64_u *)(v1546->f0x80_64 + 32))), v1546->f0x88_32);
        v1548 = v1547->f0xf08_16;
        v1549 = (void *)v1547->f0xf00_64;
        if (v1548 != v1547->f0xf0a_16) {
            v1550 = v1548;
            v1551 = v1549;
        } else {
            v1551 = (void *)sub_144d9c140(8, ((uint64_t)v1548 << 3) + 32);
            if (v1548 != 0) {
                memcpy(v1551, v1549, (uint32_t)v1548 << 3);
            }
            if (v1549 != NULL) {
                sub_144d9c130(((uint64_t)(v1549)));
            }
            v1552 = (void *)local_c60;
            v1547->f0xf0a_16 = v1548 + 4;
            v1547->f0xf00_64 = (uint64_t)v1551;
            v1550 = v1547->f0xf08_16;
            v1529 = *(uint32_u *)v1552;
        }
        v1547->f0xf08_16 = v1550 + 1;
        *(uint64_u *)(((char *)(v1551)) + ((uint64_t)(uint16_t)v1550 << 3)) = v1545;
        v1546->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1553 = ((struct s_1421d0cf0_783 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)((uint32_t)v1529 - 1) << 3))));
    v1553->f0xd8_32 = v1553->f0xd8_32 | 0x4000;
    v1554 = (struct s_1421d0cf0_784 *)v1553->f0xe8_64;
    if (v1554 != NULL) {
        v1555 = v1554->f0x60_64;
        if (v1555 != 0) {
            ((fn_t)v1555)(((uint64_t)v1554 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1554, 104);
    }
    v1556 = (struct s_1421d0cf0_784 *)sub_144f97130(104);
    if (v1556 != NULL) {
        v1556->f0x50_64 = (uint64_t)sub_1421e54f0;
        v1556->f0x58_64 = (uint64_t)sub_145955790;
        v1556->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1553->f0xe8_64 = (uint64_t)v1556;
    *(ptr_u *)local_808 = local_be8;
    *(ptr_u *)&local_808[8] = (void *)sub_1421e5500;
    *(ptr_u *)&local_808[16] = (void *)sub_140004380;
    *(ptr_u *)&local_808[24] = (void *)sub_140004380;
    sub_141c86590(local_808, 0x6f98f892, 0);
    *(ptr_u *)local_828 = local_be8;
    *(ptr_u *)&local_828[8] = (void *)sub_1421e5510;
    *(ptr_u *)&local_828[16] = (void *)sub_140004380;
    *(ptr_u *)&local_828[24] = (void *)sub_140004380;
    v1557 = (struct s_141c86590_16 *)sub_141c86590(local_828, 0xa42623c5, 0);
    v1558 = (void *)local_c58;
    local_c40 = (uint64_t)v1557;
    v1559 = ((struct s_1421d0cf0_785 *)(*(ptr_u *)(*(uint64_u *)v1558 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3))));
    v1560 = (struct s_1421d0cf0_787 *)sub_144f2e340(((void *)(*(uint64_u *)(v1559->f0x80_64 + 32))), v1559->f0x88_32);
    v1561 = v1560->f0xf08_16;
    v1562 = (void *)v1560->f0xf00_64;
    if (v1561 != v1560->f0xf0a_16) {
        v1563 = v1561;
        v1564 = v1562;
    } else {
        v1564 = (void *)sub_144d9c140(8, ((uint64_t)v1561 << 3) + 32);
        if (v1561 != 0) {
            memcpy(v1564, v1562, (uint32_t)v1561 << 3);
        }
        if (v1562 != NULL) {
            sub_144d9c130(((uint64_t)(v1562)));
        }
        v1560->f0xf0a_16 = v1561 + 4;
        v1560->f0xf00_64 = (uint64_t)v1564;
        v1563 = v1560->f0xf08_16;
        v1507 = (void *)local_c60;
    }
    v1565 = (struct s_1421d0cf0_788 *)a6;
    v1560->f0xf08_16 = v1563 + 1;
    *(ptr_u *)(((char *)(v1564)) + ((uint64_t)(uint16_t)v1563 << 3)) = v1526;
    v1559->f0xf6_8 = 1;
    v1566 = (void *)local_c58;
    v1567 = v1565->f0x78_64;
    if (v1567 != 0) {
        v1568 = ((struct s_1421d0cf0_789 *)(*(ptr_u *)(*(uint64_u *)v1566 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3))));
        v1569 = (struct s_1421d0cf0_791 *)sub_144f2e340(((void *)(*(uint64_u *)(v1568->f0x80_64 + 32))), v1568->f0x88_32);
        v1570 = v1569->f0xf08_16;
        v1571 = (void *)v1569->f0xf00_64;
        if (v1570 != v1569->f0xf0a_16) {
            v1572 = v1570;
            v1573 = v1571;
        } else {
            v1573 = (void *)sub_144d9c140(8, ((uint64_t)v1570 << 3) + 32);
            if (v1570 != 0) {
                memcpy(v1573, v1571, (uint32_t)v1570 << 3);
            }
            if (v1571 != NULL) {
                sub_144d9c130(((uint64_t)(v1571)));
            }
            v1569->f0xf0a_16 = v1570 + 4;
            v1569->f0xf00_64 = (uint64_t)v1573;
            v1572 = v1569->f0xf08_16;
            v1507 = (void *)local_c60;
        }
        v1569->f0xf08_16 = v1572 + 1;
        *(uint64_u *)(((char *)(v1573)) + ((uint64_t)(uint16_t)v1572 << 3)) = v1567;
        v1568->f0xf6_8 = 1;
        v1566 = (void *)local_c58;
    }
    v1574 = *(uint64_u *)&local_ac8[8];
    if (v1574 != 0) {
        v1575 = ((struct s_1421d0cf0_792 *)(*(ptr_u *)(*(uint64_u *)v1566 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3))));
        v1576 = (struct s_1421d0cf0_794 *)sub_144f2e340(((void *)(*(uint64_u *)(v1575->f0x80_64 + 32))), v1575->f0x88_32);
        v1577 = v1576->f0xf08_16;
        v1578 = (void *)v1576->f0xf00_64;
        if (v1577 != v1576->f0xf0a_16) {
            v1579 = v1577;
            v1580 = v1578;
        } else {
            v1580 = (void *)sub_144d9c140(8, ((uint64_t)v1577 << 3) + 32);
            if (v1577 != 0) {
                memcpy(v1580, v1578, (uint32_t)v1577 << 3);
            }
            if (v1578 != NULL) {
                sub_144d9c130(((uint64_t)(v1578)));
            }
            v1576->f0xf0a_16 = v1577 + 4;
            v1576->f0xf00_64 = (uint64_t)v1580;
            v1579 = v1576->f0xf08_16;
            v1507 = (void *)local_c60;
        }
        v1576->f0xf08_16 = v1579 + 1;
        *(uint64_u *)(((char *)(v1580)) + ((uint64_t)(uint16_t)v1579 << 3)) = v1574;
        v1575->f0xf6_8 = 1;
        v1566 = (void *)local_c58;
    }
    v1581 = *(uint64_u *)local_ac8;
    if (v1581 != 0) {
        v1582 = ((struct s_1421d0cf0_795 *)(*(ptr_u *)(*(uint64_u *)v1566 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3))));
        v1583 = (struct s_1421d0cf0_797 *)sub_144f2e340(((void *)(*(uint64_u *)(v1582->f0x80_64 + 32))), v1582->f0x88_32);
        v1584 = v1583->f0xf08_16;
        v1585 = (void *)v1583->f0xf00_64;
        if (v1584 != v1583->f0xf0a_16) {
            v1586 = v1584;
            v1587 = v1585;
        } else {
            v1587 = (void *)sub_144d9c140(8, ((uint64_t)v1584 << 3) + 32);
            if (v1584 != 0) {
                memcpy(v1587, v1585, (uint32_t)v1584 << 3);
            }
            if (v1585 != NULL) {
                sub_144d9c130(((uint64_t)(v1585)));
            }
            v1583->f0xf0a_16 = v1584 + 4;
            v1583->f0xf00_64 = (uint64_t)v1587;
            v1586 = v1583->f0xf08_16;
            v1507 = (void *)local_c60;
        }
        v1583->f0xf08_16 = v1586 + 1;
        *(uint64_u *)(((char *)(v1587)) + ((uint64_t)(uint16_t)v1586 << 3)) = v1581;
        v1582->f0xf6_8 = 1;
        v1566 = (void *)local_c58;
    }
    sub_1412ec180(45, 0, 1);
    v1588 = *(uint64_u *)(*(uint64_u *)v1566 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3)) + 232;
    v1589 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1588));
    if (v1589 != NULL) {
        v1590 = v1589->f0x60_64;
        if (v1590 != 0) {
            ((fn_t)v1590)(((uint64_t)v1589 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1589, 104);
    }
    v1591 = (struct s_1421d0cf0_799 *)sub_144f97130(104);
    if (v1591 != NULL) {
        v1591->f0x50_64 = (uint64_t)sub_1421e5520;
        v1591->f0x58_64 = (uint64_t)sub_140004380;
        v1591->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1588 = v1591;
    *(ptr_u *)local_848 = local_be8;
    *(ptr_u *)&local_848[8] = (void *)sub_1421e5530;
    *(ptr_u *)&local_848[16] = (void *)sub_140004380;
    *(ptr_u *)&local_848[24] = (void *)sub_140004380;
    v1592 = (struct s_141c86590_16 *)sub_141c86590(local_848, 0xa2f31325, 0);
    v1593 = *(uint32_u *)v1507;
    v1594 = ((struct s_1421d0cf0_800 *)(*(ptr_u *)(*(uint64_u *)v1566 + ((uint64_t)(v1593 - 1) << 3))));
    v1595 = (struct s_1421d0cf0_802 *)sub_144f2e340(((void *)(*(uint64_u *)(v1594->f0x80_64 + 32))), v1594->f0x88_32);
    v1596 = v1595->f0xf08_16;
    v1597 = (void *)v1595->f0xf00_64;
    if (v1596 != v1595->f0xf0a_16) {
        v1598 = v1596;
        v1599 = v1597;
        v1600 = v1593;
    } else {
        v1599 = (void *)sub_144d9c140(8, ((uint64_t)v1596 << 3) + 32);
        if (v1596 != 0) {
            memcpy(v1599, v1597, (uint32_t)v1596 << 3);
        }
        if (v1597 != NULL) {
            sub_144d9c130(((uint64_t)(v1597)));
        }
        v1595->f0xf0a_16 = v1596 + 4;
        v1595->f0xf00_64 = (uint64_t)v1599;
        v1598 = v1595->f0xf08_16;
        v1600 = *(uint32_u *)v1507;
    }
    v1601 = local_c40;
    v1595->f0xf08_16 = v1598 + 1;
    v1602 = (void *)local_c58;
    *(uint64_u *)(((char *)(v1599)) + ((uint64_t)(uint16_t)v1598 << 3)) = v1601;
    v1603 = (struct s_1421d0cf0_803 *)local_c50;
    v1594->f0xf6_8 = 1;
    v1604 = v1603->f0x8_64;
    if (v1604 != 0) {
        v1605 = ((struct s_1421d0cf0_804 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(uint32_t)(v1600 - 1) << 3))));
        v1606 = (struct s_1421d0cf0_806 *)sub_144f2e340(((void *)(*(uint64_u *)(v1605->f0x80_64 + 32))), v1605->f0x88_32);
        v1607 = v1606->f0xf08_16;
        v1608 = (void *)v1606->f0xf00_64;
        if (v1607 != v1606->f0xf0a_16) {
            v1609 = v1607;
            v1610 = v1608;
        } else {
            v1610 = (void *)sub_144d9c140(8, ((uint64_t)v1607 << 3) + 32);
            if (v1607 != 0) {
                memcpy(v1610, v1608, (uint32_t)v1607 << 3);
            }
            if (v1608 != NULL) {
                sub_144d9c130(((uint64_t)(v1608)));
            }
            v1611 = (void *)local_c60;
            v1606->f0xf0a_16 = v1607 + 4;
            v1606->f0xf00_64 = (uint64_t)v1610;
            v1609 = v1606->f0xf08_16;
            v1600 = *(uint32_u *)v1611;
        }
        v1606->f0xf08_16 = v1609 + 1;
        v1602 = (void *)local_c58;
        *(uint64_u *)(((char *)(v1610)) + ((uint64_t)(uint16_t)v1609 << 3)) = v1604;
        v1605->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1612 = *(uint64_u *)(local_c50 + 32);
    if (v1612 != 0) {
        v1613 = ((struct s_1421d0cf0_808 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(uint32_t)(v1600 - 1) << 3))));
        v1614 = (struct s_1421d0cf0_810 *)sub_144f2e340(((void *)(*(uint64_u *)(v1613->f0x80_64 + 32))), v1613->f0x88_32);
        v1615 = v1614->f0xf08_16;
        v1616 = (void *)v1614->f0xf00_64;
        if (v1615 != v1614->f0xf0a_16) {
            v1617 = v1615;
            v1618 = v1616;
        } else {
            v1618 = (void *)sub_144d9c140(8, ((uint64_t)v1615 << 3) + 32);
            if (v1615 != 0) {
                memcpy(v1618, v1616, (uint32_t)v1615 << 3);
            }
            if (v1616 != NULL) {
                sub_144d9c130(((uint64_t)(v1616)));
            }
            v1619 = (void *)local_c60;
            v1614->f0xf0a_16 = v1615 + 4;
            v1614->f0xf00_64 = (uint64_t)v1618;
            v1617 = v1614->f0xf08_16;
            v1600 = *(uint32_u *)v1619;
        }
        v1614->f0xf08_16 = v1617 + 1;
        v1602 = (void *)local_c58;
        *(uint64_u *)(((char *)(v1618)) + ((uint64_t)(uint16_t)v1617 << 3)) = v1612;
        v1613->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1620 = *(uint64_u *)(local_c50 + 48);
    if (v1620 != 0) {
        v1621 = ((struct s_1421d0cf0_812 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(uint32_t)(v1600 - 1) << 3))));
        v1622 = (struct s_1421d0cf0_814 *)sub_144f2e340(((void *)(*(uint64_u *)(v1621->f0x80_64 + 32))), v1621->f0x88_32);
        v1623 = v1622->f0xf08_16;
        v1624 = (void *)v1622->f0xf00_64;
        if (v1623 != v1622->f0xf0a_16) {
            v1625 = v1623;
            v1626 = v1624;
        } else {
            v1626 = (void *)sub_144d9c140(8, ((uint64_t)v1623 << 3) + 32);
            if (v1623 != 0) {
                memcpy(v1626, v1624, (uint32_t)v1623 << 3);
            }
            if (v1624 != NULL) {
                sub_144d9c130(((uint64_t)(v1624)));
            }
            v1627 = (void *)local_c60;
            v1622->f0xf0a_16 = v1623 + 4;
            v1622->f0xf00_64 = (uint64_t)v1626;
            v1625 = v1622->f0xf08_16;
            v1600 = *(uint32_u *)v1627;
        }
        v1622->f0xf08_16 = v1625 + 1;
        v1602 = (void *)local_c58;
        *(uint64_u *)(((char *)(v1626)) + ((uint64_t)(uint16_t)v1625 << 3)) = v1620;
        v1621->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1628 = *(uint64_u *)(local_c50 + 64);
    if (v1628 != 0) {
        v1629 = ((struct s_1421d0cf0_816 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(uint32_t)(v1600 - 1) << 3))));
        v1630 = (struct s_1421d0cf0_818 *)sub_144f2e340(((void *)(*(uint64_u *)(v1629->f0x80_64 + 32))), v1629->f0x88_32);
        v1631 = v1630->f0xf08_16;
        v1632 = (void *)v1630->f0xf00_64;
        if (v1631 != v1630->f0xf0a_16) {
            v1633 = v1631;
            v1634 = v1632;
        } else {
            v1634 = (void *)sub_144d9c140(8, ((uint64_t)v1631 << 3) + 32);
            if (v1631 != 0) {
                memcpy(v1634, v1632, (uint32_t)v1631 << 3);
            }
            if (v1632 != NULL) {
                sub_144d9c130(((uint64_t)(v1632)));
            }
            v1635 = (void *)local_c60;
            v1630->f0xf0a_16 = v1631 + 4;
            v1630->f0xf00_64 = (uint64_t)v1634;
            v1633 = v1630->f0xf08_16;
            v1600 = *(uint32_u *)v1635;
        }
        v1630->f0xf08_16 = v1633 + 1;
        v1602 = (void *)local_c58;
        *(uint64_u *)(((char *)(v1634)) + ((uint64_t)(uint16_t)v1633 << 3)) = v1628;
        v1629->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1636 = *(uint64_u *)&local_ac8[24];
    if (v1636 != 0) {
        v1637 = ((struct s_1421d0cf0_819 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(uint32_t)(v1600 - 1) << 3))));
        v1638 = (struct s_1421d0cf0_821 *)sub_144f2e340(((void *)(*(uint64_u *)(v1637->f0x80_64 + 32))), v1637->f0x88_32);
        v1639 = v1638->f0xf08_16;
        v1640 = (void *)v1638->f0xf00_64;
        if (v1639 != v1638->f0xf0a_16) {
            v1641 = v1639;
            v1642 = v1640;
        } else {
            v1642 = (void *)sub_144d9c140(8, ((uint64_t)v1639 << 3) + 32);
            if (v1639 != 0) {
                memcpy(v1642, v1640, (uint32_t)v1639 << 3);
            }
            if (v1640 != NULL) {
                sub_144d9c130(((uint64_t)(v1640)));
            }
            v1643 = (void *)local_c60;
            v1638->f0xf0a_16 = v1639 + 4;
            v1638->f0xf00_64 = (uint64_t)v1642;
            v1641 = v1638->f0xf08_16;
            v1600 = *(uint32_u *)v1643;
        }
        v1638->f0xf08_16 = v1641 + 1;
        v1602 = (void *)local_c58;
        *(uint64_u *)(((char *)(v1642)) + ((uint64_t)(uint16_t)v1641 << 3)) = v1636;
        v1637->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1644 = *(uint64_u *)&local_ac8[32];
    if (v1644 != 0) {
        v1645 = ((struct s_1421d0cf0_822 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(uint32_t)(v1600 - 1) << 3))));
        v1646 = (struct s_1421d0cf0_824 *)sub_144f2e340(((void *)(*(uint64_u *)(v1645->f0x80_64 + 32))), v1645->f0x88_32);
        v1647 = v1646->f0xf08_16;
        v1648 = (void *)v1646->f0xf00_64;
        if (v1647 != v1646->f0xf0a_16) {
            v1649 = v1647;
            v1650 = v1648;
        } else {
            v1650 = (void *)sub_144d9c140(8, ((uint64_t)v1647 << 3) + 32);
            if (v1647 != 0) {
                memcpy(v1650, v1648, (uint32_t)v1647 << 3);
            }
            if (v1648 != NULL) {
                sub_144d9c130(((uint64_t)(v1648)));
            }
            v1651 = (void *)local_c60;
            v1646->f0xf0a_16 = v1647 + 4;
            v1646->f0xf00_64 = (uint64_t)v1650;
            v1649 = v1646->f0xf08_16;
            v1600 = *(uint32_u *)v1651;
        }
        v1646->f0xf08_16 = v1649 + 1;
        v1602 = (void *)local_c58;
        *(uint64_u *)(((char *)(v1650)) + ((uint64_t)(uint16_t)v1649 << 3)) = v1644;
        v1645->f0xf6_8 = 1;
        v1507 = (void *)local_c60;
    }
    v1652 = *(uint64_u *)(*(uint64_u *)v1602 + ((uint64_t)((uint32_t)v1600 - 1) << 3)) + 232;
    v1653 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1652));
    if (v1653 != NULL) {
        v1654 = v1653->f0x60_64;
        if (v1654 != 0) {
            ((fn_t)v1654)(((uint64_t)v1653 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1653, 104);
    }
    v1655 = (struct s_1421d0cf0_826 *)sub_144f97130(104);
    if (v1655 != NULL) {
        v1655->f0x50_64 = (uint64_t)sub_140004870;
        v1655->f0x58_64 = (uint64_t)sub_140004380;
        v1655->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1652 = v1655;
    *(ptr_u *)local_868 = local_be8;
    *(ptr_u *)&local_868[8] = (void *)sub_1421e5540;
    *(ptr_u *)&local_868[16] = (void *)sub_140004380;
    *(ptr_u *)&local_868[24] = (void *)sub_140004380;
    local_c20 = ((uint64_t)(sub_141c86590(local_868, 0x92fedf75, 0)));
    v1656 = ((struct s_1421d0cf0_827 *)(*(ptr_u *)(*(uint64_u *)v1602 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3))));
    v1657 = (struct s_1421d0cf0_829 *)sub_144f2e340(((void *)(*(uint64_u *)(v1656->f0x80_64 + 32))), v1656->f0x88_32);
    v1658 = v1657->f0xf08_16;
    v1659 = (void *)v1657->f0xf00_64;
    if (v1658 != v1657->f0xf0a_16) {
        v1660 = v1658;
        v1661 = v1659;
    } else {
        v1661 = (void *)sub_144d9c140(8, ((uint64_t)v1658 << 3) + 32);
        if (v1658 != 0) {
            memcpy(v1661, v1659, (uint32_t)v1658 << 3);
        }
        if (v1659 != NULL) {
            sub_144d9c130(((uint64_t)(v1659)));
        }
        v1657->f0xf0a_16 = v1658 + 4;
        v1657->f0xf00_64 = (uint64_t)v1661;
        v1660 = v1657->f0xf08_16;
    }
    v1657->f0xf08_16 = v1660 + 1;
    *(ptr_u *)(((char *)(v1661)) + ((uint64_t)(uint16_t)v1660 << 3)) = v1592;
    v1656->f0xf6_8 = 1;
    sub_1412ec180(160, 0, 1);
    sub_1412ec180(161, 0, 1);
    sub_1412ec180(199, 0, 1);
    sub_1412ec180(8, 0, 1);
    v1662 = (struct s_1421d0cf0_830 *)local_c48;
    v1663 = *(uint64_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)v1507 - 1) << 3)) + 232;
    v1664 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1663));
    if (v1664 != NULL) {
        v1665 = v1664->f0x60_64;
        if (v1665 != 0) {
            ((fn_t)v1665)(((uint64_t)v1664 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1664, 104);
    }
    v1666 = (struct s_1421d0cf0_832 *)sub_144f97130(104);
    if (v1666 != NULL) {
        v1666->f0x50_64 = (uint64_t)sub_1421e5550;
        v1666->f0x58_64 = (uint64_t)sub_140004380;
        v1666->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1663 = v1666;
    v1662->f0x690_32 = v1662->f0x3c_32;
    *(ptr_u *)local_888 = local_be8;
    *(ptr_u *)&local_888[8] = (void *)sub_1421e5570;
    *(ptr_u *)&local_888[16] = (void *)sub_140004380;
    *(ptr_u *)&local_888[24] = (void *)sub_140004380;
    v1667 = (struct s_141c86590_16 *)sub_1421c3a50(7, local_888, ((struct s_1421c3a50_2 *)(((char *)((void *)v1662)) + 1792)), 0x566e4299);
    v1668 = ((struct s_1421d0cf0_833 *)(*(ptr_u *)(v1662->f0x40_64 + ((uint64_t)(v1662->f0x3c_32 - 1) << 3))));
    v1669 = (struct s_1421d0cf0_835 *)sub_144f2e340(((void *)(*(uint64_u *)(v1668->f0x80_64 + 32))), v1668->f0x88_32);
    v1670 = v1669->f0xf08_16;
    v1671 = (void *)v1669->f0xf00_64;
    if (v1670 != v1669->f0xf0a_16) {
        v1672 = v1670;
        v1673 = v1671;
    } else {
        v1673 = (void *)sub_144d9c140(8, ((uint64_t)v1670 << 3) + 32);
        if (v1670 != 0) {
            memcpy(v1673, v1671, (uint32_t)v1670 << 3);
        }
        if (v1671 != NULL) {
            sub_144d9c130(((uint64_t)(v1671)));
        }
        v1669->f0xf0a_16 = v1670 + 4;
        v1669->f0xf00_64 = (uint64_t)v1673;
        v1672 = v1669->f0xf08_16;
    }
    v1669->f0xf08_16 = v1672 + 1;
    *(ptr_u *)(((char *)(v1673)) + ((uint64_t)(uint16_t)v1672 << 3)) = v1592;
    v1668->f0xf6_8 = 1;
    sub_1412ec180(160, 0, 1);
    sub_1412ec180(161, 0, 1);
    sub_1412ec180(199, 0, 1);
    sub_1412ec180(8, 0, 1);
    v1674 = *(uint64_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)local_c60 - 1) << 3)) + 232;
    v1675 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1674));
    if (v1675 != NULL) {
        v1676 = v1675->f0x60_64;
        if (v1676 != 0) {
            ((fn_t)v1676)(((uint64_t)v1675 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1675, 104);
    }
    v1677 = (struct s_1421d0cf0_837 *)sub_144f97130(104);
    if (v1677 != NULL) {
        v1677->f0x50_64 = (uint64_t)sub_1421e5580;
        v1677->f0x58_64 = (uint64_t)sub_140004380;
        v1677->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1678 = (struct s_1421d0cf0_838 *)local_c48;
    *(ptr_u *)v1674 = v1677;
    v1678->f0x694_32 = v1678->f0x3c_32;
    *(ptr_u *)local_8a8 = local_be8;
    *(ptr_u *)&local_8a8[8] = (void *)sub_140a10a40;
    *(ptr_u *)&local_8a8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8a8[24] = (void *)sub_140004380;
    v1679 = (struct s_141c86590_16 *)sub_141c86590(local_8a8, 0xc5fd71bf, 0);
    v1680 = v1678->f0x3c_32 - 1;
    v1681 = ((struct s_1421d0cf0_839 *)(*(ptr_u *)(v1678->f0x40_64 + (v1680 << 3))));
    v1682 = (struct s_1421d0cf0_841 *)sub_144f2e340(((void *)(*(uint64_u *)(v1681->f0x80_64 + 32))), v1681->f0x88_32);
    v1683 = v1682->f0xf08_16;
    v1684 = (void *)v1682->f0xf00_64;
    if (v1683 != v1682->f0xf0a_16) {
        v1685 = v1683;
        v1686 = v1684;
    } else {
        v1686 = (void *)sub_144d9c140(8, ((uint64_t)v1683 << 3) + 32);
        if (v1683 != 0) {
            memcpy(v1686, v1684, (uint32_t)v1683 << 3);
        }
        if (v1684 != NULL) {
            sub_144d9c130(((uint64_t)(v1684)));
        }
        v1687 = (void *)local_c60;
        v1682->f0xf0a_16 = v1683 + 4;
        v1682->f0xf00_64 = (uint64_t)v1686;
        v1685 = v1682->f0xf08_16;
        v1680 = *(uint32_u *)v1687 - 1;
    }
    v1682->f0xf08_16 = v1685 + 1;
    v1688 = (void *)local_c58;
    *(ptr_u *)(((char *)(v1686)) + ((uint64_t)(uint16_t)v1685 << 3)) = v1667;
    v1681->f0xf6_8 = 1;
    v1689 = (void *)local_c60;
    v1690 = *(uint64_u *)(*(uint64_u *)v1688 + (v1680 << 3)) + 232;
    v1691 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1690));
    if (v1691 != NULL) {
        v1692 = v1691->f0x60_64;
        if (v1692 != 0) {
            ((fn_t)v1692)(((uint64_t)v1691 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1691, 104);
    }
    v1693 = (struct s_1421d0cf0_843 *)sub_144f97130(104);
    if (v1693 != NULL) {
        v1693->f0x50_64 = (uint64_t)sub_140004870;
        v1693->f0x58_64 = (uint64_t)sub_140004380;
        v1693->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1690 = v1693;
    *(ptr_u *)local_8c8 = local_be8;
    *(ptr_u *)&local_8c8[8] = (void *)sub_1403ad8e0;
    *(ptr_u *)&local_8c8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8c8[24] = (void *)sub_140004380;
    v1694 = (struct s_141c86590_16 *)sub_141c86590(local_8c8, 0x362ddfdf, 0);
    v1695 = *(uint32_u *)v1689;
    local_c48 = (uint64_t)v1694;
    v1696 = v1695 - 1;
    v1697 = ((struct s_1421d0cf0_844 *)(*(ptr_u *)(*(uint64_u *)v1688 + (v1696 << 3))));
    v1698 = (struct s_1421d0cf0_846 *)sub_144f2e340(((void *)(*(uint64_u *)(v1697->f0x80_64 + 32))), v1697->f0x88_32);
    v1699 = v1698->f0xf08_16;
    v1700 = (void *)v1698->f0xf00_64;
    if (v1699 != v1698->f0xf0a_16) {
        v1701 = v1699;
        v1702 = v1700;
    } else {
        v1702 = (void *)sub_144d9c140(8, ((uint64_t)v1699 << 3) + 32);
        if (v1699 != 0) {
            memcpy(v1702, v1700, (uint32_t)v1699 << 3);
        }
        if (v1700 != NULL) {
            sub_144d9c130(((uint64_t)(v1700)));
        }
        v1703 = (void *)local_c60;
        v1698->f0xf0a_16 = v1699 + 4;
        v1698->f0xf00_64 = (uint64_t)v1702;
        v1701 = v1698->f0xf08_16;
        v1696 = *(uint32_u *)v1703 - 1;
    }
    v1704 = (void *)local_c58;
    v1698->f0xf08_16 = v1701 + 1;
    *(ptr_u *)(((char *)(v1702)) + ((uint64_t)(uint16_t)v1701 << 3)) = v1679;
    v1697->f0xf6_8 = 1;
    v1705 = ((struct s_1421d0cf0_847 *)(*(ptr_u *)(*(uint64_u *)v1704 + (v1696 << 3))));
    v1706 = (struct s_1421d0cf0_849 *)sub_144f2e340(((void *)(*(uint64_u *)(v1705->f0x80_64 + 32))), v1705->f0x88_32);
    v1707 = v1706->f0xf08_16;
    v1708 = (void *)v1706->f0xf00_64;
    if (v1707 != v1706->f0xf0a_16) {
        v1709 = v1707;
        v1710 = v1708;
    } else {
        v1710 = (void *)sub_144d9c140(8, ((uint64_t)v1707 << 3) + 32);
        v1711 = (void *)local_c60;
        if (v1707 != 0) {
            memcpy(v1710, v1708, (uint32_t)v1707 << 3);
        }
        if (v1708 != NULL) {
            sub_144d9c130(((uint64_t)(v1708)));
        }
        v1706->f0xf0a_16 = v1707 + 4;
        v1706->f0xf00_64 = (uint64_t)v1710;
        v1709 = v1706->f0xf08_16;
        v1696 = *(uint32_u *)v1711 - 1;
    }
    v1712 = local_c20;
    v1713 = (void *)local_c58;
    v1706->f0xf08_16 = v1709 + 1;
    *(uint64_u *)(((char *)(v1710)) + ((uint64_t)(uint16_t)v1709 << 3)) = v1712;
    v1705->f0xf6_8 = 1;
    v1714 = *(uint64_u *)(*(uint64_u *)v1713 + (v1696 << 3)) + 232;
    v1715 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1714));
    if (v1715 != NULL) {
        v1716 = v1715->f0x60_64;
        if (v1716 != 0) {
            ((fn_t)v1716)(((uint64_t)v1715 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1715, 104);
    }
    v1717 = (struct s_1421d0cf0_851 *)sub_144f97130(104);
    if (v1717 != NULL) {
        v1717->f0x50_64 = (uint64_t)sub_140004870;
        v1717->f0x58_64 = (uint64_t)sub_140004380;
        v1717->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1714 = v1717;
    *(ptr_u *)local_8e8 = local_be8;
    *(ptr_u *)&local_8e8[8] = (void *)sub_1421e55a0;
    *(ptr_u *)&local_8e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8e8[24] = (void *)sub_140004380;
    v1718 = (struct s_141c86590_16 *)sub_141c86590(local_8e8, 0xd1880304, 0);
    v1719 = (struct s_1421d0cf0_852 *)local_c00;
    v1720 = (void *)local_c60;
    local_c20 = (uint64_t)v1718;
    v1721 = v1719->f0x10_64;
    v1722 = *(uint32_u *)v1720;
    if (v1721 == 0) {
        v1723 = v1722;
    } else {
        v1724 = ((struct s_1421d0cf0_853 *)(*(ptr_u *)(*(uint64_u *)v1713 + ((uint64_t)(v1722 - 1) << 3))));
        v1725 = (struct s_1421d0cf0_855 *)sub_144f2e340(((void *)(*(uint64_u *)(v1724->f0x80_64 + 32))), v1724->f0x88_32);
        v1726 = v1725->f0xf08_16;
        v1727 = (void *)v1725->f0xf00_64;
        if (v1726 != v1725->f0xf0a_16) {
            v1728 = v1726;
            v1729 = v1727;
            v1723 = v1722;
        } else {
            v1729 = (void *)sub_144d9c140(8, ((uint64_t)v1726 << 3) + 32);
            if (v1726 != 0) {
                memcpy(v1729, v1727, (uint32_t)v1726 << 3);
            }
            if (v1727 != NULL) {
                sub_144d9c130(((uint64_t)(v1727)));
            }
            v1730 = (void *)local_c60;
            v1725->f0xf0a_16 = v1726 + 4;
            v1725->f0xf00_64 = (uint64_t)v1729;
            v1728 = v1725->f0xf08_16;
            v1723 = *(uint32_u *)v1730;
        }
        v1713 = (void *)local_c58;
        v1725->f0xf08_16 = v1728 + 1;
        *(uint64_u *)(((char *)(v1729)) + ((uint64_t)(uint16_t)v1728 << 3)) = v1721;
        v1724->f0xf6_8 = 1;
    }
    v1731 = *(uint64_u *)(local_c00 + 24);
    if (v1731 != 0) {
        v1732 = ((struct s_1421d0cf0_857 *)(*(ptr_u *)(*(uint64_u *)v1713 + ((uint64_t)(uint32_t)(v1723 - 1) << 3))));
        v1733 = (struct s_1421d0cf0_859 *)sub_144f2e340(((void *)(*(uint64_u *)(v1732->f0x80_64 + 32))), v1732->f0x88_32);
        v1734 = v1733->f0xf08_16;
        v1735 = (void *)v1733->f0xf00_64;
        if (v1734 != v1733->f0xf0a_16) {
            v1736 = v1734;
            v1737 = v1735;
        } else {
            v1737 = (void *)sub_144d9c140(8, ((uint64_t)v1734 << 3) + 32);
            if (v1734 != 0) {
                memcpy(v1737, v1735, (uint32_t)v1734 << 3);
            }
            if (v1735 != NULL) {
                sub_144d9c130(((uint64_t)(v1735)));
            }
            v1738 = (void *)local_c60;
            v1733->f0xf0a_16 = v1734 + 4;
            v1733->f0xf00_64 = (uint64_t)v1737;
            v1736 = v1733->f0xf08_16;
            v1723 = *(uint32_u *)v1738;
        }
        v1713 = (void *)local_c58;
        v1733->f0xf08_16 = v1736 + 1;
        *(uint64_u *)(((char *)(v1737)) + ((uint64_t)(uint16_t)v1736 << 3)) = v1731;
        v1732->f0xf6_8 = 1;
    }
    v1739 = (void *)local_c60;
    v1740 = *(uint64_u *)(*(uint64_u *)v1713 + ((uint64_t)((uint32_t)v1723 - 1) << 3)) + 232;
    v1741 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1740));
    if (v1741 != NULL) {
        v1742 = v1741->f0x60_64;
        if (v1742 != 0) {
            ((fn_t)v1742)(((uint64_t)v1741 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1741, 104);
    }
    v1743 = (struct s_1421d0cf0_861 *)sub_144f97130(104);
    if (v1743 != NULL) {
        v1743->f0x50_64 = (uint64_t)sub_1421e55c0;
        v1743->f0x58_64 = (uint64_t)sub_140004380;
        v1743->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1740 = v1743;
    *(ptr_u *)local_908 = local_be8;
    *(ptr_u *)&local_908[8] = (void *)sub_1421e55d0;
    *(ptr_u *)&local_908[16] = (void *)sub_140004380;
    *(ptr_u *)&local_908[24] = (void *)sub_140004380;
    v1744 = (struct s_141c86590_16 *)sub_141c86590(local_908, 0xd6120a5b, 0);
    v1745 = *(uint32_u *)v1739;
    v1746 = *(uint64_u *)(local_c00 + 16);
    if (v1746 == 0) {
        v1747 = v1745;
    } else {
        v1748 = ((struct s_1421d0cf0_863 *)(*(ptr_u *)(*(uint64_u *)v1713 + ((uint64_t)(v1745 - 1) << 3))));
        v1749 = (struct s_1421d0cf0_865 *)sub_144f2e340(((void *)(*(uint64_u *)(v1748->f0x80_64 + 32))), v1748->f0x88_32);
        v1750 = v1749->f0xf08_16;
        v1751 = (void *)v1749->f0xf00_64;
        if (v1750 != v1749->f0xf0a_16) {
            v1752 = v1750;
            v1753 = v1751;
            v1747 = v1745;
        } else {
            v1753 = (void *)sub_144d9c140(8, ((uint64_t)v1750 << 3) + 32);
            if (v1750 != 0) {
                memcpy(v1753, v1751, (uint32_t)v1750 << 3);
            }
            if (v1751 != NULL) {
                sub_144d9c130(((uint64_t)(v1751)));
            }
            v1754 = (void *)local_c60;
            v1749->f0xf0a_16 = v1750 + 4;
            v1749->f0xf00_64 = (uint64_t)v1753;
            v1752 = v1749->f0xf08_16;
            v1747 = *(uint32_u *)v1754;
        }
        v1749->f0xf08_16 = v1752 + 1;
        *(uint64_u *)(((char *)(v1753)) + ((uint64_t)(uint16_t)v1752 << 3)) = v1746;
        v1713 = (void *)local_c58;
        v1748->f0xf6_8 = 1;
    }
    v1755 = *(uint64_u *)(local_c00 + 24);
    if (v1755 != 0) {
        v1756 = ((struct s_1421d0cf0_867 *)(*(ptr_u *)(*(uint64_u *)v1713 + ((uint64_t)(uint32_t)(v1747 - 1) << 3))));
        v1757 = (struct s_1421d0cf0_869 *)sub_144f2e340(((void *)(*(uint64_u *)(v1756->f0x80_64 + 32))), v1756->f0x88_32);
        v1758 = v1757->f0xf08_16;
        v1759 = (void *)v1757->f0xf00_64;
        if (v1758 != v1757->f0xf0a_16) {
            v1760 = v1758;
            v1761 = v1759;
        } else {
            v1761 = (void *)sub_144d9c140(8, ((uint64_t)v1758 << 3) + 32);
            if (v1758 != 0) {
                memcpy(v1761, v1759, (uint32_t)v1758 << 3);
            }
            if (v1759 != NULL) {
                sub_144d9c130(((uint64_t)(v1759)));
            }
            v1762 = (void *)local_c60;
            v1757->f0xf0a_16 = v1758 + 4;
            v1757->f0xf00_64 = (uint64_t)v1761;
            v1760 = v1757->f0xf08_16;
            v1747 = *(uint32_u *)v1762;
        }
        v1757->f0xf08_16 = v1760 + 1;
        *(uint64_u *)(((char *)(v1761)) + ((uint64_t)(uint16_t)v1760 << 3)) = v1755;
        v1713 = (void *)local_c58;
        v1756->f0xf6_8 = 1;
    }
    v1763 = ((struct s_1421d0cf0_870 *)(*(ptr_u *)(*(uint64_u *)v1713 + ((uint64_t)((uint32_t)v1747 - 1) << 3))));
    v1764 = (struct s_1421d0cf0_872 *)sub_144f2e340(((void *)(*(uint64_u *)(v1763->f0x80_64 + 32))), v1763->f0x88_32);
    v1765 = v1764->f0xf08_16;
    v1766 = (void *)v1764->f0xf00_64;
    if (v1765 != v1764->f0xf0a_16) {
        v1767 = v1765;
        v1768 = v1766;
        v1769 = (void *)local_c60;
    } else {
        v1768 = (void *)sub_144d9c140(8, ((uint64_t)v1765 << 3) + 32);
        v1769 = (void *)local_c60;
        if (v1765 != 0) {
            memcpy(v1768, v1766, (uint32_t)v1765 << 3);
        }
        if (v1766 != NULL) {
            sub_144d9c130(((uint64_t)(v1766)));
        }
        v1764->f0xf0a_16 = v1765 + 4;
        v1764->f0xf00_64 = (uint64_t)v1768;
        v1767 = v1764->f0xf08_16;
    }
    v1770 = local_c20;
    v1764->f0xf08_16 = v1767 + 1;
    *(uint64_u *)(((char *)(v1768)) + ((uint64_t)(uint16_t)v1767 << 3)) = v1770;
    v1763->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    v1771 = (void *)local_c58;
    v1772 = *(uint64_u *)(*(uint64_u *)v1771 + ((uint64_t)(*(uint32_u *)v1769 - 1) << 3)) + 216;
    *(uint32_u *)v1772 = *(uint32_u *)v1772 | 0x400;
    *(ptr_u *)local_928 = local_be8;
    *(ptr_u *)&local_928[8] = (void *)sub_1421e55f0;
    *(ptr_u *)&local_928[16] = (void *)sub_140004380;
    *(ptr_u *)&local_928[24] = (void *)sub_140004380;
    sub_141c86590(local_928, 0x85a4e6f8, 0);
    v1773 = ((struct s_1421d0cf0_874 *)(*(ptr_u *)(*(uint64_u *)v1771 + ((uint64_t)(*(uint32_u *)v1769 - 1) << 3))));
    v1774 = (struct s_1421d0cf0_876 *)sub_144f2e340(((void *)(*(uint64_u *)(v1773->f0x80_64 + 32))), v1773->f0x88_32);
    v1775 = v1774->f0xf08_16;
    v1776 = (void *)v1774->f0xf00_64;
    if (v1775 != v1774->f0xf0a_16) {
        v1777 = v1775;
        v1778 = v1776;
    } else {
        v1778 = (void *)sub_144d9c140(8, ((uint64_t)v1775 << 3) + 32);
        if (v1775 != 0) {
            memcpy(v1778, v1776, (uint32_t)v1775 << 3);
        }
        if (v1776 != NULL) {
            sub_144d9c130(((uint64_t)(v1776)));
        }
        v1774->f0xf0a_16 = v1775 + 4;
        v1774->f0xf00_64 = (uint64_t)v1778;
        v1777 = v1774->f0xf08_16;
        v1769 = (void *)local_c60;
    }
    v1774->f0xf08_16 = v1777 + 1;
    *(ptr_u *)(((char *)(v1778)) + ((uint64_t)(uint16_t)v1777 << 3)) = v1744;
    v1773->f0xf6_8 = 1;
    sub_1412ec180(68, 0, 1);
    v1779 = (void *)local_c58;
    v1780 = *(uint64_u *)(*(uint64_u *)v1779 + ((uint64_t)(*(uint32_u *)v1769 - 1) << 3)) + 232;
    v1781 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1780));
    if (v1781 != NULL) {
        v1782 = v1781->f0x60_64;
        if (v1782 != 0) {
            ((fn_t)v1782)(((uint64_t)v1781 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1781, 104);
    }
    v1783 = (struct s_1421d0cf0_878 *)sub_144f97130(104);
    if (v1783 != NULL) {
        v1783->f0x50_64 = (uint64_t)sub_140004870;
        v1783->f0x58_64 = (uint64_t)sub_140004380;
        v1783->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1780 = v1783;
    *(ptr_u *)local_948 = local_be8;
    *(ptr_u *)&local_948[8] = (void *)sub_1421e5610;
    *(ptr_u *)&local_948[16] = (void *)sub_140004380;
    *(ptr_u *)&local_948[24] = (void *)sub_140004380;
    sub_141c86590(local_948, 0xa530275d, 0);
    v1784 = *(uint32_u *)v1769 - 1;
    v1785 = ((struct s_1421d0cf0_879 *)(*(ptr_u *)(*(uint64_u *)v1779 + (v1784 << 3))));
    v1786 = (struct s_1421d0cf0_881 *)sub_144f2e340(((void *)(*(uint64_u *)(v1785->f0x80_64 + 32))), v1785->f0x88_32);
    v1787 = v1786->f0xf08_16;
    v1788 = (void *)v1786->f0xf00_64;
    if (v1787 != v1786->f0xf0a_16) {
        v1789 = v1787;
        v1790 = v1788;
    } else {
        v1790 = (void *)sub_144d9c140(8, ((uint64_t)v1787 << 3) + 32);
        if (v1787 != 0) {
            memcpy(v1790, v1788, (uint32_t)v1787 << 3);
        }
        if (v1788 != NULL) {
            sub_144d9c130(((uint64_t)(v1788)));
        }
        v1786->f0xf0a_16 = v1787 + 4;
        v1786->f0xf00_64 = (uint64_t)v1790;
        v1789 = v1786->f0xf08_16;
        v1784 = *(uint32_u *)v1769 - 1;
    }
    v1786->f0xf08_16 = v1789 + 1;
    *(ptr_u *)(((char *)(v1790)) + ((uint64_t)(uint16_t)v1789 << 3)) = v1744;
    v1785->f0xf6_8 = 1;
    v1791 = (void *)local_c58;
    v1792 = *(uint64_u *)(*(uint64_u *)v1791 + (v1784 << 3)) + 232;
    v1793 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1792));
    if (v1793 != NULL) {
        v1794 = v1793->f0x60_64;
        if (v1794 != 0) {
            ((fn_t)v1794)(((uint64_t)v1793 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1793, 104);
    }
    v1795 = (struct s_1421d0cf0_883 *)sub_144f97130(104);
    if (v1795 != NULL) {
        v1795->f0x50_64 = (uint64_t)sub_1421e5620;
        v1795->f0x58_64 = (uint64_t)sub_145955790;
        v1795->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1792 = v1795;
    *(ptr_u *)local_968 = local_be8;
    *(ptr_u *)&local_968[8] = (void *)sub_1421e5630;
    *(ptr_u *)&local_968[16] = (void *)sub_140004380;
    *(ptr_u *)&local_968[24] = (void *)sub_140004380;
    sub_141c86590(local_968, 0x57386fe6, 0);
    sub_1412ec180(88, 0, 1);
    *(ptr_u *)local_988 = local_be8;
    *(ptr_u *)&local_988[8] = (void *)sub_14132c240;
    *(ptr_u *)&local_988[16] = (void *)sub_145955790;
    *(ptr_u *)&local_988[24] = (void *)sub_140004380;
    sub_141c86590(local_988, 0x5e6b977, 0);
    sub_1412ec180(88, 0, 1);
    v1796 = *(uint64_u *)(*(uint64_u *)v1791 + ((uint64_t)(*(uint32_u *)v1769 - 1) << 3)) + 216;
    *(uint32_u *)v1796 = *(uint32_u *)v1796 | 0x400;
    *(ptr_u *)local_9a8 = local_be8;
    *(ptr_u *)&local_9a8[8] = (void *)sub_1418b33c0;
    *(ptr_u *)&local_9a8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_9a8[24] = (void *)sub_140004380;
    sub_141c86590(local_9a8, 0xdf9b21f6, 0);
    v1797 = *(uint64_u *)(*(uint64_u *)v1791 + ((uint64_t)(*(uint32_u *)v1769 - 1) << 3)) + 216;
    *(uint32_u *)v1797 = (*(uint32_u *)v1797 & 0xfff7bfff) | 0x80000;
    *(ptr_u *)local_9c8 = local_be8;
    *(ptr_u *)&local_9c8[8] = (void *)sub_1421e5650;
    *(ptr_u *)&local_9c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9c8[24] = (void *)sub_140004380;
    sub_141c86590(local_9c8, 0x3789b769, 0);
    v1798 = *(uint32_u *)v1769 - 1;
    v1799 = ((struct s_1421d0cf0_886 *)(*(ptr_u *)(*(uint64_u *)v1791 + (v1798 << 3))));
    v1800 = (struct s_1421d0cf0_888 *)sub_144f2e340(((void *)(*(uint64_u *)(v1799->f0x80_64 + 32))), v1799->f0x88_32);
    v1801 = v1800->f0xf08_16;
    v1802 = (void *)v1800->f0xf00_64;
    if (v1801 != v1800->f0xf0a_16) {
        v1803 = v1801;
        v1804 = v1802;
    } else {
        v1804 = (void *)sub_144d9c140(8, ((uint64_t)v1801 << 3) + 32);
        if (v1801 != 0) {
            memcpy(v1804, v1802, (uint32_t)v1801 << 3);
        }
        if (v1802 != NULL) {
            sub_144d9c130(((uint64_t)(v1802)));
        }
        v1800->f0xf0a_16 = v1801 + 4;
        v1800->f0xf00_64 = (uint64_t)v1804;
        v1803 = v1800->f0xf08_16;
        v1798 = *(uint32_u *)v1769 - 1;
    }
    v1800->f0xf08_16 = v1803 + 1;
    *(ptr_u *)(((char *)(v1804)) + ((uint64_t)(uint16_t)v1803 << 3)) = v1744;
    v1799->f0xf6_8 = 1;
    v1805 = (void *)local_c58;
    v1806 = *(uint64_u *)(*(uint64_u *)v1805 + (v1798 << 3)) + 232;
    v1807 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1806));
    if (v1807 != NULL) {
        v1808 = v1807->f0x60_64;
        if (v1808 != 0) {
            ((fn_t)v1808)(((uint64_t)v1807 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1807, 104);
    }
    v1809 = (struct s_1421d0cf0_890 *)sub_144f97130(104);
    if (v1809 != NULL) {
        v1809->f0x50_64 = (uint64_t)sub_1421e5660;
        v1809->f0x58_64 = (uint64_t)sub_145955790;
        v1809->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1806 = v1809;
    *(ptr_u *)local_9e8 = local_be8;
    *(ptr_u *)&local_9e8[8] = (void *)sub_1421e5670;
    *(ptr_u *)&local_9e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9e8[24] = (void *)sub_140004380;
    sub_141c86590(local_9e8, 0x7e2a190c, 0);
    v1810 = *(uint32_u *)v1769 - 1;
    v1811 = ((struct s_1421d0cf0_891 *)(*(ptr_u *)(*(uint64_u *)v1805 + (v1810 << 3))));
    v1812 = (struct s_1421d0cf0_893 *)sub_144f2e340(((void *)(*(uint64_u *)(v1811->f0x80_64 + 32))), v1811->f0x88_32);
    v1813 = v1812->f0xf08_16;
    v1814 = (void *)v1812->f0xf00_64;
    if (v1813 != v1812->f0xf0a_16) {
        v1815 = v1813;
        v1816 = v1814;
    } else {
        v1816 = (void *)sub_144d9c140(8, ((uint64_t)v1813 << 3) + 32);
        if (v1813 != 0) {
            memcpy(v1816, v1814, (uint32_t)v1813 << 3);
        }
        if (v1814 != NULL) {
            sub_144d9c130(((uint64_t)(v1814)));
        }
        v1812->f0xf0a_16 = v1813 + 4;
        v1812->f0xf00_64 = (uint64_t)v1816;
        v1815 = v1812->f0xf08_16;
        v1810 = *(uint32_u *)v1769 - 1;
    }
    v1817 = (void *)local_c58;
    v1812->f0xf08_16 = v1815 + 1;
    *(ptr_u *)(((char *)(v1816)) + ((uint64_t)(uint16_t)v1815 << 3)) = v1744;
    v1811->f0xf6_8 = 1;
    v1818 = *(uint64_u *)(*(uint64_u *)v1817 + (v1810 << 3)) + 232;
    v1819 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1818));
    if (v1819 != NULL) {
        v1820 = v1819->f0x60_64;
        if (v1820 != 0) {
            ((fn_t)v1820)(((uint64_t)v1819 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1819, 104);
    }
    v1821 = (struct s_1421d0cf0_895 *)sub_144f97130(104);
    if (v1821 != NULL) {
        v1821->f0x50_64 = (uint64_t)sub_1421e5680;
        v1821->f0x58_64 = (uint64_t)sub_145955790;
        v1821->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1822 = (struct s_1421d0cf0_896 *)local_c50;
    *(ptr_u *)v1818 = v1821;
    *(uint64_u *)local_be8 = v1822->f0x8_64;
    *(uint64_u *)&local_be8[8] = v1822->f0x18_64;
    *(uint64_u *)&local_be8[16] = v1822->f0x28_64;
    *(uint64_u *)&local_be8[24] = v1822->f0x38_64;
    *(uint64_u *)&local_be8[32] = v1822->f0x10_64;
    sub_145cbf270(((struct s_141f75d10_32 *)(local_be8)));
    *(ptr_u *)local_a08 = local_be9;
    *(ptr_u *)&local_a08[8] = (void *)sub_1421e5690;
    *(ptr_u *)&local_a08[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a08[24] = (void *)sub_140004380;
    sub_141c86590(local_a08, 0x6c3728be, 0);
    v1823 = *(uint32_u *)v1769;
    v1824 = *(ptr_u *)local_c58;
    v1825 = ((struct s_1421d0cf0_897 *)(*(ptr_u *)(((char *)(v1824)) + ((uint64_t)(v1823 - 1) << 3))));
    v1825->f0xf4_8 = 1;
    v1826 = v1822->f0x40_64;
    if (v1826 == 0) {
        v1827 = v1823;
    } else {
        v1828 = (struct s_1421d0cf0_899 *)sub_144f2e340(((void *)(*(uint64_u *)(v1825->f0x80_64 + 32))), v1825->f0x88_32);
        v1829 = v1828->f0xf08_16;
        v1830 = (void *)v1828->f0xf00_64;
        if (v1829 != v1828->f0xf0a_16) {
            v1831 = v1829;
            v1832 = v1830;
            v1827 = v1823;
        } else {
            v1832 = (void *)sub_144d9c140(8, ((uint64_t)v1829 << 3) + 32);
            if (v1829 != 0) {
                memcpy(v1832, v1830, (uint32_t)v1829 << 3);
            }
            if (v1830 != NULL) {
                sub_144d9c130(((uint64_t)(v1830)));
            }
            v1833 = (void *)local_c60;
            v1828->f0xf0a_16 = v1829 + 4;
            v1828->f0xf00_64 = (uint64_t)v1832;
            v1831 = v1828->f0xf08_16;
            v1827 = *(uint32_u *)v1833;
        }
        v1834 = (void *)local_c58;
        v1828->f0xf08_16 = v1831 + 1;
        *(uint64_u *)(((char *)(v1832)) + ((uint64_t)(uint16_t)v1831 << 3)) = v1826;
        v1825->f0xf6_8 = 1;
        v1824 = *(ptr_u *)v1834;
    }
    v1835 = *(uint64_u *)(local_c50 + 48);
    if (v1835 != 0) {
        v1836 = ((struct s_1421d0cf0_901 *)(*(ptr_u *)(((char *)(v1824)) + ((uint64_t)(uint32_t)(v1827 - 1) << 3))));
        v1837 = (struct s_1421d0cf0_903 *)sub_144f2e340(((void *)(*(uint64_u *)(v1836->f0x80_64 + 32))), v1836->f0x88_32);
        v1838 = v1837->f0xf08_16;
        v1839 = (void *)v1837->f0xf00_64;
        if (v1838 != v1837->f0xf0a_16) {
            v1840 = v1838;
            v1841 = v1839;
        } else {
            v1841 = (void *)sub_144d9c140(8, ((uint64_t)v1838 << 3) + 32);
            if (v1838 != 0) {
                memcpy(v1841, v1839, (uint32_t)v1838 << 3);
            }
            if (v1839 != NULL) {
                sub_144d9c130(((uint64_t)(v1839)));
            }
            v1842 = (void *)local_c60;
            v1837->f0xf0a_16 = v1838 + 4;
            v1837->f0xf00_64 = (uint64_t)v1841;
            v1840 = v1837->f0xf08_16;
            v1827 = *(uint32_u *)v1842;
        }
        v1843 = (void *)local_c58;
        v1837->f0xf08_16 = v1840 + 1;
        *(uint64_u *)(((char *)(v1841)) + ((uint64_t)(uint16_t)v1840 << 3)) = v1835;
        v1836->f0xf6_8 = 1;
        v1824 = *(ptr_u *)v1843;
    }
    v1844 = ((struct s_1421d0cf0_904 *)(*(ptr_u *)(((char *)(v1824)) + ((uint64_t)((uint32_t)v1827 - 1) << 3))));
    v1845 = (void *)local_c60;
    v1844->f0xd8_32 = (v1844->f0xd8_32 & 0xffffbbff) | 0x400;
    v1846 = (struct s_1421d0cf0_905 *)v1844->f0xe8_64;
    if (v1846 != NULL) {
        v1847 = v1846->f0x60_64;
        if (v1847 != 0) {
            ((fn_t)v1847)(((uint64_t)v1846 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1846, 104);
    }
    v1848 = (struct s_1421d0cf0_905 *)sub_144f97130(104);
    if (v1848 != NULL) {
        v1848->f0x50_64 = (uint64_t)sub_140004870;
        v1848->f0x58_64 = (uint64_t)sub_140004380;
        v1848->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1844->f0xe8_64 = (uint64_t)v1848;
    *(ptr_u *)local_a28 = local_be9;
    *(ptr_u *)&local_a28[8] = (void *)sub_1421e56a0;
    *(ptr_u *)&local_a28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a28[24] = (void *)sub_140004380;
    sub_141c86590(local_a28, 0xe11757de, 0);
    v1849 = *(uint64_u *)(local_c50 + 64);
    if (v1849 != 0) {
        v1850 = ((struct s_1421d0cf0_907 *)(*(ptr_u *)(*(uint64_u *)local_c58 + ((uint64_t)(*(uint32_u *)v1845 - 1) << 3))));
        v1851 = (struct s_1421d0cf0_909 *)sub_144f2e340(((void *)(*(uint64_u *)(v1850->f0x80_64 + 32))), v1850->f0x88_32);
        v1852 = v1851->f0xf08_16;
        v1853 = (void *)v1851->f0xf00_64;
        if (v1852 != v1851->f0xf0a_16) {
            v1854 = v1852;
            v1855 = v1853;
        } else {
            v1855 = (void *)sub_144d9c140(8, ((uint64_t)v1852 << 3) + 32);
            if (v1852 != 0) {
                memcpy(v1855, v1853, (uint32_t)v1852 << 3);
            }
            if (v1853 != NULL) {
                sub_144d9c130(((uint64_t)(v1853)));
            }
            v1851->f0xf0a_16 = v1852 + 4;
            v1851->f0xf00_64 = (uint64_t)v1855;
            v1854 = v1851->f0xf08_16;
            v1845 = (void *)local_c60;
        }
        v1851->f0xf08_16 = v1854 + 1;
        *(uint64_u *)(((char *)(v1855)) + ((uint64_t)(uint16_t)v1854 << 3)) = v1849;
        v1850->f0xf6_8 = 1;
    }
    v1856 = (void *)local_c58;
    v1857 = *(uint64_u *)(local_c50 + 48);
    if (v1857 != 0) {
        v1858 = ((struct s_1421d0cf0_911 *)(*(ptr_u *)(*(uint64_u *)v1856 + ((uint64_t)(*(uint32_u *)v1845 - 1) << 3))));
        v1859 = (struct s_1421d0cf0_913 *)sub_144f2e340(((void *)(*(uint64_u *)(v1858->f0x80_64 + 32))), v1858->f0x88_32);
        v1860 = v1859->f0xf08_16;
        v1861 = (void *)v1859->f0xf00_64;
        if (v1860 != v1859->f0xf0a_16) {
            v1862 = v1860;
            v1863 = v1861;
        } else {
            v1863 = (void *)sub_144d9c140(8, ((uint64_t)v1860 << 3) + 32);
            if (v1860 != 0) {
                memcpy(v1863, v1861, (uint32_t)v1860 << 3);
            }
            if (v1861 != NULL) {
                sub_144d9c130(((uint64_t)(v1861)));
            }
            v1859->f0xf0a_16 = v1860 + 4;
            v1859->f0xf00_64 = (uint64_t)v1863;
            v1862 = v1859->f0xf08_16;
        }
        v1859->f0xf08_16 = v1862 + 1;
        *(uint64_u *)(((char *)(v1863)) + ((uint64_t)(uint16_t)v1862 << 3)) = v1857;
        v1858->f0xf6_8 = 1;
    }
    v1864 = (struct s_1421d0cf0_914 *)a7;
    v1865 = local_c48;
    v1866 = local_c40;
    v1864->f0x0_64 = *(uint64_u *)&local_be8[48];
    v1864->f0x8_64 = v1865;
    v1864->f0x10_64 = v1866;
    v1867 = *(uint64_u *)&local_be8[40];
    v1868 = *(uint64_u *)&local_be8[80];
    v1864->f0x18_64 = *(uint64_u *)local_ac8;
    v1864->f0x20_64 = *(uint64_u *)&local_a50[24];
    v1864->f0x28_64 = v1867;
    v1864->f0x30_64 = v1868;
    v1869 = *(uint64_u *)&local_be8[64];
    v1870 = *(uint64_u *)&local_be8[96];
    v1864->f0x38_64 = *(uint64_u *)&local_be8[56];
    v1864->f0x40_64 = v1869;
    v1871 = *(uint64_u *)&local_be8[88];
    v1864->f0x48_64 = *(uint64_u *)&local_be8[72];
    v1864->f0x50_64 = v1871;
    v1864->f0x58_32 = v1870;
    return;
}

int8_t sub_1421de5f0(void)
{
    return *(uint32_u *)&g_147c20bb0 != 0;
}

int8_t sub_1421de600(void)
{
    sub_1426681e0();
    return 1;
}

int8_t sub_1421de610(void)
{
    sub_1412aafa0();
    return 1;
}

int8_t sub_1421de620(void)
{
    return *(uint8_t *)&g_149dd7d4d;
}

void sub_1421de630(struct s_14179e3c0_0 *a1)
{
    sub_1421de8a0(a1); return;
}

int8_t sub_1421de640(void)
{
    sub_1420a8960();
    return 1;
}

int8_t sub_1421de650(void)
{
    return *(uint32_u *)&g_147f02894 != 0;
}

int8_t sub_1421de660(void)
{
    sub_142671940();
    return 1;
}

int8_t sub_1421de670(void)
{
    sub_1420a8a10();
    return 1;
}

int8_t sub_1421de680(void)
{
    sub_1420a8a30();
    return 1;
}

int8_t sub_1421de690(void)
{
    sub_1420a89c0();
    return 1;
}

void sub_1421de6a0(struct class_1461867f0 *a1, void *a2, struct s_1421de6a0_2 *a3)
{
    struct s_1421de6a0_32 *r15;
    int32_t v1, v10;
    uint64_t v2, v3, v4, v8, v13;
    uint32_t v5;
    struct s_1421de6a0_34 *v6;
    struct s_1421de6a0_35 *v7;
    void *v9, *v12, *v14;
    uint16_t v11;
    uint8_t local_2088[64];
    uint8_t local_2048[8200];

    __chkstk();
    if (a3->f0x80_64 != (uint64_t)a1) {
        v1 = 0xffffffff;
    } else {
        v1 = a3->f0x88_32;
    }
    v2 = sub_14180dee0(((struct s_140040120_33 *)(((char *)(a2)) + 32)), local_2048, 1024);
    if (a1->f0x2ac_32 == 0) {
        return;
    }
    *(ptr_u *)&local_2088[56] = a3;
    *(uint32_u *)&local_2088[44] = v1;
    v3 = ((int64_t)(int32_t)v2 << 3) - 8;
    *(uint32_u *)&local_2088[40] = v2;
    v4 = 0;
    v5 = v2;
    do {
        v6 = ((struct s_1421de6a0_34 *)(*(ptr_u *)(a1->f0x2b0_64 + (v4 << 3))));
        v7 = (struct s_1421de6a0_35 *)v6->f0xf0_64;
        if (v7 == NULL) goto continue_b23;
        if (v5 == 0) {
            r15 = (struct s_1421de6a0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
        } else {
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)(local_2088 + v8 + 64);
                r15 = (struct s_1421de6a0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(v9 != v6));
                if (v9 == v6) break;
                if (v3 == v8) break;
                v8 = v8 + 8;
            }
        }
        if (v7->f0x80_64 != (uint64_t)a1) {
            v10 = 0xffffffff;
        } else {
            v10 = v7->f0x88_32;
        }
        if (v10 > v1) goto continue_b23;
        if (((uint8_t)sub_140145400(a3, v7) | (uint8_t)(uint64_t)r15) != 0) goto continue_b23;
        r15 = (struct s_1421de6a0_32 *)sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32);
        v11 = r15->f0xf08_16;
        v12 = (void *)r15->f0xf00_64;
        if (v11 != r15->f0xf0a_16) {
            v13 = v11;
            v14 = v12;
        } else {
            *(uint64_u *)&local_2088[48] = v11;
            v14 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 32);
            if (v11 != 0) {
                memcpy(v14, v12, (uint32_t)*(uint64_u *)&local_2088[48] << 3);
            }
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            r15->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_2088[48] + 4;
            r15->f0xf00_64 = (uint64_t)v14;
            v13 = r15->f0xf08_16;
        }
        v5 = *(uint32_u *)&local_2088[40];
        r15->f0xf08_16 = v13 + 1;
        a3 = ((struct s_1421de6a0_2 *)(*(ptr_u *)&local_2088[56]));
        *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v7;
        v1 = *(uint32_u *)&local_2088[44];
        a3->f0xf6_8 = 1;
    continue_b23:
        v4 = v4 + 1;
    } while (v4 < a1->f0x2ac_32);
    return;
}

void sub_1421de870(int32_t a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    if (a1 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + (v1 << 3));
        if ((*(uint8_t *)(((char *)(v2)) + 219) & 2) == 0) {
            v3 = ((char *)(v2)) + 225;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            v4 = ((char *)(v2)) + 226;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfd;
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return;
}

void sub_1421de8a0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421de8a0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab7a0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421de960;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421de9a0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x48a262d5);
    return;
}

int8_t sub_1421de960(struct s_1421de960_0 *a1, uint16_t a2)
{
    struct s_1421de960_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab7a0));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1421de9a0(void *a1)
{
    uint64_t rdi;
    struct s_1421de9a0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421de9a0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421de9a0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421de9a0_35 *v27;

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
    v3 = (struct s_1421de9a0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421de9a0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421dec30;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421de9a0_36 *)v1->f0xe0_64;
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
                    sub_1421dedb0(v1, v17);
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
                    sub_1421dedb0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421de9a0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421dec30(struct s_1421dec30_0 *a1, struct s_1421dec30_1 *a2)
{
    struct s_1421dec30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421dec30_32 *)a1->f0x8_64;
    sub_1421deff0(v1, a2->f0x20_32);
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
                    sub_1421deff0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

struct s_1421ded30_16 *sub_1421ded30(void *a1)
{
    struct s_1421ded30_32 *v1;
    struct s_144ffff70_0 *v2;
    struct s_1421ded30_16 *v3;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    v2 = (struct s_144ffff70_0 *)v1->f0x150_64;
    if (v2 != NULL) {
        sub_144ffff70(v2, (uint32_t)(int16_t)v1->f0x192_16, 0);
    }
    v1->f0x174_32 = 0;
    if (v1->f0xbc_32 != 0) {
        memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
    }
    sub_145003180(v1, 0);
    v3 = (struct s_1421ded30_16 *)v1->f0x140_64;
    if (v3 == NULL) {
        return v3;
    }
    return ((struct s_14005bce0_47 *)(((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0)));
}

void sub_1421dedb0(struct s_1421dedb0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_1421dedb0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_1421dedb0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_1421dedb0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14194e550(((struct s_14194e550_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_14194e550(((struct s_14194e550_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_14194e550(((struct s_14194e550_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1421deff0(struct s_1421deff0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421deff0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_1421deff0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14194e550(((struct s_14194e550_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_14194e550(((struct s_14194e550_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_14194e550(((struct s_14194e550_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab7a0));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_14194e550(((struct s_14194e550_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1421df240(struct s_1421f6420_0 *a1)
{
    sub_1421f6420(a1); return;
}

int8_t sub_1421df250(void)
{
    sub_140bbeae0();
    return 1;
}

int8_t sub_1421df260(void)
{
    return sub_14205c100();
}

int8_t sub_1421df270(void)
{
    sub_142943ef0();
    return 1;
}

int8_t sub_1421df280(void)
{
    return sub_141fb6c20();
}

int8_t sub_1421df290(void)
{
    sub_140f8fb80();
    return 1;
}

void sub_1421df2a0(struct s_14179e3c0_0 *a1)
{
    sub_1421f5be0(a1); return;
}

void sub_1421df2b0(struct s_14179e3c0_0 *a1)
{
    sub_1421f53a0(a1); return;
}

void sub_1421df2c0(struct s_14179e3c0_0 *a1)
{
    sub_1421f4ad0(a1); return;
}

void sub_1421df2d0(struct s_14179e3c0_0 *a1)
{
    sub_1421f4250(a1); return;
}

int8_t sub_1421df2e0(void)
{
    sub_1414a7170();
    return 1;
}

int8_t sub_1421df2f0(void)
{
    sub_1412fce50();
    return 1;
}

int8_t sub_1421df300(void)
{
    sub_1455b1ff0();
    return 1;
}

int8_t sub_1421df310(void)
{
    sub_1410c9e20();
    return 1;
}

int8_t sub_1421df320(void)
{
    sub_14535b940();
    return 1;
}

int8_t sub_1421df330(void)
{
    return *(uint32_u *)&g_14a9b121c != *(uint32_u *)&g_14a9b1220;
}

int8_t sub_1421df350(void)
{
    sub_143a57e20();
    return 1;
}

int8_t sub_1421df360(void)
{
    sub_140f620a0();
    return 1;
}

int8_t sub_1421df370(void)
{
    return sub_142f58550();
}

int8_t sub_1421df380(void)
{
    sub_142f58920();
    return 1;
}

int32_t sub_1421df390(void)
{
    if ((uint8_t)sub_142f58550() == 0) {
        return 0;
    }
    return sub_142f58910();
}

int8_t sub_1421df3b0(void)
{
    sub_14063ade0();
    return 1;
}

int8_t sub_1421df3c0(void)
{
    sub_142671ba0();
    return 1;
}

int8_t sub_1421df3d0(void)
{
    uint64_t rdx;

    sub_141f69400(__noarg, rdx);
    return 1;
}

int8_t sub_1421df3e0(uint8_t a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    sub_1413120c0(a1, a2, a3, a4);
    return 1;
}

int8_t sub_1421df3f0(void)
{
    return sub_140526680();
}

int8_t sub_1421df400(void)
{
    sub_140cdd700();
    return 1;
}

int8_t sub_1421df410(void)
{
    sub_1425503b0();
    return 1;
}

int8_t sub_1421df420(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0 && *(uint8_t *)&g_14aa552d0 == 1) {
        v1 = *(uint32_u *)&g_14a94378c & 0xf;
        return v1 == 9;
    }
    return 0;
}

int8_t sub_1421df460(void)
{
    sub_142f6c660();
    return 1;
}

int8_t sub_1421df470(void)
{
    uint64_t v1;

    v1 = sub_142f6d0f0();
    return (uint8_t)v1 & ((*(uint32_u *)&g_14a943788 & 0x7f) == 99);
}

int8_t sub_1421df490(void)
{
    sub_14552ee10();
    return 1;
}

int8_t sub_1421df4a0(void)
{
    sub_141feb470();
    return 1;
}

int8_t sub_1421df4b0(void)
{
    sub_145571570();
    return 1;
}

int8_t sub_1421df4c0(void)
{
    return sub_1403dd130();
}

int8_t sub_1421df4d0(void)
{
    return *(uint32_u *)&g_1498f808c != 0;
}

int32_t sub_1421df4e0(void)
{
    if ((uint8_t)sub_140229100() == 0) {
        return 0;
    }
    return sub_143b696e0();
}

void sub_1421df500(struct s_14179e3c0_0 *a1)
{
    sub_1421f3930(a1); return;
}

int8_t sub_1421df510(void)
{
    return sub_140229100();
}

int32_t sub_1421df520(void)
{
    if ((uint8_t)sub_1402290d0() == 0) {
        return 0;
    }
    return sub_143b786d0();
}

int32_t sub_1421df540(void)
{
    if ((uint8_t)sub_1402290d0() == 0) {
        return 0;
    }
    return sub_143b67080();
}

int8_t sub_1421df560(void)
{
    sub_143b65ec0();
    return 1;
}

int32_t sub_1421df570(void)
{
    if ((uint8_t)sub_1402290d0() != 0) {
        if ((uint8_t)sub_143b65e80() != 0 && *(uint8_t *)&g_146dd58af == 1) {
            return sub_14184a2b0(0, 0);
        }
    }
    return 0;
}

int8_t sub_1421df5b0(void)
{
    sub_14185e930();
    return 1;
}

int32_t sub_1421df5c0(void)
{
    if ((uint8_t)sub_1402290d0() != 0) {
        if ((uint8_t)sub_142086350() != 0 && *(uint8_t *)&g_146dd58af == 1) {
            return sub_14184a2b0(0, 0);
        }
    }
    return 0;
}

int8_t sub_1421df600(void)
{
    sub_142785eb0();
    return 1;
}

int32_t sub_1421df610(void)
{
    if ((uint8_t)sub_1402290d0() != 0) {
        if ((uint8_t)sub_142785ea0() != 0 && *(uint8_t *)&g_146dd58af == 1) {
            return sub_14184a2b0(0, 0);
        }
    }
    return 0;
}

int8_t sub_1421df650(void)
{
    sub_140cdbe50();
    return 1;
}

int8_t sub_1421df660(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4656;
    *(uint32_u *)v2 = 9;
    sub_1455885a0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = 21;
    return 1;
}

int8_t sub_1421df6d0(void)
{
    sub_1426723a0();
    return 1;
}

int8_t sub_1421df6e0(void)
{
    return ((*(uint32_u *)&g_14a94378c & 7) == 1) & *(uint8_t *)&g_14aa552d0;
}

void sub_1421df700(struct s_14179e3c0_0 *a1)
{
    sub_1421f3020(a1); return;
}

void sub_1421df710(struct s_14179e3c0_0 *a1)
{
    sub_1421f2740(a1); return;
}

void sub_1421df720(void)
{
    *(uint8_t *)&g_14a9b1204 = 1;
    return;
}

void sub_1421df730(void)
{
    *(uint8_t *)&g_14a9b1204 = 0;
    return;
}

void sub_1421df740(struct s_1421df740_0 *a1, uint64_t a2, void *a3)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v9, v15, v18, v20, v24, v32, v36, v38, v46, v48, v51, v56, v60, v62, v66, v71, v74,
        v76, v81, v85, v90, v94, v99, v102, v104, v108, v113, v115, v120, v122, v123, v125, v129, v134,
        v136, v141, v143, v144, v146, v150, v155, v157, v162, v164, v165, v167, v169, v171, v175, v181,
        v184, v186, v191, v197, v200, v202, v207, v212, v219, v221, v222, v227, v233, v235, v240, v242,
        v247, v249, v254, v256, v258, v263, v267, v268, v269, v275, v278, v279, v285, v288, v290, v295,
        v297, v302, v304, v309, v311, v329, v334, v336, v341, v347, v352, v354, v355, v357, v365, v367,
        v368, v369, v374, v376, v378, v387, v389, v390, v391, v396, v400, v409, v411, v412, v413, v418,
        v423, v427, v432, v434, v439, v441, v446, v452, v454, v457, v460, v465, v468, v473, v476, v481,
        v488, v491, v496, v498, v501, v507, v512, v514, v519, v523, v529, v534, v536, v541, v545, v551,
        v556, v558, v563, v567, v572, v577, v579, v582, v587, v592, v595, v598, v604, v609, v612, v615,
        v621, v626, v629, v634, v637, v642, v645, v647, v653, v658, v660, v665, v667, v672, v674, v676,
        v682, v687, v689, v694, v696, v701, v703, v704, v706, v713, v714, v719, v721, v726, v728, v733,
        v735, v740, v742, v744, v751, v752, v757, v759, v764, v766, v768, v774, v775, v780, v783, v788,
        v791, v793, v795, v796, v797, v802, v807, v810, v815, v818, v823, v826, v831, v834, v839, v842,
        v847, v850, v855, v858, v859, v861, v866, v871, v874, v876, v878, v879, v880, v884, v885, v886,
        v887, v888;
    struct s_1421df740_33 *v3, *v5;
    struct s_141c86590_16 *v6;
    void *v7, *v14, *v16, *v23, *v31, *v33, *v45, *v47, *v50, *v55, *v57, *v70, *v72, *v80, *v82, *v89,
        *v91, *v98, *v100, *v112, *v114, *v119, *v121, *v133, *v135, *v140, *v142, *v154, *v156, *v161,
        *v163, *v180, *v182, *v189, *v196, *v198, *v211, *v213, *v218, *v220, *v226, *v228, *v232, *v234,
        *v239, *v241, *v246, *v248, *v253, *v255, *v262, *v264, *v274, *v276, *v284, *v286, *v294, *v296,
        *v301, *v303, *v308, *v310, *v333, *v335, *v340, *v342, *v351, *v353, *v364, *v366, *v373, *v375,
        *v382, *v386, *v388, *v395, *v397, *v404, *v408, *v410, *v417, *v419, *v431, *v433, *v438, *v440,
        *v445, *v447, *v451, *v453, *v464, *v466, *v472, *v474, *v480, *v482, *v487, *v489, *v495, *v497,
        *v511, *v513, *v518, *v520, *v533, *v535, *v540, *v542, *v555, *v557, *v562, *v564, *v576, *v578,
        *v591, *v593, *v608, *v610, *v625, *v627, *v633, *v635, *v641, *v643, *v657, *v659, *v664, *v666,
        *v671, *v673, *v686, *v688, *v693, *v695, *v700, *v702, *v718, *v720, *v725, *v727, *v732, *v734,
        *v739, *v741, *v756, *v758, *v763, *v765, *v779, *v781, *v787, *v789, *v806, *v808, *v814, *v816,
        *v822, *v824, *v830, *v832, *v838, *v840, *v846, *v848, *v854, *v856, *v870, *v872;
    uint32_t v8, v10, v26, v27, v41, v65, v75, v84, v128, v149, v174, v176, v190, v192, v266, v277, v289,
        v313, v328, v346, v360, v381, v403, v426, v503, v504, v506, v525, v526, v528, v547, v548, v550,
        v569, v570, v584, v585, v600, v601, v603, v617, v618, v620, v649, v650, v652, v678, v679, v681,
        v708, v709, v712, v746, v747, v750, v770, v771, v773, v799, v800, v863, v864;
    struct s_1421df740_34 *v11;
    struct s_1421df740_36 *v12;
    uint16_t v13, v30, v44, v54, v69, v79, v88, v97, v111, v118, v132, v139, v153, v160, v179, v195, v210,
        v217, v225, v231, v238, v245, v252, v261, v273, v283, v293, v300, v307, v332, v339, v350, v363,
        v372, v385, v394, v407, v416, v430, v437, v444, v450, v463, v471, v479, v486, v494, v510, v517,
        v532, v539, v554, v561, v575, v590, v607, v624, v632, v640, v656, v663, v670, v685, v692, v699,
        v717, v724, v731, v738, v755, v762, v778, v786, v805, v813, v821, v829, v837, v845, v853, v869;
    struct s_1421df740_37 *v17;
    struct s_1421df740_39 *v19, *v21;
    struct s_141c86590_16 *v22;
    struct s_1421df740_40 *v25;
    struct s_1421df740_41 *v28;
    struct s_1421df740_43 *v29;
    struct s_1421df740_44 *v34;
    struct s_1421df740_45 *v35;
    struct s_1421df740_47 *v37, *v39;
    struct s_141c86590_16 *v40;
    struct s_1421df740_48 *v42;
    struct s_1421df740_50 *v43;
    struct s_1421df740_51 *v49;
    struct s_1421df740_53 *v52;
    struct s_1421df740_55 *v53;
    struct s_1421df740_56 *v58;
    struct s_1421df740_57 *v59;
    struct s_1421df740_59 *v61, *v63;
    struct s_141c86590_16 *v64;
    struct s_1421df740_60 *v67;
    struct s_1421df740_62 *v68;
    struct s_1421df740_63 *v73;
    struct s_1421df740_64 *v77;
    struct s_1421df740_66 *v78;
    struct s_1421df740_67 *v83;
    struct s_1421df740_68 *v86;
    struct s_1421df740_70 *v87;
    struct s_1421df740_71 *v92;
    struct s_1421df740_72 *v93;
    struct s_1421df740_75 *v95;
    struct s_1421df740_77 *v96;
    struct s_1421df740_78 *v101;
    struct s_1421df740_81 *v103, *v105;
    struct s_141c86590_16 *v106;
    struct s_1421df740_82 *v107;
    struct s_1421df740_83 *v109;
    struct s_1421df740_85 *v110;
    struct s_1421df740_86 *v116;
    struct s_1421df740_88 *v117;
    struct s_1421df740_90 *v124, *v126;
    struct s_141c86590_16 *v127;
    struct s_1421df740_91 *v130;
    struct s_1421df740_93 *v131;
    struct s_1421df740_94 *v137;
    struct s_1421df740_96 *v138;
    struct s_1421df740_98 *v145, *v147;
    struct s_141c86590_16 *v148;
    struct s_1421df740_99 *v151;
    struct s_1421df740_101 *v152;
    struct s_1421df740_102 *v158;
    struct s_1421df740_104 *v159;
    struct s_1421df740_106 *v166, *v168;
    struct s_1421df740_108 *v170, *v172;
    struct s_141c86590_16 *v173;
    struct s_1421df740_109 *v177;
    struct s_1421df740_111 *v178;
    struct s_1421df740_112 *v183;
    struct s_1421df740_114 *v185, *v187;
    struct s_141c86590_16 *v188;
    struct s_1421df740_115 *v193;
    struct s_1421df740_117 *v194;
    struct s_1421df740_118 *v199;
    struct s_1421df740_120 *v201, *v203;
    struct s_1421c25a0_16 *v204;
    struct s_1421df740_121 *v205;
    struct s_141c86590_16 *v206;
    struct s_1421df740_122 *v208;
    struct s_1421df740_124 *v209;
    struct s_1421df740_125 *v214;
    struct s_1421df740_126 *v215;
    struct s_1421df740_128 *v216;
    struct s_1421df740_129 *v223;
    struct s_1421df740_131 *v224;
    struct s_1421df740_132 *v229;
    struct s_1421df740_134 *v230;
    struct s_1421df740_135 *v236;
    struct s_1421df740_137 *v237;
    struct s_1421df740_138 *v243;
    struct s_1421df740_140 *v244;
    struct s_1421df740_141 *v250;
    struct s_1421df740_143 *v251;
    struct s_1421df740_144 *v257;
    struct s_1421df740_145 *v259;
    struct s_1421df740_147 *v260;
    struct s_1421df740_149 *v265;
    struct s_1421df740_150 *v270;
    struct s_1421df740_151 *v271;
    struct s_1421df740_153 *v272;
    struct s_1421df740_155 *v280;
    struct s_1421df740_156 *v281;
    struct s_1421df740_158 *v282;
    struct s_1421df740_160 *v287;
    struct s_1421df740_161 *v291;
    struct s_1421df740_163 *v292;
    struct s_1421df740_165 *v298;
    struct s_1421df740_167 *v299;
    struct s_1421df740_169 *v305;
    struct s_1421df740_171 *v306;
    struct s_141d07dd0_16 *v312;
    struct s_141d07dd0_16 *v314;
    struct s_141d07dd0_16 *v315;
    struct s_1421df740_174 *v316, *v318, *v320;
    struct s_141d07dd0_16 *v317;
    struct s_141d07dd0_16 *v319;
    struct s_141d07dd0_16 *v321;
    struct s_141d07dd0_16 *v322;
    struct s_141d07dd0_16 *v323;
    struct s_141d07dd0_16 *v324;
    struct s_141d07dd0_16 *v325;
    struct s_141d07dd0_16 *v326;
    struct s_141c86590_16 *v327;
    struct s_1421df740_176 *v330;
    struct s_1421df740_178 *v331;
    struct s_1421df740_179 *v337;
    struct s_1421df740_181 *v338;
    struct s_1421df740_182 *v343;
    struct s_1421df740_184 *v344;
    struct s_141c86590_16 *v345;
    struct s_1421df740_185 *v348;
    struct s_1421df740_187 *v349;
    struct s_1421df740_189 *v356, *v358;
    struct s_141c86590_16 *v359;
    struct s_1421df740_190 *v361;
    struct s_1421df740_192 *v362;
    struct s_1421df740_193 *v370;
    struct s_1421df740_195 *v371;
    struct s_1421df740_197 *v377, *v379;
    struct s_141c86590_16 *v380;
    struct s_1421df740_198 *v383;
    struct s_1421df740_200 *v384;
    struct s_1421df740_201 *v392;
    struct s_1421df740_203 *v393;
    struct s_1421df740_204 *v398;
    struct s_1421df740_205 *v399, *v401;
    struct s_141c86590_16 *v402;
    struct s_1421df740_206 *v405;
    struct s_1421df740_208 *v406;
    struct s_1421df740_209 *v414;
    struct s_1421df740_211 *v415;
    struct s_1421df740_212 *v420;
    struct s_1421df740_213 *v421;
    struct s_1421df740_214 *v422, *v424;
    struct s_141c86590_16 *v425;
    struct s_1421df740_215 *v428;
    struct s_1421df740_217 *v429;
    struct s_1421df740_218 *v435;
    struct s_1421df740_220 *v436;
    struct s_1421df740_221 *v442;
    struct s_1421df740_223 *v443;
    struct s_1421df740_224 *v448;
    struct s_1421df740_226 *v449;
    struct s_1421df740_227 *v455;
    struct s_1421df740_228 *v456, *v458;
    struct s_141c86590_16 *v459;
    struct s_1421df740_229 *v461;
    struct s_1421df740_231 *v462;
    struct s_1421df740_232 *v467;
    struct s_1421df740_233 *v469;
    struct s_1421df740_235 *v470;
    struct s_1421df740_236 *v475;
    struct s_1421df740_237 *v477;
    struct s_1421df740_239 *v478;
    struct s_1421df740_240 *v483;
    struct s_1421df740_241 *v484;
    struct s_1421df740_243 *v485;
    struct s_1421df740_244 *v490;
    struct s_1421df740_245 *v492;
    struct s_1421df740_247 *v493;
    struct s_1421df740_248 *v499;
    struct s_1421df740_249 *v500, *v502;
    struct s_141c86590_16 *v505;
    struct s_1421df740_250 *v508;
    struct s_1421df740_252 *v509;
    struct s_1421df740_253 *v515;
    struct s_1421df740_255 *v516;
    struct s_1421df740_256 *v521;
    struct s_1421df740_257 *v522, *v524;
    struct s_141c86590_16 *v527;
    struct s_1421df740_258 *v530;
    struct s_1421df740_260 *v531;
    struct s_1421df740_261 *v537;
    struct s_1421df740_263 *v538;
    struct s_1421df740_264 *v543;
    struct s_1421df740_265 *v544, *v546;
    struct s_141c86590_16 *v549;
    struct s_1421df740_266 *v552;
    struct s_1421df740_268 *v553;
    struct s_1421df740_269 *v559;
    struct s_1421df740_271 *v560;
    struct s_1421df740_272 *v565;
    struct s_1421df740_273 *v566, *v568;
    struct s_141c86590_16 *v571;
    struct s_1421df740_274 *v573;
    struct s_1421df740_276 *v574;
    struct s_1421df740_277 *v580;
    struct s_1421df740_278 *v581, *v583;
    struct s_141c86590_16 *v586;
    struct s_1421df740_279 *v588;
    struct s_1421df740_281 *v589;
    struct s_1421df740_282 *v594;
    struct s_1421df740_283 *v596;
    struct s_1421df740_284 *v597, *v599;
    struct s_141c86590_16 *v602;
    struct s_1421df740_285 *v605;
    struct s_1421df740_287 *v606;
    struct s_1421df740_288 *v611;
    struct s_1421df740_289 *v613;
    struct s_1421df740_290 *v614, *v616;
    struct s_141c86590_16 *v619;
    struct s_1421df740_291 *v622;
    struct s_1421df740_293 *v623;
    struct s_1421df740_294 *v628;
    struct s_1421df740_295 *v630;
    struct s_1421df740_297 *v631;
    struct s_1421df740_298 *v636;
    struct s_1421df740_299 *v638;
    struct s_1421df740_301 *v639;
    struct s_1421df740_302 *v644;
    struct s_1421df740_304 *v646, *v648;
    struct s_141c86590_16 *v651;
    struct s_1421df740_305 *v654;
    struct s_1421df740_307 *v655;
    struct s_1421df740_308 *v661;
    struct s_1421df740_310 *v662;
    struct s_1421df740_311 *v668;
    struct s_1421df740_313 *v669;
    struct s_1421df740_315 *v675, *v677;
    struct s_141c86590_16 *v680;
    struct s_1421df740_316 *v683;
    struct s_1421df740_318 *v684;
    struct s_1421df740_319 *v690;
    struct s_1421df740_321 *v691;
    struct s_1421df740_322 *v697;
    struct s_1421df740_324 *v698;
    struct s_1421df740_326 *v705, *v707;
    struct s_141c86590_16 *v710;
    struct s_1421df740_327 *v711, *v749;
    struct s_1421df740_328 *v715;
    struct s_1421df740_330 *v716;
    struct s_1421df740_332 *v722;
    struct s_1421df740_334 *v723;
    struct s_1421df740_336 *v729;
    struct s_1421df740_338 *v730;
    struct s_1421df740_340 *v736;
    struct s_1421df740_342 *v737;
    struct s_1421df740_344 *v743, *v745;
    struct s_141c86590_16 *v748;
    struct s_1421df740_345 *v753;
    struct s_1421df740_347 *v754;
    struct s_1421df740_348 *v760;
    struct s_1421df740_350 *v761;
    struct s_1421df740_352 *v767, *v769;
    struct s_141c86590_16 *v772;
    struct s_1421df740_353 *v776;
    struct s_1421df740_355 *v777;
    struct s_1421df740_356 *v782;
    struct s_1421df740_357 *v784;
    struct s_1421df740_359 *v785;
    struct s_1421df740_360 *v790;
    struct s_1421df740_362 *v792, *v794;
    struct s_145dec0c0_0 *v798;
    struct s_141c86590_16 *v801;
    struct s_1421df740_363 *v803;
    struct s_1421df740_365 *v804;
    struct s_1421df740_366 *v809;
    struct s_1421df740_367 *v811;
    struct s_1421df740_369 *v812;
    struct s_1421df740_370 *v817;
    struct s_1421df740_371 *v819;
    struct s_1421df740_373 *v820;
    struct s_1421df740_374 *v825;
    struct s_1421df740_375 *v827;
    struct s_1421df740_377 *v828;
    struct s_1421df740_378 *v833;
    struct s_1421df740_379 *v835;
    struct s_1421df740_381 *v836;
    struct s_1421df740_382 *v841;
    struct s_1421df740_383 *v843;
    struct s_1421df740_385 *v844;
    struct s_1421df740_386 *v849;
    struct s_1421df740_387 *v851;
    struct s_1421df740_389 *v852;
    struct s_1421df740_390 *v857;
    struct s_1421df740_392 *v860, *v862;
    struct s_141c86590_16 *v865;
    struct s_1421df740_393 *v867;
    struct s_1421df740_395 *v868;
    struct s_1421df740_396 *v873;
    struct s_1421df740_398 *v875, *v877;
    struct s_141c86590_16 *v881;
    struct s_141c86590_16 *v882;
    struct s_1421df740_399 *v883;
    uint64_t local_560;
    uint64_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint64_t local_538;
    uint64_t local_530;
    uint8_t local_528[96];
    uint8_t local_4c8[32];
    uint8_t local_4a0[12];
    uint8_t local_490[16];
    uint8_t local_480[32];
    uint8_t local_460[32];
    uint8_t local_440[32];
    uint8_t local_420[32];
    uint8_t local_400[32];
    uint8_t local_3e0[32];
    uint8_t local_3c0[32];
    uint8_t local_3a0[32];
    uint8_t local_380[32];
    uint8_t local_360[32];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_528[88] = a3;
    local_550 = a2;
    *(ptr_u *)local_60 = local_528;
    *(ptr_u *)&local_60[8] = (void *)sub_1421f1d80;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xc0b99e0a, 0);
    v2 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_1421df740_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_1421f1da0;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    a1->f0x5f8_32 = a1->f0x3c_32;
    *(ptr_u *)local_80 = local_528;
    *(ptr_u *)&local_80[8] = (void *)sub_1421f1dc0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x6f4f49a8, 0);
    v7 = (void *)local_550;
    v8 = a1->f0x3c_32;
    local_548 = (uint64_t)v6;
    local_560 = (uint64_t)a1;
    v9 = *(uint64_u *)v7;
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = ((struct s_1421df740_34 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(v8 - 1) << 3))));
        v12 = (struct s_1421df740_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v11->f0x80_64 + 32))), v11->f0x88_32);
        v13 = v12->f0xf08_16;
        v14 = (void *)v12->f0xf00_64;
        if (v13 != v12->f0xf0a_16) {
            v15 = v13;
            v16 = v14;
            v10 = v8;
        } else {
            v16 = (void *)sub_144d9c140(8, ((uint64_t)v13 << 3) + 32);
            if (v13 != 0) {
                memcpy(v16, v14, (uint32_t)v13 << 3);
            }
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v17 = (struct s_1421df740_37 *)local_560;
            v12->f0xf0a_16 = v13 + 4;
            v12->f0xf00_64 = (uint64_t)v16;
            v15 = v12->f0xf08_16;
            v10 = v17->f0x3c_32;
        }
        v12->f0xf08_16 = v15 + 1;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v15 << 3)) = v9;
        a1 = (struct s_1421df740_0 *)local_560;
        v11->f0xf6_8 = 1;
    }
    v18 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(v10 - 1) << 3)) + 232;
    v19 = ((struct s_1401457e0_40 *)(*(ptr_u *)v18));
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_1421df740_39 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_1421f1e80;
        v21->f0x58_64 = (uint64_t)sub_140004380;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v18 = v21;
    *(ptr_u *)local_a0 = local_528;
    *(ptr_u *)&local_a0[8] = (void *)sub_1421f1e90;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v22 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x1f89b17c, 0);
    v23 = (void *)local_550;
    local_558 = (uint64_t)v22;
    v24 = *(uint64_u *)v23;
    v25 = (struct s_1421df740_40 *)local_560;
    v26 = v25->f0x3c_32;
    if (__builtin_expect(!!(v24 == 0), 1)) {
        v27 = v26;
    } else {
        v28 = ((struct s_1421df740_41 *)(*(ptr_u *)(v25->f0x40_64 + ((uint64_t)(v26 - 1) << 3))));
        v29 = (struct s_1421df740_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v28->f0x80_64 + 32))), v28->f0x88_32);
        v30 = v29->f0xf08_16;
        v31 = (void *)v29->f0xf00_64;
        if (v30 != v29->f0xf0a_16) {
            v32 = v30;
            v33 = v31;
            v27 = v26;
        } else {
            v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 32);
            if (v30 != 0) {
                memcpy(v33, v31, (uint32_t)v30 << 3);
            }
            if (v31 != NULL) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            v34 = (struct s_1421df740_44 *)local_560;
            v29->f0xf0a_16 = v30 + 4;
            v29->f0xf00_64 = (uint64_t)v33;
            v32 = v29->f0xf08_16;
            v27 = v34->f0x3c_32;
        }
        v29->f0xf08_16 = v32 + 1;
        *(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = v24;
        v28->f0xf6_8 = 1;
    }
    v35 = (struct s_1421df740_45 *)local_560;
    v36 = *(uint64_u *)(v35->f0x40_64 + ((uint64_t)(v27 - 1) << 3)) + 232;
    v37 = ((struct s_1401457e0_40 *)(*(ptr_u *)v36));
    if (v37 != NULL) {
        v38 = v37->f0x60_64;
        if (v38 != 0) {
            ((fn_t)v38)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 104);
    }
    v39 = (struct s_1421df740_47 *)sub_144f97130(104);
    if (v39 != NULL) {
        v39->f0x50_64 = (uint64_t)sub_1421f1eb0;
        v39->f0x58_64 = (uint64_t)sub_140004380;
        v39->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v36 = v39;
    v35->f0x604_32 = v35->f0x3c_32;
    *(ptr_u *)local_c0 = local_528;
    *(ptr_u *)&local_c0[8] = (void *)sub_1421f1ec0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v40 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x9590f8b6, 0);
    v41 = v35->f0x3c_32;
    v42 = ((struct s_1421df740_48 *)(*(ptr_u *)(v35->f0x40_64 + ((uint64_t)(v41 - 1) << 3))));
    v43 = (struct s_1421df740_50 *)sub_144f2e340(((void *)(*(uint64_u *)(v42->f0x80_64 + 32))), v42->f0x88_32);
    v44 = v43->f0xf08_16;
    v45 = (void *)v43->f0xf00_64;
    if (v44 != v43->f0xf0a_16) {
        v46 = v44;
        v47 = v45;
        v48 = v41;
    } else {
        v47 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 3) + 32);
        if (v44 != 0) {
            memcpy(v47, v45, (uint32_t)v44 << 3);
        }
        if (v45 != NULL) {
            sub_144d9c130(((uint64_t)(v45)));
        }
        v49 = (struct s_1421df740_51 *)local_560;
        v43->f0xf0a_16 = v44 + 4;
        v43->f0xf00_64 = (uint64_t)v47;
        v46 = v43->f0xf08_16;
        v48 = v49->f0x3c_32;
    }
    v50 = (void *)local_550;
    v43->f0xf08_16 = v46 + 1;
    *(ptr_u *)(((char *)(v47)) + ((uint64_t)(uint16_t)v46 << 3)) = v1;
    v42->f0xf6_8 = 1;
    v51 = *(uint64_u *)v50;
    if (v51 != 0) {
        v52 = ((struct s_1421df740_53 *)(*(ptr_u *)(*(uint64_u *)(local_560 + 64) + ((uint64_t)(uint32_t)(v48 - 1) << 3))));
        v53 = (struct s_1421df740_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v52->f0x80_64 + 32))), v52->f0x88_32);
        v54 = v53->f0xf08_16;
        v55 = (void *)v53->f0xf00_64;
        if (__builtin_expect(!!(v54 != v53->f0xf0a_16), 0)) {
            v56 = v54;
            v57 = v55;
        } else {
            v57 = (void *)sub_144d9c140(8, ((uint64_t)v54 << 3) + 32);
            if (v54 != 0) {
                memcpy(v57, v55, (uint32_t)v54 << 3);
            }
            if (v55 != NULL) {
                sub_144d9c130(((uint64_t)(v55)));
            }
            v58 = (struct s_1421df740_56 *)local_560;
            v53->f0xf0a_16 = v54 + 4;
            v53->f0xf00_64 = (uint64_t)v57;
            v56 = v53->f0xf08_16;
            v48 = v58->f0x3c_32;
        }
        v53->f0xf08_16 = v56 + 1;
        *(uint64_u *)(((char *)(v57)) + ((uint64_t)(uint16_t)v56 << 3)) = v51;
        v52->f0xf6_8 = 1;
    }
    v59 = (struct s_1421df740_57 *)local_560;
    v60 = *(uint64_u *)(v59->f0x40_64 + ((uint64_t)((uint32_t)v48 - 1) << 3)) + 232;
    v61 = ((struct s_1401457e0_40 *)(*(ptr_u *)v60));
    if (v61 != NULL) {
        v62 = v61->f0x60_64;
        if (v62 != 0) {
            ((fn_t)v62)(((uint64_t)v61 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 104);
    }
    v63 = (struct s_1421df740_59 *)sub_144f97130(104);
    if (v63 != NULL) {
        v63->f0x50_64 = (uint64_t)sub_1421f1ed0;
        v63->f0x58_64 = (uint64_t)sub_140004380;
        v63->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v60 = v63;
    *(ptr_u *)local_e0 = local_528;
    *(ptr_u *)&local_e0[8] = (void *)sub_1421f1ef0;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v64 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x6bb864d7, 0);
    v65 = v59->f0x3c_32;
    *(ptr_u *)&local_528[56] = v64;
    v66 = v65 - 1;
    v67 = ((struct s_1421df740_60 *)(*(ptr_u *)(v59->f0x40_64 + (v66 << 3))));
    v68 = (struct s_1421df740_62 *)sub_144f2e340(((void *)(*(uint64_u *)(v67->f0x80_64 + 32))), v67->f0x88_32);
    v69 = v68->f0xf08_16;
    v70 = (void *)v68->f0xf00_64;
    if (v69 != v68->f0xf0a_16) {
        v71 = v69;
        v72 = v70;
        v73 = (struct s_1421df740_63 *)local_560;
        v74 = v65;
    } else {
        v72 = (void *)sub_144d9c140(8, ((uint64_t)v69 << 3) + 32);
        if (v69 != 0) {
            memcpy(v72, v70, (uint32_t)v69 << 3);
        }
        v73 = (struct s_1421df740_63 *)local_560;
        if (v70 != NULL) {
            sub_144d9c130(((uint64_t)(v70)));
        }
        v68->f0xf0a_16 = v69 + 4;
        v68->f0xf00_64 = (uint64_t)v72;
        v75 = v73->f0x3c_32;
        v71 = v68->f0xf08_16;
        v66 = v75 - 1;
        v74 = v75;
    }
    v76 = local_548;
    v68->f0xf08_16 = v71 + 1;
    *(uint64_u *)(((char *)(v72)) + ((uint64_t)(uint16_t)v71 << 3)) = v76;
    v67->f0xf6_8 = 1;
    v77 = ((struct s_1421df740_64 *)(*(ptr_u *)(v73->f0x40_64 + (v66 << 3))));
    v78 = (struct s_1421df740_66 *)sub_144f2e340(((void *)(*(uint64_u *)(v77->f0x80_64 + 32))), v77->f0x88_32);
    v79 = v78->f0xf08_16;
    v80 = (void *)v78->f0xf00_64;
    if (__builtin_expect(!!(v79 != v78->f0xf0a_16), 0)) {
        v81 = v79;
        v82 = v80;
        v83 = (struct s_1421df740_67 *)local_560;
    } else {
        v82 = (void *)sub_144d9c140(8, ((uint64_t)v79 << 3) + 32);
        if (v79 != 0) {
            memcpy(v82, v80, (uint32_t)v79 << 3);
        }
        v83 = (struct s_1421df740_67 *)local_560;
        if (v80 != NULL) {
            sub_144d9c130(((uint64_t)(v80)));
        }
        v78->f0xf0a_16 = v79 + 4;
        v78->f0xf00_64 = (uint64_t)v82;
        v84 = v83->f0x3c_32;
        v81 = v78->f0xf08_16;
        v66 = v84 - 1;
        v74 = v84;
    }
    v85 = local_558;
    v78->f0xf08_16 = v81 + 1;
    *(uint64_u *)(((char *)(v82)) + ((uint64_t)(uint16_t)v81 << 3)) = v85;
    v77->f0xf6_8 = 1;
    v86 = ((struct s_1421df740_68 *)(*(ptr_u *)(v83->f0x40_64 + (v66 << 3))));
    v87 = (struct s_1421df740_70 *)sub_144f2e340(((void *)(*(uint64_u *)(v86->f0x80_64 + 32))), v86->f0x88_32);
    v88 = v87->f0xf08_16;
    v89 = (void *)v87->f0xf00_64;
    if (__builtin_expect(!!(v88 != v87->f0xf0a_16), 0)) {
        v90 = v88;
        v91 = v89;
    } else {
        v91 = (void *)sub_144d9c140(8, ((uint64_t)v88 << 3) + 32);
        if (v88 != 0) {
            memcpy(v91, v89, (uint32_t)v88 << 3);
        }
        v92 = (struct s_1421df740_71 *)local_560;
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        v87->f0xf0a_16 = v88 + 4;
        v87->f0xf00_64 = (uint64_t)v91;
        v90 = v87->f0xf08_16;
        v74 = v92->f0x3c_32;
    }
    v93 = (struct s_1421df740_72 *)local_550;
    local_540 = (uint64_t)v40;
    v87->f0xf08_16 = v90 + 1;
    *(ptr_u *)(((char *)(v91)) + ((uint64_t)(uint16_t)v90 << 3)) = v40;
    v86->f0xf6_8 = 1;
    v94 = *(uint64_u *)(v93->f0xa0_64 + 48);
    if (v94 != 0) {
        v95 = ((struct s_1421df740_75 *)(*(ptr_u *)(*(uint64_u *)(local_560 + 64) + ((uint64_t)(uint32_t)(v74 - 1) << 3))));
        v96 = (struct s_1421df740_77 *)sub_144f2e340(((void *)(*(uint64_u *)(v95->f0x80_64 + 32))), v95->f0x88_32);
        v97 = v96->f0xf08_16;
        v98 = (void *)v96->f0xf00_64;
        if (__builtin_expect(!!(v97 != v96->f0xf0a_16), 0)) {
            v99 = v97;
            v100 = v98;
        } else {
            v100 = (void *)sub_144d9c140(8, ((uint64_t)v97 << 3) + 32);
            if (v97 != 0) {
                memcpy(v100, v98, (uint32_t)v97 << 3);
            }
            v101 = (struct s_1421df740_78 *)local_560;
            if (v98 != NULL) {
                sub_144d9c130(((uint64_t)(v98)));
            }
            v96->f0xf0a_16 = v97 + 4;
            v96->f0xf00_64 = (uint64_t)v100;
            v99 = v96->f0xf08_16;
            v74 = v101->f0x3c_32;
        }
        v96->f0xf08_16 = v99 + 1;
        *(uint64_u *)(((char *)(v100)) + ((uint64_t)(uint16_t)v99 << 3)) = v94;
        v95->f0xf6_8 = 1;
    }
    v102 = *(uint64_u *)(*(uint64_u *)(local_560 + 64) + ((uint64_t)((uint32_t)v74 - 1) << 3)) + 232;
    v103 = ((struct s_1401457e0_40 *)(*(ptr_u *)v102));
    if (v103 != NULL) {
        v104 = v103->f0x60_64;
        if (v104 != 0) {
            ((fn_t)v104)(((uint64_t)v103 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 104);
    }
    v105 = (struct s_1421df740_81 *)sub_144f97130(104);
    if (v105 != NULL) {
        v105->f0x50_64 = (uint64_t)sub_1421f1f00;
        v105->f0x58_64 = (uint64_t)sub_140004380;
        v105->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v102 = v105;
    *(ptr_u *)local_100 = local_528;
    *(ptr_u *)&local_100[8] = (void *)sub_1421f1f10;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v106 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x13bab107, 0);
    v107 = (struct s_1421df740_82 *)local_560;
    *(ptr_u *)&local_528[40] = v106;
    v108 = v107->f0x3c_32 - 1;
    v109 = ((struct s_1421df740_83 *)(*(ptr_u *)(v107->f0x40_64 + (v108 << 3))));
    v110 = (struct s_1421df740_85 *)sub_144f2e340(((void *)(*(uint64_u *)(v109->f0x80_64 + 32))), v109->f0x88_32);
    v111 = v110->f0xf08_16;
    v112 = (void *)v110->f0xf00_64;
    if (v111 != v110->f0xf0a_16) {
        v113 = v111;
        v114 = v112;
    } else {
        v114 = (void *)sub_144d9c140(8, ((uint64_t)v111 << 3) + 32);
        if (v111 != 0) {
            memcpy(v114, v112, (uint32_t)v111 << 3);
        }
        if (v112 != NULL) {
            sub_144d9c130(((uint64_t)(v112)));
        }
        v110->f0xf0a_16 = v111 + 4;
        v110->f0xf00_64 = (uint64_t)v114;
        v113 = v110->f0xf08_16;
        v108 = v107->f0x3c_32 - 1;
    }
    v115 = local_548;
    v110->f0xf08_16 = v113 + 1;
    *(uint64_u *)(((char *)(v114)) + ((uint64_t)(uint16_t)v113 << 3)) = v115;
    v109->f0xf6_8 = 1;
    v116 = ((struct s_1421df740_86 *)(*(ptr_u *)(v107->f0x40_64 + (v108 << 3))));
    v117 = (struct s_1421df740_88 *)sub_144f2e340(((void *)(*(uint64_u *)(v116->f0x80_64 + 32))), v116->f0x88_32);
    v118 = v117->f0xf08_16;
    v119 = (void *)v117->f0xf00_64;
    if (__builtin_expect(!!(v118 != v117->f0xf0a_16), 0)) {
        v120 = v118;
        v121 = v119;
    } else {
        v121 = (void *)sub_144d9c140(8, ((uint64_t)v118 << 3) + 32);
        if (v118 != 0) {
            memcpy(v121, v119, (uint32_t)v118 << 3);
        }
        if (v119 != NULL) {
            sub_144d9c130(((uint64_t)(v119)));
        }
        v117->f0xf0a_16 = v118 + 4;
        v117->f0xf00_64 = (uint64_t)v121;
        v120 = v117->f0xf08_16;
        v108 = v107->f0x3c_32 - 1;
    }
    v122 = *(uint64_u *)&local_528[56];
    v117->f0xf08_16 = v120 + 1;
    *(uint64_u *)(((char *)(v121)) + ((uint64_t)(uint16_t)v120 << 3)) = v122;
    v116->f0xf6_8 = 1;
    v123 = *(uint64_u *)(v107->f0x40_64 + (v108 << 3)) + 232;
    v124 = ((struct s_1401457e0_40 *)(*(ptr_u *)v123));
    if (v124 != NULL) {
        v125 = v124->f0x60_64;
        if (v125 != 0) {
            ((fn_t)v125)(((uint64_t)v124 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 104);
    }
    v126 = (struct s_1421df740_90 *)sub_144f97130(104);
    if (v126 != NULL) {
        v126->f0x50_64 = (uint64_t)sub_1421f1f30;
        v126->f0x58_64 = (uint64_t)sub_140004380;
        v126->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v123 = v126;
    *(ptr_u *)local_120 = local_528;
    *(ptr_u *)&local_120[8] = (void *)sub_1421f1f50;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v127 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x9d9ca9ad, 0);
    v128 = v107->f0x3c_32;
    local_538 = (uint64_t)v127;
    v129 = v128 - 1;
    v130 = ((struct s_1421df740_91 *)(*(ptr_u *)(v107->f0x40_64 + (v129 << 3))));
    v131 = (struct s_1421df740_93 *)sub_144f2e340(((void *)(*(uint64_u *)(v130->f0x80_64 + 32))), v130->f0x88_32);
    v132 = v131->f0xf08_16;
    v133 = (void *)v131->f0xf00_64;
    if (v132 != v131->f0xf0a_16) {
        v134 = v132;
        v135 = v133;
    } else {
        v135 = (void *)sub_144d9c140(8, ((uint64_t)v132 << 3) + 32);
        if (v132 != 0) {
            memcpy(v135, v133, (uint32_t)v132 << 3);
        }
        if (v133 != NULL) {
            sub_144d9c130(((uint64_t)(v133)));
        }
        v131->f0xf0a_16 = v132 + 4;
        v131->f0xf00_64 = (uint64_t)v135;
        v134 = v131->f0xf08_16;
        v129 = v107->f0x3c_32 - 1;
    }
    v136 = local_558;
    v131->f0xf08_16 = v134 + 1;
    *(uint64_u *)(((char *)(v135)) + ((uint64_t)(uint16_t)v134 << 3)) = v136;
    v130->f0xf6_8 = 1;
    v137 = ((struct s_1421df740_94 *)(*(ptr_u *)(v107->f0x40_64 + (v129 << 3))));
    v138 = (struct s_1421df740_96 *)sub_144f2e340(((void *)(*(uint64_u *)(v137->f0x80_64 + 32))), v137->f0x88_32);
    v139 = v138->f0xf08_16;
    v140 = (void *)v138->f0xf00_64;
    if (v139 != v138->f0xf0a_16) {
        v141 = v139;
        v142 = v140;
    } else {
        v142 = (void *)sub_144d9c140(8, ((uint64_t)v139 << 3) + 32);
        if (v139 != 0) {
            memcpy(v142, v140, (uint32_t)v139 << 3);
        }
        if (v140 != NULL) {
            sub_144d9c130(((uint64_t)(v140)));
        }
        v138->f0xf0a_16 = v139 + 4;
        v138->f0xf00_64 = (uint64_t)v142;
        v141 = v138->f0xf08_16;
        v129 = v107->f0x3c_32 - 1;
    }
    v143 = *(uint64_u *)&local_528[56];
    v138->f0xf08_16 = v141 + 1;
    *(uint64_u *)(((char *)(v142)) + ((uint64_t)(uint16_t)v141 << 3)) = v143;
    v137->f0xf6_8 = 1;
    v144 = *(uint64_u *)(v107->f0x40_64 + (v129 << 3)) + 232;
    v145 = ((struct s_1401457e0_40 *)(*(ptr_u *)v144));
    if (v145 != NULL) {
        v146 = v145->f0x60_64;
        if (v146 != 0) {
            ((fn_t)v146)(((uint64_t)v145 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v145, 104);
    }
    v147 = (struct s_1421df740_98 *)sub_144f97130(104);
    if (v147 != NULL) {
        v147->f0x50_64 = (uint64_t)sub_1421f1f70;
        v147->f0x58_64 = (uint64_t)sub_140004380;
        v147->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v144 = v147;
    *(ptr_u *)local_140 = local_528;
    *(ptr_u *)&local_140[8] = (void *)sub_1421f1f90;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v148 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0x79627096, 0);
    v149 = v107->f0x3c_32;
    local_530 = (uint64_t)v148;
    v150 = v149 - 1;
    v151 = ((struct s_1421df740_99 *)(*(ptr_u *)(v107->f0x40_64 + (v150 << 3))));
    v152 = (struct s_1421df740_101 *)sub_144f2e340(((void *)(*(uint64_u *)(v151->f0x80_64 + 32))), v151->f0x88_32);
    v153 = v152->f0xf08_16;
    v154 = (void *)v152->f0xf00_64;
    if (v153 != v152->f0xf0a_16) {
        v155 = v153;
        v156 = v154;
    } else {
        v156 = (void *)sub_144d9c140(8, ((uint64_t)v153 << 3) + 32);
        if (v153 != 0) {
            memcpy(v156, v154, (uint32_t)v153 << 3);
        }
        if (v154 != NULL) {
            sub_144d9c130(((uint64_t)(v154)));
        }
        v152->f0xf0a_16 = v153 + 4;
        v152->f0xf00_64 = (uint64_t)v156;
        v155 = v152->f0xf08_16;
        v150 = v107->f0x3c_32 - 1;
    }
    v157 = local_540;
    v152->f0xf08_16 = v155 + 1;
    *(uint64_u *)(((char *)(v156)) + ((uint64_t)(uint16_t)v155 << 3)) = v157;
    v151->f0xf6_8 = 1;
    v158 = ((struct s_1421df740_102 *)(*(ptr_u *)(v107->f0x40_64 + (v150 << 3))));
    v159 = (struct s_1421df740_104 *)sub_144f2e340(((void *)(*(uint64_u *)(v158->f0x80_64 + 32))), v158->f0x88_32);
    v160 = v159->f0xf08_16;
    v161 = (void *)v159->f0xf00_64;
    if (__builtin_expect(!!(v160 != v159->f0xf0a_16), 0)) {
        v162 = v160;
        v163 = v161;
    } else {
        v163 = (void *)sub_144d9c140(8, ((uint64_t)v160 << 3) + 32);
        if (v160 != 0) {
            memcpy(v163, v161, (uint32_t)v160 << 3);
        }
        if (v161 != NULL) {
            sub_144d9c130(((uint64_t)(v161)));
        }
        v159->f0xf0a_16 = v160 + 4;
        v159->f0xf00_64 = (uint64_t)v163;
        v162 = v159->f0xf08_16;
        v150 = v107->f0x3c_32 - 1;
    }
    v164 = *(uint64_u *)&local_528[56];
    v159->f0xf08_16 = v162 + 1;
    *(uint64_u *)(((char *)(v163)) + ((uint64_t)(uint16_t)v162 << 3)) = v164;
    v158->f0xf6_8 = 1;
    v165 = *(uint64_u *)(v107->f0x40_64 + (v150 << 3)) + 232;
    v166 = ((struct s_1401457e0_40 *)(*(ptr_u *)v165));
    if (v166 != NULL) {
        v167 = v166->f0x60_64;
        if (v167 != 0) {
            ((fn_t)v167)(((uint64_t)v166 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v166, 104);
    }
    v168 = (struct s_1421df740_106 *)sub_144f97130(104);
    if (v168 != NULL) {
        v168->f0x50_64 = (uint64_t)sub_1421f1fa0;
        v168->f0x58_64 = (uint64_t)sub_140004380;
        v168->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v165 = v168;
    *(ptr_u *)local_160 = local_528;
    *(ptr_u *)&local_160[8] = (void *)sub_1421f1fc0;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    local_558 = ((uint64_t)(sub_141c86590(local_160, 0x2b73f25f, 0)));
    v169 = *(uint64_u *)(v107->f0x40_64 + ((uint64_t)(v107->f0x3c_32 - 1) << 3)) + 232;
    v170 = ((struct s_1401457e0_40 *)(*(ptr_u *)v169));
    if (v170 != NULL) {
        v171 = v170->f0x60_64;
        if (v171 != 0) {
            ((fn_t)v171)(((uint64_t)v170 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v170, 104);
    }
    v172 = (struct s_1421df740_108 *)sub_144f97130(104);
    if (v172 != NULL) {
        v172->f0x50_64 = (uint64_t)sub_1421f1fd0;
        v172->f0x58_64 = (uint64_t)sub_140004380;
        v172->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v169 = v172;
    *(ptr_u *)local_180 = local_528;
    *(ptr_u *)&local_180[8] = (void *)sub_1421f1fe0;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v173 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0x30f6054, 0);
    v174 = v107->f0x3c_32;
    v175 = *(uint64_u *)local_550;
    if (v175 == 0) {
        v176 = v174;
    } else {
        v177 = ((struct s_1421df740_109 *)(*(ptr_u *)(v107->f0x40_64 + ((uint64_t)(v174 - 1) << 3))));
        v178 = (struct s_1421df740_111 *)sub_144f2e340(((void *)(*(uint64_u *)(v177->f0x80_64 + 32))), v177->f0x88_32);
        v179 = v178->f0xf08_16;
        v180 = (void *)v178->f0xf00_64;
        if (v179 != v178->f0xf0a_16) {
            v181 = v179;
            v182 = v180;
            v176 = v174;
        } else {
            v182 = (void *)sub_144d9c140(8, ((uint64_t)v179 << 3) + 32);
            if (v179 != 0) {
                memcpy(v182, v180, (uint32_t)v179 << 3);
            }
            if (v180 != NULL) {
                sub_144d9c130(((uint64_t)(v180)));
            }
            v183 = (struct s_1421df740_112 *)local_560;
            v178->f0xf0a_16 = v179 + 4;
            v178->f0xf00_64 = (uint64_t)v182;
            v181 = v178->f0xf08_16;
            v176 = v183->f0x3c_32;
        }
        v178->f0xf08_16 = v181 + 1;
        v107 = (struct s_1421df740_82 *)local_560;
        *(uint64_u *)(((char *)(v182)) + ((uint64_t)(uint16_t)v181 << 3)) = v175;
        v177->f0xf6_8 = 1;
    }
    v184 = *(uint64_u *)(v107->f0x40_64 + ((uint64_t)(v176 - 1) << 3)) + 232;
    v185 = ((struct s_1401457e0_40 *)(*(ptr_u *)v184));
    if (v185 != NULL) {
        v186 = v185->f0x60_64;
        if (v186 != 0) {
            ((fn_t)v186)(((uint64_t)v185 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v185, 104);
    }
    v187 = (struct s_1421df740_114 *)sub_144f97130(104);
    if (v187 != NULL) {
        v187->f0x50_64 = (uint64_t)sub_1421f1ff0;
        v187->f0x58_64 = (uint64_t)sub_140004380;
        v187->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v184 = v187;
    v107->f0x600_32 = v107->f0x3c_32;
    *(ptr_u *)local_1a0 = local_528;
    *(ptr_u *)&local_1a0[8] = (void *)sub_1421f2000;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v188 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0xcc5f167, 0);
    v189 = (void *)local_550;
    v190 = v107->f0x3c_32;
    local_548 = (uint64_t)v188;
    v191 = *(uint64_u *)v189;
    if (v191 == 0) {
        v192 = v190;
    } else {
        v193 = ((struct s_1421df740_115 *)(*(ptr_u *)(v107->f0x40_64 + ((uint64_t)(v190 - 1) << 3))));
        v194 = (struct s_1421df740_117 *)sub_144f2e340(((void *)(*(uint64_u *)(v193->f0x80_64 + 32))), v193->f0x88_32);
        v195 = v194->f0xf08_16;
        v196 = (void *)v194->f0xf00_64;
        if (v195 != v194->f0xf0a_16) {
            v197 = v195;
            v198 = v196;
            v192 = v190;
        } else {
            v198 = (void *)sub_144d9c140(8, ((uint64_t)v195 << 3) + 32);
            if (v195 != 0) {
                memcpy(v198, v196, (uint32_t)v195 << 3);
            }
            if (v196 != NULL) {
                sub_144d9c130(((uint64_t)(v196)));
            }
            v199 = (struct s_1421df740_118 *)local_560;
            v194->f0xf0a_16 = v195 + 4;
            v194->f0xf00_64 = (uint64_t)v198;
            v197 = v194->f0xf08_16;
            v192 = v199->f0x3c_32;
        }
        v194->f0xf08_16 = v197 + 1;
        v107 = (struct s_1421df740_82 *)local_560;
        *(uint64_u *)(((char *)(v198)) + ((uint64_t)(uint16_t)v197 << 3)) = v191;
        v193->f0xf6_8 = 1;
    }
    v200 = *(uint64_u *)(v107->f0x40_64 + ((uint64_t)(v192 - 1) << 3)) + 232;
    v201 = ((struct s_1401457e0_40 *)(*(ptr_u *)v200));
    if (v201 != NULL) {
        v202 = v201->f0x60_64;
        if (v202 != 0) {
            ((fn_t)v202)(((uint64_t)v201 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v201, 104);
    }
    *(ptr_u *)&local_528[32] = v173;
    v203 = (struct s_1421df740_120 *)sub_144f97130(104);
    if (v203 != NULL) {
        v203->f0x50_64 = (uint64_t)sub_1421f2010;
        v203->f0x58_64 = (uint64_t)sub_145955790;
        v203->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v200 = v203;
    v204 = (struct s_1421c25a0_16 *)sub_1421c25a0(v107, 1, 0x21487a41);
    sub_142e253c0();
    v205 = (struct s_1421df740_121 *)local_550;
    *(uint64_u *)&local_490[8] = v205->f0x48_64;
    *(uint64_u *)local_490 = v205->f0x70_64;
    sub_143b764d0(((struct s_140007b80_0 *)(local_490)));
    *(ptr_u *)local_1c0 = local_528;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1421f2020;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v206 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0x81f0f7ef, 0);
    sub_141704df0(3);
    sub_141794930(4);
    v207 = v107->f0x3c_32 - 1;
    v208 = ((struct s_1421df740_122 *)(*(ptr_u *)(v107->f0x40_64 + (v207 << 3))));
    v209 = (struct s_1421df740_124 *)sub_144f2e340(((void *)(*(uint64_u *)(v208->f0x80_64 + 32))), v208->f0x88_32);
    v210 = v209->f0xf08_16;
    v211 = (void *)v209->f0xf00_64;
    local_540 = (uint64_t)v206;
    if (__builtin_expect(!!(v210 != v209->f0xf0a_16), 0)) {
        v212 = v210;
        v213 = v211;
        v214 = (struct s_1421df740_125 *)local_560;
    } else {
        v213 = (void *)sub_144d9c140(8, ((uint64_t)v210 << 3) + 32);
        if (v210 != 0) {
            memcpy(v213, v211, (uint32_t)v210 << 3);
        }
        if (v211 != NULL) {
            sub_144d9c130(((uint64_t)(v211)));
        }
        v214 = (struct s_1421df740_125 *)local_560;
        v209->f0xf0a_16 = v210 + 4;
        v209->f0xf00_64 = (uint64_t)v213;
        v212 = v209->f0xf08_16;
        v207 = v214->f0x3c_32 - 1;
    }
    v209->f0xf08_16 = v212 + 1;
    *(ptr_u *)(((char *)(v213)) + ((uint64_t)(uint16_t)v212 << 3)) = v204;
    v208->f0xf6_8 = 1;
    v215 = ((struct s_1421df740_126 *)(*(ptr_u *)(v214->f0x40_64 + (v207 << 3))));
    v216 = (struct s_1421df740_128 *)sub_144f2e340(((void *)(*(uint64_u *)(v215->f0x80_64 + 32))), v215->f0x88_32);
    v217 = v216->f0xf08_16;
    v218 = (void *)v216->f0xf00_64;
    if (v217 != v216->f0xf0a_16) {
        v219 = v217;
        v220 = v218;
        v221 = *(uint64_u *)&local_528[32];
    } else {
        v220 = (void *)sub_144d9c140(8, ((uint64_t)v217 << 3) + 32);
        v221 = *(uint64_u *)&local_528[32];
        if (v217 != 0) {
            memcpy(v220, v218, (uint32_t)v217 << 3);
        }
        if (v218 != NULL) {
            sub_144d9c130(((uint64_t)(v218)));
        }
        v216->f0xf0a_16 = v217 + 4;
        v216->f0xf00_64 = (uint64_t)v220;
        v219 = v216->f0xf08_16;
        v207 = v214->f0x3c_32 - 1;
    }
    v222 = *(uint64_u *)&local_528[40];
    v216->f0xf08_16 = v219 + 1;
    *(uint64_u *)(((char *)(v220)) + ((uint64_t)(uint16_t)v219 << 3)) = v222;
    v215->f0xf6_8 = 1;
    v223 = ((struct s_1421df740_129 *)(*(ptr_u *)(v214->f0x40_64 + (v207 << 3))));
    v224 = (struct s_1421df740_131 *)sub_144f2e340(((void *)(*(uint64_u *)(v223->f0x80_64 + 32))), v223->f0x88_32);
    v225 = v224->f0xf08_16;
    v226 = (void *)v224->f0xf00_64;
    if (__builtin_expect(!!(v225 != v224->f0xf0a_16), 0)) {
        v227 = v225;
        v228 = v226;
    } else {
        v228 = (void *)sub_144d9c140(8, ((uint64_t)v225 << 3) + 32);
        if (v225 != 0) {
            memcpy(v228, v226, (uint32_t)v225 << 3);
        }
        if (v226 != NULL) {
            sub_144d9c130(((uint64_t)(v226)));
        }
        v224->f0xf0a_16 = v225 + 4;
        v224->f0xf00_64 = (uint64_t)v228;
        v227 = v224->f0xf08_16;
        v207 = v214->f0x3c_32 - 1;
    }
    v224->f0xf08_16 = v227 + 1;
    *(uint64_u *)(((char *)(v228)) + ((uint64_t)(uint16_t)v227 << 3)) = v221;
    v223->f0xf6_8 = 1;
    v229 = ((struct s_1421df740_132 *)(*(ptr_u *)(v214->f0x40_64 + (v207 << 3))));
    v230 = (struct s_1421df740_134 *)sub_144f2e340(((void *)(*(uint64_u *)(v229->f0x80_64 + 32))), v229->f0x88_32);
    v231 = v230->f0xf08_16;
    v232 = (void *)v230->f0xf00_64;
    if (__builtin_expect(!!(v231 != v230->f0xf0a_16), 0)) {
        v233 = v231;
        v234 = v232;
    } else {
        v234 = (void *)sub_144d9c140(8, ((uint64_t)v231 << 3) + 32);
        if (v231 != 0) {
            memcpy(v234, v232, (uint32_t)v231 << 3);
        }
        if (v232 != NULL) {
            sub_144d9c130(((uint64_t)(v232)));
        }
        v230->f0xf0a_16 = v231 + 4;
        v230->f0xf00_64 = (uint64_t)v234;
        v233 = v230->f0xf08_16;
        v207 = v214->f0x3c_32 - 1;
    }
    v235 = local_538;
    v230->f0xf08_16 = v233 + 1;
    *(uint64_u *)(((char *)(v234)) + ((uint64_t)(uint16_t)v233 << 3)) = v235;
    v229->f0xf6_8 = 1;
    v236 = ((struct s_1421df740_135 *)(*(ptr_u *)(v214->f0x40_64 + (v207 << 3))));
    v237 = (struct s_1421df740_137 *)sub_144f2e340(((void *)(*(uint64_u *)(v236->f0x80_64 + 32))), v236->f0x88_32);
    v238 = v237->f0xf08_16;
    v239 = (void *)v237->f0xf00_64;
    if (__builtin_expect(!!(v238 != v237->f0xf0a_16), 0)) {
        v240 = v238;
        v241 = v239;
    } else {
        v241 = (void *)sub_144d9c140(8, ((uint64_t)v238 << 3) + 32);
        if (v238 != 0) {
            memcpy(v241, v239, (uint32_t)v238 << 3);
        }
        if (v239 != NULL) {
            sub_144d9c130(((uint64_t)(v239)));
        }
        v237->f0xf0a_16 = v238 + 4;
        v237->f0xf00_64 = (uint64_t)v241;
        v240 = v237->f0xf08_16;
        v207 = v214->f0x3c_32 - 1;
    }
    v242 = local_558;
    v237->f0xf08_16 = v240 + 1;
    *(uint64_u *)(((char *)(v241)) + ((uint64_t)(uint16_t)v240 << 3)) = v242;
    v236->f0xf6_8 = 1;
    v243 = ((struct s_1421df740_138 *)(*(ptr_u *)(v214->f0x40_64 + (v207 << 3))));
    v244 = (struct s_1421df740_140 *)sub_144f2e340(((void *)(*(uint64_u *)(v243->f0x80_64 + 32))), v243->f0x88_32);
    v245 = v244->f0xf08_16;
    v246 = (void *)v244->f0xf00_64;
    if (v245 != v244->f0xf0a_16) {
        v247 = v245;
        v248 = v246;
    } else {
        v248 = (void *)sub_144d9c140(8, ((uint64_t)v245 << 3) + 32);
        if (v245 != 0) {
            memcpy(v248, v246, (uint32_t)v245 << 3);
        }
        if (v246 != NULL) {
            sub_144d9c130(((uint64_t)(v246)));
        }
        v244->f0xf0a_16 = v245 + 4;
        v244->f0xf00_64 = (uint64_t)v248;
        v247 = v244->f0xf08_16;
        v207 = v214->f0x3c_32 - 1;
    }
    v249 = local_530;
    v244->f0xf08_16 = v247 + 1;
    *(uint64_u *)(((char *)(v248)) + ((uint64_t)(uint16_t)v247 << 3)) = v249;
    v243->f0xf6_8 = 1;
    v250 = ((struct s_1421df740_141 *)(*(ptr_u *)(v214->f0x40_64 + (v207 << 3))));
    v251 = (struct s_1421df740_143 *)sub_144f2e340(((void *)(*(uint64_u *)(v250->f0x80_64 + 32))), v250->f0x88_32);
    v252 = v251->f0xf08_16;
    v253 = (void *)v251->f0xf00_64;
    if (v252 != v251->f0xf0a_16) {
        v254 = v252;
        v255 = v253;
    } else {
        v255 = (void *)sub_144d9c140(8, ((uint64_t)v252 << 3) + 32);
        if (v252 != 0) {
            memcpy(v255, v253, (uint32_t)v252 << 3);
        }
        if (v253 != NULL) {
            sub_144d9c130(((uint64_t)(v253)));
        }
        v251->f0xf0a_16 = v252 + 4;
        v251->f0xf00_64 = (uint64_t)v255;
        v254 = v251->f0xf08_16;
    }
    v256 = local_548;
    v251->f0xf08_16 = v254 + 1;
    *(uint64_u *)(((char *)(v255)) + ((uint64_t)(uint16_t)v254 << 3)) = v256;
    v257 = (struct s_1421df740_144 *)local_550;
    v250->f0xf6_8 = 1;
    v258 = v257->f0x40_64;
    if (v258 != 0) {
        v259 = ((struct s_1421df740_145 *)(*(ptr_u *)(v214->f0x40_64 + ((uint64_t)(v214->f0x3c_32 - 1) << 3))));
        v260 = (struct s_1421df740_147 *)sub_144f2e340(((void *)(*(uint64_u *)(v259->f0x80_64 + 32))), v259->f0x88_32);
        v261 = v260->f0xf08_16;
        v262 = (void *)v260->f0xf00_64;
        if (v261 != v260->f0xf0a_16) {
            v263 = v261;
            v264 = v262;
        } else {
            v264 = (void *)sub_144d9c140(8, ((uint64_t)v261 << 3) + 32);
            if (v261 != 0) {
                memcpy(v264, v262, (uint32_t)v261 << 3);
            }
            if (v262 != NULL) {
                sub_144d9c130(((uint64_t)(v262)));
            }
            v260->f0xf0a_16 = v261 + 4;
            v260->f0xf00_64 = (uint64_t)v264;
            v263 = v260->f0xf08_16;
        }
        v260->f0xf08_16 = v263 + 1;
        *(uint64_u *)(((char *)(v264)) + ((uint64_t)(uint16_t)v263 << 3)) = v258;
        v259->f0xf6_8 = 1;
    }
    v265 = ((struct s_1421df740_149 *)(*(ptr_u *)(local_550 + 160)));
    v266 = v265->f0x54_32;
    if (v266 != 0) {
        v267 = (uint64_t)v266 << 3;
        local_548 = (uint64_t)v265;
        local_558 = v267;
        v268 = 0;
        do {
            v269 = *(uint64_u *)(((char *)((void *)v265)) + v268 + 88);
            if (v269 == 0) goto continue_b259;
            v270 = (struct s_1421df740_150 *)local_560;
            v271 = ((struct s_1421df740_151 *)(*(ptr_u *)(v270->f0x40_64 + ((uint64_t)(v270->f0x3c_32 - 1) << 3))));
            v272 = (struct s_1421df740_153 *)sub_144f2e340(((void *)(*(uint64_u *)(v271->f0x80_64 + 32))), v271->f0x88_32);
            v273 = v272->f0xf08_16;
            v274 = (void *)v272->f0xf00_64;
            if (__builtin_expect(!!(v273 != v272->f0xf0a_16), 1)) {
                v275 = v273;
                v276 = v274;
            } else {
                v276 = (void *)sub_144d9c140(8, ((uint64_t)v273 << 3) + 32);
                if (__builtin_expect(!!(v273 != 0), 1)) {
                    memcpy(v276, v274, (uint32_t)v273 << 3);
                }
                if (v274 != NULL) {
                    sub_144d9c130(((uint64_t)(v274)));
                }
                v265 = (struct s_1421df740_149 *)local_548;
                v272->f0xf0a_16 = v273 + 4;
                v272->f0xf00_64 = (uint64_t)v276;
                v275 = v272->f0xf08_16;
            }
            v272->f0xf08_16 = v275 + 1;
            *(uint64_u *)(((char *)(v276)) + ((uint64_t)(uint16_t)v275 << 3)) = v269;
            v267 = local_558;
            v271->f0xf6_8 = 1;
        continue_b259:
            v268 = v268 + 8;
        } while (v267 != v268);
        v265 = ((struct s_1421df740_149 *)(*(ptr_u *)(local_550 + 160)));
    }
    v277 = v265->f0x3c_32;
    local_558 = v277;
    if (v277 != 0) {
        local_558 = local_558 << 3;
        local_548 = (uint64_t)v265;
        v278 = 0;
        do {
            v279 = *(uint64_u *)(((char *)((void *)v265)) + v278 + 64);
            if (v279 == 0) goto continue_b272;
            v280 = (struct s_1421df740_155 *)local_560;
            v281 = ((struct s_1421df740_156 *)(*(ptr_u *)(v280->f0x40_64 + ((uint64_t)(v280->f0x3c_32 - 1) << 3))));
            v282 = (struct s_1421df740_158 *)sub_144f2e340(((void *)(*(uint64_u *)(v281->f0x80_64 + 32))), v281->f0x88_32);
            v283 = v282->f0xf08_16;
            v284 = (void *)v282->f0xf00_64;
            if (v283 != v282->f0xf0a_16) {
                v285 = v283;
                v286 = v284;
            } else {
                v286 = (void *)sub_144d9c140(8, ((uint64_t)v283 << 3) + 32);
                if (v283 != 0) {
                    memcpy(v286, v284, (uint32_t)v283 << 3);
                }
                if (v284 != NULL) {
                    sub_144d9c130(((uint64_t)(v284)));
                }
                v265 = (struct s_1421df740_149 *)local_548;
                v282->f0xf0a_16 = v283 + 4;
                v282->f0xf00_64 = (uint64_t)v286;
                v285 = v282->f0xf08_16;
            }
            v282->f0xf08_16 = v285 + 1;
            *(uint64_u *)(((char *)(v286)) + ((uint64_t)(uint16_t)v285 << 3)) = v279;
            v281->f0xf6_8 = 1;
        continue_b272:
            v278 = v278 + 8;
        } while (local_558 != v278);
    }
    v287 = (struct s_1421df740_160 *)local_560;
    v288 = *(uint64_u *)(local_550 + 120);
    v289 = v287->f0x3c_32;
    if (v288 == 0) {
        v290 = v289;
    } else {
        v291 = ((struct s_1421df740_161 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(v289 - 1) << 3))));
        v292 = (struct s_1421df740_163 *)sub_144f2e340(((void *)(*(uint64_u *)(v291->f0x80_64 + 32))), v291->f0x88_32);
        v293 = v292->f0xf08_16;
        v294 = (void *)v292->f0xf00_64;
        if (v293 != v292->f0xf0a_16) {
            v295 = v293;
            v296 = v294;
            v290 = v289;
        } else {
            v296 = (void *)sub_144d9c140(8, ((uint64_t)v293 << 3) + 32);
            if (v293 != 0) {
                memcpy(v296, v294, (uint32_t)v293 << 3);
            }
            if (v294 != NULL) {
                sub_144d9c130(((uint64_t)(v294)));
            }
            v292->f0xf0a_16 = v293 + 4;
            v292->f0xf00_64 = (uint64_t)v296;
            v295 = v292->f0xf08_16;
            v290 = v287->f0x3c_32;
        }
        v292->f0xf08_16 = v295 + 1;
        *(uint64_u *)(((char *)(v296)) + ((uint64_t)(uint16_t)v295 << 3)) = v288;
        v291->f0xf6_8 = 1;
    }
    v297 = *(uint64_u *)(local_550 + 128);
    if (v297 != 0) {
        v298 = ((struct s_1421df740_165 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(uint32_t)(v290 - 1) << 3))));
        v299 = (struct s_1421df740_167 *)sub_144f2e340(((void *)(*(uint64_u *)(v298->f0x80_64 + 32))), v298->f0x88_32);
        v300 = v299->f0xf08_16;
        v301 = (void *)v299->f0xf00_64;
        if (v300 != v299->f0xf0a_16) {
            v302 = v300;
            v303 = v301;
        } else {
            v303 = (void *)sub_144d9c140(8, ((uint64_t)v300 << 3) + 32);
            if (v300 != 0) {
                memcpy(v303, v301, (uint32_t)v300 << 3);
            }
            if (v301 != NULL) {
                sub_144d9c130(((uint64_t)(v301)));
            }
            v299->f0xf0a_16 = v300 + 4;
            v299->f0xf00_64 = (uint64_t)v303;
            v302 = v299->f0xf08_16;
            v290 = v287->f0x3c_32;
        }
        v299->f0xf08_16 = v302 + 1;
        *(uint64_u *)(((char *)(v303)) + ((uint64_t)(uint16_t)v302 << 3)) = v297;
        v298->f0xf6_8 = 1;
    }
    v304 = *(uint64_u *)(local_550 + 136);
    if (v304 != 0) {
        v305 = ((struct s_1421df740_169 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(uint32_t)(v290 - 1) << 3))));
        v306 = (struct s_1421df740_171 *)sub_144f2e340(((void *)(*(uint64_u *)(v305->f0x80_64 + 32))), v305->f0x88_32);
        v307 = v306->f0xf08_16;
        v308 = (void *)v306->f0xf00_64;
        if (v307 != v306->f0xf0a_16) {
            v309 = v307;
            v310 = v308;
        } else {
            v310 = (void *)sub_144d9c140(8, ((uint64_t)v307 << 3) + 32);
            if (v307 != 0) {
                memcpy(v310, v308, (uint32_t)v307 << 3);
            }
            if (v308 != NULL) {
                sub_144d9c130(((uint64_t)(v308)));
            }
            v306->f0xf0a_16 = v307 + 4;
            v306->f0xf00_64 = (uint64_t)v310;
            v309 = v306->f0xf08_16;
            v290 = v287->f0x3c_32;
        }
        v306->f0xf08_16 = v309 + 1;
        *(uint64_u *)(((char *)(v310)) + ((uint64_t)(uint16_t)v309 << 3)) = v304;
        v305->f0xf6_8 = 1;
    }
    v311 = *(uint64_u *)(v287->f0x40_64 + ((uint64_t)(uint32_t)(v290 - 1) << 3)) + 216;
    *(uint32_u *)v311 = *(uint32_u *)v311 | 0x2000000;
    v287->f0x5d4_32 = v290;
    *(ptr_u *)local_1e0 = local_528;
    *(ptr_u *)&local_1e0[8] = (void *)sub_1421f21c0;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0x78e97991, 0);
    *(uint8_t *)(*(uint64_u *)(v287->f0x40_64 + ((uint64_t)(v287->f0x3c_32 - 1) << 3)) + 224) = 3;
    sub_141c864b0();
    v287->f0x5dc_32 = v287->f0x3c_32;
    v312 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x1f1c1f75);
    v313 = v287->f0x3c_32;
    *(ptr_u *)&local_528[80] = v312;
    v287->f0x5d8_32 = v313;
    v314 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x4c9610a);
    *(uint32_u *)(v287->f0x6e0_64 + 40) = v287->f0x3c_32;
    v315 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x39ca3d5);
    v316 = (struct s_1421df740_174 *)v287->f0x6e0_64;
    v316->f0x20_64 = (uint64_t)v315;
    v316->f0x38_32 = v287->f0x3c_32;
    v317 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x9860158a);
    v318 = (struct s_1421df740_174 *)v287->f0x6e0_64;
    v318->f0x30_64 = (uint64_t)v317;
    v318->f0x48_32 = v287->f0x3c_32;
    v319 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x7d52f565);
    v320 = (struct s_1421df740_174 *)v287->f0x6e0_64;
    v320->f0x40_64 = (uint64_t)v319;
    v320->f0x58_32 = v287->f0x3c_32;
    v321 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x62267604);
    *(ptr_u *)(v287->f0x6e0_64 + 80) = v321;
    *(uint32_u *)(v287->f0x6f0_64 + 88) = v287->f0x3c_32;
    v322 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x2bab60bf);
    *(ptr_u *)(v287->f0x6f0_64 + 80) = v322;
    *(uint32_u *)(v287->f0x6e0_64 + 104) = v287->f0x3c_32;
    v323 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x1895bfe9);
    *(ptr_u *)(v287->f0x6e0_64 + 96) = v323;
    *(uint32_u *)(v287->f0x6f0_64 + 104) = v287->f0x3c_32;
    v324 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0xa978701d);
    *(ptr_u *)(v287->f0x6f0_64 + 96) = v324;
    *(uint32_u *)(v287->f0x6e0_64 + 120) = v287->f0x3c_32;
    v325 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0xb3fbbf0f);
    *(ptr_u *)(v287->f0x6e0_64 + 112) = v325;
    *(uint32_u *)(v287->f0x6f0_64 + 120) = v287->f0x3c_32;
    v326 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v287)), 0x6064dad6);
    *(ptr_u *)(v287->f0x6f0_64 + 112) = v326;
    *(ptr_u *)local_200 = local_528;
    *(ptr_u *)&local_200[8] = (void *)sub_1421f21e0;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v327 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0xd22b2502, 0);
    v328 = v287->f0x3c_32;
    local_558 = (uint64_t)v327;
    v329 = v328 - 1;
    v330 = ((struct s_1421df740_176 *)(*(ptr_u *)(v287->f0x40_64 + (v329 << 3))));
    v331 = (struct s_1421df740_178 *)sub_144f2e340(((void *)(*(uint64_u *)(v330->f0x80_64 + 32))), v330->f0x88_32);
    v332 = v331->f0xf08_16;
    v333 = (void *)v331->f0xf00_64;
    if (v332 != v331->f0xf0a_16) {
        v334 = v332;
        v335 = v333;
    } else {
        v335 = (void *)sub_144d9c140(8, ((uint64_t)v332 << 3) + 32);
        if (v332 != 0) {
            memcpy(v335, v333, (uint32_t)v332 << 3);
        }
        if (v333 != NULL) {
            sub_144d9c130(((uint64_t)(v333)));
        }
        v331->f0xf0a_16 = v332 + 4;
        v331->f0xf00_64 = (uint64_t)v335;
        v334 = v331->f0xf08_16;
        v329 = v287->f0x3c_32 - 1;
    }
    v336 = local_540;
    v331->f0xf08_16 = v334 + 1;
    *(uint64_u *)(((char *)(v335)) + ((uint64_t)(uint16_t)v334 << 3)) = v336;
    v330->f0xf6_8 = 1;
    v337 = ((struct s_1421df740_179 *)(*(ptr_u *)(v287->f0x40_64 + (v329 << 3))));
    v338 = (struct s_1421df740_181 *)sub_144f2e340(((void *)(*(uint64_u *)(v337->f0x80_64 + 32))), v337->f0x88_32);
    v339 = v338->f0xf08_16;
    v340 = (void *)v338->f0xf00_64;
    if (__builtin_expect(!!(v339 != v338->f0xf0a_16), 0)) {
        v341 = v339;
        v342 = v340;
    } else {
        v342 = (void *)sub_144d9c140(8, ((uint64_t)v339 << 3) + 32);
        if (v339 != 0) {
            memcpy(v342, v340, (uint32_t)v339 << 3);
        }
        if (v340 != NULL) {
            sub_144d9c130(((uint64_t)(v340)));
        }
        v338->f0xf0a_16 = v339 + 4;
        v338->f0xf00_64 = (uint64_t)v342;
        v341 = v338->f0xf08_16;
        v287 = (struct s_1421df740_160 *)local_560;
    }
    v343 = (struct s_1421df740_182 *)local_558;
    v338->f0xf08_16 = v341 + 1;
    *(ptr_u *)(((char *)(v342)) + ((uint64_t)(uint16_t)v341 << 3)) = v314;
    v337->f0xf6_8 = 1;
    v344 = (struct s_1421df740_184 *)sub_144f2e340(((void *)(*(uint64_u *)(v343->f0x80_64 + 32))), v343->f0x88_32);
    v344->f0xf2a_16 = 36;
    v344->f0xf2d_8 = 0;
    *(ptr_u *)local_220 = local_528;
    *(ptr_u *)&local_220[8] = (void *)sub_1421f2200;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    v345 = (struct s_141c86590_16 *)sub_141c86590(local_220, 0xa284bfdd, 0);
    v346 = v287->f0x3c_32;
    *(ptr_u *)&local_528[72] = v345;
    v347 = v346 - 1;
    v348 = ((struct s_1421df740_185 *)(*(ptr_u *)(v287->f0x40_64 + (v347 << 3))));
    v349 = (struct s_1421df740_187 *)sub_144f2e340(((void *)(*(uint64_u *)(v348->f0x80_64 + 32))), v348->f0x88_32);
    v350 = v349->f0xf08_16;
    v351 = (void *)v349->f0xf00_64;
    if (v350 != v349->f0xf0a_16) {
        v352 = v350;
        v353 = v351;
    } else {
        v353 = (void *)sub_144d9c140(8, ((uint64_t)v350 << 3) + 32);
        if (v350 != 0) {
            memcpy(v353, v351, (uint32_t)v350 << 3);
        }
        if (v351 != NULL) {
            sub_144d9c130(((uint64_t)(v351)));
        }
        v349->f0xf0a_16 = v350 + 4;
        v349->f0xf00_64 = (uint64_t)v353;
        v352 = v349->f0xf08_16;
        v347 = v287->f0x3c_32 - 1;
    }
    v354 = local_558;
    v349->f0xf08_16 = v352 + 1;
    *(uint64_u *)(((char *)(v353)) + ((uint64_t)(uint16_t)v352 << 3)) = v354;
    v348->f0xf6_8 = 1;
    v355 = *(uint64_u *)(v287->f0x40_64 + (v347 << 3)) + 232;
    v356 = ((struct s_1401457e0_40 *)(*(ptr_u *)v355));
    if (v356 != NULL) {
        v357 = v356->f0x60_64;
        if (v357 != 0) {
            ((fn_t)v357)(((uint64_t)v356 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v356, 104);
    }
    v358 = (struct s_1421df740_189 *)sub_144f97130(104);
    if (v358 != NULL) {
        v358->f0x50_64 = (uint64_t)sub_1421f2220;
        v358->f0x58_64 = (uint64_t)sub_140004380;
        v358->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v355 = v358;
    *(ptr_u *)local_240 = local_528;
    *(ptr_u *)&local_240[8] = (void *)sub_140de7350;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v359 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0xd5fa6eee, 0);
    v360 = v287->f0x3c_32;
    v361 = ((struct s_1421df740_190 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(v360 - 1) << 3))));
    v361->f0xd8_32 = v361->f0xd8_32 | 1;
    v362 = (struct s_1421df740_192 *)sub_144f2e340(((void *)(*(uint64_u *)(v361->f0x80_64 + 32))), v361->f0x88_32);
    v363 = v362->f0xf08_16;
    v364 = (void *)v362->f0xf00_64;
    if (v363 != v362->f0xf0a_16) {
        v365 = v363;
        v366 = v364;
        v367 = v360;
    } else {
        v366 = (void *)sub_144d9c140(8, ((uint64_t)v363 << 3) + 32);
        if (v363 != 0) {
            memcpy(v366, v364, (uint32_t)v363 << 3);
        }
        if (v364 != NULL) {
            sub_144d9c130(((uint64_t)(v364)));
        }
        v362->f0xf0a_16 = v363 + 4;
        v362->f0xf00_64 = (uint64_t)v366;
        v365 = v362->f0xf08_16;
        v367 = v287->f0x3c_32;
    }
    v368 = *(uint64_u *)&local_528[40];
    local_540 = (uint64_t)v359;
    v362->f0xf08_16 = v365 + 1;
    *(uint64_u *)(((char *)(v366)) + ((uint64_t)(uint16_t)v365 << 3)) = v368;
    v361->f0xf6_8 = 1;
    v369 = *(uint64_u *)(v287->f0x6e0_64 + 48);
    if (v369 != 0) {
        v370 = ((struct s_1421df740_193 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(uint32_t)(v367 - 1) << 3))));
        v371 = (struct s_1421df740_195 *)sub_144f2e340(((void *)(*(uint64_u *)(v370->f0x80_64 + 32))), v370->f0x88_32);
        v372 = v371->f0xf08_16;
        v373 = (void *)v371->f0xf00_64;
        if (v372 != v371->f0xf0a_16) {
            v374 = v372;
            v375 = v373;
        } else {
            v375 = (void *)sub_144d9c140(8, ((uint64_t)v372 << 3) + 32);
            if (v372 != 0) {
                memcpy(v375, v373, (uint32_t)v372 << 3);
            }
            if (v373 != NULL) {
                sub_144d9c130(((uint64_t)(v373)));
            }
            v371->f0xf0a_16 = v372 + 4;
            v371->f0xf00_64 = (uint64_t)v375;
            v374 = v371->f0xf08_16;
            v367 = v287->f0x3c_32;
        }
        v371->f0xf08_16 = v374 + 1;
        *(uint64_u *)(((char *)(v375)) + ((uint64_t)(uint16_t)v374 << 3)) = v369;
        v370->f0xf6_8 = 1;
        v359 = (struct s_141c86590_16 *)local_540;
    }
    v376 = *(uint64_u *)(v287->f0x40_64 + ((uint64_t)((uint32_t)v367 - 1) << 3)) + 232;
    v377 = ((struct s_1401457e0_40 *)(*(ptr_u *)v376));
    if (v377 != NULL) {
        v378 = v377->f0x60_64;
        if (v378 != 0) {
            ((fn_t)v378)(((uint64_t)v377 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v377, 104);
    }
    v379 = (struct s_1421df740_197 *)sub_144f97130(104);
    if (v379 != NULL) {
        v379->f0x50_64 = (uint64_t)sub_1421f1f30;
        v379->f0x58_64 = (uint64_t)sub_140004380;
        v379->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v376 = v379;
    *(ptr_u *)local_260 = local_528;
    *(ptr_u *)&local_260[8] = (void *)sub_14109f340;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v380 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0xbc365c15, 0);
    v381 = v287->f0x3c_32;
    v382 = (void *)v287->f0x40_64;
    local_548 = (uint64_t)v380;
    v383 = ((struct s_1421df740_198 *)(*(ptr_u *)(((char *)(v382)) + ((uint64_t)(v381 - 1) << 3))));
    v383->f0xd8_32 = v383->f0xd8_32 | 1;
    v384 = (struct s_1421df740_200 *)sub_144f2e340(((void *)(*(uint64_u *)(v383->f0x80_64 + 32))), v383->f0x88_32);
    v385 = v384->f0xf08_16;
    v386 = (void *)v384->f0xf00_64;
    if (v385 != v384->f0xf0a_16) {
        v387 = v385;
        v388 = v386;
        v389 = v381;
    } else {
        v388 = (void *)sub_144d9c140(8, ((uint64_t)v385 << 3) + 32);
        if (v385 != 0) {
            memcpy(v388, v386, (uint32_t)v385 << 3);
        }
        if (v386 != NULL) {
            sub_144d9c130(((uint64_t)(v386)));
        }
        v384->f0xf0a_16 = v385 + 4;
        v384->f0xf00_64 = (uint64_t)v388;
        v387 = v384->f0xf08_16;
        v389 = v287->f0x3c_32;
    }
    v390 = local_538;
    v384->f0xf08_16 = v387 + 1;
    *(uint64_u *)(((char *)(v388)) + ((uint64_t)(uint16_t)v387 << 3)) = v390;
    v383->f0xf6_8 = 1;
    v391 = *(uint64_u *)(v287->f0x6e0_64 + 32);
    if (v391 != 0) {
        v392 = ((struct s_1421df740_201 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(uint32_t)(v389 - 1) << 3))));
        v393 = (struct s_1421df740_203 *)sub_144f2e340(((void *)(*(uint64_u *)(v392->f0x80_64 + 32))), v392->f0x88_32);
        v394 = v393->f0xf08_16;
        v395 = (void *)v393->f0xf00_64;
        if (v394 != v393->f0xf0a_16) {
            v396 = v394;
            v397 = v395;
        } else {
            v397 = (void *)sub_144d9c140(8, ((uint64_t)v394 << 3) + 32);
            if (v394 != 0) {
                memcpy(v397, v395, (uint32_t)v394 << 3);
            }
            if (v395 != NULL) {
                sub_144d9c130(((uint64_t)(v395)));
            }
            v393->f0xf0a_16 = v394 + 4;
            v393->f0xf00_64 = (uint64_t)v397;
            v396 = v393->f0xf08_16;
            v389 = v287->f0x3c_32;
        }
        v393->f0xf08_16 = v396 + 1;
        *(uint64_u *)(((char *)(v397)) + ((uint64_t)(uint16_t)v396 << 3)) = v391;
        v392->f0xf6_8 = 1;
        v359 = (struct s_141c86590_16 *)local_540;
    }
    v398 = ((struct s_1421df740_204 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)((uint32_t)v389 - 1) << 3))));
    v398->f0xf4_8 = 1;
    v399 = (struct s_1421df740_205 *)v398->f0xe8_64;
    if (v399 != NULL) {
        v400 = v399->f0x60_64;
        if (v400 != 0) {
            ((fn_t)v400)(((uint64_t)v399 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v399, 104);
    }
    v401 = (struct s_1421df740_205 *)sub_144f97130(104);
    if (v401 != NULL) {
        v401->f0x50_64 = (uint64_t)sub_1421f1f70;
        v401->f0x58_64 = (uint64_t)sub_140004380;
        v401->f0x60_64 = (uint64_t)sub_140004380;
    }
    v398->f0xe8_64 = (uint64_t)v401;
    *(ptr_u *)local_280 = local_528;
    *(ptr_u *)&local_280[8] = (void *)sub_140dcd840;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    v402 = (struct s_141c86590_16 *)sub_141c86590(local_280, 0x4eccc679, 0);
    v403 = v287->f0x3c_32;
    v404 = (void *)v287->f0x40_64;
    local_538 = (uint64_t)v402;
    v405 = ((struct s_1421df740_206 *)(*(ptr_u *)(((char *)(v404)) + ((uint64_t)(v403 - 1) << 3))));
    v405->f0xd8_32 = v405->f0xd8_32 | 1;
    v406 = (struct s_1421df740_208 *)sub_144f2e340(((void *)(*(uint64_u *)(v405->f0x80_64 + 32))), v405->f0x88_32);
    v407 = v406->f0xf08_16;
    v408 = (void *)v406->f0xf00_64;
    if (v407 != v406->f0xf0a_16) {
        v409 = v407;
        v410 = v408;
        v411 = v403;
    } else {
        v410 = (void *)sub_144d9c140(8, ((uint64_t)v407 << 3) + 32);
        if (v407 != 0) {
            memcpy(v410, v408, (uint32_t)v407 << 3);
        }
        if (v408 != NULL) {
            sub_144d9c130(((uint64_t)(v408)));
        }
        v406->f0xf0a_16 = v407 + 4;
        v406->f0xf00_64 = (uint64_t)v410;
        v409 = v406->f0xf08_16;
        v411 = v287->f0x3c_32;
    }
    v412 = local_530;
    v406->f0xf08_16 = v409 + 1;
    *(uint64_u *)(((char *)(v410)) + ((uint64_t)(uint16_t)v409 << 3)) = v412;
    v405->f0xf6_8 = 1;
    v413 = *(uint64_u *)(v287->f0x6e0_64 + 64);
    if (v413 != 0) {
        v414 = ((struct s_1421df740_209 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)(uint32_t)(v411 - 1) << 3))));
        v415 = (struct s_1421df740_211 *)sub_144f2e340(((void *)(*(uint64_u *)(v414->f0x80_64 + 32))), v414->f0x88_32);
        v416 = v415->f0xf08_16;
        v417 = (void *)v415->f0xf00_64;
        if (v416 != v415->f0xf0a_16) {
            v418 = v416;
            v419 = v417;
        } else {
            v419 = (void *)sub_144d9c140(8, ((uint64_t)v416 << 3) + 32);
            if (v416 != 0) {
                memcpy(v419, v417, (uint32_t)v416 << 3);
            }
            if (v417 != NULL) {
                sub_144d9c130(((uint64_t)(v417)));
            }
            v420 = (struct s_1421df740_212 *)local_560;
            v415->f0xf0a_16 = v416 + 4;
            v415->f0xf00_64 = (uint64_t)v419;
            v418 = v415->f0xf08_16;
            v411 = v420->f0x3c_32;
        }
        v415->f0xf08_16 = v418 + 1;
        *(uint64_u *)(((char *)(v419)) + ((uint64_t)(uint16_t)v418 << 3)) = v413;
        v414->f0xf6_8 = 1;
        v287 = (struct s_1421df740_160 *)local_560;
    }
    v421 = ((struct s_1421df740_213 *)(*(ptr_u *)(v287->f0x40_64 + ((uint64_t)((uint32_t)v411 - 1) << 3))));
    v421->f0xf4_8 = 1;
    v422 = (struct s_1421df740_214 *)v421->f0xe8_64;
    if (v422 != NULL) {
        v423 = v422->f0x60_64;
        if (v423 != 0) {
            ((fn_t)v423)(((uint64_t)v422 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v422, 104);
    }
    v424 = (struct s_1421df740_214 *)sub_144f97130(104);
    if (v424 != NULL) {
        v424->f0x50_64 = (uint64_t)sub_1421f2230;
        v424->f0x58_64 = (uint64_t)sub_140004380;
        v424->f0x60_64 = (uint64_t)sub_140004380;
    }
    v421->f0xe8_64 = (uint64_t)v424;
    *(ptr_u *)local_2a0 = local_528;
    *(ptr_u *)&local_2a0[8] = (void *)sub_1413acb60;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    v425 = (struct s_141c86590_16 *)sub_141c86590(local_2a0, 0xa65c1c3d, 0);
    v426 = v287->f0x3c_32;
    local_530 = (uint64_t)v425;
    v427 = v426 - 1;
    v428 = ((struct s_1421df740_215 *)(*(ptr_u *)(v287->f0x40_64 + (v427 << 3))));
    v429 = (struct s_1421df740_217 *)sub_144f2e340(((void *)(*(uint64_u *)(v428->f0x80_64 + 32))), v428->f0x88_32);
    v430 = v429->f0xf08_16;
    v431 = (void *)v429->f0xf00_64;
    if (v430 != v429->f0xf0a_16) {
        v432 = v430;
        v433 = v431;
    } else {
        v433 = (void *)sub_144d9c140(8, ((uint64_t)v430 << 3) + 32);
        if (v430 != 0) {
            memcpy(v433, v431, (uint32_t)v430 << 3);
        }
        if (v431 != NULL) {
            sub_144d9c130(((uint64_t)(v431)));
        }
        v429->f0xf0a_16 = v430 + 4;
        v429->f0xf00_64 = (uint64_t)v433;
        v432 = v429->f0xf08_16;
        v427 = v287->f0x3c_32 - 1;
    }
    v434 = local_558;
    v429->f0xf08_16 = v432 + 1;
    *(uint64_u *)(((char *)(v433)) + ((uint64_t)(uint16_t)v432 << 3)) = v434;
    v428->f0xf6_8 = 1;
    v435 = ((struct s_1421df740_218 *)(*(ptr_u *)(v287->f0x40_64 + (v427 << 3))));
    v436 = (struct s_1421df740_220 *)sub_144f2e340(((void *)(*(uint64_u *)(v435->f0x80_64 + 32))), v435->f0x88_32);
    v437 = v436->f0xf08_16;
    v438 = (void *)v436->f0xf00_64;
    if (v437 != v436->f0xf0a_16) {
        v439 = v437;
        v440 = v438;
    } else {
        v440 = (void *)sub_144d9c140(8, ((uint64_t)v437 << 3) + 32);
        if (v437 != 0) {
            memcpy(v440, v438, (uint32_t)v437 << 3);
        }
        if (v438 != NULL) {
            sub_144d9c130(((uint64_t)(v438)));
        }
        v436->f0xf0a_16 = v437 + 4;
        v436->f0xf00_64 = (uint64_t)v440;
        v439 = v436->f0xf08_16;
        v427 = v287->f0x3c_32 - 1;
    }
    v441 = local_548;
    v436->f0xf08_16 = v439 + 1;
    *(uint64_u *)(((char *)(v440)) + ((uint64_t)(uint16_t)v439 << 3)) = v441;
    v435->f0xf6_8 = 1;
    v442 = ((struct s_1421df740_221 *)(*(ptr_u *)(v287->f0x40_64 + (v427 << 3))));
    v443 = (struct s_1421df740_223 *)sub_144f2e340(((void *)(*(uint64_u *)(v442->f0x80_64 + 32))), v442->f0x88_32);
    v444 = v443->f0xf08_16;
    v445 = (void *)v443->f0xf00_64;
    if (v444 != v443->f0xf0a_16) {
        v446 = v444;
        v447 = v445;
    } else {
        v447 = (void *)sub_144d9c140(8, ((uint64_t)v444 << 3) + 32);
        if (v444 != 0) {
            memcpy(v447, v445, (uint32_t)v444 << 3);
        }
        if (v445 != NULL) {
            sub_144d9c130(((uint64_t)(v445)));
        }
        v443->f0xf0a_16 = v444 + 4;
        v443->f0xf00_64 = (uint64_t)v447;
        v446 = v443->f0xf08_16;
        v427 = v287->f0x3c_32 - 1;
    }
    v443->f0xf08_16 = v446 + 1;
    *(ptr_u *)(((char *)(v447)) + ((uint64_t)(uint16_t)v446 << 3)) = v359;
    v442->f0xf6_8 = 1;
    v448 = ((struct s_1421df740_224 *)(*(ptr_u *)(v287->f0x40_64 + (v427 << 3))));
    v449 = (struct s_1421df740_226 *)sub_144f2e340(((void *)(*(uint64_u *)(v448->f0x80_64 + 32))), v448->f0x88_32);
    v450 = v449->f0xf08_16;
    v451 = (void *)v449->f0xf00_64;
    if (v450 != v449->f0xf0a_16) {
        v452 = v450;
        v453 = v451;
    } else {
        v453 = (void *)sub_144d9c140(8, ((uint64_t)v450 << 3) + 32);
        if (v450 != 0) {
            memcpy(v453, v451, (uint32_t)v450 << 3);
        }
        if (v451 != NULL) {
            sub_144d9c130(((uint64_t)(v451)));
        }
        v449->f0xf0a_16 = v450 + 4;
        v449->f0xf00_64 = (uint64_t)v453;
        v452 = v449->f0xf08_16;
        v427 = v287->f0x3c_32 - 1;
    }
    v454 = local_538;
    v449->f0xf08_16 = v452 + 1;
    *(uint64_u *)(((char *)(v453)) + ((uint64_t)(uint16_t)v452 << 3)) = v454;
    v448->f0xf6_8 = 1;
    v455 = ((struct s_1421df740_227 *)(*(ptr_u *)(v287->f0x40_64 + (v427 << 3))));
    v455->f0xf4_8 = 1;
    v456 = (struct s_1421df740_228 *)v455->f0xe8_64;
    if (v456 != NULL) {
        v457 = v456->f0x60_64;
        if (v457 != 0) {
            ((fn_t)v457)(((uint64_t)v456 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v456, 104);
    }
    v458 = (struct s_1421df740_228 *)sub_144f97130(104);
    if (v458 != NULL) {
        v458->f0x50_64 = (uint64_t)sub_1421f2260;
        v458->f0x58_64 = (uint64_t)sub_140004380;
        v458->f0x60_64 = (uint64_t)sub_140004380;
    }
    v455->f0xe8_64 = (uint64_t)v458;
    v287->f0x5e8_32 = v287->f0x3c_32;
    *(ptr_u *)local_2c0 = local_528;
    *(ptr_u *)&local_2c0[8] = (void *)sub_141080ff0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    v459 = (struct s_141c86590_16 *)sub_141c86590(local_2c0, 0x9ac75c6f, 0);
    v460 = v287->f0x3c_32 - 1;
    v461 = ((struct s_1421df740_229 *)(*(ptr_u *)(v287->f0x40_64 + (v460 << 3))));
    v462 = (struct s_1421df740_231 *)sub_144f2e340(((void *)(*(uint64_u *)(v461->f0x80_64 + 32))), v461->f0x88_32);
    v463 = v462->f0xf08_16;
    v464 = (void *)v462->f0xf00_64;
    if (v463 != v462->f0xf0a_16) {
        v465 = v463;
        v466 = v464;
        v467 = (struct s_1421df740_232 *)local_560;
    } else {
        v466 = (void *)sub_144d9c140(8, ((uint64_t)v463 << 3) + 32);
        if (v463 != 0) {
            memcpy(v466, v464, (uint32_t)v463 << 3);
        }
        if (v464 != NULL) {
            sub_144d9c130(((uint64_t)(v464)));
        }
        v467 = (struct s_1421df740_232 *)local_560;
        v462->f0xf0a_16 = v463 + 4;
        v462->f0xf00_64 = (uint64_t)v466;
        v465 = v462->f0xf08_16;
        v460 = v467->f0x3c_32 - 1;
    }
    v468 = local_558;
    v462->f0xf08_16 = v465 + 1;
    *(uint64_u *)(((char *)(v466)) + ((uint64_t)(uint16_t)v465 << 3)) = v468;
    v461->f0xf6_8 = 1;
    v469 = ((struct s_1421df740_233 *)(*(ptr_u *)(v467->f0x40_64 + (v460 << 3))));
    v470 = (struct s_1421df740_235 *)sub_144f2e340(((void *)(*(uint64_u *)(v469->f0x80_64 + 32))), v469->f0x88_32);
    v471 = v470->f0xf08_16;
    v472 = (void *)v470->f0xf00_64;
    if (v471 != v470->f0xf0a_16) {
        v473 = v471;
        v474 = v472;
        v475 = (struct s_1421df740_236 *)local_560;
    } else {
        v474 = (void *)sub_144d9c140(8, ((uint64_t)v471 << 3) + 32);
        if (v471 != 0) {
            memcpy(v474, v472, (uint32_t)v471 << 3);
        }
        if (v472 != NULL) {
            sub_144d9c130(((uint64_t)(v472)));
        }
        v475 = (struct s_1421df740_236 *)local_560;
        v470->f0xf0a_16 = v471 + 4;
        v470->f0xf00_64 = (uint64_t)v474;
        v473 = v470->f0xf08_16;
        v460 = v475->f0x3c_32 - 1;
    }
    v476 = local_548;
    v470->f0xf08_16 = v473 + 1;
    *(uint64_u *)(((char *)(v474)) + ((uint64_t)(uint16_t)v473 << 3)) = v476;
    v469->f0xf6_8 = 1;
    v477 = ((struct s_1421df740_237 *)(*(ptr_u *)(v475->f0x40_64 + (v460 << 3))));
    v478 = (struct s_1421df740_239 *)sub_144f2e340(((void *)(*(uint64_u *)(v477->f0x80_64 + 32))), v477->f0x88_32);
    v479 = v478->f0xf08_16;
    v480 = (void *)v478->f0xf00_64;
    if (v479 != v478->f0xf0a_16) {
        v481 = v479;
        v482 = v480;
        v483 = (struct s_1421df740_240 *)local_560;
    } else {
        v482 = (void *)sub_144d9c140(8, ((uint64_t)v479 << 3) + 32);
        if (v479 != 0) {
            memcpy(v482, v480, (uint32_t)v479 << 3);
        }
        if (v480 != NULL) {
            sub_144d9c130(((uint64_t)(v480)));
        }
        v483 = (struct s_1421df740_240 *)local_560;
        v478->f0xf0a_16 = v479 + 4;
        v478->f0xf00_64 = (uint64_t)v482;
        v481 = v478->f0xf08_16;
        v460 = v483->f0x3c_32 - 1;
    }
    v478->f0xf08_16 = v481 + 1;
    *(ptr_u *)(((char *)(v482)) + ((uint64_t)(uint16_t)v481 << 3)) = v359;
    v477->f0xf6_8 = 1;
    v484 = ((struct s_1421df740_241 *)(*(ptr_u *)(v483->f0x40_64 + (v460 << 3))));
    v485 = (struct s_1421df740_243 *)sub_144f2e340(((void *)(*(uint64_u *)(v484->f0x80_64 + 32))), v484->f0x88_32);
    v486 = v485->f0xf08_16;
    v487 = (void *)v485->f0xf00_64;
    if (v486 != v485->f0xf0a_16) {
        v488 = v486;
        v489 = v487;
        v490 = (struct s_1421df740_244 *)local_560;
    } else {
        v489 = (void *)sub_144d9c140(8, ((uint64_t)v486 << 3) + 32);
        if (v486 != 0) {
            memcpy(v489, v487, (uint32_t)v486 << 3);
        }
        if (v487 != NULL) {
            sub_144d9c130(((uint64_t)(v487)));
        }
        v490 = (struct s_1421df740_244 *)local_560;
        v485->f0xf0a_16 = v486 + 4;
        v485->f0xf00_64 = (uint64_t)v489;
        v488 = v485->f0xf08_16;
        v460 = v490->f0x3c_32 - 1;
    }
    v491 = local_538;
    v485->f0xf08_16 = v488 + 1;
    *(uint64_u *)(((char *)(v489)) + ((uint64_t)(uint16_t)v488 << 3)) = v491;
    v484->f0xf6_8 = 1;
    v492 = ((struct s_1421df740_245 *)(*(ptr_u *)(v490->f0x40_64 + (v460 << 3))));
    v493 = (struct s_1421df740_247 *)sub_144f2e340(((void *)(*(uint64_u *)(v492->f0x80_64 + 32))), v492->f0x88_32);
    v494 = v493->f0xf08_16;
    v495 = (void *)v493->f0xf00_64;
    if (v494 != v493->f0xf0a_16) {
        v496 = v494;
        v497 = v495;
    } else {
        v497 = (void *)sub_144d9c140(8, ((uint64_t)v494 << 3) + 32);
        if (v494 != 0) {
            memcpy(v497, v495, (uint32_t)v494 << 3);
        }
        if (v495 != NULL) {
            sub_144d9c130(((uint64_t)(v495)));
        }
        v493->f0xf0a_16 = v494 + 4;
        v493->f0xf00_64 = (uint64_t)v497;
        v496 = v493->f0xf08_16;
        v460 = v490->f0x3c_32 - 1;
    }
    v498 = local_530;
    v493->f0xf08_16 = v496 + 1;
    *(uint64_u *)(((char *)(v497)) + ((uint64_t)(uint16_t)v496 << 3)) = v498;
    v492->f0xf6_8 = 1;
    v499 = ((struct s_1421df740_248 *)(*(ptr_u *)(v490->f0x40_64 + (v460 << 3))));
    v499->f0xf4_8 = 1;
    v500 = (struct s_1421df740_249 *)v499->f0xe8_64;
    if (v500 != NULL) {
        v501 = v500->f0x60_64;
        if (v501 != 0) {
            ((fn_t)v501)(((uint64_t)v500 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v500, 104);
    }
    v502 = (struct s_1421df740_249 *)sub_144f97130(104);
    if (v502 != NULL) {
        v502->f0x50_64 = (uint64_t)sub_1421f2290;
        v502->f0x58_64 = (uint64_t)sub_140004380;
        v502->f0x60_64 = (uint64_t)sub_140004380;
    }
    v499->f0xe8_64 = (uint64_t)v502;
    v503 = v490->f0x650_32;
    v504 = v490->f0x3c_32;
    v490->f0x650_32 = v503 + 1;
    *(uint32_u *)(((char *)((void *)v490)) + ((uint64_t)v503 << 2) + 1620) = v504;
    *(ptr_u *)local_2e0 = local_528;
    *(ptr_u *)&local_2e0[8] = (void *)sub_1414b6780;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    v505 = (struct s_141c86590_16 *)sub_141c86590(local_2e0, 0xac82f2fb, 0);
    v506 = v490->f0x3c_32;
    local_548 = (uint64_t)v505;
    v507 = v506 - 1;
    v508 = ((struct s_1421df740_250 *)(*(ptr_u *)(v490->f0x40_64 + (v507 << 3))));
    v509 = (struct s_1421df740_252 *)sub_144f2e340(((void *)(*(uint64_u *)(v508->f0x80_64 + 32))), v508->f0x88_32);
    v510 = v509->f0xf08_16;
    v511 = (void *)v509->f0xf00_64;
    if (v510 != v509->f0xf0a_16) {
        v512 = v510;
        v513 = v511;
    } else {
        v513 = (void *)sub_144d9c140(8, ((uint64_t)v510 << 3) + 32);
        if (v510 != 0) {
            memcpy(v513, v511, (uint32_t)v510 << 3);
        }
        if (v511 != NULL) {
            sub_144d9c130(((uint64_t)(v511)));
        }
        v509->f0xf0a_16 = v510 + 4;
        v509->f0xf00_64 = (uint64_t)v513;
        v512 = v509->f0xf08_16;
        v507 = v490->f0x3c_32 - 1;
    }
    v514 = local_558;
    v509->f0xf08_16 = v512 + 1;
    *(uint64_u *)(((char *)(v513)) + ((uint64_t)(uint16_t)v512 << 3)) = v514;
    v508->f0xf6_8 = 1;
    v515 = ((struct s_1421df740_253 *)(*(ptr_u *)(v490->f0x40_64 + (v507 << 3))));
    v516 = (struct s_1421df740_255 *)sub_144f2e340(((void *)(*(uint64_u *)(v515->f0x80_64 + 32))), v515->f0x88_32);
    v517 = v516->f0xf08_16;
    v518 = (void *)v516->f0xf00_64;
    if (v517 != v516->f0xf0a_16) {
        v519 = v517;
        v520 = v518;
    } else {
        v520 = (void *)sub_144d9c140(8, ((uint64_t)v517 << 3) + 32);
        if (v517 != 0) {
            memcpy(v520, v518, (uint32_t)v517 << 3);
        }
        if (v518 != NULL) {
            sub_144d9c130(((uint64_t)(v518)));
        }
        v516->f0xf0a_16 = v517 + 4;
        v516->f0xf00_64 = (uint64_t)v520;
        v519 = v516->f0xf08_16;
        v507 = v490->f0x3c_32 - 1;
    }
    v516->f0xf08_16 = v519 + 1;
    *(ptr_u *)(((char *)(v520)) + ((uint64_t)(uint16_t)v519 << 3)) = v459;
    v515->f0xf6_8 = 1;
    v521 = ((struct s_1421df740_256 *)(*(ptr_u *)(v490->f0x40_64 + (v507 << 3))));
    v521->f0xf4_8 = 1;
    v522 = (struct s_1421df740_257 *)v521->f0xe8_64;
    if (v522 != NULL) {
        v523 = v522->f0x60_64;
        if (v523 != 0) {
            ((fn_t)v523)(((uint64_t)v522 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v522, 104);
    }
    v524 = (struct s_1421df740_257 *)sub_144f97130(104);
    if (v524 != NULL) {
        v524->f0x50_64 = (uint64_t)sub_1421f1f30;
        v524->f0x58_64 = (uint64_t)sub_140004380;
        v524->f0x60_64 = (uint64_t)sub_140004380;
    }
    v521->f0xe8_64 = (uint64_t)v524;
    v525 = v490->f0x650_32;
    v526 = v490->f0x3c_32;
    v490->f0x650_32 = v525 + 1;
    *(uint32_u *)(((char *)((void *)v490)) + ((uint64_t)v525 << 2) + 1620) = v526;
    *(ptr_u *)local_300 = local_528;
    *(ptr_u *)&local_300[8] = (void *)sub_141474670;
    *(ptr_u *)&local_300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    v527 = (struct s_141c86590_16 *)sub_141c86590(local_300, 0x9a6e9695, 0);
    v528 = v490->f0x3c_32;
    local_530 = (uint64_t)v527;
    v529 = v528 - 1;
    v530 = ((struct s_1421df740_258 *)(*(ptr_u *)(v490->f0x40_64 + (v529 << 3))));
    v531 = (struct s_1421df740_260 *)sub_144f2e340(((void *)(*(uint64_u *)(v530->f0x80_64 + 32))), v530->f0x88_32);
    v532 = v531->f0xf08_16;
    v533 = (void *)v531->f0xf00_64;
    if (v532 != v531->f0xf0a_16) {
        v534 = v532;
        v535 = v533;
    } else {
        v535 = (void *)sub_144d9c140(8, ((uint64_t)v532 << 3) + 32);
        if (v532 != 0) {
            memcpy(v535, v533, (uint32_t)v532 << 3);
        }
        if (v533 != NULL) {
            sub_144d9c130(((uint64_t)(v533)));
        }
        v531->f0xf0a_16 = v532 + 4;
        v531->f0xf00_64 = (uint64_t)v535;
        v534 = v531->f0xf08_16;
        v529 = v490->f0x3c_32 - 1;
    }
    v536 = local_558;
    v531->f0xf08_16 = v534 + 1;
    *(uint64_u *)(((char *)(v535)) + ((uint64_t)(uint16_t)v534 << 3)) = v536;
    v530->f0xf6_8 = 1;
    v537 = ((struct s_1421df740_261 *)(*(ptr_u *)(v490->f0x40_64 + (v529 << 3))));
    v538 = (struct s_1421df740_263 *)sub_144f2e340(((void *)(*(uint64_u *)(v537->f0x80_64 + 32))), v537->f0x88_32);
    v539 = v538->f0xf08_16;
    v540 = (void *)v538->f0xf00_64;
    if (v539 != v538->f0xf0a_16) {
        v541 = v539;
        v542 = v540;
    } else {
        v542 = (void *)sub_144d9c140(8, ((uint64_t)v539 << 3) + 32);
        if (v539 != 0) {
            memcpy(v542, v540, (uint32_t)v539 << 3);
        }
        if (v540 != NULL) {
            sub_144d9c130(((uint64_t)(v540)));
        }
        v538->f0xf0a_16 = v539 + 4;
        v538->f0xf00_64 = (uint64_t)v542;
        v541 = v538->f0xf08_16;
        v529 = v490->f0x3c_32 - 1;
    }
    v538->f0xf08_16 = v541 + 1;
    *(ptr_u *)(((char *)(v542)) + ((uint64_t)(uint16_t)v541 << 3)) = v459;
    v537->f0xf6_8 = 1;
    v543 = ((struct s_1421df740_264 *)(*(ptr_u *)(v490->f0x40_64 + (v529 << 3))));
    v543->f0xf4_8 = 1;
    v544 = (struct s_1421df740_265 *)v543->f0xe8_64;
    if (v544 != NULL) {
        v545 = v544->f0x60_64;
        if (v545 != 0) {
            ((fn_t)v545)(((uint64_t)v544 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v544, 104);
    }
    v546 = (struct s_1421df740_265 *)sub_144f97130(104);
    if (v546 != NULL) {
        v546->f0x50_64 = (uint64_t)sub_1421f1f70;
        v546->f0x58_64 = (uint64_t)sub_140004380;
        v546->f0x60_64 = (uint64_t)sub_140004380;
    }
    v543->f0xe8_64 = (uint64_t)v546;
    v547 = v490->f0x650_32;
    v548 = v490->f0x3c_32;
    v490->f0x650_32 = v547 + 1;
    *(uint32_u *)(((char *)((void *)v490)) + ((uint64_t)v547 << 2) + 1620) = v548;
    *(ptr_u *)local_320 = local_528;
    *(ptr_u *)&local_320[8] = (void *)sub_140a52d70;
    *(ptr_u *)&local_320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    v549 = (struct s_141c86590_16 *)sub_141c86590(local_320, 0xc9d19815, 0);
    v550 = v490->f0x3c_32;
    local_538 = (uint64_t)v549;
    v551 = v550 - 1;
    v552 = ((struct s_1421df740_266 *)(*(ptr_u *)(v490->f0x40_64 + (v551 << 3))));
    v553 = (struct s_1421df740_268 *)sub_144f2e340(((void *)(*(uint64_u *)(v552->f0x80_64 + 32))), v552->f0x88_32);
    v554 = v553->f0xf08_16;
    v555 = (void *)v553->f0xf00_64;
    if (v554 != v553->f0xf0a_16) {
        v556 = v554;
        v557 = v555;
    } else {
        v557 = (void *)sub_144d9c140(8, ((uint64_t)v554 << 3) + 32);
        if (v554 != 0) {
            memcpy(v557, v555, (uint32_t)v554 << 3);
        }
        if (v555 != NULL) {
            sub_144d9c130(((uint64_t)(v555)));
        }
        v553->f0xf0a_16 = v554 + 4;
        v553->f0xf00_64 = (uint64_t)v557;
        v556 = v553->f0xf08_16;
        v551 = v490->f0x3c_32 - 1;
    }
    v558 = local_558;
    v553->f0xf08_16 = v556 + 1;
    *(uint64_u *)(((char *)(v557)) + ((uint64_t)(uint16_t)v556 << 3)) = v558;
    v552->f0xf6_8 = 1;
    v559 = ((struct s_1421df740_269 *)(*(ptr_u *)(v490->f0x40_64 + (v551 << 3))));
    v560 = (struct s_1421df740_271 *)sub_144f2e340(((void *)(*(uint64_u *)(v559->f0x80_64 + 32))), v559->f0x88_32);
    v561 = v560->f0xf08_16;
    v562 = (void *)v560->f0xf00_64;
    if (v561 != v560->f0xf0a_16) {
        v563 = v561;
        v564 = v562;
    } else {
        v564 = (void *)sub_144d9c140(8, ((uint64_t)v561 << 3) + 32);
        if (v561 != 0) {
            memcpy(v564, v562, (uint32_t)v561 << 3);
        }
        if (v562 != NULL) {
            sub_144d9c130(((uint64_t)(v562)));
        }
        v560->f0xf0a_16 = v561 + 4;
        v560->f0xf00_64 = (uint64_t)v564;
        v563 = v560->f0xf08_16;
        v551 = v490->f0x3c_32 - 1;
    }
    v560->f0xf08_16 = v563 + 1;
    *(ptr_u *)(((char *)(v564)) + ((uint64_t)(uint16_t)v563 << 3)) = v459;
    v559->f0xf6_8 = 1;
    v565 = ((struct s_1421df740_272 *)(*(ptr_u *)(v490->f0x40_64 + (v551 << 3))));
    v565->f0xf4_8 = 1;
    v566 = (struct s_1421df740_273 *)v565->f0xe8_64;
    if (v566 != NULL) {
        v567 = v566->f0x60_64;
        if (v567 != 0) {
            ((fn_t)v567)(((uint64_t)v566 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v566, 104);
    }
    v568 = (struct s_1421df740_273 *)sub_144f97130(104);
    if (v568 != NULL) {
        v568->f0x50_64 = (uint64_t)sub_1421f2230;
        v568->f0x58_64 = (uint64_t)sub_140004380;
        v568->f0x60_64 = (uint64_t)sub_140004380;
    }
    v565->f0xe8_64 = (uint64_t)v568;
    v569 = v490->f0x3c_32;
    v490->f0x5fc_32 = v569;
    v570 = v490->f0x650_32;
    v490->f0x650_32 = v570 + 1;
    *(uint32_u *)(((char *)((void *)v490)) + ((uint64_t)v570 << 2) + 1620) = v569;
    *(ptr_u *)local_340 = local_528;
    *(ptr_u *)&local_340[8] = (void *)sub_1421f22c0;
    *(ptr_u *)&local_340[16] = (void *)sub_145955790;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    v571 = (struct s_141c86590_16 *)sub_141c86590(local_340, 0x331efd31, 0);
    v572 = v490->f0x3c_32 - 1;
    v573 = ((struct s_1421df740_274 *)(*(ptr_u *)(v490->f0x40_64 + (v572 << 3))));
    v574 = (struct s_1421df740_276 *)sub_144f2e340(((void *)(*(uint64_u *)(v573->f0x80_64 + 32))), v573->f0x88_32);
    v575 = v574->f0xf08_16;
    v576 = (void *)v574->f0xf00_64;
    if (v575 != v574->f0xf0a_16) {
        v577 = v575;
        v578 = v576;
    } else {
        v578 = (void *)sub_144d9c140(8, ((uint64_t)v575 << 3) + 32);
        if (v575 != 0) {
            memcpy(v578, v576, (uint32_t)v575 << 3);
        }
        if (v576 != NULL) {
            sub_144d9c130(((uint64_t)(v576)));
        }
        v574->f0xf0a_16 = v575 + 4;
        v574->f0xf00_64 = (uint64_t)v578;
        v577 = v574->f0xf08_16;
        v572 = v490->f0x3c_32 - 1;
    }
    v579 = local_548;
    v574->f0xf08_16 = v577 + 1;
    *(uint64_u *)(((char *)(v578)) + ((uint64_t)(uint16_t)v577 << 3)) = v579;
    v573->f0xf6_8 = 1;
    v580 = ((struct s_1421df740_277 *)(*(ptr_u *)(v490->f0x40_64 + (v572 << 3))));
    v580->f0xf4_8 = 1;
    v581 = (struct s_1421df740_278 *)v580->f0xe8_64;
    if (v581 != NULL) {
        v582 = v581->f0x60_64;
        if (v582 != 0) {
            ((fn_t)v582)(((uint64_t)v581 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v581, 104);
    }
    v583 = (struct s_1421df740_278 *)sub_144f97130(104);
    if (v583 != NULL) {
        v583->f0x50_64 = (uint64_t)sub_1421f22e0;
        v583->f0x58_64 = (uint64_t)sub_145955790;
        v583->f0x60_64 = (uint64_t)sub_140004380;
    }
    v580->f0xe8_64 = (uint64_t)v583;
    v584 = v490->f0x3c_32;
    v490->f0x5f0_32 = v584;
    v585 = v490->f0x650_32;
    v490->f0x650_32 = v585 + 1;
    *(uint32_u *)(((char *)((void *)v490)) + ((uint64_t)v585 << 2) + 1620) = v584;
    *(ptr_u *)local_360 = local_528;
    *(ptr_u *)&local_360[8] = (void *)sub_140ac0590;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    v586 = (struct s_141c86590_16 *)sub_141c86590(local_360, 0x1fa89191, 0);
    v587 = v490->f0x3c_32 - 1;
    v588 = ((struct s_1421df740_279 *)(*(ptr_u *)(v490->f0x40_64 + (v587 << 3))));
    v589 = (struct s_1421df740_281 *)sub_144f2e340(((void *)(*(uint64_u *)(v588->f0x80_64 + 32))), v588->f0x88_32);
    v590 = v589->f0xf08_16;
    v591 = (void *)v589->f0xf00_64;
    if (v590 != v589->f0xf0a_16) {
        v592 = v590;
        v593 = v591;
        v594 = (struct s_1421df740_282 *)local_560;
    } else {
        v593 = (void *)sub_144d9c140(8, ((uint64_t)v590 << 3) + 32);
        if (v590 != 0) {
            memcpy(v593, v591, (uint32_t)v590 << 3);
        }
        if (v591 != NULL) {
            sub_144d9c130(((uint64_t)(v591)));
        }
        v594 = (struct s_1421df740_282 *)local_560;
        v589->f0xf0a_16 = v590 + 4;
        v589->f0xf00_64 = (uint64_t)v593;
        v592 = v589->f0xf08_16;
        v587 = v594->f0x3c_32 - 1;
    }
    v595 = local_530;
    v589->f0xf08_16 = v592 + 1;
    *(uint64_u *)(((char *)(v593)) + ((uint64_t)(uint16_t)v592 << 3)) = v595;
    v588->f0xf6_8 = 1;
    v596 = ((struct s_1421df740_283 *)(*(ptr_u *)(v594->f0x40_64 + (v587 << 3))));
    v596->f0xf4_8 = 1;
    v597 = (struct s_1421df740_284 *)v596->f0xe8_64;
    if (v597 != NULL) {
        v598 = v597->f0x60_64;
        if (v598 != 0) {
            ((fn_t)v598)(((uint64_t)v597 + 15) & 0xfffffffffffffff0, v594, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v597, 104);
    }
    v599 = (struct s_1421df740_284 *)sub_144f97130(104);
    if (v599 != NULL) {
        v599->f0x50_64 = (uint64_t)sub_1421f22f0;
        v599->f0x58_64 = (uint64_t)sub_145955790;
        v599->f0x60_64 = (uint64_t)sub_140004380;
    }
    v596->f0xe8_64 = (uint64_t)v599;
    v600 = v594->f0x3c_32;
    v594->f0x608_32 = v600;
    v601 = v594->f0x650_32;
    v594->f0x650_32 = v601 + 1;
    *(uint32_u *)(((char *)((void *)v594)) + ((uint64_t)v601 << 2) + 1620) = v600;
    *(ptr_u *)local_380 = local_528;
    *(ptr_u *)&local_380[8] = (void *)sub_1421f2300;
    *(ptr_u *)&local_380[16] = (void *)sub_140004380;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    v602 = (struct s_141c86590_16 *)sub_141c86590(local_380, 0xff420973, 0);
    v603 = v594->f0x3c_32;
    *(ptr_u *)&local_528[48] = v602;
    v604 = v603 - 1;
    v605 = ((struct s_1421df740_285 *)(*(ptr_u *)(v594->f0x40_64 + (v604 << 3))));
    v606 = (struct s_1421df740_287 *)sub_144f2e340(((void *)(*(uint64_u *)(v605->f0x80_64 + 32))), v605->f0x88_32);
    v607 = v606->f0xf08_16;
    v608 = (void *)v606->f0xf00_64;
    if (v607 != v606->f0xf0a_16) {
        v609 = v607;
        v610 = v608;
        v611 = (struct s_1421df740_288 *)local_560;
    } else {
        v610 = (void *)sub_144d9c140(8, ((uint64_t)v607 << 3) + 32);
        if (v607 != 0) {
            memcpy(v610, v608, (uint32_t)v607 << 3);
        }
        if (v608 != NULL) {
            sub_144d9c130(((uint64_t)(v608)));
        }
        v611 = (struct s_1421df740_288 *)local_560;
        v606->f0xf0a_16 = v607 + 4;
        v606->f0xf00_64 = (uint64_t)v610;
        v609 = v606->f0xf08_16;
        v604 = v611->f0x3c_32 - 1;
    }
    v612 = local_538;
    v606->f0xf08_16 = v609 + 1;
    *(uint64_u *)(((char *)(v610)) + ((uint64_t)(uint16_t)v609 << 3)) = v612;
    v605->f0xf6_8 = 1;
    v613 = ((struct s_1421df740_289 *)(*(ptr_u *)(v611->f0x40_64 + (v604 << 3))));
    v613->f0xf4_8 = 1;
    v614 = (struct s_1421df740_290 *)v613->f0xe8_64;
    if (v614 != NULL) {
        v615 = v614->f0x60_64;
        if (v615 != 0) {
            ((fn_t)v615)(((uint64_t)v614 + 15) & 0xfffffffffffffff0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v614, 104);
    }
    v616 = (struct s_1421df740_290 *)sub_144f97130(104);
    if (v616 != NULL) {
        v616->f0x50_64 = (uint64_t)sub_1421f2320;
        v616->f0x58_64 = (uint64_t)sub_145955790;
        v616->f0x60_64 = (uint64_t)sub_140004380;
    }
    v613->f0xe8_64 = (uint64_t)v616;
    v617 = v611->f0x650_32;
    v618 = v611->f0x3c_32;
    v611->f0x650_32 = v617 + 1;
    *(uint32_u *)(((char *)((void *)v611)) + ((uint64_t)v617 << 2) + 1620) = v618;
    *(ptr_u *)local_3a0 = local_528;
    *(ptr_u *)&local_3a0[8] = (void *)sub_1421f2330;
    *(ptr_u *)&local_3a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    v619 = (struct s_141c86590_16 *)sub_141c86590(local_3a0, 0x85dfac62, 0);
    v620 = v611->f0x3c_32;
    *(ptr_u *)&local_528[40] = v619;
    v621 = v620 - 1;
    v622 = ((struct s_1421df740_291 *)(*(ptr_u *)(v611->f0x40_64 + (v621 << 3))));
    v623 = (struct s_1421df740_293 *)sub_144f2e340(((void *)(*(uint64_u *)(v622->f0x80_64 + 32))), v622->f0x88_32);
    v624 = v623->f0xf08_16;
    v625 = (void *)v623->f0xf00_64;
    if (v624 != v623->f0xf0a_16) {
        v626 = v624;
        v627 = v625;
        v628 = (struct s_1421df740_294 *)local_560;
    } else {
        v627 = (void *)sub_144d9c140(8, ((uint64_t)v624 << 3) + 32);
        if (v624 != 0) {
            memcpy(v627, v625, (uint32_t)v624 << 3);
        }
        if (v625 != NULL) {
            sub_144d9c130(((uint64_t)(v625)));
        }
        v628 = (struct s_1421df740_294 *)local_560;
        v623->f0xf0a_16 = v624 + 4;
        v623->f0xf00_64 = (uint64_t)v627;
        v626 = v623->f0xf08_16;
        v621 = v628->f0x3c_32 - 1;
    }
    v629 = local_558;
    v623->f0xf08_16 = v626 + 1;
    *(uint64_u *)(((char *)(v627)) + ((uint64_t)(uint16_t)v626 << 3)) = v629;
    v622->f0xf6_8 = 1;
    v630 = ((struct s_1421df740_295 *)(*(ptr_u *)(v628->f0x40_64 + (v621 << 3))));
    v631 = (struct s_1421df740_297 *)sub_144f2e340(((void *)(*(uint64_u *)(v630->f0x80_64 + 32))), v630->f0x88_32);
    v632 = v631->f0xf08_16;
    v633 = (void *)v631->f0xf00_64;
    if (v632 != v631->f0xf0a_16) {
        v634 = v632;
        v635 = v633;
        v636 = (struct s_1421df740_298 *)local_560;
    } else {
        v635 = (void *)sub_144d9c140(8, ((uint64_t)v632 << 3) + 32);
        if (v632 != 0) {
            memcpy(v635, v633, (uint32_t)v632 << 3);
        }
        if (v633 != NULL) {
            sub_144d9c130(((uint64_t)(v633)));
        }
        v636 = (struct s_1421df740_298 *)local_560;
        v631->f0xf0a_16 = v632 + 4;
        v631->f0xf00_64 = (uint64_t)v635;
        v634 = v631->f0xf08_16;
        v621 = v636->f0x3c_32 - 1;
    }
    v637 = local_548;
    v631->f0xf08_16 = v634 + 1;
    *(uint64_u *)(((char *)(v635)) + ((uint64_t)(uint16_t)v634 << 3)) = v637;
    v630->f0xf6_8 = 1;
    v638 = ((struct s_1421df740_299 *)(*(ptr_u *)(v636->f0x40_64 + (v621 << 3))));
    v639 = (struct s_1421df740_301 *)sub_144f2e340(((void *)(*(uint64_u *)(v638->f0x80_64 + 32))), v638->f0x88_32);
    v640 = v639->f0xf08_16;
    v641 = (void *)v639->f0xf00_64;
    if (v640 != v639->f0xf0a_16) {
        v642 = v640;
        v643 = v641;
        v644 = (struct s_1421df740_302 *)local_560;
    } else {
        v643 = (void *)sub_144d9c140(8, ((uint64_t)v640 << 3) + 32);
        if (v640 != 0) {
            memcpy(v643, v641, (uint32_t)v640 << 3);
        }
        if (v641 != NULL) {
            sub_144d9c130(((uint64_t)(v641)));
        }
        v644 = (struct s_1421df740_302 *)local_560;
        v639->f0xf0a_16 = v640 + 4;
        v639->f0xf00_64 = (uint64_t)v643;
        v642 = v639->f0xf08_16;
        v621 = v644->f0x3c_32 - 1;
    }
    v639->f0xf08_16 = v642 + 1;
    *(ptr_u *)(((char *)(v643)) + ((uint64_t)(uint16_t)v642 << 3)) = v571;
    v638->f0xf6_8 = 1;
    v645 = *(uint64_u *)(v644->f0x40_64 + (v621 << 3)) + 232;
    v646 = ((struct s_1401457e0_40 *)(*(ptr_u *)v645));
    if (v646 != NULL) {
        v647 = v646->f0x60_64;
        if (v647 != 0) {
            ((fn_t)v647)(((uint64_t)v646 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v646, 104);
    }
    v648 = (struct s_1421df740_304 *)sub_144f97130(104);
    if (v648 != NULL) {
        v648->f0x50_64 = (uint64_t)sub_1421f2350;
        v648->f0x58_64 = (uint64_t)sub_145955790;
        v648->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v645 = v648;
    v649 = v644->f0x650_32;
    v650 = v644->f0x3c_32;
    v644->f0x650_32 = v649 + 1;
    *(uint32_u *)(((char *)((void *)v644)) + ((uint64_t)v649 << 2) + 1620) = v650;
    *(ptr_u *)local_3c0 = local_528;
    *(ptr_u *)&local_3c0[8] = (void *)sub_1421f2460;
    *(ptr_u *)&local_3c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    v651 = (struct s_141c86590_16 *)sub_141c86590(local_3c0, 0x389ec5ca, 0);
    v652 = v644->f0x3c_32;
    local_540 = (uint64_t)v651;
    v653 = v652 - 1;
    v654 = ((struct s_1421df740_305 *)(*(ptr_u *)(v644->f0x40_64 + (v653 << 3))));
    v655 = (struct s_1421df740_307 *)sub_144f2e340(((void *)(*(uint64_u *)(v654->f0x80_64 + 32))), v654->f0x88_32);
    v656 = v655->f0xf08_16;
    v657 = (void *)v655->f0xf00_64;
    if (v656 != v655->f0xf0a_16) {
        v658 = v656;
        v659 = v657;
    } else {
        v659 = (void *)sub_144d9c140(8, ((uint64_t)v656 << 3) + 32);
        if (v656 != 0) {
            memcpy(v659, v657, (uint32_t)v656 << 3);
        }
        if (v657 != NULL) {
            sub_144d9c130(((uint64_t)(v657)));
        }
        v655->f0xf0a_16 = v656 + 4;
        v655->f0xf00_64 = (uint64_t)v659;
        v658 = v655->f0xf08_16;
        v653 = v644->f0x3c_32 - 1;
    }
    v660 = local_558;
    v655->f0xf08_16 = v658 + 1;
    *(uint64_u *)(((char *)(v659)) + ((uint64_t)(uint16_t)v658 << 3)) = v660;
    v654->f0xf6_8 = 1;
    v661 = ((struct s_1421df740_308 *)(*(ptr_u *)(v644->f0x40_64 + (v653 << 3))));
    v662 = (struct s_1421df740_310 *)sub_144f2e340(((void *)(*(uint64_u *)(v661->f0x80_64 + 32))), v661->f0x88_32);
    v663 = v662->f0xf08_16;
    v664 = (void *)v662->f0xf00_64;
    if (v663 != v662->f0xf0a_16) {
        v665 = v663;
        v666 = v664;
    } else {
        v666 = (void *)sub_144d9c140(8, ((uint64_t)v663 << 3) + 32);
        if (v663 != 0) {
            memcpy(v666, v664, (uint32_t)v663 << 3);
        }
        if (v664 != NULL) {
            sub_144d9c130(((uint64_t)(v664)));
        }
        v662->f0xf0a_16 = v663 + 4;
        v662->f0xf00_64 = (uint64_t)v666;
        v665 = v662->f0xf08_16;
        v653 = v644->f0x3c_32 - 1;
    }
    v667 = local_530;
    v662->f0xf08_16 = v665 + 1;
    *(uint64_u *)(((char *)(v666)) + ((uint64_t)(uint16_t)v665 << 3)) = v667;
    v661->f0xf6_8 = 1;
    v668 = ((struct s_1421df740_311 *)(*(ptr_u *)(v644->f0x40_64 + (v653 << 3))));
    v669 = (struct s_1421df740_313 *)sub_144f2e340(((void *)(*(uint64_u *)(v668->f0x80_64 + 32))), v668->f0x88_32);
    v670 = v669->f0xf08_16;
    v671 = (void *)v669->f0xf00_64;
    if (v670 != v669->f0xf0a_16) {
        v672 = v670;
        v673 = v671;
    } else {
        v673 = (void *)sub_144d9c140(8, ((uint64_t)v670 << 3) + 32);
        if (v670 != 0) {
            memcpy(v673, v671, (uint32_t)v670 << 3);
        }
        if (v671 != NULL) {
            sub_144d9c130(((uint64_t)(v671)));
        }
        v669->f0xf0a_16 = v670 + 4;
        v669->f0xf00_64 = (uint64_t)v673;
        v672 = v669->f0xf08_16;
        v653 = v644->f0x3c_32 - 1;
    }
    v669->f0xf08_16 = v672 + 1;
    *(ptr_u *)(((char *)(v673)) + ((uint64_t)(uint16_t)v672 << 3)) = v586;
    v668->f0xf6_8 = 1;
    v674 = *(uint64_u *)(v644->f0x40_64 + (v653 << 3)) + 232;
    v675 = ((struct s_1401457e0_40 *)(*(ptr_u *)v674));
    if (v675 != NULL) {
        v676 = v675->f0x60_64;
        if (v676 != 0) {
            ((fn_t)v676)(((uint64_t)v675 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v675, 104);
    }
    v677 = (struct s_1421df740_315 *)sub_144f97130(104);
    if (v677 != NULL) {
        v677->f0x50_64 = (uint64_t)sub_1421f2480;
        v677->f0x58_64 = (uint64_t)sub_145955790;
        v677->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v674 = v677;
    v678 = v644->f0x650_32;
    v679 = v644->f0x3c_32;
    v644->f0x650_32 = v678 + 1;
    *(uint32_u *)(((char *)((void *)v644)) + ((uint64_t)v678 << 2) + 1620) = v679;
    *(ptr_u *)local_3e0 = local_528;
    *(ptr_u *)&local_3e0[8] = (void *)sub_1421f2590;
    *(ptr_u *)&local_3e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    v680 = (struct s_141c86590_16 *)sub_141c86590(local_3e0, 0x584b7431, 0);
    v681 = v644->f0x3c_32;
    *(ptr_u *)&local_528[32] = v680;
    v682 = v681 - 1;
    v683 = ((struct s_1421df740_316 *)(*(ptr_u *)(v644->f0x40_64 + (v682 << 3))));
    v684 = (struct s_1421df740_318 *)sub_144f2e340(((void *)(*(uint64_u *)(v683->f0x80_64 + 32))), v683->f0x88_32);
    v685 = v684->f0xf08_16;
    v686 = (void *)v684->f0xf00_64;
    if (v685 != v684->f0xf0a_16) {
        v687 = v685;
        v688 = v686;
    } else {
        v688 = (void *)sub_144d9c140(8, ((uint64_t)v685 << 3) + 32);
        if (v685 != 0) {
            memcpy(v688, v686, (uint32_t)v685 << 3);
        }
        if (v686 != NULL) {
            sub_144d9c130(((uint64_t)(v686)));
        }
        v684->f0xf0a_16 = v685 + 4;
        v684->f0xf00_64 = (uint64_t)v688;
        v687 = v684->f0xf08_16;
        v682 = v644->f0x3c_32 - 1;
    }
    v689 = local_558;
    v684->f0xf08_16 = v687 + 1;
    *(uint64_u *)(((char *)(v688)) + ((uint64_t)(uint16_t)v687 << 3)) = v689;
    v683->f0xf6_8 = 1;
    v690 = ((struct s_1421df740_319 *)(*(ptr_u *)(v644->f0x40_64 + (v682 << 3))));
    v691 = (struct s_1421df740_321 *)sub_144f2e340(((void *)(*(uint64_u *)(v690->f0x80_64 + 32))), v690->f0x88_32);
    v692 = v691->f0xf08_16;
    v693 = (void *)v691->f0xf00_64;
    if (v692 != v691->f0xf0a_16) {
        v694 = v692;
        v695 = v693;
    } else {
        v695 = (void *)sub_144d9c140(8, ((uint64_t)v692 << 3) + 32);
        if (v692 != 0) {
            memcpy(v695, v693, (uint32_t)v692 << 3);
        }
        if (v693 != NULL) {
            sub_144d9c130(((uint64_t)(v693)));
        }
        v691->f0xf0a_16 = v692 + 4;
        v691->f0xf00_64 = (uint64_t)v695;
        v694 = v691->f0xf08_16;
        v682 = v644->f0x3c_32 - 1;
    }
    v696 = local_538;
    v691->f0xf08_16 = v694 + 1;
    *(uint64_u *)(((char *)(v695)) + ((uint64_t)(uint16_t)v694 << 3)) = v696;
    v690->f0xf6_8 = 1;
    v697 = ((struct s_1421df740_322 *)(*(ptr_u *)(v644->f0x40_64 + (v682 << 3))));
    v698 = (struct s_1421df740_324 *)sub_144f2e340(((void *)(*(uint64_u *)(v697->f0x80_64 + 32))), v697->f0x88_32);
    v699 = v698->f0xf08_16;
    v700 = (void *)v698->f0xf00_64;
    if (v699 != v698->f0xf0a_16) {
        v701 = v699;
        v702 = v700;
    } else {
        v702 = (void *)sub_144d9c140(8, ((uint64_t)v699 << 3) + 32);
        if (v699 != 0) {
            memcpy(v702, v700, (uint32_t)v699 << 3);
        }
        if (v700 != NULL) {
            sub_144d9c130(((uint64_t)(v700)));
        }
        v698->f0xf0a_16 = v699 + 4;
        v698->f0xf00_64 = (uint64_t)v702;
        v701 = v698->f0xf08_16;
        v682 = v644->f0x3c_32 - 1;
    }
    v703 = *(uint64_u *)&local_528[48];
    v698->f0xf08_16 = v701 + 1;
    *(uint64_u *)(((char *)(v702)) + ((uint64_t)(uint16_t)v701 << 3)) = v703;
    v697->f0xf6_8 = 1;
    v704 = *(uint64_u *)(v644->f0x40_64 + (v682 << 3)) + 232;
    v705 = ((struct s_1401457e0_40 *)(*(ptr_u *)v704));
    if (v705 != NULL) {
        v706 = v705->f0x60_64;
        if (v706 != 0) {
            ((fn_t)v706)(((uint64_t)v705 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v705, 104);
    }
    v707 = (struct s_1421df740_326 *)sub_144f97130(104);
    if (v707 != NULL) {
        v707->f0x50_64 = (uint64_t)sub_1421f25a0;
        v707->f0x58_64 = (uint64_t)sub_145955790;
        v707->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v704 = v707;
    v708 = v644->f0x63c_32;
    v709 = v644->f0x3c_32;
    v644->f0x63c_32 = v708 + 1;
    *(uint32_u *)(((char *)((void *)v644)) + ((uint64_t)v708 << 2) + 1600) = v709;
    *(ptr_u *)local_400 = local_528;
    *(ptr_u *)&local_400[8] = (void *)sub_1421f26b0;
    *(ptr_u *)&local_400[16] = (void *)sub_140004380;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    v710 = (struct s_141c86590_16 *)sub_141c86590(local_400, 0x408ef666, 0);
    v711 = (struct s_1421df740_327 *)v644->f0x6e0_64;
    v712 = v644->f0x3c_32;
    *(ptr_u *)&local_528[48] = v710;
    v713 = v711->f0x50_64;
    if (v713 == 0) {
        v714 = v712;
    } else {
        v715 = ((struct s_1421df740_328 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(v712 - 1) << 3))));
        v716 = (struct s_1421df740_330 *)sub_144f2e340(((void *)(*(uint64_u *)(v715->f0x80_64 + 32))), v715->f0x88_32);
        v717 = v716->f0xf08_16;
        v718 = (void *)v716->f0xf00_64;
        if (v717 != v716->f0xf0a_16) {
            v719 = v717;
            v720 = v718;
            v714 = v712;
        } else {
            v720 = (void *)sub_144d9c140(8, ((uint64_t)v717 << 3) + 32);
            if (v717 != 0) {
                memcpy(v720, v718, (uint32_t)v717 << 3);
            }
            if (v718 != NULL) {
                sub_144d9c130(((uint64_t)(v718)));
            }
            v716->f0xf0a_16 = v717 + 4;
            v716->f0xf00_64 = (uint64_t)v720;
            v719 = v716->f0xf08_16;
            v714 = v644->f0x3c_32;
        }
        v716->f0xf08_16 = v719 + 1;
        *(uint64_u *)(((char *)(v720)) + ((uint64_t)(uint16_t)v719 << 3)) = v713;
        v715->f0xf6_8 = 1;
    }
    v721 = *(uint64_u *)(v644->f0x6f0_64 + 80);
    if (v721 != 0) {
        v722 = ((struct s_1421df740_332 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(uint32_t)(v714 - 1) << 3))));
        v723 = (struct s_1421df740_334 *)sub_144f2e340(((void *)(*(uint64_u *)(v722->f0x80_64 + 32))), v722->f0x88_32);
        v724 = v723->f0xf08_16;
        v725 = (void *)v723->f0xf00_64;
        if (v724 != v723->f0xf0a_16) {
            v726 = v724;
            v727 = v725;
        } else {
            v727 = (void *)sub_144d9c140(8, ((uint64_t)v724 << 3) + 32);
            if (v724 != 0) {
                memcpy(v727, v725, (uint32_t)v724 << 3);
            }
            if (v725 != NULL) {
                sub_144d9c130(((uint64_t)(v725)));
            }
            v723->f0xf0a_16 = v724 + 4;
            v723->f0xf00_64 = (uint64_t)v727;
            v726 = v723->f0xf08_16;
            v714 = v644->f0x3c_32;
        }
        v723->f0xf08_16 = v726 + 1;
        *(uint64_u *)(((char *)(v727)) + ((uint64_t)(uint16_t)v726 << 3)) = v721;
        v722->f0xf6_8 = 1;
    }
    v728 = *(uint64_u *)(local_550 + 168);
    if (v728 != 0) {
        v729 = ((struct s_1421df740_336 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(uint32_t)(v714 - 1) << 3))));
        v730 = (struct s_1421df740_338 *)sub_144f2e340(((void *)(*(uint64_u *)(v729->f0x80_64 + 32))), v729->f0x88_32);
        v731 = v730->f0xf08_16;
        v732 = (void *)v730->f0xf00_64;
        if (v731 != v730->f0xf0a_16) {
            v733 = v731;
            v734 = v732;
        } else {
            v734 = (void *)sub_144d9c140(8, ((uint64_t)v731 << 3) + 32);
            if (v731 != 0) {
                memcpy(v734, v732, (uint32_t)v731 << 3);
            }
            if (v732 != NULL) {
                sub_144d9c130(((uint64_t)(v732)));
            }
            v730->f0xf0a_16 = v731 + 4;
            v730->f0xf00_64 = (uint64_t)v734;
            v733 = v730->f0xf08_16;
            v714 = v644->f0x3c_32;
        }
        v730->f0xf08_16 = v733 + 1;
        *(uint64_u *)(((char *)(v734)) + ((uint64_t)(uint16_t)v733 << 3)) = v728;
        v729->f0xf6_8 = 1;
    }
    v735 = *(uint64_u *)(local_550 + 176);
    if (v735 != 0) {
        v736 = ((struct s_1421df740_340 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(uint32_t)(v714 - 1) << 3))));
        v737 = (struct s_1421df740_342 *)sub_144f2e340(((void *)(*(uint64_u *)(v736->f0x80_64 + 32))), v736->f0x88_32);
        v738 = v737->f0xf08_16;
        v739 = (void *)v737->f0xf00_64;
        if (v738 != v737->f0xf0a_16) {
            v740 = v738;
            v741 = v739;
        } else {
            v741 = (void *)sub_144d9c140(8, ((uint64_t)v738 << 3) + 32);
            if (v738 != 0) {
                memcpy(v741, v739, (uint32_t)v738 << 3);
            }
            if (v739 != NULL) {
                sub_144d9c130(((uint64_t)(v739)));
            }
            v737->f0xf0a_16 = v738 + 4;
            v737->f0xf00_64 = (uint64_t)v741;
            v740 = v737->f0xf08_16;
            v714 = v644->f0x3c_32;
        }
        v737->f0xf08_16 = v740 + 1;
        *(uint64_u *)(((char *)(v741)) + ((uint64_t)(uint16_t)v740 << 3)) = v735;
        v736->f0xf6_8 = 1;
    }
    v742 = *(uint64_u *)(v644->f0x40_64 + ((uint64_t)((uint32_t)v714 - 1) << 3)) + 232;
    v743 = ((struct s_1401457e0_40 *)(*(ptr_u *)v742));
    if (v743 != NULL) {
        v744 = v743->f0x60_64;
        if (v744 != 0) {
            ((fn_t)v744)(((uint64_t)v743 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v743, 104);
    }
    v745 = (struct s_1421df740_344 *)sub_144f97130(104);
    if (v745 != NULL) {
        v745->f0x50_64 = (uint64_t)sub_1421f1fd0;
        v745->f0x58_64 = (uint64_t)sub_145955790;
        v745->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v742 = v745;
    v746 = v644->f0x63c_32;
    v747 = v644->f0x3c_32;
    v644->f0x63c_32 = v746 + 1;
    *(uint32_u *)(((char *)((void *)v644)) + ((uint64_t)v746 << 2) + 1600) = v747;
    v644->f0x5f4_32 = v747;
    *(ptr_u *)local_420 = local_528;
    *(ptr_u *)&local_420[8] = (void *)sub_1421f26c0;
    *(ptr_u *)&local_420[16] = (void *)sub_140004380;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    v748 = (struct s_141c86590_16 *)sub_141c86590(local_420, 0x9a661555, 0);
    v749 = (struct s_1421df740_327 *)v644->f0x6e0_64;
    v750 = v644->f0x3c_32;
    local_550 = (uint64_t)v748;
    v751 = v749->f0x60_64;
    if (v751 == 0) {
        v752 = v750;
    } else {
        v753 = ((struct s_1421df740_345 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(v750 - 1) << 3))));
        v754 = (struct s_1421df740_347 *)sub_144f2e340(((void *)(*(uint64_u *)(v753->f0x80_64 + 32))), v753->f0x88_32);
        v755 = v754->f0xf08_16;
        v756 = (void *)v754->f0xf00_64;
        if (v755 != v754->f0xf0a_16) {
            v757 = v755;
            v758 = v756;
            v752 = v750;
        } else {
            v758 = (void *)sub_144d9c140(8, ((uint64_t)v755 << 3) + 32);
            if (v755 != 0) {
                memcpy(v758, v756, (uint32_t)v755 << 3);
            }
            if (v756 != NULL) {
                sub_144d9c130(((uint64_t)(v756)));
            }
            v754->f0xf0a_16 = v755 + 4;
            v754->f0xf00_64 = (uint64_t)v758;
            v757 = v754->f0xf08_16;
            v752 = v644->f0x3c_32;
        }
        v754->f0xf08_16 = v757 + 1;
        *(uint64_u *)(((char *)(v758)) + ((uint64_t)(uint16_t)v757 << 3)) = v751;
        v753->f0xf6_8 = 1;
    }
    v759 = *(uint64_u *)(v644->f0x6f0_64 + 96);
    if (v759 != 0) {
        v760 = ((struct s_1421df740_348 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(uint32_t)(v752 - 1) << 3))));
        v761 = (struct s_1421df740_350 *)sub_144f2e340(((void *)(*(uint64_u *)(v760->f0x80_64 + 32))), v760->f0x88_32);
        v762 = v761->f0xf08_16;
        v763 = (void *)v761->f0xf00_64;
        if (v762 != v761->f0xf0a_16) {
            v764 = v762;
            v765 = v763;
        } else {
            v765 = (void *)sub_144d9c140(8, ((uint64_t)v762 << 3) + 32);
            if (v762 != 0) {
                memcpy(v765, v763, (uint32_t)v762 << 3);
            }
            if (v763 != NULL) {
                sub_144d9c130(((uint64_t)(v763)));
            }
            v761->f0xf0a_16 = v762 + 4;
            v761->f0xf00_64 = (uint64_t)v765;
            v764 = v761->f0xf08_16;
            v752 = v644->f0x3c_32;
        }
        v761->f0xf08_16 = v764 + 1;
        *(uint64_u *)(((char *)(v765)) + ((uint64_t)(uint16_t)v764 << 3)) = v759;
        v760->f0xf6_8 = 1;
    }
    v766 = *(uint64_u *)(v644->f0x40_64 + ((uint64_t)((uint32_t)v752 - 1) << 3)) + 232;
    v767 = ((struct s_1401457e0_40 *)(*(ptr_u *)v766));
    if (v767 != NULL) {
        v768 = v767->f0x60_64;
        if (v768 != 0) {
            ((fn_t)v768)(((uint64_t)v767 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v767, 104);
    }
    v769 = (struct s_1421df740_352 *)sub_144f97130(104);
    if (v769 != NULL) {
        v769->f0x50_64 = (uint64_t)sub_1421f1ff0;
        v769->f0x58_64 = (uint64_t)sub_145955790;
        v769->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v766 = v769;
    v770 = v644->f0x63c_32;
    v771 = v644->f0x3c_32;
    v644->f0x63c_32 = v770 + 1;
    *(uint32_u *)(((char *)((void *)v644)) + ((uint64_t)v770 << 2) + 1600) = v771;
    *(ptr_u *)local_440 = local_528;
    *(ptr_u *)&local_440[8] = (void *)sub_1421f26d0;
    *(ptr_u *)&local_440[16] = (void *)sub_140004380;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    v772 = (struct s_141c86590_16 *)sub_141c86590(local_440, 0x95a3e8b1, 0);
    v773 = v644->f0x3c_32;
    v774 = *(uint64_u *)(v644->f0x6e0_64 + 112);
    if (v774 == 0) {
        v775 = v773;
    } else {
        v776 = ((struct s_1421df740_353 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(v773 - 1) << 3))));
        v777 = (struct s_1421df740_355 *)sub_144f2e340(((void *)(*(uint64_u *)(v776->f0x80_64 + 32))), v776->f0x88_32);
        v778 = v777->f0xf08_16;
        v779 = (void *)v777->f0xf00_64;
        if (v778 != v777->f0xf0a_16) {
            v780 = v778;
            v781 = v779;
            v775 = v773;
        } else {
            v781 = (void *)sub_144d9c140(8, ((uint64_t)v778 << 3) + 32);
            if (v778 != 0) {
                memcpy(v781, v779, (uint32_t)v778 << 3);
            }
            if (v779 != NULL) {
                sub_144d9c130(((uint64_t)(v779)));
            }
            v782 = (struct s_1421df740_356 *)local_560;
            v777->f0xf0a_16 = v778 + 4;
            v777->f0xf00_64 = (uint64_t)v781;
            v780 = v777->f0xf08_16;
            v775 = v782->f0x3c_32;
        }
        v777->f0xf08_16 = v780 + 1;
        *(uint64_u *)(((char *)(v781)) + ((uint64_t)(uint16_t)v780 << 3)) = v774;
        v776->f0xf6_8 = 1;
        v644 = (struct s_1421df740_302 *)local_560;
    }
    v783 = *(uint64_u *)(v644->f0x6f0_64 + 112);
    if (v783 != 0) {
        v784 = ((struct s_1421df740_357 *)(*(ptr_u *)(v644->f0x40_64 + ((uint64_t)(uint32_t)(v775 - 1) << 3))));
        v785 = (struct s_1421df740_359 *)sub_144f2e340(((void *)(*(uint64_u *)(v784->f0x80_64 + 32))), v784->f0x88_32);
        v786 = v785->f0xf08_16;
        v787 = (void *)v785->f0xf00_64;
        if (v786 != v785->f0xf0a_16) {
            v788 = v786;
            v789 = v787;
        } else {
            v789 = (void *)sub_144d9c140(8, ((uint64_t)v786 << 3) + 32);
            if (v786 != 0) {
                memcpy(v789, v787, (uint32_t)v786 << 3);
            }
            if (v787 != NULL) {
                sub_144d9c130(((uint64_t)(v787)));
            }
            v790 = (struct s_1421df740_360 *)local_560;
            v785->f0xf0a_16 = v786 + 4;
            v785->f0xf00_64 = (uint64_t)v789;
            v788 = v785->f0xf08_16;
            v775 = v790->f0x3c_32;
        }
        v785->f0xf08_16 = v788 + 1;
        *(uint64_u *)(((char *)(v789)) + ((uint64_t)(uint16_t)v788 << 3)) = v783;
        v784->f0xf6_8 = 1;
        v644 = (struct s_1421df740_302 *)local_560;
    }
    v791 = *(uint64_u *)(v644->f0x40_64 + ((uint64_t)((uint32_t)v775 - 1) << 3)) + 232;
    v792 = ((struct s_1401457e0_40 *)(*(ptr_u *)v791));
    if (v792 != NULL) {
        v793 = v792->f0x60_64;
        if (v793 != 0) {
            ((fn_t)v793)(((uint64_t)v792 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v792, 104);
    }
    v794 = (struct s_1421df740_362 *)sub_144f97130(104);
    if (v794 != NULL) {
        v794->f0x50_64 = (uint64_t)sub_1421f2010;
        v794->f0x58_64 = (uint64_t)sub_145955790;
        v794->f0x60_64 = (uint64_t)sub_140004380;
    }
    v795 = local_558;
    *(ptr_u *)v791 = v794;
    v796 = *(uint64_u *)&local_528[48];
    *(uint64_u *)local_528 = v795;
    v797 = local_550;
    *(uint64_u *)&local_528[8] = v796;
    *(uint64_u *)&local_528[16] = v797;
    v798 = ((struct s_145dec0c0_0 *)(*(ptr_u *)&g_14ab56e30));
    *(ptr_u *)&local_528[24] = v772;
    sub_145dec0c0(((struct class_1465a8b10 *)(v798)), ((struct s_1400548c0_2 *)(local_528)));
    v799 = v644->f0x650_32;
    v800 = v644->f0x3c_32;
    v644->f0x650_32 = v799 + 1;
    *(uint32_u *)(((char *)((void *)v644)) + ((uint64_t)v799 << 2) + 1620) = v800;
    *(ptr_u *)local_460 = local_4c8;
    *(ptr_u *)&local_460[8] = (void *)sub_1421f26e0;
    *(ptr_u *)&local_460[16] = (void *)sub_140004380;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    v801 = (struct s_141c86590_16 *)sub_141c86590(local_460, 0x4cca7516, 0);
    v802 = v644->f0x3c_32 - 1;
    v803 = ((struct s_1421df740_363 *)(*(ptr_u *)(v644->f0x40_64 + (v802 << 3))));
    v804 = (struct s_1421df740_365 *)sub_144f2e340(((void *)(*(uint64_u *)(v803->f0x80_64 + 32))), v803->f0x88_32);
    v805 = v804->f0xf08_16;
    v806 = (void *)v804->f0xf00_64;
    if (v805 != v804->f0xf0a_16) {
        v807 = v805;
        v808 = v806;
        v809 = (struct s_1421df740_366 *)local_560;
    } else {
        v808 = (void *)sub_144d9c140(8, ((uint64_t)v805 << 3) + 32);
        if (v805 != 0) {
            memcpy(v808, v806, (uint32_t)v805 << 3);
        }
        if (v806 != NULL) {
            sub_144d9c130(((uint64_t)(v806)));
        }
        v809 = (struct s_1421df740_366 *)local_560;
        v804->f0xf0a_16 = v805 + 4;
        v804->f0xf00_64 = (uint64_t)v808;
        v807 = v804->f0xf08_16;
        v802 = v809->f0x3c_32 - 1;
    }
    v810 = local_548;
    v804->f0xf08_16 = v807 + 1;
    *(uint64_u *)(((char *)(v808)) + ((uint64_t)(uint16_t)v807 << 3)) = v810;
    v803->f0xf6_8 = 1;
    v811 = ((struct s_1421df740_367 *)(*(ptr_u *)(v809->f0x40_64 + (v802 << 3))));
    v812 = (struct s_1421df740_369 *)sub_144f2e340(((void *)(*(uint64_u *)(v811->f0x80_64 + 32))), v811->f0x88_32);
    v813 = v812->f0xf08_16;
    v814 = (void *)v812->f0xf00_64;
    if (v813 != v812->f0xf0a_16) {
        v815 = v813;
        v816 = v814;
        v817 = (struct s_1421df740_370 *)local_560;
    } else {
        v816 = (void *)sub_144d9c140(8, ((uint64_t)v813 << 3) + 32);
        if (v813 != 0) {
            memcpy(v816, v814, (uint32_t)v813 << 3);
        }
        if (v814 != NULL) {
            sub_144d9c130(((uint64_t)(v814)));
        }
        v817 = (struct s_1421df740_370 *)local_560;
        v812->f0xf0a_16 = v813 + 4;
        v812->f0xf00_64 = (uint64_t)v816;
        v815 = v812->f0xf08_16;
        v802 = v817->f0x3c_32 - 1;
    }
    v818 = *(uint64_u *)&local_528[40];
    v812->f0xf08_16 = v815 + 1;
    *(uint64_u *)(((char *)(v816)) + ((uint64_t)(uint16_t)v815 << 3)) = v818;
    v811->f0xf6_8 = 1;
    v819 = ((struct s_1421df740_371 *)(*(ptr_u *)(v817->f0x40_64 + (v802 << 3))));
    v820 = (struct s_1421df740_373 *)sub_144f2e340(((void *)(*(uint64_u *)(v819->f0x80_64 + 32))), v819->f0x88_32);
    v821 = v820->f0xf08_16;
    v822 = (void *)v820->f0xf00_64;
    if (v821 != v820->f0xf0a_16) {
        v823 = v821;
        v824 = v822;
        v825 = (struct s_1421df740_374 *)local_560;
    } else {
        v824 = (void *)sub_144d9c140(8, ((uint64_t)v821 << 3) + 32);
        if (v821 != 0) {
            memcpy(v824, v822, (uint32_t)v821 << 3);
        }
        if (v822 != NULL) {
            sub_144d9c130(((uint64_t)(v822)));
        }
        v825 = (struct s_1421df740_374 *)local_560;
        v820->f0xf0a_16 = v821 + 4;
        v820->f0xf00_64 = (uint64_t)v824;
        v823 = v820->f0xf08_16;
        v802 = v825->f0x3c_32 - 1;
    }
    v826 = local_530;
    v820->f0xf08_16 = v823 + 1;
    *(uint64_u *)(((char *)(v824)) + ((uint64_t)(uint16_t)v823 << 3)) = v826;
    v819->f0xf6_8 = 1;
    v827 = ((struct s_1421df740_375 *)(*(ptr_u *)(v825->f0x40_64 + (v802 << 3))));
    v828 = (struct s_1421df740_377 *)sub_144f2e340(((void *)(*(uint64_u *)(v827->f0x80_64 + 32))), v827->f0x88_32);
    v829 = v828->f0xf08_16;
    v830 = (void *)v828->f0xf00_64;
    if (v829 != v828->f0xf0a_16) {
        v831 = v829;
        v832 = v830;
        v833 = (struct s_1421df740_378 *)local_560;
    } else {
        v832 = (void *)sub_144d9c140(8, ((uint64_t)v829 << 3) + 32);
        if (v829 != 0) {
            memcpy(v832, v830, (uint32_t)v829 << 3);
        }
        if (v830 != NULL) {
            sub_144d9c130(((uint64_t)(v830)));
        }
        v833 = (struct s_1421df740_378 *)local_560;
        v828->f0xf0a_16 = v829 + 4;
        v828->f0xf00_64 = (uint64_t)v832;
        v831 = v828->f0xf08_16;
        v802 = v833->f0x3c_32 - 1;
    }
    v834 = local_540;
    v828->f0xf08_16 = v831 + 1;
    *(uint64_u *)(((char *)(v832)) + ((uint64_t)(uint16_t)v831 << 3)) = v834;
    v827->f0xf6_8 = 1;
    v835 = ((struct s_1421df740_379 *)(*(ptr_u *)(v833->f0x40_64 + (v802 << 3))));
    v836 = (struct s_1421df740_381 *)sub_144f2e340(((void *)(*(uint64_u *)(v835->f0x80_64 + 32))), v835->f0x88_32);
    v837 = v836->f0xf08_16;
    v838 = (void *)v836->f0xf00_64;
    if (v837 != v836->f0xf0a_16) {
        v839 = v837;
        v840 = v838;
        v841 = (struct s_1421df740_382 *)local_560;
    } else {
        v840 = (void *)sub_144d9c140(8, ((uint64_t)v837 << 3) + 32);
        if (v837 != 0) {
            memcpy(v840, v838, (uint32_t)v837 << 3);
        }
        if (v838 != NULL) {
            sub_144d9c130(((uint64_t)(v838)));
        }
        v841 = (struct s_1421df740_382 *)local_560;
        v836->f0xf0a_16 = v837 + 4;
        v836->f0xf00_64 = (uint64_t)v840;
        v839 = v836->f0xf08_16;
        v802 = v841->f0x3c_32 - 1;
    }
    v842 = local_538;
    v836->f0xf08_16 = v839 + 1;
    *(uint64_u *)(((char *)(v840)) + ((uint64_t)(uint16_t)v839 << 3)) = v842;
    v835->f0xf6_8 = 1;
    v843 = ((struct s_1421df740_383 *)(*(ptr_u *)(v841->f0x40_64 + (v802 << 3))));
    v844 = (struct s_1421df740_385 *)sub_144f2e340(((void *)(*(uint64_u *)(v843->f0x80_64 + 32))), v843->f0x88_32);
    v845 = v844->f0xf08_16;
    v846 = (void *)v844->f0xf00_64;
    if (v845 != v844->f0xf0a_16) {
        v847 = v845;
        v848 = v846;
        v849 = (struct s_1421df740_386 *)local_560;
    } else {
        v848 = (void *)sub_144d9c140(8, ((uint64_t)v845 << 3) + 32);
        if (v845 != 0) {
            memcpy(v848, v846, (uint32_t)v845 << 3);
        }
        if (v846 != NULL) {
            sub_144d9c130(((uint64_t)(v846)));
        }
        v849 = (struct s_1421df740_386 *)local_560;
        v844->f0xf0a_16 = v845 + 4;
        v844->f0xf00_64 = (uint64_t)v848;
        v847 = v844->f0xf08_16;
        v802 = v849->f0x3c_32 - 1;
    }
    v850 = *(uint64_u *)&local_528[32];
    v844->f0xf08_16 = v847 + 1;
    *(uint64_u *)(((char *)(v848)) + ((uint64_t)(uint16_t)v847 << 3)) = v850;
    v843->f0xf6_8 = 1;
    v851 = ((struct s_1421df740_387 *)(*(ptr_u *)(v849->f0x40_64 + (v802 << 3))));
    v852 = (struct s_1421df740_389 *)sub_144f2e340(((void *)(*(uint64_u *)(v851->f0x80_64 + 32))), v851->f0x88_32);
    v853 = v852->f0xf08_16;
    v854 = (void *)v852->f0xf00_64;
    *(ptr_u *)&local_528[64] = v772;
    if (v853 != v852->f0xf0a_16) {
        v855 = v853;
        v856 = v854;
        v857 = (struct s_1421df740_390 *)local_560;
    } else {
        v856 = (void *)sub_144d9c140(8, ((uint64_t)v853 << 3) + 32);
        if (v853 != 0) {
            memcpy(v856, v854, (uint32_t)v853 << 3);
        }
        if (v854 != NULL) {
            sub_144d9c130(((uint64_t)(v854)));
        }
        v857 = (struct s_1421df740_390 *)local_560;
        v852->f0xf0a_16 = v853 + 4;
        v852->f0xf00_64 = (uint64_t)v856;
        v855 = v852->f0xf08_16;
        v802 = v857->f0x3c_32 - 1;
    }
    v858 = *(uint64_u *)&local_528[56];
    v852->f0xf08_16 = v855 + 1;
    *(uint64_u *)(((char *)(v856)) + ((uint64_t)(uint16_t)v855 << 3)) = v858;
    v851->f0xf6_8 = 1;
    v859 = *(uint64_u *)(v857->f0x40_64 + (v802 << 3)) + 232;
    v860 = ((struct s_1401457e0_40 *)(*(ptr_u *)v859));
    if (v860 != NULL) {
        v861 = v860->f0x60_64;
        if (v861 != 0) {
            ((fn_t)v861)(((uint64_t)v860 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v860, 104);
    }
    v862 = (struct s_1421df740_392 *)sub_144f97130(104);
    if (v862 != NULL) {
        v862->f0x50_64 = (uint64_t)sub_1421f2260;
        v862->f0x58_64 = (uint64_t)sub_145955790;
        v862->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v859 = v862;
    v863 = v857->f0x650_32;
    v864 = v857->f0x3c_32;
    v857->f0x650_32 = v863 + 1;
    *(uint32_u *)(((char *)((void *)v857)) + ((uint64_t)v863 << 2) + 1620) = v864;
    *(ptr_u *)local_480 = local_4c8;
    *(ptr_u *)&local_480[8] = (void *)sub_1421f26f0;
    *(ptr_u *)&local_480[16] = (void *)sub_140004380;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    v865 = (struct s_141c86590_16 *)sub_141c86590(local_480, 0xa79d86b7, 0);
    v866 = v857->f0x3c_32 - 1;
    v867 = ((struct s_1421df740_393 *)(*(ptr_u *)(v857->f0x40_64 + (v866 << 3))));
    v868 = (struct s_1421df740_395 *)sub_144f2e340(((void *)(*(uint64_u *)(v867->f0x80_64 + 32))), v867->f0x88_32);
    v869 = v868->f0xf08_16;
    v870 = (void *)v868->f0xf00_64;
    if (v869 != v868->f0xf0a_16) {
        v871 = v869;
        v872 = v870;
        v873 = (struct s_1421df740_396 *)local_560;
    } else {
        v872 = (void *)sub_144d9c140(8, ((uint64_t)v869 << 3) + 32);
        if (v869 != 0) {
            memcpy(v872, v870, (uint32_t)v869 << 3);
        }
        if (v870 != NULL) {
            sub_144d9c130(((uint64_t)(v870)));
        }
        v873 = (struct s_1421df740_396 *)local_560;
        v868->f0xf0a_16 = v869 + 4;
        v868->f0xf00_64 = (uint64_t)v872;
        v871 = v868->f0xf08_16;
        v866 = v873->f0x3c_32 - 1;
    }
    v868->f0xf08_16 = v871 + 1;
    *(ptr_u *)(((char *)(v872)) + ((uint64_t)(uint16_t)v871 << 3)) = v801;
    v867->f0xf6_8 = 1;
    v874 = *(uint64_u *)(v873->f0x40_64 + (v866 << 3)) + 232;
    v875 = ((struct s_1401457e0_40 *)(*(ptr_u *)v874));
    if (v875 != NULL) {
        v876 = v875->f0x60_64;
        if (v876 != 0) {
            ((fn_t)v876)(((uint64_t)v875 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v875, 104);
    }
    v877 = (struct s_1421df740_398 *)sub_144f97130(104);
    if (v877 != NULL) {
        v877->f0x50_64 = (uint64_t)sub_1421f2700;
        v877->f0x58_64 = (uint64_t)sub_145955790;
        v877->f0x60_64 = (uint64_t)sub_140004380;
    }
    v878 = local_558;
    v879 = *(uint64_u *)&local_528[40];
    v880 = *(uint64_u *)&local_528[32];
    *(ptr_u *)v874 = v877;
    *(ptr_u *)local_4a0 = local_4c8;
    *(uint32_u *)&local_4a0[8] = 4;
    *(uint64_u *)local_4c8 = v878;
    *(uint64_u *)&local_4c8[8] = v879;
    *(ptr_u *)&local_4c8[16] = v865;
    *(uint64_u *)&local_4c8[24] = v880;
    v881 = (struct s_141c86590_16 *)sub_143f58110(3, 1, 1, 0xce02037d, ((uint64_t)(local_4a0)));
    *(ptr_u *)local_4a0 = local_4c8;
    *(uint32_u *)&local_4a0[8] = 4;
    v882 = (struct s_141c86590_16 *)sub_143f58110(2, 1, 1, 0x255b0ae7, ((uint64_t)(local_4a0)));
    v883 = ((struct s_1421df740_399 *)(*(ptr_u *)&local_528[88]));
    v884 = local_540;
    v885 = *(uint64_u *)&local_528[48];
    v883->f0x0_64 = *(uint64_u *)&local_528[72];
    v883->f0x8_64 = v878;
    v883->f0x10_64 = (uint64_t)v865;
    v883->f0x18_64 = v884;
    v883->f0x20_64 = v885;
    v886 = local_550;
    v887 = *(uint64_u *)&local_528[64];
    v888 = *(uint64_u *)&local_528[80];
    v883->f0x28_64 = v879;
    v883->f0x30_64 = v886;
    v883->f0x38_64 = v880;
    v883->f0x40_64 = v887;
    v883->f0x48_64 = (uint64_t)v881;
    v883->f0x50_64 = (uint64_t)v882;
    v883->f0x58_64 = v888;
    return;
}

int32_t sub_1421e5150(void)
{
    return sub_141fbbb20();
}

int8_t sub_1421e5160(void *a1)
{
    if ((*(uint8_t *)(*(uint64_u *)a1 + 112) & 2) == 0) {
        sub_1407ce6d0();
    }
    return 1;
}

void sub_1421e5180(struct s_14179e3c0_0 *a1)
{
    sub_1421f1330(a1); return;
}

void sub_1421e5190(struct s_14179e3c0_0 *a1)
{
    sub_1421f0a00(a1); return;
}

int8_t sub_1421e51a0(void)
{
    sub_144fc45b0();
    return 1;
}

int8_t sub_1421e51b0(void)
{
    sub_140c60f60();
    return 1;
}

int8_t sub_1421e51c0(void)
{
    return sub_1424a6900();
}

int8_t sub_1421e51d0(void)
{
    sub_1403e2bd0();
    return 1;
}

void sub_1421e51e0(struct s_14179e3c0_0 *a1)
{
    sub_1421f01c0(a1); return;
}

void sub_1421e51f0(struct s_14179e3c0_0 *a1)
{
    sub_1421ef940(a1); return;
}

void sub_1421e5200(struct s_14179e3c0_0 *a1)
{
    sub_1421ef0a0(a1); return;
}

void sub_1421e5210(struct s_14179e3c0_0 *a1)
{
    sub_1421ee7d0(a1); return;
}

void sub_1421e5220(struct s_14179e3c0_0 *a1)
{
    sub_1421ede00(a1); return;
}

int8_t sub_1421e5230(void)
{
    sub_1420a8980();
    return 1;
}

int8_t sub_1421e5240(void)
{
    sub_1420a89a0();
    return 1;
}

void sub_1421e5250(struct s_14179e3c0_0 *a1)
{
    sub_1421ed4b0(a1); return;
}

void sub_1421e5260(struct s_14179e3c0_0 *a1)
{
    sub_1421ecb90(a1); return;
}

void sub_1421e5270(struct s_14179e3c0_0 *a1)
{
    sub_1421ec2c0(a1); return;
}

void sub_1421e5280(struct s_14179e3c0_0 *a1)
{
    sub_1421eb930(a1); return;
}

void sub_1421e5290(struct s_14179e3c0_0 *a1)
{
    sub_1421eb060(a1); return;
}

void sub_1421e52a0(struct s_14179e3c0_0 *a1)
{
    sub_1421ea750(a1); return;
}

void sub_1421e52b0(struct s_14179e3c0_0 *a1)
{
    sub_1421e9e80(a1); return;
}

void sub_1421e52c0(struct s_14179e3c0_0 *a1)
{
    sub_1421e95b0(a1); return;
}

void sub_1421e52d0(struct s_14179e3c0_0 *a1)
{
    sub_1421e8ce0(a1); return;
}

void sub_1421e52e0(struct s_14179e3c0_0 *a1)
{
    sub_1421e8410(a1); return;
}

void sub_1421e52f0(struct s_14179e3c0_0 *a1)
{
    sub_1421e7b00(a1); return;
}

int8_t sub_1421e5300(void)
{
    sub_141ebe460();
    return 1;
}

void sub_1421e5310(struct s_14179e3c0_0 *a1)
{
    sub_1421e71f0(a1); return;
}

int8_t sub_1421e5320(void)
{
    sub_1437e7850();
    return 1;
}

void sub_1421e5330(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e5330_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae50));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e5770;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 20;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e68b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7e547d0f);
    return;
}

void sub_1421e53f0(struct s_14179e3c0_0 *a1)
{
    sub_1421e70d0(a1); return;
}

void sub_1421e5400(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e5400_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae50));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e5770;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 20;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e68b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe5360936);
    return;
}

void sub_1421e54c0(struct s_14179e3c0_0 *a1)
{
    sub_1421e5fc0(a1); return;
}

void sub_1421e54d0(struct s_14179e3c0_0 *a1)
{
    sub_1421e56b0(a1); return;
}

int8_t sub_1421e54e0(void)
{
    sub_143d40ee0();
    return 1;
}

int8_t sub_1421e54f0(void)
{
    return sub_143d410c0();
}

int8_t sub_1421e5500(void)
{
    sub_143b6fef0();
    return 1;
}

int8_t sub_1421e5510(void)
{
    sub_1412cdfe0();
    return 1;
}

int8_t sub_1421e5520(void)
{
    return *(uint32_u *)&g_147c21990 != 0;
}

int8_t sub_1421e5530(void)
{
    sub_140341fc0();
    return 1;
}

int8_t sub_1421e5540(void)
{
    sub_140a55770();
    return 1;
}

int8_t sub_1421e5550(void)
{
    bool v1;

    v1 = (uint32_t)sub_1435cab40() != 0;
    return v1;
}

int32_t sub_1421e5570(void)
{
    return sub_140f118e0();
}

int8_t sub_1421e5580(void)
{
    bool v1;

    v1 = (uint32_t)sub_1435cab30() != 0;
    return v1;
}

int8_t sub_1421e55a0(void)
{
    sub_1433eb230(((struct s_1433e26c0_0 *)(*(uint64_u *)&g_14ab5d000)));
    return 1;
}

int8_t sub_1421e55c0(void)
{
    return *(uint8_t *)&g_14875e548 & 1;
}

int8_t sub_1421e55d0(void)
{
    sub_1410107b0(((struct s_1410107b0_0 *)(*(uint64_u *)&g_14ab5d000)));
    return 1;
}

int8_t sub_1421e55f0(void)
{
    sub_1433eb5a0(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149296e78)));
    return 1;
}

int8_t sub_1421e5610(void)
{
    sub_14026ca90();
    return 1;
}

int8_t sub_1421e5620(void)
{
    return sub_1433e2b20();
}

int8_t sub_1421e5630(void)
{
    sub_140d204f0(((struct s_140d204f0_0 *)(*(uint64_u *)&g_14ab5d000)));
    return 1;
}

int8_t sub_1421e5650(void)
{
    sub_1454b78b0();
    return 1;
}

int8_t sub_1421e5660(void)
{
    return sub_1441af5c0();
}

int8_t sub_1421e5670(void)
{
    sub_144f61780();
    return 1;
}

int8_t sub_1421e5680(void)
{
    return sub_14201e6f0();
}

int8_t sub_1421e5690(void)
{
    sub_1412be990();
    return 1;
}

int8_t sub_1421e56a0(void)
{
    sub_1410c6480();
    return 1;
}

void sub_1421e56b0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e56b0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae50));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e5770;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 20;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e57b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x67dde855);
    return;
}

int8_t sub_1421e5770(struct s_1421e5770_0 *a1, uint16_t a2)
{
    struct s_1421e5770_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aae50));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1421e57b0(void *a1)
{
    uint64_t rdi;
    struct s_1421e57b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e57b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e57b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    uint32_t v20, v23;
    struct s_1421e57b0_35 *v27;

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
    v3 = (struct s_1421e57b0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e57b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e5a40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e57b0_36 *)v1->f0xe0_64;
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
                    sub_1421e5b40(v1, v17);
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
                    sub_1421e5b40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e57b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e5a40(struct s_1421e5a40_0 *a1, struct s_1421e5a40_1 *a2)
{
    struct s_1421e5a40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e5a40_32 *)a1->f0x8_64;
    sub_1421e5d80(v1, a2->f0x20_32);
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
                    sub_1421e5d80(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e5b40(struct s_1421e5b40_0 *a1, uint64_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v11, v21, v24, v26;
    void *v3, *v4, *v9, *v14, *v25;
    int16_t v5, v8, v13, v18, v22;
    struct s_1421e5b40_34 *v7;
    struct s_144e7eea0_0 *v10, *v27, *v30;
    struct s_1421e5b40_33 *v12;
    uint32_t v15, v17, v20;
    uint8_t v16, v28;
    bool v19;
    struct s_1421e5b40_32 *v23;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2 - v1;
    if ((int32_t)a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)), ((uint64_t)(v7)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                v15 = v13 * v12->f0x8_32;
                sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v14)) + v15)), v15);
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v16 = 1;
        v17 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v19 = (int32_t)a1->f0x110_32 < 5;
        if (v18 == 0) {
            return;
        }
        local_43 = v19;
        v20 = 0;
        v21 = a2;
        v17 = v18;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v20 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v21);
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v21 = __clobbered_rdx;
                    v24 = 0;
                    v17 = v17 - 1;
                    v20 = v20 - 1;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            v28 = (v27 == NULL) | (uint8_t)v24;
            if (__builtin_expect(!!(v28 != 0), 1)) {
                v21 = (v21 & 0xffffffffffffff00) | v28;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v27, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
                v21 = __clobbered_rdx;
            }
            v29 = v20 + 1;
            v20 = v29;
        } while ((int32_t)v20 < (int32_t)v17);
        v16 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b30:
    if ((int32_t)a2 < v1) {
        return;
    }
    v2 = (uint32_t)a2 - a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1421e5d80(struct s_1421e5d80_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v19, v23;
    int16_t v5, v9, v13, v20, v24;
    struct s_1421e5d80_33 *v8;
    void *v10, *v15, *v21, *v25;
    struct s_144e7eea0_0 *v11, *v17, *v27;
    struct s_1421e5d80_32 *v14, *v18;
    int32_t v16, v22, v26;
    int64_t v28;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (!(v6 > 4)) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            if (v3) {
                v19 = 0;
                do {
                    v20 = *(uint16_u *)(*(uint64_u *)v4 + (v19 << 1));
                    if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2)) & v18->f0x30_32) != 0) goto continue_b11;
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        v22 = v20 * v18->f0x8_32;
                        sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v21)) + v22)), v22);
                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    }
                continue_b11:
                    v19 = v19 + 1;
                } while (v5 != v19);
            } else {
                v23 = 0;
                do {
                    v24 = *(uint16_u *)(*(uint64_u *)v4 + (v23 << 1));
                    if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v24 << 2)) & v18->f0x30_32) != 0) goto continue_b6;
                    v25 = (void *)v18->f0x0_64;
                    if (v25 != NULL) {
                        v26 = v24 * v18->f0x8_32;
                        sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v25)) + v26)), v26);
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v24, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    }
                continue_b6:
                    v23 = v23 + 1;
                } while (v5 != v23);
            }
        } else {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), ((uint64_t)(v8)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            v16 = v13 * v14->f0x8_32;
                            sub_145c415d0(((struct s_145c415d0_0 *)(((char *)(v15)) + v16)), v16);
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        }
        v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v28 = *(uint32_u *)&local_4a[6];
        if (((v27 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v28);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1421e5fc0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e5fc0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae50));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e5770;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 20;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e6080;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x3d701bdd);
    return;
}

int32_t sub_1421e6080(void *a1)
{
    uint64_t rdi;
    struct s_1421e6080_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e6080_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e6080_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e6080_35 *v27;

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
    v3 = (struct s_1421e6080_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e6080_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e6310;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e6080_36 *)v1->f0xe0_64;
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
                    sub_1421e6410(v1, v17);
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
                    sub_1421e6410(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e6080_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e6310(struct s_1421e6310_0 *a1, struct s_1421e6310_1 *a2)
{
    struct s_1421e6310_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e6310_32 *)a1->f0x8_64;
    sub_1421e6660(v1, a2->f0x20_32);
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
                    sub_1421e6660(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e6410(struct s_1421e6410_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421e6410_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421e6410_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421e6410_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 16))));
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
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 16))));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 16))));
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

void sub_1421e6660(struct s_1421e6660_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421e6660_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421e6660_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v15)) + v13 * v14->f0x8_32 + 16))));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 16))));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 16))));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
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
                        sub_1404e57b0(((struct s_140193010_1 *)(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 16))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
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

int32_t sub_1421e68b0(void *a1)
{
    uint64_t rdi;
    struct s_1421e68b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e68b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e68b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    uint32_t v20, v23;
    struct s_1421e68b0_35 *v27;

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
    v3 = (struct s_1421e68b0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e68b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e6b40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e68b0_36 *)v1->f0xe0_64;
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
                    sub_1421e6c50(v1, v17);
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
                    sub_1421e6c50(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e68b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e6b40(struct s_1421e6b40_0 *a1, struct s_1421e6b40_1 *a2)
{
    struct s_1421e6b40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v15;
    bool v10;
    uint64_t v12, v14;
    uint16_t v13;
    uint64_t local_38;
    uint64_t local_28;

    v1 = (struct s_1421e6b40_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    local_28 = (uint64_t)v1;
    sub_1421e6e90(v1, ((uint64_t)(&local_28)), v2);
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
            v3 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v3 != 0) break;
        } else {
            v4 = v1->f0x1a0_32;
            v5 = v4 - 1;
            do {
                v6 = v1->f0x1a4_32;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (v10) {
                    v12 = v11 & v5;
                    v13 = *(uint16_u *)(v1->f0x1b8_64 + (v12 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v12 << 2)) = v6 + v4;
                    local_38 = (uint64_t)v1;
                    sub_1421e6e90(v1, ((uint64_t)(&local_38)), v13);
                    v14 = v1->f0xe0_64 + 160;
                    v15 = atomic_add32(v14, 0xffffffff);
                    break;
                }
            } while (v7 <= v8);
        }
    }
    return;
}

void sub_1421e6c50(struct s_1421e6c50_0 *a1, uint64_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v11, v21, v24, v26;
    void *v3, *v4, *v9, *v14, *v25;
    int16_t v5, v8, v13, v18, v22;
    struct s_1421e6c50_34 *v7;
    struct s_144e7eea0_0 *v10, *v27, *v30;
    struct s_1421e6c50_33 *v12;
    uint32_t v15, v17, v20;
    uint8_t v16, v28;
    bool v19;
    struct s_1421e6c50_32 *v23;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2 - v1;
    if ((int32_t)a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1407baa90(((struct s_1407baaa0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)), ((uint32_t)(v7)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                v15 = v13 * v12->f0x8_32;
                sub_1407baa90(((struct s_1407baaa0_0 *)(((char *)(v14)) + v15)), v15);
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v16 = 1;
        v17 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v19 = (int32_t)a1->f0x110_32 < 5;
        if (v18 == 0) {
            return;
        }
        local_43 = v19;
        v20 = 0;
        v21 = a2;
        v17 = v18;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v20 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1407baa90(((struct s_1407baaa0_0 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v21);
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v21 = __clobbered_rdx;
                    v24 = 0;
                    v17 = v17 - 1;
                    v20 = v20 - 1;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            v28 = (v27 == NULL) | (uint8_t)v24;
            if (__builtin_expect(!!(v28 != 0), 1)) {
                v21 = (v21 & 0xffffffffffffff00) | v28;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v27, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
                v21 = __clobbered_rdx;
            }
            v29 = v20 + 1;
            v20 = v29;
        } while ((int32_t)v20 < (int32_t)v17);
        v16 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b30:
    if ((int32_t)a2 < v1) {
        return;
    }
    v2 = (uint32_t)a2 - a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1421e6e90(struct s_1421e6e90_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2, v5, v6, v12, v14;
    uint16_t v3, v7, v13;
    void *v4, *v9, *v16;
    struct s_1421e6e90_33 *v8;
    uint32_t v10, v11;
    uint8_t v15;
    struct s_144e7eea0_0 *v17, *v18;
    int64_t v19;
    uint8_t local_7a[58];

    v1 = a1->f0x20_16;
    *(uint64_u *)&local_7a[50] = a2;
    *(uint32_u *)&local_7a[6] = v1;
    v2 = *(uint64_u *)(v1 > a3 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a3 - (v1 <= a3 ? v1 : 0)) << 5);
    v3 = *(uint16_u *)(v2 + 8);
    if (v3 != 0) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_7a[2] = a1->f0x110_32;
        v5 = *(uint64_u *)v4;
        *(uint32_u *)&local_7a[22] = v3;
        *(uint64_u *)&local_7a[34] = v2;
        *(uint64_u *)&local_7a[26] = v5 + 2600;
        *(uint64_u *)&local_7a[10] = v5 + 2592;
        *(uint64_u *)&local_7a[42] = v3;
        v6 = 0;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)v2 + (v6 << 1));
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            *(uint16_u *)local_7a = v7;
            if (__builtin_expect(!!((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2)) & v8->f0x30_32) == 0), 1)) {
                v9 = (void *)v8->f0x0_64;
                if (v9 != NULL) {
                    v10 = v8->f0x8_32;
                    v11 = v7 * v10;
                    v12 = *(uint64_u *)*(uint64_u *)&local_7a[50];
                    v13 = v11 / v10;
                    v14 = v11 % v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)*(uint64_u *)&local_7a[10] = v12;
                        if (__builtin_expect(!!(v15 != 0), 1)) {
                            v14 = __clobbered_rdx;
                        } else {
                            sub_1455db994();
                            v14 = __clobbered_rdx;
                        }
                    } else {
                        *(uint64_u *)*(uint64_u *)&local_7a[10] = v12;
                    }
                    v16 = ((char *)(v9)) + v11;
                    *(uint16_u *)*(uint64_u *)&local_7a[26] = v13;
                    sub_1407baa90(((struct s_1407baaa0_0 *)(v16)), v14);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v2 = *(uint64_u *)&local_7a[34];
                    *(uint64_u *)*(uint64_u *)&local_7a[10] = 0;
                    if (*(int32_u *)&local_7a[6] > a3) {
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v7, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    }
                }
            }
            v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (__builtin_expect(!!(((v17 == NULL) | (*(int32_u *)&local_7a[2] < 5)) == 0), 1)) {
                sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_7a, 1);
            }
            v6 = v6 + 1;
        } while (*(uint64_u *)&local_7a[42] != v6);
        v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v19 = *(uint32_u *)&local_7a[22];
        if (((v18 != NULL) & (*(int32_u *)&local_7a[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v2)), v19);
        }
    }
    if (*(int32_u *)&local_7a[6] <= a3) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a3 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1421e70d0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e70d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae50));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e5770;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 20;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e6080;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x16e204e0);
    return;
}

void sub_1421e7190(void *a1, void *a2, int32_t a3)
{
    struct s_1421e7190_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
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

void sub_1421e71f0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e71f0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae50));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e5770;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 20;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e72b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x6c1a54bd);
    return;
}

int32_t sub_1421e72b0(void *a1)
{
    uint64_t rdi;
    struct s_1421e72b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e72b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e72b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e72b0_35 *v27;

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
    v3 = (struct s_1421e72b0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e72b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e7540;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e72b0_36 *)v1->f0xe0_64;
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
                    sub_1421e7640(v1, v17);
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
                    sub_1421e7640(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e72b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e7540(struct s_1421e7540_0 *a1, struct s_1421e7540_1 *a2)
{
    struct s_1421e7540_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e7540_32 *)a1->f0x8_64;
    sub_1421e78a0(v1, a2->f0x20_32);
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
                    sub_1421e78a0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e7640(struct s_1421e7640_0 *a1, int32_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v12, v24, v27;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v25, *v26;
    int16_t v5, v8, v14, v19, v22;
    struct s_1421e7640_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    struct s_1421e7640_33 *v13;
    uint8_t v17;
    uint32_t v18, v21;
    bool v20;
    struct s_1421e7640_32 *v23;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_140d833b0(*(uint64_u *)(((char *)(v10)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v10)) + 16))));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b17;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = ((char *)(v15)) + v14 * v13->f0x8_32;
                sub_140d833b0(*(uint64_u *)(((char *)(v16)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v16)) + 16))));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = 1;
        v18 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v20 = (int32_t)a1->f0x110_32 < 5;
        if (v19 == 0) {
            return;
        }
        local_43 = v20;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    sub_140d833b0(*(uint64_u *)(((char *)(v26)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v26)) + 16))));
                    v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | (uint8_t)v24) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v28, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v18);
        v17 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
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

void sub_1421e78a0(struct s_1421e78a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1421e78a0_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v26, *v27;
    struct s_144e7eea0_0 *v12, *v18, *v28;
    struct s_1421e78a0_32 *v15, *v19;
    int64_t v29;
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
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v14 * v15->f0x8_32;
                            sub_140d833b0(*(uint64_u *)(((char *)(v17)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v17)) + 16))));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v18 != NULL) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_140d833b0(*(uint64_u *)(((char *)(v11)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v11)) + 16))));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
            if (v3) {
                v20 = 0;
                do {
                    v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b11;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                        sub_140d833b0(*(uint64_u *)(((char *)(v23)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v23)) + 16))));
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    }
                continue_b11:
                    v20 = v20 + 1;
                } while (v5 != v20);
            } else {
                v24 = 0;
                do {
                    v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v25 << 2)) & v19->f0x30_32) != 0) goto continue_b6;
                    v26 = (void *)v19->f0x0_64;
                    if (v26 != NULL) {
                        v27 = ((char *)(v26)) + v25 * v19->f0x8_32;
                        sub_140d833b0(*(uint64_u *)(((char *)(v27)) + 8), ((struct s_140d833d0_0 *)(*(uint64_u *)(((char *)(v27)) + 16))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae50));
                    }
                continue_b6:
                    v24 = v24 + 1;
                } while (v5 != v24);
            }
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1421e7b00(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e7b00_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e7bc0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e7c00;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd0a71622);
    return;
}

int8_t sub_1421e7bc0(struct s_1421e7bc0_0 *a1, uint16_t a2)
{
    struct s_1421e7bc0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab2f8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1421e7c00(void *a1)
{
    uint64_t rdi;
    struct s_1421e7c00_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e7c00_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e7c00_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e7c00_35 *v27;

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
    v3 = (struct s_1421e7c00_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e7c00_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e7e90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e7c00_36 *)v1->f0xe0_64;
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
                    sub_1421e7f90(v1, v17);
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
                    sub_1421e7f90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e7c00_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e7e90(struct s_1421e7e90_0 *a1, struct s_1421e7e90_1 *a2)
{
    struct s_1421e7e90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e7e90_32 *)a1->f0x8_64;
    sub_1421e81d0(v1, a2->f0x20_32);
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
                    sub_1421e81d0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e7f90(struct s_1421e7f90_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421e7f90_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421e7f90_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421e7f90_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1421e81d0(struct s_1421e81d0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421e81d0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421e81d0_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
                        sub_140d2bfe0(((struct s_140300240_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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

void sub_1421e8410(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e8410_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e7bc0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e84d0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x846ddd73);
    return;
}

int32_t sub_1421e84d0(void *a1)
{
    uint64_t rdi;
    struct s_1421e84d0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e84d0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e84d0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e84d0_35 *v27;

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
    v3 = (struct s_1421e84d0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e84d0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e8760;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e84d0_36 *)v1->f0xe0_64;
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
                    sub_1421e8860(v1, v17);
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
                    sub_1421e8860(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e84d0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e8760(struct s_1421e8760_0 *a1, struct s_1421e8760_1 *a2)
{
    struct s_1421e8760_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e8760_32 *)a1->f0x8_64;
    sub_1421e8aa0(v1, a2->f0x20_32);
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
                    sub_1421e8aa0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e8860(struct s_1421e8860_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421e8860_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421e8860_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421e8860_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14122be20(((struct s_140300240_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_14122be20(((struct s_140300240_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_14122be20(((struct s_140300240_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1421e8aa0(struct s_1421e8aa0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421e8aa0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421e8aa0_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_14122be20(((struct s_140300240_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14122be20(((struct s_140300240_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_14122be20(((struct s_140300240_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
                        sub_14122be20(((struct s_140300240_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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

void sub_1421e8ce0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e8ce0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e7bc0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e8da0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1c0137f);
    return;
}

int32_t sub_1421e8da0(void *a1)
{
    uint64_t rdi;
    struct s_1421e8da0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e8da0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e8da0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e8da0_35 *v27;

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
    v3 = (struct s_1421e8da0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e8da0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e9030;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e8da0_36 *)v1->f0xe0_64;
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
                    sub_1421e9130(v1, v17);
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
                    sub_1421e9130(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e8da0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e9030(struct s_1421e9030_0 *a1, struct s_1421e9030_1 *a2)
{
    struct s_1421e9030_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e9030_32 *)a1->f0x8_64;
    sub_1421e9370(v1, a2->f0x20_32);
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
                    sub_1421e9370(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e9130(struct s_1421e9130_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421e9130_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421e9130_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421e9130_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1421e9370(struct s_1421e9370_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421e9370_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421e9370_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
                        sub_140d2beb0(((struct s_140300240_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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

void sub_1421e95b0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e95b0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e7bc0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e9670;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x918c72a9);
    return;
}

int32_t sub_1421e9670(void *a1)
{
    uint64_t rdi;
    struct s_1421e9670_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e9670_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e9670_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e9670_35 *v27;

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
    v3 = (struct s_1421e9670_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e9670_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421e9900;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e9670_36 *)v1->f0xe0_64;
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
                    sub_1421e9a00(v1, v17);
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
                    sub_1421e9a00(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e9670_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421e9900(struct s_1421e9900_0 *a1, struct s_1421e9900_1 *a2)
{
    struct s_1421e9900_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421e9900_32 *)a1->f0x8_64;
    sub_1421e9c40(v1, a2->f0x20_32);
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
                    sub_1421e9c40(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421e9a00(struct s_1421e9a00_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421e9a00_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421e9a00_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421e9a00_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1421e9c40(struct s_1421e9c40_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421e9c40_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421e9c40_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
                        sub_140fc54c0(((struct s_140300240_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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

void sub_1421e9e80(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421e9e80_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421e7bc0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421e9f40;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xca7c0080);
    return;
}

int32_t sub_1421e9f40(void *a1)
{
    uint64_t rdi;
    struct s_1421e9f40_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421e9f40_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421e9f40_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421e9f40_35 *v27;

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
    v3 = (struct s_1421e9f40_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421e9f40_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421ea1d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421e9f40_36 *)v1->f0xe0_64;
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
                    sub_1421ea2d0(v1, v17);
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
                    sub_1421ea2d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421e9f40_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421ea1d0(struct s_1421ea1d0_0 *a1, struct s_1421ea1d0_1 *a2)
{
    struct s_1421ea1d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421ea1d0_32 *)a1->f0x8_64;
    sub_1421ea510(v1, a2->f0x20_32);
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
                    sub_1421ea510(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421ea2d0(struct s_1421ea2d0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421ea2d0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421ea2d0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421ea2d0_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1412a9920(((struct s_140300240_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_1412a9920(((struct s_140300240_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1412a9920(((struct s_140300240_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1421ea510(struct s_1421ea510_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421ea510_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421ea510_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1412a9920(((struct s_140300240_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1412a9920(((struct s_140300240_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1412a9920(((struct s_140300240_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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
                        sub_1412a9920(((struct s_140300240_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f8));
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

void sub_1421ea750(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421ea750_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421ea810;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421ea850;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x67575c87);
    return;
}

int8_t sub_1421ea810(struct s_1421ea810_0 *a1, uint16_t a2)
{
    struct s_1421ea810_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab2f0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1421ea850(void *a1)
{
    uint64_t rdi;
    struct s_1421ea850_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421ea850_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421ea850_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421ea850_35 *v27;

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
    v3 = (struct s_1421ea850_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421ea850_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421eaae0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1421ea850_36 *)v1->f0xe0_64;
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
                    sub_1421eabe0(v1, v17);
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
                    sub_1421eabe0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421ea850_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421eaae0(struct s_1421eaae0_0 *a1, struct s_1421eaae0_1 *a2)
{
    struct s_1421eaae0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1421eaae0_32 *)a1->f0x8_64;
    sub_1421eae20(v1, a2->f0x20_32);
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
                    sub_1421eae20(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1421eabe0(struct s_1421eabe0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1421eabe0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1421eabe0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1421eabe0_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14122be20(((struct s_140300240_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_14122be20(((struct s_140300240_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_14122be20(((struct s_140300240_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1421eae20(struct s_1421eae20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1421eae20_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1421eae20_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_14122be20(((struct s_140300240_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14122be20(((struct s_140300240_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_14122be20(((struct s_140300240_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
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
                        sub_14122be20(((struct s_140300240_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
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

void sub_1421eb060(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1421eb060_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421ea810;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421eb120;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf82a8e2f);
    return;
}
